#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/scene/scene_1405eb070.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/network/network_14079f3d0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a35d40.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140a42650.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/camera/camera_140a51e90.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/system/system_140b7a470.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_140d19740.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4280.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_14139f790.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141773e80.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/network/network_141907600.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/stats/stats_141a92600.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86e30.h"
#include "americas/src/sub_story/game/network/network_142103ce0.h"
#include "americas/src/sub_story/game/network/network_142107db0.h"
#include "americas/src/sub_story/game/network/network_14210a9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e7c0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_1426e7850.h"
#include "americas/src/sub_story/game/peds/peds_1426ee470.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/streaming/streaming_142cef4c0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_142d55040.h"
#include "americas/src/sub_story/game/peds/peds_142d5ca90.h"
#include "americas/src/sub_story/game/peds/peds_142db51a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e33f10.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/text/text_142e8f8b0.h"
#include "americas/src/sub_story/game/task/ai_14345d710.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_1434f13b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546600.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/audio/audio_143b88030.h"
#include "americas/src/sub_story/game/task/ai_143c6f3e0.h"
#include "americas/src/sub_story/game/task/ai_143c77900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c78ec0.h"
#include "americas/src/sub_story/game/peds/peds_143c79190.h"
#include "americas/src/sub_story/game/physics/physics_144678570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14467b2b0.h"
#include "americas/src/sub_story/game/physics/physics_1446901e0.h"
#include "americas/src/sub_story/game/physics/physics_1446903a0.h"
#include "americas/src/sub_story/game/physics/physics_144690860.h"
#include "americas/src/sub_story/game/physics/physics_1446909a0.h"
#include "americas/src/sub_story/game/task/ai_144690cc0.h"
#include "americas/src/sub_story/game/task/ai_144690d20.h"
#include "americas/src/sub_story/game/physics/physics_144690e10.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b34870.h"
#include "americas/src/sub_story/game/task/ai_144b3d890.h"
#include "americas/src/sub_story/game/task/ai_144b57320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_144fb1bb0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1456e7de0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"

int32_t sub_14467d0c0(struct class_14665a4f0 *a1, struct s_14467d0c0_1 *a2)
{
    uint32_t v1, v27, v63;
    uint8_t v2, v8, v26;
    uint64_t v3, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v47, v48, v51, v52,
        v58, v59, v60, v61, v64;
    struct s_14467d0c0_33 *v4;
    struct s_14467d0c0_34 *v5;
    struct s_140876f40_0 *v6;
    float v7, v9;
    bool v17, v22, v29, v62, v67;
    struct s_14467d0c0_35 *v25;
    struct s_14467d0c0_37 *v28;
    uint128_t v30, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_144e40a00_0 *v31;
    uint16_t v34, v49;
    struct s_14529f360_0 *v35;
    void *v50, *v53, *v65, *v66;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    struct s_14467d0c0_38 *v57;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint8_t local_928[16];
    uint128_t local_918;
    uint128_t local_908;
    uint64_t local_8f8;
    uint8_t local_888[756];
    uint64_t local_548;
    uint8_t local_540[36];
    uint8_t local_468[144];
    uint8_t local_3d8[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (*(uint8_t *)&g_14a9514e0 == 1) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 0) != 0) {
            v1 = 2;
            sub_144ecf9b0();
            return v1;
        }
    }
    a1->f0x9f5_8 = a1->f0x9f5_8 | 1;
    v2 = atomic_add8((uint64_t)&g_149e3f109, 1);
    v3 = sub_144690e10(((struct class_1462e6510 *)(a1->f0x10_64)));
    a1->f0x9f8_64 = ((uint64_t)(uint8_t)v3 << 39) | (a1->f0x9f8_64 & 0xffffff7fffffffff);
    v4 = (struct s_14467d0c0_33 *)sub_14526f780(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14467d0c0_34 *)v4->f0x1888_64;
        v6 = (struct s_140876f40_0 *)sub_145451dc0(v4);
        sub_140c456c0(v6, 44, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)), 0, 35);
        sub_140876cc0(v6, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2208)));
        if (v5 != NULL) {
            v7 = v5->f0x2b7c_f32;
            v8 = *(uint8_t *)&g_149e3f109;
            if (!(0.0f > v7) && v8 != 1) {
                v9 = *(float_u *)&g_14a950738;
                v10 = a1->f0x9f8_64;
                if (__builtin_expect(!!((v10 & 0x8000000000) != 0), 0)) {
                    if (!(v7 >= *(float_u *)&g_14a950748 - v9)) {
                        v12 = v10 & 0xffffffbfffffffff;
                        v11 = v7 >= *(float_u *)&g_14a950740 - v9 ? (uint64_t)0x4000000000 : 0;
                        v13 = v11 | v12;
                        goto L_b13;
                    }
                    v14 = 0xffffffbfffffffff;
                } else {
                    if (!(v9 + *(float_u *)&g_14a95073c >= v7)) {
                        v13 = !(v7 >= *(float_u *)&g_14a950748 - v9) ? v10 & 0xffffff3fffffffff : v10 | 0x4000000000;
                        goto L_b13;
                    }
                    v14 = 0xffffff3fffffffff;
                }
                v15 = *(uint64_u *)&g_146df5b88;
                v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                v17 = ((uint32_t)v16 & 0x7fff) < 0x3fff;
                *(uint64_u *)&g_146df5b88 = v16;
                v18 = v10 & v14;
                v19 = v17 ? (uint64_t)0x4000000000 : 0;
                v13 = v19 | v18;
                goto L_b13;
            }
        }
        v20 = *(uint64_u *)&g_146df5b88;
        v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
        *(uint64_u *)&g_146df5b88 = v21;
        v22 = ((uint32_t)v21 & 0x7fff) < 0x3fff;
        v23 = a1->f0x9f8_64 & 0xffffffbfffffffff;
        v24 = v22 ? (uint64_t)0x4000000000 : 0;
        v13 = v24 | v23;
    L_b13:
        a1->f0x9f8_64 = v13;
        v4->f0x1b61_8 = 1;
    }
    v25 = (struct s_14467d0c0_35 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    v26 = (uint8_t)sub_144ffa820(v25->f0x10_32, v25->f0x48_32) ^ 1;
    v27 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v28 = (struct s_14467d0c0_37 *)sub_144f200a0(v27);
    v29 = v28 == NULL;
    if ((v29 | v26) != 0) {
        sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_968, 0);
    } else {
        local_938 = *(uint128_t *)(((char *)((void *)v28)) + 112);
        sub_144dc3790(&local_938, &local_968);
    }
    v30 = local_968;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) != 0) {
        a1->f0x9fd_8 = a1->f0x9fd_8 & 0xfd;
        if (!v29) {
            v31 = (struct s_144e40a00_0 *)sub_1450bb780(v28->f0x9c_32);
            if (__builtin_expect(!!((v26 | (v31 == NULL)) == 0), 0)) {
                sub_144e40a00(v31, &local_978);
                goto L_14467d35c;
            }
        }
        sub_140982b70(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_978);
    L_14467d35c:
        local_948 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_948, &local_908);
        v32 = v_fsub32x4(v30, local_908);
        v33 = local_978;
        v34 = a2->f0xf8_16;
        v35 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v35 != NULL) {
            v36 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v33), v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)));
            v45 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)v34, 0.00021362957f, -3.5f));
            ((void (*)(FD_ANYARGS))sub_144690cc0)(*(uint16_u *)(a1->f0x10_64 + 248), a1->f0x9f8_64,   &v46);
            if (v5 != NULL) {
                v5->f0x2b7c_32 = v46;
            }
            *(uint32_u *)local_3d8 = v46;
            *(uint32_u *)&local_3d8[12] = 5;
            *(uint64_u *)&local_3d8[4] = 0x23f000000;
            local_918 = v_fadd32x4(v30, v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), 0x3f800000))));
            ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8f8))->ctor(((struct s_140007b80_0 *)(local_3d8)), &local_918);
            *(uint32_u *)&local_888[752] = 0x3f000000;
            *(uint32_u *)&local_540[32] = *(uint32_u *)&local_540[32] | 0x800002;
            v47 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((*(uint8_t *)(v47 + 69) & 2) != 0) {
                v48 = 0x3e4e755d;
            } else {
                v48 = (*(uint8_t *)(v47 + 209) & 2) == 0 ? (uint32_t)0xc24a783b : 0x3e4e755d;
            }
            sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_8f8)), v48);
            if ((uint8_t)sub_1405c2340(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_888)), 3);
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor(((struct s_1403f7a80_1 *)(&local_8f8)));
            sub_140f20540(v35, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(local_3d8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2384)), ((struct class_1461bf888 *)(local_468)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor();
            local_8f8 = (uint64_t)&g_1466e1680;
            v49 = *(uint16_u *)&local_540[18];
            if (v49 != 0) {
                v50 = *(ptr_u *)&local_540[8];
                v51 = (uint32_t)v49 << 3;
                v52 = 0;
                do {
                    v53 = ((char *)(v50)) + v52;
                    v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)v53));
                    if (__builtin_expect(!!(v54 != NULL), 0)) {
                        sub_1450cb0e0(v54, v53);
                    }
                    v52 = v52 + 8;
                    *(uint64_u *)v53 = 0;
                } while (v51 != v52);
                if (v50 != NULL) {
                    sub_144d9c130(((uint64_t)(v50)));
                }
            }
            v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
            if (v55 != NULL) {
                sub_1450cb0e0(v55, local_540);
            }
            *(uint64_u *)local_540 = 0;
            v56 = (struct s_1450cb0e0_0 *)local_548;
            if (v56 != NULL) {
                sub_1450cb0e0(v56, &local_548);
            }
        }
        v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v58 = v57->f0x20_64;
        for (;;) {
            if ((uint32_t)v58 == 0x1fffe) break;
            v59 = (uint64_t)(uint32_t)v58 << 2;
            v60 = (*(uint32_u *)(v57->f0x28_64 + v59) & 0x1ffff) | (v58 & 0xffffffff00000000);
            v61 = atomic_cas64((uint64_t)&v57->f0x20_64, v58, v60);
            v62 = v58 == v61;
            if (__builtin_expect(!!(v58 == v61), 0)) {
                v63 = atomic_add32((uint64_t)&v57->f0x10_32, 1);
                v64 = v57->f0x28_64 + v59;
                *(uint32_u *)v64 = *(uint32_u *)v64 | v57->f0x30_32;
                v65 = (void *)v57->f0x0_64;
                if (v65 == NULL) break;
                v66 = ((char *)(v65)) + v57->f0x8_32 * (uint32_t)v58;
                if (v57->f0x18_64 != 0) {
                    sub_14004c030(v57, v66);
                }
                local_958 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                sub_144dc3790(&local_958, local_928);
                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v66))->ctor_2(4, v28, local_928);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v66)), 0);
                goto L_b48;
            }
            v58 = v62 ? v58 : v61;
        }
        __trap("bp");
    }
L_b48:
    sub_144686e70(a1);
    v67 = (a1->f0xa04_32 & 0x7800) == 2048;
    a1->f0x820_32 = (uint32_t)sub_145255c10(a2->f0xf8_16, *(uint32_u *)(v67 ? (uint64_t)&g_14a95075c : (uint64_t)&g_14a950764), *(uint32_u *)(v67 ? (uint64_t)&g_14a950760 : (uint64_t)&g_14a950768));
    a1->f0xa08_64 = 0;
    a1->f0xa10_32 = 0xffffffff;
    a1->f0x9fe_8 = a1->f0x9fe_8 & 0xfe;
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_14467d7f0(struct class_14665a4f0 *a1, struct s_14467d7f0_1 *a2)
{
    struct s_1403e5eb0_1 *r13;
    uint32_t v1, v7, v17, v28, v40, v41, v58, v59, v61, v62, v84, v92, v96, v151, v157, v159, v170, v174,
        v178, v192, v194, v209, v214, v224, v228, v230, v233, v235;
    struct s_14467d7f0_34 *v2;
    bool v3, v8, v10, v37, v42, v98, v152;
    uint64_t v4, v6, v12, v14, v15, v22, v23, v27, v29, v33, v34, v38, v43, v48, v60, v64, v93, v140,
        v158, v160, v163, v165, v168, v169, v172, v180, v193, v195, v198, v202, v204, v207, v208, v210,
        v217, v219, v222, v223, v226, v234, v236, v237, v238, v239, v240;
    float v5, v16, v45, v55, v111, v112, v154, v155, v171, v190, v199, v211;
    struct s_14467d7f0_36 *v9;
    uint8_t v11, v13, v137, v141, v142, v147, v149, v185, v232;
    struct s_1451d0260_0 *v18;
    uint128_t v19, v24, v25, v26, v30, v31, v32, v46, v47, v49, v50, v51, v52, v53, v54, v56, v57, v66,
        v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87,
        v88, v89, v90, v91, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v143, v144, v146, v148, v150, v153, v156, v161, v173, v176, v177, v179,
        v186, v187, v188, v189, v191, v200, v212;
    struct s_140a3cda0_0 *v20;
    struct s_14467d7f0_41 *v21;
    uint32_t v35, v44, v162, v164, v167, v201, v203, v206, v216, v218, v221;
    struct s_14467d7f0_39 *v36;
    struct s_14467d7f0_40 *v39;
    struct s_14467d7f0_42 *v63;
    void *v65, *v97, *v99, *v183, *v196, *v197, *v213, *v225, *v227;
    struct s_144e40a00_0 *v68;
    struct s_14467d7f0_43 *v94;
    uint16_t v95, v175;
    struct s_1405bd470_0 *v101;
    struct s_1405bd470_0 *v136;
    struct s_140b8eed0_0 *v138;
    struct s_14467d7f0_44 *v139;
    struct s_14467d7f0_45 *v145;
    struct s_14467d7f0_49 *v166;
    int64_t v181, v215;
    struct s_14109b1e0_0 *v182;
    struct s_14467d7f0_47 *v184;
    struct s_14467d7f0_50 *v205;
    struct s_14467d7f0_51 *v220;
    struct s_14467d7f0_54 *v229;
    struct s_14467d7f0_55 *v231;
    uint8_t local_308[56];
    uint8_t local_2d0[48];
    uint8_t local_29c[4];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[114];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140a37150(a1, 0, 1) != 0), 0)) {
        sub_144ecf9b0();
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (struct s_14467d7f0_34 *)sub_144f200a0(v1);
    v3 = v2 == NULL;
    if (!v3) {
        v4 = a1->f0x9f8_64;
        v5 = a1->f0xd4_f32;
        if ((!(v5 > 3.0f) | (uint8_t)((uint32_t)(v4 >> 41) & 1)) == 0) {
            a1->f0x9f8_64 = v4 | 0x20000000000;
            sub_142d4be90(a2, v2, 0);
        }
        if (v5 > 8.0f) {
            sub_140dc6640(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
        }
    }
    v6 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32)))))), 0xb6b85df6);
    v7 = v6;
    v8 = (uint8_t)v6 == 0;
    if (__builtin_expect(!!(v8 || *(uint32_u *)&g_14abbef40 <= a1->f0x8fc_32), 0)) {
        v9 = (struct s_14467d7f0_36 *)sub_144dd79f0(a2->f0x9c_32);
        v10 = v9 == NULL;
        if (v10) {
            v11 = 0;
        } else {
            r13 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2384));
            if ((uint8_t)sub_1407fb410(v9, r13) != 0) {
                v11 = 1;
            } else {
                v11 = (uint8_t)sub_1403e5eb0(v9, r13);
            }
        }
        v12 = sub_140a3c120(a1, a2);
        if (v3) {
            v13 = 0;
        } else {
            v14 = sub_140082c90(a2, 2, v2);
            if ((uint32_t)v14 == 0) {
                v13 = 0;
            } else {
                v15 = sub_144dc06c0((uint32_t)v14);
                v13 = (uint32_t)v15 < *(uint32_u *)&g_14a950728;
            }
        }
        if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = a1->f0xa08_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0xa08_f32 = v16;
            if (((v16 > *(float_u *)&g_14a9506c8) | v13) == 0) {
                if ((v11 | (uint8_t)sub_144690860(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2)) == 0) goto L_b37;
            }
        } else if (v11 == 0) goto L_b37;
        if (!v3) {
            v17 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_145451d40(v17, 106) == 0), 1)) {
                v18 = (struct s_1451d0260_0 *)sub_145311f50(v17);
                if (v18 != NULL) {
                    if ((uint8_t)sub_140849e20(v18, v2) != 0) {
                        v19 = sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_14a95087c, *(uint32_u *)&g_14a95084c);
                        sub_142107db0(((struct s_140439100_0 *)(a1)), v19);
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
                v20 = (struct s_140a3cda0_0 *)sub_144e63d10(v2->f0x9c_32);
                if (v20 != NULL) {
                    if ((uint8_t)sub_140a3cda0(v20) != 0) {
                        sub_142d4c280(a2, v2);
                    }
                }
            }
        }
        if (v8) {
            if (__builtin_expect(!!(v13 != 0), 1)) {
                if ((uint8_t)sub_140a3a100(a1, a2) == 0) {
                    v21 = (struct s_14467d7f0_41 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                    if ((uint8_t)sub_145311e60(v21) == 0) {
                        v22 = 4;
                    } else if ((uint8_t)sub_14079c4f0(v21->f0x10_32, v21->f0x48_32) == 0) {
                        v22 = 4;
                    } else {
                        v23 = sub_14526f780(a2->f0x9c_32);
                        if (v23 == 0) {
                            v22 = 4;
                        } else {
                            sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v23))))), 0x4aaaed02, 0, 1000, 5);
                            *(uint8_t *)local_248 = 1;
                            sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x8d3457ca, local_248, (__clobbered_r9 & 0xffffffffffff0000) | 2);
                            v22 = 4;
                        }
                    }
                } else {
                    v22 = 20;
                }
                sub_140a42280(a1, v22);
                sub_144ecf9b0();
                return;
            }
            v24 = 0x3dcccccd;
            v25 = 0x3f000000;
            v26 = sub_145255c10(a2->f0xf8_16, v24, v25);
        } else {
            v26 = sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_14a950778, *(uint32_u *)&g_14a95077c);
            v27 = sub_14526f780(a2->f0x9c_32);
            if (v27 != 0) {
                v28 = f32_to_i64_trunc(as_f32((uint32_t)v26) * 1000.0f);
                v29 = ((uint64_t)(sub_145451dc0(((void *)(v27)))));
                sub_14199e9f0(((void *)(v29)), a1->f0x8b0_32, v28);
            }
        }
        sub_142107db0(((struct s_140439100_0 *)(a1)), v26);
    } else {
        v30 = *(uint32_u *)&g_14a950778;
        v31 = *(uint32_u *)&g_14a95077c;
        v32 = sub_145255c10(a2->f0xf8_16, v30, v31);
        sub_142107db0(((struct s_140439100_0 *)(a1)), v32);
    }
    v33 = 4;
    sub_140a42280(a1, v33);
    sub_144ecf9b0();
    return;
L_b37:
    if (!v10) {
        v34 = ((uint64_t)(sub_140e5d0b0(v9)));
        if ((uint8_t)v34 != 0) {
            *(uint8_t *)&local_308[43] = v6;
            v35 = a1->f0xa10_32;
            v36 = (struct s_14467d7f0_39 *)v9->f0x13b0_64;
            *(ptr_u *)&local_2d0[16] = v9;
            v37 = v35 == -1;
            *(uint32_u *)&local_308[44] = (v34 & 0xffffffffffffff00) | (uint8_t)v37;
            if (v36 == NULL) {
                v38 = (uint32_t)v35;
            } else {
                v39 = (struct s_14467d7f0_40 *)v9->f0x11e8_64;
                if (v39 == NULL) {
                    v38 = (uint32_t)v35;
                } else if ((int32_t)v36->f0x14_32 < 1) {
                    v38 = (uint32_t)v35;
                } else {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_248))->ctor_5();
                    if ((uint8_t)sub_145156580(v39->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v39->f0x2760_8, *(uint32_u *)&local_248[64], *(uint32_u *)&local_248[88]) == 0) {
                        v38 = (uint32_t)v35;
                    } else {
                        v40 = v36->f0x2034_32;
                        v41 = a1->f0xa0c_32;
                        v42 = v41 == v40;
                        if (__builtin_expect(!!(v41 != v40), 1)) {
                            a1->f0xa0c_32 = v40;
                            a1->f0xa10_32 = 0xffffffff;
                            v43 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                            v44 = v36->f0x14_32;
                            *(uint32_u *)&local_308[44] = v43;
                            if (v44 < 1) {
                                v38 = (uint32_t)v35;
                            } else {
                                v45 = *(float_u *)&g_14a950714;
                                v46 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                *(uint8_t *)&local_308[52] = v42;
                                v47 = (uint128_t)as_u32(v45 * v45);
                                v38 = (uint64_t)v36 + 32;
                                v48 = 0;
                                for (;;) {
                                    v49 = *(uint128_t *)v38;
                                    local_278 = v46;
                                    sub_144dc3790(&local_278, &local_258);
                                    v50 = v_fsub32x4(local_258, v49);
                                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v_shuffle32x4(v47, v47, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                                    if ((*(uint8_t *)(v38 + 42) & 0x23) == 0) goto continue_14467ddbb;
                                    v53 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v36)) + 8224), v49);
                                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                    v55 = *(float_u *)&g_14a950718;
                                    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                    v57 = (uint128_t)as_u32(v55 * v55);
                                    if ((v_fcmp_uge32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                                    v58 = (v43 & 0xffffffffffffff00) | *(uint8_t *)&local_308[52];
                                    a1->f0xa10_32 = v48;
                                    *(uint32_u *)&local_308[44] = v58;
                                    break;
                                continue_14467ddbb:
                                    v48 = v48 + 1;
                                    v38 = v38 + 64;
                                    if ((uint64_t)v44 == v48) break;
                                }
                            }
                        } else if (v37) {
                            v59 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                            v38 = (uint32_t)v35;
                            *(uint32_u *)&local_308[44] = v59;
                        } else {
                            if (v35 < (int16_t)v39->f0x28f8_16) {
                                v60 = sub_140a36770(*(uint32_u *)(a1->f0x10_64 + 156));
                                if ((uint8_t)v60 == 0) {
                                    *(uint8_t *)&local_308[52] = v42;
                                    a1->f0xa0c_32 = 0;
                                    v61 = 0xffffffff;
                                    v38 = (uint32_t)v35;
                                    v62 = (v60 & 0xffffffffffffff00) | *(uint8_t *)&local_308[52];
                                    a1->f0xa10_32 = v61;
                                    *(uint32_u *)&local_308[44] = v62;
                                    goto L_b73;
                                }
                            }
                            *(uint32_u *)&local_308[44] = 0;
                            v38 = (uint32_t)v35;
                        }
                    }
                }
            }
        L_b73:
            v63 = (struct s_14467d7f0_42 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
            v64 = sub_144ffa820(v63->f0x10_32, v63->f0x48_32);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_248))->ctor_5();
            sub_140e5d2f0(((struct s_1403e5eb0_0 *)(*(uint64_u *)&local_2d0[16])), &local_268, ((struct class_1461bf888 *)(local_248)));
            v65 = ((char *)((void *)a2)) + 112;
            local_108 = *(uint128_t *)v65;
            sub_144dc3790(&local_108, &local_c8);
            v66 = local_c8;
            v67 = local_268;
            if (v3) {
                v7 = (v38 & 0xffffffffffffff00) | *(uint8_t *)&local_308[43];
            } else {
                v68 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
                v7 = (v38 & 0xffffffffffffff00) | *(uint8_t *)&local_308[43];
                if (v68 != NULL) {
                    sub_144e40a00(v68, &local_288);
                    goto L_b78;
                }
            }
            sub_140982b70(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_288);
            if (v3) {
                sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_298, 0);
                goto L_b80;
            }
        L_b78:
            local_118 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_118, &local_298);
        L_b80:
            v69 = local_298;
            v70 = *(uint32_u *)&g_14a95070c;
            v71 = v_fsub32x4(v69, v66);
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = local_288;
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            v81 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v79), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71));
            v82 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)a2->f0xf8_16, 0.00021362957f, -3.5f));
            v83 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v81, v81, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v69));
            if ((uint8_t)sub_1446909a0(a1) == 0) {
                v84 = 0;
            } else {
                v85 = v_fsub32x4(v83, v66);
                v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                v87 = *(uint32_u *)&g_14a950710;
                v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = rsqrtps(v89);
                v91 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v89), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v85), 0x3f800000), v_shuffle32x4(v87, v87, 0, 0, 0, 0), v66);
                sub_1402c1230(((struct s_1400095e0_35 *)(local_248)));
                *(uint128_t *)local_248 = v91;
                *(uint32_u *)&local_248[16] = 0x41a00000;
                if ((uint8_t)sub_1411d4d00(((struct s_1402c1290_1 *)(local_248))) == 0) {
                    v84 = 0;
                } else {
                    v92 = *(uint32_u *)&local_248[32];
                    v93 = (uint64_t)v92 & 0xffff;
                    if (v93 == 0xffff) {
                        v84 = 0;
                    } else if ((uint32_t)v93 > 4799) {
                        v84 = 0;
                    } else {
                        v94 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v93 << 3) + 3120)));
                        if (v94 == NULL) {
                            v84 = 0;
                        } else {
                            v95 = v94->f0x48_16;
                            if (((v95 != 0) | (v94->f0x8_16 != 0)) != 1) {
                                v84 = 0;
                            } else {
                                v96 = v92 >> 16;
                                if (v96 >= v95) {
                                    v84 = 0;
                                } else {
                                    v97 = (void *)v94->f0x40_64;
                                    v98 = v97 != NULL;
                                    if ((v98 & *(uint8_t *)&local_308[44]) != 1) {
                                        v84 = v98;
                                    } else {
                                        v99 = ((char *)(v97)) + (uint64_t)v96 * 44;
                                        v100 = *(uint128_u *)v99;
                                        v101 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&local_2d0[16]));
                                        v102 = v_fsub32x4(*(uint128_u *)(((char *)(v99)) + 12), v100);
                                        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                                        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                                        v106 = rcpps(v105);
                                        v107 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v91, v100), v102), 0, 0, 1, 2, 7);
                                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                                        local_d8 = v_fmuladd32x4(v102, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v105) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v106, v106), v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v100);
                                        sub_1405bd470(v101, &local_d8, 0, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2384)));
                                        v84 = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v109 = v_fsub32x4(v67, v66);
            if ((uint8_t)v64 != 0 && (uint8_t)v84 == 0) {
                v110 = local_268;
                v111 = *(float_u *)&g_14a9506f0;
                v112 = *(float_u *)&g_14a9506e4;
                v109 = v_fsub32x4(v83, v66);
                v113 = v_fsub32x4(v110, v66);
                v114 = (uint128_t)as_u32(v111 * v111);
                v115 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v117) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v118 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                    v119 = v_shuffle32x4(v_fmul32x4(v109, v113), 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    v121 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v122 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)), v117);
                    v123 = rsqrtps(v122);
                    v124 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v125 = v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v126 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v125);
                    v127 = rsqrtps(v126);
                    v128 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v126);
                    v129 = v_fmul32x4(v124, v124);
                    v130 = v_fmuladd32x4(v_fmul32x4(v129, v129), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v131 = *(uint32_u *)&g_14a9506ec;
                    if ((v_fcmp_uge32x4(v_select32x4(v124, v_fmuladd32x4(v_fneg32x4(v130), v128, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v130, v128)), v_shuffle32x4(v131, v131, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v112 = *(float_u *)&g_14a9506e8;
                    }
                }
                if (*(uint8_t *)&local_308[44] != 0) {
                    v132 = v_fsub32x4(v83, v110);
                    v133 = (uint128_t)as_u32(v112 * v112);
                    v134 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v136 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&local_2d0[16]));
                        local_e8 = v83;
                        sub_1405bd470(v136, &local_e8, 0, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2384)));
                    }
                }
            }
            v137 = 1;
            if (!v3) {
                v138 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v2->f0x9c_32);
                if (v138 != NULL) {
                    v137 = (uint8_t)sub_140b8eed0(v138, 0);
                }
            }
            v139 = (struct s_14467d7f0_44 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
            v140 = sub_14079c3e0(v139->f0x10_32, v139->f0x48_32);
            *(uint32_u *)&local_308[52] = v84;
            v141 = (uint8_t)v84 ^ 1;
            v142 = (((uint8_t)v12 & v137) ^ 1) & v141;
            v143 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_248))->ctor_5();
            v145 = (struct s_14467d7f0_45 *)sub_140922090(((struct s_1403e5eb0_0 *)(*(uint64_u *)&local_2d0[16])), ((struct class_1461bf888 *)(local_248)));
            *(uint64_u *)local_b8 = v145->f0x0_64;
            *(uint64_u *)&local_b8[8] = v145->f0x8_64;
            v146 = sub_144e2d5a0(((struct s_140341340_1 *)(local_b8)), a2, local_248, 2, 0);
            v147 = v141 | (uint8_t)v7;
            *(uint32_u *)local_2d0 = v146;
            *(uint32_u *)&local_2d0[12] = 5;
            *(uint64_u *)&local_2d0[4] = 0x23f000000;
            *(uint8_t *)&local_308[51] = v147;
            if (v147 == 0) {
                ((void (*)(FD_ANYARGS))sub_144690cc0)(*(uint16_u *)(a1->f0x10_64 + 248), a1->f0x9f8_64,   &v148);
                *(uint32_u *)local_2d0 = v148;
                *(uint32_u *)&local_2d0[12] = 5;
            }
            v149 = v142 & (uint8_t)v140;
            v150 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v151 = *(uint32_u *)&local_308[52];
            if (!(as_f32((uint32_t)v146) > *(float_u *)&g_14a950758)) {
                v152 = (a1->f0xa04_32 & 0x7800) == 2048;
                v153 = sub_145255c10(a2->f0xf8_16, *(uint32_u *)(v152 ? (uint64_t)&g_14a95075c : (uint64_t)&g_14a950764), *(uint32_u *)(v152 ? (uint64_t)&g_14a950760 : (uint64_t)&g_14a950768));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v154 = f32_min_x86(f32_fma(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), *(float_u *)&g_14a950774, a1->f0x820_f32), as_f32((uint32_t)v153));
                a1->f0x820_f32 = v154;
                v155 = *(float_u *)&g_14a9506a0;
                v156 = (uint128_t)as_u32(v155 * v155);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v150) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)v151 != 0) {
                    if ((v149 | (uint8_t)v7) == 0) {
                        v157 = a1->f0x8f4_32;
                        if (v157 != 0) {
                            v158 = sub_144dc06c0(v157);
                            if ((uint32_t)v158 < *(uint32_u *)&g_14a950720) goto L_b209;
                        }
                        v159 = a1->f0x8ec_32;
                        if (v159 != 0) {
                            v160 = sub_144dc06c0(v159);
                            if ((uint32_t)v160 < *(uint32_u *)&g_14a950720) goto L_b209;
                        }
                        a1->f0x820_f32 = f32_max_x86(v154, as_f32((uint32_t)sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_14a950780, *(uint32_u *)&g_14a950784)));
                        ((void (*)(FD_ANYARGS))sub_144690cc0)(*(uint16_u *)(a1->f0x10_64 + 248), a1->f0x9f8_64,   &v161);
                        *(uint32_u *)local_2d0 = v161;
                        *(uint64_u *)&local_2d0[4] = 0x23f000000;
                        *(uint32_u *)&local_2d0[12] = 5;
                        v162 = a1->f0x68_32;
                        if (v162 < 1) goto L_b210;
                        v163 = (int64_t)v162 + 1;
                        v164 = 0;
                        do {
                            v165 = *(uint64_u *)(((char *)((void *)a1)) + (v163 << 3) + 16);
                            if (v165 != 0) {
                                *(uint64_u *)(local_308 + ((int64_t)v164 << 3) + 192) = v165;
                                v164 = v164 + 1;
                            }
                            v163 = v163 - 1;
                        } while (v163 > 1);
                        if (v164 == 0) goto L_b210;
                        for (;;) {
                            v166 = ((struct s_14467d7f0_49 *)(*(ptr_u *)(local_308 + ((int64_t)v164 << 3) + 184)));
                            if ((v166->f0xd0_32 & 0x7ff) == 343) break;
                            v167 = v166->f0x68_32;
                            v164 = v164 - 1;
                            if (v167 < 1) goto continue_b144;
                            v168 = (int64_t)v167 + 1;
                            do {
                                v169 = *(uint64_u *)(((char *)((void *)v166)) + (v168 << 3) + 16);
                                if (v169 != 0) {
                                    *(uint64_u *)(local_308 + ((int64_t)v164 << 3) + 192) = v169;
                                    v164 = v164 + 1;
                                }
                                v168 = v168 - 1;
                            } while (v168 > 1);
                        continue_b144:
                            if (v164 == 0) goto L_b210;
                        }
                        v170 = v166->f0x128_32;
                        if (((uint8_t)v170 & 3) == 0) goto L_b210;
                        v166->f0x128_32 = v170 & 0xfffffffc;
                        goto L_b210;
                    }
                } else if (v149 != 0) {
                    *(uint32_u *)local_2d0 = (uint32_t)sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_14a95074c, *(uint32_u *)&g_14a950750);
                    *(uint64_u *)&local_2d0[4] = 0x23f000000;
                    *(uint32_u *)&local_2d0[12] = 1;
                    goto L_b210;
                }
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v171 = a1->f0x820_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                a1->f0x820_f32 = v171;
                if ((uint8_t)v7 == 0) {
                    if (a1->f0x8b0_32 == 0 && 0.0f >= v171) {
                        if ((uint8_t)sub_144690d20(a1) != 0) {
                            v172 = sub_14526f780(a2->f0x9c_32);
                            if (v172 != 0) {
                                v173 = *(uint32_u *)&g_14a95077c;
                                v174 = *(uint32_u *)&g_14a950778;
                                v175 = a2->f0xf8_16;
                                *(uint64_u *)&local_2d0[32] = v172;
                                *(ptr_u *)&local_2d0[40] = ((char *)((void *)a1)) + 2208;
                                v176 = sub_145255c10(v175, v174, v173);
                                v177 = *(uint32_u *)&g_14a950770;
                                v178 = *(uint32_u *)&g_14a95076c;
                                *(uint64_u *)&local_2d0[24] = f32_to_i64_trunc(as_f32((uint32_t)v176) * 1000.0f);
                                v179 = sub_145255c10(v175, v178, v177);
                                v180 = *(uint64_u *)&local_2d0[32];
                                v181 = f32_to_i64_trunc(as_f32((uint32_t)v179) * 1000.0f);
                                a1->f0x8fc_32 = *(uint32_u *)&g_14abbef40 + (uint32_t)v181;
                                v182 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v180)));
                                sub_140c456c0(v182, 99, ((struct s_140003340_34 *)(*(uint64_u *)&local_2d0[40])), (uint32_t)*(uint64_u *)&local_2d0[24] + (uint32_t)v181, 35);
                                sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
                                v183 = (void *)sub_140a50d20(((struct s_140a50d20_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v2);
                                if (v183 != NULL) {
                                    sub_1456e80c0(v183, 6, a2);
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                                v7 = ((uint64_t)v181 & 0xffffffffffffff00) | *(uint8_t *)&local_308[43];
                            }
                        }
                    }
                }
                v184 = (struct s_14467d7f0_47 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                if ((uint8_t)sub_144ffa820(v184->f0x10_32, v184->f0x48_32) != 0) {
                    v185 = v151;
                    v186 = v150;
                } else {
                    local_128 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_128, local_248);
                    local_138 = *(uint128_t *)v65;
                    sub_144dc3790(&local_138, &local_f8);
                    v187 = v_fsub32x4(*(uint128_t *)local_248, local_f8);
                    v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                    v185 = *(uint32_u *)&local_308[52];
                    v186 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                }
                if (v185 == 0) {
                    v190 = *(float_u *)&g_14a9506a4;
                    v191 = (uint128_t)as_u32(v190 * v190);
                    if ((((uint8_t)v7 | v149 | ((v_fcmp_uge32x4(v186, v_shuffle32x4(v191, v191, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) & 1) == 0) {
                        v192 = a1->f0x8f4_32;
                        if (v192 != 0) {
                            v193 = sub_144dc06c0(v192);
                            if ((uint32_t)v193 < *(uint32_u *)&g_14a950720) goto L_14467ea86;
                        }
                        v194 = a1->f0x8ec_32;
                        if (v194 == 0) goto L_b110;
                        v195 = sub_144dc06c0(v194);
                        if ((uint32_t)v195 >= *(uint32_u *)&g_14a950720) goto L_b110;
                    }
                L_14467ea86:
                    if ((uint8_t)v7 != 0) {
                        v196 = (void *)&g_14a950758;
                        v197 = (void *)&g_14a950754;
                        v198 = 3;
                    } else {
                        v199 = *(float_u *)&g_14a9506a0;
                        v200 = (uint128_t)as_u32(v199 * v199);
                        if ((v149 & ((v_fcmp_uge32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v150) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) != 0) {
                            v196 = (void *)&g_14a950758;
                            v197 = (void *)&g_14a950754;
                            v198 = 3;
                        } else {
                            v196 = (void *)&g_14a950750;
                            v197 = (void *)&g_14a95074c;
                            v198 = 1;
                        }
                    }
                    *(uint32_u *)local_2d0 = (uint32_t)sub_145255c10(a2->f0xf8_16, *(uint32_u *)v197, *(uint32_u *)v196);
                    *(uint64_u *)&local_2d0[4] = 0x23f000000;
                    *(uint32_u *)&local_2d0[12] = v198;
                    v7 = (v198 & 0xffffffffffffff00) | *(uint8_t *)&local_308[43];
                    v201 = a1->f0x68_32;
                    if (v201 < 1) goto L_b210;
                    v202 = (int64_t)v201 + 1;
                    v203 = 0;
                    do {
                        v204 = *(uint64_u *)(((char *)((void *)a1)) + (v202 << 3) + 16);
                        if (v204 != 0) {
                            *(uint64_u *)(local_308 + ((int64_t)v203 << 3) + 192) = v204;
                            v203 = v203 + 1;
                        }
                        v202 = v202 - 1;
                    } while (v202 > 1);
                    if (v203 == 0) goto L_b210;
                    for (;;) {
                        v205 = ((struct s_14467d7f0_49 *)(*(ptr_u *)(local_308 + ((int64_t)v203 << 3) + 184)));
                        if ((v205->f0xd0_32 & 0x7ff) == 343) break;
                        v206 = v205->f0x68_32;
                        v203 = v203 - 1;
                        if (v206 < 1) goto continue_b174;
                        v207 = (int64_t)v206 + 1;
                        do {
                            v208 = *(uint64_u *)(((char *)((void *)v205)) + (v207 << 3) + 16);
                            if (v208 != 0) {
                                *(uint64_u *)(local_308 + ((int64_t)v203 << 3) + 192) = v208;
                                v203 = v203 + 1;
                            }
                            v207 = v207 - 1;
                        } while (v207 > 1);
                    continue_b174:
                        if (v203 == 0) goto L_b210;
                    }
                    v209 = v205->f0x128_32;
                    if (((uint8_t)~v209 & 3) != 0) {
                        v205->f0x128_32 = v209 | 3;
                    }
                    v210 = ((uint64_t)(sub_1452da260(a2)));
                    if (v210 != 0) {
                        sub_1412f7050(((struct s_1404c2bb0_0 *)(v210 + 6016)));
                    }
                    sub_140a42ae0(a2, ((struct class_1463fa7c0 *)(a1)));
                    goto L_b210;
                }
            L_b110:
                if ((uint8_t)v7 != 0) {
                    sub_142d55040(a2, v2, v150);
                    goto L_b212;
                }
                v211 = *(float_u *)&g_14a9506a8;
                v212 = (uint128_t)as_u32(v211 * v211);
                if ((v_fcmp_uge32x4(v150, v_shuffle32x4(v212, v212, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v185 == 0) {
                    if (((uint8_t)v140 & *(uint8_t *)&local_308[44]) == 1) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
                        v213 = (void *)sub_140a36d40(((struct s_140a36d40_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v2);
                        if (v213 == NULL) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                        } else {
                            v214 = (uint32_t)sub_140a3fad0(v213, 7);
                            v215 = f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(a2->f0xf8_16, 5.0f, 10.0f)) * 1000.0f);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                            v7 = ((uint64_t)v215 & 0xffffffffffffff00) | *(uint8_t *)&local_308[43];
                            if (v214 < (uint32_t)v215) goto L_b116;
                        }
                        a1->f0x820_f32 = a1->f0x820_f32 + 2.0f;
                        v216 = a1->f0x68_32;
                        if (v216 >= 1) {
                            v217 = (int64_t)v216 + 1;
                            v218 = 0;
                            do {
                                v219 = *(uint64_u *)(((char *)((void *)a1)) + (v217 << 3) + 16);
                                if (v219 != 0) {
                                    *(uint64_u *)(local_308 + ((int64_t)v218 << 3) + 192) = v219;
                                    v218 = v218 + 1;
                                }
                                v217 = v217 - 1;
                            } while (v217 > 1);
                            if (v218 != 0) {
                                for (;;) {
                                    v220 = ((struct s_14467d7f0_49 *)(*(ptr_u *)(local_308 + ((int64_t)v218 << 3) + 184)));
                                    if ((v220->f0xd0_32 & 0x7ff) == 343) break;
                                    v221 = v220->f0x68_32;
                                    v218 = v218 - 1;
                                    if (v221 < 1) goto continue_b195;
                                    v222 = (int64_t)v221 + 1;
                                    do {
                                        v223 = *(uint64_u *)(((char *)((void *)v220)) + (v222 << 3) + 16);
                                        if (v223 != 0) {
                                            *(uint64_u *)(local_308 + ((int64_t)v218 << 3) + 192) = v223;
                                            v218 = v218 + 1;
                                        }
                                        v222 = v222 - 1;
                                    } while (v222 > 1);
                                continue_b195:
                                    if (v218 == 0) goto L_b201;
                                }
                                v224 = v220->f0x128_32;
                                if (((uint8_t)~v224 & 3) != 0) {
                                    v220->f0x128_32 = v224 | 3;
                                }
                            }
                        }
                    L_b201:
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
                        v225 = (void *)sub_140a50d20(((struct s_140a50d20_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v2);
                        if (v225 != NULL) {
                            sub_1456e80c0(v225, 7, a2);
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                        sub_140a42ae0(a2, ((struct class_1463fa7c0 *)(a1)));
                        v226 = ((uint64_t)(sub_1451cada0(a2->f0x9c_32)));
                        if (v226 == 0) goto L_b209;
                        *(uint32_u *)local_248 = 0x32bbf212;
                        *(uint64_u *)&local_248[16] = 0;
                        *(uint64_u *)&local_248[24] = 0x69b18c4a;
                        *(uint32_u *)&local_248[32] = 0;
                        *(uint64_u *)&local_248[96] = 0;
                        *(uint64_u *)&local_248[104] = 0x600000000;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint8_t *)&local_248[112] = 0;
                        }
                        *(uint8_t *)&local_248[113] = 0;
                        *(uint64_u *)&local_248[8] = sub_1411111c0(0x32bbf212);
                        sub_141261f90(((struct s_140886070_0 *)(v226 + 1928)), local_29c, ((struct s_141146e20_1 *)(local_248)));
                        goto L_b209;
                    }
                L_b116:
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
                    v227 = (void *)sub_140a50d20(((struct s_140a50d20_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v2);
                    if (v227 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                    } else if ((uint32_t)sub_140a3fad0(v227, 8) < 0xea61) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                    } else {
                        a1->f0x9fe_8 = a1->f0x9fe_8 | 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                    }
                }
            }
        L_b209:
            if (__builtin_expect(!!(*(uint8_t *)&local_308[51] != 0), 0)) {
                sub_142d55040(a2, v2, v150);
                goto L_b212;
            }
        L_b210:
            sub_140d498f0(((struct s_1403e5eb0_0 *)(*(uint64_u *)&local_2d0[16])), ((struct s_14040bfb0_1 *)(local_2d0)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2384)));
            sub_142d55040(a2, v2, v150);
        }
    }
L_b212:
    v228 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v229 = (struct s_14467d7f0_54 *)sub_144f200a0(v228);
    if (v229 != NULL) {
        v230 = v229->f0x9c_32;
        v7 = v7;
        v231 = (struct s_14467d7f0_55 *)sub_144fa1860(v230);
        if (v231 == NULL) {
            v232 = 0;
        } else {
            v233 = v231->f0xe40_32;
            v232 = (uint8_t)v233 >> 5;
            if ((v233 >> 5) & 1) goto L_b219;
        }
        v234 = sub_144f3aef0(v230);
        if (v234 != 0) {
            v235 = *(uint32_u *)&g_14a94aecc;
            v236 = sub_1450e52e0(((void *)(v234 + 16)), 39);
            v232 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v236, 39)   < v235;
        }
    L_b219:
        if ((v232 & 1) != 0) {
            sub_142d4c280(a2, v229);
        }
    }
    if (((uint8_t)v7 | !(a1->f0xd4_f32 > 3.0f)) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_140a36e70)(a1,   &v237);
        if ((uint8_t)v237 != 0) {
            a1->f0x9f9_8 = a1->f0x9f9_8 | 4;
            v238 = 27;
            sub_140a42280(a1, v238);
            sub_144ecf9b0();
            return;
        }
    }
    if ((uint8_t)sub_140a385b0(a1) != 0) {
        v239 = 12;
        sub_140a42280(a1, v239);
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_140a36830(a1) == 0) {
        ((struct class_14665a4f0 *)(a1))->vf22(0.0);
        sub_144ecf9b0();
        return;
    }
    v240 = 19;
    sub_140a42280(a1, v240);
    sub_144ecf9b0();
    return;
}

void sub_14467ef00(struct class_14665a4f0 *a1)
{
    struct s_140f204e0_0 *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_14467ef00_33 *v4;
    struct s_14467ef00_34 *v5;
    struct s_14467ef00_35 *v6;
    uint64_t v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x858_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_140f204e0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140f204e0(v1);
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x6c0000 || (a1->f0x14d_8 & 1) == 0) {
        v2 = a1->f0x9f4_32;
        if ((v2 >> 8) & 1) {
            v3 = atomic_add8((uint64_t)&g_149e3f109, 255);
            a1->f0x9f4_32 = v2 & 0xfffffeff;
        }
    }
    v4 = (struct s_14467ef00_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL) {
        v5 = (struct s_14467ef00_34 *)sub_145451d80(v4);
        if (v5 == NULL || (v5->f0x41_8 & 0x10) == 0) {
            v6 = (struct s_14467ef00_35 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
            if ((uint32_t)sub_1405bb980(v6->f0x10_32, v6->f0x48_32) <= 499) {
                sub_140a42ae0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_1463fa7c0 *)(a1)));
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v4))), 45, 0, 5000, 5);
            }
        }
        sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(v4))), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)));
        v4->f0x1b61_8 = 0;
    }
    v7 = a1->f0x9f8_64;
    if (!((v7 >> 10) & 1)) {
        a1->f0x9f8_64 = v7 & 0xfffefffffffffbff;
    }
    sub_144ecf9b0(); return;
}

void sub_14467f040(struct class_14665a4f0 *a1, struct s_14467f040_1 *a2)
{
    struct s_14467f040_32 *v1;
    struct s_14467f040_33 *v2;
    uint32_t v3, v6, v12, v13, v21, v24, v25, v30, v33, v34, v37, v38, v41, v42, v45, v48, v49, v53, v54,
        v57, v60;
    struct s_14467f040_34 *v4;
    uint8_t v5, v9, v46, v55;
    uint64_t v7, v14, v15, v16, v17, v22, v31, v35, v39, v44, v47, v50, v52;
    void *v8, *v19, *v20, *v26, *v43;
    int8_t v10;
    bool v11, v59;
    struct s_145454950_0 *v18;
    struct s_14467f040_35 *v23;
    struct s_14467f040_39 *v27;
    struct s_14467f040_40 *v28;
    struct s_14467f040_41 *v29;
    struct s_14467f040_42 *v32;
    struct s_14467f040_43 *v36;
    struct s_14467f040_44 *v40;
    struct s_14467f040_36 *v51;
    struct s_14467f040_38 *v56;
    uint32_t v58;
    struct s_14467f040_37 *v61;
    uint8_t local_2a8[80];
    uint8_t local_258[188];
    uint8_t local_178[21];
    uint8_t local_160[64];

    v1 = (struct s_14467f040_32 *)a1->f0x350_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_14467f040_33 *)sub_144eb3780(v1->f0x9c_32);
    v3 = a2->f0x9c_32;
    v4 = (struct s_14467f040_34 *)sub_144dd7540(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if (v2 == NULL) {
            v5 = 0;
            v6 = v3;
            v7 = -(uint32_t)v5;
        } else {
            v6 = v3;
            v7 = (uint32_t)(int8_t)v2->f0x40_8;
        }
    } else {
        v8 = (void *)v4->f0x898_64;
        if (v2 == NULL) {
            v9 = v1 == v8;
            v6 = v3;
            v7 = -(uint32_t)v9;
        } else {
            v10 = v2->f0x40_8;
            v11 = v1 != v8;
            v12 = v11 ? (int32_t)v10 : -1;
            if (v11) {
                v6 = v3;
                v7 = (uint32_t)v10;
            } else {
                *(uint32_u *)&local_2a8[40] = v12;
                v13 = (uint32_t)sub_144db6280(v2->f0x8_64);
                *(uint32_u *)&local_2a8[44] = v13;
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        v15 = (uint64_t)local_2a8 + v14 + 48;
                        *(uint8_t *)v15 = 0;
                        v16 = ((uint64_t)(sub_144db6390(((char *)((void *)v2)) + 64, (uint32_t)v14)));
                        if (((v16 != 0) & (v16 != (uint64_t)a2)) != 0) goto continue_14467f12b;
                        v17 = ((uint64_t)(sub_14506c510(((char *)((void *)v2)) + 64, (uint32_t)v14)));
                        if (((v17 != 0) & (v17 != (uint64_t)a2)) == 0) {
                            *(uint8_t *)v15 = 1;
                        }
                    continue_14467f12b:
                        v14 = v14 + 1;
                    } while (v13 != v14);
                }
                v18 = (struct s_145454950_0 *)sub_144f20050(v3);
                if (v18 != NULL) {
                    sub_145454950(v18, ((struct s_140cac2c0_32 *)(local_258)));
                    v19 = *(ptr_u *)&local_258[8];
                    v20 = *(ptr_u *)&local_258[16];
                    while (v19 != v20) {
                        v21 = *(uint32_u *)v19;
                        v22 = (uint64_t)v21 & 0x1ffff;
                        if (v22 == 0x1ffff) goto continue_b19;
                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                        if (v23 == NULL) goto continue_b19;
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v24 >> 17) & 0x3ff) != v21 >> 22) goto continue_b19;
                        v25 = v23->f0x30_32;
                        if ((v24 & v25) != v25) goto continue_b19;
                        v26 = (void *)v23->f0x0_64;
                        if (v26 == NULL) goto continue_b19;
                        *(ptr_u *)local_258 = v19;
                        v27 = ((struct s_140001440_32 *)(((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32));
                        for (;;) {
                            if ((void *)v27 != a2) {
                                v28 = (struct s_14467f040_40 *)sub_144da10f0(v27->f0x9c_32);
                                if (v28 != NULL) {
                                    v29 = (struct s_14467f040_41 *)sub_144f3ea40(((struct class_146628a10 *)(v28->f0x650_64)), 157);
                                    if (v29 != NULL) {
                                        v30 = v29->f0x140_32;
                                        *(ptr_u *)&local_2a8[72] = v29;
                                        v31 = ((uint64_t)(sub_1411d14d0(v30)));
                                        v32 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)&local_2a8[72]));
                                        if (v31 == (uint64_t)v1) {
                                            v33 = v32->f0x188_32;
                                            if (v33 < *(uint32_u *)&local_2a8[44]) {
                                                *(uint8_t *)(local_2a8 + v33 + 48) = 0;
                                            }
                                        }
                                    }
                                }
                            }
                            v19 = ((char *)(v19)) + 4;
                            for (;;) {
                                if (v19 == v20) goto break_b20;
                                v34 = *(uint32_u *)v19;
                                v35 = (uint64_t)v34 & 0x1ffff;
                                if (v35 != 0x1ffff) {
                                    v36 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                                    if (v36 != NULL) {
                                        v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                                        if (((v37 >> 17) & 0x3ff) == v34 >> 22) {
                                            v38 = v36->f0x30_32;
                                            if ((v37 & v38) != v38) {
                                                v39 = 0;
                                                goto continue_b69;
                                            }
                                            v39 = v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64;
                                            goto continue_b69;
                                        }
                                    }
                                }
                                v39 = 0;
                            continue_b69:
                                if (v39 != 0) {
                                    if ((uint32_t)v35 == 0x1ffff) goto break_b20;
                                    v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                                    if (v40 == NULL) goto break_b20;
                                    v41 = *(uint32_u *)(v40->f0x28_64 + (v35 << 2));
                                    if (((v41 >> 17) & 0x3ff) != v34 >> 22) goto break_b20;
                                    v42 = v40->f0x30_32;
                                    if ((v41 & v42) != v42) goto break_b20;
                                    break;
                                }
                                v19 = ((char *)(v19)) + 4;
                            }
                            v43 = (void *)v40->f0x0_64;
                            if (v43 == NULL) goto break_b20;
                            v27 = ((struct s_140001440_32 *)(((char *)(v43)) + v40->f0x8_32 * (uint32_t)v35));
                        }
                    continue_b19:
                        v19 = ((char *)(v19)) + 4;
                    }
                }
            break_b20:
                v44 = sub_140a42650(((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 64)), a2);
                v45 = *(uint32_u *)&local_2a8[44];
                if (__builtin_expect(!!(v45 > (uint32_t)v10), 1)) {
                    if (*(uint8_t *)(local_2a8 + v10 + 48) == 1) {
                        v7 = (uint32_t)(int8_t)v2->f0x40_8;
                        if ((uint8_t)sub_140a3ac10(a1, 0) == 0) {
                            v6 = a2->f0x9c_32;
                            goto L_b37;
                        }
                        a1->f0x9f5_8 = a1->f0x9f5_8 | 8;
                        v46 = atomic_add8((uint64_t)&g_149e3f108, 1);
                        v6 = a2->f0x9c_32;
                        goto L_b37;
                    }
                }
                if ((uint32_t)v44 >= v45) {
                    if (v45 == 0) {
                        v7 = *(uint32_u *)&local_2a8[40];
                        v6 = a2->f0x9c_32;
                        goto L_b37;
                    }
                } else {
                    v7 = (uint32_t)v44;
                    if (*(uint8_t *)(local_2a8 + v7 + 48) != 0) {
                        v6 = a2->f0x9c_32;
                        goto L_b37;
                    }
                }
                v7 = 0;
                do {
                    if (*(uint8_t *)(local_2a8 + v7 + 48) != 0) {
                        v6 = a2->f0x9c_32;
                        goto L_b37;
                    }
                    v7 = v7 + 1;
                } while (v13 != v7);
                v7 = *(uint32_u *)&local_2a8[40];
                v6 = a2->f0x9c_32;
            }
        }
    }
L_b37:
    v47 = sub_14526f780(v6);
    if (v47 != 0) {
        sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v47))))), 110, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)), 0, 35);
    }
    v48 = (int32_t)v7 < 0 ? (uint32_t)0 : 6;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    v49 = *(uint32_u *)&local_258[64];
    v50 = (uint64_t)v49 & 0x1ffff;
    if (__builtin_expect(!!(v50 != 0x1ffff), 0)) {
        v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
        if (v51 == NULL) {
            v52 = 0;
        } else {
            v53 = v51->f0x30_32;
            v54 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
            v52 = (((v49 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v53) ^ v53)) == 0 ? v51->f0x8_32 * (uint32_t)v50 + v51->f0x0_64 : 0;
        }
    } else {
        v52 = 0;
    }
    if (v52 != (uint64_t)v1) {
        v55 = v1->f0x30_8;
        v56 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v55 << 3))));
        v57 = (uint32_t)(((uint64_t)v1 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_258[64] = (((uint32_t)v55 & 0x1f) << 17) | ((*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) << 5) & 0xffc00000) | v57;
    }
    if (__builtin_expect(!!(v48 != *(uint32_u *)&local_258[112]), 0)) {
        *(uint32_u *)&local_258[112] = v48;
    }
    if (*(uint32_u *)&local_258[136] != (uint32_t)v7) {
        *(uint32_u *)&local_258[136] = v7;
    }
    v58 = *(uint32_u *)&local_258[184];
    v59 = v58 < 0;
    v60 = v59 ? (uint32_t)v58 : (uint32_t)v58 | 0x80000000;
    if ((v59 & (uint8_t)((v60 >> 18) & 1)) == 0) {
        *(uint32_u *)&local_258[184] = v60 | 0x40000;
    }
    *(uint32_u *)&local_160[60] = 0x40400000;
    v61 = (struct s_14467f040_37 *)sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1))));
    if ((uint8_t)sub_1451ab600(v61, ((struct s_1401013c0_1 *)(local_178)), 1.1920929e-7f) == 0) {
        *(uint64_u *)&local_178[13] = v61->f0xd_64;
        *(uint128_t *)local_178 = *(uint128_t *)v61;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_160)), ((struct s_1400028d0_0 *)(((char *)((void *)v61)) + 24)));
        *(uint64_u *)&local_160[24] = v61->f0x30_64;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_258))))), 0);
    return;
}

void sub_14467f5d0(struct class_14665a4f0 *a1, struct s_14467f5d0_1 *a2)
{
    uint32_t v1, v7;
    struct s_14467f5d0_32 *v2;
    struct s_14467f5d0_33 *v3, *v12;
    bool v4;
    struct s_14467f5d0_34 *v5;
    uint8_t v6, v11;
    struct s_14467f5d0_36 *v8;
    uint64_t v9, v15, v16;
    struct s_14467f5d0_38 *v10;
    struct s_144fe0120_1 *v13;
    int32_t v14;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14467f5d0_32 *)sub_144dd7540(v1);
    v3 = (struct s_14467f5d0_33 *)a1->f0x350_64;
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = (struct s_14467f5d0_34 *)sub_144eb3780(v3->f0x9c_32);
    }
    v6 = (uint8_t)sub_140b2f3d0(v1);
    if (v6 == 0) {
        v7 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v8 = (struct s_14467f5d0_36 *)sub_144f200a0(v7);
        if (__builtin_expect(!!(((v8 == NULL) | v4) != 0), 1)) {
            v9 = 0;
            sub_140a42280(a1, v9); return;
        }
        if (v3->f0x30_8 != 2) {
            v9 = 0;
            sub_140a42280(a1, v9); return;
        }
        if (sub_140a3a8b0(*(uint32_u *)(a1->f0x10_64 + 156), v8->f0x9c_32) == 0) {
            v10 = (struct s_14467f5d0_38 *)sub_144fa1860(v8->f0x9c_32);
            if (v10 != NULL) {
                v11 = v10->f0xfed_8;
                if ((v11 & 2) == 0 && (v11 & 1) == 0) {
                    if ((uint8_t)sub_140a3b090(a1, v8) == 0) {
                        v9 = 0;
                        sub_140a42280(a1, v9); return;
                    }
                }
            }
        }
        if ((uint8_t)sub_140a36830(a1) != 0) {
            if ((uint8_t)sub_14467b2b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v8) == 0) {
                v9 = 19;
                sub_140a42280(a1, v9); return;
            }
        }
        v12 = (struct s_14467f5d0_33 *)a1->f0x350_64;
        if (__builtin_expect(!!(v2 == NULL || (uint64_t)v12 != v2->f0x898_64), 1)) {
            if ((uint8_t)sub_141bab4e0(v12->f0x9c_32, *(uint32_u *)&g_14a95085c) == 0) goto L_b30;
            if (v5 != NULL) {
                v13 = (struct s_144fe0120_1 *)sub_144eb37f0(((char *)((void *)v5)) + 64);
                if (v13 == NULL) {
                    v13 = (struct s_144fe0120_1 *)sub_14503f300(((struct s_1404e0980_0 *)(((char *)((void *)v5)) + 64)), (uint32_t)(int8_t)v5->f0x40_8);
                    if (v13 == NULL) goto L_b4;
                }
                if ((uint8_t)sub_144fe0120(a2, v13, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto L_b30;
            }
        } else if ((uint8_t)sub_144686830(a1, v12, v8, 0) == 0) {
            if ((v2->f0x10_8 & 0x20) != 0) {
                v9 = 9;
                sub_140a42280(a1, v9); return;
            }
            v9 = 0;
            sub_140a42280(a1, v9); return;
        }
    }
L_b4:
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                if (v2 == NULL) {
                    return;
                }
                if ((uint8_t)sub_1446903a0(a1) != 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                    v2->f0x3b_8 = v2->f0x3b_8 | 2;
                }
                if (((v5 == NULL) | v6) != 0) {
                    return;
                }
                v14 = v2->f0x5f8_32;
                if (v14 >= 0) {
                    v15 = ((uint64_t)(sub_144db6390(((char *)((void *)v5)) + 64, (uint32_t)v14)));
                    if (((v15 == (uint64_t)a2) | (v15 == 0)) != 0) {
                        v16 = ((uint64_t)(sub_14506c510(((char *)((void *)v5)) + 64, (uint32_t)v14)));
                        if (((v16 == (uint64_t)a2) | (v16 == 0)) != 0) {
                            return;
                        }
                    }
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                }
                return;
            }
        }
    }
L_b30:
    if (v2 == NULL) {
        v9 = 0;
        sub_140a42280(a1, v9); return;
    }
    if ((v2->f0x10_8 & 0x20) != 0) {
        v9 = 9;
        sub_140a42280(a1, v9); return;
    }
    v9 = 0;
    sub_140a42280(a1, v9); return;
}

void sub_14467f860(struct class_14665a4f0 *a1)
{
    struct s_14467f860_32 *v1;
    uint64_t v2;
    struct s_14467f860_33 *v3;
    uint128_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140a3a8c0(a1);
    v1 = (struct s_14467f860_32 *)a1->f0x10_64;
    v2 = sub_14526f780(v1->f0x9c_32);
    if (v2 != 0) {
        sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v2))))), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)));
    }
    v3 = (struct s_14467f860_33 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        if (sub_144dd7510(v1->f0x9c_32) == 0) {
            if (sub_144e58980(v3->f0x9c_32) != 0) {
                v4 = sub_145255c10(v1->f0xf8_16, *(uint32_u *)&g_14a95087c, *(uint32_u *)&g_14a95084c);
                sub_142107db0(((struct s_140439100_0 *)(a1)), v4);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14467f920(struct class_14665a4f0 *a1)
{
    struct s_14467f920_33 *v1;
    uint64_t v2, v5, v15, v17, v27;
    struct s_14467f920_34 *v3;
    struct s_144f02e30_0 *v4;
    struct s_14467f920_35 *v6;
    struct s_1450e1ce0_1 *v7;
    uint32_t v8, v9, v14, v18, v19, v22, v23, v24, v26, v28;
    uint128_t v10, v11, v12, v13;
    struct s_14467f920_39 *v16;
    uint8_t v20;
    struct s_14467f920_38 *v21;
    bool v25;
    uint32_t local_290;
    uint32_t local_28c;
    uint8_t local_288[64];
    uint8_t local_248[312];

    v1 = (struct s_14467f920_33 *)a1->f0x350_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = sub_14096c700(v1);
    v3 = (struct s_14467f920_34 *)a1->f0x10_64;
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = (uint32_t)v2;
    } else {
        v6 = (struct s_14467f920_35 *)sub_144f02e30(v4, 0);
        if (v6 == NULL) {
            v5 = (uint32_t)v2;
        } else {
            v7 = (struct s_1450e1ce0_1 *)sub_144f3a220(v6->f0xe80_32);
            if (v7 == NULL) {
                v5 = (uint32_t)v2;
            } else {
                v5 = sub_1450e1ce0(v1->f0x9c_32, v7, 0, 0, 0);
                if (__builtin_expect(!!((uint32_t)v5 == -1), 0)) {
                    v5 = (uint32_t)v2;
                }
            }
        }
    }
    local_28c = 7;
    local_290 = (uint32_t)v5 == 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_288[16] = 0;
        *(uint128_t *)local_288 = 0;
    }
    sub_14385cfa0(v3->f0x9c_32, v1, &local_28c, &local_290, ((uint64_t)(local_288)));
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    v8 = local_28c;
    if (v8 != *(uint32_u *)&local_248[112]) {
        *(uint32_u *)&local_248[112] = v8;
    }
    v9 = local_290;
    if (*(uint32_u *)&local_248[136] != v9) {
        *(uint32_u *)&local_248[136] = v9;
    }
    v10 = *(uint128_t *)local_288;
    v11 = *(uint64_u *)&local_288[16];
    v12 = *(uint64_u *)&local_248[200];
    *(uint64_u *)&local_288[56] = *(uint64_u *)&local_288[16];
    *(uint128_u *)&local_288[40] = v10;
    if (__builtin_expect(!!(((v11 ^ v12) | (v10 ^ *(uint128_u *)&local_248[184])) != 0), 1)) {
        v13 = *(uint128_t *)local_288;
        *(uint64_u *)&local_248[200] = *(uint64_u *)&local_288[16];
        *(uint128_u *)&local_248[184] = v13;
    }
    v14 = *(uint32_u *)&local_248[64];
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
        }
    } else {
        v17 = 0;
    }
    if (__builtin_expect(!!(v17 != (uint64_t)v1), 0)) {
        v20 = v1->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_248[64] = (((uint32_t)v20 & 0x1f) << 17) | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000) | v22;
    }
    *(uint32_u *)&local_248[308] = 0x40400000;
    v23 = *(uint32_u *)&local_248[196];
    if (!((v23 >> 14) & 1)) {
        *(uint32_u *)&local_248[196] = v23 | 0x4000;
    }
    v24 = *(uint32_u *)&local_248[184];
    v25 = (v24 & 0x80040000) == 0x80040000;
    v26 = v25 ? v24 : v24 | 0x80040000;
    if ((v25 & (uint8_t)v26) == 0) {
        *(uint32_u *)&local_248[184] = v26 | 1;
    }
    if (__builtin_expect(!!((uint8_t)(v1->f0xfa_8 - 9) <= 2), 0)) {
        v27 = sub_144eb3780(v1->f0x9c_32);
        if (v27 != 0) {
            if ((uint32_t)sub_14575ed60(((struct s_14575ed60_0 *)(v27 + 64)), 1, 1, v3, 1, 0, 1, 1) == 0) {
                v28 = *(uint32_u *)&local_248[184];
                if ((~v28 & 0x208000) != 0) {
                    *(uint32_u *)&local_248[184] = v28 | 0x208000;
                }
                if (*(uint32_u *)&local_248[136] != -1) {
                    *(uint32_u *)&local_248[136] = 0xffffffff;
                }
            }
        }
    }
    sub_143851900(v3->f0x9c_32, ((struct class_14666b770 *)(local_248)), v1);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_248))))), 0);
    return;
}

void sub_14467fcb0(struct class_14665a4f0 *a1, struct s_14467fcb0_1 *a2)
{
    uint32_t v1, v9;
    struct s_14467fcb0_33 *v2, *v6;
    struct s_14467fcb0_34 *v3;
    uint64_t v4, v5, v11, v13, v16, v17, v18;
    struct s_14467fcb0_36 *v7;
    struct s_14467fcb0_37 *v8;
    int32_t v10, v12, v15;
    struct s_14467fcb0_35 *v14;
    uint8_t local_168[328];

    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    if (sub_144f200a0(v1) == 0) {
        sub_140a42280(a1, 0); return;
    }
    v2 = (struct s_14467fcb0_33 *)a1->f0x350_64;
    if (v2 == NULL) {
        sub_140a42280(a1, 0); return;
    }
    if (v2->f0x30_8 != 2) {
        sub_140a42280(a1, 0); return;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((a1->f0xca_8 & 1) == 0) {
            if ((uint8_t)sub_140a385b0(a1) != 0) goto L_b11;
        }
    }
    v3 = (struct s_14467fcb0_34 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0;
        sub_140a42280(a1, v4);
    } else {
        if ((v3->f0x10_8 & 0x20) != 0) {
            v5 = 9;
        } else {
            v5 = 0;
        }
        sub_140a42280(a1, v5);
    }
L_b11:
    v6 = (struct s_14467fcb0_33 *)a1->f0x350_64;
    if (v6 == NULL || v6->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)(v6->f0xfa_8 - 9) > 2) {
        return;
    }
    if ((uint8_t)sub_144e725b0(a2->f0x9c_32) != 0) {
        if (__builtin_expect(!!((uint64_t)v6 == ((uint64_t)(sub_1403d56d0(a2, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1)))), 0)) {
            v7 = (struct s_14467fcb0_36 *)sub_144dd7540(a2->f0x9c_32);
            if (v7 != NULL) {
                if ((uint8_t)sub_1417e38a0(((struct s_14096a6c0_0 *)(((char *)((void *)v7)) + 2744))) == 0) {
                    if ((uint32_t)sub_144dc06c0(v7->f0xb00_32) <= 1999) {
                        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                        a1->f0xa58_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                    }
                }
            }
        }
    }
    v10 = a1->f0x68_32;
    if (__builtin_expect(!!(v10 < 1), 1)) {
        return;
    }
    v11 = (int64_t)v10 + 1;
    v12 = 0;
    do {
        v13 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 16);
        if (v13 != 0) {
            *(uint64_u *)(local_168 + ((int64_t)v12 << 3) + 64) = v13;
            v12 = v12 + 1;
        }
        v11 = v11 - 1;
    } while (v11 > 1);
    if (v12 == 0) {
        return;
    }
    for (;;) {
        v14 = ((struct s_1411d1260_0 *)(*(ptr_u *)(local_168 + ((int64_t)v12 << 3) + 56)));
        if ((v14->f0xd0_32 & 0x7ff) == 157) break;
        v15 = v14->f0x68_32;
        v12 = v12 - 1;
        if (v15 < 1) goto continue_b29;
        v16 = (int64_t)v15 + 1;
        do {
            v17 = *(uint64_u *)(((char *)((void *)v14)) + (v16 << 3) + 16);
            if (v17 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v12 << 3) + 64) = v17;
                v12 = v12 + 1;
            }
            v16 = v16 - 1;
        } while (v16 > 1);
    continue_b29:
        if (v12 == 0) {
            return;
        }
    }
    if ((v14->f0x1ba_8 & 0x20) == 0) {
        v18 = sub_144eb3780(v6->f0x9c_32);
        if (v18 != 0) {
            if ((uint32_t)sub_14575ed60(((struct s_14575ed60_0 *)(v18 + 64)), 1, 1, a2, 1, 0, 1, 1) == 0) {
                sub_141801ff0(v14, 21, 1);
                sub_141801ff0(v14, 15, 1); return;
            }
        }
    }
    return;
}

void sub_14467ff20(struct class_14665a4f0 *a1, struct s_14467ff20_1 *a2)
{
    struct s_14467ff20_33 *v1, *v6;
    struct s_14467ff20_34 *v2;
    void *v3, *v29, *v30;
    uint8_t v4, v14;
    uint64_t v5, v8, v10, v22, v23, v24, v25, v28, v36, v38, v40;
    uint32_t v7, v11, v12, v13, v16, v17, v27, v33, v34, v35, v37, v39;
    struct s_14467ff20_41 *v9;
    struct s_14467ff20_40 *v15;
    uint128_t v18, v19, v42;
    struct s_14467ff20_36 *v20;
    struct s_14467ff20_37 *v21;
    bool v26, v41;
    struct class_146216120 *v31;
    struct s_14467ff20_39 *v32;
    struct s_1450cb0e0_0 *v43;
    uint8_t local_308[113];
    uint64_t local_290;
    uint8_t local_288[208];
    uint8_t local_1a8[21];
    uint8_t local_190[64];
    uint8_t local_70[60];

    v1 = (struct s_14467ff20_33 *)a1->f0x350_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_14467ff20_34 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 != NULL && (v3 = ((void *)(v2->f0x8f8_64)), ((v1 == v3) | (v3 == NULL)) == 0)) {
        sub_141a92a80(a1);
    }
    if ((uint8_t)sub_140a3ac10(a1, 0) != 0) {
        a1->f0x9f5_8 = a1->f0x9f5_8 | 8;
        v4 = atomic_add8((uint64_t)&g_149e3f108, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = sub_1446901e0(a1);
    v6 = (struct s_14467ff20_33 *)a1->f0x350_64;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_288))->ctor();
    v7 = *(uint32_u *)&local_288[64];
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
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v13 = 0x1ffff;
        } else {
            v14 = v6->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v6 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_288[64] = v13;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_288[112] != 6), 0)) {
        *(uint32_u *)&local_288[112] = 6;
    }
    v17 = (uint32_t)(uint8_t)v5 << 18;
    if (*(uint32_u *)&local_288[136] != 0) {
        *(uint32_u *)&local_288[136] = 0;
    }
    v18 = *(uint64_u *)&local_288[200];
    *(uint128_t *)local_308 = 0;
    *(uint32_u *)&local_308[16] = v17;
    *(uint128_u *)&local_308[20] = 0;
    *(uint32_u *)&local_308[36] = 0;
    if ((((uint128_t)*(uint64_u *)&local_308[32] ^ v18) | (*(uint128_t *)&local_308[16] ^ *(uint128_u *)&local_288[184])) != 0) {
        v19 = *(uint128_u *)&local_308[16];
        *(uint64_u *)&local_288[200] = *(uint64_u *)&local_308[32];
        *(uint128_u *)&local_288[184] = v19;
    }
    *(uint32_u *)&local_190[60] = 0x40400000;
    v20 = (struct s_14467ff20_36 *)sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1))));
    if ((uint8_t)sub_1451ab600(v20, ((struct s_1401013c0_1 *)(local_1a8)), 1.1920929e-7f) == 0) {
        *(uint64_u *)&local_1a8[13] = v20->f0xd_64;
        *(uint128_t *)local_1a8 = *(uint128_t *)v20;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_190)), ((struct s_1400028d0_0 *)(((char *)((void *)v20)) + 24)));
        *(uint64_u *)&local_190[24] = v20->f0x30_64;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_288))))), 0);
    if ((uint8_t)sub_14506d5a0(v6->f0x9c_32) == 0) {
        return;
    }
    ((struct class_146672c60 *)((struct class_146672c60 *)local_308))->ctor(a2);
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_308[112] = 1;
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 == v25) {
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = v21->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
            v29 = (void *)v21->f0x0_64;
            if (v29 == NULL) break;
            v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v30);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v30))->ctor_9(((struct s_1434f13b0_1 *)(local_308)));
            v31 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v31 == NULL), 0)) {
                sub_14139f790(((struct class_146414ec0 *)(v30)));
                v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v33 = ((uint64_t)v30 - v32->f0x0_64) / v32->f0x8_32;
                v34 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                v36 = v32->f0x20_64;
                v37 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                v38 = v35 & 0x1ffff;
                v39 = v35 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v32->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | v39;
                    v40 = atomic_cas64((uint64_t)&v32->f0x20_64, v36, (v36 & 0xffffffff00000000) + v38 + 0x100000000);
                    v41 = v36 == v40;
                    if (v36 != v40) {
                        v36 = v41 ? v36 : v40;
                    } else {
                        break;
                    }
                }
                if (v32->f0x18_64 != 0) {
                    sub_140189080(v32, v30);
                }
            } else {
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v42 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_70[32] = v42;
                *(ptr_u *)local_70 = local_70;
                *(uint32_u *)&local_70[8] = 0;
                *(uint32_u *)&local_70[24] = 0;
                *(uint8_t *)&local_70[28] = 0;
                *(uint64_u *)&local_70[16] = 0xffffffff00000000;
                *(uint32_u *)&local_70[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
                ((struct class_146216120 *)(v31))->ctor(3, ((struct s_1400016d0_33 *)(v30)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
                sub_140871790(v6->f0x9c_32, v31);
            }
            *(ptr_u *)local_308 = (void *)&g_146672c60;
            v43 = (struct s_1450cb0e0_0 *)local_290;
            if (v43 == NULL) {
                return;
            }
            sub_1450cb0e0(v43, &local_290);
            return;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
}

void sub_144680470(struct class_14665a4f0 *a1, struct s_144680470_1 *a2)
{
    int32_t v1, v12, v16, v27, v33, v34, v35, v37, v39, v43, v46, v47, v61, v62, v63;
    struct s_144680470_33 *v2;
    uint64_t v3, v5, v6, v10, v11, v13, v14, v15, v17, v22, v23, v24, v25, v28, v36, v38, v40, v44, v48,
        v50, v51, v52, v53, v55, v58, v59, v60;
    struct s_144680470_34 *v4;
    struct s_144680470_35 *v7;
    struct s_144680470_37 *v8;
    uint8_t v9;
    struct s_144680470_38 *v18;
    struct s_144680470_39 *v19;
    struct s_144680470_41 *v20;
    struct s_144680470_42 *v21;
    bool v26, v41;
    void *v29, *v30;
    struct class_146216120 *v31;
    struct s_144680470_43 *v32;
    struct s_1450cb0e0_0 *v42;
    struct s_144680470_40 *v45;
    int32_t v49, v54, v57;
    struct s_144680470_44 *v56;
    uint8_t local_1d8[80];
    uint8_t local_188[113];
    uint64_t local_110;
    uint8_t local_78[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (struct s_144680470_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        v3 = 0;
        sub_140a42280(a1, v3);
    } else {
        v4 = (struct s_144680470_34 *)a1->f0x350_64;
        if (v4 == NULL) {
            v5 = 0;
            sub_140a42280(a1, v5);
        } else if (v4->f0x30_8 != 3) {
            v6 = 0;
            sub_140a42280(a1, v6);
        } else {
            v7 = (struct s_144680470_35 *)sub_144dd7540(a2->f0x9c_32);
            v7->f0x3b_8 = v7->f0x3b_8 | 0x80;
            if (__builtin_expect(!!((a1->f0x9f5_8 & 8) == 0), 1)) {
                if (sub_140a3a8b0(*(uint32_u *)(a1->f0x10_64 + 156), v2->f0x9c_32) == 0) {
                    v8 = (struct s_144680470_37 *)sub_144fa1860(v2->f0x9c_32);
                    if (v8 != NULL) {
                        v9 = v8->f0xfed_8;
                        if ((v9 & 2) == 0 && (v9 & 1) == 0) {
                            v10 = 0;
                            sub_140a42280(a1, v10);
                            sub_144ecf9b0();
                            return;
                        }
                    }
                }
            }
            v11 = a1->f0x350_64 + 156;
            v12 = *(uint32_u *)v11;
            v13 = sub_144eb3780(v12);
            if (v13 != 0) {
                v14 = ((uint64_t)(sub_144eb37f0(((void *)(v13 + 64)))));
                if (((v14 == (uint64_t)a2) | (v14 == 0)) == 0) {
                    v15 = 0;
                    sub_140a42280(a1, v15);
                    sub_144ecf9b0();
                    return;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_145464d60(a2->f0x9c_32) != 0), 0)) {
                v16 = v12;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_140a36830(a1) != 0), 1)) {
                    a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
                    v17 = 19;
                    sub_140a42280(a1, v17);
                    sub_144ecf9b0();
                    return;
                }
                v16 = *(uint32_u *)v11;
            }
            v18 = (struct s_144680470_38 *)sub_144da10f0(v16);
            v19 = (struct s_144680470_39 *)sub_144f3ea40(((struct class_146628a10 *)(v18->f0x660_64)), 258);
            if (v19 == NULL) {
                v20 = (struct s_144680470_41 *)sub_144f3ea40(((struct class_146628a10 *)(v18->f0x650_64)), 403);
                if (v20 != NULL && (v20->f0xd0_32 & 0x1fc0000) == 0x100000) {
                    if ((uint8_t)sub_14506d5a0(v16) != 0) {
                        ((struct class_146672c60 *)((struct class_146672c60 *)local_188))->ctor(a2);
                        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        *(uint8_t *)&local_188[112] = 1;
                        v22 = v21->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v22 == 0x1fffe) break;
                            v23 = (uint64_t)(uint32_t)v22 << 2;
                            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                            v26 = v22 == v25;
                            if (__builtin_expect(!!(v22 == v25), 0)) {
                                v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                                v28 = v21->f0x28_64 + v23;
                                *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                                v29 = (void *)v21->f0x0_64;
                                if (v29 == NULL) break;
                                v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                                if (v21->f0x18_64 != 0) {
                                    sub_14004c030(v21, v30);
                                }
                                ((struct class_146414ec0 *)((struct class_146414ec0 *)v30))->ctor_9(((struct s_1434f13b0_1 *)(local_188)));
                                v31 = (struct class_146216120 *)sub_140871a00();
                                if (__builtin_expect(!!(v31 != NULL), 0)) {
                                    sub_145ca3af0(((struct s_1403315c0_1 *)(local_78)));
                                    ((struct class_146216120 *)(v31))->ctor(3, ((struct s_1400016d0_33 *)(v30)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                                    sub_140871790(*(uint32_u *)v11, v31);
                                } else {
                                    sub_14139f790(((struct class_146414ec0 *)(v30)));
                                    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                    v33 = ((uint64_t)v30 - v32->f0x0_64) / v32->f0x8_32;
                                    v34 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                                    v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                                    v36 = v32->f0x20_64;
                                    v37 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                                    v38 = v35 & 0x1ffff;
                                    v39 = v35 & 0xfffe0000;
                                    for (;;) {
                                        *(uint32_u *)(v32->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | v39;
                                        v40 = atomic_cas64((uint64_t)&v32->f0x20_64, v36, (v36 & 0xffffffff00000000) + v38 + 0x100000000);
                                        v41 = v36 == v40;
                                        if (v36 != v40) {
                                            v36 = v41 ? v36 : v40;
                                        } else {
                                            break;
                                        }
                                    }
                                    if (v32->f0x18_64 != 0) {
                                        sub_140189080(v32, v30);
                                    }
                                }
                                *(ptr_u *)local_188 = (void *)&g_146672c60;
                                v42 = (struct s_1450cb0e0_0 *)local_110;
                                if (v42 == NULL) goto L_b36;
                                sub_1450cb0e0(v42, &local_110);
                                goto L_b36;
                            }
                            v22 = v26 ? v22 : v25;
                        }
                        __trap("bp");
                    }
                }
            } else {
                v43 = v19->f0x1f0_32;
                if (v43 == 0x1ffff) {
                    v44 = 0;
                } else {
                    v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
                if (v44 != (uint64_t)a2) {
                    v48 = 0;
                    sub_140a42280(a1, v48);
                    sub_144ecf9b0();
                    return;
                }
            }
        L_b36:
            v49 = a1->f0x68_32;
            if (v49 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
                if ((v7->f0x11_8 & 8) == 0) {
                    v50 = 0;
                    sub_140a42280(a1, v50);
                } else if (v7->f0x8e8_64 == 0) {
                    v51 = 0;
                    sub_140a42280(a1, v51);
                } else {
                    v52 = 15;
                    sub_140a42280(a1, v52);
                }
            } else {
                if (v49 < 1) {
                    sub_144ecf9b0();
                    return;
                }
                v53 = (uint64_t)(uint32_t)v49 + 1;
                v54 = 0;
                do {
                    v55 = *(uint64_u *)(((char *)((void *)a1)) + (v53 << 3) + 16);
                    if (v55 != 0) {
                        *(uint64_u *)(local_1d8 + ((int64_t)v54 << 3) + 80) = v55;
                        v54 = v54 + 1;
                    }
                    v53 = v53 - 1;
                } while (v53 > 1);
                if (v54 == 0) {
                    sub_144ecf9b0();
                    return;
                }
                for (;;) {
                    v56 = ((struct s_14467d7f0_49 *)(*(ptr_u *)(local_1d8 + ((int64_t)v54 << 3) + 72)));
                    if ((v56->f0xd0_32 & 0x7ff) == 343) break;
                    v57 = v56->f0x68_32;
                    v54 = v54 - 1;
                    if (v57 < 1) goto continue_b52;
                    v58 = (int64_t)v57 + 1;
                    do {
                        v59 = *(uint64_u *)(((char *)((void *)v56)) + (v58 << 3) + 16);
                        if (v59 != 0) {
                            *(uint64_u *)(local_1d8 + ((int64_t)v54 << 3) + 80) = v59;
                            v54 = v54 + 1;
                        }
                        v58 = v58 - 1;
                    } while (v58 > 1);
                continue_b52:
                    if (v54 == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                }
                v60 = sub_1446901e0(a1);
                v61 = v56->f0x128_32;
                v62 = v61 & 7;
                if ((uint8_t)v60 == 0) {
                    if (v62 == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v63 = v61 & 0xfffffff8;
                } else {
                    if (v62 == 7) {
                        sub_144ecf9b0();
                        return;
                    }
                    v63 = v61 | 7;
                }
                v56->f0x128_32 = v63;
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_144680960(struct class_14665a4f0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140a3a8c0(a1);
    sub_144ecf9b0(); return;
}

void sub_144680980(struct class_14665a4f0 *a1, struct s_144fdb1c0_1 *a2)
{
    struct s_142cef4c0_0 *v1;
    struct s_144680980_32 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    uint128_t local_108;
    uint8_t local_f8[69];
    uint8_t local_b0[125];

    sub_142d4d3f0(a2, ((struct s_14003d350_38 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_f8)));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_f8)), a2);
    *(uint8_t *)&local_b0[74] = *(uint8_t *)&local_b0[74] | 1;
    v1 = (struct s_142cef4c0_0 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    sub_142cef4c0(v1, &local_108, 0.0);
    *(uint128_t *)&local_b0[56] = local_108;
    v2 = (struct s_144680980_32 *)sub_144edcb00(v1);
    *(uint128_t *)&local_f8[48] = *(uint128_t *)v2;
    *(uint64_u *)&local_f8[61] = v2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_b0)), ((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 24)));
    *(uint64_u *)&local_b0[24] = v2->f0x30_64;
    *(uint8_t *)&local_b0[124] = 1;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14154fb00(((struct s_14154fb00_0 *)(local_f8))))), 0);
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b0[48]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_b0[40]);
    }
    *(uint64_u *)&local_b0[48] = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[40]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_f8[32]);
    }
    *(uint64_u *)&local_f8[40] = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[24]));
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)&local_f8[16]);
    }
    *(uint64_u *)&local_f8[24] = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[8]));
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)local_f8);
    }
    return;
}

void sub_144680ac0(struct class_14665a4f0 *a1, struct s_144680ac0_1 *a2)
{
    struct s_143b907d0_0 *v1;
    struct s_144680ac0_32 *v2;
    uint64_t v3;
    void *v4;
    uint32_t v5;
    struct s_1414a6cf0_3 *v6;

    v1 = (struct s_143b907d0_0 *)sub_143b7ac60(a2->f0x9c_32);
    if (v1 != NULL) {
        if (sub_143b907a0(v1, a2) != 0) {
            if ((uint8_t)sub_141461cd0(a2) == 0) {
                sub_140a42280(a1, 2); return;
            }
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        v2 = (struct s_144680ac0_32 *)sub_1452da260(a2);
        if (v2 != NULL && (v2->f0x15cb_8 & 2) != 0) {
            sub_140a42280(a1, 2); return;
        }
        if ((uint8_t)sub_140a38db0(a1, 34, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
            return;
        }
    }
    if ((uint8_t)((struct class_14665a4f0 *)(a1))->vf22(0.0) != 0) {
        return;
    }
    v3 = sub_144f3aef0(a2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 1232);
    v5 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v6 = (struct s_1414a6cf0_3 *)sub_144f200a0(v5);
    sub_1414a6cf0(v4, 52, *(uint32_u *)&g_14abbef40, v6, 0xffffffff);
    return;
}

void sub_144680bc0(struct class_14665a4f0 *a1)
{
    uint32_t v1;

    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14210a9c0(a1, 1);
        sub_140a42280(a1, 2); return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    (void)(atomic_xchg32((uint64_t)&g_149e3f104, v1));
    return;
}

void sub_144680c10(struct class_14665a4f0 *a1)
{
    struct s_144680c10_32 *v1;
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
            ((struct class_14665bec0 *)((struct class_14665bec0 *)v10))->ctor(((struct s_140792d60_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), 0);
            sub_144687e20(((struct class_14665bec0 *)(v10)), (uint8_t)((a1->f0x9f4_32 >> 19) & 1));
            sub_144687e40(((struct class_14665bec0 *)(v10)), (uint8_t)((a1->f0x9f4_32 >> 14) & 1));
            sub_144687e70(((struct class_14665bec0 *)(v10)), (uint8_t)((a1->f0x9f4_32 >> 17) & 1));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144680d00(struct class_14665a4f0 *a1)
{
    struct s_144680d00_32 *v1, *v11;
    uint32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9, v14;
    struct s_144680d00_33 *v6;
    uint32_t v10;
    struct s_144680d00_34 *v12;
    void *v13;
    uint8_t local_1a8[32];
    uint8_t local_188[376];

    v1 = (struct s_144680d00_32 *)a1->f0x10_64;
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_1a8 + ((int64_t)v4 << 3) + 144) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 != 0) {
            do {
                v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1a8 + ((int64_t)v4 << 3) + 136)));
                if (__builtin_expect(!!((v6->f0xd0_32 & 0x7ff) == 2), 1)) {
                    return;
                }
                v7 = v6->f0x68_32;
                v4 = v4 - 1;
                if (v7 < 1) continue;
                v8 = (int64_t)v7 + 1;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_1a8 + ((int64_t)v4 << 3) + 144) = v9;
                        v4 = v4 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
            } while (v4 != 0);
            v3 = 2047;
        }
    }
    v10 = v1->f0x9c_32;
    if ((uint8_t)sub_1407f25c0(v10) != 0) {
        return;
    }
    if ((uint8_t)sub_145464d30(v10) != 0) {
        return;
    }
    if ((uint8_t)sub_140a37660(a1, (v3 & 0xffffffffffffff00) | 1) == 0) {
        if ((uint8_t)sub_140a372b0(a1) == 0) {
            v11 = (struct s_144680d00_32 *)a1->f0x10_64;
            if ((uint8_t)sub_140a36830(a1) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 399) == 0), 0)) {
                    v12 = (struct s_144680d00_34 *)a1->f0x20_64;
                    if (((v12 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                        return;
                    }
                    if ((v12->f0xd0_32 & 0x7ff) != 399) {
                        return;
                    }
                    sub_1411e4d50(((struct class_1464029b0 *)(local_188)), ((struct s_1411e4d50_1 *)(((void * (*)(FD_ANYARGS))sub_145311de0)(a1, 143))));
                    v13 = ((char *)((void *)v12)) + 304;
                    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_188)), ((struct s_14005d3e0_40 *)(v13))) != 0) {
                        return;
                    }
                    sub_140792d60(((struct class_1464029b0 *)(v13)), ((struct s_140792d60_1 *)(local_188)));
                    return;
                }
                if (((uint64_t (*)(FD_ANYARGS))sub_144e58980)(v11->f0x9c_32, 143)   != 0) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
                v14 = 0;
            } else {
                a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
                v14 = 19;
            }
        } else {
            v14 = 16;
        }
    } else {
        v14 = 23;
    }
    sub_140a42280(a1, v14); return;
}

void sub_144680ec0(struct class_14665a4f0 *a1)
{
    struct s_144680ec0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v12;
    uint128_t v11;
    uint128_t local_68;
    uint8_t local_58[21];
    uint8_t local_40[32];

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
            v11 = a1->f0x9f0_32;
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 2528);
            ((struct class_146407490 *)((struct class_146407490 *)v10))->ctor(&local_68, 0, v11, 1);
            v12 = ((char *)(v10)) + 448;
            if (*(uint8_t *)v12 != 3) {
                *(uint8_t *)v12 = 3;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_58)));
            sub_140a3e7d0(a1, ((struct s_14048a690_39 *)(local_58)));
            *(uint64_u *)(((char *)(v10)) + 365) = *(uint64_u *)&local_58[13];
            *(uint128_t *)(((char *)(v10)) + 352) = *(uint128_t *)local_58;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v10)) + 376)), ((struct s_1400028d0_0 *)(local_40)));
            *(uint64_u *)(((char *)(v10)) + 400) = *(uint64_u *)&local_40[24];
            *(uint32_u *)(((char *)(v10)) + 420) = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144680ff0(struct class_14665a4f0 *a1)
{
    struct s_144680ff0_33 *v1;
    uint64_t v2;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144680ff0_33 *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_140d140b0(v1->f0x8_64) != 0) {
            v2 = 2;
            sub_140a42280(a1, v2); return;
        }
    }
    v2 = 0;
    sub_140a42280(a1, v2); return;
}

void sub_144681050(struct class_14665a4f0 *a1)
{
    struct s_144681050_32 *v1;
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
            ((struct class_14665ba80 *)((struct class_14665ba80 *)v10))->ctor(((struct s_140792d60_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144681100(struct class_14665a4f0 *a1)
{
    struct s_144681100_32 *v1, *v9;
    uint32_t v2, v4, v6, v20;
    struct s_144681100_33 *v3;
    struct s_144681100_34 *v5;
    uint64_t v7, v19;
    struct s_144681100_35 *v8;
    struct s_144681100_36 *v10;
    struct s_144681100_37 *v11;
    uint128_t v12, v13, v15, v16;
    float v14;
    struct s_144681100_39 *v17;
    struct s_1401141c0_0 *v18;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144681100_32 *)a1->f0x10_64;
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                v2 = v1->f0x9c_32;
                if ((uint8_t)sub_144e72580(v2) == 0) {
                    return;
                }
                v3 = (struct s_144681100_33 *)sub_145226dc0(v2);
                if (v3 == NULL) {
                    return;
                }
                v4 = v3->f0x664_32;
                if (v4 == 0x1ffff) {
                    return;
                }
                v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
                if ((~v6 & v5->f0x30_32) != 0) {
                    return;
                }
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_140a385b0(a1) != 0), 0)) {
                        v7 = 12;
                        sub_140a42280(a1, v7); return;
                    }
                    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a36a20)(a1, 12)   != 0), 0)) {
                        v7 = 26;
                        sub_140a42280(a1, v7); return;
                    }
                }
                return;
            }
        }
    }
    sub_14210a9c0(a1, 1);
    v8 = (struct s_144681100_35 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(v8 == NULL || ((v1->f0xe8_32 >> 18) & 0xf) - 1 > 4), 1)) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    if ((uint8_t)sub_144f874e0(v1->f0x9c_32) != 0) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    if ((uint8_t)sub_1400825f0(v1) != 0) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    v9 = (struct s_144681100_32 *)a1->f0x10_64;
    v10 = (struct s_144681100_36 *)sub_140a394e0(((struct class_1463e5de0 *)(v9->f0x20_64)), v9->f0x9c_32);
    if (v10 == NULL || v10->f0x118_16 == 0) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    v11 = ((struct s_144681100_37 *)(*(ptr_u *)v10->f0x110_64));
    if (v11 == NULL) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    if ((*(uint32_u *)(v11->f0x10_64 + 28) & 0xfffffffe) != 2) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v12 = v_fsub32x4(local_58, local_48);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = *(float_u *)&g_14a9508bc;
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = (uint128_t)as_u32(v14 * v14);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    v17 = (struct s_144681100_39 *)sub_144ef6110(v1->f0x9c_32);
    if (v17 == NULL) {
        v7 = 22;
        sub_140a42280(a1, v7); return;
    }
    v18 = (struct s_1401141c0_0 *)((void * (*)(FD_ANYARGS))sub_144fc0590)(v8->f0x9c_32, 22);
    if (v18 == NULL) {
        v7 = 22;
        sub_140a42280(a1, v7); return;
    }
    v19 = ((int32_t (*)(FD_ANYARGS))sub_140113ea0)(v17, 22);
    sub_1400f1800(v17->f0x128_32, &local_7c);
    v20 = local_7c;
    local_38 = 0;
    if ((uint32_t)sub_1401141c0(v18, v20, (uint32_t)v19, 0, ((uint64_t)(&local_38))) == 2) {
        v7 = 22;
        sub_140a42280(a1, v7); return;
    }
    v7 = 2;
    sub_140a42280(a1, v7); return;
}

void sub_144681390(struct class_14665a4f0 *a1)
{
    uint8_t v1;
    struct s_144681390_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v12;
    uint32_t v8, v13;
    void *v10, *v11;

    v1 = a1->f0x9f8_64;
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 864)));
    sub_144686e70(a1);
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
            v12 = (v1 & 1) == 0;
            v13 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
            ((struct class_14666eff0 *)((struct class_14666eff0 *)v11))->ctor(sub_144f200a0(v13), v12, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144681470(struct class_14665a4f0 *a1)
{
    uint64_t r15;
    struct s_144681470_33 *v1;
    struct s_144681470_34 *v2, *v35;
    struct s_144681470_35 *v3, *v14, *v15;
    uint8_t v4, v6;
    uint64_t v5, v7, v10, v11, v12, v26, v31, v33, v43;
    struct s_144681470_36 *v8;
    struct s_144681470_37 *v9;
    struct s_142db51a0_0 *v13;
    struct s_144681470_38 *v16;
    struct s_144681470_39 *v17;
    float v18, v21, v23, v40;
    uint128_t v19, v20, v22, v24, v38, v39, v41, v42;
    uint32_t v25, v29, v30;
    struct s_140a51600_1 *v27;
    struct s_144681470_43 *v28;
    struct s_1452e2b10_0 *v32;
    struct s_1452e2b10_0 *v34;
    struct s_144681470_44 *v36;
    struct s_144681470_45 *v37, *v44;
    struct s_144681470_48 *v45;
    struct s_144681470_49 *v46;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[280];
    uint8_t local_158[269];

    v1 = (struct s_144681470_33 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 82) {
        v2 = (struct s_144681470_34 *)a1->f0x10_64;
        v3 = (struct s_144681470_35 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
        v4 = 1;
        v1 = NULL;
    } else {
        v5 = sub_144738e60(v1);
        v2 = (struct s_144681470_34 *)a1->f0x10_64;
        v3 = (struct s_144681470_35 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
        if ((uint8_t)v5 == 0) {
            if (v3 == NULL) goto L_b49;
            if ((uint8_t)sub_14467b2b0(v2, v3) == 0) goto L_b34;
            v6 = 0;
            v4 = 0;
            goto L_b22;
        }
        v4 = 0;
    }
    if ((a1->f0x9f5_8 & 0x10) != 0) {
        v7 = 34;
        sub_140a42280(a1, v7); return;
    }
    v8 = (struct s_144681470_36 *)sub_144e63d10(v2->f0x9c_32);
    if (v8 != NULL && (v8->f0x234_8 & 0x40) != 0) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    v9 = (struct s_144681470_37 *)sub_14526f740(v2);
    if (v9 != NULL && (v9->f0x33_8 & 0x40) != 0) {
        v7 = 2;
        sub_140a42280(a1, v7); return;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_144dc0540(v2, 0) != 0) {
            v10 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            r15 = ((uint64_t)(sub_14026a8d0(v2, 0, 0, v10)));
            v11 = ((uint64_t)(sub_14026a8d0(v3, 0, 0, v10)));
            if (v11 == 0 || v11 != r15) {
                v7 = 2;
                sub_140a42280(a1, v7); return;
            }
        }
        if ((uint8_t)sub_14467b2b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3) == 0) goto L_b31;
        v6 = 1;
    L_b22:
        if (sub_144dd7510(v3->f0x9c_32) != 0) {
            *(ptr_u *)local_2a8 = local_158;
            *(ptr_u *)&local_2a8[8] = (void *)sub_144686e20;
            *(ptr_u *)local_158 = v2;
            *(ptr_u *)&local_158[8] = v3;
            *(ptr_u *)&local_2a8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2a8)));
        }
        if (v6 != 0) {
            if (sub_144dd7510(v2->f0x9c_32) == 0) {
                if ((uint8_t)sub_140a3a520(a1) != 0) {
                    if ((uint8_t)sub_140a51e90(a1) != 0) {
                        v12 = 11;
                        sub_140a42280(a1, v12);
                        return;
                    }
                }
            } else if ((uint8_t)sub_140a51e90(a1) != 0) {
                v12 = 9;
                sub_140a42280(a1, v12);
                return;
            }
        L_b31:
            if ((uint8_t)sub_141147520(v3, 1) == 0) {
                v12 = 2;
                sub_140a42280(a1, v12);
                return;
            }
            if ((uint8_t)sub_1416deaf0(v2, v3->f0x9c_32) == 0) {
                v12 = 2;
                sub_140a42280(a1, v12);
                return;
            }
        }
        if (v4 != 0) {
            v4 = 1;
        } else {
        L_b34:
            if (__builtin_expect(!!((uint8_t)sub_144754610(v1, v3) == 0), 1)) {
                v13 = (struct s_142db51a0_0 *)sub_145311f50(v2->f0x9c_32);
                if (v13 == NULL) {
                    v4 = 0;
                } else {
                    v14 = (struct s_144681470_35 *)sub_142db5230(v13);
                    if (v14 == NULL) {
                        v4 = 0;
                    } else if ((uint8_t)sub_144754610(v1, v14) != 0) {
                        sub_144754370(v1, v14);
                        v4 = 0;
                    } else {
                        v4 = 0;
                    }
                }
            } else {
                v15 = v3;
                sub_144754370(v1, v15);
                v4 = 0;
            }
        }
        v16 = (struct s_144681470_38 *)sub_144dd7510(v3->f0x9c_32);
        if (v16 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_141bab4e0(v16->f0x9c_32, *(uint32_u *)&g_14a950660) == 0), 1)) {
                v17 = (struct s_144681470_39 *)sub_144fcdf30(v2);
                if (v17 != NULL) {
                    if ((uint8_t)sub_140f4db90(v17->f0xaca0_32) != 0) goto L_b48;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = a1->f0x828_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                a1->f0x828_f32 = v18;
                if (v18 > *(float_u *)&g_14a94b8a0) {
                    sub_14156dcf0(((struct s_140a4e4b0_38 *)(v3)), 3, 0, v2, 0);
                }
            }
        }
    }
L_b48:
    if (__builtin_expect(!!(v4 == 0), 1)) {
    L_b49:
        if ((a1->f0xca_8 & 1) == 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_2d8, 0);
            local_2f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_2f8, &local_2e8);
            v19 = v_fsub32x4(local_2e8, local_2d8);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = *(float_u *)&g_14a9508bc;
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v21 + v21;
            v24 = (uint128_t)as_u32(v23 * v23);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
            v25 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 == 0x1ffff) {
                v27 = NULL;
            } else {
                v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v28 == NULL) {
                    v27 = NULL;
                } else {
                    v29 = v28->f0x30_32;
                    v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                    v27 = (struct s_140a51600_1 *)((((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64 : 0);
                }
            }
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
            sub_140a51600(((struct class_1466e4b68 *)(local_158)), v27);
            sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), v2, ((struct s_1400028d0_0 *)(local_158)));
            a1->f0x540_32 = 0xf53bd1df;
            a1->f0x544_8 = 1;
            sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 864)), local_2a8, 0x5ac5ee48);
            *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
            *(uint32_u *)&local_2a8[268] = 0;
            v31 = *(uint64_u *)&local_2a8[272];
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)&local_2a8[264] = 0;
            *(uint64_u *)&local_2a8[272] = 0;
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
            if (v32 != NULL) {
                sub_1452e2b10(v32, *(uint16_u *)&local_2a8[248]);
            }
            v33 = *(uint64_u *)&local_158[256];
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v34 == NULL) {
                return;
            }
            sub_1452e2b10(v34, *(uint16_u *)&local_158[232]);
            return;
        }
    }
    v35 = (struct s_144681470_34 *)a1->f0x10_64;
    v36 = (struct s_144681470_44 *)sub_140a394e0(((struct class_1463e5de0 *)(v35->f0x20_64)), v35->f0x9c_32);
    if (v36 != NULL) {
        if (v36->f0x118_16 != 0) {
            v37 = ((struct s_144681470_45 *)(*(ptr_u *)v36->f0x110_64));
            if (v37 != NULL && (*(uint32_u *)(v37->f0x10_64 + 28) & 0xfffffffe) == 2) {
                if (__builtin_expect(!!((uint8_t)sub_144686e40(a1) == 0), 1)) {
                    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_2b8, 0);
                    local_308 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_308, &local_2c8);
                    v38 = v_fsub32x4(local_2c8, local_2b8);
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = *(float_u *)&g_14a9508bc;
                    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v42 = (uint128_t)as_u32(v40 * v40);
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) == 0) {
                            ((__regs_t (*)(FD_ANYARGS))sub_140a36e70)(a1,   &v43);
                            if ((uint8_t)v43 == 0) goto L_b73;
                            a1->f0x9f9_8 = a1->f0x9f9_8 | 4;
                            v12 = 27;
                            sub_140a42280(a1, v12);
                            return;
                        }
                    }
                    if ((uint8_t)sub_140a50180(a1) != 0) {
                        a1->f0x9fc_8 = a1->f0x9fc_8 | 4;
                        v12 = 8;
                        sub_140a42280(a1, v12);
                        return;
                    }
                }
            }
        L_b73:
            if (v36->f0x118_16 != 0) {
                v44 = ((struct s_144681470_45 *)(*(ptr_u *)v36->f0x110_64));
                if (v44 != NULL && (*(uint32_u *)(v44->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b77;
            }
        }
        if (*(int8_t *)(v36->f0x10_64 + 849) > -1) goto L_b80;
    }
L_b77:
    v45 = (struct s_144681470_48 *)sub_144edb7b0(v2->f0x9c_32);
    if (v45 == NULL) {
        sub_14210a9c0(a1, 1);
    } else {
        v45->f0x1c98_32 = 0;
        sub_14210a9c0(a1, 1);
    }
L_b80:
    v46 = (struct s_144681470_49 *)sub_144dd7540(v2->f0x9c_32);
    if (v46 != NULL && (v46->f0x10_8 & 0x20) != 0 && v46->f0x898_64 != 0) {
        v12 = 9;
        sub_140a42280(a1, v12);
        return;
    }
    if ((uint8_t)sub_140a3c120(a1, v2) != 0) {
        v12 = 6;
        sub_140a42280(a1, v12);
        return;
    }
    if ((uint8_t)sub_140a3a100(a1, v2) == 0) {
        v12 = 2;
        sub_140a42280(a1, v12);
        return;
    }
    v12 = 20;
    sub_140a42280(a1, v12);
    return;
}

void sub_144681c30(struct class_14665a4f0 *a1)
{
    struct s_144681c30_33 *v1;
    struct s_144681c30_34 *v2;
    uint8_t v3;
    void *v4;
    struct s_144681c30_32 *v5;
    uint64_t v6, v10;
    uint32_t v7;
    struct s_144681c30_35 *v8;
    struct s_144edb730_0 *v9;

    a1->f0x9fb_8 = a1->f0x9fb_8 | 1;
    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 100) == 0) {
        a1->f0x9f8_8 = a1->f0x9f8_8 & 0xfe;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
        ((uint64_t (*)(FD_ANYARGS))sub_1416287d0)(((char *)((void *)a1)) + 864, 100);
        v1 = (struct s_144681c30_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = (struct s_144681c30_34 *)sub_145451dc0(v1);
            v3 = v2->f0x450_8;
            if ((v3 & 0x10) != 0) {
                if ((v3 & 8) != 0) goto L_b12;
                v4 = ((char *)((void *)v2)) + 584;
            } else {
                v4 = (void *)sub_140a404f0(v2->f0x344_32);
                if (v4 == NULL) goto L_b12;
            }
            if ((*(uint8_t *)(((char *)(v4)) + 67) & 0x40) != 0 && (*(uint8_t *)(((char *)(v4)) + 50) & 8) != 0) {
                sub_142107db0(((struct s_140439100_0 *)(a1)), v1->f0x1690_32);
            }
        }
    }
L_b12:
    v5 = (struct s_144681c30_32 *)a1->f0x10_64;
    v6 = sub_144ef6160(v5);
    v7 = v5->f0x9c_32;
    if ((uint8_t)v6 == 0) {
        if ((uint8_t)sub_140a395a0(v7) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144db7b20(v7) != 0), 0)) {
        return;
    }
    v8 = (struct s_144681c30_35 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v8 == NULL) {
        return;
    }
    if ((int32_t)sub_140baa060(v8) > 2) {
        return;
    }
    v9 = (struct s_144edb730_0 *)sub_144fa1860(v5->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = (uint32_t)sub_144edb730(v9, 100);
    }
    if ((uint8_t)sub_141147520(v8, v10) != 0) {
        if ((uint8_t)sub_1416deaf0(v5, v8->f0x9c_32) != 0) {
            return;
        }
    }
    sub_14156dcf0(((struct s_140a4e4b0_38 *)(v8)), 3, 0, v5, 0);
    return;
}

void sub_144681da0(struct class_14665a4f0 *a1)
{
    void *v1, *v27, *v28;
    struct s_144681da0_33 *v2;
    struct s_144681da0_34 *v3;
    uint32_t v4, v10, v25;
    struct s_144681da0_35 *v5;
    bool v6, v24;
    uint8_t v7, v9;
    struct s_144681da0_36 *v8;
    uint64_t v11, v12, v14, v20, v21, v22, v23, v26;
    struct s_144681da0_38 *v13;
    struct s_144681da0_39 *v15;
    struct s_144681da0_40 *v16;
    struct s_140f204e0_0 *v17;
    int32_t v18;
    struct s_144681da0_42 *v19;
    uint32_t local_47c;
    uint8_t local_478[128];
    uint8_t local_3f8[788];
    uint8_t local_c8[128];

    v1 = ((char *)((void *)a1)) + 2632;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(v1)));
    v2 = (struct s_144681da0_33 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(sub_144f200a0(v2->f0x48_32) == 0), 1)) {
        return;
    }
    v3 = (struct s_144681da0_34 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_144681da0_35 *)sub_140a394e0(((struct class_1463e5de0 *)(v3->f0x20_64)), v4);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v8 = (struct s_144681da0_36 *)v5->f0x10_64;
        v9 = 1;
        v10 = v8->f0x350_32 & 0x200000;
        v7 = v10 >> 21;
        if (((v8->f0x348_32 & 0x800000) | v10) != 0) goto L_b19;
    }
    v11 = ((uint64_t)(sub_144f3a1d0(v4)));
    v12 = ((uint64_t)(sub_1450e1520(v4)));
    if (((v11 == 0) | (v12 == 0)) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_47c = 1;
        v13 = (struct s_144681da0_38 *)sub_142563ab0(v3, ((void *)(&g_1466cea40)), 0, &local_47c);
        if (v13 == NULL) {
            return;
        }
        if (!v6 && (*(uint8_t *)(v5->f0x10_64 + 840) & 0x10) != 0) {
            v14 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v11 + 5136)), 0)));
            if (v14 != 0) {
                *(uint128_u *)v1 = *(uint128_u *)(v14 + 8);
            }
        }
        *(uint64_u *)local_3f8 = 0x300000002;
        *(uint32_u *)&local_3f8[8] = 0;
        *(uint8_t *)&local_3f8[12] = 0;
        *(uint16_u *)&local_3f8[13] = 257;
        *(uint32_u *)&local_3f8[15] = 0;
        *(uint16_u *)&local_3f8[19] = 0;
        *(uint128_u *)&local_3f8[24] = 0;
        *(uint64_u *)&local_3f8[40] = 0;
        sub_140a4ab00(((void *)(v12 + 16)), ((char *)((void *)v13)) + 32, 0, ((struct s_140532b80_3 *)(local_3f8)));
        v15 = (struct s_144681da0_39 *)v13->f0x78_64;
        if (v15 == NULL) {
            v7 = 0;
        } else {
            v16 = (struct s_144681da0_40 *)v15->f0x28_64;
            if (v16 == NULL) {
                v7 = 0;
            } else {
                v7 = (*(uint8_t *)(v16->f0x10_64 + 850) & 0x20) >> 5;
            }
        }
        a1->f0x9f8_8 = a1->f0x9f8_8 | 4;
    }
    v9 = 0;
L_b19:
    sub_1446866a0(a1);
    v17 = (struct s_140f204e0_0 *)sub_144dd79f0(v3->f0x9c_32);
    if (v17 != NULL) {
        sub_140f204e0(v17);
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3f8))->ctor();
    if (*(uint32_u *)&local_3f8[64] != 1) {
        *(uint32_u *)&local_3f8[64] = 1;
    }
    sub_1411e4d50(((struct class_1464029b0 *)(local_478)), ((struct s_1411e4d50_1 *)(v2)));
    *(uint128_t *)&local_478[112] = 0;
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_478)), ((struct s_14005d3e0_40 *)(local_c8))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(local_c8)), ((struct s_140792d60_1 *)(local_478)));
        *(uint128_t *)&local_c8[112] = *(uint128_t *)&local_478[112];
    }
    if (v7 == 0) {
        if (v9 == 0) {
            if (*(uint8_t *)&local_3f8[304] == 0) {
                *(uint8_t *)&local_3f8[304] = 1;
            }
            v18 = *(uint32_u *)&local_3f8[784];
            if (v18 >= 0) {
                *(uint32_u *)&local_3f8[784] = (uint32_t)v18 | 0x80000000;
            }
        }
    } else if (*(uint8_t *)&local_3f8[328] == 0) {
        *(uint8_t *)&local_3f8[328] = 1;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v28);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v28))->ctor(((struct s_141416500_1 *)(local_3f8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v28)), 0);
            return;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
}

void sub_1446820f0(struct class_14665a4f0 *a1)
{
    struct s_1446820f0_32 *rbx;
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v14, v15;
    struct s_1446820f0_33 *v5;
    struct s_1446820f0_32 *v9;
    struct s_1446820f0_35 *v10;
    void *v11, *v13;
    uint8_t v12;
    uint8_t local_158[32];
    uint8_t local_138[128];

    v1 = a1->f0x68_32;
    if (v1 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                if (v1 >= 1) {
                    v2 = (uint64_t)(uint32_t)v1 + 1;
                    v3 = 0;
                    do {
                        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
                        if (v4 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 32) = v4;
                            v3 = v3 + 1;
                        }
                        v2 = v2 - 1;
                    } while (v2 > 1);
                    if (v3 != 0) {
                        for (;;) {
                            v5 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_158 + ((int64_t)v3 << 3) + 24)));
                            if ((v5->f0xd0_32 & 0x7ff) == 18) break;
                            v6 = v5->f0x68_32;
                            v3 = v3 - 1;
                            if (v6 < 1) goto continue_b16;
                            v7 = (int64_t)v6 + 1;
                            do {
                                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                                if (v8 != 0) {
                                    *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 32) = v8;
                                    v3 = v3 + 1;
                                }
                                v7 = v7 - 1;
                            } while (v7 > 1);
                        continue_b16:
                            if (v3 == 0) goto L_b29;
                        }
                        v9 = (struct s_1446820f0_32 *)sub_142c32c10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        if (v9 != NULL) {
                            if ((uint8_t)sub_1402a1a00(v5, 31) == 0 || v9->f0x398_8 != 1) {
                                rbx = v9;
                            } else {
                                sub_142c39af0(v5, 31);
                                rbx = v9;
                            }
                        }
                    }
                }
            L_b29:
                sub_1446862a0(a1);
                if ((a1->f0x9f8_8 & 4) != 0) {
                    return;
                }
                v10 = (struct s_1446820f0_35 *)a1->f0x20_64;
                if (((v10 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v10->f0xd0_32 & 0x7ff) != 18) {
                    return;
                }
                v11 = (void *)sub_142c32c10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                if (v11 == NULL) {
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 175))(v11)   != 0) {
                    v12 = 1;
                } else {
                    v12 = ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 174))(v11);
                }
                v13 = ((char *)(v11)) + 336;
                sub_1410975e0(((struct class_1464029b0 *)(local_138)), ((struct s_1404e9720_34 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1)))))));
                if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v13)), ((struct s_14005d3e0_40 *)(local_138))) == 0) {
                    sub_1411e4d50(((struct class_1464029b0 *)(local_138)), ((struct s_1411e4d50_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))));
                    *(uint128_t *)&local_138[112] = 0;
                    VCALL(v11, 133)(v11, local_138);
                }
                if (v12 == 0) {
                    return;
                }
                if ((uint8_t)sub_140a39f20(a1) != 0) {
                    return;
                }
                if ((uint8_t)sub_140a3a100(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                    v14 = 20;
                    sub_140a42280(a1, v14);
                    return;
                }
                return;
            }
        }
    }
    if (a1->f0xa48_64 != 0 && a1->f0xa50_64 != 0) {
        v15 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v15 != 0) {
            *(uint64_u *)local_138 = 0x300000002;
            *(uint8_t *)&local_138[12] = 0;
            *(uint32_u *)&local_138[8] = 0;
            *(uint16_u *)&local_138[13] = 257;
            *(uint32_u *)&local_138[15] = 0;
            *(uint16_u *)&local_138[19] = 0;
            *(uint128_u *)&local_138[24] = 0;
            *(uint64_u *)&local_138[40] = 0;
            if ((uint8_t)sub_140a4ab00(((void *)(v15 + 16)), ((char *)((void *)a1)) + 2632, 0, ((struct s_140532b80_3 *)(local_138))) != 0) {
                v14 = 0;
                sub_140a42280(a1, v14);
                return;
            }
        }
    }
    sub_14210a9c0(a1, 1);
    v14 = 0;
    sub_140a42280(a1, v14);
    return;
}

void sub_1446823a0(struct class_14665a4f0 *a1)
{
    uint64_t v1, v2;
    struct s_1446823a0_33 *v3;

    a1->f0x9f8_8 = a1->f0x9f8_8 & 0xfb;
    a1->f0x814_32 = 0;
    v1 = a1->f0x10_64 + 156;
    v2 = ((uint64_t)(sub_1451cada0(*(uint32_u *)v1)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1446823a0_33 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v2 + 5136)), 0);
    if (v3 != NULL) {
        if ((v3->f0x11c8_8 & 2) != 0) {
            if ((uint8_t)sub_140a394c0(*(uint32_u *)v1) == 0) {
                sub_141834a10(v3); return;
            }
        }
    }
    return;
}

void sub_144682410(struct class_14665a4f0 *a1)
{
    uint64_t v1, v3, v10, v11, v12, v13, v16;
    uint32_t v2, v5, v15;
    struct s_144682410_33 *v4;
    struct s_144682410_34 *v6;
    struct s_144682410_35 *v7;
    struct s_14179f7e0_1 *v8;
    struct s_144682410_36 *v9;
    bool v14;
    void *v17, *v18;
    uint8_t local_3d8[652];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_144f3a1d0(v2)));
    v4 = (struct s_144682410_33 *)sub_1450e1520(v2);
    if (v4 == NULL) {
        v5 = 3;
    } else {
        v6 = (struct s_144682410_34 *)v4->f0x88_64;
        if (v6 == NULL) {
            v5 = 3;
        } else {
            v7 = (struct s_144682410_35 *)v6->f0x20_64;
            if (v7 == NULL) {
                v5 = 3;
            } else if (v3 == 0) {
                v5 = 3;
            } else {
                v8 = (struct s_14179f7e0_1 *)v7->f0x28_64;
                if (v8 == NULL) {
                    v5 = 3;
                } else if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v3 + 5136)), 0, 1) != 0) {
                    v5 = 3;
                } else if ((uint8_t)sub_14179f7e0(((struct class_146396d00 *)(((char *)(sub_1450ab0d0(*(uint32_u *)v1))) + 400)), v8) != 0) {
                    v5 = 1;
                } else {
                    v5 = 3;
                }
            }
        }
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3d8))->ctor();
    if (*(uint8_t *)&local_3d8[624] == 0) {
        *(uint8_t *)&local_3d8[624] = 1;
    }
    if (*(uint32_u *)&local_3d8[648] != v5) {
        *(uint32_u *)&local_3d8[648] = v5;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v18))->ctor(((struct s_141416500_1 *)(local_3d8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_144682570(struct class_14665a4f0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 18) == 0) {
        return;
    }
    sub_140a42280(a1, 0); return;
}

void sub_1446825a0(struct class_14665a4f0 *a1)
{
    struct s_1446825a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12;
    void *v9, *v10;
    struct s_1446825a0_33 *v11;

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
            ((struct class_14665b660 *)((struct class_14665b660 *)v10))->ctor(((struct s_140792d60_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            a1->f0xa08_32 = 0;
            v11 = (struct s_1446825a0_33 *)a1->f0x10_64;
            v12 = v11->f0x9c_32;
            if ((uint8_t)sub_144e725b0(v12) != 0) {
                if ((uint8_t)sub_1436003b0(v12, 26) != 0) {
                    sub_142b840f0(v11, 0); return;
                }
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144682690(struct class_14665a4f0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_140a385b0(a1) != 0) {
        v1 = 12;
        sub_140a42280(a1, v1); return;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v2, 12)   == 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f874e0)(v2, 12)   == 0) {
            if ((uint8_t)sub_140a37660(a1, 1) != 0) {
                v1 = 23;
                sub_140a42280(a1, v1); return;
            }
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a372b0)(a1, 23)   != 0) {
                v1 = 16;
                sub_140a42280(a1, v1); return;
            }
            if ((uint8_t)sub_140a368b0(a1, 1, *(uint32_u *)&g_14a9508bc, 1) != 0) {
                v1 = 8;
                sub_140a42280(a1, v1); return;
            }
            ((void (*)(FD_ANYARGS))sub_144684330)(a1, 8);
            if ((uint8_t)sub_140a36a20(a1) == 0) {
                if ((uint8_t)sub_140a37150(a1, 1, 0) != 0) {
                    return;
                }
                if ((uint8_t)sub_140a3a100(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                    v1 = 20;
                    sub_140a42280(a1, v1); return;
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140a36a00)(*(uint32_u *)(a1->f0x10_64 + 156), 20)   != 0) {
                    v1 = 5;
                    sub_140a42280(a1, v1); return;
                }
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a3f6e0)(a1, 5)   != 0) {
                    a1->f0x9f8_8 = a1->f0x9f8_8 | 0x80;
                    v1 = 27;
                    sub_140a42280(a1, v1); return;
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x68_32 == 0 || a1->f0x20_64 == 0), 0)) {
        v1 = 2;
    } else if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 395) == 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a36ab0)(a1, 139)   != 0) {
            return;
        }
        v1 = 2;
    } else {
        v1 = 2;
    }
    sub_140a42280(a1, v1); return;
}

int32_t sub_1446827f0(struct class_14665a4f0 *a1)
{
    struct s_140a50d20_0 *v1;
    void *v2, *v37, *v38, *v41, *v44, *v59, *v71;
    uint64_t v3, v10, v22, v30, v31, v32, v33, v36, v42, v43, v52, v53, v54, v55, v58, v63, v64, v65,
        v66, v67, v70, v74;
    uint32_t v4, v8, v11, v14, v16, v19, v21, v25, v26, v27, v35, v48, v57, v61, v69, v72, v73, v76;
    uint16_t v5, v40;
    int8_t v6;
    struct s_1446827f0_32 *v7, *v13, *v18;
    struct s_1446827f0_33 *v9;
    struct s_1446827f0_34 *v12;
    struct s_1446827f0_35 *v15;
    struct s_14109b1e0_0 *v17;
    struct s_14529f360_0 *v20;
    struct s_1450caf90_0 *v23;
    struct s_1446827f0_45 *v24;
    struct class_1466dfb70 *v28;
    struct s_1446827f0_47 *v29;
    bool v34, v56, v68;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v45;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1446827f0_37 *v49;
    struct class_14665a9a0 *v50, *v60;
    struct s_1446827f0_39 *v51;
    struct s_145224ba0_1 *v62;
    struct s_1446827f0_42 *v75;
    struct s_141773e80_1 *v77;
    uint8_t local_928[16];
    uint8_t local_918[16];
    uint8_t local_908[16];
    uint8_t local_8f8[766];
    uint64_t local_548;
    uint8_t local_540[256];
    uint64_t local_430;
    uint8_t local_420[756];
    uint8_t local_c0[144];

    if (((uint32_t)a1->f0x9f8_16 & 0x480) != 0) {
        sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 864)));
        sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 1360)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
        v1 = ((struct s_140a50d20_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
        v2 = (void *)sub_140a50d20(v1, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
        if (v2 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
        } else {
            if ((int8_t)a1->f0x14c_8 < 0) {
                v3 = sub_140a3fad0(v2, 3);
                v4 = *(uint32_u *)&g_14a950b4c;
                if ((uint32_t)v3 >= v4) {
                    if ((uint32_t)sub_140a3fad0(v2, 4) >= v4) goto L_14468286f;
                }
                if (a1->f0x990_32 != -1) {
                    a1->f0x990_32 = 0xffffffff;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                return 0;
            }
        L_14468286f:
            v5 = a1->f0x9f8_64;
            if ((int8_t)v5 < 0) {
                sub_1456e80c0(v2, 2, 0);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
            } else if ((v5 >> 10) & 1) {
                sub_1456e80c0(v2, 3, ((void *)(a1->f0x10_64)));
                v6 = a1->f0x14c_8;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                if (v6 >= 0) {
                    v7 = (struct s_1446827f0_32 *)a1->f0x10_64;
                    if (v7 != NULL) {
                        v8 = v7->f0x9c_32;
                        v9 = (struct s_1446827f0_33 *)sub_144f3a1d0(v8);
                        v10 = ((uint64_t)(sub_1450e1520(v8)));
                        if (((v10 == 0) | (v9 == NULL)) == 0) {
                            if ((uint8_t)sub_1419dc990(((void *)(v9->f0x1488_64)), v9->f0x1490_16) == 0) {
                                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                                    return 2;
                                }
                                v11 = v7->f0x9c_32;
                                if (sub_1404dd470(v11) != 0) {
                                    v12 = (struct s_1446827f0_34 *)sub_1406d91a0(v11, 0xdb21ac8c);
                                    if (v12 != NULL) {
                                        if (v12->f0x20_64 != 0 && v12->f0x28_64 != 0) {
                                            *(uint32_u *)&local_8f8[8] = 0;
                                            *(uint8_t *)&local_8f8[12] = 0;
                                            *(uint16_u *)&local_8f8[13] = 257;
                                            *(uint64_u *)local_8f8 = 0x300000000;
                                            *(uint32_u *)&local_8f8[15] = 0;
                                            *(uint16_u *)&local_8f8[19] = 0;
                                            *(uint128_u *)&local_8f8[24] = 0;
                                            *(uint64_u *)&local_8f8[40] = 0;
                                            sub_140a4ab00(((void *)(v10 + 16)), ((char *)((void *)v12)) + 32, 0, ((struct s_140532b80_3 *)(local_8f8)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
            }
        }
        v13 = (struct s_1446827f0_32 *)a1->f0x10_64;
        v14 = v13->f0x9c_32;
        v15 = (struct s_1446827f0_35 *)sub_140a394e0(((struct class_1463e5de0 *)(v13->f0x20_64)), v14);
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x10_64 + 840);
            v17 = (struct s_14109b1e0_0 *)sub_140876c40(v14);
            if ((v16 >> 16) & 1) {
                sub_141508900(v17, 68, 5, ((char *)((void *)a1)) + 2156, 0);
            } else {
                sub_140c456c0(v17, 48, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)), 0, 35);
            }
        }
    }
    v18 = (struct s_1446827f0_32 *)a1->f0x10_64;
    v19 = v18->f0x9c_32;
    v20 = (struct s_14529f360_0 *)sub_144dd79f0(v19);
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        *(uint128_u *)local_928 = *(uint128_u *)&g_14a954e50;
        if ((a1->f0x14d_8 & 1) != 0) {
            *(uint64_u *)&local_928[8] = 0x500000002;
            *(uint64_u *)local_928 = 0x3f00000041100000;
            a1->f0x9fd_8 = a1->f0x9fd_8 | 0x10;
        }
        v21 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 == 0x1ffff) {
            v23 = NULL;
        } else {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v24 == NULL) {
                v23 = NULL;
            } else {
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
                v23 = (struct s_1450caf90_0 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64 : 0);
            }
        }
        ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_8f8))->ctor(((struct s_140007b80_0 *)(local_928)), v23);
        *(uint32_u *)&local_8f8[756] = 0;
        *(uint8_t *)&local_540[33] = *(uint8_t *)&local_540[33] | 1;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8f8)), 0x37e3747d);
        *(uint8_t *)&local_8f8[765] = 0;
        *(uint16_u *)&local_540[254] = 1;
        v27 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        sub_145302dc0(local_540, ((struct s_1400016d0_33 *)(sub_144f200a0(v27))));
        if ((int8_t)a1->f0x14c_8 <= -1) {
            *(uint8_t *)&local_540[253] = 1;
            *(uint64_u *)&local_540[232] = 0xbf00000000000000;
            *(uint64_u *)&local_540[240] = 0;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_420))->ctor_3();
        v28 = ((struct class_1466dfb70 *)(*(ptr_u *)&local_420[72]));
        if (v28 != NULL) {
            v28->vt->vf0(v28, 1);
            *(uint64_u *)&local_420[72] = 0;
        }
        if (*(uint32_u *)&local_420[752] != 12) {
            *(uint32_u *)&local_420[752] = 12;
        }
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0xfffffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0xffffff) | (v30 & 0xffffffff00000000);
            v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
            v34 = v30 == v33;
            if (v30 == v33) {
                v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                v36 = v29->f0x28_64 + v31;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                v37 = (void *)v29->f0x0_64;
                if (v37 == NULL) break;
                v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                if (__builtin_expect(!!(v29->f0x18_64 != 0), 0)) {
                    sub_14004c030(v29, v38);
                }
                ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v38))->ctor_2(((struct s_14589af30_1 *)(local_8f8)));
                if (*(uint64_u *)&local_420[72] != (uint64_t)v38) {
                    *(ptr_u *)&local_420[72] = v38;
                    *(uint8_t *)&local_420[80] = 0;
                }
                sub_140f20540(v20, ((struct class_1461bf888 *)(local_c0)), ((struct class_14641c458 *)(local_420)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2384)), ((struct class_1461bf888 *)(local_c0)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_420))->dtor();
                *(ptr_u *)local_8f8 = (void *)&g_1466dfb70;
                v39 = (struct s_1450cb0e0_0 *)local_430;
                if (v39 != NULL) {
                    sub_1450cb0e0(v39, &local_430);
                }
                local_430 = 0;
                *(ptr_u *)local_8f8 = (void *)&g_1466e1680;
                v40 = *(uint16_u *)&local_540[18];
                if (v40 != 0) {
                    v41 = *(ptr_u *)&local_540[8];
                    v42 = (uint32_t)v40 << 3;
                    v43 = 0;
                    do {
                        v44 = ((char *)(v41)) + v43;
                        v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)v44));
                        if (__builtin_expect(!!(v45 != NULL), 0)) {
                            sub_1450cb0e0(v45, v44);
                        }
                        v43 = v43 + 8;
                        *(uint64_u *)v44 = 0;
                    } while (v42 != v43);
                    if (v41 != NULL) {
                        sub_144d9c130(((uint64_t)(v41)));
                    }
                }
                v46 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
                if (v46 != NULL) {
                    sub_1450cb0e0(v46, local_540);
                }
                *(uint64_u *)local_540 = 0;
                v47 = (struct s_1450cb0e0_0 *)local_548;
                if (v47 != NULL) {
                    sub_1450cb0e0(v47, &local_548);
                }
                v18 = (struct s_1446827f0_32 *)a1->f0x10_64;
                v48 = v18->f0x9c_32;
                goto L_b27;
            }
            v30 = v34 ? v30 : v33;
        }
        __trap("bp");
    }
    v48 = v19;
L_b27:
    v49 = (struct s_1446827f0_37 *)sub_140a394e0(((struct class_1463e5de0 *)(v18->f0x20_64)), v48);
    if (v49 == NULL || (*(uint8_t *)(v49->f0x10_64 + 840) & 0x10) == 0) {
        v50 = NULL;
    } else {
        v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v52 = v51->f0x20_64;
        if ((a1->f0x9f8_32 >> 10) & 1) {
            for (;;) {
                if ((uint32_t)v52 == 0x1fffe) {
                    __trap("bp");
                }
                v53 = (uint64_t)(uint32_t)v52 << 2;
                v54 = (*(uint32_u *)(v51->f0x28_64 + v53) & 0x1ffff) | (v52 & 0xffffffff00000000);
                v55 = atomic_cas64((uint64_t)&v51->f0x20_64, v52, v54);
                v56 = v52 == v55;
                if (v52 != v55) {
                    v52 = v56 ? v52 : v55;
                } else {
                    break;
                }
            }
            v57 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
            v58 = v51->f0x28_64 + v53;
            *(uint32_u *)v58 = *(uint32_u *)v58 | v51->f0x30_32;
            v59 = (void *)v51->f0x0_64;
            if (v59 == NULL) {
                __trap("bp");
            }
            v60 = ((struct class_14665a9a0 *)(((char *)(v59)) + v51->f0x8_32 * (uint32_t)v52));
            if (v51->f0x18_64 != 0) {
                sub_14004c030(v51, v60);
            }
            sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), local_918, 0);
            v61 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
            v62 = (struct s_145224ba0_1 *)sub_144f200a0(v61);
            v63 = (uint64_t)local_918;
            v64 = 7;
            v50 = v60;
        } else {
            for (;;) {
                if ((uint32_t)v52 == 0x1fffe) {
                    __trap("bp");
                }
                v65 = (uint64_t)(uint32_t)v52 << 2;
                v66 = (*(uint32_u *)(v51->f0x28_64 + v65) & 0x1ffff) | (v52 & 0xffffffff00000000);
                v67 = atomic_cas64((uint64_t)&v51->f0x20_64, v52, v66);
                v68 = v52 == v67;
                if (v52 != v67) {
                    v52 = v68 ? v52 : v67;
                } else {
                    break;
                }
            }
            v69 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
            v70 = v51->f0x28_64 + v65;
            *(uint32_u *)v70 = *(uint32_u *)v70 | v51->f0x30_32;
            v71 = (void *)v51->f0x0_64;
            if (v71 == NULL) {
                __trap("bp");
            }
            v60 = ((struct class_14665a9a0 *)(((char *)(v71)) + v51->f0x8_32 * (uint32_t)v52));
            if (v51->f0x18_64 != 0) {
                sub_14004c030(v51, v60);
            }
            sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), local_908, 0);
            v72 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
            v62 = (struct s_145224ba0_1 *)sub_144f200a0(v72);
            v63 = (uint64_t)local_908;
            v64 = 1;
            v50 = v60;
        }
        ((struct class_14665a9a0 *)(v60))->ctor_2(v64, v62, ((void *)(v63)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v50)), 0);
    v73 = a1->f0x14c_32;
    a1->f0x150_32 = v73;
    a1->f0x148_32 = v73;
    v74 = a1->f0x10_64 + 156;
    v75 = (struct s_1446827f0_42 *)sub_145311f50(*(uint32_u *)v74);
    if (v75 != NULL) {
        v75->f0x10_8 = v75->f0x10_8 | 2;
    }
    v76 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v77 = (struct s_141773e80_1 *)sub_144f200a0(v76);
    if (v77 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1405c2b40(*(uint32_u *)v74, v77, 0) == 0) {
        return 0;
    }
    sub_141773e80(((struct s_1400016d0_33 *)(a1->f0x10_64)), v77, 0);
    return 0;
}

void sub_144683020(struct class_14665a4f0 *a1)
{
    struct s_144683020_32 *v1, *v11;
    uint128_t v2, v3, v4, v5, v10, v16, v40;
    void *v6, *v36, *v37, *v60;
    uint32_t v7, v17, v21, v22, v32, v33, v34, v43, v44, v45, v46, v49, v52, v55, v58;
    struct s_140b8eed0_0 *v8;
    float v9, v14, v15;
    struct s_144683020_35 *v12;
    uint64_t v13, v18, v24, v25, v26, v27, v28, v30, v48, v51;
    struct s_140a51600_1 *v19;
    struct s_144683020_34 *v20;
    struct s_140a51a00_0 *v23;
    struct s_1452e2b10_0 *v29;
    struct s_1452e2b10_0 *v31;
    struct s_144683020_36 *v35;
    struct s_144683020_37 *v38;
    struct s_144683020_38 *v39;
    struct s_144683020_39 *v41;
    uint8_t v42;
    struct s_144683020_40 *v47;
    struct s_144683020_41 *v50;
    struct s_144683020_43 *v53;
    bool v54;
    struct s_144683020_44 *v56;
    struct s_14529f360_0 *v57;
    struct s_140a50d20_0 *v59;
    struct s_144683020_45 *v61;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[308];
    uint8_t local_168[269];

    if (__builtin_expect(!!(a1->f0x578_32 != 2), 0)) {
        v1 = (struct s_144683020_32 *)a1->f0x10_64;
        a1->f0x9fd_8 = a1->f0x9fd_8 | 8;
        sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_2c8, 0);
        local_2e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_2e8, &local_2d8);
        v2 = v_fsub32x4(local_2d8, local_2c8);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (((uint32_t)a1->f0x9f8_16 & 0x480) != 0) {
            if ((int8_t)a1->f0x14c_8 < 0) {
                v6 = (void *)&g_14a9508bc;
            } else {
                v7 = v1->f0x9c_32;
                if (__builtin_expect(!!((int8_t)a1->f0x148_8 <= -1 && a1->f0x150_32 == 0), 0)) {
                    if ((uint8_t)sub_140d14080(v7) != 0) {
                        v6 = (void *)&g_14a9508bc;
                        goto L_b13;
                    }
                }
                v8 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v7);
                if (v8 == NULL) {
                    v6 = (void *)&g_14a9508ac;
                } else if ((uint8_t)sub_140b8eed0(v8, 2) == 0) {
                    v6 = (void *)&g_14a9508b0;
                } else {
                    v6 = (void *)&g_14a9508ac;
                }
            }
        L_b13:
            v9 = *(float_u *)v6;
            v10 = (uint128_t)as_u32(v9 * v9);
            if ((v_fcmp_uge32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((int8_t)a1->f0x14c_8 >= 0) {
                    v11 = (struct s_144683020_32 *)a1->f0x10_64;
                    v12 = (struct s_144683020_35 *)sub_14526f740(v11);
                    if (v12 == NULL || (int32_t)v12->f0x38_32 > -1) {
                        v13 = 8;
                        sub_140a42280(a1, v13); return;
                    }
                    if ((uint8_t)sub_140f59450(v11, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1)))))) == 0) {
                        v13 = 8;
                        sub_140a42280(a1, v13); return;
                    }
                    a1->f0x9fc_8 = a1->f0x9fc_8 | 4;
                    v13 = 8;
                    sub_140a42280(a1, v13); return;
                }
                if (a1->f0x578_32 - 1 >= 2) {
                    if ((uint8_t)sub_1456e8da0(a1) == 0) {
                        v13 = 2;
                        sub_140a42280(a1, v13); return;
                    }
                }
            } else {
                v14 = v9 + v9;
                v15 = v14 * v14;
                v16 = (uint128_t)as_u32(v15 * v15);
                if ((v_fcmp_uge32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v17 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (v18 == 0x1ffff) {
                        v19 = NULL;
                    } else {
                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                        if (v20 == NULL) {
                            v19 = NULL;
                        } else {
                            v21 = v20->f0x30_32;
                            v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                            v19 = (struct s_140a51600_1 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0);
                        }
                    }
                    *(uint32_u *)&local_168[40] = 0;
                    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_168 = (void *)&g_1466e4b68;
                    *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_168[96] = 0x1ffff;
                    *(uint128_u *)&local_168[100] = 0;
                    *(uint128_u *)&local_168[112] = 0;
                    *(uint32_u *)&local_168[128] = 0xffffff;
                    *(uint8_t *)&local_168[268] = 0;
                    *(uint128_u *)&local_168[136] = 0;
                    *(uint32_u *)&local_168[152] = 0;
                    *(uint128_t *)&local_168[160] = 0;
                    *(uint8_t *)&local_168[176] = 0;
                    *(uint128_u *)&local_168[184] = 0;
                    *(uint8_t *)&local_168[200] = 0;
                    *(uint32_u *)&local_168[224] = 0;
                    *(uint128_t *)&local_168[208] = 0;
                    *(uint128_t *)&local_168[240] = 0;
                    *(uint64_u *)&local_168[256] = 0;
                    sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
                    sub_140a51600(((struct class_1466e4b68 *)(local_168)), v19);
                    if ((int8_t)a1->f0x9f8_8 < 0) {
                        sub_141a71a10(((struct s_141a71a10_0 *)(local_2b8)), ((void *)(a1->f0x10_64)), ((struct s_1400028d0_0 *)(local_168)));
                        a1->f0x540_32 = 0x17aa88a0;
                        a1->f0x544_8 = 0;
                        v23 = ((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 864));
                        v24 = (uint64_t)local_2b8;
                        v25 = 0x144c59fb;
                        v26 = (uint64_t)local_2b8;
                    } else {
                        sub_141a71a10(((struct s_141a71a10_0 *)(local_2b8)), ((void *)(a1->f0x10_64)), ((struct s_1400028d0_0 *)(local_168)));
                        v27 = sub_14501bbd0(*(uint32_u *)&local_168[96], *(uint8_t *)&local_168[176]);
                        *(uint32_u *)&local_2b8[304] = (*(uint32_u *)&local_2b8[304] & 0xfffffff7) + ((uint64_t)(uint8_t)v27 << 3);
                        a1->f0x540_32 = 0xf53bd1df;
                        a1->f0x544_8 = 0;
                        v23 = ((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 864));
                        v24 = (uint64_t)local_2b8;
                        v25 = 0xc55c8f3d;
                        v26 = (uint64_t)local_2b8;
                    }
                    sub_140a51a00(v23, ((void *)(v24)), v25);
                    *(ptr_u *)(v26 + 16) = (void *)&g_1466e4b68;
                    *(uint32_u *)(v26 + 268) = 0;
                    v28 = *(uint64_u *)(v26 + 272);
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    *(uint32_u *)&local_2b8[264] = 0;
                    *(uint64_u *)&local_2b8[272] = 0;
                    v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[256]));
                    if (v29 != NULL) {
                        sub_1452e2b10(v29, *(uint16_u *)&local_2b8[248]);
                    }
                    v30 = *(uint64_u *)&local_168[256];
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
                    if (v31 != NULL) {
                        sub_1452e2b10(v31, *(uint16_u *)&local_168[232]);
                    }
                }
            }
            if (a1->f0x148_32 != 0) {
                if ((uint32_t)sub_140a3ce70(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 54) {
                    v32 = a1->f0x148_32;
                    if (__builtin_expect(!!(v32 == 0 || a1->f0x150_32 != 0), 0)) {
                        if (((uint8_t)v32 & 2) != 0) {
                            v33 = v1->f0x9c_32;
                        } else {
                            if (((uint8_t)v32 & 0x40) == 0) goto L_b52;
                            v34 = v1->f0x9c_32;
                            v35 = (struct s_144683020_36 *)sub_14526f780(v34);
                            if (v35 == NULL) goto L_b52;
                            v36 = (void *)v35->f0x1888_64;
                            if (v36 == NULL) goto L_b52;
                            v37 = ((char *)(v36)) + 7600;
                            v38 = (struct s_144683020_37 *)sub_140a3cd30(((struct s_1405bcc30_0 *)(v37)), ((struct s_1401013c0_1 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1)))))));
                            if (v38 == NULL) goto L_b52;
                            if (v38->f0xa8_32 != 2) goto L_b52;
                            v33 = v34;
                        }
                        v39 = (struct s_144683020_38 *)sub_140d49190(v33, 1);
                        if (v39 == NULL) goto L_b52;
                        *(uint32_u *)local_2b8 = *(uint32_u *)&g_14a9508b4;
                        *(uint32_u *)&local_2b8[12] = 4;
                        *(uint64_u *)&local_2b8[4] = 0x23f000000;
                        v40 = VCALL(v39, 137)(v39, local_2b8);
                        if ((v39->f0xd0_32 & 0x7ff) != 203) goto L_b52;
                        *(uint128_t *)(((char *)((void *)v39)) + 688) = v_shuffle32x4(v40, (uint128_t)*(uint32_u *)&g_14a9508b8, -1, 4, -1, -1);
                        v39->f0x2c0_8 = 1;
                        goto L_b52;
                    }
                }
                if ((uint8_t)sub_1456e7e50(a1) != 0) {
                    sub_1456e89f0(a1);
                    return;
                }
                sub_140a42280(a1, 2);
                return;
            }
        }
    L_b52:
        v41 = (struct s_144683020_39 *)sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v41 == NULL) {
            v42 = 0;
        } else {
            v43 = v41->f0x34_32;
            v44 = (v43 >> 22) & 1;
            if ((v43 >> 13) & 1 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
                v45 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v45, v45 >> 16) == 0) {
                    v46 = v43;
                    v42 = v44;
                } else {
                    v47 = (struct s_144683020_40 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                    v48 = sub_1405bb140(v47->f0x10_32, v47->f0x48_32);
                    v46 = v41->f0x34_32;
                    v42 = ((uint8_t)v48 ^ 1) | (uint8_t)v44;
                }
            } else {
                v46 = v43;
                v42 = v44;
            }
            if ((v46 >> 19) & 1 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
                v49 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v49, v49 >> 16) == 0) {
                    v50 = (struct s_144683020_41 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                    v51 = sub_1405bb140(v50->f0x10_32, v50->f0x48_32);
                    v42 = (uint8_t)v51 | v42;
                }
            }
        }
        v52 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v53 = (struct s_144683020_43 *)sub_144f200a0(v52);
        v54 = v53 == NULL;
        if (!v54) {
            v55 = v53->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v55) != 0) {
                if ((uint8_t)sub_144eb1320(v55) != 0) {
                    v56 = (struct s_144683020_44 *)sub_14048d720(v53);
                    if (v56 != NULL) {
                        v42 = ((v56->f0x5d9_8 & 0x10) >> 4) | v42;
                    }
                }
            }
        }
        v57 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v57 == NULL) {
            if (v42 != 0) {
                sub_140a42280(a1, 2);
                return;
            }
        } else if ((((uint8_t)sub_1407fb410(v57, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2384))) | v42) & 1) != 0) {
            sub_140a42280(a1, 2);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a37150(a1, 0, 0) != 0), 1)) {
            sub_140a42280(a1, 2);
            return;
        }
        v58 = a1->f0x9f8_64;
        if ((v58 >> 20) & 1 || ((v58 >> 21) & 1 && (int8_t)a1->f0x14c_8 > -1)) {
            sub_140a42280(a1, 2);
            return;
        }
        if (!v54) {
            if ((uint8_t)sub_140a394c0(v53->f0x9c_32) != 0) {
                sub_140a42280(a1, 2);
                return;
            }
        }
        if (!((v58 >> 10) & 1)) {
            sub_142d55040(v1, v53, v5);
            return;
        }
        a1->f0x848_32 = *(uint32_u *)&g_14abbef40;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
        v59 = ((struct s_140a50d20_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
        v60 = (void *)sub_140a50d20(v59, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
        if (v60 != NULL) {
            sub_140a50c80(v60, 3, v1);
            if ((a1->f0x9fe_8 & 1) != 0) {
                sub_1456e80c0(v60, 8, v1);
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
        sub_142d55040(v1, v53, v5);
        return;
    }
    if ((uint8_t)sub_1414bfbe0(2, ((void *)(a1->f0x580_64))) == 0) {
        v13 = 2;
        sub_140a42280(a1, v13); return;
    }
    v61 = (struct s_144683020_45 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1552)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1408)), 1);
    if (v61 == NULL) {
        v13 = 2;
        sub_140a42280(a1, v13); return;
    }
    v61->f0x133_8 = v61->f0x133_8 | 4;
    sub_1456e7de0(a1, ((struct class_1463ca1c0 *)(v61)));
    v13 = 8;
    sub_140a42280(a1, v13); return;
}

void sub_144683820(struct class_14665a4f0 *a1)
{
    struct s_140f204e0_0 *v1;
    uint64_t v2, v3, v5, v9;
    struct s_144683820_33 *v4;
    uint32_t v6;
    uint8_t v7;
    struct s_144683820_32 *v8;
    struct s_140876f40_0 *v10;
    struct s_144683820_34 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140f204e0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140f204e0(v1);
    }
    v2 = a1->f0x9f8_64;
    if ((int8_t)v2 <= -1) {
        a1->f0x844_32 = *(uint32_u *)&g_14abbef40;
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            a1->f0x9f8_64 = v2 & 0xffffffffffffff7f;
        } else {
            v3 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v3 != 0) {
                v4 = (struct s_144683820_33 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v3 + 5136)), 0);
                if (v4 != NULL && v4->f0x1058_8 != 0) {
                    sub_141f86e30(v4, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                }
            }
        }
    }
    v5 = a1->f0x9f8_64;
    if ((v5 >> 10) & 1) {
        v5 = (a1->f0xd0_32 & 0x1fc0000) != 0x200000 ? v5 & 0xfffffffffffffbff : v5;
    }
    v6 = a1->f0x9f4_32;
    if ((v6 >> 8) & 1) {
        v7 = atomic_add8((uint64_t)&g_149e3f109, 255);
        a1->f0x9f4_32 = v6 & 0xfffffeff;
    }
    a1->f0x9f8_64 = v5 & 0xfffeefffffffffff;
    v8 = (struct s_144683820_32 *)a1->f0x10_64;
    v9 = sub_14526f780(v8->f0x9c_32);
    if (v9 == 0) {
        a1->f0x86c_32 = 0;
        if (a1->f0x880_32 != 0) {
            a1->f0x880_32 = 0;
        }
    } else {
        v10 = (struct s_140876f40_0 *)sub_145451dc0(((void *)(v9)));
        sub_141702310(v10, ((char *)((void *)a1)) + 2156);
        sub_140876cc0(v10, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)));
        v8 = (struct s_144683820_32 *)a1->f0x10_64;
    }
    a1->f0x150_32 = 0;
    a1->f0x148_32 = 0;
    v11 = (struct s_144683820_34 *)sub_145311f50(v8->f0x9c_32);
    if (v11 != NULL) {
        v11->f0x10_8 = v11->f0x10_8 & 0xfd;
    }
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 1360)));
    sub_144ecf9b0(); return;
}

void sub_1446839c0(struct class_14665a4f0 *a1)
{
    struct s_1446839c0_32 *v1;
    struct s_1446839c0_33 *v2;
    struct s_1446839c0_34 *v3;
    int32_t v4;
    uint32_t v5, v6, v10, v11, v14;
    uint64_t v7, v9;
    struct s_1446839c0_36 *v8;
    uint8_t v12;
    struct s_1446839c0_35 *v13;
    uint8_t local_248[140];

    v1 = (struct s_1446839c0_32 *)a1->f0x10_64;
    v2 = (struct s_1446839c0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1446839c0_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (uint32_t)sub_140a42650(((struct s_1404e0980_0 *)(sub_144eb3780(v3->f0x9c_32) + 64)), v1);
    v5 = v4 < 0 ? (uint32_t)0 : 6;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    v6 = *(uint32_u *)&local_248[64];
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    if (__builtin_expect(!!(v9 != (uint64_t)v3), 0)) {
        v12 = v3->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)v3 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_248[64] = (((uint32_t)v12 & 0x1f) << 17) | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000) | v14;
    }
    if (__builtin_expect(!!(v5 != *(uint32_u *)&local_248[112]), 0)) {
        *(uint32_u *)&local_248[112] = v5;
    }
    if (*(uint32_u *)&local_248[136] != (uint32_t)v4) {
        *(uint32_u *)&local_248[136] = v4;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_248))))), 0);
    return;
}

void sub_144683b40(struct class_14665a4f0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_140a42280(a1, 2); return;
    }
    return;
}

void sub_144683b70(struct class_14665a4f0 *a1)
{
    struct s_144683b70_32 *v1;
    struct s_144683b70_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_78[21];
    uint8_t local_60[72];

    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    *(uint128_t *)&local_60[40] = 0;
    *(uint64_u *)&local_60[56] = 0xbf800000bf800000;
    *(uint32_u *)&local_60[68] = 3;
    v1 = (struct s_144683b70_32 *)sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1))));
    *(uint128_t *)local_78 = *(uint128_t *)v1;
    *(uint64_u *)&local_78[13] = v1->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_60)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 24)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&local_60[24] = v1->f0x30_64;
    *(uint8_t *)&local_60[64] = 1;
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
            ((struct class_1465397c0 *)((struct class_1465397c0 *)v11))->ctor(((struct s_1404e9720_34 *)(local_78)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144683c90(struct class_14665a4f0 *a1)
{
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 397) == 0) {
            return;
        }
    }
    sub_140a42280(a1, 2); return;
}

void sub_144683cd0(struct class_14665a4f0 *a1)
{
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142e8f8b0(((struct s_1400065c0_32 *)(sub_140a394a0(*(uint32_u *)(a1->f0x10_64 + 156))))))), 0);
    sub_140a46ab0(((struct s_140438b20_0 *)(sub_140a394a0(*(uint32_u *)(a1->f0x10_64 + 156)))), 5); return;
}

void sub_144683d20(struct class_14665a4f0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((*(uint8_t *)sub_140a394a0(v2) & 0x40) == 0) {
            if ((uint8_t)sub_140b2dff0(((void *)(*(uint64_u *)(((char *)(sub_140a394a0(v2))) + 16)))) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_140a46ab0(((struct s_140438b20_0 *)(sub_140a394a0(v2))), 5) != 0), 0)) {
                    sub_140a42280(a1, 2); return;
                }
            } else {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            return;
        }
    }
    if ((uint8_t)sub_140b2dff0(((void *)(*(uint64_u *)(((char *)(sub_140a394a0(v2))) + 16)))) != 0) {
        sub_140a42280(a1, 2); return;
    }
    v3 = ((uint64_t)(((char *)(sub_140a394a0(v2))) + 4));
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
    v4 = ((uint64_t)(sub_140a394a0(*(uint32_u *)v1)));
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xdf;
    sub_140a42280(a1, 2); return;
}

void sub_144683dd0(struct class_14665a4f0 *a1)
{
    struct s_144683dd0_32 *v1;
    struct s_144683dd0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13;
    bool v7;
    uint32_t v8, v12;
    void *v10, *v11, *v14;
    uint16_t v15;
    uint8_t local_68[64];

    v1 = (struct s_144683dd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_141508900(((struct s_140876f40_0 *)(sub_140876c40(v1->f0x9c_32))), 40, 5, ((char *)((void *)a1)) + 2156, 0);
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x41700000;
    *(uint64_u *)&local_68[32] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0xffffffffffffffff;
    *(uint128_t *)&local_68[48] = 0;
    sub_140439660(a1, ((struct s_140439660_1 *)(local_68)));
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
            v12 = *(uint32_u *)&local_68[28];
            ((struct class_146412c90 *)((struct class_146412c90 *)v11))->ctor(((struct s_140792d60_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), v12, &local_68[20], ((uint64_t)(&local_68[24])));
            v13 = *(uint64_u *)&local_68[56];
            if (v13 != 0) {
                *(uint64_u *)(((char *)(v11)) + 1400) = v13;
                v14 = ((char *)(v11)) + 1800;
                v15 = *(uint16_u *)v14;
                if (((uint8_t)v15 & 4) != 0) {
                    *(uint16_u *)v14 = v15 & 0xfffb;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144683f30(struct class_14665a4f0 *a1)
{
    if (a1->f0xa43_8 == 0) {
        sub_140a42280(a1, 0); return;
    }
    return;
}

void sub_144683f50(struct class_14665a4f0 *a1)
{
    uint64_t v1;

    v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), ((char *)((void *)a1)) + 2156); return;
}

void sub_144683fa0(struct class_14665a4f0 *a1)
{
    struct s_144683fa0_32 *v1;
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
            ((struct class_14653cf90 *)((struct class_14653cf90 *)v10))->ctor(((struct s_1411e4d50_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144684050(struct class_14665a4f0 *a1)
{
    struct s_144684050_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9, v11;
    struct s_144684050_33 *v6;
    struct s_144684050_34 *v10;
    struct s_144684050_35 *v12;
    struct s_144684050_36 *v13;
    uint32_t v14, v15, v16;
    uint128_t v17, v18, v20, v21, v22;
    float v19;
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;

    v1 = (struct s_144684050_32 *)a1->f0x10_64;
    v2 = a1->f0x68_32;
    if (v2 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                if (v2 < 1) {
                    return;
                }
                v3 = (uint64_t)(uint32_t)v2 + 1;
                v4 = 0;
                do {
                    v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
                    if (v5 != 0) {
                        *(uint64_u *)(local_198 + ((int64_t)v4 << 3) + 96) = v5;
                        v4 = v4 + 1;
                    }
                    v3 = v3 - 1;
                } while (v3 > 1);
                if (v4 == 0) {
                    return;
                }
                for (;;) {
                    v6 = ((struct s_144684050_33 *)(*(ptr_u *)(local_198 + ((int64_t)v4 << 3) + 88)));
                    if ((v6->f0xd0_32 & 0x7ff) == 345) break;
                    v7 = v6->f0x68_32;
                    v4 = v4 - 1;
                    if (v7 < 1) goto continue_b16;
                    v8 = (int64_t)v7 + 1;
                    do {
                        v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                        if (v9 != 0) {
                            *(uint64_u *)(local_198 + ((int64_t)v4 << 3) + 96) = v9;
                            v4 = v4 + 1;
                        }
                        v8 = v8 - 1;
                    } while (v8 > 1);
                continue_b16:
                    if (v4 == 0) {
                        return;
                    }
                }
                if ((v6->f0x2a8_8 & 1) != 0) {
                    return;
                }
                v10 = (struct s_144684050_34 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
                if (v10 == NULL) {
                    return;
                }
                if ((uint8_t)sub_145311e60(((char *)((void *)v6)) + 288) != 0) {
                    if ((uint64_t)v10 == ((uint64_t)(sub_144f200a0(v6->f0x168_32)))) {
                        return;
                    }
                }
                v11 = sub_1451d0230(v1->f0x9c_32, v10);
                if (v11 == 0) {
                    return;
                }
                v12 = ((struct s_140006c10_32 *)(*(ptr_u *)v11));
                if (v12 == NULL) {
                    return;
                }
                v13 = (struct s_144684050_36 *)sub_144ed0b20(v12->f0xc_32);
                if (v13 == NULL || v13->f0x204_8 != 1) {
                    return;
                }
                v14 = v10->f0xa0_32;
                v15 = v6->f0x200_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v14, v14 >> 16) == 0) {
                    sub_140a42280(a1, 2); return;
                }
                if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) == 0) {
                    sub_140a42280(a1, 2); return;
                }
                v16 = v15 ^ v14;
                if ((((uint16_t)v16 == 0) & (v16 < 0x40000)) == 0) {
                    sub_140a42280(a1, 2); return;
                }
                local_168 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                sub_144dc3790(&local_168, &local_148);
                local_178 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_178, &local_158);
                v17 = v_fsub32x4(local_158, local_148);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = *(float_u *)&g_149e3f1d4;
                v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v21 = (uint128_t)as_u32(v19 * v19);
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_140a42280(a1, 2); return;
                }
                return;
            }
        }
    }
    v22 = sub_145255c10(v1->f0xf8_16, *(uint32_u *)&g_14a95087c, *(uint32_u *)&g_14a95084c);
    sub_142107db0(((struct s_140439100_0 *)(a1)), v22);
    sub_140a42280(a1, 2); return;
}

void sub_1446842b0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_14526f780(a1);
    if (v1 == 0) {
        return;
    }
    sub_14101fd30(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 97); return;
}

void sub_1446842e0(struct s_1446842e0_0 *a1, struct s_140792d60_1 *a2)
{
    void *v1;
    uint16_t v2;

    v1 = ((char *)((void *)a1)) + 1472;
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(a2)), ((struct s_14005d3e0_40 *)(v1))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
    }
    v2 = a1->f0x708_16;
    if (((uint8_t)v2 & 8) == 0) {
        a1->f0x708_16 = (uint32_t)v2 | 8;
    }
    return;
}

void sub_144684330(struct class_14665a4f0 *a1)
{
    struct s_144684330_33 *v1;
    struct s_144684330_34 *v2;
    uint32_t v3, v5, v8;
    struct s_144684330_35 *v4;
    struct s_144684330_36 *v6;
    struct s_140b8eed0_0 *v7;

    v1 = (struct s_144684330_33 *)a1->f0x10_64;
    v2 = (struct s_144684330_34 *)sub_14526f740(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x30_8 & 0x10) == 0) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144684330_35 *)sub_144678570(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_144684330_36 *)sub_1450bd950(v5);
    if (v6 != NULL && (v6->f0x2154_8 & 8) != 0) {
        return;
    }
    if ((uint8_t)sub_1436003b0(v3, 25) != 0) {
        a1->f0xa08_32 = 0;
        return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a950a7c)) {
        return;
    }
    v7 = (struct s_140b8eed0_0 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v5, 25);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_140b8eed0(v7, 0) != 0) {
        a1->f0xa08_32 = 0;
        return;
    }
    v8 = v4->f0x9c_32;
    if ((uint8_t)sub_1403e2250(v8) != 0) {
        a1->f0xa08_32 = 0;
        return;
    }
    if ((uint8_t)sub_140fc4280(v8) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0xa08_f32 = a1->f0xa08_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        return;
    }
    a1->f0xa08_32 = 0;
    return;
}

int32_t sub_144684450(uint32_t a1)
{
    uint64_t rsi;
    struct s_144f02e30_0 *v1;
    struct s_144684450_32 *v2;
    struct s_144684450_33 *v3;
    uint32_t v4, v6;
    uint64_t v5;
    struct s_1405b7a50_0 *v7;
    void *v8;
    uint128_t v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144684450_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144684450_33 *)sub_144f3a220(v2->f0xe80_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_140626f60(v4);
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    v7 = (struct s_1405b7a50_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4) + 1616))), 434);
    if (v7 != NULL) {
        v8 = (void *)sub_1405b7a50(v7);
        if (v8 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8)   == 2) {
                local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_58, &local_38);
                VCALL(v8, 4)(v8, &local_48);
                v9 = v_fsub32x4(local_48, local_38);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v6;
                }
            }
        }
    }
    return 0;
}

int32_t sub_144684560(struct class_14665a4f0 *a1, struct s_144684560_1 *a2)
{
    uint32_t v1, v25, v27, v31, v33;
    struct s_144f02e30_0 *v2;
    struct s_144684560_32 *v3;
    struct s_1404856a0_0 *v4;
    uint64_t v5, v11, v14, v16, v19, v20, v22, v24, v26;
    struct s_144684560_33 *v6;
    struct s_144684560_34 *v7;
    uint8_t v8, v10, v30;
    struct s_144684560_35 *v9;
    struct s_144684560_36 *v12;
    int32_t v13, v15, v18;
    struct s_144684560_37 *v17;
    void *v21, *v23;
    bool v28;
    struct s_144684560_38 *v29;
    struct s_140b8eed0_0 *v32;
    struct s_144e40a00_0 *v34;
    float v35;
    uint128_t v36, v37, v38, v39, v40, v41;
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_144684560_32 *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1404856a0_0 *)v3->f0x1250_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_145264da0(((char *)((void *)v3)) + 32, a2);
    v6 = (struct s_144684560_33 *)sub_144f3a220(v3->f0xe80_32);
    if (v6 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((((int32_t)v5 < 0) | ((void *)v6 == a2)) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144684990(a1) != 0) {
        return 1;
    }
    v7 = (struct s_144684560_34 *)sub_145234a80(v6, 0, 0);
    if (v7 != NULL) {
        v8 = v7->f0xfa_8;
        if ((((v8 & 0xfe) == 10) | ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v8) - 12) < 253)) == 0) {
            if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v7->f0x20_64)), v8) == 0) {
                return 0;
            }
        }
    }
    v9 = (struct s_144684560_35 *)sub_144edb7b0(v1);
    v10 = 1;
    if (v9 == NULL) {
        v11 = 1;
    } else {
        v12 = (struct s_144684560_36 *)v9->f0x1b80_64;
        if (v12 == NULL || (v12->f0x18_8 & 1) == 0) {
            v11 = 1;
        } else {
            local_198 = *(uint128_t *)sub_1404856a0(v4, (uint32_t)v5);
            if ((uint8_t)sub_1405bd320(v12, &local_198) == 0) {
                return 0;
            }
            v11 = 0;
            v10 = 0;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x500000) {
        v13 = a1->f0x68_32;
        if (v13 >= 1) {
            v14 = (int64_t)v13 + 1;
            v15 = 0;
            do {
                v16 = *(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 16);
                if (v16 != 0) {
                    *(uint64_u *)(local_1e8 + ((int64_t)v15 << 3) + 96) = v16;
                    v15 = v15 + 1;
                }
                v14 = v14 - 1;
            } while (v14 > 1);
            if (v15 != 0) {
                for (;;) {
                    v17 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_1e8 + ((int64_t)v15 << 3) + 88)));
                    if ((v17->f0xd0_32 & 0x7ff) == 434) break;
                    v18 = v17->f0x68_32;
                    v15 = v15 - 1;
                    if (v18 < 1) goto continue_b29;
                    v19 = (int64_t)v18 + 1;
                    do {
                        v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
                        if (v20 != 0) {
                            *(uint64_u *)(local_1e8 + ((int64_t)v15 << 3) + 96) = v20;
                            v15 = v15 + 1;
                        }
                        v19 = v19 - 1;
                    } while (v19 > 1);
                continue_b29:
                    if (v15 == 0) goto L_b32;
                }
                v21 = (void *)((void * (*)(FD_ANYARGS))sub_1405b7a50)(v17, 255);
                if (v21 != NULL) goto L_b35;
            }
        }
    }
L_b32:
    v22 = sub_14526f770(a2->f0x9c_32);
    v11 = (v11 & 0xffffffffffffff00) | 1;
    if (v22 == 0) {
        return v11;
    }
    v23 = (void *)(v22 + 6304);
    if ((uint8_t)sub_1405b7950(((struct s_140183fc0_32 *)(v23))) == 0) {
        return v11;
    }
    v21 = (void *)sub_140a3a4e0(((struct s_140183fc0_32 *)(v23)));
    if (v21 == NULL) {
        return v11;
    }
L_b35:
    v24 = VCALL(v21, 2)(v21);
    v25 = (v11 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v24 == 0) {
        return (uint64_t)v25;
    }
    if (v10 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21)   == 1) {
            return (uint64_t)v25;
        }
    }
    v26 = sub_1436003b0(a2->f0x9c_32, 25);
    v27 = v6->f0x9c_32;
    v28 = (uint8_t)v26 != 0;
    if (__builtin_expect(!!(v28 || (a1->f0xd0_32 & 0x1fc0000) == 0x680000), 0)) {
        v29 = (struct s_144684560_38 *)((void * (*)(FD_ANYARGS))sub_1450bd950)(v27, 25);
        if (v29 == NULL) {
            if (v28) {
                return (uint64_t)v25;
            }
        } else {
            v30 = v29->f0x2154_8 & 8;
            if (((uint8_t)v26 | (v30 >> 3)) != 0) {
                if (v30 == 0) {
                    return (uint64_t)v25;
                }
                v31 = v27;
                goto L_b40;
            }
        }
        if (*(float_u *)&g_14a950a7c > a1->f0xd4_f32) {
            return (uint64_t)v25;
        }
        v32 = (struct s_140b8eed0_0 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v27, 25);
        if (v32 == NULL) {
            v31 = v27;
        } else {
            if ((uint8_t)sub_140b8eed0(v32, 0) != 0) {
                return (uint64_t)v25;
            }
            v33 = v6->f0x9c_32;
            if ((uint8_t)sub_1403e2250(v33) != 0) {
                return (uint64_t)v25;
            }
            if ((uint8_t)sub_140fc4280(v33) != 0) {
                return (uint64_t)v25;
            }
            if (*(float_u *)&g_14a9506c8 > a1->f0xa08_f32) {
                return (uint64_t)v25;
            }
            v31 = v33;
        }
    } else {
        v31 = v27;
    }
L_b40:
    v34 = (struct s_144e40a00_0 *)sub_144e63d10(v31);
    if (v34 != NULL) {
        v35 = *(float_u *)&g_14a950a74;
        v36 = (uint128_t)as_u32(v35 * v35);
        sub_144e40a00(v34, &local_188);
        v37 = *(uint32_u *)&g_14a950a78;
        v38 = local_188;
        local_1b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_1b8, &local_1a8);
        local_1c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_1c8, &local_188);
        v39 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v38, local_188), local_1a8);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (uint64_t)v25;
        }
    }
    v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21)   == 1);
    return v11;
}

int8_t sub_144684990(struct class_14665a4f0 *a1)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v9, v10;
    struct s_144684990_32 *v5;
    uint32_t v6;
    uint8_t v7;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        v6 = v5->f0xd0_32;
        if ((v6 & 0x7ff) == 221) {
            v7 = 1;
            if ((uint32_t)(((int32_t)(v6 << 7) >> 25) - 10) > 2) break;
            return v7;
        }
        v8 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v8 < 1) continue;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)v5)) + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v10;
                v3 = v3 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    }
    return 0;
}

struct class_14665b660 *class_14665b660::ctor(struct s_140792d60_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14665b660_vtbl *)((void *)&g_14665b660));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
    this->f0x1bc_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 456)))->ctor_5();
    this->f0x258_8 = this->f0x258_8 & 0xfc;
    this->f0x25c_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x18b;
    if ((*(uint8_t *)&g_14a955041 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 2048);
    }
    if ((*(uint8_t *)&g_14a9550c1 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 2048);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_14665b660 *class_14665b660::vf4()
{
    struct s_144684b30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665b660 *v10;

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
            v10 = ((struct class_14665b660 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665b660 *)(v10))->ctor(((struct s_140792d60_1 *)(((char *)((void *)this)) + 304)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14665b660::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_144684e70(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_144685400(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144685130(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144684f10(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144685550(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144685450(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1446859d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446858a0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144685c70(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144685b50(this);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            break;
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

int32_t class_14665b660::vf28()
{
    struct s_144684ce0_32 *v1, *v10;
    uint64_t v2, v6;
    struct s_140792d60_1 *v3;
    void *v4;
    uint32_t v5, v11;
    struct s_144684ce0_33 *v7;
    struct s_144684ce0_34 *v8;
    uint8_t v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x258_8 = this->f0x258_8 & 0xfe;
    v1 = (struct s_144684ce0_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_145311f50(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = (struct s_140792d60_1 *)sub_145311e70(((void *)(v2)));
        if ((uint8_t)sub_145311e60(v3) != 0) {
            v4 = ((char *)((void *)this)) + 304;
            if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v3)), ((struct s_14005d3e0_40 *)(v4))) == 0) {
                sub_140792d60(((struct class_1464029b0 *)(v4)), v3);
                this->f0x258_8 = this->f0x258_8 | 1;
            }
        }
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 304) == 0) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    if (sub_144684e20(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    v6 = ((uint64_t)(sub_1452da260(v1)));
    if (v6 != 0) {
        v7 = (struct s_144684ce0_33 *)sub_145451d80(((void *)(v6)));
        if (v7 != NULL && (v7->f0x39_8 & 0x40) != 0) {
            v8 = (struct s_144684ce0_34 *)sub_144e63d10(v1->f0x9c_32);
            if (v8 != NULL) {
                v8->f0x224_32 = v8->f0x224_32 | 0x20000200;
                v8->f0x22c_8 = v8->f0x22c_8 | 0x20;
            }
        }
    }
    v9 = this->f0x258_8;
    this->f0x258_8 = v9 & 0xfd;
    v10 = (struct s_144684ce0_32 *)this->f0x10_64;
    v11 = (uint32_t)sub_144684e50(((struct class_1463e5de0 *)(v10->f0x20_64)), v10->f0x9c_32);
    if (v11 == this->f0x25c_32) {
        v5 = 0;
    } else {
        this->f0x25c_32 = v11;
        if (v11 != 4) {
            v5 = 0;
        } else {
            this->f0x258_8 = v9 | 2;
            v5 = 0;
        }
    }
    sub_144ecf9b0();
    return v5;
}

uint64_t sub_144684e20(uint32_t a1)
{
    struct s_1403e6780_0 *v1;
    uint64_t v2;
    struct s_144684e20_32 *v3;

    v1 = (struct s_1403e6780_0 *)sub_1403e6730(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144684e20_32 *)sub_1403e6780(v1, 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x1250_64;
        }
    }
    return v2;
}

int32_t sub_144684e50(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    return sub_140668f90(((struct s_1400b2bd0_32 *)(sub_144ef65c0(a1, a2, 0, 1, 1))));
}

int32_t sub_144684e70(struct class_14665b660 *a1)
{
    struct s_144684e70_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144684e70_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144684e70_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e725b0(v2) != 0) {
        if ((uint8_t)sub_1436003b0(v2, 24) != 0) {
            v3 = (struct s_144684e70_33 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v2, 24);
            if (v3 != NULL) {
                if ((v3->f0xe5b_8 & 0x40) != 0) {
                    v4 = 3;
                    goto L_b7;
                }
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead890)(v1, 24)   != 0) {
                v4 = 3;
                goto L_b7;
            }
            v4 = 4 - (uint32_t)(uint8_t)sub_144edcba0(v1);
            goto L_b7;
        }
    }
    if (sub_144684e20(v2) == 0) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    v4 = 1;
L_b7:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}

void sub_144684f10(struct class_14665b660 *a1)
{
    uint64_t v1, v6, v11, v12, v13, v14, v17, v20;
    uint32_t v2, v8, v16;
    struct s_14529f360_0 *v3;
    void *v4, *v18;
    struct s_144f02e30_0 *v5;
    struct s_1450cb0e0_0 *v7;
    struct s_144684f10_33 *v9;
    struct s_144684f10_34 *v10;
    bool v15;
    struct class_14653b5d0 *v19;
    uint64_t local_4a8;
    uint64_t local_450;
    uint8_t local_430[144];
    uint8_t local_3a0[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x208_32 != -1) {
        a1->f0x208_32 = 0xffffffff;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        v4 = ((char *)((void *)a1)) + 456;
        v5 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = sub_144f02e30(v5, 0);
        } else {
            v6 = 0;
        }
        ((struct class_1466dfb20 *)((struct class_1466dfb20 *)&local_4a8))->ctor_3(((void *)(v6)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->ctor_3();
        sub_1456ea450(((struct class_14641c458 *)(local_3a0)), 10, ((struct s_1434f0fc0_1 *)(&local_4a8)));
        sub_140f20540(v3, ((struct class_1461bf888 *)(local_430)), ((struct class_14641c458 *)(local_3a0)));
        sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_430)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->dtor();
        local_4a8 = (uint64_t)&g_1466dfb20;
        v7 = (struct s_1450cb0e0_0 *)local_450;
        if (v7 != NULL) {
            sub_1450cb0e0(v7, &local_450);
        }
        v8 = *(uint32_u *)v1;
    } else {
        v8 = v2;
    }
    v9 = (struct s_144684f10_33 *)sub_144dd7540(v8);
    if (v9 != NULL && (v9->f0x11_8 & 8) != 0) {
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((struct class_14653b5d0 *)(((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11));
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                ((struct class_14653b5d0 *)(v19))->ctor(((struct s_1401013c0_1 *)(sub_144edcb00(((char *)((void *)a1)) + 304))), 16, 0.34906584f, 0);
                goto L_b14;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    v19 = (struct class_14653b5d0 *)sub_144686000(a1);
L_b14:
    v20 = sub_14526f780(*(uint32_u *)v1);
    if (v20 != 0) {
        sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v20))))), 62, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 416)), 0, 35);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
    sub_144ecf9b0();
    return;
}

void sub_144685130(struct class_14665b660 *a1)
{
    struct s_144685130_33 *v1;
    void *v2;
    uint64_t v3, v7, v8, v10, v13, v14, v16, v19, v20, v23, v25, v28, v29;
    struct s_144685130_34 *v4;
    struct s_144685130_35 *v5;
    int32_t v6, v9, v12, v15, v18, v22, v24, v27;
    struct s_144685130_36 *v11;
    struct s_144685130_37 *v17;
    struct s_144685130_38 *v21;
    struct s_144685130_39 *v26;
    uint8_t local_148[304];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144685130_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 456;
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            v3 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            v3 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        v4 = (struct s_144685130_34 *)sub_140e5d170(v1->f0x8_64, 1);
        if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 242) {
            if ((uint8_t)sub_1406d3bd0(v4->f0x178_32, a1->f0x208_32) != 0) {
                if ((uint8_t)sub_143473300(v4) != 0) {
                    v5 = (struct s_144685130_35 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v5 == NULL || (v5->f0x11_8 & 8) == 0) {
                        v3 = 2;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
    }
    if ((a1->f0x258_8 & 1) != 0) {
        v6 = a1->f0x68_32;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            v8 = v7;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v9 << 3) + 40) = v10;
                    v9 = v9 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
            while (v9 != 0) {
                v11 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_148 + ((int64_t)v9 << 3) + 32)));
                if ((v11->f0xd0_32 & 0x7ff) == 343) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144685e50)(v11, ((char *)((void *)a1)) + 304, 255);
                    goto L_b43;
                }
                v12 = v11->f0x68_32;
                v9 = v9 - 1;
                if (v12 < 1) continue;
                v13 = (int64_t)v12 + 1;
                do {
                    v14 = *(uint64_u *)(((char *)((void *)v11)) + (v13 << 3) + 16);
                    if (v14 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v9 << 3) + 40) = v14;
                        v9 = v9 + 1;
                    }
                    v13 = v13 - 1;
                } while (v13 > 1);
            }
            v15 = 0;
            do {
                v16 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16);
                if (v16 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v15 << 3) + 40) = v16;
                    v15 = v15 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
            if (v15 != 0) {
                for (;;) {
                    v17 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_148 + ((int64_t)v15 << 3) + 32)));
                    if ((v17->f0xd0_32 & 0x7ff) == 411) break;
                    v18 = v17->f0x68_32;
                    v15 = v15 - 1;
                    if (v18 < 1) goto continue_b39;
                    v19 = (int64_t)v18 + 1;
                    do {
                        v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
                        if (v20 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v15 << 3) + 40) = v20;
                            v15 = v15 + 1;
                        }
                        v19 = v19 - 1;
                    } while (v19 > 1);
                continue_b39:
                    if (v15 == 0) goto L_b43;
                }
                sub_143c77900(v17, ((struct s_1401013c0_1 *)(sub_144edcb00(((char *)((void *)a1)) + 304))), 1);
            }
        }
    }
L_b43:
    v21 = (struct s_144685130_38 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((v21 != NULL && (v21->f0x11_8 & 8) != 0) || (a1->f0x258_8 & 2) == 0) {
        sub_144ecf9b0(); return;
    }
    v22 = a1->f0x68_32;
    if (v22 >= 1) {
        v23 = (int64_t)v22 + 1;
        v24 = 0;
        do {
            v25 = *(uint64_u *)(((char *)((void *)a1)) + (v23 << 3) + 16);
            if (v25 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v24 << 3) + 40) = v25;
                v24 = v24 + 1;
            }
            v23 = v23 - 1;
        } while (v23 > 1);
        while (v24 != 0) {
            v26 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v24 << 3) + 32)));
            if ((v26->f0xd0_32 & 0x7ff) == 343) {
                sub_144ecf9b0(); return;
            }
            v27 = v26->f0x68_32;
            v24 = v24 - 1;
            if (v27 < 1) continue;
            v28 = (int64_t)v27 + 1;
            do {
                v29 = *(uint64_u *)(((char *)((void *)v26)) + (v28 << 3) + 16);
                if (v29 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v24 << 3) + 40) = v29;
                    v24 = v24 + 1;
                }
                v28 = v28 - 1;
            } while (v28 > 1);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144686000(a1))), 0);
    sub_144ecf9b0(); return;
}

void sub_144685400(struct class_14665b660 *a1)
{
    uint64_t v1;

    v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 416))); return;
}

void sub_144685450(struct class_14665b660 *a1)
{
    uint32_t v1, v2;
    struct s_144685450_32 *v3;
    uint128_t v4, v5;
    struct s_144f02e30_0 *v6;
    struct s_144685450_33 *v7;
    void *v8;
    uint64_t v9;
    struct s_144685450_34 *v10;
    uint32_t local_40;
    uint32_t local_3c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)&g_149e3f240;
    v2 = *(uint32_u *)&g_149e3f244;
    local_3c = v1;
    local_40 = v2;
    v3 = (struct s_144685450_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = v1;
        v5 = v2;
    } else {
        v6 = (struct s_144f02e30_0 *)sub_144f02de0(v3->f0x9c_32);
        if (v6 == NULL) {
            v4 = v1;
            v5 = v2;
        } else {
            v7 = (struct s_144685450_33 *)sub_144f02e30(v6, 0);
            if (v7 == NULL) {
                v4 = v1;
                v5 = v2;
            } else {
                v8 = (void *)v7->f0x1250_64;
                if (v8 == NULL) {
                    v4 = v1;
                    v5 = v2;
                } else {
                    VCALL(v8, 8)(v8, &local_3c, &local_40);
                    v4 = local_3c;
                    v5 = local_40;
                }
            }
        }
    }
    a1->f0x1b8_32 = (uint32_t)sub_14503ff50(v4, v5);
    v9 = ((uint64_t)(sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
    if (v9 != 0) {
        v10 = (struct s_144685450_34 *)sub_145451d80(((void *)(v9)));
        if (v10 != NULL && (v10->f0x41_8 & 4) != 0) {
            a1->f0x1b8_32 = 0;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144686000(a1))), 0);
    sub_144ecf9b0();
    return;
}

void sub_144685550(struct class_14665b660 *a1)
{
    uint64_t v1, v7, v20, v22, v25, v26, v28, v30, v33, v34;
    struct s_144685550_33 *v2;
    uint32_t v3;
    struct s_144685550_34 *v4;
    struct s_144685550_35 *v5;
    struct s_1404856a0_0 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v15;
    float v14, v16;
    uint8_t v17, v18;
    int32_t v19, v21, v24, v27, v29, v32;
    struct s_144685550_37 *v23;
    struct s_144685550_38 *v31;
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0) {
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x20_64 == 0) {
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_144685550_33 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_144685550_34 *)sub_144dd7540(v3);
    if (v4 != NULL && (v4->f0x11_8 & 8) != 0) {
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_144685550_35 *)sub_144f02de0(v3);
    if (v5 != NULL) {
        v5 = (struct s_144685550_35 *)sub_144f02e30(((struct s_140003730_35 *)(v5)), 0);
        if (v5 != NULL) {
            v6 = (struct s_1404856a0_0 *)v5->f0x1250_64;
            if (v6 != NULL) {
                v5 = (struct s_144685550_35 *)sub_145264da0(((char *)((void *)v5)) + 32, v2);
                if ((int32_t)(uint64_t)v5 >= 0) {
                    v7 = ((uint64_t)(sub_1404856a0(v6, (uint32_t)(uint64_t)v5)));
                    v8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    v9 = *(uint128_t *)v7;
                    local_188 = v8;
                    sub_144dc3790(&local_188, &local_178);
                    v10 = v_fsub32x4(v9, local_178);
                    local_198 = v8;
                    v11 = v_fmul32x4(v10, v10);
                    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    sub_144dc3790(&local_198, &local_168);
                    v13 = local_168;
                    v5 = (struct s_144685550_35 *)sub_1404856a0(v6, (uint32_t)(uint64_t)v5);
                    v14 = v5->f0x28_f32;
                    v15 = (uint128_t)as_u32(v14 * v14);
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        if (!(as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) > 1.0f)) {
                            a1->f0x1bc_32 = 0;
                            goto L_b19;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v5 = ((struct s_144685550_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v16 = a1->f0x1bc_f32 + v5->f0x12a0_f32;
                    a1->f0x1bc_f32 = v16;
                    if (v16 > a1->f0x1b8_f32) {
                        v1 = 1;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
    }
L_b19:
    v17 = a1->f0x258_8;
    v18 = v17;
    if ((v17 & 1) != 0) {
        v19 = a1->f0x68_32;
        if (v19 >= 1) {
            v20 = (int64_t)v19 + 1;
            v21 = 0;
            do {
                v22 = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3) + 16);
                if (v22 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v21 << 3) + 80) = v22;
                    v21 = v21 + 1;
                }
                v20 = v20 - 1;
            } while (v20 > 1);
            if (v21 != 0) {
                for (;;) {
                    v23 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_1b8 + ((int64_t)v21 << 3) + 72)));
                    if ((v23->f0xd0_32 & 0x7ff) == 343) break;
                    v24 = v23->f0x68_32;
                    v21 = v21 - 1;
                    if (v24 < 1) goto continue_b33;
                    v25 = (int64_t)v24 + 1;
                    do {
                        v26 = *(uint64_u *)(((char *)((void *)v23)) + (v25 << 3) + 16);
                        if (v26 != 0) {
                            *(uint64_u *)(local_1b8 + ((int64_t)v21 << 3) + 80) = v26;
                            v21 = v21 + 1;
                        }
                        v25 = v25 - 1;
                    } while (v25 > 1);
                continue_b33:
                    if (v21 == 0) goto L_b36;
                }
                v23->f0x5d0_32 = 1;
                ((uint64_t (*)(FD_ANYARGS))sub_144685e50)(v23, ((char *)((void *)a1)) + 304, 255);
                v18 = a1->f0x258_8;
            }
        }
    }
L_b36:
    if ((v18 & 2) == 0) {
        sub_144ecf9b0(); return;
    }
    v27 = a1->f0x68_32;
    if (v27 >= 1) {
        v28 = (int64_t)v27 + 1;
        v29 = 0;
        do {
            v30 = *(uint64_u *)(((char *)((void *)a1)) + (v28 << 3) + 16);
            if (v30 != 0) {
                *(uint64_u *)(local_1b8 + ((int64_t)v29 << 3) + 80) = v30;
                v29 = v29 + 1;
            }
            v28 = v28 - 1;
        } while (v28 > 1);
        while (v29 != 0) {
            v31 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1b8 + ((int64_t)v29 << 3) + 72)));
            if ((v31->f0xd0_32 & 0x7ff) == 343) {
                sub_144ecf9b0(); return;
            }
            v32 = v31->f0x68_32;
            v29 = v29 - 1;
            if (v32 < 1) continue;
            v33 = (int64_t)v32 + 1;
            do {
                v34 = *(uint64_u *)(((char *)((void *)v31)) + (v33 << 3) + 16);
                if (v34 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v29 << 3) + 80) = v34;
                    v29 = v29 + 1;
                }
                v33 = v33 - 1;
            } while (v33 > 1);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144686000(a1))), 0);
    sub_144ecf9b0(); return;
}

void sub_1446858a0(struct class_14665b660 *a1)
{
    struct s_1403e6780_0 *v1;
    struct s_1446858a0_33 *v2;
    struct s_1446858a0_34 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint128_t local_38;

    v1 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446858a0_33 *)sub_1403e6780(v1, 0);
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
            local_38 = 0;
            ((struct class_1466d85a0 *)((struct class_1466d85a0 *)v12))->ctor(v2, ((struct s_14003d350_38 *)(sub_144f3a220(v2->f0xe80_32))), -1.0f, 1, ((uint64_t)(&local_38)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144686000(a1))), 1); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1446859d0(struct class_14665b660 *a1)
{
    uint8_t v1, v2;
    int32_t v3, v5, v8, v12, v14, v17;
    uint64_t v4, v6, v9, v10, v11, v13, v15, v18, v19;
    struct s_1446859d0_32 *v7;
    struct s_1446859d0_33 *v16;
    uint8_t local_138[304];

    v1 = a1->f0x258_8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        v3 = a1->f0x68_32;
        if (v3 >= 1) {
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 != 0) {
                for (;;) {
                    v7 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 32)));
                    if ((v7->f0xd0_32 & 0x7ff) == 343) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b14;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b14:
                    if (v5 == 0) goto L_b17;
                }
                v11 = ((uint64_t (*)(FD_ANYARGS))sub_144685e50)(v7, ((char *)((void *)a1)) + 304, 255);
                v2 = a1->f0x258_8;
            }
        }
    }
L_b17:
    if ((v2 & 2) != 0) {
        v12 = a1->f0x68_32;
        if (v12 >= 1) {
            v13 = (int64_t)v12 + 1;
            v14 = 0;
            do {
                v15 = *(uint64_u *)(((char *)((void *)a1)) + (v13 << 3) + 16);
                if (v15 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v14 << 3) + 40) = v15;
                    v14 = v14 + 1;
                }
                v13 = v13 - 1;
            } while (v13 > 1);
            while (v14 != 0) {
                v16 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v14 << 3) + 32)));
                if ((v16->f0xd0_32 & 0x7ff) == 343) goto L_b33;
                v17 = v16->f0x68_32;
                v14 = v14 - 1;
                if (v17 < 1) continue;
                v18 = (int64_t)v17 + 1;
                do {
                    v19 = *(uint64_u *)(((char *)((void *)v16)) + (v18 << 3) + 16);
                    if (v19 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v14 << 3) + 40) = v19;
                        v14 = v14 + 1;
                    }
                    v18 = v18 - 1;
                } while (v18 > 1);
            }
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144686000(a1))), 1);
    }
L_b33:
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_144685b50(struct class_14665b660 *a1)
{
    struct s_144f02e30_0 *v1;
    struct s_144685b50_33 *v2;
    struct s_144685b50_34 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_144685b50_33 *)sub_144f02e30(v1, 0);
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
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v12))->ctor(sub_144f3a220(v2->f0xe80_32), 0x110049282, 1.5f);
            sub_144b34870(((struct class_1466d7400 *)(v12)), 13);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144686000(a1))), 1); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144685c70(struct class_14665b660 *a1)
{
    int32_t v1, v6, v9, v12, v14, v17;
    struct s_144685c70_32 *v2;
    uint8_t v3, v4;
    uint64_t v5, v7, v10, v11, v13, v15, v18, v19;
    struct s_144685c70_33 *v8;
    struct s_144685c70_34 *v16;
    struct s_144685c70_35 *v20;
    struct s_144685c70_36 *v21;
    uint8_t local_138[296];

    v1 = a1->f0x68_32;
    v2 = (struct s_144685c70_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        if ((v2->f0xd0_32 & 0x7ff) == 221) {
            v2->f0x57c_32 = a1->f0xd8_32;
        }
    }
    v3 = a1->f0x258_8;
    v4 = v3;
    if ((v3 & 1) != 0) {
        if (v1 >= 1) {
            v5 = (uint64_t)(uint32_t)v1 + 1;
            v6 = 0;
            do {
                v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
                if (v7 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v7;
                    v6 = v6 + 1;
                }
                v5 = v5 - 1;
            } while (v5 > 1);
            if (v6 != 0) {
                for (;;) {
                    v8 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_138 + ((int64_t)v6 << 3) + 24)));
                    if ((v8->f0xd0_32 & 0x7ff) == 343) break;
                    v9 = v8->f0x68_32;
                    v6 = v6 - 1;
                    if (v9 < 1) goto continue_b17;
                    v10 = (int64_t)v9 + 1;
                    do {
                        v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                        if (v11 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v11;
                            v6 = v6 + 1;
                        }
                        v10 = v10 - 1;
                    } while (v10 > 1);
                continue_b17:
                    if (v6 == 0) goto L_b20;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_144685e50)(v8, ((char *)((void *)a1)) + 304, 255);
                v4 = a1->f0x258_8;
            }
        }
    }
L_b20:
    if ((v4 & 2) != 0) {
        v12 = a1->f0x68_32;
        if (v12 >= 1) {
            v13 = (int64_t)v12 + 1;
            v14 = 0;
            do {
                v15 = *(uint64_u *)(((char *)((void *)a1)) + (v13 << 3) + 16);
                if (v15 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v14 << 3) + 32) = v15;
                    v14 = v14 + 1;
                }
                v13 = v13 - 1;
            } while (v13 > 1);
            while (v14 != 0) {
                v16 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v14 << 3) + 24)));
                if ((v16->f0xd0_32 & 0x7ff) == 343) goto L_b36;
                v17 = v16->f0x68_32;
                v14 = v14 - 1;
                if (v17 < 1) continue;
                v18 = (int64_t)v17 + 1;
                do {
                    v19 = *(uint64_u *)(((char *)((void *)v16)) + (v18 << 3) + 16);
                    if (v19 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v14 << 3) + 32) = v19;
                        v14 = v14 + 1;
                    }
                    v18 = v18 - 1;
                } while (v18 > 1);
            }
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144686000(a1))), 1);
    }
L_b36:
    v20 = (struct s_144685c70_35 *)a1->f0x10_64;
    v21 = (struct s_144685c70_36 *)sub_144fa1860(v20->f0x9c_32);
    if (v21 == NULL || (v21->f0xe5b_8 & 0x40) == 0) {
        if ((uint8_t)sub_144ead890(v20) == 0) {
            if ((uint8_t)sub_144edcba0(v20) == 0) {
                return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

uint64_t sub_144685e50(struct s_144685e50_0 *a1, struct s_1411e4d50_1 *a2)
{
    struct s_144685e50_32 *v1;
    void *v2;
    uint64_t v3, v6;
    uint32_t v4, v5, v9, v10, v12, v13;
    struct s_141415b40_1 *v7;
    struct s_144685e50_33 *v8;
    struct s_144685e50_34 *v11;
    uint8_t local_a8[128];

    v1 = (struct s_144685e50_32 *)sub_144edcb00(a2);
    v2 = ((char *)((void *)a1)) + 1392;
    v3 = sub_1451ab600(((struct s_1401013c0_1 *)(v2)), v1, 1.1920929e-7f);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = a1->f0x128_32;
    if ((int8_t)v4 >= 0) {
        a1->f0x128_32 = v4 | 0x80;
    }
    if ((uint8_t)sub_1451ab600(v1, ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f) == 0) {
        a1->f0x57d_64 = v1->f0xd_64;
        *(uint128_t *)v2 = *(uint128_t *)v1;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1416)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 24)));
        a1->f0x5a0_64 = v1->f0x30_64;
    }
    v5 = a1->f0x598_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_141415b40_1 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    sub_141415b40(((struct s_1400016d0_33 *)(a1->f0x10_64)), v7);
    sub_140b7a560(a1);
    v11 = (struct s_144685e50_34 *)a1->f0x20_64;
    if (((v11 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v12 = v11->f0xd0_32 & 0x7ff;
        if (v12 != 18) {
            v3 = v12;
        } else {
            sub_1411e4d50(((struct class_1464029b0 *)(local_a8)), a2);
            *(uint128_t *)&local_a8[112] = 0;
            v3 = sub_1410967b0(v11, ((struct s_140792d60_1 *)(local_a8)));
        }
    } else {
        v13 = a1->f0xd0_32 & 0x1fc0000;
        if (v13 != 0x80000) {
            v3 = v13;
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            v3 = v13;
        }
    }
    return v3;
}

void *sub_144686000(struct class_14665b660 *a1)
{
    uint32_t v1, v8;
    struct s_144686000_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12;
    bool v7;
    void *v10, *v11;
    uint8_t local_38[24];

    a1->f0x258_8 = a1->f0x258_8 & 0xfd;
    if (a1->f0x25c_32 == 4) {
        v1 = a1->f0xd0_32;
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
                v12 = ((uint64_t)((v1 & 0x1fc0000) != 0x80000) << 3) + 7;
                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), local_38, 0);
                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v11))->ctor_2(v12, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x178_32))), local_38);
                *(uint32_u *)(((char *)(v11)) + 1488) = (uint32_t)sub_144686110(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32);
                return v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return NULL;
}

int32_t sub_144686110(struct s_144686110_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v12;
    struct s_144686110_32 *v3;
    struct s_144686110_33 *v5;
    void *v8, *v11;
    uint64_t v9;
    struct s_140b8eed0_0 *v10;
    struct s_140b8eed0_0 *v13;
    uint128_t v14, v15, v17, v18;
    float v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (int32_t)(a2 << 7) >> 25;
    if (v1 != 4 && v1 != 1) {
        return 1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_144686110_32 *)sub_145226dc0(v2);
    if (v3 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144e52850(v2) != 0) {
        return 1;
    }
    v4 = v3->f0x664_32;
    if (v4 == 0x1ffff) {
        return 1;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 1;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 1;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 1;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v2);
    if (v10 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140b8eed0(v10, 1) == 0) {
        return 1;
    }
    v11 = ((char *)(v8)) + v9;
    v12 = *(uint32_u *)(((char *)(v11)) + 156);
    if ((uint8_t)sub_1403e2250(v12) != 0) {
        return 0;
    }
    v13 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v12);
    if (v13 != NULL) {
        if ((uint8_t)sub_140b8eed0(v13, 1) != 0) {
            return 0;
        }
    }
    local_58 = *(uint128_t *)(((char *)(v11)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v14 = v_fsub32x4(local_48, local_38);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = *(float_u *)&g_149e3f248;
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = (uint128_t)as_u32(v16 * v16);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    return 1;
}

void sub_1446862a0(struct class_14665a4f0 *a1)
{
    struct s_1446862a0_32 *v1;
    struct s_1446862a0_33 *v2;
    void *v3;
    uint32_t v4, v7, v12;
    struct s_1446862a0_34 *v5;
    bool v6;
    uint128_t v8, v15, v16, v17, v18, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v9, v11, v13, v19, v22, v24, v34, v36;
    struct s_1446862a0_36 *v10;
    struct s_1451d0260_0 *v14;
    float v20, v23, v35;
    uint8_t local_d8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1446862a0_32 *)a1->f0x10_64;
    v2 = (struct s_1446862a0_33 *)sub_142c32c10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 336;
    if ((uint8_t)sub_145311e60(v3) == 0) {
        return;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1446862a0_34 *)sub_140a394e0(((struct class_1463e5de0 *)(v1->f0x20_64)), v4);
    v6 = v5 == NULL;
    if (v6 || (*(uint8_t *)(v5->f0x10_64 + 850) & 0x20) == 0) {
        v7 = v2->f0x390_32;
        if (v7 != 0) {
            ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v4), 41,   &v8);
            if (*(uint32_u *)&g_14abbef40 < v7 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v8) * 1000.0f * a1->f0x814_f32)) {
                v9 = 1;
                sub_14079f3d0(((struct s_14079f3d0_0 *)(v2)), v9); return;
            }
        }
        v10 = (struct s_1446862a0_36 *)sub_144f200a0(v2->f0x198_32);
        if (v10 != NULL) {
            v11 = sub_144f3aef0(v10->f0x9c_32);
            if (v11 != 0) {
                v12 = *(uint32_u *)&g_14abbef40;
                v13 = sub_1450e52e0(((void *)(v11 + 16)), 57);
                if (v12 - (uint32_t)v13 < *(uint32_u *)&g_149e406d8) {
                    v9 = 1;
                    sub_14079f3d0(((struct s_14079f3d0_0 *)(v2)), v9); return;
                }
            }
            v14 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v14 != NULL) {
                if ((uint8_t)sub_140849e20(v14, v10) == 0) {
                    v9 = 1;
                    sub_14079f3d0(((struct s_14079f3d0_0 *)(v2)), v9); return;
                }
            }
        }
        sub_144ff9ee0(((struct class_1464029b0 *)(v3)), local_d8, 0);
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v15 = v_fsub32x4(*(uint128_t *)local_d8, local_a8);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!v6) {
            sub_1407bf010(((struct s_140005030_32 *)(local_d8)), ((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0);
            v19 = sub_140b734e0(*(uint32_u *)local_d8, *(uint32_u *)&local_d8[4]);
            v20 = as_f32((uint32_t)sub_1405fda70(v5, v1, (uint32_t)v19));
            v21 = (uint128_t)as_u32(v20 * v20);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v22 = 1;
                sub_14079f3d0(((struct s_14079f3d0_0 *)(v2)), v22);
                return;
            }
        }
        if ((v_fcmp_uge32x4(v18, u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v22 = 1;
            sub_14079f3d0(((struct s_14079f3d0_0 *)(v2)), v22);
            return;
        }
        v23 = v1->f0x54_f32;
        v24 = *(uint64_u *)atan2f;
        v25 = ((fn_t)v24)(v23, v1->f0x50_32);
        v26 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v23) & 0x40c90fdb;
        v27 = rsqrtps(v18);
        v28 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v18, v_fmul32x4(v27, v27)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
        v29 = v_fmul32x4(v15, v28);
        v30 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
        v31 = ((fn_t)v24)(v30, v29, v28);
        v32 = v_shuffle32x4(insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)v25) - as_f32((uint32_t)v31) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30)), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)))), 0, 32), (uint128_t)as_u32(*(float_u *)&g_149e406d0 * 0.017453292f), 0, 4, 2, 3);
        v33 = v_select32x4(v_fcmp_ole32x4(v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v32, v_fadd32x4(v32, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v32, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
        if (!(as_f32((uint32_t)v33) > as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)))) {
            v34 = *(uint64_u *)&g_146df5b88;
            v35 = *(float_u *)&g_149e406d4;
            v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
            *(uint64_u *)&g_146df5b88 = v36;
            a1->f0x814_f32 = f32_fma((float)(int32_t)((uint32_t)v36 & 0x7fff), v35 * 6.103702e-5f, 1.0f - v35);
            v22 = 4;
            sub_14079f3d0(((struct s_14079f3d0_0 *)(v2)), v22);
            return;
        }
        v22 = 1;
        sub_14079f3d0(((struct s_14079f3d0_0 *)(v2)), v22);
        return;
    }
    v9 = 4;
    sub_14079f3d0(((struct s_14079f3d0_0 *)(v2)), v9); return;
}

void sub_1446866a0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v5;
    struct s_1450bc1b0_1 *v2;
    struct s_142e825d0_0 *v3;
    struct s_1446866a0_33 *v4;
    uint64_t v6, v7;

    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (struct s_1450bc1b0_1 *)sub_144f200a0(v1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
    v3 = (struct s_142e825d0_0 *)sub_140a50d20(((struct s_140a50d20_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v2);
    if (v3 != NULL) {
        sub_142e825d0(v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    a1->f0x83c_32 = *(uint32_u *)&g_14abbef40;
    v4 = (struct s_1446866a0_33 *)a1->f0x10_64;
    if (v4 != NULL) {
        v5 = v4->f0x9c_32;
        v6 = sub_144ef6280(v5);
        if ((*(uint8_t *)(v6 + 27) & 2) != 0 || (*(uint8_t *)(v6 + 167) & 2) != 0) {
            v7 = sub_144ef6280(v5) + 27;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfd;
        }
    }
    return;
}

int8_t sub_144686740(struct s_144686740_0 *a1)
{
    struct s_144686740_32 *v1;
    uint64_t v2;

    v1 = (struct s_144686740_32 *)sub_144fab120(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_145d9a440(v1->f0x8_64, 1);
        if ((uint8_t)v2 != 0) {
            return (a1->f0xb1_8 & 4) == 0;
        }
    }
    return 0;
}

int32_t sub_144686780(struct s_144686780_0 *a1, struct s_144686780_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(*(int8_t *)(v1 + 46) < 0 || *(int8_t *)(v1 + 186) < 0), 1)) {
        return 0;
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
            return 0;
        }
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return v2;
    }
    if ((uint8_t)sub_1400825f0(a1) != 0) {
        return v2;
    }
    v3 = sub_144f3aef0(a1->f0x9c_32);
    if (v3 == 0) {
        return v2;
    }
    if ((uint32_t)sub_14068e100(((void *)(v3 + 1232)), 31) == 0) {
        if ((uint32_t)sub_1450e52e0(((void *)(v3 + 16)), 54) == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_144686830(struct class_14665a4f0 *a1, struct s_144686830_1 *a2, struct s_144686830_2 *a3, struct s_144686830_3 *a4)
{
    uint32_t v1, v12, v16;
    struct s_144686830_32 *v2;
    struct s_144fe0120_0 *v3;
    struct s_144686830_33 *v4;
    struct s_144686830_34 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v43, v46,
        v47, v48, v50;
    uint64_t v13, v15, v18, v22, v26;
    uint8_t v14, v42, v52;
    struct s_144686830_37 *v17;
    struct s_144f3ea40_0 *v19;
    struct s_144686830_38 *v20;
    int32_t v21, v25;
    bool v23, v44;
    struct s_144686830_35 *v24;
    struct s_144686830_39 *v27;
    struct s_144686830_40 *v28;
    float v38, v45, v49;
    struct s_144ec2da0_0 *v41;
    struct s_144686830_36 *v51;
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

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144686830_32 *)sub_14515d910(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_14176f5f0(v2->f0x94_32, ((void *)(v2->f0x98_64))) != 0) {
            return 0;
        }
    }
    v3 = (struct s_144fe0120_0 *)a1->f0x10_64;
    v4 = (struct s_144686830_33 *)sub_144eb3780(v1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if ((uint8_t)sub_142e33f10(a2, a3) != 0) {
            return 0;
        }
        v5 = NULL;
    } else {
        v5 = (struct s_144686830_34 *)sub_144eb37f0(((char *)((void *)v4)) + 64);
        if ((((void *)v3 == v5) | (v5 == NULL)) == 0) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1))), &local_68);
            v6 = local_68;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
                v9 = *(uint32_u *)&g_14a95085c;
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            } else {
                v11 = *(uint32_u *)&g_14a950860;
                v10 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            }
            if ((v_fcmp_uge32x4(v_fmul32x4(v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        } else if (v5 == NULL) {
            v5 = (struct s_144686830_34 *)sub_14503f300(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 64)), (uint32_t)(int8_t)v4->f0x40_8);
        }
        if ((uint8_t)sub_142e33f10(a2, a3) != 0) {
            return 0;
        }
        if (v5 == NULL) {
        } else {
            v12 = v5->f0x9c_32;
            v13 = sub_140a394c0(v12);
            if ((uint8_t)v13 == 0) {
                v14 = 0;
            } else {
                v15 = sub_144e2dfb0(v12);
                v14 = (uint8_t)v15 ^ 1;
            }
            if ((void *)v3 != v5 && v14 == 0) {
                if ((uint8_t)sub_144fe0120(v3, v5, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    v16 = v5->f0x9c_32;
                    if (__builtin_expect(!!(sub_144dd7510(v16) == (uint64_t)a2), 0)) {
                        if ((uint8_t)v13 != 0) {
                            return 0;
                        }
                        v17 = (struct s_144686830_37 *)sub_144da10f0(v16);
                        v18 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                        if (v17 == NULL) {
                            return v18;
                        }
                        v19 = (struct s_144f3ea40_0 *)v17->f0x650_64;
                        v20 = (struct s_144686830_38 *)sub_144f3ea40(v19, 409);
                        if (v20 != NULL && (v20->f0xd0_32 & 0x1fc0000) == 0x440000) {
                            return 0;
                        }
                        if ((v17->f0x3c0_8 & 4) == 0) {
                            return v18;
                        }
                        v21 = v17->f0x3b8_32;
                        if (v21 < 1) {
                            return v18;
                        }
                        v22 = 0;
                        while ((uint32_t)*(uint16_u *)(((char *)((void *)v17)) + (v22 << 2) + 850) << 16 != 0x20000) {
                            v22 = v22 + 1;
                            if ((uint64_t)v21 == v22) {
                                return v18;
                            }
                        }
                        v23 = sub_144f3ea40(v19, 2) == 0;
                    } else {
                        v18 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                        if (__builtin_expect(!!((uint8_t)v13 != 0), 1)) {
                            return v18;
                        }
                        v24 = (struct s_144686830_35 *)sub_144da10f0(v16);
                        if (v24 == NULL) {
                            return 0;
                        }
                        if ((v24->f0x192_8 & 4) != 0) {
                            v25 = v24->f0x188_32;
                            if (v25 >= 1) {
                                v26 = 0;
                                for (;;) {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v24)) + (v26 << 2) + 290) << 16 == 0x520000) break;
                                    v26 = v26 + 1;
                                    if ((uint64_t)v25 == v26) goto L_b66;
                                }
                                v27 = (struct s_144686830_39 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x650_64)), 398);
                                if (v27 == NULL) {
                                    return v18;
                                }
                                if ((uint8_t)sub_14467b2b0(((struct s_1400016d0_33 *)(v27->f0x10_64)), a3) == 0) {
                                    return v18;
                                }
                            }
                        }
                    L_b66:
                        v28 = (struct s_144686830_40 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x650_64)), 157);
                        if (v28 == NULL) {
                            return 0;
                        }
                        v23 = ((uint64_t)(sub_1411d14d0(v28->f0x140_32))) == (uint64_t)a2;
                    }
                    return (v18 & 0xffffffffffffff00) | (uint8_t)v23;
                }
            }
        }
    }
    if ((void *)v5 == a3) {
        if (sub_144dd7510(a3->f0x9c_32) == (uint64_t)a2) {
            return 0;
        }
    }
    v18 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
        return v18;
    }
    if (a4 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140a3b090(a1, a3) != 0), 0)) {
            return v18;
        }
        sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_d8, 0);
        local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_a8, &local_e8);
        v29 = v_fsub32x4(local_e8, local_d8);
        local_f8 = 0;
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = 0;
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    } else {
        sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_d8, 0);
        local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_98, &local_e8);
        v34 = v_fsub32x4(local_e8, local_d8);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a4->f0x9c_32))), &local_f8);
        v32 = local_f8;
        v33 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    }
    v37 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v38 = *(float_u *)&g_14a950730;
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = (uint128_t)as_u32(v38 * v38);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v41 = (struct s_144ec2da0_0 *)sub_144ec2d10(a4->f0x9c_32);
        if (v41 == NULL) {
            v42 = 0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v41,   &v43);
            v44 = f32_unordered(as_f32((uint32_t)v43), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v43), 0.0f)) {
                v42 = 0;
            } else if (v44) {
                v42 = 0;
            } else {
                v45 = *(float_u *)&g_14a950700;
                v46 = (uint128_t)as_u32(v45 * v45);
                v42 = (v_fcmp_uge32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v33) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
        local_b8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_b8, &local_78);
        local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_c8, &local_88);
        v47 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, local_88), local_f8), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = *(float_u *)(g_14a9506dc + ((uint64_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2));
    } else {
        v49 = *(float_u *)g_14a9506dc;
        v42 = 1;
    }
    v50 = (uint128_t)as_u32(v49 * v49);
    if ((v_fcmp_uge32x4(v33, v_shuffle32x4(v50, v50, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((a4 != NULL) & (v42 ^ 1)) != 0), 0)) {
        return v18;
    }
    if (*(uint8_t *)&g_149e3f108 < *(uint8_t *)&g_14a95072c) {
        v51 = (struct s_144686830_36 *)sub_144fa1860(a3->f0x9c_32);
        if (v51 == NULL) {
            return v18;
        }
        v52 = v51->f0xfed_8;
        if (__builtin_expect(!!((((v52 & 2) == 0) & (v52 ^ 1)) == 0), 0)) {
            return v18;
        }
    }
    return 0;
}

int32_t sub_144686e20(struct s_144686e20_0 *a1)
{
    return sub_14473f660(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140001440_32 *)(a1->f0x8_64)), 4, 1);
}

int32_t sub_144686e40(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    struct s_144686e40_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (struct s_144686e40_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_140d14080(v2->f0x9c_32);
}

void sub_144686e70(struct class_14665a4f0 *a1)
{
    struct s_144686e70_32 *v1;
    uint32_t v2, v4, v7;
    struct s_144686e70_33 *v3;
    uint64_t v5, v6;
    void *v8;

    if ((a1->f0xa05_8 & 0x78) != 0) {
        return;
    }
    v1 = (struct s_144686e70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144686e70_33 *)sub_144e59150(v2);
    if (v3 != NULL) {
        v4 = v3->f0xdc_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)v3)) + v6 + 224) == 0xa947083a) {
                    v7 = 2048;
                    a1->f0xa04_32 = (a1->f0xa04_32 & 0xffff87ff) | v7;
                    return;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    v8 = (void *)sub_1450a16e0(v2);
    if (v8 != NULL) {
        if ((uint8_t)sub_144fb1bb0(v2) != 0) {
            v7 = 2048;
            a1->f0xa04_32 = (a1->f0xa04_32 & 0xffff87ff) | v7;
            return;
        }
        if ((uint8_t)sub_1414fb640(v8, 0x650f93d8, 0xc801d6c) != 0) {
            v7 = 2048;
            a1->f0xa04_32 = (a1->f0xa04_32 & 0xffff87ff) | v7;
            return;
        }
    }
    v7 = 6144;
    a1->f0xa04_32 = (a1->f0xa04_32 & 0xffff87ff) | v7;
    return;
}

struct class_14665ba80 *class_14665ba80::ctor(struct s_140792d60_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665ba80_vtbl *)((void *)&g_14665ba80));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 280)))->ctor_5();
    v1 = ((char *)((void *)this)) + 448;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x18c;
    if ((*(uint8_t *)&g_14a955041 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 4096);
    }
    if ((*(uint8_t *)&g_14a9550c1 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 4096);
    }
    return this;
}

struct class_14665ba80 *class_14665ba80::vf4()
{
    struct s_144686ff0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665ba80 *v10;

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
            v10 = ((struct class_14665ba80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665ba80 *)(v10))->ctor(((struct s_140792d60_1 *)(((char *)((void *)this)) + 448)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14665ba80::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144687240(this);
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
                return sub_144687340(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144687270(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446875f0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144687410(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144687bd0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144687ad0(this);
            return 0;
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

int8_t class_14665ba80::vf28()
{
    struct s_144687200_0 *v1;
    void *v2;
    uint32_t v3, v6, v7, v8, v9, v10;
    uint64_t v4, v13;
    struct s_144687150_32 *v5;
    bool v11;
    uint8_t v12;

    v1 = (struct s_144687200_0 *)this->f0x10_64;
    v2 = ((char *)((void *)this)) + 448;
    if ((uint8_t)sub_145311e60(v2) != 0) {
        v3 = this->f0x1d0_32;
        if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v3 & 0x1ffff;
            v6 = v3 & 0xfffe0000;
            v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v5->f0x30_32;
            v10 = v8 & 0x7fe0000;
            v11 = v10 == v6;
            v12 = v9 == 0;
            if (__builtin_expect(!!(v9 != 0 || v10 != v6), 0)) {
                if ((v12 & v11) == 1) {
                    v4 = v7 * v5->f0x8_32 + v5->f0x0_64;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = v7 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (v4 == (uint64_t)v1) {
            v13 = sub_144687200(v1, this->f0xd0_32);
            return v13;
        }
    }
    sub_14087a050(((struct s_1401013c0_1 *)(v2)), v1);
    v1 = (struct s_144687200_0 *)this->f0x10_64;
    v13 = sub_144687200(v1, this->f0xd0_32);
    return v13;
}

int8_t sub_144687200(struct s_144687200_0 *a1, uint32_t a2)
{
    struct s_144687200_32 *v1;

    if ((a2 & 0x1fc0000) != 0x40000) {
        v1 = (struct s_144687200_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x234_8 & 0x40) == 0;
        }
    }
    return 0;
}

void sub_144687240(struct class_14665ba80 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(uint8_t)sub_144687d10(a1) << 1) + 1);
    sub_144ecf9b0(); return;
}

void sub_144687270(struct class_14665ba80 *a1)
{
    struct s_144687270_32 *v1;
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
            ((struct class_1466da7e0 *)((struct class_1466da7e0 *)v10))->ctor(75.0f, 2.0f, 2.0f, 0);
            *(uint32_u *)(((char *)(v10)) + 448) = *(uint32_u *)&g_14a950ab8;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_144687340(struct class_14665ba80 *a1)
{
    uint32_t v1, v3;
    struct s_144687340_32 *v2;
    struct s_144ef62d0_0 *v4;
    uint32_t local_24;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    }
    v2 = (struct s_144687340_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v3) + 564) & 0x40) == 0 || ((v2->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v4 = (struct s_144ef62d0_0 *)sub_144e59150(v3);
    if ((uint8_t)sub_144ef62d0(v4, 0) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if ((uint8_t)sub_140d19740(v2, 1, 0) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    do {
        a1 = (struct class_14665ba80 *)a1->f0x18_64;
        if (a1 == NULL) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    } while ((a1->f0xd0_32 & 0x7ff) != 402);
    local_24 = 0;
    sub_141312040(((struct s_141158110_0 *)(a1)), &local_24, 0, 0);
    v1 = 1;
    sub_144ecf9b0();
    return v1;
}

void sub_144687410(struct class_14665ba80 *a1)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12;
    struct s_144687410_32 *v2;
    struct s_14529f360_0 *v3;
    int32_t v5;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint8_t local_748[16];
    uint128_t local_6b8;
    uint8_t local_358[800];

    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 448)), &local_758, 0);
    v1 = local_758;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = (struct s_144687410_32 *)a1->f0x10_64;
        local_768 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_768, &local_778);
        v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v_fsub32x4(v1, local_778);
            v5 = v2->f0xf8_16;
            *(uint32_u *)local_748 = 0x40000000;
            v6 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f800000);
            *(uint64_u *)&local_748[8] = 0x500000000;
            v12 = (uint128_t)as_u32(f32_fma((float)v5, 0.00021362957f, -3.5f));
            local_6b8 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v1);
            sub_1409c7a60(((struct s_140341340_1 *)(local_748)), 2.0f);
            *(uint32_u *)&local_748[4] = 0x3f000000;
            ((struct class_14641c880 *)((struct class_14641c880 *)local_358))->ctor(((struct s_140007b80_0 *)(local_748)), &local_6b8);
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_6b8))->ctor_15(((struct class_14641c880 *)(local_358)));
            sub_140f20540(v3, ((struct class_1461bf888 *)(local_748)), ((struct class_14641c458 *)(&local_6b8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 280)), ((struct class_1461bf888 *)(local_748)));
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_6b8))->dtor();
        }
    }
    return;
}

void sub_1446875f0(struct class_14665ba80 *a1)
{
    uint128_t v1, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v53, v54, v56, v57;
    struct s_1446875f0_32 *v2;
    uint32_t v3, v6;
    struct s_1403e5eb0_0 *v4;
    void *v5, *v52;
    float v9, v24, v26, v55;
    uint64_t v13, v58, v59;
    int32_t v15;
    struct s_1451d0260_0 *v51;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 448)), &local_128, 0);
    v1 = local_128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = (struct s_1446875f0_32 *)a1->f0x10_64;
        v3 = v2->f0x9c_32;
        v4 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v3);
        if (v4 == NULL) {
            sub_144ecf9b0();
            return;
        }
        v5 = ((char *)((void *)a1)) + 280;
        if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(v5))) != 0) {
            v6 = v3;
        } else {
            if ((uint8_t)sub_1403e5eb0(v4, ((struct class_1461bf888 *)(v5))) == 0) {
                if ((uint8_t)sub_140e5d0b0(v4) == 0) {
                    sub_144ecf9b0();
                    return;
                }
                v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                local_188 = v7;
                sub_144dc3790(&local_188, &local_148);
                v8 = v_fsub32x4(v1, local_148);
                v9 = *(float_u *)&g_14a950708;
                v10 = (uint128_t)as_u32(v9 * v9);
                v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v13 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                    sub_144ecf9b0();
                    return;
                }
                v14 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
                v15 = v2->f0xf8_16;
                local_198 = v7;
                v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14), 0x3f800000);
                v21 = (uint128_t)as_u32(f32_fma((float)v15, 0.00021362957f, -3.5f));
                v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v1);
                sub_144dc3790(&local_198, &local_158);
                v23 = local_158;
                v24 = *(float_u *)&g_14a9506e4;
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
                sub_140e5d2f0(v4, &local_168, ((struct class_1461bf888 *)(local_118)));
                v25 = local_168;
                v26 = *(float_u *)&g_14a9506f0;
                v27 = v_fsub32x4(v25, v23);
                v28 = (uint128_t)as_u32(v26 * v26);
                v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v32 = v_fsub32x4(v22, v23);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_shuffle32x4(v_fmul32x4(v27, v32), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v37 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v31);
                    v38 = rsqrtps(v37);
                    v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v40 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
                    v42 = rsqrtps(v41);
                    v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
                    v44 = v_fmul32x4(v39, v39);
                    v45 = v_fmuladd32x4(v_fmul32x4(v44, v44), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v46 = *(uint32_u *)&g_14a9506ec;
                    if ((v_fcmp_uge32x4(v_select32x4(v39, v_fmuladd32x4(v_fneg32x4(v45), v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v45, v43)), v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v24 = *(float_u *)&g_14a9506e8;
                    }
                }
                v47 = v_fsub32x4(v22, v25);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = (uint128_t)as_u32(v24 * v24);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                local_178 = v22;
                sub_1405bd470(v4, &local_178, 0, ((struct class_1461bf888 *)(v5)));
                sub_144ecf9b0();
                return;
            }
            v6 = v2->f0x9c_32;
        }
        v51 = (struct s_1451d0260_0 *)sub_145311f50(v6);
        if (v51 != NULL) {
            v52 = (void *)sub_144f200a0(a1->f0x208_32);
            if (v52 != NULL) {
                if ((uint8_t)sub_140849e20(v51, v52) == 0) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    sub_144ecf9b0();
                    return;
                }
            }
        }
        local_1a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_1a8, &local_138);
        v53 = v_fsub32x4(v1, local_138);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = *(float_u *)&g_14a950708;
        v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v57 = (uint128_t)as_u32(v55 * v55);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        } else {
            v58 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v58);
        }
    } else {
        v59 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v59);
    }
    sub_144ecf9b0();
    return;
}

void sub_144687ad0(struct class_14665ba80 *a1)
{
    struct s_140f204e0_0 *v1;
    struct s_145224ba0_1 *v2;
    struct s_144687ad0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_140f204e0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140f204e0(v1);
    }
    v2 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x208_32);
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
            local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_48, local_38);
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v12))->ctor_2(7, v2, local_38);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144687bd0(struct class_14665ba80 *a1)
{
    uint128_t v1, v3, v5, v6, v7;
    struct s_144687bd0_32 *v2;
    float v4;
    uint64_t v8, v10;
    struct s_140264ac0_0 *v9;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 343) == 0) {
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 448)), &local_48, 0);
        v1 = local_48;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
            v2 = (struct s_144687bd0_32 *)a1->f0x10_64;
            local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v3 = v_fsub32x4(v1, local_58);
            v4 = *(float_u *)&g_14a950704;
            v5 = (uint128_t)as_u32(v4 * v4);
            v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((uint8_t)sub_144ead8e0(v2, 0) == 0) {
                    sub_144ecf9b0(); return;
                }
                v8 = sub_144e6ea40(v2->f0x9c_32);
                if (v8 == 0) {
                    sub_144ecf9b0(); return;
                }
                v9 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v8)));
                local_69 = 1;
                sub_140264ac0(v9, 0xd9cdd29, &local_69, 1);
                sub_144ecf9b0(); return;
            }
            v10 = 2;
        } else {
            v10 = 1;
        }
    } else {
        v10 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
    sub_144ecf9b0(); return;
}

int32_t sub_144687d10(struct class_14665ba80 *a1)
{
    struct s_144edb730_0 *v1;
    uint128_t local_28;

    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 448)), &local_28, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) != 0) {
        v1 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            return sub_144edb730(v1, 121);
        }
    }
    return 0;
}

struct class_14665bec0 *class_14665bec0::ctor(struct s_140792d60_1 *a2, uint8_t a3)
{
    void *v1;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14665bec0_vtbl *)((void *)&g_14665bec0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
    this->f0x1c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 429) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = a3;
    sub_144687ea0(this);
    return this;
}

void sub_144687e20(struct class_14665bec0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x1d8_8;
    if ((v1 & 1) != a2) {
        a1->f0x1d8_8 = (v1 & 0xfe) | a2;
    }
    return;
}

void sub_144687e40(struct class_14665bec0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x1d8_8;
    if ((v1 & 2) >> 1 != a2) {
        a1->f0x1d8_8 = (a2 << 1) | (v1 & 0xfd);
    }
    return;
}

void sub_144687e70(struct class_14665bec0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x1d8_8;
    if ((v1 & 4) >> 2 != a2) {
        a1->f0x1d8_8 = (a2 << 2) | (v1 & 0xfb);
    }
    return;
}

void sub_144687ea0(struct class_14665bec0 *a1)
{
    uint64_t v1, v2;

    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0x18f;
    if (*(int8_t *)&g_14a955041 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x8000);
    }
    if (*(int8_t *)&g_14a9550c1 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x8000);
    }
    a1->f0x1b4_32 = 0;
    a1->f0x1e0_8 = 0;
    return;
}

struct class_14665bec0 *class_14665bec0::vf4()
{
    struct s_144687f00_32 *v1;
    int64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665bec0 *v10;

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
            v10 = ((struct class_14665bec0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665bec0 *)(v10))->ctor(((struct s_140792d60_1 *)(((char *)((void *)this)) + 304)), this->f0x1d8_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
