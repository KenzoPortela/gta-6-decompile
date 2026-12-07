#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140305d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4dd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/camera/camera_140a505e0.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/renderer/renderer_140c45120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/task/ai_140e4f3f0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3890.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4280.h"
#include "americas/src/sub_story/game/stats/stats_140fc4bd0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088670.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/control/control_141213650.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/audio/audio_141351990.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/task/ai_14139e7c0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/task/ai_1413c57e0.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/network/network_1414d95b0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417741c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774260.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141792870.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/animation/animation_1418e9320.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b686f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/audio/audio_141d0d970.h"
#include "americas/src/sub_story/game/task/ai_141f6cba0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/camera/camera_14203ada0.h"
#include "americas/src/sub_story/game/system/system_1420580b0.h"
#include "americas/src/sub_story/game/audio/audio_14210abd0.h"
#include "americas/src/sub_story/game/system/system_14246f050.h"
#include "americas/src/sub_story/game/physics/physics_14253a5e0.h"
#include "americas/src/sub_story/game/network/network_142564750.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/audio/audio_142cda7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142d15e60.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142db52f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_1430116d0.h"
#include "americas/src/sub_story/game/peds/peds_143011790.h"
#include "americas/src/sub_story/game/animation/animation_14304fb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8680.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efaa0.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_1436a8490.h"
#include "americas/src/sub_story/game/task/ai_14373aa80.h"
#include "americas/src/sub_story/game/animation/animation_14373fee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_143a66120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"
#include "americas/src/sub_story/game/network/network_1442ae990.h"
#include "americas/src/sub_story/game/system/system_1443c0080.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/physics/physics_14467a610.h"
#include "americas/src/sub_story/game/task/ai_14467c050.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_1446912a0.h"
#include "americas/src/sub_story/game/physics/physics_144691960.h"
#include "americas/src/sub_story/game/task/ai_1446a6520.h"
#include "americas/src/sub_story/game/audio/audio_144abec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcf90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/animation/animation_1456e9100.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d680.h"
#include "americas/src/sub_story/game/renderer/renderer_14571b520.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7fc0.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46800.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"

struct class_14666eff0 *class_14666eff0::ctor(void *a2, uint8_t a3, uint8_t a4)
{
    struct class_14666eff0 *self = this;
    void *v1, *v2;
    struct s_144734c00_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t v7, v8;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_14666eff0_vtbl *)((void *)&g_14666eff0));
    *(ptr_u *)v1 = (void *)&g_14666f410;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x120_64))->ctor();
    v2 = ((char *)((void *)self)) + 336;
    self->f0x120_64 = (uint64_t)&g_146673140;
    *(uint128_t *)v2 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 360) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 384) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 392) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    self->f0x1a0_32 = 0x1ffff;
    self->f0x1a4_64 = 0;
    self->f0x1ac_16 = 255;
    self->f0x1ae_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 432) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 440) = 0x1ffff;
    self->f0x1c0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 456) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 464) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v2)));
    self->f0x208_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 488) = v256(0, 0, 0, 0);
    self->f0x1e0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    self->f0x240_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 580) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 592) = 0;
    self->f0x260_32 = 0xffffff;
    self->f0x2ec_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 616) = 0;
    self->f0x278_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x290_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2a8_8 = 0;
    self->f0x2c0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2e0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 720) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 480)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 768)))->ctor_5();
    self->f0x398_64 = 0;
    self->f0x3a0_32 = 0;
    self->f0x3a8_64 = 0;
    self->f0x390_64 = (uint64_t)&g_1466dff70;
    *(uint128_t *)(((char *)((void *)self)) + 944) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x3c0_32 = 0;
    }
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 968)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 984)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 1016)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 1048)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 1080)));
    *(uint128_t *)(((char *)((void *)self)) + 1088) = 0;
    self->f0x450_64 = 0x1ffff;
    if (a2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        self->f0x450_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint128_u *)(((char *)((void *)self)) + 1112) = 0;
    self->f0x468_64 = 0;
    self->f0x470_64 = 0x20ffffffff;
    self->f0x478_32 = 0;
    self->f0x47c_8 = 0;
    self->f0x480_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 1160)));
    *(uint128_t *)(((char *)((void *)self)) + 1184) = 0;
    self->f0x4b0_64 = 0;
    self->f0x4b8_64 = 0x20ffffffff;
    self->f0x4c0_32 = 0;
    self->f0x4c4_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1224) = 0;
    self->f0x4d8_64 = 0;
    self->f0x4e0_64 = 0x20ffffffff;
    self->f0x4e8_32 = 0;
    self->f0x4ec_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x500_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1292) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 1328) = 0;
    self->f0x540_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1356) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1368) = v256(0, 0, 0, 0);
    self->f0x578_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 1424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1412) = v256(0, 0, 0, 0);
    self->f0x5b0_32 = 0x3f800000;
    v5 = *(uint32_u *)&g_14a94b838;
    self->f0x5c8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1464) = 0;
    self->f0x5cc_32 = v5;
    self->f0x5d0_32 = 0;
    self->f0x5d4_8 = 0;
    v6 = *(uint32_u *)&g_14a94b7c4;
    self->f0x5e8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1496) = 0;
    self->f0x5ec_32 = v6;
    self->f0x5f0_32 = 0;
    self->f0x5f4_8 = 0;
    self->f0x6c8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1696) = v256(0, 0, 0, 0);
    self->f0x6c0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1744) = 0;
    self->f0x6e0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1768) = 0;
    self->f0x6f8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1792) = 0;
    self->f0x710_8 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 1816) = 0;
    self->f0x728_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1840) = 0;
    self->f0x740_8 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 1864) = 0;
    self->f0x758_8 = a4;
    self->f0x760_8 = 0;
    self->f0x761_8 = (self->f0x761_8 & 8) | 0x50;
    self->f0x762_8 = self->f0x762_8 & 0xfc;
    self->f0x763_8 = 1;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x52;
    if ((*(uint8_t *)&g_14a95501a & 4) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955018, 0x40000);
    }
    if ((*(uint8_t *)&g_14a95509a & 4) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a955098, 0x40000);
    }
    return self;
}

uint64_t class_1465304f0::class_14666eff0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_14666eff0 *)((struct class_14666eff0 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_14666eff0__vf1_off256(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v17, v18, v19, v23, v24;
    uint32_t v2, v5, v6, v11, v20;
    struct s_144735130_32 *v4;
    struct s_144735130_33 *v7;
    struct s_144735130_34 *v8;
    struct s_144735130_35 *v9;
    void *v10;
    uint128_t v12, v13, v15;
    float v14, v16;
    uint8_t v21;
    struct s_144735130_36 *v22;
    struct s_140dbd9b0_0 *v25;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[25];

    if (__builtin_expect(!!(a2->f0x10_32 != 247), 1)) {
        return 7;
    }
    v1 = VCALL(a2, 58)(a2);
    if (v1 == 0) {
        return 7;
    }
    v2 = this->f0x350_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    if (v3 != v1) {
        return 7;
    }
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
    if (v7 == NULL) {
        return 7;
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_e0 = v1;
    v9 = (struct s_144735130_35 *)sub_144f68b80(*(uint32_u *)(v8->f0x0_64 + (v2 & 0x1ffff) * v8->f0x8_32 + 156));
    if (v9 != NULL) {
        v10 = ((char *)((void *)this)) - 256;
        local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_c8, local_a8);
        local_d8 = *(uint128_t *)(local_e0 + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v11 = v9->f0x5db0_32;
        v12 = v_fsub32x4(*(uint128_t *)local_a8, local_b8);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = *(float_u *)&g_14a94b85c;
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v14 * v14;
        v17 = sub_144fd53c0();
        v18 = sub_144dc06d0(v11, (uint32_t)v17);
        if (v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) || (uint32_t)v18 < 5000) {
            v19 = sub_1447353b0(((struct class_14666eff0 *)(v10)));
            v20 = this->f0x350_32;
            v21 = (uint8_t)v19 ^ 1;
        } else {
            v20 = v2;
            v21 = 0;
        }
        v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v23 = sub_140dc6230(v7, ((struct s_1400016d0_33 *)((v20 & 0x1ffff) * v22->f0x8_32 + v22->f0x0_64)), 0);
        if (v23 != 0) {
            v24 = local_e0;
            *(uint64_u *)local_88 = v23;
            *(ptr_u *)&local_88[8] = v7;
            *(uint8_t *)&local_88[24] = v21;
            *(uint64_u *)&local_88[16] = v24;
            *(ptr_u *)local_a8 = local_88;
            *(ptr_u *)&local_a8[8] = (void *)sub_144735400;
            *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
        }
        if (v21 != 0) {
            sub_144735440(((struct class_14666eff0 *)(v10)), 1);
        }
        this->f0x2ba_8 = this->f0x2ba_8 | 0x10;
    }
    v25 = (struct s_140dbd9b0_0 *)sub_144fdf400(v7->f0x9c_32);
    if (v25 != NULL) {
        sub_140dbd9b0(v25, *(uint32_u *)&g_14abbef40, 1.0f);
    }
    return 7;
}

int8_t sub_1447353b0(struct s_1447353b0_0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144735570(a1) == 0), 1)) {
        if ((uint8_t)sub_1447357d0(((void *)(a1->f0x10_64)), a1->f0x450_32) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144735820)(a1,   &v1);
            return !(1.001f >= as_f32((uint32_t)v1));
        }
    }
    return 0;
}

void sub_144735400(struct s_144735400_0 *a1)
{
    sub_142f50e70(((struct s_142f50e70_0 *)(a1->f0x0_64)), (uint32_t)a1->f0x18_8 | 2, *(uint32_u *)&g_149e44cb8 + *(uint32_u *)&g_14abbef40);
    sub_142d4a620(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_142d4a620_2 *)(a1->f0x0_64))); return;
}

void sub_144735440(struct s_144735440_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_144735440_32 *v2;
    uint64_t v5, v6;
    uint8_t local_48[17];
    uint8_t local_30[32];

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = v3 * v2->f0x8_32;
                *(uint64_u *)&local_48[8] = v5 + v6;
                *(uint64_u *)local_48 = a1->f0x10_64;
                *(uint8_t *)&local_48[16] = a2;
                *(ptr_u *)local_30 = local_48;
                *(ptr_u *)&local_30[8] = (void *)sub_144735510;
                *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    if (a2 != 0) {
        a1->f0x760_8 = a1->f0x760_8 | 4;
        if (a1->f0x6f8_8 == 0) {
            a1->f0x6f8_8 = 1;
        }
    }
    return;
}

void sub_144735510(struct s_144735510_0 *a1)
{
    struct s_14571b520_0 *v1;
    struct s_14595d420_0 *v2;

    v1 = (struct s_14571b520_0 *)sub_140d01e10(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14571b520(v1);
        if (a1->f0x10_8 == 1) {
            v2 = (struct s_14595d420_0 *)sub_140dc6230(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
            if (v2 != NULL) {
                sub_14595d420(v2, 1); return;
            }
        }
    }
    return;
}

int32_t sub_144735570(struct s_144735570_0 *a1)
{
    uint64_t rdi;
    struct s_144735570_32 *v1;
    uint32_t v2, v10, v17;
    struct s_144735570_33 *v3;
    struct s_144735570_34 *v4;
    struct s_144735570_35 *v5;
    struct s_144735570_36 *v6;
    struct s_144735570_37 *v7;
    struct s_144735570_38 *v8;
    struct s_144735570_39 *v9;
    uint128_t v11, v12, v18, v19, v21;
    bool v13, v14;
    struct s_144735570_40 *v15;
    struct s_140079270_0 *v16;
    float v20;
    uint64_t local_60;
    uint8_t local_54[8];
    uint128_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x450_32 & 0x1ffff;
    v3 = (struct s_144735570_33 *)sub_144dd7510(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156));
    if (v3 == NULL) {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_144f47580(*(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v2 + 156), 1, 0) != 0) {
            return 0;
        }
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_141820690(*(uint32_u *)(v5->f0x0_64 + v5->f0x8_32 * v2 + 156), 0) != 0) {
            return 0;
        }
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_1451540e0(*(uint32_u *)(v6->f0x0_64 + v6->f0x8_32 * v2 + 156), 1) != 0) {
            return 0;
        }
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(uint32_u *)&local_54[4] = 0;
        if ((uint8_t)sub_14124ea50(*(uint32_u *)(v7->f0x0_64 + v2 * v7->f0x8_32 + 156), ((struct s_14001b020_1 *)(local_54))) != 0 && (*(uint32_u *)&local_54[4] & 3) == 1) {
            return 0;
        }
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v9 = (struct s_144735570_39 *)sub_1450718b0(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v8->f0x8_32 + v8->f0x0_64)), 1);
        if (v9 != NULL) {
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_60, v9->f0x2b54_16, v9->f0x2b56_8);
            v10 = *(uint32_u *)&g_14a9b3f50;
            v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v10);
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_60, v9->f0x2b58_16, v9->f0x2b5a_8);
            v12 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v10);
            v13 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || v13) {
                return 0;
            }
            v14 = f32_unordered(as_f32((uint32_t)v12), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v12), 0.0f) || v14) {
                return 0;
            }
        }
        v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v16 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(v15->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v15->f0x8_32 + 156));
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            return 1;
        }
        v17 = (uint32_t)sub_144eea730(v16, 1, 0);
        return v17;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_48);
    v18 = local_48;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = *(float_u *)&g_14a94b7ec;
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    return (rdi & 0xffffffffffffff00) | (uint8_t)(v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
}

int32_t sub_1447357d0(void *a1, uint32_t a2)
{
    struct s_1447357d0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return sub_144735a90(a1, ((struct s_1400016d0_33 *)(((char *)(v4)) + v2 * v1->f0x8_32)));
            }
        }
    }
    return 0;
}

uint64_t sub_144735820(struct s_144735820_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_144735820_32 *v3;
    void *v6;

    v1 = sub_1447358a0(a1->f0x450_32, 1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v1 = v4;
    } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = v4;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            return sub_144735950(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)));
        }
        v1 = v4;
    }
    return v1;
}

int32_t sub_1447358a0(uint32_t a1, uint8_t a2)
{
    struct s_1447358a0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_1447358a0_33 *v6;
    struct s_1447358a0_34 *v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v2 * v1->f0x8_32;
    if ((uint8_t)sub_144735a20(a1, 0) != 0) {
        return 0;
    }
    v6 = (struct s_1447358a0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v5 + 156));
    if (v6 != NULL) {
        v7 = (struct s_1447358a0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 40);
        if (v7 != NULL) {
            if (a2 == 0 || v7->f0x1f0_8 != 1) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_144735950(struct s_144735950_0 *a1)
{
    struct s_144735950_32 *v1;
    uint32_t v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v7;
    float v8, v9;
    uint128_t local_28;

    v1 = (struct s_144735950_32 *)sub_145478e80(a1, 0, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    if (v1->f0x30_8 != 3) {
        v3 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            sub_144e40a00(v3, &local_28);
            v5 = local_28;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(a1->f0x9c_32, v4, 0,   &v1);
    } else {
        v1 = (struct s_144735950_32 *)sub_144d9f7c0(v2);
    }
    return (uint64_t)v1;
}

int32_t sub_144735a20(uint32_t a1, uint8_t a2)
{
    struct s_144735a20_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = sub_145204f00(((struct s_1400016d0_33 *)(((char *)(v4)) + v2 * v1->f0x8_32)), 0, 1, 0, a2, 1);
            return v5;
        }
    }
    return 0;
}

int32_t sub_144735a90(void *a1, struct s_145478e80_0 *a2)
{
    uint64_t rbx;
    struct s_144735a90_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v5;
    struct s_144735a90_33 *v7;
    struct s_144e2d5a0_0 *v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144735a90_32 *)sub_145478e80(a2, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e40a00(v2, &local_a8);
        v3 = local_a8;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = *(float_u *)&g_14a94b828;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return 0;
        }
        rbx = (uint64_t)&local_a8;
    }
    if (v1->f0x30_8 == 3) {
        v7 = (struct s_144735a90_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v7);
            if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)sub_144e2d5a0(v8, ((struct s_1400016d0_33 *)(v7->f0x8_64 & 0xfffffffffffffff0)), &local_a8, 0, 0))), 0)) {
                return 0;
            }
            rbx = 0;
        }
    }
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_a8);
    local_98 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v13 = v_fsub32x4(local_78, local_a8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= *(float_u *)&g_14a94b82c) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    return 0;
}

struct class_14666eff0 *class_14666eff0::deleting_dtor(uint32_t a2)
{
    struct s_144735cb0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144735d80(this);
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

void sub_144735d80(struct class_14666eff0 *a1)
{
    struct s_144735d80_32 *v1;
    int16_t v2;
    uint64_t v3, v4, v5;
    struct s_1452e2b10_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;

    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1224)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1184)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1160)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1112)));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 1080)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1048)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1016)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 984)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 968)));
    a1->f0x390_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x3a8_64 != 0) {
        v1 = (struct s_144735d80_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 912)));
        if (v1 != NULL) {
            v2 = a1->f0x3a0_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x398_64 + (v3 << 2)), a1->f0x3a8_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x3a0_16 = 0;
    a1->f0x3b0_64 = 0;
    a1->f0x390_64 = (uint64_t)&g_146187b70;
    if (a1->f0x3a2_16 != 0) {
        v4 = a1->f0x398_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0x120_64 = (uint64_t)&g_146673140;
    a1->f0x1e0_64 = (uint64_t)&g_1466e4b68;
    a1->f0x2dc_32 = 0;
    v5 = a1->f0x2e0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x2d8_32 = 0;
    a1->f0x2e0_64 = 0;
    v6 = (struct s_1452e2b10_0 *)a1->f0x2d0_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0x2c8_16);
    }
    a1->f0x2d0_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)a1->f0x158_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a1)) + 344);
    }
    a1->f0x158_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a1->f0x150_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 336);
    }
    a1->f0x150_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)&a1->f0x120_64))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct class_14666eff0 *class_14666eff0::vf4()
{
    struct s_144735f70_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16;
    bool v6;
    uint32_t v7, v12, v14, v15;
    void *v9;
    struct class_14666eff0 *v10;
    uint8_t v11;
    struct s_144735f70_33 *v13;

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
            v10 = ((struct class_14666eff0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x760_8;
            v12 = this->f0x450_32;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                    v16 = v14 * v13->f0x8_32 + v13->f0x0_64;
                    ((struct class_14666eff0 *)(v10))->ctor(((void *)(v16)), v11 & 1, 0);
                    return v10;
                }
            }
            v16 = 0;
            ((struct class_14666eff0 *)(v10))->ctor(((void *)(v16)), v11 & 1, 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14666eff0::vf21()
{
    uint32_t v1, v6, v8, v9, v14, v15, v16, v18, v19;
    struct s_144736060_32 *v2, *v11, *v20;
    uint64_t v3, v12, v22, v27;
    uint128_t v4, v23, v24, v26;
    uint8_t v5;
    struct s_144736060_33 *v7;
    void *v10, *v13, *v21, *v28;
    struct s_144736060_34 *v17;
    float v25;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x528_32;
    if (v1 != 0) {
        v2 = (struct s_144736060_32 *)this->f0x10_64;
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144e371c0(v2->f0x9c_32)));
            if (*(uint32_u *)&g_14a943768 >= v1 && (*(uint8_t *)(v3 + 99) & 2) == 0) {
                *(uint8_t *)(v3 + 98) = 1;
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144735820)(this,   &v4);
    v5 = this->f0x761_8;
    if ((v5 & 0x10) != 0) {
        if ((uint8_t)sub_14473cd90(this->f0x554_32) != 0 && as_f32((uint32_t)v4) >= 1.501f) {
            v6 = this->f0x450_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (__builtin_expect(!!(v10 != NULL), 1)) {
                            local_68 = *(uint128_t *)(((char *)(v10)) + v8 * v7->f0x8_32 + 112);
                            sub_144dc3790(&local_68, &local_98);
                            *(uint128_t *)(((char *)((void *)this)) + 1536) = local_98;
                            this->f0x761_8 = v5 & 0xef;
                            goto L_b18;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1447538c0(this) != 0) {
        v11 = (struct s_144736060_32 *)this->f0x10_64;
        if (v11 != NULL) {
            v12 = ((uint64_t)(sub_144e371c0(v11->f0x9c_32)));
            if (v12 != 0 && (*(uint8_t *)(v12 + 99) & 2) == 0) {
                v13 = (void *)(v12 + 98);
                (void)(atomic_xchg8((uint64_t)v13, 1));
            }
        }
    }
L_b18:
    v14 = ((uint64_t)v1 & 0xffffffffffffff00) | ((as_f32((uint32_t)v4) >= 0.101f) | (v1 != 0));
    v15 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v15 != 21 && v15 != 8) {
        sub_144ecf9b0();
        return v14;
    }
    if (this->f0x763_8 != 1) {
        sub_144ecf9b0();
        return v14;
    }
    v16 = this->f0x450_32;
    v14 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v16 == 0x1ffff) {
        sub_144ecf9b0();
        return v14;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0) {
        sub_144ecf9b0();
        return v14;
    }
    if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        sub_144ecf9b0();
        return v14;
    }
    v20 = (struct s_144736060_32 *)this->f0x10_64;
    v21 = (void *)v17->f0x0_64;
    if (((v21 == NULL) | (v20 == NULL)) != 0) {
        sub_144ecf9b0();
        return v14;
    }
    v22 = v18 * v17->f0x8_32;
    local_78 = *(uint128_t *)(((char *)((void *)v20)) + 112);
    sub_144dc3790(&local_78, &local_98);
    local_88 = *(uint128_t *)(((char *)(v21)) + v22 + 112);
    sub_144dc3790(&local_88, &local_58);
    v23 = v_fsub32x4(local_98, local_58);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = this->f0x5ec_f32;
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (v25 * v25 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
        v27 = ((uint64_t)(sub_144e371c0(v20->f0x9c_32)));
        if (__builtin_expect(!!(v27 != 0 && (*(uint8_t *)(v27 + 99) & 2) == 0), 0)) {
            v28 = (void *)(v27 + 98);
            (void)(atomic_xchg8((uint64_t)v28, 1));
        }
    }
    sub_144ecf9b0();
    return v14;
}

int32_t class_14666eff0::vf27(uint32_t a2, uint32_t a3)
{
    uint128_t xmm1;
    bool v1;
    uint32_t v2;

    v1 = a3 != 0;
    if (!v1) {
        sub_1447407c0(this);
        xmm1 = __clobbered_xmm1;
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 > 27), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144740810)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144741030)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144740960)(this, 20);
            }
            break;
        case 1:
            if (a3 == 0 || a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_144741070)(this, 20);
            break;
        case 2:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144741080)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144741390)(this, 20);
            }
            break;
        case 3:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144741540)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144742110)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144741aa0)(this, 20);
            }
            break;
        case 4:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144742120)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144742110)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_1447426e0)(this, 20);
            }
            break;
        case 5:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144742a40)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144743020)(this->f0x10_64, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144742e20)(this, 20);
            }
            break;
        case 6:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144743090)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144743940)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144743320)(this, 20);
            }
            break;
        case 7:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144743950)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144743f20)(this, 20);
            }
            break;
        case 8:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1447445f0)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144742110)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144744900)(this, 20);
            }
            break;
        case 9:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144744fa0)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144741030)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                sub_144745a00(this, xmm1);
            }
            break;
        case 10:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1447440f0)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144743940)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144744340)(this, 20);
            }
            break;
        case 11:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144745be0)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144745e20)(this, 20);
            }
            break;
        case 12:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144745e70)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144746020)(this, 20);
            }
            break;
        case 13:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144746060)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144746170)(this, 20);
            }
            break;
        case 14:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1447461c0)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144746450)(this, 20);
            }
            break;
        case 15:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144746480)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144747250)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_1447468c0)(this, 20);
            }
            break;
        case 16:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144747280)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144747ed0)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144747780)(this, 20);
            }
            break;
        case 17:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144747ef0)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_1447482e0)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144748130)(this, 20);
            }
            break;
        case 18:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144748300)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_1447482e0)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144748920)(this, 20);
            }
            break;
        case 19:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144748fb0)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_1447496c0)(this, 20);
            }
            break;
        case 20:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144749810)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144749a90)(this, 20);
            }
            break;
        case 21:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_144749c90)(this, 20);
            } else if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_14474b670)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_144749f60)(this, 20);
            }
            break;
        case 22:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_14474b7d0)(this, 20);
            } else if (a3 == 2) {
                ((uint64_t (*)(FD_ANYARGS))sub_14474bae0)(this, 20);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_14474b9e0)(this, 20);
            }
            break;
        case 23:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_14474bb00)(this, 20);
            } else if (a3 == 2) {
                sub_14474c1a0(((struct s_140001440_32 *)(this->f0x10_64)), this->f0x450_32);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_14474c140)(this, 20);
            }
            break;
        case 24:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_14474c2a0)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_14474c410)(this, 20);
            }
            break;
        case 25:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_14474c5c0)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_14474c7a0)(this, 20);
            }
            break;
        case 26:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_14474c800)(this, 20);
            } else {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_14474c7a0)(this, 20);
            }
            break;
        case 27:
            if (a3 != 2) {
                if (a3 == 1) {
                    return a3;
                }
                if (v1) break;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_14666eff0::vf28()
{
    uint64_t r13;
    uint32_t v1, v3, v4, v12, v13, v30, v32, v34, v35, v48, v51, v52, v54, v55, v61, v84, v86, v99, v100,
        v104, v105, v107, v112, v114, v128, v131, v136, v153, v157, v158, v161, v165, v166, v171, v176,
        v181;
    struct s_144736910_33 *v2;
    uint64_t v5, v7, v14, v15, v18, v31, v39, v45, v56, v59, v65, v66, v75, v76, v77, v78, v87, v88, v91,
        v95, v98, v101, v102, v111, v115, v117, v118, v119, v120, v122, v129, v130, v135, v142, v146,
        v148, v150, v152, v155, v160, v163, v168, v173, v178, v179, v180;
    struct s_144736910_34 *v6, *v11;
    struct s_144ffa120_0 *v8;
    struct s_144736910_35 *v9;
    uint8_t v10, v28, v47, v79, v82, v92, v94, v109, v110, v125, v126, v127, v132, v133, v134, v138, v140,
        v141, v169;
    struct s_144736910_45 *v16;
    struct s_144736910_46 *v17;
    bool v19, v46, v123;
    struct s_144736910_47 *v20;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v50, v69, v70, v72, v96;
    struct s_144736910_48 *v29;
    struct s_144736910_37 *v33;
    struct s_144736910_39 *v36;
    struct s_144736910_40 *v37;
    struct s_144736910_41 *v38;
    struct s_144736910_42 *v40;
    struct s_144736910_43 *v41;
    struct s_144736910_44 *v42;
    struct s_144736910_50 *v43;
    struct s_144736910_51 *v44;
    struct s_1453b2fa0_0 *v49;
    struct s_144736910_55 *v53;
    struct s_144736910_56 *v57;
    struct s_144736910_57 *v58;
    struct s_144736910_58 *v60;
    struct s_142d4be90_1 *v62, *v63, *v64;
    struct s_144736910_59 *v67;
    struct s_144736910_60 *v68;
    float v71;
    struct s_144736910_62 *v73;
    int8_t v74, v108;
    struct s_144736910_66 *v80;
    struct s_144736910_53 *v81;
    void *v83, *v103, *v106, *v124, *v143, *v145;
    struct s_144736910_67 *v85;
    uint16_t v89;
    struct s_144736910_69 *v90;
    struct s_144736910_70 *v93;
    struct s_144736910_68 *v97;
    struct s_144736910_71 *v113;
    struct s_144736910_72 *v116;
    struct s_144736910_73 *v121;
    struct s_1451d0260_0 *v137;
    struct s_144736910_75 *v139;
    struct s_144736910_76 *v144;
    int32_t v147, v149, v151;
    struct s_140c2a420_2 *v154, *v159, *v162, *v167;
    struct s_144736910_81 *v156;
    struct s_144736910_79 *v164;
    struct s_144736910_82 *v170;
    struct s_144736910_83 *v172;
    struct s_144736910_84 *v174;
    struct s_144736910_63 *v175;
    struct s_144736910_64 *v177;
    uint8_t local_164;
    uint8_t local_163;
    uint8_t local_162;
    uint8_t local_161;
    uint64_t local_160;
    uint32_t local_154;
    uint8_t local_150[4];
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = this->f0x450_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    v6 = (struct s_144736910_34 *)this->f0x10_64;
                    v7 = v3 * v2->f0x8_32;
                    v8 = (struct s_144ffa120_0 *)sub_144f20050(v6->f0x9c_32);
                    if (__builtin_expect(!!(v8 != NULL), 1)) {
                        v9 = (struct s_144736910_35 *)sub_144ffa120(v8, ((void *)(v5 + v7)));
                        if (v9 != NULL) {
                            v10 = (uint8_t)sub_144fd5390(v9->f0x50_32);
                            this->f0x3b8_64 = ((uint32_t)v10 << 19) | (this->f0x3b8_64 & 0xfffffffffff7ffff);
                            if (v10 == 0) {
                                if (__builtin_expect(!!((uint8_t)sub_144738f30(*(uint32_u *)(this->f0x10_64 + 156)) == 0 && (this->f0xd0_32 & 0x1fc0000) != 0x5c0000), 1)) {
                                    if ((uint8_t)sub_144738f60(this) == 0) {
                                        this->f0x3b9_8 = this->f0x3b9_8 | 0x80;
                                    }
                                }
                            }
                        }
                    }
                    v11 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14abb6918));
                    v12 = this->f0x450_32;
                    v13 = v12 & 0x1ffff;
                    v14 = ((uint64_t)(sub_144f68b80(*(uint32_u *)(v11->f0x0_64 + v11->f0x8_32 * v13 + 156))));
                    v15 = v13 * v11->f0x8_32;
                    local_160 = v14;
                    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v11->f0x0_64 + v15 + 156)) == 0) {
                        v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        if ((uint8_t)sub_144e72580(*(uint32_u *)(v16->f0x0_64 + v13 * v16->f0x8_32 + 156)) != 0) {
                            this->f0x3bb_8 = this->f0x3bb_8 | 1;
                            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v18 = ((uint64_t)(sub_1407d4540(*(uint32_u *)(v17->f0x0_64 + v13 * v17->f0x8_32 + 156))));
                            v19 = v18 == 0;
                            if ((((uint64_t)v6 == v18) | v19) == 0) {
                                v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                local_a8 = *(uint128_t *)(v20->f0x0_64 + v13 * v20->f0x8_32 + 112);
                                sub_144dc3790(&local_a8, local_108);
                                local_b8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                                sub_144dc3790(&local_b8, local_128);
                                v21 = *(uint128_t *)local_108;
                                v22 = v_fsub32x4(*(uint128_t *)local_128, v21);
                                local_c8 = *(uint128_t *)(v18 + 112);
                                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                sub_144dc3790(&local_c8, &local_88);
                                v25 = v_fsub32x4(local_88, v21);
                                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                                v11 = v6;
                            } else {
                                v28 = 0;
                            }
                            if (v19 || v28 != 0) {
                                v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v30 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v13 << 2));
                                if ((~v30 & v29->f0x30_32) != 0) {
                                    v31 = 0;
                                } else if ((v30 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                                    v31 = 0;
                                } else {
                                    v31 = v13 * v29->f0x8_32 + v29->f0x0_64;
                                }
                                *(ptr_u *)local_128 = v6;
                                *(ptr_u *)local_108 = local_128;
                                *(ptr_u *)&local_108[8] = (void *)sub_144739150;
                                *(uint64_u *)&local_128[8] = v31;
                                *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
                            }
                        }
                    } else {
                        this->f0x3bb_8 = this->f0x3bb_8 & 0xfe;
                        if (local_160 != 0) {
                            v32 = *(uint32_u *)(local_160 + 0x5d50);
                            if (v32 != 0x1ffff) {
                                v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v34 = v32 & 0x1ffff;
                                v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                                if ((~v35 & v33->f0x30_32) == 0) {
                                    if ((v35 & 0x7fe0000) == (v32 & 0xfffe0000) && (uint64_t)v6 == v34 * v33->f0x8_32 + v33->f0x0_64 && (*(uint32_u *)(local_160 + 16) & 8) != 0) goto L_b24;
                                }
                            }
                        }
                        if (((v6->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                            v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            if (__builtin_expect(!!((uint8_t)sub_144efb370(*(uint32_u *)(v36->f0x0_64 + v13 * v36->f0x8_32 + 156)) == 0), 1)) {
                                if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v6))) != 0) {
                                    v37 = (struct s_144736910_40 *)sub_144ef6380(v6->f0x9c_32);
                                    if (v37 == NULL) {
                                        this->f0x3b9_8 = this->f0x3b9_8 | 0x80;
                                    } else {
                                        v38 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                        if ((uint8_t)sub_140f59580(((struct s_140f59580_0 *)(v37->f0x40_64)), ((void *)((this->f0x450_32 & 0x1ffff) * v38->f0x8_32 + v38->f0x0_64))) == 0) {
                                            this->f0x3b9_8 = this->f0x3b9_8 | 0x80;
                                        }
                                    }
                                }
                            }
                        }
                    L_b24:
                        v39 = this->f0x3b8_64;
                        if (((uint8_t)v39 & 1) == 0) {
                            v40 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v41 = (struct s_144736910_43 *)sub_144da6540(*(uint32_u *)(v40->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v40->f0x8_32 + 156));
                            if (v41 != NULL) {
                                v42 = (struct s_144736910_44 *)v41->f0x1080_64;
                                if (v42 != NULL && v42->f0xc4_32 != 0) {
                                    this->f0x3b8_64 = v39 | 0x8000;
                                }
                            }
                        }
                    }
                    if (local_160 != 0 && *(int8_t *)(local_160 + 0xcc8c) <= -1) {
                        this->f0x3b9_8 = this->f0x3b9_8 | 0x80;
                    }
                    if (__builtin_expect(!!((int8_t)this->f0x3b9_8 <= -1), 0)) {
                        if ((uint8_t)sub_144738e60(this) != 0) {
                            return 1;
                        }
                    }
                    v43 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v44 = (struct s_144736910_51 *)sub_144dd7540(*(uint32_u *)(v43->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v43->f0x8_32 + 156));
                    v45 = sub_144e58980(v6->f0x9c_32);
                    v46 = v44 == NULL;
                    if (v46 || v45 != 0) {
                        v47 = 0;
                    } else {
                        v48 = v44->f0x10_32;
                        if (__builtin_expect(!!(((uint8_t)v48 & 0x20) == 0), 0)) {
                            v47 = (v44->f0x8e8_64 != 0) & (uint8_t)(v48 >> 11);
                        } else if (v44->f0x898_64 != 0) {
                            v47 = 1;
                        } else {
                            v47 = (v44->f0x8e8_64 != 0) & (uint8_t)(v48 >> 11);
                        }
                    }
                    if (this->f0x728_8 != v47) {
                        this->f0x728_8 = v47;
                    }
                    sub_144739190(this);
                    v49 = (struct s_1453b2fa0_0 *)sub_145311f50(v6->f0x9c_32);
                    if (v49 != NULL) {
                        sub_1453b2fa0(v49);
                    }
                    if ((uint8_t)sub_144735570(this) == 0) {
                        this->f0x58c_32 = 0;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        this->f0x58c_f32 = this->f0x58c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_144735820)(this,   &v50);
                    if (as_f32((uint32_t)v50) >= 1.501f) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        this->f0x594_f32 = this->f0x594_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                        if ((this->f0x761_8 & 0x10) != 0) {
                            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
                        }
                        v51 = this->f0x450_32;
                        if ((uint8_t)sub_144739210(v51) == 0) {
                            if ((uint8_t)sub_1447358a0(v51, 0) == 0) {
                                v52 = this->f0x450_32;
                                v53 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v54 = v52 & 0x1ffff;
                                if ((uint8_t)sub_144739290(this->f0xd8_32, *(uint32_u *)(v53->f0x0_64 + v54 * v53->f0x8_32 + 156)) != 0) {
                                    v55 = this->f0xd0_32 & 0x1fc0000;
                                    if (v55 == 0x200000 || v55 == 0x540000) {
                                        v56 = 0;
                                    } else {
                                        v57 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                        v58 = (struct s_144736910_57 *)sub_144f68b80(*(uint32_u *)(v57->f0x0_64 + v54 * v57->f0x8_32 + 156));
                                        if (v58 == NULL) {
                                            v56 = 0;
                                        } else {
                                            v59 = sub_144fd53c0();
                                            v56 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06d0)(v58->f0x5db8_32, (uint32_t)v59, 0)   < 0x240c8400;
                                        }
                                    }
                                    v60 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v61 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v54 << 2));
                                    if ((~v61 & v60->f0x30_32) != 0) {
                                        v62 = NULL;
                                        sub_142d4be90(((struct s_1400016d0_33 *)(v6)), v62, v56);
                                    } else if ((v61 & 0x7fe0000) != (v52 & 0xfffe0000)) {
                                        v63 = NULL;
                                        sub_142d4be90(((struct s_1400016d0_33 *)(v6)), v63, v56);
                                    } else {
                                        v64 = (struct s_142d4be90_1 *)(v54 * v60->f0x8_32 + v60->f0x0_64);
                                        sub_142d4be90(((struct s_1400016d0_33 *)(v6)), v64, v56);
                                    }
                                }
                            }
                        }
                    } else {
                        this->f0x594_32 = 0;
                        v65 = sub_1430116e0();
                        v66 = this->f0x3b8_64;
                        if (((uint8_t)v65 & !((v66 >> 10) & 1)) == 0) {
                            this->f0x3b8_64 = v66 | 0x100;
                        }
                    }
                    sub_144739310(this);
                    sub_1447393e0(this);
                    sub_144739520(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x450_32);
                    sub_144739610(this);
                    sub_144739930(this);
                    sub_14473a710(this);
                    sub_14473a850(this);
                    sub_14473a950(this);
                    sub_14473aa70(this);
                    sub_14473aae0(this);
                    sub_14473abb0(this);
                    sub_14473ac60(this);
                    sub_14473b460(this);
                    sub_14473b760(this);
                    sub_14473bde0(this);
                    v67 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v68 = (struct s_144736910_60 *)sub_144dd7510(*(uint32_u *)(v67->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v67->f0x8_32 + 156));
                    if (v68 == NULL) {
                        this->f0x598_32 = 0;
                    } else {
                        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v68->f0x9c_32))), &local_98);
                        v69 = local_98;
                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v71 = *(float_u *)&g_14a94b7ec;
                        v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > v71 * v71)), 0)) {
                            this->f0x598_32 = 0;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            this->f0x598_f32 = this->f0x598_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                        }
                    }
                    v73 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    if ((int32_t)sub_140baa060(((struct s_1400016d0_33 *)((this->f0x450_32 & 0x1ffff) * v73->f0x8_32 + v73->f0x0_64))) >= 3) {
                        if ((uint8_t)sub_14473c130(this) == 0) {
                            if ((uint8_t)sub_14473c1a0(this) == 0) {
                                this->f0x760_8 = this->f0x760_8 | 4;
                            }
                        }
                    }
                    if ((uint8_t)sub_14473c350(this->f0x450_32) != 0) {
                        sub_144735440(this, 1);
                        v74 = this->f0x760_8;
                        if (v74 <= -1) {
                            this->f0x760_8 = v74 | 8;
                        }
                        this->f0x3ba_16 = this->f0x3ba_16 | 0x2010;
                    }
                    if ((uint8_t)sub_14473c3a0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x450_32) != 0) {
                        if ((uint8_t)sub_144e2dfb0(v6->f0x9c_32) == 0) {
                            sub_144735440(this, 1);
                            this->f0x760_8 = this->f0x760_8 | 8;
                        }
                    }
                    sub_14473c470(this);
                    sub_14473c4f0(this);
                    v75 = sub_14473c5c0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x450_32);
                    v76 = sub_14473c6f0(this);
                    v77 = this->f0x3b8_64;
                    if (((uint8_t)v76 | (uint8_t)v75) != 1) {
                        this->f0x3b8_64 = v77 & 0xffffffffffffafff;
                        if ((uint8_t)sub_1447358a0(this->f0x450_32, 0) != 0) {
                            if (this->f0x59c_f32 > *(float_u *)&g_14a94b8a4) {
                                if ((uint8_t)sub_14473c8d0(this) != 0) {
                                    sub_14473c9c0(this);
                                    sub_14473ca70(this, 27);
                                    return 0;
                                }
                            }
                        }
                        sub_14473caa0(this);
                        if ((int8_t)this->f0x3b8_8 >= 0) {
                            sub_14473cc00(this);
                        }
                        v78 = sub_14473cc80(this);
                        v79 = this->f0x761_8;
                        if (__builtin_expect(!!((uint8_t)v78 == 0), 1)) {
                            this->f0x761_8 = v79 & 0xbf;
                            this->f0x588_32 = 0;
                            v80 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v81 = (struct s_144736910_53 *)sub_140d01e10(*(uint32_u *)(v80->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v80->f0x8_32 + 156));
                            if (v81 != NULL && (v81->f0x12_8 & 2) != 0) {
                                *(ptr_u *)local_108 = local_128;
                                *(ptr_u *)&local_108[8] = (void *)sub_14473cd70;
                                *(ptr_u *)local_128 = v81;
                                *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                v81 = (struct s_144736910_53 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
                            }
                        } else {
                            if ((v79 & 0x40) == 0) {
                                this->f0x761_8 = v79 | 0x40;
                                this->f0x558_32 = *(uint32_u *)&g_14abbef40;
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v81 = ((struct s_144736910_53 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            this->f0x588_f32 = this->f0x588_f32 + v81->f0x12a0_f32;
                        }
                        v82 = this->f0x760_8;
                        this->f0x760_8 = (v82 & 0xfd) | ((uint8_t)((((uint64_t)v81 & 0xffffffffffffff00) | v82) << 1) & 2);
                        sub_144738810(this, 1);
                        v83 = (void *)sub_145009180(*(uint32_u *)(this->f0x10_64 + 156));
                        if (v83 == NULL) {
                            v84 = 0;
                        } else {
                            v84 = (uint32_t)sub_1452ec100(v83, 1);
                        }
                        v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v86 = this->f0x450_32 & 0x1ffff;
                        local_148 = sub_144da10f0(*(uint32_u *)(v85->f0x0_64 + v85->f0x8_32 * v86 + 156));
                        if ((uint8_t)v84 == 0) {
                            v87 = this->f0x3b8_64;
                            if (((uint8_t)v87 & 0x20) == 0) {
                                v88 = v86;
                            } else {
                                this->f0x3b8_64 = v87 & 0xffffffffffffffdf;
                                if (v46) {
                                    v88 = v86;
                                } else {
                                    v89 = v44->f0x10_32;
                                    if ((((uint8_t)v89 & 0x20) == 0 || v44->f0x898_64 == 0) && (!((v89 >> 11) & 1) || v44->f0x8e8_64 == 0)) {
                                        v88 = v86;
                                    } else {
                                        if (local_148 != 0) {
                                            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(local_148 + 288)), 2) != -1) {
                                                v88 = v86;
                                                goto L_b139;
                                            }
                                        }
                                        v90 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                        v88 = v86 * v90->f0x8_32;
                                        v91 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(v90->f0x0_64 + v88 + 156))));
                                        if (v91 != 0) {
                                            *(ptr_u *)local_108 = local_128;
                                            *(ptr_u *)&local_108[8] = (void *)sub_14473cd80;
                                            *(uint64_u *)local_128 = v91;
                                            *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
                                            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
                                        }
                                    }
                                }
                            }
                        L_b139:
                            v92 = this->f0x761_8;
                            if ((v92 & 0x10) == 0) {
                                v11 = (struct s_144736910_34 *)(((uint64_t)v11 & 0xffffffffffffff00) | v92);
                            } else {
                                v93 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                local_d8 = *(uint128_t *)(v93->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v93->f0x8_32 + 112);
                                sub_144dc3790(&local_d8, local_108);
                                v94 = v92 & 0xef;
                                *(uint128_t *)(((char *)((void *)this)) + 1536) = *(uint128_t *)local_108;
                                this->f0x761_8 = v94;
                                v11 = (struct s_144736910_34 *)(((uint64_t)v11 & 0xffffffffffffff00) | v94);
                            }
                            v95 = this->f0x3b8_64;
                            if (!((v95 >> 10) & 1) && (int32_t)this->f0x6c0_32 >= 2) {
                                this->f0x3b8_64 = v95 | 0x400;
                            }
                        } else if ((this->f0x761_8 & 0x10) == 0) {
                            v88 = v86;
                        } else if ((uint8_t)sub_14473cd90(this->f0x554_32) == 0) {
                            v88 = v86;
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))sub_144735820)(this,   &v96);
                            if (!(as_f32((uint32_t)v96) >= 1.501f)) {
                                v88 = v86;
                            } else {
                                v97 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                local_e8 = *(uint128_t *)(v97->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v97->f0x8_32 + 112);
                                sub_144dc3790(&local_e8, local_108);
                                *(uint128_t *)(((char *)((void *)this)) + 1536) = *(uint128_t *)local_108;
                                this->f0x761_8 = this->f0x761_8 & 0xef;
                                v88 = v86;
                            }
                        }
                        local_154 = v84;
                        if (__builtin_expect(!!(v46), 0)) {
                            v98 = 0;
                        } else {
                            v99 = v44->f0x10_32;
                            if (((uint8_t)v99 & 0x20) == 0) {
                                v98 = (r13 & 0xffffffffffffff00) | ((v44->f0x8e8_64 != 0) & (uint8_t)(v99 >> 11));
                            } else {
                                v98 = (r13 & 0xffffffffffffff00) | 1;
                                if (v44->f0x898_64 == 0) {
                                    v98 = (v98 & 0xffffffffffffff00) | ((v44->f0x8e8_64 != 0) & (uint8_t)(v99 >> 11));
                                }
                            }
                        }
                        v100 = this->f0x450_32;
                        v101 = sub_14473cdb0(v100);
                        local_164 = (uint8_t)sub_14473ceb0(v100);
                        v102 = this->f0x3b8_64;
                        v103 = (void *)local_148;
                        if (v103 == NULL) {
                            v104 = 0;
                            v105 = 0;
                        } else {
                            v106 = ((char *)(v103)) + 288;
                            v107 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v106)), 347) != -1);
                            v105 = (v88 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v106)), 2) != -1);
                            v104 = v107;
                        }
                        v108 = this->f0x760_8;
                        local_134 = v104;
                        *(uint64_u *)&local_128[24] = v102;
                        v109 = (uint8_t)v101 | (((uint8_t)v104 | (uint8_t)v105) & (v108 < 0));
                        v110 = v109;
                        if ((v108 & 4) == 0 && v109 == 0) {
                            v111 = sub_140fe6160(v6);
                            if (__builtin_expect(!!((uint8_t)sub_1430116d0() == 0), 0)) {
                                if ((uint8_t)sub_14473cf80(this) != 0) {
                                    this->f0x760_8 = this->f0x760_8 | 8;
                                    sub_14473d300(this->f0x10_64, this->f0x450_32);
                                    v102 = this->f0x3b8_64;
                                    goto L_b163;
                                }
                            }
                            v112 = this->f0x450_32;
                            if ((uint8_t)sub_14473d090(((struct class_1462e6510 *)(this->f0x10_64)), v112) == 0) {
                                v113 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                if ((uint8_t)sub_144691960(v6->f0x9c_32, ((struct s_140001440_32 *)((v112 & 0x1ffff) * v113->f0x8_32 + v113->f0x0_64))) != 0) {
                                    if ((uint8_t)sub_14473d0c0(this) == 0) {
                                        sub_14473d300(this->f0x10_64, this->f0x450_32);
                                        v102 = this->f0x3b8_64;
                                        goto L_b163;
                                    }
                                }
                                sub_144735440(this, (uint8_t)v111);
                                sub_14473d300(this->f0x10_64, this->f0x450_32);
                                v102 = this->f0x3b8_64;
                            } else {
                                sub_144735440(this, (uint8_t)v111);
                                this->f0x760_8 = this->f0x760_8 | 8;
                                sub_14473d300(this->f0x10_64, this->f0x450_32);
                                v102 = this->f0x3b8_64;
                            }
                        }
                    L_b163:
                        v114 = local_154;
                        if (((uint8_t)v102 & 0x40) != 0) {
                            if (v109 == 0) {
                                v115 = v102 & 0xffffffffffffffbf;
                                this->f0x3b8_64 = v115;
                            }
                        } else if (v109 != 0) {
                            v116 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v117 = sub_144f3aef0(*(uint32_u *)(v116->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v116->f0x8_32 + 156));
                            if (v117 != 0) {
                                v118 = sub_1450e52e0(((void *)(v117 + 16)), 98);
                                v119 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v118, 98);
                                if ((uint32_t)v119 <= *(uint32_u *)&g_14a92308c) {
                                    v120 = this->f0x3b8_64 | 0x40;
                                    this->f0x3b8_64 = v120;
                                }
                            }
                        }
                        v121 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v122 = sub_144fa1860(*(uint32_u *)(v121->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v121->f0x8_32 + 156));
                        v123 = v122 == 0;
                        if (!v123) {
                            v124 = (void *)(v122 + 4076);
                            v125 = atomic_or8((uint64_t)v124, 16);
                        }
                        v126 = this->f0x760_8;
                        v127 = v126;
                        if ((((v126 & 4) >> 2) | (local_160 == 0)) == 0) {
                            if ((*(uint8_t *)(local_160 + 0xcc8c) & 0x40) != 0) {
                                sub_144735440(this, 0);
                                v127 = this->f0x760_8;
                                v98 = (uint32_t)v98;
                                v105 = v105;
                            }
                        }
                        if ((v127 & 4) == 0) {
                            local_138 = v98;
                            local_162 = v109;
                            local_13c = v105;
                            if (v123) {
                                *(uint32_u *)local_150 = 0;
                            } else {
                                *(uint32_u *)local_150 = (v122 & 0xffffffffffffff00) | ((*(uint8_t *)(v122 + 4077) & 0x40) >> 6);
                            }
                            v128 = this->f0x450_32;
                            local_14c = this->f0x6c0_32;
                            v129 = sub_1447358a0(v128, 0);
                            v130 = sub_141213650(((struct s_1400016d0_33 *)(v6)));
                            v131 = this->f0xd0_32 & 0x1fc0000;
                            v132 = this->f0x761_8;
                            local_163 = v130;
                            v133 = v131 != 0x200000;
                            local_161 = v131 != 0x540000;
                            v134 = (uint8_t)v114 & v133;
                            v135 = sub_14473d400(this);
                            v136 = v6->f0x9c_32;
                            local_160 = (uint64_t)v6;
                            v137 = (struct s_1451d0260_0 *)sub_145311f50(v136);
                            if (v137 == NULL) {
                                v138 = 0;
                            } else {
                                v139 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                v138 = (uint8_t)sub_140849e20(v137, ((void *)((this->f0x450_32 & 0x1ffff) * v139->f0x8_32 + v139->f0x0_64)));
                            }
                            if (__builtin_expect(!!((((uint8_t)local_13c | ((uint8_t)local_134 | ~v138 | *(uint8_t *)&local_128[24]) | ((uint8_t)v129 | local_162 | (v134 | (v132 >> 6)))) & 1) == 0), 1)) {
                                v140 = (uint8_t)v135 & (local_161 & (v133 | (local_163 ^ 1))) & ((this->f0x3b8_8 & 0x40) == 0);
                            } else {
                                v140 = 0;
                            }
                            v141 = local_162;
                            v110 = v141;
                            v6 = (struct s_144736910_34 *)local_160;
                            if (((uint8_t)local_138 & ((uint8_t)*(uint64_u *)&local_128[24] | local_164 | v141)) == 1) {
                                v142 = this->f0x3b8_64;
                                if (((uint8_t)v142 & 8) == 0) {
                                    if (((uint8_t)local_154 | *(uint8_t *)local_150) != 0) goto L_b206;
                                    v143 = (void *)local_148;
                                    if (v143 != NULL) {
                                        if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)(v143)) + 288)), 2) != -1), 0)) {
                                            this->f0x3b8_64 = v142 | 0x28;
                                            goto L_b206;
                                        }
                                    }
                                    v144 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    v145 = (void *)((this->f0x450_32 & 0x1ffff) * v144->f0x8_32 + v144->f0x0_64);
                                    *(uint32_u *)local_108 = 0x711bd48;
                                    sub_14473d540(local_108, v6, ((struct s_140051d40_34 *)(v145)));
                                    v146 = this->f0x3b8_64;
                                    this->f0x3b8_64 = v146 | 0x28;
                                    goto L_b206;
                                }
                            }
                            if (__builtin_expect(!!(local_164 != 0 || (this->f0x761_8 & 1) == 0), 0)) {
                                v147 = local_14c;
                                if (!(((v140 ^ 1) | (v147 > 4)) != 0)) {
                                    if (__builtin_expect(!!(((uint8_t)local_154 | (v147 > 1)) == 0), 0)) {
                                        sub_1455db994();
                                    }
                                    v149 = this->f0x574_32 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
                                    this->f0x574_32 = v149;
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                        if (local_163 != 0 || (this->f0x761_8 & 0x40) != 0) {
                                            v150 = 0;
                                        } else {
                                            v150 = sub_144ef6160(((struct s_1400016d0_33 *)(v6)));
                                        }
                                        if (__builtin_expect(!!(local_163 != 0 || (this->f0x761_8 & 0x40) != 0), 0)) {
                                            sub_14473d640(this, (uint32_t)(v147 + 1));
                                            if (v147 == 4) {
                                                sub_144735440(this, 1);
                                            }
                                        }
                                    }
                                } else {
                                    if (((uint8_t)local_154 | (v147 > 1)) == 0) {
                                        v148 = 2;
                                        sub_14473d640(this, v148);
                                    }
                                }
                            } else {
                                v151 = local_14c;
                                if (v151 <= 3) {
                                    v152 = (uint32_t)(v151 + 1);
                                    sub_14473d640(this, v152);
                                }
                            }
                        }
                    L_b206:
                        sub_14473d7b0(this);
                        if (v110 == 0) {
                            sub_14473d940(this);
                        }
                        if ((uint8_t)sub_14473da70(this) == 0) {
                            if ((uint8_t)sub_14473dab0(this) != 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                local_130 = 2;
                                v153 = this->f0x450_32;
                                if (v153 == 0x1ffff) {
                                    v154 = NULL;
                                    v155 = (uint64_t)&local_130;
                                } else {
                                    v156 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v157 = v153 & 0x1ffff;
                                    v158 = *(uint32_u *)(v156->f0x28_64 + ((uint64_t)v157 << 2));
                                    if ((~v158 & v156->f0x30_32) != 0) {
                                        v154 = NULL;
                                        v155 = (uint64_t)&local_130;
                                    } else {
                                        if ((v158 & 0x7fe0000) == (v153 & 0xfffe0000)) {
                                            v159 = (struct s_140c2a420_2 *)(v157 * v156->f0x8_32 + v156->f0x0_64);
                                            v160 = (uint64_t)&local_130;
                                            sub_140c2a090(v6, v159, v160);
                                            goto L_b225;
                                        }
                                        v154 = NULL;
                                        v155 = (uint64_t)&local_130;
                                    }
                                }
                                sub_140c2a090(v6, v154, v155);
                            }
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            local_12c = 34;
                            v161 = this->f0x450_32;
                            if (v161 == 0x1ffff) {
                                v162 = NULL;
                                v163 = (uint64_t)&local_12c;
                            } else {
                                v164 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v165 = v161 & 0x1ffff;
                                v166 = *(uint32_u *)(v164->f0x28_64 + ((uint64_t)v165 << 2));
                                if ((~v166 & v164->f0x30_32) != 0) {
                                    v162 = NULL;
                                    v163 = (uint64_t)&local_12c;
                                } else {
                                    if ((v166 & 0x7fe0000) == (v161 & 0xfffe0000)) {
                                        v167 = (struct s_140c2a420_2 *)(v165 * v164->f0x8_32 + v164->f0x0_64);
                                        v168 = (uint64_t)&local_12c;
                                        sub_140c2a090(v6, v167, v168);
                                        goto L_b225;
                                    }
                                    v162 = NULL;
                                    v163 = (uint64_t)&local_12c;
                                }
                            }
                            sub_140c2a090(v6, v162, v163);
                        }
                    L_b225:
                        v169 = (this->f0x761_8 & 0xfe) + local_164;
                        this->f0x760_8 = (this->f0x760_8 & 0x7f) | (v110 << 7);
                        this->f0x761_8 = v169;
                        sub_14473dc40(this, __noarg, __noarg, __noarg);
                        if ((this->f0x760_8 & 1) == 0 || (this->f0x761_8 & 0x20) != 0 || ((uint32_t)this->f0xd2_16 & 0x1f8) == 0) {
                            return 0;
                        }
                        v170 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v171 = this->f0x450_32 & 0x1ffff;
                        v172 = (struct s_144736910_83 *)sub_140d01e10(*(uint32_u *)(v170->f0x0_64 + v170->f0x8_32 * v171 + 156));
                        v173 = sub_144da28f0(*(uint32_u *)(v170->f0x0_64 + v171 * v170->f0x8_32 + 156));
                        if (__builtin_expect(!!(v172 == NULL), 1)) {
                            return 0;
                        }
                        if ((uint8_t)v173 == 0 || (v172->f0x11_8 & 0x40) != 0) {
                            return 0;
                        }
                        v174 = (struct s_144736910_84 *)sub_1405e2f30(((struct s_1400016d0_33 *)(v6)));
                        if (v174 == NULL || (v174->f0x80_8 & 1) == 0) {
                            *(ptr_u *)local_108 = local_128;
                            *(ptr_u *)&local_108[8] = (void *)sub_14473dc70;
                            *(ptr_u *)local_128 = v6;
                            *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_128[8] = v172;
                            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
                        }
                    } else {
                        if (!((v77 >> 24) & 1)) {
                            v175 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v176 = this->f0x450_32 & 0x1ffff;
                            if ((uint64_t)v6 == ((uint64_t)(sub_1407d4540(*(uint32_u *)(v175->f0x0_64 + v175->f0x8_32 * v176 + 156))))) {
                                v177 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v178 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(v177->f0x0_64 + v176 * v177->f0x8_32 + 156))));
                                if (v178 != 0) {
                                    *(ptr_u *)local_108 = local_128;
                                    *(ptr_u *)&local_108[8] = (void *)sub_14473c8c0;
                                    *(uint64_u *)local_128 = v178;
                                    *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
                                    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
                                }
                            }
                            sub_144738810(this, 0);
                            v77 = this->f0x3b8_64;
                        }
                        v179 = v77 & 0xffffffffffffafff;
                        if ((uint8_t)v75 == 0) {
                            v180 = v179 | 0x1000;
                        } else {
                            v180 = v179 | 0x4000;
                        }
                        this->f0x3b8_64 = v180;
                    }
                    return 0;
                }
            }
        }
    }
    this->f0x3b9_8 = this->f0x3b9_8 | 0x80;
    v181 = (uint8_t)sub_144738e60(this);
    return v181;
}

int32_t class_14666eff0::vf29()
{
    uint32_t v1, v3, v4;
    struct s_144737f20_32 *v2;
    void *v5;
    uint64_t v6, v8;
    uint8_t v7;

    v1 = this->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = sub_144e92640(((struct s_1404e0980_0 *)(v6 + 288)), 157);
        v7 = ((uint32_t)v8 != -1) << 6;
    }
    this->f0x760_8 = (this->f0x760_8 & 0xbf) | v7;
    return 0;
}

uint64_t class_14666eff0::vf31()
{
    struct s_144737fd0_32 *v1;
    bool v2;
    uint32_t v3, v6, v9, v10, v11, v13, v14, v23, v25, v27, v30, v31, v32, v34, v35;
    struct s_144737fd0_33 *v4;
    uint8_t v5, v18;
    uint64_t v7, v16, v17, v37, v39, v42, v43;
    struct s_144737fd0_34 *v8;
    struct s_144737fd0_35 *v12;
    void *v15, *v36, *v38;
    struct s_144737fd0_41 *v19;
    struct s_144737fd0_42 *v20;
    struct s_144737fd0_43 *v21;
    struct s_145a46800_0 *v22;
    struct s_144737fd0_36 *v24;
    struct s_144737fd0_37 *v26;
    struct s_14156dcf0_0 *v28;
    struct s_144737fd0_38 *v29;
    struct s_144737fd0_39 *v33;
    struct s_144737fd0_40 *v40;
    struct s_14074bad0_0 *v41;
    uint8_t local_50[17];
    uint8_t local_38[32];

    v1 = (struct s_144737fd0_32 *)this->f0x10_64;
    v2 = v1 == NULL;
    if (!v2) {
        if (__builtin_expect(!!(((uint32_t)this->f0x3b8_16 & 0x8004) == 0), 0)) {
            v3 = v1->f0x9c_32;
            if ((uint8_t)sub_144db7b20(v3) != 0) {
                v4 = (struct s_144737fd0_33 *)sub_1414fc240(v3, 1);
                if (v4 != NULL) {
                    v5 = v4->f0x30_8;
                    if (v5 != 3) {
                        if (v5 != 2) goto L_b13;
                        v4 = (struct s_144737fd0_33 *)sub_145234970(v4, 0, 0);
                        if (v4 == NULL) goto L_b13;
                    }
                    v6 = this->f0x450_32;
                    if (v6 == 0x1ffff) {
                        v7 = 0;
                    } else {
                        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v9 = v6 & 0x1ffff;
                        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                        if ((~v10 & v8->f0x30_32) != 0) {
                            v7 = 0;
                        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                            v7 = 0;
                        } else {
                            v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
                        }
                    }
                    if ((uint64_t)v4 == v7) {
                        sub_144735440(this, 0);
                    }
                }
            }
        }
    }
L_b13:
    v11 = this->f0x450_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    v16 = this->f0x3b8_64;
                    if (((uint32_t)v16 & 0x5000) == 0) {
                        v17 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(((char *)(v15)) + v13 * v12->f0x8_32 + 156))));
                        if (v17 != 0) {
                            v18 = (((uint8_t)v16 & 0x10) == 0) & (this->f0x760_8 >> 2);
                            this->f0x3b8_64 = v16 | 0x10;
                            *(ptr_u *)local_50 = v1;
                            *(uint64_u *)&local_50[8] = v17;
                            *(uint8_t *)&local_50[16] = v18;
                            *(ptr_u *)local_38 = local_50;
                            *(ptr_u *)&local_38[8] = (void *)sub_144738ab0;
                            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
                            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
                            v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v20 = (struct s_144737fd0_42 *)sub_144eda820(*(uint32_u *)(v19->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v19->f0x8_32 + 156));
                            if (v20 != NULL && (v20->f0x10_8 & 8) != 0) {
                                sub_144738b40(this);
                                if (v2) goto L_b29;
                                v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                if ((uint8_t)sub_1454387b0(*(uint32_u *)(v21->f0x0_64 + (this->f0x450_32 & 0x1ffff) * v21->f0x8_32 + 156)) == 0) {
                                    v22 = (struct s_145a46800_0 *)sub_141169b70(v1->f0x9c_32);
                                    if (v22 != NULL) {
                                        sub_145a46800(v22, v1, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (!v2) {
        v23 = v1->f0x9c_32;
        v24 = (struct s_144737fd0_36 *)sub_144fa1860(v23);
        if (v24 == NULL) {
            v25 = v23;
        } else {
            v24->f0xe42_8 = v24->f0xe42_8 & 0xef;
            v25 = v1->f0x9c_32;
        }
        v26 = (struct s_144737fd0_37 *)sub_144ef6280(v25);
        if (v26 != NULL) {
            v26->f0x34_8 = v26->f0x34_8 & 0xef;
        }
        if ((this->f0x3b8_32 & 0x88000) == 0x8000) {
            v27 = this->f0x450_32;
            if (v27 == 0x1ffff) {
                v28 = NULL;
            } else {
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v30 = v27 & 0x1ffff;
                v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                if ((~v31 & v29->f0x30_32) != 0) {
                    v28 = NULL;
                } else if ((v31 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                    v28 = NULL;
                } else {
                    v28 = (struct s_14156dcf0_0 *)(v30 * v29->f0x8_32 + v29->f0x0_64);
                }
            }
            sub_14156dcf0(v28, 2, 0, v1, 0);
        }
    }
L_b29:
    sub_144738810(this, 0);
    v32 = this->f0x450_32;
    if (v32 != 0x1ffff) {
        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v34 = v32 & 0x1ffff;
        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        if ((~v35 & v33->f0x30_32) == 0) {
            if ((v35 & 0x7fe0000) == (v32 & 0xfffe0000)) {
                v36 = (void *)v33->f0x0_64;
                if (v36 != NULL) {
                    v37 = this->f0x3b8_64;
                    v38 = ((char *)(v36)) + v34 * v33->f0x8_32;
                    if ((v37 >> 21) & 1) {
                        *(ptr_u *)local_50 = v38;
                        *(ptr_u *)&local_38[8] = (void *)sub_144738bd0;
                        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)local_38 = local_50;
                        *(uint8_t *)&local_50[8] = (uint8_t)(v37 >> 19) & 1;
                        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
                        v37 = this->f0x3b8_64 & 0xffffffffffdfffff;
                        this->f0x3b8_64 = v37;
                        v39 = this->f0x450_32;
                    } else {
                        v39 = v32;
                    }
                    if ((uint8_t)sub_144738c30(v37, v39) == 0) {
                        v40 = (struct s_144737fd0_40 *)sub_1450f21c0(*(uint32_u *)(((char *)(v38)) + 156));
                        if (v40 != NULL) {
                            v40->f0x10_8 = v40->f0x10_8 & 0xf7;
                        }
                    }
                    *(ptr_u *)local_38 = local_50;
                    *(ptr_u *)local_50 = v38;
                    *(ptr_u *)&local_38[8] = (void *)sub_144738cc0;
                    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
                }
            }
        }
    }
    if (!v2) {
        v41 = (struct s_14074bad0_0 *)sub_1454dcdb0(v1->f0x9c_32);
        if (v41 != NULL) {
            if (sub_140c83120(v41, 0x628f7769) != 0) {
                sub_14178ee90(v41, 0x628f7769, 0);
            }
        }
    }
    sub_144738cf0(this, 0);
    v42 = sub_14526f780(v1->f0x9c_32);
    if (__builtin_expect(!!(v42 != 0), 0)) {
        sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v42))))), ((struct s_140003340_34 *)(((char *)((void *)this)) + 1264)));
    }
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 1016)));
    v43 = sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 1048)));
    if ((this->f0x3bc_8 & 8) != 0) {
        v43 = sub_144738d60(*(uint32_u *)(this->f0x10_64 + 156));
        if ((uint8_t)v43 != 0) {
            v43 = sub_1407d4560(v1->f0x9c_32);
            if ((uint8_t)v43 != 0) {
                *(ptr_u *)local_38 = local_50;
                *(ptr_u *)local_50 = v1;
                *(ptr_u *)&local_38[8] = (void *)sub_144738da0;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                v43 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
            }
        }
    }
    return v43;
}

int32_t class_14666eff0::vf32(uint64_t a2, struct s_140003340_34 *a3)
{
    return sub_144738a20(this, a3);
}

uint64_t class_14666eff0::vf87()
{
    struct s_144738510_33 *v1;
    uint32_t v2, v3, v5, v6, v9, v15, v19, v22;
    struct s_144738510_34 *v4;
    void *v7, *v13, *v16, *v17, *v18, *v26, *v28;
    int32_t v8, v12, v21, v25;
    struct s_144738510_35 *v10;
    uint64_t v11, v24;
    struct s_1450cb0e0_0 *v14;
    uint8_t v20;
    struct s_144738510_36 *v23;
    struct s_1450cb0e0_0 *v27;

    v1 = (struct s_144738510_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x450_32;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0x1ffff;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0x1ffff;
            } else {
                v3 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156);
            }
        }
    }
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) != 0), 0)) {
        v8 = v1->f0x3d4_32;
        v9 = (int32_t)(this->f0xd0_32 << 21) >> 5;
        if (v8 >= 1) {
            v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
            v11 = (uint32_t)v8;
            do {
                if ((v10->f0x0_32 ^ v9) >= 256) goto continue_1447385c5;
                v12 = v10->f0x4_32;
                if (((uint32_t)v12 & 0x7fffffff) != 0x4210d548) goto continue_1447385c5;
                if (v12 >= 0) {
                    if (v10->f0x8_32 == v3) goto L_b13;
                    v13 = ((char *)((void *)v10)) + 8;
                    *(uint32_u *)v13 = v3;
                    goto L_b13;
                }
                v14 = (struct s_1450cb0e0_0 *)v10->f0x8_64;
                if (v14 == NULL) {
                    v15 = 0x4210d548;
                } else {
                    sub_1450cb0e0(v14, ((char *)((void *)v10)) + 8);
                    v15 = v10->f0x4_32 & 0x7fffffff;
                }
                v10->f0x8_64 = 0;
                v10->f0x4_32 = v15;
                v16 = ((char *)((void *)v10)) + 8;
                *(uint32_u *)v16 = v3;
                goto L_b13;
            continue_1447385c5:
                v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v10)) + 16));
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        if ((uint32_t)v8 != v1->f0x3d0_32) {
            v1->f0x3d4_32 = v8 + 1;
            v17 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v8 << 4);
            *(uint32_u *)(((char *)(v17)) + 984) = v9 | 0xff;
            *(uint32_u *)(((char *)(v17)) + 988) = 0x4210d548;
            v18 = ((char *)(v17)) + 992;
            if (*(uint32_u *)v18 != v3) {
                *(uint32_u *)v18 = v3;
            }
        }
    }
L_b13:
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v20 = (this->f0x760_8 >> 4) & 1;
    v19 = this->f0xd0_32;
    v21 = v1->f0x3d4_32;
    v22 = ((uint32_t)((int32_t)(v19 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v19 << 18) >> 17) & 0xfffff000) | ((int32_t)(v19 << 21) >> 5));
    if (__builtin_expect(!!(v21 >= 1), 0)) {
        v23 = ((struct s_1409edf70_34 *)(((char *)((void *)v1)) + 984));
        v24 = (uint32_t)v21;
        do {
            if ((v23->f0x0_32 ^ v22) >= 256) goto continue_14473866d;
            v25 = v23->f0x4_32;
            if (((uint32_t)v25 & 0x7fffffff) != 0x6d3bb062) goto continue_14473866d;
            if (__builtin_expect(!!(v25 >= 0), 1)) {
                if (v23->f0x8_8 != v20) {
                    v26 = ((char *)((void *)v23)) + 8;
                    *(uint8_t *)v26 = v20;
                }
                return (uint64_t)v1;
            }
            v27 = (struct s_1450cb0e0_0 *)v23->f0x8_64;
            if (v27 == NULL) {
                v1 = (struct s_144738510_33 *)0x6d3bb062;
            } else {
                sub_1450cb0e0(v27, ((char *)((void *)v23)) + 8);
                v1 = (struct s_144738510_33 *)(uint64_t)(v23->f0x4_32 & 0x7fffffff);
            }
            v23->f0x8_64 = 0;
            v23->f0x4_32 = (uint32_t)(uint64_t)v1;
            v26 = ((char *)((void *)v23)) + 8;
            *(uint8_t *)v26 = v20;
            return (uint64_t)v1;
        continue_14473866d:
            v23 = ((struct s_1409edf70_34 *)(((char *)((void *)v23)) + 16));
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    if ((uint32_t)v21 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v21 + 1;
        v28 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v21 << 4);
        *(uint32_u *)(((char *)(v28)) + 984) = v22 | 0xff;
        *(uint32_u *)(((char *)(v28)) + 988) = 0x6d3bb062;
        v26 = ((char *)(v28)) + 992;
        if (*(uint8_t *)v26 != v20) {
            *(uint8_t *)v26 = v20;
        }
    }
    return (uint64_t)v1;
}

int8_t class_14666eff0::vf95()
{
    uint8_t v1, v2, v3, v4;

    sub_144738810(this, this->f0x6e0_8);
    v1 = this->f0x760_8;
    v2 = v1;
    if (this->f0x6f8_8 != 1) {
        v3 = 0;
    } else if ((v1 & 4) != 0) {
        v3 = 4;
    } else {
        sub_144738840(this);
        v2 = this->f0x760_8;
        v3 = (this->f0x6f8_8 & 1) << 2;
    }
    v4 = (v2 & 0xfb) | v3;
    this->f0x760_8 = v4;
    return v4;
}

void sub_144738810(struct class_14666eff0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x760_8;
    if ((v1 & 1) != a2) {
        a1->f0x760_8 = (v1 & 0xfe) | a2;
        if (a1->f0x6e0_8 != a2) {
            a1->f0x6e0_8 = a2;
        }
    }
    return;
}

void sub_144738840(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v15, v18, v19;
    struct s_144738840_32 *v2;
    void *v5;
    uint64_t v6, v10, v12, v16, v20;
    struct s_144738840_33 *v7;
    bool v8;
    struct s_144738840_34 *v9;
    struct s_144738840_35 *v11;
    uint8_t v13, v14;
    struct s_144738840_36 *v17;
    uint8_t local_68[10];
    uint8_t local_58[32];

    v1 = a1->f0x450_32;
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
    v6 = v3 * v2->f0x8_32;
    sub_144735440(a1, 1);
    v7 = (struct s_144738840_33 *)a1->f0x10_64;
    v8 = v7 == NULL;
    if (!v8) {
        v9 = (struct s_144738840_34 *)sub_144ef6280(v7->f0x9c_32);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v9->f0x34_8 = v9->f0x34_8 & 0xef;
        }
    }
    v10 = (uint64_t)v5 + v6 + 156;
    v11 = (struct s_144738840_35 *)sub_140d01e10(*(uint32_u *)v10);
    if (v11 == NULL) {
        return;
    }
    v12 = a1->f0x3b8_64;
    v13 = (((uint8_t)v12 & 0x10) == 0) & (a1->f0x760_8 >> 2);
    a1->f0x3b8_64 = v12 | 0x10;
    if (v8) {
        v14 = 0;
    } else {
        v15 = v11->f0x5d50_32;
        if (v15 == 0x1ffff) {
            v16 = 0;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v18 = v15 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v16 = 0;
            } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                v16 = 0;
            } else {
                v16 = v18 * v17->f0x8_32 + v17->f0x0_64;
            }
        }
        v20 = sub_144da28f0(*(uint32_u *)v10);
        v14 = v16 == (uint64_t)v7;
        if (v16 == (uint64_t)v7 && (uint8_t)v20 != 0) {
            a1->f0x761_8 = a1->f0x761_8 | 0x20;
            v14 = 1;
        }
    }
    *(ptr_u *)local_68 = v11;
    *(uint8_t *)&local_68[8] = v13;
    *(uint8_t *)&local_68[9] = v14;
    *(ptr_u *)local_58 = local_68;
    *(ptr_u *)&local_58[8] = (void *)sub_1447389e0;
    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}

void sub_1447389e0(struct s_1447389e0_0 *a1)
{
    struct s_1447389e0_32 *v1;

    if (a1->f0x9_8 == 1) {
        sub_142dc2a50(((struct s_142dc19d0_0 *)(a1->f0x0_64)), 0, 0, 0);
    }
    if (a1->f0x8_8 == 1) {
        v1 = (struct s_1447389e0_32 *)a1->f0x0_64;
        v1->f0x5da0_32 = (uint32_t)sub_144fd53c0();
    }
    return;
}

int32_t sub_144738a20(struct class_14666eff0 *a1, struct s_144738a20_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    int32_t v2;
    struct s_144738a20_33 *v3;
    struct s_144738a20_34 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return v1;
    }
    v2 = a2->f0x10_32;
    if (__builtin_expect(!!(v2 > 258), 0)) {
        if ((uint32_t)(v2 - 259) > 1) {
            return v1;
        }
    } else {
        if (v2 == 45) {
            v3 = (struct s_144738a20_33 *)sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v3 == NULL) {
                return v1;
            }
            v4 = (struct s_144738a20_34 *)sub_1411029d0(v3->f0xbd0_64, v3->f0xbe5_8);
            if (v4 == NULL) {
                return v1;
            }
            if ((v4->f0xd0_32 & 0x7ff) == 76) {
                return 0;
            }
            return v1;
        }
        if (v2 != 47 && v2 != 165) {
            return v1;
        }
    }
    sub_144735440(a1, 1);
    return 0;
}

uint64_t sub_144738ab0(struct s_144738ab0_0 *a1)
{
    struct s_144738ab0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144738ab0_33 *v4;

    v1 = (struct s_144738ab0_32 *)a1->f0x8_64;
    v2 = v1->f0x5d50_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v1->f0x11_8 = v1->f0x11_8 & 0xfd;
    if (v3 == a1->f0x0_64) {
        v3 = sub_142dc2a50(v1, 0, 0, 0);
        v1 = (struct s_144738ab0_32 *)a1->f0x8_64;
    }
    if (a1->f0x10_8 == 1) {
        v3 = sub_144fd53c0();
        v1->f0x5da0_32 = v3;
    }
    v1->f0x11_8 = v1->f0x11_8 & 0xbf;
    return v3;
}

void sub_144738b40(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144738b40_32 *v2;
    void *v5, *v6;

    if ((a1->f0x3bb_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_144f68b50(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
                sub_143011790(((struct s_1400016d0_33 *)(v6)), ((void *)(a1->f0x10_64))); return;
            }
        }
    }
    return;
}

uint64_t sub_144738bd0(struct s_144738bd0_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_144738bd0_33 *v2;
    uint8_t v3;

    v1 = a1->f0x0_64 + 156;
    v2 = (struct s_144738bd0_33 *)sub_140d01e10(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x5dd9_8;
    if (v3 != 0) {
        v2->f0x5dd9_8 = v3 - 1;
        if (v3 != 1) {
            return (uint64_t)v2;
        }
    }
    if (a1->f0x8_8 == 0) {
        v4 = sub_144f68b50(*(uint32_u *)v1);
        if ((uint8_t)v4 != 0) {
            v2 = (struct s_144738bd0_33 *)v4;
        } else {
            v5 = sub_144fd53c0();
            v2->f0x5da8_32 = v5;
            v2 = (struct s_144738bd0_33 *)v5;
        }
    }
    return (uint64_t)v2;
}

int8_t sub_144738c30(uint32_t a1, uint32_t a2)
{
    struct s_144738c30_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint64_t v6;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
            v6 = sub_144e238f0(*(uint32_u *)(((char *)(v5)) + 156));
            if (__builtin_expect(!!(((uint8_t)((a1 >> 24) & 1) | (uint8_t)v6) != 0), 0)) {
                return 1;
            }
            return sub_140051b90(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v5)) + 32))));
        }
    }
    return 0;
}

struct s_144738cc0_16 *sub_144738cc0(void *a1)
{
    struct s_144738cc0_16 *v1;

    v1 = (struct s_144738cc0_16 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x5ddb_8 = 0;
    }
    return v1;
}

void sub_144738cf0(struct class_14666eff0 *a1, uint32_t a2)
{
    struct s_144738cf0_32 *v1;
    uint64_t v2;
    struct s_141508910_0 *v3;
    void *v4;

    v1 = (struct s_144738cf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14526f780(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_141508910_0 *)sub_145451dc0(((void *)(v2)));
        v4 = ((char *)((void *)a1)) + 1360;
        if (a2 == 0) {
            sub_141702310(v3, v4); return;
        }
        sub_141508900(v3, a2, 5, v4, 0);
    }
    return;
}

int8_t sub_144738d60(uint32_t a1)
{
    struct s_144738d60_33 *v1;

    v1 = (struct s_144738d60_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 398);
    if (v1 != NULL) {
        if ((v1->f0x9fd_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_144738da0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_48[48];

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    v3 = ((uint64_t)(sub_1450e1520(v1)));
    if (__builtin_expect(!!(((v3 == 0) | (v2 == 0)) == 0), 0)) {
        *(uint64_u *)local_48 = 0x300000002;
        *(uint32_u *)&local_48[8] = 0;
        *(uint8_t *)&local_48[12] = 0;
        *(uint16_u *)&local_48[13] = 257;
        *(uint32_u *)&local_48[15] = 0;
        *(uint16_u *)&local_48[19] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1457b85a0(v3 + 16, 0, ((struct s_140532b80_3 *)(local_48)));
        *(uint32_u *)local_48 = 0x1000000;
        *(uint16_u *)&local_48[4] = 0;
        *(uint64_u *)&local_48[8] = 0x100000002;
        v3 = sub_140407090(((struct s_140407090_0 *)(v2 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_48)));
    }
    return v3;
}

int8_t sub_144738e60(struct s_144738e60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v7, v10, v11;
    int32_t v3, v6, v9;
    uint8_t v4;
    struct s_144738e60_33 *v8;
    uint8_t local_138[296];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_1403e2250(v1) != 0) {
        return 0;
    }
    v2 = sub_1450e1ac0(v1);
    if ((uint8_t)v2 != 0) {
        return 0;
    }
    v3 = a1->f0x68_32;
    v4 = 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = (int64_t)v3 + 1;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
        if (v7 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v7;
            v6 = v6 + 1;
        }
        v5 = v5 - 1;
    } while (v5 > 1);
    if (v6 == 0) {
        return v4;
    }
    for (;;) {
        v8 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v6 << 3) + 24)));
        if ((v8->f0xd0_32 & 0x7ff) == 137) break;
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
        if (v6 == 0) {
            return v4;
        }
    }
    return v8 == NULL;
}

int32_t sub_144738f30(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xb6b85df6);
}

int8_t sub_144738f60(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v10, v11;
    struct s_144738f60_32 *v2;
    void *v5, *v6, *v7;
    struct s_144738f60_33 *v8;
    struct s_144738f60_34 *v9;
    uint128_t v12, v13, v15;
    float v14;
    uint64_t v16, v18;
    struct s_144738f60_35 *v17;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x3bc_8 & 8) == 0) {
    L_b8:
        return 0;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_144738f60_33 *)sub_144f68b80(*(uint32_u *)v7);
    if (__builtin_expect(!!(v8 == NULL || v8->f0x5ddf_8 != 0), 1)) {
        return 0;
    }
    v9 = (struct s_144738f60_34 *)a1->f0x10_64;
    v10 = v9->f0x9c_32;
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v10) + 288)), 451) != -1) {
        return 0;
    }
    if (__builtin_expect(!!(v8->f0x5ddb_8 != 0), 0)) {
        v11 = v10;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14473ee00)(v9, 195)   != 0) {
            return 0;
        }
        v11 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    if ((uint8_t)sub_144738f30(v11) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144738d60(*(uint32_u *)(a1->f0x10_64 + 156)) == 0 && (a1->f0x3ba_8 & 8) != 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v9)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v12 = v_fsub32x4(local_38, local_48);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = *(float_u *)&g_14a94b7f0;
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
        if (sub_144dd7510(*(uint32_u *)v7) != 0) {
            v16 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v8->f0x5db4_32, (uint32_t)v16) > 0x240c83ff) {
                return 0;
            }
        }
    }
    v17 = (struct s_144738f60_35 *)sub_141169b70(v9->f0x9c_32);
    if (v17 == NULL) {
        return 0;
    }
    v18 = sub_140cd9b90(v17->f0x8_64, v6);
    if (__builtin_expect(!!((uint8_t)v18 == 0), 0)) {
        v18 = sub_14570d680(v17, v6);
        if ((uint8_t)v18 == 0) goto L_b8;
    }
    return 1;
}

struct s_142dc2a50_0 *sub_144739150(struct s_144739150_0 *a1)
{
    struct s_142dc2a50_0 *v1;

    v1 = (struct s_142dc2a50_0 *)sub_140d01e10(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_142dc19d0_0 *)(sub_142dc2a50(v1, ((void *)(a1->f0x0_64)), 0, 0)));
}

void sub_144739190(struct class_14666eff0 *a1)
{
    uint32_t v1, v3;
    struct s_144739190_32 *v2;
    uint64_t v4;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v3 & v2->f0x30_32) == 0), 1)) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            v4 = (uint64_t)a1->f0x728_8 << 2;
            a1->f0x5cc_32 = *(uint32_u *)(g_14a94b838 + v4);
            a1->f0x5ec_32 = *(uint32_u *)(g_14a94b7c4 + v4);
        }
    }
    return;
}

int32_t sub_144739210(uint32_t a1)
{
    uint64_t rsi;
    struct s_144739210_32 *v1;
    uint32_t v2, v3, v5, v7;
    void *v4;
    uint64_t v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = *(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156);
            v6 = sub_144740780(v5);
            v7 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 != 0) {
                return v7;
            }
            if ((uint8_t)sub_14473ef50(v5) != 0) {
                return v7;
            }
        }
    }
    return 0;
}

int8_t sub_144739290(float a1, uint32_t a2)
{
    struct s_142dc3f20_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    int32_t v5;

    v1 = (struct s_142dc3f20_0 *)sub_144f68b80(a2);
    if (v1 != NULL) {
        v2 = sub_142dc3f20(v1);
        v3 = sub_144fd53c0();
        v4 = (uint32_t)sub_144dc06d0((uint32_t)v2, (uint32_t)v3);
        if (v4 <= 0x240c83ff) {
            if ((uint32_t)sub_144dc06d0((uint32_t)v3, (uint32_t)v3) <= 0x240c83ff) {
                v5 = v4 / 1000;
                return a1 > (float)v5;
            }
        }
    }
    return 0;
}

void sub_144739310(struct class_14666eff0 *a1)
{
    struct s_144739310_32 *v1;
    struct s_140392f60_0 *v2;
    uint32_t v3, v5, v6;
    struct s_144739310_33 *v4;
    void *v7;
    v256_t v8;
    uint8_t local_58[52];

    v1 = (struct s_144739310_32 *)a1->f0x10_64;
    v2 = (struct s_140392f60_0 *)sub_144f664d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x450_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL && (a1->f0x760_8 & 1) != 0) {
                    sub_140afbca0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156), v1);
                }
            }
        }
    }
    v8 = *(v256_u *)(((char *)((void *)v2)) + 36);
    *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v2)) + 56);
    *(v256_u *)local_58 = v8;
    sub_14062fb70(((struct s_1400554e0_0 *)(local_58)), v1);
    sub_14062fb00(v2, 0, 1, local_58);
    return;
}

void sub_1447393e0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v11, v12;
    struct s_1447393e0_32 *v2;
    void *v5, *v7;
    uint64_t v6;
    struct s_1447393e0_33 *v8;
    struct s_1447393e0_34 *v9;
    struct s_1447393e0_35 *v10;

    v1 = a1->f0x450_32;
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
    if ((a1->f0x760_8 & 4) != 0) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0), 0)) {
        return;
    }
    v7 = ((char *)(v5)) + v6;
    v8 = (struct s_1447393e0_33 *)sub_144efb270(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1447393e0_34 *)sub_144efb2c0(v8->f0x158_32);
    if (v9 == NULL || (v9->f0x48d_8 & 0x20) == 0) {
        return;
    }
    if ((int32_t)sub_1413cdb90(((void *)(v9->f0xf0_64)), v9->f0xf8_16) < 2) {
        return;
    }
    v10 = (struct s_1447393e0_35 *)a1->f0x10_64;
    v11 = v10->f0xa4_32;
    v12 = v10->f0xa0_32;
    if ((~v11 & 0x7ffe) != 0) {
        if ((uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1408087c0(v12, v11, *(uint32_u *)(((char *)(v7)) + 160), *(uint32_u *)(((char *)(v7)) + 164), 0) == 0) {
        sub_14156dcf0(((struct s_140a4e4b0_38 *)(v7)), 3, 0, v10, 0);
    }
    return;
}

void sub_144739520(struct s_144739520_0 *a1, uint32_t a2)
{
    struct s_144739520_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    struct s_144739520_33 *v6;
    struct s_144ffa120_0 *v7;
    struct s_144739520_34 *v8;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = (struct s_144739520_33 *)sub_140d01e10(*(uint32_u *)(((char *)(v5)) + 156));
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v6->f0x5ddd_8 != 0), 0)) {
        return;
    }
    v7 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_144739520_34 *)sub_144ffa120(v7, v5);
        if (v8 != NULL && (v8->f0x20d_8 & 0x28) != 0) {
            *(ptr_u *)local_38 = &local_40;
            local_40 = (uint64_t)v6;
            *(ptr_u *)&local_38[8] = (void *)sub_142f47ce0;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    return;
}

void sub_144739610(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v10, v13, v14, v21, v23;
    struct s_144739610_32 *v2;
    void *v5, *v6, *v7, *v9, *v18;
    struct s_144739610_33 *v8;
    uint64_t v11, v19;
    struct s_144739610_34 *v12;
    uint128_t v15, v16, v17, v20;
    float v22;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint8_t local_f48[3828];

    if ((a1->f0x3bb_8 & 8) != 0) {
        return;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1048))); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1048))); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1048))); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1048))); return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_144739610_33 *)sub_144f68b80(*(uint32_u *)v7);
    if (v8 == NULL || v8->f0x5ddc_8 == 0) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1048))); return;
    }
    if (__builtin_expect(!!((int32_t)sub_140baa060(((struct s_1400016d0_33 *)(v6))) >= 3), 1)) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1048))); return;
    }
    v10 = v8->f0x5d50_32;
    v9 = (void *)a1->f0x10_64;
    if (v10 == 0x1ffff) {
        v11 = 0;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
        }
    }
    if (v11 != (uint64_t)v9) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1048))); return;
    }
    local_f78 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_f78, &local_f98);
    local_f88 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_f88, &local_fa8);
    v15 = v_fsub32x4(local_f98, local_fa8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 1225.0f)), 0)) {
        v18 = ((char *)((void *)a1)) + 1048;
        if ((a1->f0x434_8 & 4) == 0) {
            v19 = sub_144dd7510(*(uint32_u *)v7);
            v20 = local_f98;
            v21 = *(uint32_u *)(v19 == 0 ? (uint64_t)&g_14a94b7d8 : (uint64_t)&g_14a94b7e4);
            local_f58 = local_fa8;
            local_f68 = v20;
            sub_140eda650(((struct s_140eda650_0 *)(local_f48)), v9, &local_f68, &local_f58);
            *(uint32_u *)&local_f48[48] = v21;
            sub_140edb250(((struct s_1403fb050_0 *)(v18)), ((struct s_140edb250_1 *)(local_f48)));
            a1->f0x56c_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        *(uint64_u *)local_f48 = 0xffffffff;
        *(uint32_u *)&local_f48[8] = 0;
        *(uint128_t *)&local_f48[16] = 0;
        *(uint32_u *)&local_f48[1568] = 64;
        *(v256_u *)&local_f48[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f48[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f48[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f48[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)&local_f48[1584] = 1;
        *(uint32_u *)&local_f48[1716] = 0;
        *(uint32_u *)&local_f48[3824] = 0;
        if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v18)), ((struct s_1411dd820_1 *)(local_f48))) == 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x56c_32) < 6) {
                return;
            }
            sub_140c47c80(((struct s_1403fb050_0 *)(v18)));
        } else {
            v22 = *(float_u *)&local_f48[8];
            v23 = *(uint32_u *)&local_f48[4];
            sub_140c47c80(((struct s_1403fb050_0 *)(v18)));
            if (v23 == 1) {
                if (!(v22 > 35.0f)) {
                    a1->f0x3bb_8 = a1->f0x3bb_8 | 8;
                    return;
                }
            }
        }
    }
    sub_14156dcf0(((struct s_140a4e4b0_38 *)(v6)), 3, 0, v9, 0);
    a1->f0x3bb_8 = a1->f0x3bb_8 | 8;
    return;
}

void sub_144739930(struct class_14666eff0 *a1)
{
    uint64_t v1, v10, v11, v12, v15, v16, v17, v18, v25, v26, v27, v29, v30, v31, v33, v34, v35, v37,
        v38, v39, v42, v43, v44, v60, v61, v62, v64, v72, v73, v74, v75, v77, v82, v84, v85, v86, v88,
        v89, v90, v92, v93, v94, v96, v97, v98;
    uint32_t v2, v4, v5, v6, v40, v45, v63;
    struct s_144739930_33 *v3;
    void *v7, *v8, *v19, *v54, *v79, *v81;
    struct s_144739930_32 *v9, *v14, *v24, *v28, *v32, *v36, *v41, *v59, *v71, *v78, *v80, *v83, *v87,
        *v91, *v95;
    struct s_144739930_34 *v13;
    uint128_t v20, v21, v23, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58;
    float v22;
    v256_t v65, v66, v67, v68, v69, v70;
    uint16_t v76;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a1->f0x3b8_64;
    if ((uint8_t)sub_14473dd40(v1) == 0) {
        if ((uint8_t)sub_144740770(v1) == 0) {
            v2 = a1->f0x450_32;
            if (v2 != 0x1ffff) {
                v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                v6 = ~v5 & v3->f0x30_32;
                if (v6 == 0) {
                    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                        v7 = (void *)v3->f0x0_64;
                        if (v7 != NULL) {
                            v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
                            if (sub_1451ae730(((struct s_1400016d0_33 *)(v8)), 0, 0, v6) != 0) {
                                sub_144e71130(a1->f0x4e0_32);
                                a1->f0x4e6_16 = 0;
                                a1->f0x4e8_32 = 0;
                                v9 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                if (v9 == NULL) {
                                    return;
                                }
                                memset(v9, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                if (a1->f0x4e4_16 == 0) {
                                    return;
                                }
                                v10 = 0;
                                v11 = 42;
                                do {
                                    v10 = v10 + 1;
                                    v12 = a1->f0x4c8_64 + v11;
                                    *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v12 = 0;
                                    *(uint16_u *)(v12 - 2) = 0xffff;
                                    v11 = v11 + 64;
                                } while (v10 < a1->f0x4e4_16);
                                return;
                            }
                            v13 = (struct s_144739930_34 *)sub_144dd79f0(*(uint32_u *)(((char *)(v8)) + 156));
                            if (__builtin_expect(!!(v13 != NULL && (v13->f0x88_8 & 2) != 0), 0)) {
                                sub_144e71130(a1->f0x4e0_32);
                                a1->f0x4e6_16 = 0;
                                a1->f0x4e8_32 = 0;
                                v14 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                if (v14 == NULL) {
                                    return;
                                }
                                memset(v14, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                if (a1->f0x4e4_16 == 0) {
                                    return;
                                }
                                v15 = 0;
                                v16 = 42;
                                do {
                                    v15 = v15 + 1;
                                    v17 = a1->f0x4c8_64 + v16;
                                    *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v17 = 0;
                                    *(uint16_u *)(v17 - 2) = 0xffff;
                                    v16 = v16 + 64;
                                } while (v15 < a1->f0x4e4_16);
                                return;
                            }
                            v18 = a1->f0x10_64 + 112;
                            local_e18 = *(uint128_t *)v18;
                            sub_144dc3790(&local_e18, local_8d8);
                            v19 = ((char *)(v8)) + 112;
                            local_e28 = *(uint128_t *)v19;
                            sub_144dc3790(&local_e28, &local_df8);
                            v20 = v_fsub32x4(*(uint128_t *)local_8d8, local_df8);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = *(float_u *)&g_14a94b7d8;
                            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > v22 * v22), 1)) {
                                sub_144e71130(a1->f0x4e0_32);
                                a1->f0x4e6_16 = 0;
                                a1->f0x4e8_32 = 0;
                                v24 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                if (v24 == NULL) {
                                    return;
                                }
                                memset(v24, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                if (a1->f0x4e4_16 == 0) {
                                    return;
                                }
                                v25 = 0;
                                v26 = 42;
                                do {
                                    v25 = v25 + 1;
                                    v27 = a1->f0x4c8_64 + v26;
                                    *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v27 = 0;
                                    *(uint16_u *)(v27 - 2) = 0xffff;
                                    v26 = v26 + 64;
                                } while (v25 < a1->f0x4e4_16);
                                return;
                            }
                            if (__builtin_expect(!!((a1->f0x762_8 & 1) != 0), 1)) {
                                sub_144e71130(a1->f0x4e0_32);
                                a1->f0x4e6_16 = 0;
                                a1->f0x4e8_32 = 0;
                                v28 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                if (v28 == NULL) {
                                    return;
                                }
                                memset(v28, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                if (a1->f0x4e4_16 == 0) {
                                    return;
                                }
                                v29 = 0;
                                v30 = 42;
                                do {
                                    v29 = v29 + 1;
                                    v31 = a1->f0x4c8_64 + v30;
                                    *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v31 = 0;
                                    *(uint16_u *)(v31 - 2) = 0xffff;
                                    v30 = v30 + 64;
                                } while (v29 < a1->f0x4e4_16);
                                return;
                            }
                            if (a1->f0x4c0_32 != 4) {
                                sub_144e71130(a1->f0x4e0_32);
                                a1->f0x4e6_16 = 0;
                                a1->f0x4e8_32 = 0;
                                v32 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                if (v32 == NULL) {
                                    return;
                                }
                                memset(v32, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                if (a1->f0x4e4_16 == 0) {
                                    return;
                                }
                                v33 = 0;
                                v34 = 42;
                                do {
                                    v33 = v33 + 1;
                                    v35 = a1->f0x4c8_64 + v34;
                                    *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v35 = 0;
                                    *(uint16_u *)(v35 - 2) = 0xffff;
                                    v34 = v34 + 64;
                                } while (v33 < a1->f0x4e4_16);
                                return;
                            }
                            if ((uint8_t)sub_14473e600(a1) == 0) {
                                sub_144e71130(a1->f0x4e0_32);
                                a1->f0x4e6_16 = 0;
                                a1->f0x4e8_32 = 0;
                                v36 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                if (v36 == NULL) {
                                    return;
                                }
                                memset(v36, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                if (a1->f0x4e4_16 == 0) {
                                    return;
                                }
                                v37 = 0;
                                v38 = 42;
                                do {
                                    v37 = v37 + 1;
                                    v39 = a1->f0x4c8_64 + v38;
                                    *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v39 = 0;
                                    *(uint16_u *)(v39 - 2) = 0xffff;
                                    v38 = v38 + 64;
                                } while (v37 < a1->f0x4e4_16);
                                return;
                            }
                            if ((uint8_t)sub_1447358a0(a1->f0x450_32, 0) == 0) {
                                v40 = a1->f0x450_32;
                                if ((uint8_t)sub_144739210(v40) == 0) {
                                    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x540000 && (int8_t)a1->f0x761_8 <= -1), 0)) {
                                        sub_144e71130(a1->f0x4e0_32);
                                        a1->f0x4e6_16 = 0;
                                        a1->f0x4e8_32 = 0;
                                        v41 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                        if (v41 == NULL) {
                                            return;
                                        }
                                        memset(v41, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                        if (a1->f0x4e4_16 == 0) {
                                            return;
                                        }
                                        v42 = 0;
                                        v43 = 42;
                                        do {
                                            v42 = v42 + 1;
                                            v44 = a1->f0x4c8_64 + v43;
                                            *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                                            *(uint8_t *)v44 = 0;
                                            *(uint16_u *)(v44 - 2) = 0xffff;
                                            v43 = v43 + 64;
                                        } while (v42 < a1->f0x4e4_16);
                                        return;
                                    }
                                    v45 = a1->f0x4e8_32;
                                    if (__builtin_expect(!!(v45 == 3), 1)) {
                                        return;
                                    }
                                    if (v45 == 4) {
                                        if (a1->f0x4e6_16 != 0) {
                                            return;
                                        }
                                        if ((uint8_t)sub_14473ceb0(v40) != 0) {
                                            if (__builtin_expect(!!((uint8_t)sub_144735570(a1) != 0), 0)) {
                                                sub_14473c9c0(a1); return;
                                            }
                                        }
                                        sub_144735440(a1, 1); return;
                                    }
                                    v46 = *(uint128_t *)v19;
                                    local_e38 = v46;
                                    sub_144dc3790(&local_e38, local_8d8);
                                    local_e48 = *(uint128_t *)v18;
                                    sub_144dc3790(&local_e48, &local_e08);
                                    v47 = v_fsub32x4(*(uint128_t *)local_8d8, local_e08);
                                    local_e58 = v46;
                                    v48 = v_shuffle32x4(v47, 0, 0, 1, 6, 3);
                                    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                    v52 = rsqrtps(v51);
                                    sub_144dc3790(&local_e58, local_8d8);
                                    v53 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51), v_fmul32x4(v_fmul32x4(v48, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52)), 0x3f000000), *(uint128_u *)local_8d8);
                                    v54 = ((char *)((void *)a1)) + 1648;
                                    v55 = *(uint128_t *)v54;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v55, 0)) & 7) != 0) {
                                        v56 = v_fsub32x4(v53, v55);
                                        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                        if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))) {
                                            return;
                                        }
                                    }
                                    sub_144e71130(a1->f0x4e0_32);
                                    a1->f0x4e6_16 = 0;
                                    a1->f0x4e8_32 = 0;
                                    v59 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                    if (v59 != NULL) {
                                        memset(v59, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                        if (a1->f0x4e4_16 != 0) {
                                            v60 = 0;
                                            v61 = 42;
                                            do {
                                                v60 = v60 + 1;
                                                v62 = a1->f0x4c8_64 + v61;
                                                *(uint64_u *)(v62 - 10) = 0xffffffff00000000;
                                                *(uint8_t *)v62 = 0;
                                                *(uint16_u *)(v62 - 2) = 0xffff;
                                                v61 = v61 + 64;
                                            } while (v60 < a1->f0x4e4_16);
                                        }
                                    }
                                    *(uint32_u *)&local_438[368] = 0;
                                    *(uint128_u *)&local_438[376] = 0;
                                    *(ptr_u *)&local_438[392] = local_2a8;
                                    *(uint32_u *)&local_438[384] = 6;
                                    *(uint64_u *)&local_2a8[48] = 128;
                                    *(uint32_u *)&local_2a8[568] = 0;
                                    sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
                                    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
                                        memcpy(local_8d8, local_dd8, 1280);
                                    } else {
                                        v63 = *(uint32_u *)&local_dd8[36];
                                        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
                                        *(uint64_u *)&local_8d8[32] = 256;
                                        if (v63 != 0) {
                                            v64 = (uint64_t)v63 << 2;
                                            if (v63 >= 257) {
                                                *(uint32_u *)&local_8d8[32] = v63;
                                            }
                                            memcpy(local_8b0, local_db0, v64);
                                            *(uint32_u *)&local_8d8[36] = v63;
                                        }
                                        v65 = *(v256_u *)&local_db0[1024];
                                        v66 = *(v256_u *)&local_db0[1101];
                                        v67 = *(v256_u *)&local_db0[1088];
                                        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
                                        v68 = *(v256_u *)&local_db0[1144];
                                        *(v256_u *)&local_8b0[1101] = v66;
                                        *(v256_u *)&local_8b0[1088] = v67;
                                        *(v256_u *)&local_8b0[1024] = v65;
                                        v69 = *(v256_u *)&local_db0[1176];
                                        *(v256_u *)local_438 = v68;
                                        v70 = *(v256_u *)&local_db0[1208];
                                        *(v256_u *)&local_438[32] = v69;
                                        *(v256_u *)&local_438[64] = v70;
                                    }
                                    *(ptr_u *)local_8d8 = local_438;
                                    *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 1224;
                                    if (a1->f0x4e8_32 == 3) {
                                        sub_144e71130(a1->f0x4e0_32);
                                        a1->f0x4e6_16 = 0;
                                        a1->f0x4e8_32 = 0;
                                        v71 = (struct s_144739930_32 *)a1->f0x4c8_64;
                                        if (v71 == NULL) goto L_b103;
                                        memset(v71, 0, (uint32_t)a1->f0x4e4_16 << 6);
                                        if (a1->f0x4e4_16 != 0) {
                                            v72 = 0;
                                            v73 = 42;
                                            do {
                                                v72 = v72 + 1;
                                                v74 = a1->f0x4c8_64 + v73;
                                                *(uint64_u *)(v74 - 10) = 0xffffffff00000000;
                                                *(uint8_t *)v74 = 0;
                                                *(uint16_u *)(v74 - 2) = 0xffff;
                                                v73 = v73 + 64;
                                            } while (v72 < a1->f0x4e4_16);
                                        }
                                    }
                                    v75 = a1->f0x4c8_64;
                                    if (v75 == 0) {
                                    L_b103:
                                        sub_144ec6720();
                                        v76 = a1->f0x4e4_16;
                                        v77 = (uint32_t)v76 << 6;
                                        v78 = (struct s_144739930_32 *)sub_144f97130(v77);
                                        if (v76 != 0 && v78 != NULL) {
                                            v79 = ((char *)((void *)v78)) + v77;
                                            v80 = v78;
                                            do {
                                                *(v256_u *)(((char *)((void *)v80)) + 16) = v256(0, 0, 0, 0);
                                                *(v256_u *)v80 = v256(0, 0, 0, 0);
                                                v80->f0x20_64 = 0xffffffff00000000;
                                                v80->f0x28_16 = 0xffff;
                                                v80 = ((struct s_1400dd220_37 *)(((char *)((void *)v80)) + 64));
                                            } while (v80 != v79);
                                        }
                                        a1->f0x4c8_64 = (uint64_t)v78;
                                        sub_144ec6670();
                                        a1->f0x4ec_8 = 1;
                                        v75 = a1->f0x4c8_64;
                                    }
                                    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v75)), a1->f0x4e4_16, 0);
                                    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a1)) + 1224;
                                    v81 = (void *)sub_144febb80(local_8d8);
                                    *(uint128_t *)local_dd8 = v53;
                                    *(uint128_t *)&local_dd8[16] = v_fadd32x4(v53, u128(0x80000000bf933333, 0x8000000080000000));
                                    local_de8 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                    ((void (*)(FD_ANYARGS))sub_1453159b0)(v81, local_dd8, &local_de8, 0);
                                    *(uint64_u *)&local_8b0[1096] = 4;
                                    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
                                    *(uint128_t *)v54 = v53;
                                    *(uint64_u *)&local_2a8[48] = 128;
                                    *(uint32_u *)&local_438[388] = 0;
                                    v82 = *(uint64_u *)&local_438[392];
                                    if (__builtin_expect(!!((uint64_t)local_2a8 != v82 && v82 != 0), 1)) {
                                        sub_144d9c130(v82);
                                    }
                                    *(uint32_u *)&local_438[384] = 6;
                                    *(uint64_u *)&local_438[392] = 0;
                                    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
                                    return;
                                }
                            }
                            sub_144e71130(a1->f0x4e0_32);
                            a1->f0x4e6_16 = 0;
                            a1->f0x4e8_32 = 0;
                            v83 = (struct s_144739930_32 *)a1->f0x4c8_64;
                            if (v83 == NULL) {
                                return;
                            }
                            memset(v83, 0, (uint32_t)a1->f0x4e4_16 << 6);
                            if (a1->f0x4e4_16 == 0) {
                                return;
                            }
                            v84 = 0;
                            v85 = 42;
                            do {
                                v84 = v84 + 1;
                                v86 = a1->f0x4c8_64 + v85;
                                *(uint64_u *)(v86 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v86 = 0;
                                *(uint16_u *)(v86 - 2) = 0xffff;
                                v85 = v85 + 64;
                            } while (v84 < a1->f0x4e4_16);
                            return;
                        }
                    }
                }
            }
            sub_144e71130(a1->f0x4e0_32);
            a1->f0x4e6_16 = 0;
            a1->f0x4e8_32 = 0;
            v87 = (struct s_144739930_32 *)a1->f0x4c8_64;
            if (v87 != NULL) {
                memset(v87, 0, (uint32_t)a1->f0x4e4_16 << 6);
                if (a1->f0x4e4_16 != 0) {
                    v88 = 0;
                    v89 = 42;
                    do {
                        v88 = v88 + 1;
                        v90 = a1->f0x4c8_64 + v89;
                        *(uint64_u *)(v90 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v90 = 0;
                        *(uint16_u *)(v90 - 2) = 0xffff;
                        v89 = v89 + 64;
                    } while (v88 < a1->f0x4e4_16);
                }
            }
        } else {
            sub_144e71130(a1->f0x4e0_32);
            a1->f0x4e6_16 = 0;
            a1->f0x4e8_32 = 0;
            v91 = (struct s_144739930_32 *)a1->f0x4c8_64;
            if (v91 == NULL) {
                return;
            }
            memset(v91, 0, (uint32_t)a1->f0x4e4_16 << 6);
            if (a1->f0x4e4_16 != 0) {
                v92 = 0;
                v93 = 42;
                do {
                    v92 = v92 + 1;
                    v94 = a1->f0x4c8_64 + v93;
                    *(uint64_u *)(v94 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v94 = 0;
                    *(uint16_u *)(v94 - 2) = 0xffff;
                    v93 = v93 + 64;
                } while (v92 < a1->f0x4e4_16);
            }
        }
    } else {
        sub_144e71130(a1->f0x4e0_32);
        a1->f0x4e6_16 = 0;
        a1->f0x4e8_32 = 0;
        v95 = (struct s_144739930_32 *)a1->f0x4c8_64;
        if (v95 == NULL) {
            return;
        }
        memset(v95, 0, (uint32_t)a1->f0x4e4_16 << 6);
        if (a1->f0x4e4_16 != 0) {
            v96 = 0;
            v97 = 42;
            do {
                v96 = v96 + 1;
                v98 = a1->f0x4c8_64 + v97;
                *(uint64_u *)(v98 - 10) = 0xffffffff00000000;
                *(uint8_t *)v98 = 0;
                *(uint16_u *)(v98 - 2) = 0xffff;
                v97 = v97 + 64;
            } while (v96 < a1->f0x4e4_16);
        }
    }
    return;
}

void sub_14473a710(struct class_14666eff0 *a1)
{
    uint128_t v1;
    uint32_t v2, v6;
    struct s_14473a710_33 *v3;
    uint8_t v4, v5, v14;
    void *v7, *v9, *v10;
    uint64_t v8, v11;
    struct s_14473a710_34 *v12;
    struct s_14473a710_35 *v13;
    float v15;

    v1 = sub_144740360(a1);
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_14473a710_33 *)sub_144e59150(v2);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v3->f0xdc_32;
        v7 = ((char *)((void *)v3)) + 224;
        v8 = (uint64_t)v6 << 2;
        v9 = ((char *)((void *)v3)) + v8 + 224;
        if (v6 == 0) {
            v4 = 0;
        } else {
            v10 = v7;
            v11 = v8;
            while (*(uint32_u *)v10 != 0xf053799e) {
                if (v11 == 4) {
                    v10 = v9;
                    break;
                }
                v10 = ((char *)(v10)) + 4;
                v11 = v11 - 4;
            }
            v4 = v10 != v9;
            while (*(uint32_u *)v7 != 0xd71235f4) {
                if (v8 == 4) {
                    v7 = v9;
                    break;
                }
                v7 = ((char *)(v7)) + 4;
                v8 = v8 - 4;
            }
        }
        v5 = v7 != v9;
    }
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v13 = (struct s_14473a710_35 *)sub_144f68b80(*(uint32_u *)(v12->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v12->f0x8_32 + 156));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x5de0_8;
    }
    if ((uint8_t)sub_144738d60(v2) == 0) {
        if (v4 == 0) {
            if (v14 != 0) {
                v15 = 3.0f;
            } else {
                v15 = 2.5f;
            }
            if (v5 != 0) {
                v15 = 3.0f;
            }
        } else {
            v15 = 2.0f;
        }
    } else {
        v15 = *(float_u *)(g_1461805f0 + ((uint64_t)((a1->f0x3bc_8 & 8) == 0) << 2));
    }
    a1->f0x5b0_f32 = f32_min_x86(as_f32((uint32_t)v1), v15);
    return;
}

void sub_14473a850(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14473a850_32 *v2;
    void *v5;
    uint128_t v6, v7, v9;
    float v8;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x3b9_8 & 0x20) == 0), 0)) {
        return;
    }
    v1 = a1->f0x450_32;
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
    local_28 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_28, &local_38);
    if ((uint8_t)sub_144739210(v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1447358a0(v1, 0) == 0), 1)) {
            v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1616), local_38);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = *(float_u *)&g_14a94b898;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v8 * v8)) {
                return;
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1616) = local_38;
    a1->f0x584_32 = 0;
    return;
}

void sub_14473a950(struct class_14666eff0 *a1)
{
    uint32_t v1, v2;
    struct s_14473a950_33 *v3;
    float v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x450_32;
    if ((uint8_t)sub_144739210(v1) != 0) {
        a1->f0x584_32 = 0;
        return;
    }
    if ((uint8_t)sub_1447358a0(v1, 0) != 0) {
        a1->f0x584_32 = 0;
        return;
    }
    v2 = a1->f0x3b8_64;
    if ((v2 >> 13) & 1) {
        if ((uint8_t)sub_144735570(a1) == 0) goto L_b8;
        v2 = a1->f0x3b8_64;
    }
    if (!((v2 >> 17) & 1)) {
        return;
    }
L_b8:
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_38 = *(uint128_t *)(v3->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v3->f0x8_32 + 112);
    sub_144dc3790(&local_38, &local_28);
    v4 = *(float_u *)&g_14a94b898;
    v5 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 1616));
    v6 = (uint128_t)as_u32(v4 * v4);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x584_f32 = a1->f0x584_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    return;
}

void sub_14473aa70(struct class_14666eff0 *a1)
{
    if ((uint8_t)sub_14473ceb0(a1->f0x450_32) == 0) {
        a1->f0x590_32 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x590_f32 = a1->f0x590_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    return;
}

void sub_14473aae0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14473aae0_32 *v2;
    void *v5;
    struct s_14473aae0_33 *v6;
    struct s_14473aae0_34 *v7;
    uint64_t v8;
    struct s_14473aae0_35 *v9;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        a1->f0x3bd_8 = a1->f0x3bd_8 & 0xfe;
    L_b11:
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x3bd_8 = a1->f0x3bd_8 & 0xfe;
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0x3bd_8 = a1->f0x3bd_8 & 0xfe;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0x3bd_8 = a1->f0x3bd_8 & 0xfe;
        return;
    }
    v6 = (struct s_14473aae0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        a1->f0x3bd_8 = a1->f0x3bd_8 & 0xfe;
        return;
    }
    v7 = (struct s_14473aae0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 133);
    if (v7 == NULL) {
        a1->f0x3bd_8 = a1->f0x3bd_8 & 0xfe;
        return;
    }
    v8 = a1->f0x3b8_64;
    if (!((v8 >> 40) & 1)) {
        v9 = (struct s_14473aae0_35 *)v7->f0x180_64;
        if (v9 == NULL || (v9->f0x7b_8 & 8) == 0) goto L_b11;
        a1->f0x3b8_64 = v8 | 0x10000000000;
    }
    return;
}

void sub_14473abb0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_14473abb0_32 *v2;
    void *v5;
    struct s_14473abb0_33 *v7;

    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0) {
        return;
    }
    v1 = a1->f0x450_32;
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
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_14473abb0_33 *)sub_140d01e10(v6);
    if (v7 != NULL) {
        if (sub_144dd7510(v6) != 0) {
            if ((uint8_t)sub_144735570(a1) == 0) {
                v7->f0x5dc0_32 = (uint32_t)sub_144fd53c0();
            }
        }
    }
    return;
}

void sub_14473ac60(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v15, v17, v19, v25, v32, v36, v47;
    struct s_14473ac60_33 *v2;
    void *v5, *v7, *v8, *v16, *v38, *v39, *v45;
    struct s_14473ac60_34 *v6;
    uint128_t v9, v10, v11, v13, v33, v34, v35, v40, v41, v42, v43, v44, v57, v58, v59;
    float v12, v14, v30, v37, v50, v51, v52, v53, v55;
    struct s_143834510_0 *v18;
    struct s_14473ac60_35 *v20;
    uint64_t v21, v27, v29, v31, v60, v61;
    bool v22;
    struct s_14473ac60_36 *v23;
    uint8_t v24, v26, v28, v46;
    struct s_14473ac60_43 *v48;
    struct s_14473ac60_44 *v49;
    struct s_14473ac60_42 *v54;
    struct s_14518e2a0_0 *v56;
    uint8_t local_1008[16];
    uint8_t local_ff8[16];
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint8_t local_f78[3828];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        sub_1447402c0(a1); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_1447402c0(a1); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_1447402c0(a1); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_1447402c0(a1); return;
    }
    v6 = (struct s_14473ac60_34 *)a1->f0x10_64;
    v7 = ((char *)((void *)v6)) + 112;
    v8 = ((char *)(v5)) + v3 * v2->f0x8_32;
    local_fa8 = *(uint128_t *)v7;
    sub_144dc3790(&local_fa8, &local_fe8);
    local_fb8 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_fb8, local_ff8);
    v9 = *(uint128_t *)local_ff8;
    v10 = v_fsub32x4(local_fe8, v9);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = *(float_u *)&g_14a94b7f0;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v12 * v12) {
        sub_1447402c0(a1); return;
    }
    v14 = *(float_u *)&local_ff8[8];
    v15 = v6->f0x9c_32;
    if ((uint8_t)sub_1403e2250(v15) != 0) {
        sub_1447402c0(a1); return;
    }
    if ((uint8_t)sub_1450e1ac0(v15) != 0) {
        sub_1447402c0(a1); return;
    }
    if ((uint8_t)sub_140fc4280(v15) != 0) {
        sub_1447402c0(a1); return;
    }
    v16 = ((char *)(v8)) + 156;
    v17 = *(uint32_u *)v16;
    if ((uint8_t)sub_140fc4280(v17) != 0) {
        sub_1447402c0(a1); return;
    }
    if ((uint8_t)sub_14203ada0(v15) != 0) {
        sub_1447402c0(a1); return;
    }
    if ((uint8_t)sub_14203ada0(v17) != 0) {
        sub_1447402c0(a1); return;
    }
    v18 = (struct s_143834510_0 *)sub_140b977f0(v17);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = v17;
    } else {
        if ((uint8_t)sub_143834500(v18, v6) != 0) {
            sub_1447402c0(a1); return;
        }
        v19 = *(uint32_u *)v16;
    }
    v20 = (struct s_14473ac60_35 *)sub_144dd7510(v19);
    v21 = a1->f0x3b8_64;
    v22 = v20 == NULL;
    if (v22) {
        if ((v21 >> 16) & 1) {
            sub_1447402c0(a1);
            *(uint128_t *)(((char *)((void *)a1)) + 1696) = 0;
            v19 = *(uint32_u *)v16;
        }
        v23 = (struct s_14473ac60_36 *)sub_144e63d10(v19);
        if (v23 == NULL) {
            v24 = 0;
        } else if ((v23->f0x236_8 & 2) == 0) {
            v24 = 0;
        } else if (sub_144ecd460(v23->f0x8_64) == 0) {
            v24 = 0;
        } else {
            v24 = *(uint8_t *)(sub_144ecd460(v23->f0x8_64) + 48) == 4;
        }
        v25 = *(uint32_u *)v16;
        if ((uint8_t)sub_1403e2250(v25) != 0) {
            v26 = 1;
        } else {
            v26 = (uint8_t)sub_1450e1ac0(v25);
        }
        v27 = sub_1447358a0(a1->f0x450_32, 0);
        if (__builtin_expect(!!(v24 == 0), 1)) {
            v28 = v26 | (((a1->f0x3ba_8 & 2) >> 1) & (uint8_t)v27);
            if ((((uint8_t)v27 | v28) & 1) == 0) {
                v29 = ((uint64_t)(sub_14026a8d0(((struct s_1400016d0_33 *)(v8)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)));
                if (v29 != 0) {
                    if (v29 != ((uint64_t)(sub_1402096b0(((struct s_1400016d0_33 *)(v8)), 0, 0, __noarg)))) goto L_b35;
                    v30 = 0.25f;
                    goto L_b48;
                }
            }
            if ((v28 & 1) == 0) {
                v30 = 0.25f;
                goto L_b48;
            }
        }
    L_b35:
        *(uint128_t *)(((char *)((void *)a1)) + 1696) = 0;
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1016)));
        a1->f0x3ba_8 = a1->f0x3ba_8 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x59c_f32 = a1->f0x59c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        return;
    }
    v31 = v21 & 0xfffffffffffdffff;
    a1->f0x3b8_64 = v31;
    v32 = a1->f0xd0_32 & 0x1fc0000;
    if (((v32 == 0x480000) & (uint8_t)(((uint32_t)v21 >> 16) & 1)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1447402e0(a1->f0x450_32) == 0), 0)) {
            if (!((v21 >> 16) & 1)) goto L_b20;
            v33 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1696), v9);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 9.0f) {
                sub_1447402c0(a1); return;
            }
            goto L_b20;
        }
    }
    v31 = v31 | 0x10000;
    a1->f0x3b8_64 = v31;
    *(uint128_t *)(((char *)((void *)a1)) + 1696) = *(uint128_t *)local_ff8;
L_b20:
    if ((v31 >> 16) & 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v36 = v32;
        } else {
            sub_1455db994();
            v36 = a1->f0xd0_32 & 0x1fc0000;
        }
        a1->f0x59c_f32 = a1->f0x59c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        v36 = v32;
        a1->f0x59c_32 = 0;
    }
    if (v36 == 0x480000) {
        return;
    }
    v30 = 0.5f;
L_b48:
    v37 = *(float_u *)&g_14a94b7d8;
    v38 = ((char *)((void *)a1)) + 1016;
    if ((a1->f0x414_8 & 4) == 0) {
        v39 = ((char *)((void *)a1)) + 1696;
        v40 = v_fsub32x4(v9, *(uint128_u *)v39);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (v37 * v37 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
            v43 = v_shuffle64x2(v40, v40, 1, 2);
            if (v30 > f32_max_x86(as_f32((uint32_t)(v43 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v43))) {
                return;
            }
        }
        local_f88 = *(uint128_t *)local_ff8;
        v44 = local_fe8;
        local_f98 = v44;
        sub_140eda650(((struct s_140eda650_0 *)(local_f78)), v6, &local_f98, &local_f88);
        *(float_u *)&local_f78[48] = v37;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = (void *)*(uint64_t __seg_gs *)0x58;
        if (*(uint64_u *)(*(uint64_u *)v45 + 5192) != 0) {
            v46 = 255;
        } else {
            *(uint64_u *)&local_1008[7] = 0;
            *(uint64_u *)local_1008 = 0;
            v46 = 64;
        }
        *(uint8_t *)&local_1008[1] = v46;
        *(uint8_t *)&local_1008[4] = v46;
        *(ptr_u *)&local_f78[56] = local_1008;
        a1->f0x414_8 = a1->f0x414_8 | 2;
        sub_140edb250(((struct s_1403fb050_0 *)(v38)), ((struct s_140edb250_1 *)(local_f78)));
        a1->f0x568_32 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)v39 = *(uint128_t *)local_ff8;
        a1->f0x3ba_8 = a1->f0x3ba_8 & 0xfc;
        a1->f0x59c_32 = 0;
        return;
    }
    *(uint64_u *)local_f78 = 0xffffffff;
    *(uint32_u *)&local_f78[8] = 0;
    *(uint128_t *)&local_f78[16] = 0;
    *(uint32_u *)&local_f78[1568] = 64;
    *(v256_u *)&local_f78[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f78[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f78[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f78[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f78[1584] = 1;
    *(uint32_u *)&local_f78[1716] = 0;
    *(uint32_u *)&local_f78[3824] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v38)), ((struct s_1411dd820_1 *)(local_f78))) == 0) {
        if ((uint32_t)sub_144dc06c0(a1->f0x568_32) < 5001) {
            return;
        }
        a1->f0x3b8_64 = a1->f0x3b8_64 | ((uint64_t)((uint32_t)v22 << 16) + 0x10000);
    } else {
        if (*(uint32_u *)&local_f78[4] == 1) {
            if ((*(uint8_t *)&local_f78[1584] & 1) != 0) {
                v47 = *(uint32_u *)v16;
                if (__builtin_expect(!!((uint8_t)sub_144f12450(v47) != 0), 1)) {
                    sub_140c47c80(((struct s_1403fb050_0 *)(v38)));
                    return;
                }
                if (v22) {
                    v48 = (struct s_14473ac60_43 *)sub_144e63d10(v47);
                    if (v48 == NULL) {
                        sub_140c47c80(((struct s_1403fb050_0 *)(v38)));
                        return;
                    }
                    v49 = (struct s_14473ac60_44 *)v48->f0x928_64;
                    if (v49 == NULL) {
                        sub_140c47c80(((struct s_1403fb050_0 *)(v38)));
                        return;
                    }
                    v50 = v14 - (v49->f0x28_f32 + *(float_u *)&local_f78[24]);
                    v51 = as_f32((uint32_t)((uint128_t)as_u32(v50) ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v52 = f32_max_x86(v51, v50);
                } else {
                    local_fc8 = *(uint128_t *)(((char *)((void *)v20)) + 112);
                    sub_144dc3790(&local_fc8, local_1008);
                    v53 = *(float_u *)&local_1008[8];
                    v54 = (struct s_14473ac60_42 *)sub_14515d910(v20->f0x9c_32);
                    if (v54 == NULL || (int32_t)v54->f0x94_32 < 1) {
                        v55 = v53;
                    } else {
                        v56 = ((struct s_14002cd70_0 *)(*(ptr_u *)v54->f0x98_64));
                        if (v56 == NULL) {
                            v55 = v53;
                        } else {
                            v55 = v53 - as_f32((uint32_t)sub_14518e2a0(v56, 0.0f));
                        }
                    }
                    v52 = v55 - *(float_u *)&local_f78[24];
                }
                if (!(v52 > v30)) {
                    sub_140c47c80(((struct s_1403fb050_0 *)(v38)));
                    return;
                }
            } else {
                local_fd8 = *(uint128_t *)v7;
                sub_144dc3790(&local_fd8, local_1008);
                v57 = v_fsub32x4(*(uint128_t *)local_1008, *(uint128_u *)&local_f78[16]);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                if (!(v37 * v37 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) {
                    *(uint128_t *)(((char *)((void *)a1)) + 1696) = 0;
                    sub_140c47c80(((struct s_1403fb050_0 *)(v38)));
                    return;
                }
            }
        }
        v60 = a1->f0x3b8_64;
        if (__builtin_expect(!!(v22), 0)) {
            v61 = v60 | 0x20000;
        } else {
            v61 = v60 | 0x10000;
        }
        a1->f0x3b8_64 = v61;
    }
    sub_140c47c80(((struct s_1403fb050_0 *)(v38)));
    return;
}

void sub_14473b460(struct class_14666eff0 *a1)
{
    struct s_14473b460_32 *v1;
    struct s_14473b460_33 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v24, v26, v27, v28, v30, v31,
        v32, v33;
    struct s_14473b460_34 *v6;
    void *v9, *v18, *v22, *v25;
    uint128_t v19, v23;
    struct s_14473b460_39 *v29;
    struct s_14473b460_35 *v34;
    struct s_14473b460_36 *v35;
    struct s_14473b460_37 *v36;
    struct s_14473b460_38 *v37;

    v1 = (struct s_14473b460_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14473b460_33 *)sub_144da10f0(v1->f0x9c_32);
    if ((v2->f0x3c0_8 & 8) != 0) {
        v3 = v2->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x1c30000) {
                    return;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    v5 = a1->f0x450_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_14473f2c0(a1, v1, ((char *)(v9)) + v7 * v6->f0x8_32, -1.0f) == 0) {
        return;
    }
    v10 = a1->f0x3c0_32;
    sub_14473f3f0(a1);
    if (a1->f0x3c0_32 == 0) {
        return;
    }
    v11 = 0;
    v12 = 9;
    do {
        if (!((a1->f0x3c0_32 >> (v11 & 0x1f)) & 1)) goto continue_b32;
        v13 = *(uint32_u *)&g_14a94b720;
        if (v13 != 0) {
            v14 = v11 * 0x85ebca6b;
            v15 = v13 - 1;
            v16 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = *(ptr_u *)&g_14a94b728;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v17 >> 7;
            for (;;) {
                v21 = v20 & v15;
                v22 = ((char *)(v18)) + (uint64_t)v21 * 336;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = ((char *)(v22)) + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(((char *)(v25)) + (uint64_t)v27 * 20) != v11) goto continue_14473b5ee;
                        v28 = (v21 << 4) | v27;
                        if (v28 == -1) goto break_b24;
                        if (*(uint8_t *)(((char *)(v18)) + (uint64_t)(v28 >> 4) * 336 + (uint64_t)(v27 & 0xf) * 20 + 32) != 1) goto break_b24;
                        v29 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        sub_14473f660(v1, ((struct s_140001440_32 *)((a1->f0x450_32 & 0x1ffff) * v29->f0x8_32 + v29->f0x0_64)), v11, 0); return;
                    continue_14473b5ee:
                        v30 = (v26 - 1) & v26;
                        v26 = v30;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        }
    break_b24:
        v31 = ((uint32_t)1 << ((uint8_t)v11 & 0x1f)) & v10;
        if (((v11 != 2) | (v31 == 0)) != 0) {
            if (v31 != 0) {
                v12 = (int32_t)v11 < (int32_t)v12 ? v11 : v12;
                goto continue_b32;
            }
            v32 = a1->f0x450_32;
        } else {
            v33 = a1->f0x450_32;
            v34 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v35 = (struct s_14473b460_36 *)sub_144f68b80(*(uint32_u *)(v34->f0x0_64 + (v33 & 0x1ffff) * v34->f0x8_32 + 156));
            if (v35 == NULL) {
                v12 = (int32_t)v11 < (int32_t)v12 ? v11 : v12;
                goto continue_b32;
            }
            if (v35->f0x5dd4_32 >= *(uint32_u *)&g_14a94b8d0) {
                v12 = (int32_t)v11 < (int32_t)v12 ? v11 : v12;
                goto continue_b32;
            }
            v32 = v33;
        }
        v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_14473f660(v1, ((struct s_140001440_32 *)((v32 & 0x1ffff) * v36->f0x8_32 + v36->f0x0_64)), v11, 1) != 0) {
            return;
        }
        v12 = (int32_t)v11 < (int32_t)v12 ? v11 : v12;
    continue_b32:
        v11 = v11 + 1;
    } while (v11 != 10);
    if (a1->f0x6c0_32 != a1->f0x6c8_32) {
        v37 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_14473f660(v1, ((struct s_140001440_32 *)((a1->f0x450_32 & 0x1ffff) * v37->f0x8_32 + v37->f0x0_64)), v12, 0) != 0) {
            a1->f0x761_8 = a1->f0x761_8 & 0xfd;
            a1->f0x6c8_32 = a1->f0x6c0_32;
        }
    }
    return;
}

void sub_14473b760(struct class_14666eff0 *a1)
{
    struct s_14473b760_32 *v1;
    uint32_t v2, v5, v6, v14, v17, v22, v43, v46, v47;
    struct s_14473b760_34 *v3;
    struct s_14473b760_33 *v4;
    struct s_1451d0260_0 *v7;
    void *v8, *v9, *v38, *v42;
    uint128_t v10, v11, v12, v40, v41;
    float v13;
    struct s_14537e3a0_0 *v15;
    struct s_14473b760_35 *v16;
    struct s_14473b760_36 *v18, *v30, *v37, *v39;
    uint64_t v19, v20, v21, v23, v31, v32, v33, v34, v36, v48;
    v256_t v24, v25, v26, v27, v28, v29;
    uint16_t v35;
    struct s_1400d0320_1 *v44;
    struct s_14473b760_39 *v45;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if ((uint8_t)sub_14473e600(a1) == 0) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfe;
        return;
    }
    v1 = (struct s_14473b760_32 *)a1->f0x10_64;
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14473b760_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_140849e20(v7, v3) == 0) {
            a1->f0x762_8 = a1->f0x762_8 & 0xfe;
            return;
        }
    }
    v8 = ((char *)((void *)v1)) + 112;
    local_df8 = *(uint128_t *)v8;
    sub_144dc3790(&local_df8, local_8c8);
    v9 = ((char *)((void *)v3)) + 112;
    local_e08 = *(uint128_t *)v9;
    sub_144dc3790(&local_e08, &local_de8);
    v10 = v_fsub32x4(*(uint128_t *)local_8c8, local_de8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = *(float_u *)&g_14a94b7dc + 2.0f;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13 * v13) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfe;
        return;
    }
    v14 = v3->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v14) != 0) {
        v15 = (struct s_14537e3a0_0 *)sub_144eda700(v14);
        if (v15 != NULL) {
            v16 = (struct s_14473b760_35 *)sub_1406d37f0(v15, v1);
            if (v16 != NULL && v16->f0x1ce_16 == 0) {
                a1->f0x762_8 = a1->f0x762_8 | 1;
                return;
            }
        }
    }
    v17 = a1->f0x4c0_32;
    if (v17 == 4) {
        a1->f0x762_8 = (a1->f0x762_8 & 0xfe) | (a1->f0x4be_16 == 0);
    }
    if (__builtin_expect(!!(((v17 == 3) | ((uint32_t)sub_144dc06c0(a1->f0x564_32) < 100)) != 0), 1)) {
        return;
    }
    sub_144e71130(a1->f0x4b8_32);
    a1->f0x4be_16 = 0;
    a1->f0x4c0_32 = 0;
    v18 = (struct s_14473b760_36 *)a1->f0x4a0_64;
    if (v18 != NULL) {
        memset(v18, 0, (uint32_t)a1->f0x4bc_16 << 6);
        if (a1->f0x4bc_16 != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = a1->f0x4a0_64 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < a1->f0x4bc_16);
        }
    }
    local_e18 = *(uint128_t *)v8;
    sub_144dc3790(&local_e18, &local_e38);
    local_e28 = *(uint128_t *)v9;
    sub_144dc3790(&local_e28, &local_e48);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v22 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v22 != 0) {
            v23 = (uint64_t)v22 << 2;
            if (v22 >= 257) {
                *(uint32_u *)&local_8c8[32] = v22;
            }
            memcpy(local_8a0, local_da0, v23);
            *(uint32_u *)&local_8c8[36] = v22;
        }
        v24 = *(v256_u *)&local_da0[1024];
        v25 = *(v256_u *)&local_da0[1101];
        v26 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_da0[1056];
        v27 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8a0[1101] = v25;
        *(v256_u *)&local_8a0[1088] = v26;
        *(v256_u *)&local_8a0[1024] = v24;
        v28 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_428 = v27;
        v29 = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_428[32] = v28;
        *(v256_u *)&local_428[64] = v29;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 1184;
    if (__builtin_expect(!!(a1->f0x4c0_32 == 3), 0)) {
        sub_144e71130(a1->f0x4b8_32);
        a1->f0x4be_16 = 0;
        a1->f0x4c0_32 = 0;
        v30 = (struct s_14473b760_36 *)a1->f0x4a0_64;
        if (v30 == NULL) goto L_b46;
        memset(v30, 0, (uint32_t)a1->f0x4bc_16 << 6);
        if (a1->f0x4bc_16 != 0) {
            v31 = 0;
            v32 = 42;
            do {
                v31 = v31 + 1;
                v33 = a1->f0x4a0_64 + v32;
                *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                *(uint8_t *)v33 = 0;
                *(uint16_u *)(v33 - 2) = 0xffff;
                v32 = v32 + 64;
            } while (v31 < a1->f0x4bc_16);
        }
    }
    v34 = a1->f0x4a0_64;
    if (__builtin_expect(!!(v34 == 0), 0)) {
    L_b46:
        sub_144ec6720();
        v35 = a1->f0x4bc_16;
        v36 = (uint32_t)v35 << 6;
        v37 = (struct s_14473b760_36 *)sub_144f97130(v36);
        if (__builtin_expect(!!(v35 != 0 && v37 != NULL), 1)) {
            v38 = ((char *)((void *)v37)) + v36;
            v39 = v37;
            do {
                *(v256_u *)(((char *)((void *)v39)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v39 = v256(0, 0, 0, 0);
                v39->f0x20_64 = 0xffffffff00000000;
                v39->f0x28_16 = 0xffff;
                v39 = ((struct s_1400dd220_37 *)(((char *)((void *)v39)) + 64));
            } while (v39 != v38);
        }
        a1->f0x4a0_64 = (uint64_t)v37;
        sub_144ec6670();
        a1->f0x4c4_8 = 1;
        v34 = a1->f0x4a0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v34)), a1->f0x4bc_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 1184;
    v40 = local_e48;
    v41 = local_e38;
    v42 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dc8 = v41;
    *(uint128_t *)&local_dc8[16] = v40;
    local_dd8 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v42, local_dc8, &local_dd8, 0);
    *(uint64_u *)&local_8a0[1096] = 0x20020c4;
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8c8, v1, 0, 0);
    v43 = a1->f0x450_32;
    if (v43 == 0x1ffff) {
        v44 = NULL;
    } else {
        v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v46 = v43 & 0x1ffff;
        v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
        if ((~v47 & v45->f0x30_32) != 0 || (v47 & 0x7fe0000) != (v43 & 0xfffe0000)) {
            v44 = NULL;
        } else {
            v44 = (struct s_1400d0320_1 *)(v46 * v45->f0x8_32 + v45->f0x0_64);
        }
    }
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), v44, 1);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    a1->f0x564_32 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v48 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v48 && v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

void sub_14473bde0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v12;
    struct s_14473bde0_33 *v2;
    void *v5, *v6, *v8, *v13, *v14, *v20;
    uint64_t v7, v10;
    uint128_t v9, v15, v16, v17, v18, v19;
    struct s_14473bde0_36 *v11;
    struct s_14473bde0_35 *v21;
    uint8_t v22, v23, v24;
    uint128_t local_fc8;
    uint8_t local_fb8[15];
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint8_t local_f38[3828];

    if ((a1->f0x760_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0) {
        return;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = v3 * v2->f0x8_32;
    local_f78 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_f78, &local_fa8);
    local_f88 = *(uint128_t *)(((char *)(v5)) + v7 + 112);
    sub_144dc3790(&local_f88, &local_fc8);
    v8 = ((char *)((void *)a1)) + 984;
    if (__builtin_expect(!!((a1->f0x3f4_8 & 4) != 0), 0)) {
        *(uint64_u *)local_f38 = 0xffffffff;
        *(uint32_u *)&local_f38[8] = 0;
        *(uint128_t *)&local_f38[16] = 0;
        *(uint32_u *)&local_f38[1568] = 64;
        *(v256_u *)&local_f38[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)&local_f38[1584] = 1;
        *(uint32_u *)&local_f38[1716] = 0;
        *(uint32_u *)&local_f38[3824] = 0;
        if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v8)), ((struct s_1411dd820_1 *)(local_f38))) == 0) {
            return;
        }
        if (*(uint32_u *)&local_f38[4] != 1 || (*(uint32_u *)&local_f38[1584] & 0x11) != 16) {
            sub_140c47c80(((struct s_1403fb050_0 *)(v8)));
            return;
        }
        v9 = *(uint128_t *)&local_f38[3808];
        local_f98 = v9;
        v10 = sub_145104670(&local_f98);
        v11 = (struct s_14473bde0_36 *)sub_144f0eb80((uint32_t)v10, 0);
        if (v11 == NULL) {
            sub_140c47c80(((struct s_1403fb050_0 *)(v8)));
            return;
        }
        local_f48 = v9;
        v12 = (uint32_t)sub_1413c57e0(&local_f48, 50.0f, 5.0f, v11);
        if (v12 != 0xffff) {
            v13 = *(ptr_u *)(*(uint64_u *)(v11->f0x98_64 + 16) + ((v12 / 372) << 4));
            if (v13 != NULL) {
                if (*(int8_t *)(((char *)(v13)) + (uint64_t)(v12 % 372) * 44 + 8) <= -1) {
                    sub_144735440(a1, 1);
                }
            }
        }
        sub_140c47c80(((struct s_1403fb050_0 *)(v8)));
    } else {
        v14 = ((char *)((void *)a1)) + 1632;
        v15 = *(uint128_t *)v14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
            v16 = v_fsub32x4(local_fc8, v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                return;
            }
        }
        v19 = local_fa8;
        local_f58 = local_fc8;
        local_f68 = v19;
        sub_140eda650(((struct s_140eda650_0 *)(local_f38)), v6, &local_f68, &local_f58);
        *(uint32_u *)&local_f38[48] = 0x40400000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)__clobbered_rdx;
        }
        v20 = (void *)*(uint64_t __seg_gs *)0x58;
        v21 = ((struct s_140003fc0_33 *)(*(ptr_u *)v20));
        if (v21->f0x1448_64 != 0) {
            v22 = 255;
            v23 = 255;
            v24 = 255;
        } else {
            *(uint64_u *)&local_fb8[7] = 0;
            *(uint64_u *)local_fb8 = 0;
            v22 = 64;
            v23 = 16;
            v24 = 1;
        }
        *(uint8_t *)&local_fb8[1] = v22;
        *(uint8_t *)&local_fb8[4] = v22;
        *(uint8_t *)&local_fb8[6] = v23;
        *(uint8_t *)&local_fb8[8] = v24;
        *(ptr_u *)&local_f38[56] = local_fb8;
        a1->f0x3f4_8 = a1->f0x3f4_8 | 2;
        sub_140edb250(((struct s_1403fb050_0 *)(v8)), ((struct s_140edb250_1 *)(local_f38)));
        *(uint128_t *)v14 = local_fc8;
    }
    return;
}

int32_t sub_14473c130(struct class_14666eff0 *a1)
{
    struct s_14473c130_32 *v1;
    int32_t v2, v3;
    struct s_14473c130_33 *v4;

    v1 = (struct s_14473c130_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14473cdb0(a1->f0x450_32) == 0) {
        return 0;
    }
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 - 16 < 2) {
        return v2;
    }
    if (v3 == 18) {
        v4 = (struct s_14473c130_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v4 != NULL && (v4->f0x54c_8 & 0x10) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_14473c1a0(struct class_14666eff0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v12, v15;
    struct s_14473c1a0_32 *v2;
    void *v5, *v8, *v9;
    uint64_t v6, v10, v13, v14;
    struct s_14473c1a0_33 *v7;
    struct s_14473c1a0_34 *v11;
    float v16;
    uint128_t v17, v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
    L_b17:
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_14473c130(a1) != 0), 0)) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14473cdb0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(v1, 0) != 0) {
        return 0;
    }
    v7 = (struct s_14473c1a0_33 *)a1->f0x10_64;
    if (sub_144dd7510(v7->f0x9c_32) != 0) {
        return 0;
    }
    v8 = ((char *)(v5)) + v6;
    v9 = ((char *)(v8)) + 156;
    if (__builtin_expect(!!(sub_144dd7510(*(uint32_u *)v9) != 0), 1)) {
        return 0;
    }
    if ((int32_t)sub_140baa060(((struct s_1400016d0_33 *)(v8))) < 3) {
        v10 = 0;
    } else {
        v11 = (struct s_14473c1a0_34 *)sub_144f68b80(*(uint32_u *)v9);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x5dc4_32;
            v13 = sub_144fd53c0();
            v14 = sub_144dc06d0(v12, (uint32_t)v13);
            if ((uint32_t)v14 > *(uint32_u *)&g_14a94b8dc) {
                return 0;
            }
            v10 = v12;
        }
    }
    if ((uint8_t)sub_14473e600(a1) != 0) {
        if ((a1->f0x3b8_8 & 1) == 0) {
            v15 = a1->f0xd0_32 & 0x1fc0000;
            if (v15 != 0x540000 && v15 != 0x200000) goto L_b17;
        }
        local_58 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v16 = *(float_u *)&g_14a94b858;
        v17 = v_fsub32x4(local_38, local_48);
        v18 = v_fmul32x4(v17, v17);
        if (v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_14473c350(uint32_t a1)
{
    struct s_14473c350_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return sub_14473efd0(((struct s_1400016d0_33 *)(((char *)(v4)) + v2 * v1->f0x8_32)));
            }
        }
    }
    return 0;
}

int8_t sub_14473c3a0(struct s_14473c3a0_0 *a1, uint32_t a2)
{
    struct s_14473c3a0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    struct s_14473c3a0_33 *v6;
    uint64_t v7, v8;
    uint8_t local_19;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = *(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156);
        if ((uint8_t)sub_144e238f0(v5) != 0) {
            v6 = (struct s_14473c3a0_33 *)sub_144f3aef0(a1->f0x9c_32);
            if (v6 != NULL) {
                sub_1453aaed0(&local_19, v5);
                v7 = sub_1453aaea0(((void *)(v6->f0x4a8_64)), v6->f0x4b0_16, 96, local_19);
                v8 = sub_144dc06c0((uint32_t)v7);
                if ((uint32_t)v8 < 4500) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_14473c470(struct class_14666eff0 *a1)
{
    uint32_t v1, v3;
    struct s_14473c470_32 *v2;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
        if ((uint8_t)sub_144738c30(a1->f0x3b8_64, v1) == 0) {
            if ((uint8_t)sub_141213650(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                a1->f0x760_8 = a1->f0x760_8 | 4;
            }
        }
    }
    return;
}

void sub_14473c4f0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14473c4f0_32 *v2;
    void *v5;
    struct s_14399c030_0 *v6;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x450_32;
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
        v6 = (struct s_14399c030_0 *)sub_145226dc0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_14473efb0;
            local_38 = (uint64_t)&local_39;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            local_39 = 0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_14399c030(v6, ((struct s_140007b80_0 *)(local_30)));
            if (local_39 == 1) {
                sub_144735440(a1, 1);
            }
        }
    }
    return;
}

uint64_t sub_14473c5c0(struct s_14473c5c0_0 *a1, uint32_t a2)
{
    struct s_14473c5c0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v15, v17, v18;
    void *v3, *v6, *v10;
    struct s_14473c5c0_33 *v8;
    struct s_14473c5c0_34 *v13;
    struct s_14473c5c0_35 *v14;
    struct s_14473c5c0_36 *v16;
    uint64_t v19;

    if (a2 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = a2 & 0x1ffff;
        v3 = (void *)v1->f0x28_64;
        v4 = v1->f0x30_32;
        v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
        if ((~v5 & v4) == 0) {
            if ((v5 & 0x7fe0000) == (a2 & 0xfffe0000)) {
                v6 = (void *)v1->f0x0_64;
                if (v6 != NULL) {
                    v7 = v1->f0x8_32;
                    v8 = (struct s_14473c5c0_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v6)) + v2 * v7 + 156));
                    if (v8 != NULL) {
                        v9 = v8->f0x5d50_32;
                        if (v9 == 0x1ffff) {
                            v10 = NULL;
                        } else {
                            v11 = v9 & 0x1ffff;
                            v12 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v11 << 2));
                            if ((~v12 & v4) != 0) {
                                v10 = NULL;
                            } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                                v10 = NULL;
                            } else {
                                v10 = ((char *)(v6)) + v7 * v11;
                            }
                        }
                        if (v10 == a1) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v13 = (struct s_14473c5c0_34 *)sub_144edb7b0(a1->f0x9c_32);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_14473c5c0_35 *)v13->f0x1888_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x2af8_32;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
            v19 = v17 * v16->f0x8_32 + v16->f0x0_64;
            return (v19 & 0xffffffffffffff00) | (uint8_t)(v19 == (uint64_t)a1);
        }
    }
    v19 = 0;
    return (v19 & 0xffffffffffffff00) | (uint8_t)(v19 == (uint64_t)a1);
}

int32_t sub_14473c6f0(struct class_14666eff0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2, v25;
    struct s_14473c6f0_33 *v3;
    struct s_14473c6f0_32 *v4;
    uint32_t v5, v11, v13, v14, v17, v19, v20, v21, v23, v24;
    struct s_14473c6f0_34 *v6;
    bool v7;
    struct s_14473c6f0_35 *v8;
    struct s_14473c6f0_37 *v9;
    struct s_14473c6f0_38 *v10;
    struct s_14473c6f0_39 *v12;
    struct s_14473c6f0_40 *v15;
    struct s_14473c6f0_41 *v16;
    struct s_14473c6f0_42 *v18;
    struct s_14473c6f0_43 *v22;

    v1 = sub_14473e4f0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x450_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_14473c6f0_32 *)a1->f0x10_64;
    v5 = a1->f0x450_32 & 0x1ffff;
    v6 = (struct s_14473c6f0_34 *)sub_1407d4540(*(uint32_u *)(v3->f0x0_64 + v3->f0x8_32 * v5 + 156));
    if (v6 != NULL) {
        v7 = (void *)v6 != v4;
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)v7;
        if (!v7) {
            v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if ((*(uint8_t *)(((char *)(sub_144f68b80(*(uint32_u *)(v8->f0x0_64 + v5 * v8->f0x8_32 + 156)))) + 16) & 8) != 0) {
                return 0;
            }
        }
        v9 = (struct s_14473c6f0_37 *)sub_144edb7b0(v6->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_14473c6f0_38 *)v9->f0x1888_64;
            if (v10 != NULL) {
                v11 = v10->f0x2ae0_32;
                if (v11 != 0x1ffff) {
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) == 0) {
                        if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000) && (uint64_t)v6 == v13 * v12->f0x8_32 + v12->f0x0_64) {
                            return v2;
                        }
                    }
                }
            }
        }
    }
    v15 = (struct s_14473c6f0_40 *)sub_144edb7b0(v4->f0x9c_32);
    if (v15 != NULL) {
        v16 = (struct s_14473c6f0_41 *)v15->f0x1888_64;
        if (v16 == NULL) {
            return 0;
        }
        v17 = v16->f0x2ae0_32;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if (__builtin_expect(!!((~v20 & v18->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v17 & 0xfffe0000) && (uint64_t)v4 == v19 * v18->f0x8_32 + v18->f0x0_64), 0)) {
                return 0;
            }
        }
        v21 = v16->f0x2af8_32;
        if (v21 != 0x1ffff) {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                v25 = v23 * v22->f0x8_32 + v22->f0x0_64;
                return (v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v4 != v25);
            }
        }
        v25 = 0;
        return (v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v4 != v25);
    }
    return 0;
}

uint64_t sub_14473c8c0(void *a1)
{
    return sub_142dc2a50(((struct s_142dc19d0_0 *)(*(uint64_u *)a1)), 0, 0, 0);
}

int32_t sub_14473c8d0(struct class_14666eff0 *a1)
{
    struct s_14473c8d0_32 *v1;
    uint32_t v2;
    struct s_14473c8d0_34 *v3;

    if (__builtin_expect(!!((uint8_t)sub_1447358a0(a1->f0x450_32, 1) == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144735a20(a1->f0x450_32, 0) != 0) {
        return 0;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(v1->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v1->f0x8_32 + 156);
    if ((uint8_t)sub_144f68b50(v2) != 0) {
        return 0;
    }
    v3 = (struct s_14473c8d0_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 40);
    if ((a1->f0x3bd_8 & 2) != 0) {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x540000 || (v3->f0xd0_32 & 0x1fc0000) != 0x80000), 1)) {
            return 0;
        }
        if (v3->f0xd4_f32 >= a1->f0xd4_f32) {
            return 0;
        }
    } else if (3000.0f > v3->f0xd8_f32 * 1000.0f) {
        return 0;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

void sub_14473c9c0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_14473c9c0_32 *v2;
    void *v5;
    struct s_14473c9c0_33 *v7;
    struct s_145a46800_0 *v8;

    v1 = a1->f0x450_32;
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
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    if ((uint8_t)sub_144e238f0(v6) == 0) {
        return;
    }
    if ((uint8_t)sub_144efb370(v6) == 0) {
        v7 = (struct s_14473c9c0_33 *)a1->f0x10_64;
        v8 = (struct s_145a46800_0 *)sub_141169b70(v7->f0x9c_32);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_145a46800(v8, v7, 1);
        }
    }
    sub_144738b40(a1);
    a1->f0x3b8_8 = a1->f0x3b8_8 | 4;
    return;
}

void sub_14473ca70(struct class_14666eff0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xc4_32 & 0xffffff7f;
    a1->f0xc4_32 = ((uint32_t)(a2 == 16) << 7) | v1;
    ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, a2, (uint8_t)v1); return;
}

void sub_14473caa0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14473caa0_32 *v2;
    void *v5, *v6, *v7;
    uint64_t v8, v10, v11, v12;
    uint8_t v9;
    uint64_t local_38;
    uint8_t local_30[16];

    if ((uint8_t)sub_140d14120(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return;
    }
    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0) {
        return;
    }
    v1 = a1->f0x450_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = ((uint64_t)(sub_140d01e10(*(uint32_u *)v7)));
    if (v8 == 0) {
        return;
    }
    v9 = *(uint8_t *)(v8 + 0x5ddf);
    if (__builtin_expect(!!(*(uint8_t *)(v8 + 0x5ddb) != 1), 1)) {
        if (v9 != 0) {
            return;
        }
        if ((int32_t)sub_140baa060(((struct s_1400016d0_33 *)(v6))) > 2) {
            return;
        }
        if ((uint8_t)sub_1454387b0(*(uint32_u *)v7) != 0) {
            return;
        }
        *(ptr_u *)local_30 = &local_38;
        local_38 = v8;
        *(ptr_u *)&local_30[8] = (void *)sub_14473efa0;
        v10 = (uint64_t)sub_1401167b0;
        v11 = (uint64_t)local_30;
        v12 = (uint64_t)sub_140004380;
    } else {
        if (v9 == 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x5c0000) {
            return;
        }
        local_38 = v8;
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_14473ef90;
        v10 = (uint64_t)sub_1401167b0;
        v11 = (uint64_t)local_30;
        v12 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v11 + 16) = v10;
    *(uint64_u *)(v11 + 24) = v12;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v11)));
    return;
}

void sub_14473cc00(struct class_14666eff0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_14473cc00_32 *v2;
    struct s_14473cc00_33 *v3;
    int8_t v5;

    v1 = a1->f0x450_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_14473cc00_33 *)sub_144f68b80(*(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = v3->f0xccbf_8;
        v4 = v5 > 1 ? (uint32_t)(uint8_t)v5 : 1;
    }
    v6 = (uint8_t)sub_14473ef20(v1) == 0 ? v4 : (v4 > 2 ? v4 : 2);
    sub_14473d640(a1, v6);
    a1->f0x3b8_8 = a1->f0x3b8_8 | 0x80;
    return;
}

int32_t sub_14473cc80(struct class_14666eff0 *a1)
{
    struct s_14473cc80_32 *v1;
    uint32_t v2;
    struct s_14473cc80_33 *v3;
    struct s_14473cc80_34 *v4;
    uint128_t v5, v6, v8;
    float v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x450_32 & 0x1ffff;
    v3 = (struct s_14473cc80_33 *)sub_144d9f7c0(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156));
    if (v3 != NULL) {
        v3 = (struct s_14473cc80_33 *)sub_144edcaf0(v3);
        if (v3->f0xc_32 >= 2) {
            return 0;
        }
    }
    if ((a1->f0x3b8_8 & 1) == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (sub_144dd7510(*(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v2 + 156)) != 0) {
        return sub_144735570(a1);
    }
    v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abb6918));
    local_38 = *(uint128_t *)(v3->f0x0_64 + v2 * v3->f0x8_32 + 112);
    sub_144dc3790(&local_38, &local_28);
    v5 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 1568));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = *(float_u *)&g_14a94b800;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7) {
        return 0;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

struct s_14473cd70_16 *sub_14473cd70(void *a1)
{
    struct s_14473cd70_16 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
    v1->f0x10_32 = v1->f0x10_32 & 0xfffdffff;
    return v1;
}

struct s_14473cd80_16 *sub_14473cd80(void *a1)
{
    struct s_14473cd80_16 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
    v1->f0x10_32 = v1->f0x10_32 | 0x80;
    return v1;
}

int8_t sub_14473cd90(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_144dc06c0(a1);
        if ((uint32_t)v1 >= *(uint32_u *)&g_14a94b8f8) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14473cdb0(uint32_t a1)
{
    uint64_t rsi;
    struct s_14473cdb0_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    uint64_t v5;
    struct s_14473cdb0_33 *v7;
    struct s_14473cdb0_34 *v8;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144f68b50(*(uint32_u *)(((char *)(v4)) + v1->f0x8_32 * v2 + 156));
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    v7 = (struct s_14473cdb0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v1->f0x8_32 * v2 + 156));
    if (v7 != NULL) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v7)) + 288)), 133) != -1) {
            v8 = (struct s_14473cdb0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 134);
            if (v8 != NULL && (v8->f0xd0_32 & 0x1fc0000) != 0x80000) {
                return v6;
            }
        }
    }
    return sub_14473ef50(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
}

int32_t sub_14473ceb0(uint32_t a1)
{
    struct s_14473ceb0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    struct s_14473ceb0_33 *v6;
    int32_t v7;
    uint64_t v8, v9;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156);
    v6 = (struct s_14473ceb0_33 *)sub_144da10f0(v5);
    if (v6 != NULL) {
        if ((v6->f0x192_8 & 0x10) != 0) {
            v7 = v6->f0x188_32;
            if (v7 >= 1) {
                v8 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 290) << 16 == 0x140000) {
                        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    }
                    v8 = v8 + 1;
                } while ((uint64_t)v7 != v8);
            }
        }
    }
    v9 = sub_144e6ea40(v5);
    if (v9 != 0) {
        return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v9))))), 0xaa0f41a2);
    }
    return 0;
}

int32_t sub_14473cf80(struct class_14666eff0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v8, v9;
    struct s_14473cf80_33 *v2;
    void *v3, *v5;
    struct s_145224ba0_1 *v6;
    struct s_14473cf80_34 *v7;
    struct s_14473cf80_35 *v10;
    uint8_t local_58[64];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((!(a1->f0x594_f32 >= 0.5f) | ((a1->f0x3b9_8 & 1) == 0)) != 1) {
        return v1;
    }
    if (a1->f0x598_f32 >= 2.5f) {
        return v1;
    }
    if ((uint8_t)sub_1430116d0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_1430116f0() != 0) {
        return 0;
    }
    v2 = (struct s_14473cf80_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = (void *)v2->f0x1888_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = a1->f0x450_32;
    v5 = ((char *)(v3)) + 7600;
    if (v4 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v4 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_145224ba0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v6);
    v10 = (struct s_14473cf80_35 *)sub_140a3cd30(((struct s_1405bcc30_0 *)(v5)), ((struct s_1401013c0_1 *)(local_58)));
    if (__builtin_expect(!!(v10 != NULL && v10->f0xa8_32 == 2), 0)) {
        return v1;
    }
    return 0;
}

int8_t sub_14473d090(struct s_14473d090_0 *a1, uint32_t a2)
{
    struct s_14473d090_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    return sub_145760b00(a1->f0x9c_32, *(uint32_u *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 156));
}

int32_t sub_14473d0c0(struct class_14666eff0 *a1)
{
    struct s_14473d0c0_32 *v1;
    uint32_t v2, v5, v6, v8;
    struct s_14473d0c0_34 *v3;
    struct s_14473d0c0_33 *v4;
    int32_t v7, v24;
    uint64_t v9, v11, v19, v21, v23, v25;
    uint128_t v10, v12, v13, v14;
    float v15, v16, v17;
    struct s_14473d0c0_35 *v18;
    bool v20;
    uint8_t v22;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14473d0c0_32 *)a1->f0x10_64;
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14473d0c0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if (__builtin_expect(!!(sub_144e58980(v1->f0x9c_32) != 0), 1)) {
        return 0;
    }
    if (sub_144e58980(v3->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14473ceb0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 0) != 0) {
        return 0;
    }
    v7 = a1->f0x6c0_32;
    if (v7 > 4) {
        v8 = v7;
        v9 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144735820)(a1,   &v10);
        v11 = sub_1447357d0(((void *)(a1->f0x10_64)), a1->f0x450_32);
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v12 = v_fsub32x4(local_58, local_48);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)));
        if (!(a1->f0x5ec_f32 >= v17)) {
            v9 = (uint64_t)&local_48;
            v8 = a1->f0x6c0_32;
        } else {
            a1->f0x5ac_f32 = v17;
            if ((uint8_t)v11 == 0) {
                v9 = (uint64_t)&local_48;
                v8 = a1->f0x6c0_32;
            } else {
                v18 = (struct s_14473d0c0_35 *)sub_144f3a1d0(v3->f0x9c_32);
                if (v18 == NULL) {
                    v19 = 0;
                } else {
                    v19 = (uint32_t)sub_140c455c0(v18->f0x8_64);
                }
                v20 = !(as_f32((uint32_t)v10) >= 1.501f);
                v21 = sub_14473ef20(a1->f0x450_32);
                v22 = (uint8_t)v19 ^ 1;
                v9 = (v19 & 0xffffffffffffff00) | v22;
                if ((v20 & v22) == 0) {
                    if ((uint8_t)v21 != 0) {
                        v23 = 5;
                        sub_14473d640(a1, v23);
                        v8 = a1->f0x6c0_32;
                        goto L_b23;
                    }
                }
                v24 = a1->f0x6c0_32;
                if (v24 > 3) {
                    v8 = a1->f0x6c0_32;
                } else {
                    v25 = (uint32_t)(as_f32((uint32_t)v10) >= 2.001f ? 4 : (a1->f0x728_8 != 0 ? 4 : v24 + 1));
                    sub_14473d640(a1, v25);
                    v8 = a1->f0x6c0_32;
                }
            }
        }
    }
L_b23:
    if (v8 == 5) {
        a1->f0x760_8 = a1->f0x760_8 | 8;
        return (v9 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_14473d300(uint64_t a1, uint32_t a2)
{
    struct s_14473d300_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6;
    uint64_t v7;
    struct s_14473d300_33 *v8;
    uint64_t local_38;
    uint8_t local_30[32];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((char *)(v5)) + 156;
    v7 = sub_144da10f0(*(uint32_u *)v6);
    if (v7 == 0) {
        return;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7 + 288)), 157) != -1) {
        sub_14156dcf0(((struct s_140a4e4b0_38 *)(v5)), 2, 0, ((void *)(a1)), 0);
        v8 = (struct s_14473d300_33 *)sub_140d01e10(*(uint32_u *)v6);
        if (v8 != NULL && v8->f0x5ec1_8 == 0) {
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_14473ef10;
            local_38 = (uint64_t)v8;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}

int32_t sub_14473d400(struct s_14473d400_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5;
    struct s_14473d400_32 *v3;
    void *v6, *v7, *v8;
    struct s_14473d400_33 *v9;
    uint64_t v10, v11;
    struct s_14473d400_34 *v12;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x3b8_64 & 0x100800020000) != 0x800000000), 0)) {
        return v1;
    }
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    if (sub_144dd7510(*(uint32_u *)v8) != 0) {
        return v1;
    }
    if ((int32_t)sub_140baa060(((struct s_1400016d0_33 *)(v7))) >= 1) {
        v9 = (struct s_14473d400_33 *)sub_144f68b80(*(uint32_u *)v8);
        if (v9 != NULL) {
            v10 = sub_144fd53c0();
            v11 = sub_144dc06d0(v9->f0x5db0_32, (uint32_t)v10);
            if (a1->f0xd8_f32 * 1000.0f > (float)(int64_t)(uint64_t)(uint32_t)v11) {
                return v1;
            }
        }
    }
    v12 = (struct s_14473d400_34 *)sub_1452a8db0(((struct s_1400016d0_33 *)(v7)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    if (v12 == NULL || (int32_t)v12->f0xb224_32 <= 1) {
        return sub_14473ee00(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    return v1;
}

void sub_14473d540(void *a1, struct s_14473d540_1 *a2, struct s_14473d540_2 *a3)
{
    uint8_t v1;
    struct s_14473d540_32 *v2;
    uint32_t v3, v4;
    struct s_1419fd800_0 *v5;
    uint64_t v6;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1f8[16] = 1;
    *(uint32_u *)&local_d8[96] = 1;
    *(uint8_t *)&local_d8[172] = 1;
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v4) != 0) {
        *(uint32_u *)&local_1f8[176] = 2;
    } else if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
        *(uint32_u *)&local_1f8[176] = 2;
    }
    v5 = (struct s_1419fd800_0 *)sub_144dd30d0(v4);
    if (v5 != NULL) {
        sub_1419fd800(v5, a1, ((struct s_1408b1e60_1 *)(local_1f8)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v6 = *(uint64_u *)&local_1f8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

void sub_14473d640(struct class_14666eff0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10;
    struct s_14473d640_33 *v2;
    void *v5;
    uint64_t v6;
    uint8_t local_40[12];
    uint8_t local_30[32];

    if ((uint8_t)sub_14473ed90(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x3b8_64) == 0) {
        return;
    }
    if ((int32_t)a1->f0x6c0_32 < (int32_t)a2) {
        a1->f0x6c0_32 = a2;
        a1->f0x761_8 = a1->f0x761_8 | 2;
        a1->f0x554_32 = *(uint32_u *)&g_14abbef40;
        v1 = a1->f0x450_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (__builtin_expect(!!(v5 != NULL), 1)) {
                        v6 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
                        if (v6 != 0) {
                            *(uint64_u *)local_40 = v6;
                            *(ptr_u *)local_30 = local_40;
                            *(ptr_u *)&local_30[8] = (void *)sub_14473edf0;
                            *(uint32_u *)&local_40[8] = a2;
                            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
                        }
                    }
                }
            }
        }
    }
    if (a2 > 4) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        a1->f0x574_32 = 0;
        a1->f0x5a8_32 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 1536) = 0;
        return;
    case 1:
        v7 = *(uint32_u *)&g_14a94b8b8;
        v8 = *(uint32_u *)&g_14a94b81c;
        a1->f0x574_32 = v7;
        break;
    case 2:
        v9 = *(uint32_u *)&g_14a94b8bc;
        a1->f0x574_32 = v9;
        v8 = *(uint32_u *)&g_14a94b81c;
        break;
    case 3:
        v10 = *(uint32_u *)&g_14a94b8c0;
        a1->f0x574_32 = v10;
        v8 = *(uint32_u *)&g_14a94b81c;
        break;
    case 4:
        a1->f0x574_32 = *(uint32_u *)&g_14a94b8c4;
        v8 = *(uint32_u *)&g_14a94b824;
        break;
    default:
        __unreachable();
    }
    a1->f0x5a8_32 = v8;
    a1->f0x761_8 = a1->f0x761_8 | 0x10;
    return;
}

void sub_14473d7b0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v7, v12, v14;
    struct s_14473d7b0_32 *v2;
    void *v5, *v6;
    struct s_14473d7b0_33 *v8;
    struct s_141213650_0 *v9;
    struct s_14473d7b0_34 *v10;
    uint64_t v11, v13;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = a1->f0x450_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_14473d7b0_33 *)sub_144f68b80(v7);
    if (v8 == NULL || v8->f0x5de2_8 != 1) {
        return;
    }
    v9 = (struct s_141213650_0 *)a1->f0x10_64;
    v10 = (struct s_14473d7b0_34 *)sub_144dd7510(v7);
    if (v10 != NULL) {
        if (sub_140a88af0(v7, 0) == 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141213650)(v9, 0)   == 0) goto L_b14;
            if ((uint8_t)sub_14473ecc0(a1->f0x450_32) != 0) goto L_b14;
            if ((uint8_t)sub_14473ed40(v10->f0xfa_8) != 0) goto L_b17;
            goto L_b14;
        }
    }
    v11 = sub_144da10f0(v7);
    if (v11 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v11 + 288)), 160) == -1) goto L_b17;
    L_b14:
        v12 = v8->f0x5db4_32;
        v13 = sub_144fd53c0();
        v14 = (uint32_t)sub_144dc06d0(v12, (uint32_t)v13);
        if (__builtin_expect(!!(v14 <= 0x240c83ff && v14 < *(uint32_u *)&g_14a94b8ac), 0)) {
            return;
        }
        sub_14473d640(a1, 4);
    }
L_b17:
    *(ptr_u *)&local_50[8] = (void *)sub_14473ed60;
    *(ptr_u *)local_50 = &local_58;
    local_58 = (uint64_t)v6;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return;
}

void sub_14473d940(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14473d940_32 *v2;
    void *v5, *v6;
    struct s_14473d940_33 *v7;
    struct s_14473d940_35 *v8;
    struct s_14473d940_36 *v9;
    struct s_14473d940_37 *v10;
    struct s_14473d940_38 *v11;

    if (a1->f0x6c0_32 != 4) {
        return;
    }
    v1 = a1->f0x450_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((int32_t)sub_140baa060(((struct s_1400016d0_33 *)(v6))) > 2) {
        return;
    }
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v8 = (struct s_14473d940_35 *)sub_1452a8db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64)), 0);
    if (v8 != NULL) {
        if ((uint8_t)sub_142f50e50(v8->f0xb2a4_32) != 0 && (int32_t)v8->f0xb2a0_32 > 2) {
            return;
        }
    }
    v9 = (struct s_14473d940_36 *)sub_144f68b80(*(uint32_u *)(((char *)(v6)) + 156));
    if (v9 != NULL && v9->f0x5de1_8 != 0) {
        return;
    }
    v10 = (struct s_14473d940_37 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v10 != NULL) {
        v11 = (struct s_14473d940_38 *)v10->f0x1888_64;
        if (v11 != NULL && v11->f0x2ab0_64 != 0) {
            sub_1446a6ff0(v11); return;
        }
    }
    return;
}

uint64_t sub_14473da70(struct class_14666eff0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14473dd50(a1);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v3 > 21) {
            v2 = 0;
        } else {
            v2 = (uint32_t)0x3085d8 >> ((uint8_t)v3 & 0x1f);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_14473dab0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v11, v14, v15, v16, v19, v20;
    struct s_14473dab0_32 *v2;
    void *v5, *v6, *v7;
    struct s_14473dab0_33 *v8;
    struct s_14473dab0_34 *v9;
    struct s_14473dab0_35 *v10;
    struct s_14473dab0_37 *v12, *v17;
    struct s_14473dab0_36 *v13;
    struct s_14473dab0_38 *v18;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    if ((uint8_t)sub_144f68b50(*(uint32_u *)v7) != 0) {
        return 0;
    }
    v8 = (struct s_14473dab0_33 *)a1->f0x10_64;
    if ((uint32_t)sub_141811db0(v8, ((struct s_1400016d0_33 *)(v6)), 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47560(*(uint32_u *)v7) == 0) {
        return sub_14473dc90(a1);
    }
    v9 = (struct s_14473dab0_34 *)sub_14526f770(v8->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_14473dab0_35 *)v9->f0x1888_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x2b10_32;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_14473dab0_37 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    v16 = v10->f0x2b28_32;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = NULL;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = NULL;
        } else {
            v17 = (struct s_14473dab0_37 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
        }
    }
    if ((void *)v12 != v8 && (void *)v17 != v8) {
        return 0;
    }
    if (v12 != NULL) {
        if ((uint8_t)sub_144f47530(v12->f0x9c_32) == 0) {
            return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((void *)v8 == v12);
        }
    }
    v12 = v17;
    return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((void *)v8 == v12);
}

void sub_14473dc40(struct class_14666eff0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = a1->f0x480_32;
    if (v1 != 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 968)), v1, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

uint64_t sub_14473dc70(struct s_14473dc70_0 *a1)
{
    return sub_142dc2a50(((struct s_142dc19d0_0 *)(a1->f0x8_64)), ((void *)(a1->f0x0_64)), 0, 0);
}

int8_t sub_14473dc90(struct class_14666eff0 *a1)
{
    uint64_t v1, v3;
    struct s_14473dc90_32 *v2;

    v1 = a1->f0x3b8_64;
    if ((((v1 & 0x800020000) == 0) & (!((v1 >> 39) & 1) | ((a1->f0xd0_32 & 0x1fc0000) == 0x600000))) != 1) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14473dd40(a1->f0x3b8_64) == 0), 1)) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = ((uint64_t)(sub_144f68b80(*(uint32_u *)(v2->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v2->f0x8_32 + 156))));
        if (v3 != 0 && *(uint8_t *)(v3 + 0x5dd0) != 0) {
            return *(uint8_t *)(v3 + 0x5de4);
        }
    }
    return 0;
}

int8_t sub_14473dd40(uint32_t a1)
{
    return (a1 & 0x5000) != 0;
}

int32_t sub_14473dd50(struct class_14666eff0 *a1)
{
    return sub_14473dd60(a1);
}

int32_t sub_14473dd60(struct class_14666eff0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_14473dd60_32 *v3;
    struct s_14473dd60_33 *v6;
    void *v7;
    uint128_t v8, v9, v11;
    float v10;
    uint64_t v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0) {
        v1 = 0;
    L_b11:
        return v1;
    }
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    if (v3->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(v2, 0) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144739210(a1->f0x450_32) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14473df00(a1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x3bb_8 & 1) == 0), 1)) {
        v5 = a1->f0x450_32;
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v7 = (void *)a1->f0x10_64;
        local_58 = *(uint128_t *)(v6->f0x0_64 + (v5 & 0x1ffff) * v6->f0x8_32 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v8 = v_fsub32x4(local_38, local_48);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = *(float_u *)&g_14a94b7f0;
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v10 * v10)), 0)) {
            v12 = sub_14473ceb0(v5);
            v1 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v12 != 0) {
                return v1;
            }
            if ((uint8_t)sub_14473e400(a1->f0x10_64, a1->f0x450_32) != 0) goto L_b11;
            if ((a1->f0x761_8 & 0x40) != 0) {
                v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)!(*(float_u *)&g_14a94b7f4 > a1->f0x588_f32);
                goto L_b11;
            }
        }
    }
    return 0;
}

int32_t sub_14473df00(struct class_14666eff0 *a1)
{
    uint32_t v1, v10, v11, v18, v22, v25, v34, v39;
    uint64_t v2, v24, v28, v29, v30, v33, v38;
    struct s_14473df00_32 *v3;
    struct s_14473df00_34 *v4;
    struct s_14473df00_35 *v5;
    int8_t v6, v7;
    struct s_14473df00_33 *v8;
    struct s_14473df00_36 *v9;
    uint128_t v12, v13, v14, v15;
    float v16, v19, v20, v40;
    struct s_14473df00_37 *v17;
    struct s_14473df00_38 *v21;
    struct s_14473df00_39 *v23;
    struct s_1451d0260_0 *v26;
    struct s_14473df00_40 *v27;
    struct s_14473df00_41 *v31;
    struct s_14473df00_42 *v32;
    struct s_14473df00_43 *v35;
    struct s_14473df00_44 *v36;
    struct s_14473df00_45 *v37;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x450_32;
    if ((uint8_t)sub_14473cdb0(v1) != 0) {
        return 0;
    }
    v2 = a1->f0x3b8_64;
    if (((uint32_t)v2 & 0xa0000) != 0x80000) {
        return 0;
    }
    if ((uint8_t)sub_144738c30(v2, v1) == 0) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_140a39530(*(uint32_u *)(v3->f0x0_64 + (v1 & 0x1ffff) * v3->f0x8_32 + 156)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14473e4f0(((struct class_1462e6510 *)(a1->f0x10_64)), v1) != 0) {
        return 0;
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = (struct s_14473df00_35 *)sub_144f68b80(*(uint32_u *)(v4->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v4->f0x8_32 + 156));
    if (!(v5 == NULL)) {
        v6 = v5->f0x5de0_8;
    } else {
        v6 = 0;
    }
    v7 = (uint8_t)sub_144735570(a1);
    if (__builtin_expect(!!(((v7 ^ 1) | v6) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14473ceb0(a1->f0x450_32) != 0 || (a1->f0x3b8_8 & 1) != 0), 0)) {
            return 0;
        }
    }
    v8 = (struct s_14473df00_33 *)a1->f0x10_64;
    local_88 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = a1->f0x450_32;
    v11 = v10 & 0x1ffff;
    local_98 = *(uint128_t *)(v9->f0x0_64 + v9->f0x8_32 * v11 + 112);
    sub_144dc3790(&local_98, &local_78);
    v12 = v_fsub32x4(local_68, local_78);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (v7 == 0) {
        v16 = *(float_u *)&g_14a94b7c0;
        if (!(v16 * v16 > as_f32((uint32_t)v15))) goto L_b12;
    }
    v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!(sub_144dd7510(*(uint32_u *)(v17->f0x0_64 + v11 * v17->f0x8_32 + 156)) != 0), 0)) {
        return 0;
    }
L_b12:
    if ((uint8_t)sub_1447358a0(v10, v6) != 0) {
        return 0;
    }
    v18 = a1->f0x450_32;
    if ((uint8_t)sub_144739210(v18) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14473e580(v18) == 0) {
        if ((uint8_t)sub_144735a20(v18, 0) == 0) goto L_b17;
    }
    v19 = a1->f0x5ec_f32;
    if (v19 * v19 > as_f32((uint32_t)v15)) {
        return 0;
    }
L_b17:
    if ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(v8)), 0) != 0) {
        if ((uint8_t)sub_14473e600(a1) == 0) {
            v20 = *(float_u *)&g_14a94b7dc;
            if (v20 * v20 > as_f32((uint32_t)v15)) {
                return 0;
            }
        }
    }
    v21 = (struct s_14473df00_38 *)sub_144fcdf50(((struct s_1400016d0_33 *)(v8)));
    if (v21 != NULL && v21->f0x2b58_32 == 1) {
        if ((uint8_t)sub_1452dd4c0(v21->f0xb1b4_32, v21->f0xb1b8_32) != 0) {
            if ((~v8->f0xa4_32 & 0x7ffe) != 0) {
                v22 = v8->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v22, v22 >> 16) == 0) {
                    v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v24 = v23->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v23->f0x8_32;
                    if ((~*(uint32_u *)(v24 + 164) & 0x7ffe) != 0) {
                        v25 = *(uint32_u *)(v24 + 160);
                        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v25, v25 >> 16) != 0), 0)) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x763_8 == 0) {
        v26 = (struct s_1451d0260_0 *)sub_145311f50(v8->f0x9c_32);
        if (v26 == NULL) {
            return 0;
        }
        v27 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v28 = sub_140849e20(v26, ((void *)((a1->f0x450_32 & 0x1ffff) * v27->f0x8_32 + v27->f0x0_64)));
        v29 = (uint32_t)v28;
        if ((v6 | ((uint8_t)v28 ^ 1)) != 0) {
            return v29;
        }
    } else {
        v29 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
        if (v6 != 0) {
            return v29;
        }
    }
    v30 = sub_1447353b0(a1);
    v29 = (v29 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v30 != 0) {
        return v29;
    }
    if ((uint8_t)sub_14473e900(a1) != 0) {
        if ((uint8_t)sub_144735570(a1) == 0) {
            return v29;
        }
    }
    if ((uint8_t)sub_1407d4560(v8->f0x9c_32) == 0) {
        if ((uint8_t)sub_140fe6160(v8) == 0) {
            if ((uint8_t)sub_14473ea30(a1->f0x450_32) != 0) {
                return v29;
            }
            v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v32 = (struct s_14473df00_42 *)sub_1407d4540(*(uint32_u *)(v31->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v31->f0x8_32 + 156));
            v33 = a1->f0x3b8_64;
            if (((v32 == NULL) | ((uint8_t)sub_14473dd40(v33) ^ 1)) != 0) {
                if ((v33 >> 13) & 1) {
                    return v29;
                }
                return 0;
            }
            v34 = v32->f0x9c_32;
            v35 = (struct s_14473df00_43 *)sub_144da10f0(v34);
            if (v35 == NULL) {
                if ((v33 >> 13) & 1) {
                    return v29;
                }
                return 0;
            }
            v36 = (struct s_14473df00_44 *)sub_144f3ea40(((struct class_146628a10 *)(v35->f0x650_64)), 82);
            if (v36 == NULL) {
                if ((v33 >> 13) & 1) {
                    return v29;
                }
                return 0;
            }
            if ((v36->f0xd0_32 & 0x1fc0000) == 0x200000) {
                return v29;
            }
            if ((v36->f0x760_8 & 0x10) == 0) {
                if ((v33 >> 13) & 1) {
                    return v29;
                }
                return 0;
            }
            if ((!((v33 >> 24) & 1) & (v36->f0x5b0_f32 > 1.501f)) == 1) {
                v37 = (struct s_14473df00_45 *)sub_144d9f7c0(v34);
                if (v37 != NULL) {
                    if ((!(v37->f0x14a0_f32 > 1.501f) & !((v33 >> 13) & 1)) != 0) {
                        return 0;
                    }
                    return v29;
                }
            }
            if ((v33 >> 13) & 1) {
                return v29;
            }
            return 0;
        }
    } else {
        v38 = a1->f0x3b8_64;
        if ((!((v38 >> 13) & 1) | (uint8_t)sub_14473dd40(v38)) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144735570(a1) == 0), 1)) {
                return v29;
            }
        }
    }
    v39 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v39 == 21 || v39 == 8) {
        if (3.0f > a1->f0xd4_f32) {
            return v29;
        }
    }
    v40 = *(float_u *)&g_14a94b7c0;
    if (__builtin_expect(!!(as_f32((uint32_t)v15) > v40 * v40 && (a1->f0x3b9_8 & 0x20) != 0), 0)) {
        return v29;
    }
    return 0;
}

int8_t sub_14473e400(uint64_t a1, uint32_t a2)
{
    struct s_14473e400_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14399c030_0 *v5;
    uint8_t local_41;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_14399c030_0 *)sub_145226dc0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                *(uint64_u *)local_40 = a1;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_14473e4c0;
                *(ptr_u *)&local_40[8] = &local_41;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                local_41 = 0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_14399c030(v5, ((struct s_140007b80_0 *)(local_30)));
                return local_41;
            }
        }
    }
    return 0;
}

uint64_t sub_14473e4c0(struct s_14473e4c0_0 *a1, struct s_14473e4c0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1408d26f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), a2->f0x9c_32, 1);
    if ((uint8_t)v1 != 0) {
        v1 = a1->f0x8_64;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}

int8_t sub_14473e4f0(struct s_14473e4f0_0 *a1, uint32_t a2)
{
    struct s_14473e4f0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v8;
    struct s_14473e4f0_33 *v6;
    struct s_14473e4f0_34 *v7;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v2 * v1->f0x8_32;
    v6 = (struct s_14473e4f0_33 *)sub_14526f780(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_14473e4f0_34 *)v6->f0x1b80_64;
        if (v7 != NULL) {
            if ((v7->f0x18_8 & 1) != 0) {
                v8 = sub_140876e50(((struct s_1400016d0_33 *)(((char *)(v4)) + v5)), v7);
                if ((uint8_t)v8 == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_14473e580(uint32_t a1)
{
    struct s_14473e580_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != 0) {
                v6 = sub_144e92640(((struct s_1404e0980_0 *)(v5 + 288)), 132);
                if ((uint32_t)v6 != -1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_14473e600(struct class_14666eff0 *a1)
{
    struct s_14473e600_32 *v1;
    bool v2;
    int32_t v3, v4, v6, v7, v11, v12, v14, v17, v18, v21, v23, v32;
    struct s_14473e600_33 *v5;
    void *v8, *v9, *v10, *v30;
    struct s_14473e600_34 *v13;
    uint64_t v15, v20, v22, v31;
    struct s_14473e600_35 *v16;
    struct s_14473e600_36 *v19;
    float v24;
    uint128_t v25, v26, v27;
    struct s_14473e600_37 *v28;
    struct s_141b686f0_0 *v29;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14473e600_32 *)a1->f0x10_64;
    v2 = (uint8_t)sub_14473ebd0(a1) == 0;
    if (v2) {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_1451540e0(v3, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145269790(v3) != 0) {
            return 0;
        }
    }
    if ((a1->f0x3bb_8 & 0x20) != 0) {
        return 0;
    }
    v4 = a1->f0x450_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    v10 = ((char *)(v9)) + 156;
    if ((uint8_t)sub_144f47530(*(uint32_u *)v10) != 0) {
        if ((uint8_t)sub_140330a40(v1, ((struct s_1400016d0_33 *)(v9))) == 0) {
            return 0;
        }
    }
    v11 = v1->f0x9c_32;
    if ((uint8_t)sub_1403e2250(v11) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(v11) != 0) {
        return 0;
    }
    v12 = *(uint32_u *)v10;
    if ((uint8_t)sub_1403e2250(v12) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(v12) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144735a20(a1->f0x450_32, 0) != 0) {
        return 0;
    }
    if ((a1->f0x3bb_8 & 1) != 0) {
        v13 = (struct s_14473e600_34 *)sub_144f68b80(*(uint32_u *)v10);
        if (v13 == NULL) {
            return 0;
        }
        v14 = v13->f0x5d50_32;
        if (v14 == 0x1ffff) {
            v15 = 0;
        } else {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = v14 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) {
                v15 = 0;
            } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                v15 = 0;
            } else {
                v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
            }
        }
        if (v15 != (uint64_t)v1) {
            return 0;
        }
    } else if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        if ((uint8_t)sub_14473ec40(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            return 0;
        }
    }
    v19 = (struct s_14473e600_36 *)sub_144f68b80(*(uint32_u *)v10);
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        v20 = 0;
    } else {
        v21 = v19->f0x5da4_32;
        v22 = sub_144fd53c0();
        v23 = (uint32_t)sub_144dc06d0(v21, (uint32_t)v22);
        if (v23 > 0x240c83ff || v23 >= *(uint32_u *)&g_14a94b8f4) {
            v20 = v21;
        } else {
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, &local_58);
            local_48 = *(uint128_t *)(((char *)(v9)) + 112);
            sub_144dc3790(&local_48, &local_68);
            if (v2) {
                v24 = *(float_u *)&g_14a94b7dc;
                v25 = v_fsub32x4(local_58, local_68);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (!(v24 * v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
                    return 0;
                }
                if ((uint8_t)sub_1447357d0(((void *)(a1->f0x10_64)), a1->f0x450_32) == 0) {
                    return 0;
                }
                v20 = v21;
            } else {
                v20 = v21;
            }
        }
    }
    v28 = (struct s_14473e600_37 *)sub_144da10f0(v1->f0x9c_32);
    v29 = (struct s_141b686f0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v28->f0x650_64)), 451);
    if (v29 == NULL) {
        v29 = (struct s_141b686f0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v28->f0x658_64)), 451);
        if (v29 == NULL) goto L_14473e86f;
    }
    if ((uint8_t)sub_141b686f0(v29) == 0) {
        return 0;
    }
L_14473e86f:
    v30 = ((char *)((void *)v28)) + 288;
    v31 = sub_144e92640(((struct s_1404e0980_0 *)(v30)), 453);
    v32 = (v20 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v30)), 452) & (uint32_t)v31) == -1);
    return v32;
}

int8_t sub_14473e900(struct class_14666eff0 *a1)
{
    uint128_t v1, v9, v10, v12;
    uint8_t v2;
    uint32_t v3, v5, v6, v14, v15;
    struct s_14473e900_32 *v4;
    void *v7, *v8;
    float v11;
    struct s_14473e900_33 *v13;
    uint64_t v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 1552);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x450_32;
        if (v3 == 0x1ffff) {
            v2 = 0;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v2 = 0;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v2 = 0;
            } else {
                v7 = (void *)v4->f0x0_64;
                if (v7 == NULL) {
                    v2 = 0;
                } else {
                    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                    local_58 = *(uint128_t *)(((char *)(v8)) + 112);
                    sub_144dc3790(&local_58, &local_48);
                    v9 = v_fsub32x4(local_48, v1);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = a1->f0x5ec_f32;
                    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    if (v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                        v2 = 0;
                    } else {
                        v13 = (struct s_14473e900_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v8)) + 156));
                        if (v13 == NULL) {
                            return 1;
                        }
                        v14 = *(uint32_u *)&g_14a94b8d0;
                        v15 = v13->f0x5dd4_32;
                        if (v15 < v14) {
                            return 0;
                        }
                        if (v15 == v14) {
                            v16 = sub_144fd53c0();
                            v13 = (struct s_14473e900_33 *)sub_144dc06d0(v13->f0x5ee4_32, (uint32_t)v16);
                            if ((uint32_t)(uint64_t)v13 < 1000) {
                                return 0;
                            }
                        }
                        v2 = 1;
                    }
                }
            }
        }
    }
    return v2;
}

int32_t sub_14473ea30(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    struct s_14473ea30_32 *v2;
    void *v5, *v8;
    uint64_t v6, v7;
    struct s_14399c030_0 *v9;
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v6 = v3 * v2->f0x8_32;
                v7 = sub_14473eb10(a1);
                v1 = (rsi & 0xffffffffffffff00) | 1;
                if ((uint8_t)v7 != 0) {
                    return v1;
                }
                v8 = ((char *)(v5)) + v6;
                if ((uint32_t)sub_140baa060(((struct s_1400016d0_33 *)(v8))) == 2) {
                    return v1;
                }
                v9 = (struct s_14399c030_0 *)sub_145226dc0(*(uint32_u *)(((char *)(v8)) + 156));
                if (v9 == NULL) {
                    v1 = 0;
                } else {
                    *(ptr_u *)local_38 = &local_40;
                    *(ptr_u *)&local_38[8] = (void *)sub_14473eba0;
                    local_40 = (uint64_t)&local_41;
                    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                    local_41 = 0;
                    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                    sub_14399c030(v9, ((struct s_140007b80_0 *)(local_38)));
                    if (__builtin_expect(!!(local_41 == 0), 0)) {
                        v1 = 0;
                    }
                }
            }
        }
    }
    return v1;
}

int8_t sub_14473eb10(uint32_t a1)
{
    struct s_14473eb10_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14473eb10_33 *v5;
    uint64_t v6, v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_14473eb10_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                v6 = sub_144fd53c0();
                v7 = sub_144dc06d0(v5->f0xccb0_32, (uint32_t)v6);
                return (uint32_t)v7 < 0x240c8400;
            }
        }
    }
    return 0;
}

uint64_t sub_14473eba0(void *a1, struct s_140baa060_0 *a2)
{
    uint64_t v1;

    v1 = sub_140baa060(a2);
    if ((uint32_t)v1 == 2) {
        v1 = *(uint64_u *)a1;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}

int32_t sub_14473ebd0(struct class_14666eff0 *a1)
{
    uint64_t rdi;
    uint128_t v1;
    uint32_t v2, v4;
    struct s_14473ebd0_33 *v3;

    ((uint64_t (*)(FD_ANYARGS))sub_144735820)(a1,   &v1);
    if (as_f32((uint32_t)v1) > 0.101f) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_14473ebd0_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        if (v3->f0x14a0_f32 > 1.001f) {
            return 0;
        }
    }
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_1451540e0(v2, 1) == 0), 0)) {
        return sub_145269790(v2);
    }
    return v4;
}

uint64_t sub_14473ec40(struct s_14473ec40_0 *a1)
{
    struct s_14473ec40_32 *v1;
    struct s_14473ec40_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14473ec40_34 *v4;
    uint64_t v7;

    v1 = (struct s_14473ec40_32 *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14473ec40_33 *)v1->f0x1888_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2b10_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
            return (v7 & 0xffffffffffffff00) | (uint8_t)(v7 == (uint64_t)a1);
        }
    }
    v7 = 0;
    return (v7 & 0xffffffffffffff00) | (uint8_t)(v7 == (uint64_t)a1);
}

int32_t sub_14473ecc0(uint32_t a1)
{
    uint64_t rsi;
    struct s_14473ecc0_32 *v1;
    uint32_t v2, v3, v7;
    void *v4, *v5;
    uint64_t v6;
    struct s_14473ecc0_33 *v8;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
        v6 = sub_141f6cba0(((struct s_1400016d0_33 *)(v5)));
        v7 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 != 0) {
            return v7;
        }
        v8 = (struct s_14473ecc0_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v5)) + 156));
        if (v8 != NULL && v8->f0x5ddc_8 != 0) {
            return v7;
        }
    }
    return 0;
}

uint64_t sub_14473ed40(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)388 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 9));
}

struct s_14473ed60_16 *sub_14473ed60(void *a1)
{
    struct s_14473ed60_16 *v1;

    v1 = (struct s_14473ed60_16 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x5de2_8 = 0;
    }
    return v1;
}

int32_t sub_14473ed90(uint32_t a1, uint32_t a2)
{
    struct s_14473ed90_32 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_14473ed90_32 *)sub_144da10f0(a1);
    if ((v1->f0x3c0_8 & 8) == 0) {
        if ((a2 >> 14) & 1) {
            return 0;
        }
        return (a2 >> 19) & 1;
    }
    v2 = v1->f0x3b8_32;
    if (v2 >= 1) {
        v3 = 0;
        do {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x1c30000) {
                return 0;
            }
            v3 = v3 + 1;
        } while ((uint64_t)v2 != v3);
    }
    if ((a2 >> 14) & 1) {
        return 0;
    }
    return (a2 >> 19) & 1;
}

struct s_14473edf0_16 *sub_14473edf0(struct s_14473edf0_0 *a1)
{
    struct s_14473edf0_16 *v1;

    v1 = (struct s_14473edf0_16 *)a1->f0x0_64;
    v1->f0x5dd8_8 = a1->f0x8_8;
    return v1;
}

int8_t sub_14473ee00(struct s_14473ee00_0 *a1)
{
    struct s_14473ee00_32 *v1;
    struct s_14473ee00_33 *v2;
    int32_t v3;
    uint64_t v4, v12, v13;
    void *v5, *v10, *v11;
    uint32_t v6, v8, v9;
    struct s_14473ee00_34 *v7;

    v1 = (struct s_14473ee00_32 *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14473ee00_33 *)v1->f0x1888_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c98_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = ((char *)((void *)v2)) + 5336;
    do {
        if (v4 >= v2->f0x1c98_32) goto continue_14473eee1;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_14473eee1;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_14473eee1;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_14473eee1;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_14473eee1;
        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
        if (v11 == a1) goto continue_14473eee1;
        if ((uint8_t)sub_140d14120(((struct s_1400016d0_33 *)(v11))) != 0) goto continue_14473eee1;
        v12 = sub_144da10f0(*(uint32_u *)(((char *)(v11)) + 156));
        if (v12 == 0) goto continue_14473eee1;
        v13 = sub_144e92640(((struct s_1404e0980_0 *)(v12 + 288)), 82);
        if ((uint32_t)v13 != -1) {
            return 1;
        }
    continue_14473eee1:
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 40;
    } while ((uint64_t)v3 != v4);
    return 0;
}

struct s_14473ef10_16 *sub_14473ef10(void *a1)
{
    struct s_14473ef10_16 *v1;

    v1 = ((struct s_14473d300_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1->f0x5ec1_8 = 1;
    }
    return v1;
}

int8_t sub_14473ef20(uint32_t a1)
{
    struct s_14473ef20_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32;
    return sub_1401b0c90(((struct class_1463e5de0 *)(*(uint64_u *)(v2 + 32))), *(uint32_u *)(v2 + 156));
}

int8_t sub_14473ef50(uint32_t a1)
{
    struct s_14473ef50_32 *v1;
    struct s_14473ef50_33 *v2;
    uint32_t v3;

    v1 = (struct s_14473ef50_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14473ef50_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 1);
        if (v2 != NULL) {
            v3 = v2->f0xb10_32;
            return v3 == *(uint32_u *)&g_149e44790;
        }
    }
    return 0;
}

struct s_14473ef90_16 *sub_14473ef90(void *a1)
{
    struct s_14473ef90_16 *v1;

    v1 = ((struct s_140f4a6c0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1->f0x5ddb_8 = 0;
    }
    return v1;
}

struct s_14473efa0_16 *sub_14473efa0(void *a1)
{
    struct s_14473efa0_16 *v1;

    v1 = ((struct s_140f4a6c0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1->f0x5ddb_8 = 1;
    }
    return v1;
}

uint64_t sub_14473efb0(void *a1, struct s_14473efd0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14473efd0(a2);
    if ((uint8_t)v1 != 0) {
        v1 = *(uint64_u *)a1;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}

int32_t sub_14473efd0(struct s_14473efd0_0 *a1)
{
    uint32_t v1, v6, v9, v10, v11, v13, v14, v19, v20, v22, v23, v24, v33;
    struct s_14473efd0_32 *v2;
    bool v3;
    int32_t v4, v34, v37;
    uint64_t v5, v27, v31, v32, v36;
    struct s_14473efd0_33 *v7;
    struct s_14473efd0_34 *v8;
    struct s_14473efd0_35 *v12;
    struct s_1452cd0d0_0 *v15;
    struct s_14473efd0_43 *v16;
    struct s_14473efd0_37 *v17;
    struct s_14473efd0_38 *v18;
    struct s_14473efd0_46 *v21;
    void *v25, *v26;
    struct s_14473efd0_39 *v28;
    struct s_14473efd0_40 *v29;
    struct s_14473efd0_41 *v30;
    struct s_14473efd0_45 *v35;
    uint8_t local_40[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14473efd0_32 *)sub_144da10f0(v1);
    v3 = v2 == NULL;
    if (!v3) {
        if ((v2->f0x192_8 & 0x10) != 0) {
            v4 = v2->f0x188_32;
            if (v4 >= 1) {
                v5 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 2) + 290) << 16 == 0x140000) {
                        return 0;
                    }
                    v5 = v5 + 1;
                } while ((uint64_t)v4 != v5);
            }
        }
    }
    sub_1407bf010(((struct s_140005030_32 *)(local_40)), ((struct class_1463e5de0 *)(a1->f0x20_64)), v1, 0);
    v6 = *(uint32_u *)&local_40[4];
    v7 = (struct s_14473efd0_33 *)sub_1452f7180(v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14473efd0_34 *)v7->f0x10_64;
    v9 = v8->f0x34c_32;
    if ((v9 >> 12) & 1) {
        return 0;
    }
    if (((v9 & 0x20) | (v8->f0x348_32 & 0x10)) == 0) {
        v10 = (uint32_t)sub_140b734e0(*(uint32_u *)local_40, v6);
        if (v10 == -1) {
            v11 = v8->f0x28_32;
        } else if (v10 >= v7->f0x118_16) {
            v11 = v8->f0x28_32;
        } else {
            v12 = ((struct s_14473efd0_35 *)(*(ptr_u *)(v7->f0x110_64 + ((uint64_t)v10 << 3))));
            if (v12 == NULL) {
                v11 = v8->f0x28_32;
            } else {
                v13 = *(uint32_u *)(v12->f0x10_64 + 224);
                if (v13 != 0) {
                    v11 = v13;
                } else {
                    v11 = v8->f0x28_32;
                }
            }
        }
        if (v11 != 3) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145268800(a1) != 0), 1)) {
        v14 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v14) == 0) {
            v15 = (struct s_1452cd0d0_0 *)sub_145311f50(v14);
            if (v15 == NULL) goto L_b32;
            v16 = (struct s_14473efd0_43 *)sub_1404c2c70(v15);
            if (v16 == NULL) goto L_b32;
        } else {
            v17 = (struct s_14473efd0_37 *)sub_144da6540(v14);
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = (struct s_14473efd0_38 *)v17->f0x10c8_64;
                if (v18 != NULL) {
                    v19 = v18->f0xfc0_32;
                    if ((uint8_t)sub_14501bbd0(v19, v18->f0x1010_8) == 0) {
                        v8 = (struct s_14473efd0_34 *)(uint64_t)v19;
                    } else {
                        v20 = v19 & 0x1ffff;
                        if (v20 != 0x1ffff) {
                            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                            if (v21 == NULL) {
                                v8 = (struct s_14473efd0_34 *)(uint64_t)v19;
                            } else {
                                v22 = v19 >> 22;
                                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2));
                                if (((v23 >> 17) & 0x3ff) != v22) {
                                    v8 = (struct s_14473efd0_34 *)(uint64_t)v22;
                                } else {
                                    v24 = v21->f0x30_32;
                                    if ((v23 & v24) != v24) {
                                        v8 = (struct s_14473efd0_34 *)(uint64_t)v22;
                                    } else {
                                        v25 = (void *)v21->f0x0_64;
                                        if (v25 == NULL) {
                                            v8 = (struct s_14473efd0_34 *)(uint64_t)v22;
                                        } else {
                                            v26 = ((char *)(v25)) + v20 * v21->f0x8_32;
                                            if (*(uint8_t *)(((char *)(v26)) + 48) != 3) {
                                                v8 = (struct s_14473efd0_34 *)(uint64_t)v22;
                                            } else {
                                                v27 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v26)) + 32) + 612));
                                                v8 = (struct s_14473efd0_34 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                                                if ((uint8_t)v27 != 0) {
                                                    return (uint64_t)v8;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v8 = (struct s_14473efd0_34 *)(uint64_t)v19;
                        }
                    }
                }
            }
            v28 = (struct s_14473efd0_39 *)sub_144da6540(v14);
            if (v28 == NULL) goto L_b32;
            v29 = (struct s_14473efd0_40 *)v28->f0x10b0_64;
            if (v29 == NULL) goto L_b32;
            v30 = (struct s_14473efd0_41 *)v29->f0xf70_64;
            if (v30 != NULL && v30->f0x30_8 == 3) {
                v31 = sub_144ead9e0(*(uint32_u *)(v30->f0x20_64 + 612));
                v8 = (struct s_14473efd0_34 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v31 != 0) {
                    return (uint64_t)v8;
                }
            }
            v16 = (struct s_14473efd0_43 *)v29->f0x4e0_64;
            if (v16 == NULL) goto L_b32;
            if (v16->f0x30_8 != 3) goto L_b32;
        }
        v32 = sub_144ead9e0(*(uint32_u *)(v16->f0x20_64 + 612));
        v8 = (struct s_14473efd0_34 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v32 != 0) {
            return (uint64_t)v8;
        }
    }
L_b32:
    if (v3) {
        return 0;
    }
    v33 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 288)), 338);
    if (v33 == -1) {
        return 0;
    }
    v34 = v2->f0x1a4_32;
    if (v34 < 1) {
        return 0;
    }
    v35 = ((struct s_1400601e0_33 *)(((char *)((void *)v2)) + 424));
    v36 = v34;
    for (;;) {
        if ((v35->f0x0_32 ^ v33) > 255) goto continue_14473f202;
        v37 = v35->f0x4_32;
        if (((uint32_t)v37 & 0x7fffffff) != 0x514d4652) goto continue_14473f202;
        if (v37 < 0) {
            return 0;
        }
        v8 = (struct s_14473efd0_34 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!((v35->f0x8_8 & 1) == 0), 1)) {
            return 0;
        }
        return (uint64_t)v8;
    continue_14473f202:
        if (v36 == 1) {
            return 0;
        }
        v35 = ((struct s_1400601e0_33 *)(((char *)((void *)v35)) + 16));
        v36 = v36 - 1;
    }
}

uint64_t sub_14473f2c0(struct class_14666eff0 *a1, struct s_14473f2c0_1 *a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1451d0260_0 *v3;
    void *v4;
    uint128_t v5, v6, v8, v9;
    float v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x3ba_8 & 8) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1451d0260_0 *)sub_145311f50(v2);
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_140849e20(v3, a3) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (sub_144dd7510(v2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (void *)sub_145009180(v2);
    if (v4 != NULL) {
        if ((uint8_t)sub_1452ec100(v4, 1) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if ((uint8_t)sub_1417741c0(a2) == 0) {
        if ((uint8_t)sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            local_68 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v5 = v_fsub32x4(local_48, local_58);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = *(float_u *)&g_14a94b7fc;
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v9) > v7 * v7)) {
                v1 = (uint32_t)(v_fcmp_uge32x4(0, a4) | v_fcmp_uge32x4(v9, insert128(a4, as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)a4)), 0, 32)));
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_14473f3f0(struct class_14666eff0 *a1)
{
    uint64_t r14;
    struct s_14473f3f0_32 *v1;
    uint8_t v2, v11, v12, v14, v16, v17, v22, v26, v27;
    uint64_t v3, v8, v15, v18, v19, v20, v23, v25;
    uint32_t v4, v9, v13, v21, v24, v28, v29, v30, v32, v33, v34, v35;
    struct s_14473f3f0_33 *v5;
    struct s_14473f3f0_34 *v6;
    struct s_14473f3f0_35 *v7;
    bool v10, v31;
    uint8_t local_4a;
    uint8_t local_49;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = 1;
    v3 = sub_141774260(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), 1);
    v4 = a1->f0x450_32;
    local_49 = v3;
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = (struct s_14473f3f0_34 *)sub_1402096b0(((struct s_1400016d0_33 *)((v4 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64)), 0, 0, __noarg);
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v8 = sub_1414d95b0(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64)));
    v9 = a1->f0x450_32;
    if ((uint8_t)sub_144739210(v9) == 0) {
        v10 = v6 != NULL;
        v11 = (uint8_t)sub_1447358a0(v9, 0);
        v12 = v10 | v11;
        v13 = (r14 & 0xffffffffffffff00) | v12;
        if (v12 == 0) {
            v14 = (uint8_t)sub_14473fcb0(a1);
            v15 = sub_144735570(a1);
            v16 = (uint8_t)v15 ^ 1;
            v17 = 1;
            v2 = v13;
        } else if (v11 == 0) {
            v14 = 0;
            v18 = sub_144735570(a1);
            v16 = (uint8_t)v18 ^ 1;
            v17 = 1;
            v2 = v13;
        } else {
            v16 = 0;
            v17 = 0;
            v14 = 0;
        }
    } else {
        v16 = 0;
        v17 = 0;
        v14 = 0;
    }
    v19 = sub_14473ceb0(a1->f0x450_32);
    v20 = sub_14473fe30(a1);
    v21 = a1->f0x3c0_32;
    v22 = (uint8_t)v21 ^ (uint8_t)v20;
    a1->f0x3c0_32 = ((uint32_t)v22 & 1) ^ v21;
    v23 = ((int32_t (*)(FD_ANYARGS))sub_14473ff00)(a1, v22);
    v24 = (a1->f0x3c0_32 & 0xfffffffd) + ((uint64_t)(uint8_t)v23 << 1);
    a1->f0x3c0_32 = v24;
    v25 = a1->f0x3b8_64;
    if ((uint8_t)sub_14473dd40(v25) != 0) {
        return;
    }
    local_4a = v2;
    v26 = (uint8_t)v19 ^ 1;
    if (((uint8_t)v8 | (uint8_t)v19) != 0) {
        v27 = v26;
    } else {
        v27 = (uint8_t)v3 & (v6 == NULL);
    }
    v28 = (v24 & 0xfffffff7) + ((uint64_t)v27 << 3);
    a1->f0x3c0_32 = v28;
    if (!(v6 == NULL)) {
        v30 = (uint32_t)(uint8_t)sub_142d4b560(v6->f0x9c_32) << 4;
        v29 = a1->f0x3c0_32;
    } else {
        v29 = v28;
        v30 = 0;
    }
    v31 = v6 != NULL;
    v32 = (v16 == 0 ? 0 : (v31 ? 0 : (uint32_t)(v14 ^ 1) << 2)) | ((((-(uint32_t)v14 ^ v29) & 0x40) | ((-(int32_t)v31 ^ v29) & 0x20)) ^ ((v29 & 0xffffffeb) | v30));
    a1->f0x3c0_32 = v32;
    if (v2 != 0) {
        v33 = 0;
    } else {
        v33 = (uint32_t)(uint8_t)sub_144740050(((void *)(a1->f0x10_64)), a1->f0x450_32) << 7;
    }
    v34 = (v32 & 0xffffff7f) | v33;
    v35 = (-((uint32_t)(v26 & v17) & 1) ^ v29) & 0x100;
    a1->f0x3c0_32 = (((-(uint32_t)((uint8_t)v19 & v17 & (v34 == v35)) ^ v29) & 0x200) | v35) ^ v34;
    return;
}

int32_t sub_14473f660(struct s_14473f820_2 *a1, struct s_14473f660_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_142dc4170_0 *v1;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v23, v24, v26, v27;
    uint64_t v3, v21, v22, v25;
    void *v6, *v14, *v17;
    uint128_t v11, v15;
    uint32_t local_44;

    v1 = (struct s_142dc4170_0 *)sub_140d01e10(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)a3 << 2) + 0x5edc);
    v3 = sub_144fd53c0();
    v4 = (uint32_t)sub_144dc06d0(v2, (uint32_t)v3);
    if (v4 <= 0x240c83ff && a4 != 0 && v4 < *(uint32_u *)&g_14a94b1bc) {
        return 0;
    }
    v5 = *(uint32_u *)&g_14a94b720;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14a94b728;
    v7 = v5 - 1;
    v8 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v7;
        v14 = ((char *)(v6)) + (uint64_t)v13 * 336;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 20) != a3) goto continue_14473f74d;
                v20 = (v13 << 4) | v19;
                v21 = (uint64_t)v6 + (uint64_t)(v20 >> 4) * 336 + (uint64_t)(v19 & 0xf) * 20;
                v22 = v20 != -1 ? v21 + 16 : 0;
                if (__builtin_expect(!!(v20 == -1), 1)) {
                    return 0;
                }
                if ((uint8_t)sub_142dc41b0(((struct s_142dc41b0_0 *)(v1)), a1, a3) == 0) {
                    v23 = *(uint32_u *)(v22 + 4);
                } else {
                    v24 = *(uint32_u *)(v21 + 24);
                    if (v24 != 0) {
                        v23 = v24;
                    } else {
                        v23 = *(uint32_u *)(v22 + 4);
                    }
                }
                local_44 = v23;
                v25 = sub_14473f820(&local_44, ((void *)(v21 + 28)), a1, ((uint64_t)(a2)), *(uint8_t *)(v21 + 32), *(uint8_t *)(v21 + 33));
                v26 = v25;
                if ((uint8_t)v25 == 0) {
                    return v26;
                }
                sub_142dc4170(v1, a1, a3);
                return v26;
            continue_14473f74d:
                v27 = (v18 - 1) & v18;
                v18 = v27;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return 0;
}

int32_t sub_14473f820(void *a1, void *a2, struct s_14473f820_2 *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v6, v12, v13, v15, v16, v19, v20, v24, v26, v27, v30, v32, v33, v34, v35, v39, v42, v43,
        v44;
    uint8_t v2, v3, v9, v14, v17, v21, v25, v40;
    struct s_14473f820_32 *v4;
    bool v5;
    void *v7, *v23, *v36, *v41;
    uint64_t v8, v11, v45, v46;
    struct s_14473f820_33 *v10;
    struct s_14473f820_34 *v18;
    struct s_14473f820_35 *v22;
    struct s_14473f820_36 *v28;
    struct s_14473f820_37 *v29;
    struct s_14473f820_38 *v31;
    struct s_14473f820_39 *v37;
    struct s_14473f820_40 *v38;
    struct s_1452e2b10_0 *v47;
    struct s_1452e2b10_0 *v48;
    uint16_t local_460;
    uint8_t local_458[10];
    uint8_t local_448[14];
    uint8_t local_438[16];
    uint8_t local_428[212];
    uint8_t local_318[193];
    uint8_t local_248[16];
    uint8_t local_238[212];
    uint8_t local_128[193];

    v1 = *(uint32_u *)&g_14a94b534;
    v2 = a6;
    *(ptr_u *)local_458 = a3;
    local_460 = (uint16_t)sub_1450caf90(a3, local_458);
    *(uint64_u *)local_448 = a4;
    *(uint16_u *)&local_458[8] = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(a4)), local_448);
    *(uint32_u *)&local_448[8] = v1;
    v3 = *(uint8_t *)&local_448[13];
    *(uint8_t *)&local_448[12] = 196;
    *(uint8_t *)&local_448[13] = (v3 & 0xf0) | 3;
    v4 = (struct s_14473f820_32 *)sub_145454420(((struct s_145454420_0 *)(&local_460)));
    v5 = v4 == NULL;
    if (__builtin_expect(!!((v5 & v2) != 0), 1)) {
        v6 = 0;
    } else {
        v7 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
        if (v7 != NULL) {
            sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_248)));
            *(ptr_u *)&local_128[176] = a3;
            *(uint32_u *)&local_128[16] = *(uint32_u *)a1;
            *(uint8_t *)&local_128[192] = 0;
            v8 = a4 + 48;
            v9 = *(uint8_t *)v8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = v10->f0x8_32;
            v12 = (uint32_t)((a4 - v10->f0x0_64) / v11) & 0x1ffff;
            *(uint32_u *)&local_238[40] = (((uint32_t)v9 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            if (v5) {
                v13 = 0x1ffff;
            } else {
                v14 = v4->f0x30_8;
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                v11 = v10->f0x8_32;
                v15 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v11) & 0x1ffff;
                v13 = (((uint32_t)v14 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_238[44] = v13;
            *(uint8_t *)local_238 = 1;
            *(uint8_t *)&local_238[9] = 1;
            *(uint8_t *)&local_128[172] = 1;
            if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
                *(uint32_u *)&local_238[160] = 2;
            } else if ((uint8_t)sub_144da28f0(*(uint32_u *)(a4 + 156)) != 0) {
                *(uint32_u *)&local_238[160] = 2;
            }
            if (a5 != 0) {
                sub_1415b4390(((struct s_1415b4390_0 *)(local_238)));
                v10 = (struct s_14473f820_33 *)__clobbered_r8;
            }
            VCALL(v7, 2)(v7, local_248, v10, v11);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_438)));
                *(ptr_u *)&local_318[176] = v4;
                *(uint32_u *)&local_318[184] = 100;
                *(uint8_t *)&local_318[192] = v2;
                v16 = *(uint32_u *)a2;
                *(uint32_u *)&local_318[16] = v16;
                v17 = *(uint8_t *)v8;
                v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                v19 = (uint32_t)((a4 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                v20 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_428[40] = v20;
                if (v16 != 0x43e110b6) {
                    v21 = a3->f0x30_8;
                    v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                    v18 = (struct s_14473f820_34 *)(uint64_t)v22->f0x8_32;
                    v23 = ((char *)((void *)a3)) - v22->f0x0_64;
                    v24 = ((uint32_t)v21 & 0x1f) << 17;
                    v25 = a5;
                    v26 = (uint32_t)((uint64_t)v23 / (uint64_t)v18) & 0x1ffff;
                    v27 = v24 | v26 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_428[44] = v27;
                } else {
                    v28 = (struct s_14473f820_36 *)sub_1450e1520(*(uint32_u *)(a4 + 156));
                    v25 = a5;
                    if (v28 == NULL) {
                        v22 = (struct s_14473f820_35 *)(uint64_t)v20;
                    } else {
                        v29 = (struct s_14473f820_37 *)v28->f0x128_64;
                        if (v29 == NULL) {
                            v22 = (struct s_14473f820_35 *)(uint64_t)v20;
                        } else {
                            v30 = v29->f0x18_32;
                            if (__builtin_expect(!!(v30 == 0x1ffff), 0)) {
                                v22 = (struct s_14473f820_35 *)(uint64_t)v20;
                            } else {
                                v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v32 = v30 & 0x1ffff;
                                v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                                v34 = ~v33 & v31->f0x30_32;
                                if (__builtin_expect(!!(v34 != 0), 0)) {
                                    v22 = (struct s_14473f820_35 *)(uint64_t)v33;
                                    v18 = (struct s_14473f820_34 *)(uint64_t)v34;
                                } else {
                                    v35 = v33 & 0x7fe0000;
                                    if (v35 != (v30 & 0xfffe0000)) {
                                        v22 = (struct s_14473f820_35 *)(uint64_t)v35;
                                        v18 = (struct s_14473f820_34 *)(uint64_t)v34;
                                    } else {
                                        v36 = (void *)v31->f0x0_64;
                                        if (v36 == NULL) {
                                            v22 = (struct s_14473f820_35 *)(uint64_t)v35;
                                            v18 = (struct s_14473f820_34 *)(uint64_t)v34;
                                        } else {
                                            v37 = (struct s_14473f820_39 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v36)) + v32 * v31->f0x8_32 + 156));
                                            if (v37 == NULL) {
                                                v22 = (struct s_14473f820_35 *)(uint64_t)v35;
                                                v18 = (struct s_14473f820_34 *)(uint64_t)v34;
                                            } else {
                                                v38 = (struct s_14473f820_40 *)v37->f0x340_64;
                                                if (v38 == NULL) {
                                                    v39 = 0x1ffff;
                                                    v22 = (struct s_14473f820_35 *)(uint64_t)v35;
                                                    v18 = (struct s_14473f820_34 *)(uint64_t)v34;
                                                    *(uint32_u *)&local_428[44] = v39;
                                                } else {
                                                    v40 = v38->f0x30_8;
                                                    v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
                                                    v18 = (struct s_14473f820_34 *)(uint64_t)v22->f0x8_32;
                                                    v41 = ((char *)((void *)v38)) - v22->f0x0_64;
                                                    v42 = ((uint32_t)v40 & 0x1f) << 17;
                                                    v43 = (uint32_t)((uint64_t)v41 / (uint64_t)v18) & 0x1ffff;
                                                    v44 = v42 | v43 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v43 << 2)) << 5) & 0xffc00000);
                                                    *(uint32_u *)&local_428[44] = v44;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint8_t *)local_428 = 1;
                *(uint32_u *)&local_318[96] = 0xffffffff;
                *(uint8_t *)&local_238[9] = 1;
                *(uint8_t *)&local_318[172] = 1;
                if ((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0) {
                    *(uint32_u *)&local_428[160] = 2;
                } else if ((uint8_t)sub_144da28f0(*(uint32_u *)(a4 + 156)) != 0) {
                    *(uint32_u *)&local_428[160] = 2;
                }
                if (v25 != 0) {
                    sub_1415b4390(((struct s_1415b4390_0 *)(local_428)));
                    v22 = (struct s_14473f820_35 *)__clobbered_r8;
                }
                VCALL(v7, 2)(v7, local_438, v22, v18);
                sub_1403c9020(((struct s_140008d40_0 *)(local_318)));
                if (*(uint16_u *)&local_428[210] == 0) {
                    a4 = (uint64_t)local_318;
                } else {
                    v45 = *(uint64_u *)&local_428[200];
                    if (v45 == 0) {
                        a4 = (uint64_t)local_318;
                    } else {
                        sub_144d9c130(v45);
                        a4 = (uint64_t)local_318;
                    }
                }
            }
            v6 = (a4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v7)) + 16))) != 0);
            sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
            if (*(uint16_u *)&local_238[210] != 0) {
                v46 = *(uint64_u *)&local_238[200];
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
            }
        } else {
            v6 = 0;
        }
    }
    v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_448));
    if (v47 != NULL) {
        sub_1452e2b10(v47, *(uint16_u *)&local_458[8]);
    }
    *(uint64_u *)local_448 = 0;
    v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_458));
    if (v48 != NULL) {
        sub_1452e2b10(v48, local_460);
    }
    return v6;
}

int8_t sub_14473fcb0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v11;
    struct s_14473fcb0_32 *v2;
    struct s_1405cc8e0_0 *v4;
    uint64_t v5, v15;
    struct s_14473fcb0_33 *v6;
    struct s_14473fcb0_34 *v7;
    void *v8, *v10;
    struct s_14473fcb0_35 *v9;
    struct s_145224ba0_1 *v12;
    struct s_14473fcb0_36 *v13;
    struct s_14473fcb0_37 *v14;
    float v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = a1->f0x450_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (struct s_1405cc8e0_0 *)sub_144e63d10(*(uint32_u *)(v2->f0x0_64 + v3 * v2->f0x8_32 + 156));
    if (v4 != NULL) {
        v5 = sub_1405cc8e0(v4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    v6 = (struct s_14473fcb0_33 *)a1->f0x10_64;
    v7 = (struct s_14473fcb0_34 *)sub_14526f780(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)v7->f0x1888_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = ((char *)(v8)) + 7600;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v12 = NULL;
    } else {
        v12 = (struct s_145224ba0_1 *)(v3 * v9->f0x8_32 + v9->f0x0_64);
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v12);
    v13 = (struct s_14473fcb0_36 *)sub_140a3cd30(((struct s_1405bcc30_0 *)(v10)), ((struct s_1401013c0_1 *)(local_78)));
    if (v13 != NULL && v13->f0xa8_32 != 0 && (v13->f0xac_8 & 1) != 0) {
        v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v15 = (a1->f0x450_32 & 0x1ffff) * v14->f0x8_32;
        local_98 = *(uint128_t *)(v14->f0x0_64 + v15 + 112);
        sub_144dc3790(&local_98, local_78);
        v16 = *(float_u *)&local_78[8];
        local_a8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_a8, local_88);
        return !(*(float_u *)&g_14a94b5e8 > v16 - *(float_u *)&local_88[8]);
    }
    return 0;
}

int32_t sub_14473fe30(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14473fe30_33 *v2;
    void *v5;
    struct s_14473fe30_34 *v6;
    uint64_t v7;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x540000) {
        return 0;
    }
    if ((uint8_t)sub_1407d4560(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 0) != 0) {
        return 0;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14473fe30_34 *)sub_144f68b80(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v7 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v6->f0x5edc_32, (uint32_t)v7) > 0x240c83ff) {
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_14473ff00(struct class_14666eff0 *a1)
{
    uint32_t v1, v2, v4, v5, v9;
    struct s_14473ff00_33 *v3;
    void *v6;
    struct s_14473ff00_34 *v7;
    uint64_t v8, v10, v12, v13, v14;
    uint8_t v11;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x540000) {
    L_b3:
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d4560(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x450_32;
    if ((uint8_t)sub_144739210(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(v1, 0) != 0) {
        return 0;
    }
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    v7 = (struct s_14473ff00_34 *)sub_144f68b80(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144740130(a1) != 0) {
        if ((uint8_t)sub_144740210(a1->f0x450_32, a1->f0x584_32) == 0) goto L_b3;
    }
    v8 = sub_14473fe30(a1);
    v9 = v7->f0x5edc_32;
    v10 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v9, (uint32_t)v10) > 0x240c83ff) {
        v11 = 1;
    } else {
        v12 = sub_144dc06c0(v9);
        v11 = (uint32_t)v12 < *(uint32_u *)&g_14a94b8ec;
    }
    v13 = sub_144fd53c0();
    v14 = sub_144dc06d0(v7->f0x5ee0_32, (uint32_t)v13);
    if (__builtin_expect(!!(((uint8_t)v8 & v11) == 0), 0)) {
        if (__builtin_expect(!!((uint32_t)v14 > 0x240c83ff), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144740050(void *a1, uint32_t a2)
{
    struct s_144740050_32 *v1;
    uint32_t v2;
    struct s_144740050_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    local_48 = *(uint128_t *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint128_t *)(v3->f0x0_64 + v2 * v3->f0x8_32 + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, v_fsub32x4(local_28, local_38)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_144740130(struct s_144740130_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v8, v10, v12;
    struct s_144740130_32 *v2;
    uint64_t v4, v9, v11;
    struct s_144740130_33 *v6;
    struct s_144740130_34 *v7;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = sub_1447358a0(v1, 0);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = (struct s_144740130_34 *)sub_144f68b80(*(uint32_u *)(v6->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v6->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = v7->f0x5eb8_32;
        v9 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v8, (uint32_t)v9) <= 0x240c83ff) {
            v10 = v7->f0x5ebc_32;
            v11 = sub_144fd53c0();
            v12 = (uint32_t)sub_144dc06d0(v10, (uint32_t)v11);
            if (v12 > 0x240c83ff || v12 < *(uint32_u *)&g_149e447b0) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_144740210(uint32_t a1, float a2)
{
    struct s_144740210_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    struct s_144740210_33 *v6;
    uint8_t v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156);
    v6 = (struct s_144740210_33 *)sub_144f68b80(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 1;
    } else {
        v7 = 1;
        if (__builtin_expect(!!(v6->f0x5ec1_8 != 0), 1)) {
            return v7;
        }
    }
    if (a2 >= *(float_u *)&g_14a94b89c) {
        return v7;
    }
    return sub_144f47580(v5, 0, 0);
}

void sub_1447402c0(struct class_14666eff0 *a1)
{
    a1->f0x3ba_8 = a1->f0x3ba_8 & 0xfc;
    a1->f0x59c_32 = 0;
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 1016))); return;
}

int8_t sub_1447402e0(uint32_t a1)
{
    struct s_1447402e0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;
    uint128_t local_18;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = sub_144dd7510(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != 0) {
                local_18 = *(uint128_t *)(v5 + 96);
                v6 = sub_14082e6a0(&local_18);
                if ((uint8_t)v6 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

float sub_144740360(struct class_14666eff0 *a1)
{
    struct s_144740360_32 *v1;
    struct s_144740360_33 *v2;
    uint32_t v3, v4, v11, v12, v14, v16, v19, v29;
    struct s_144740360_34 *v5;
    uint64_t v6, v18;
    struct s_144740360_35 *v7;
    struct s_144740360_36 *v8;
    struct s_144740360_37 *v9;
    struct s_144740360_38 *v10;
    struct s_144740360_39 *v13;
    struct s_144740360_40 *v15;
    struct s_144740360_41 *v17;
    struct s_144740360_42 *v20;
    uint128_t v21, v22, v24, v25;
    float v23, v26;
    struct s_144740360_43 *v27;
    struct s_144740360_44 *v28;
    struct s_144740360_45 *v30;
    struct s_144740360_46 *v31;
    struct s_144740360_47 *v32;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((int32_t)sub_140baa060(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64))) > 2) {
        return 3.0f;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1->f0x450_32;
    v4 = v3 & 0x1ffff;
    v5 = (struct s_144740360_34 *)sub_144f68b80(*(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v4 + 156));
    if (v5 != NULL) {
        if (v5->f0x5de0_8 != 0) {
            return 3.0f;
        }
        v6 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v5->f0x5dc0_32, (uint32_t)v6) <= 0x240c83ff) {
            v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if (sub_144dd7510(*(uint32_u *)(v7->f0x0_64 + v7->f0x8_32 * v4 + 156)) != 0) {
                return 3.0f;
            }
        }
        if (v5->f0x5de3_8 == 1) {
            v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v9 = (struct s_144740360_37 *)sub_145234a80(((struct s_1400016d0_33 *)(v4 * v8->f0x8_32 + v8->f0x0_64)), 1, 0);
            if (v9 != NULL) {
                if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v9->f0x20_64)), v9->f0x9c_32) != 0) {
                    return 3.0f;
                }
            }
        }
    }
    if ((uint8_t)sub_14473e400(a1->f0x10_64, v3) != 0) {
        return 3.0f;
    }
    v10 = (struct s_144740360_38 *)a1->f0x10_64;
    if ((uint8_t)sub_140fe6160(v10) == 0) {
        if ((uint8_t)sub_1407d4560(v10->f0x9c_32) == 0) goto L_b15;
    }
    v11 = a1->f0xd0_32 & 0x1fc0000;
    if (v11 != 0x200000 && v11 != 0x540000) {
        v12 = a1->f0x450_32;
        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if (sub_144dd7510(*(uint32_u *)(v13->f0x0_64 + (v12 & 0x1ffff) * v13->f0x8_32 + 156)) == 0) {
            v14 = v12;
        } else {
            if ((uint8_t)sub_14473ea30(v12) != 0) goto L_b15;
            v14 = a1->f0x450_32;
        }
        if ((uint8_t)sub_14473ef20(v14) != 0) {
            return 0.55f;
        }
        return 1.0f;
    }
L_b15:
    v15 = (struct s_144740360_40 *)sub_144fcdf50(((struct s_1400016d0_33 *)(v10)));
    if (v15 != NULL && v15->f0x2b58_32 == 1) {
        if ((uint8_t)sub_1452dd4c0(v15->f0xb1b4_32, v15->f0xb1b8_32) != 0) {
            if ((~v10->f0xa4_32 & 0x7ffe) != 0) {
                v16 = v10->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v16, v16 >> 16) == 0) {
                    v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v18 = v17->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v17->f0x8_32;
                    if ((~*(uint32_u *)(v18 + 164) & 0x7ffe) != 0) {
                        v19 = *(uint32_u *)(v18 + 160);
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v19, v19 >> 16) != 0) {
                            return 1.0f;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14473ceb0(a1->f0x450_32) != 0) {
        if ((uint8_t)sub_144735570(a1) != 0) {
            local_78 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_88 = *(uint128_t *)(v20->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v20->f0x8_32 + 112);
            sub_144dc3790(&local_88, &local_68);
            v21 = v_fsub32x4(local_58, local_68);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = *(float_u *)&g_14a94b7c0;
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (v23 * v23 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                return 1.0f;
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144735820)(a1,   &v25);
    if (as_f32((uint32_t)v25) >= 1.501f) {
        v26 = 3.0f;
    } else if (!(as_f32((uint32_t)v25) >= 0.101f)) {
        v26 = 1.0f;
    } else if ((uint8_t)sub_14473e900(a1) != 0) {
        v26 = 2.5f;
    } else {
        v26 = 1.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_14473ea30(a1->f0x450_32) != 0), 0)) {
        v26 = 3.0f;
    }
    v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v28 = (struct s_144740360_44 *)sub_1407d4540(*(uint32_u *)(v27->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v27->f0x8_32 + 156));
    if (v28 == NULL) {
        return f32_max_x86(a1->f0x5b0_f32, v26);
    }
    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) == 0) {
        return f32_max_x86(a1->f0x5b0_f32, v26);
    }
    v29 = v28->f0x9c_32;
    v30 = (struct s_144740360_45 *)sub_144da10f0(v29);
    if (v30 == NULL) {
        return f32_max_x86(a1->f0x5b0_f32, v26);
    }
    v31 = (struct s_144740360_46 *)sub_144f3ea40(((struct class_146628a10 *)(v30->f0x650_64)), 82);
    if (v31 != NULL && (v31->f0x760_8 & 0x10) != 0) {
        v32 = (struct s_144740360_47 *)sub_144d9f7c0(v29);
        if (v32 != NULL) {
            v26 = f32_max_x86(v32->f0x14a0_f32, v26);
        }
    }
    return f32_max_x86(a1->f0x5b0_f32, v26);
}

int8_t sub_144740770(uint32_t a1)
{
    return (a1 & 0x30000) != 0;
}

int8_t sub_144740780(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144da10f0(a1);
    if (v1 != 0) {
        v2 = sub_144e92640(((struct s_1404e0980_0 *)(v1 + 288)), 133);
        if ((uint32_t)v2 != -1) {
            return 1;
        }
    }
    return 0;
}

void sub_1447407c0(struct class_14666eff0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 21) {
        v2 = a1->f0x3b8_64;
        if ((uint8_t)sub_14473dd40(v2) != 0) {
            v3 = 0;
            sub_144738cf0(a1, v3); return;
        }
    }
    v3 = *(uint32_u *)(g_14666f440 + ((int64_t)v1 << 2));
    sub_144738cf0(a1, v3); return;
}

void sub_144740810(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v5, v6, v11;
    struct s_144740810_32 *v2;
    uint64_t v4, v8, v10, v12;
    void *v7;
    uint8_t v9;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = (uint64_t)v3 << 2;
        v5 = *(uint32_u *)(v2->f0x28_64 + v4);
        if ((~v5 & v2->f0x30_32) == 0) {
            v6 = v1 & 0xfffe0000;
            if ((v5 & 0x7fe0000) == v6) {
                v7 = (void *)v2->f0x0_64;
                if (v7 != NULL) {
                    if ((a1->f0x3ba_8 & 0x20) == 0) {
                        v8 = sub_144da10f0(*(uint32_u *)(((char *)(v7)) + v2->f0x8_32 * v3 + 156));
                        if (v8 == 0) {
                            v9 = 0;
                        } else {
                            v10 = sub_144e92640(((struct s_1404e0980_0 *)(v8 + 288)), 157);
                            v9 = ((uint32_t)v10 != -1) << 6;
                        }
                        a1->f0x760_8 = (a1->f0x760_8 & 0xbf) | v9;
                        v11 = *(uint32_u *)(v2->f0x28_64 + v4);
                        if ((~v11 & v2->f0x30_32) != 0 || (v11 & 0x7fe0000) != v6) {
                            v12 = 0;
                        } else {
                            v12 = v2->f0x8_32 * v3 + v2->f0x0_64;
                        }
                        *(ptr_u *)local_40 = &local_48;
                        *(ptr_u *)&local_40[8] = (void *)sub_144753890;
                        local_48 = v12;
                        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                        a1->f0x3ba_8 = a1->f0x3ba_8 | 0x20;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140d14120(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        a1->f0x3bc_8 = a1->f0x3bc_8 | 8;
    }
    return;
}

void sub_144740960(struct class_14666eff0 *a1)
{
    uint64_t r15;
    uint32_t v1, v3, v5, v8, v9, v16, v20, v22, v33, v36, v37, v40;
    struct s_144740960_32 *v2;
    struct s_144740960_33 *v4, *v29;
    struct s_144740960_35 *v6;
    struct s_144740960_34 *v7;
    void *v10, *v31;
    uint128_t v11, v12, v13, v44, v45, v46;
    float v14, v15, v42;
    struct s_144740960_36 *v17;
    uint64_t v18, v21, v26, v28, v38, v47;
    struct class_14666eff0 *v19;
    struct s_144740960_37 *v23;
    uint8_t v24, v27, v41, v43;
    struct s_144740960_38 *v25;
    struct s_14529f360_0 *v30;
    struct s_144740960_39 *v32;
    struct s_145224ba0_1 *v34;
    struct s_144740960_40 *v35;
    struct s_144740960_41 *v39;
    struct s_1452dfc40_1 *v48;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[16];
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[24];
    uint8_t local_4e8[164];
    uint8_t local_438[32];
    uint8_t local_d8[144];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_144740960_33 *)a1->f0x10_64;
    sub_144753700(a1);
    if ((a1->f0x760_8 & 4) != 0) {
        sub_14473ca70(a1, 9); return;
    }
    v5 = a1->f0x450_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) {
                v6 = NULL;
            } else {
                v6 = ((struct s_140001440_32 *)(((char *)(v10)) + v8 * v7->f0x8_32));
                local_548 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_548, local_438);
                local_558 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                sub_144dc3790(&local_558, local_508);
                v11 = v_fsub32x4(*(uint128_t *)local_438, *(uint128_u *)local_508);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                a1->f0x5ac_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
                if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0) {
                    r15 = (uint64_t)local_438;
                } else {
                    v16 = v6->f0x9c_32;
                    v17 = (struct s_144740960_36 *)sub_144da10f0(v16);
                    if (__builtin_expect(!!(v17 == NULL), 0)) {
                        r15 = 0;
                    } else {
                        r15 = sub_144eb7510(((struct class_146628a10 *)(v17->f0x650_64)), 20);
                    }
                    v18 = ((uint64_t)(sub_140d01e10(v16)));
                    *(ptr_u *)local_508 = v4;
                    *(uint64_u *)&local_508[8] = r15;
                    *(uint64_u *)&local_508[16] = v18;
                    *(ptr_u *)local_438 = local_508;
                    *(ptr_u *)&local_438[8] = (void *)sub_144753840;
                    *(ptr_u *)&local_438[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_438[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_438)));
                }
            }
        }
    }
    v19 = a1;
    for (;;) {
        v19 = (struct class_14666eff0 *)v19->f0x18_64;
        if (v19 != NULL) goto continue_144740bad;
    L_b21:
        v20 = v4->f0x9c_32;
        v21 = sub_14526f780(v20);
        if (v21 == 0) {
            v22 = v20;
        } else {
            v23 = (struct s_144740960_37 *)sub_145451dc0(((void *)(v21)));
            v24 = v23->f0x450_8;
            if ((v24 & 0x10) != 0) {
                if ((v24 & 8) != 0) {
                    v22 = v20;
                    goto L_b42;
                }
                v25 = ((struct s_140335de0_33 *)(((char *)((void *)v23)) + 584));
            } else {
                v25 = (struct s_144740960_38 *)sub_140a404f0(v23->f0x344_32);
                if (v25 == NULL) {
                    v22 = v20;
                    goto L_b42;
                }
            }
            if ((v25->f0x43_8 & 0x40) == 0) {
                v22 = v20;
            } else if (!(*(float_u *)&g_14a94b8a8 > a1->f0xd8_f32)) {
                v22 = v20;
            } else {
                v26 = sub_1407d4560(v20);
                if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(v4))) == 0) {
                    v27 = 0;
                } else {
                    v28 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v4, 0, 0))));
                    v27 = (uint32_t)v28 == 4;
                }
                if (__builtin_expect(!!(((uint8_t)v26 | v27) != 0), 1)) {
                    v29 = (struct s_144740960_33 *)a1->f0x10_64;
                    *(uint8_t *)local_438 = 0;
                    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 1160)), ((uint64_t)(local_438)), 0xadd6749b, v29);
                    *(uint8_t *)local_438 = 1;
                    sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x2fc0b33, local_438, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
                    v30 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v30 == NULL) {
                        return;
                    }
                    v31 = ((char *)((void *)a1)) + 768;
                    v32 = (struct s_144740960_39 *)sub_145418c10(v30, ((struct class_1461bf888 *)(v31)));
                    if (v32 != NULL && v32->f0x2f0_32 == 2) {
                        return;
                    }
                    v33 = a1->f0x450_32;
                    if (v33 == 0x1ffff) {
                        v34 = NULL;
                    } else {
                        v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v36 = v33 & 0x1ffff;
                        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                        if ((~v37 & v35->f0x30_32) != 0) {
                            v34 = NULL;
                        } else if ((v37 & 0x7fe0000) != (v33 & 0xfffe0000)) {
                            v34 = NULL;
                        } else {
                            v34 = (struct s_145224ba0_1 *)(v36 * v35->f0x8_32 + v35->f0x0_64);
                        }
                    }
                    *(ptr_u *)local_508 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_4e8)));
                    *(ptr_u *)local_508 = (void *)&g_1466e16e8;
                    *(uint32_u *)&local_508[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_4e8)));
                    v38 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_4e8[112] = 0;
                    *(uint64_u *)&local_4e8[136] = v38;
                    *(uint64_u *)&local_4e8[120] = 0;
                    *(uint32_u *)&local_4e8[160] = 0xbf800000;
                    *(uint32_u *)&local_4e8[152] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 0);
                    sub_141980e20(((struct class_1466e16d8 *)(local_508)), v34);
                    sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 1);
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_8(((struct s_140003340_34 *)(local_508)), 0xffffffff);
                    sub_140f20540(v30, ((struct class_1461bf888 *)(local_d8)), ((struct class_14641c458 *)(local_438)));
                    sub_140f20b70(((struct class_1461bf888 *)(v31)), ((struct class_1461bf888 *)(local_d8)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->dtor();
                    return;
                }
                v22 = v4->f0x9c_32;
            }
        }
    L_b42:
        v39 = (struct s_144740960_41 *)sub_144dd7540(v22);
        if (v39 != NULL) {
            v40 = v39->f0x10_32;
            if (((uint8_t)v40 & 0x20) != 0) {
                v41 = v39->f0x8e8_64 != 0;
                v42 = *(float_u *)(g_14a94b80c + ((uint64_t)((uint8_t)((v40 >> 11) & 1) & v41) << 3));
                v43 = v41;
            } else {
                if (!((v40 >> 11) & 1) || v39->f0x8e8_64 == 0) goto L_b47;
                v42 = *(float_u *)&g_14a94b814;
                v43 = 1;
            }
            local_568 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_568, &local_518);
            local_578 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_578, &local_528);
            v44 = v_fsub32x4(local_528, local_518);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            if (v42 * v42 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
                if (sub_144e58980(v6->f0x9c_32) == 0) {
                    v47 = (v40 & 0x800) == 0 ? 2 : ((v43 & 1) == 0 ? (uint32_t)2 : 12);
                    sub_14473ca70(a1, v47);
                    return;
                }
                if (a1->f0x58c_f32 > 0.0f) {
                    v47 = (v40 & 0x800) == 0 ? 2 : ((v43 & 1) == 0 ? (uint32_t)2 : 12);
                    sub_14473ca70(a1, v47);
                    return;
                }
                if ((uint8_t)sub_14473cdb0(a1->f0x450_32) != 0 || (a1->f0x3b8_8 & 1) != 0) {
                    v47 = (v40 & 0x800) == 0 ? 2 : ((v43 & 1) == 0 ? (uint32_t)2 : 12);
                    sub_14473ca70(a1, v47);
                    return;
                }
            }
            if (((uint8_t)((v40 >> 11) & 1) & v43) != 1) {
                v47 = 5;
                break;
            }
            if ((uint8_t)sub_14474cf40(a1) == 0) {
                v47 = 3;
                break;
            }
            v47 = 4;
            break;
        }
    L_b47:
        if ((a1->f0x3b9_8 & 0x10) != 0) {
            v47 = 20;
            break;
        }
        if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(v4))) != 0) {
            local_588 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_588, local_538);
            sub_14474d500(((struct s_1442ae990_34 *)(local_438)), v6, local_538);
            v48 = (struct s_1452dfc40_1 *)sub_14474d530(a1, ((struct s_14474d530_1 *)(local_438)));
            if (v48 != NULL) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v48, 0);
            }
        }
        v47 = (uint32_t)sub_14474c9b0(a1);
        break;
    continue_144740bad:
        if ((v19->f0xd0_32 & 0x7ff) == 402) {
            if (v19->f0x248_64 == 0) goto L_b21;
            v47 = 16;
            break;
        }
    }
    sub_14473ca70(a1, v47);
    return;
}

void sub_144741030(struct class_14666eff0 *a1)
{
    uint8_t local_9;

    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1160)));
    local_9 = 0;
    sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x2fc0b33, &local_9, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    return;
}

void sub_144741070(struct class_14666eff0 *a1)
{
    a1->f0x760_8 = a1->f0x760_8 & 0xfd;
    sub_14473ca70(a1, 0); return;
}

void sub_144741080(struct class_14666eff0 *a1)
{
    struct s_144741080_33 *v1;
    struct s_144741080_34 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_144741080_35 *v4;
    void *v7, *v12;
    struct s_144741080_37 *v8;
    struct s_144741080_38 *v10;
    uint8_t v11;
    struct s_1414ab3c0_0 *v13;
    uint128_t v14, v15, v16;
    float v17;
    bool v18;
    uint8_t local_2b0[24];
    uint8_t local_298[21];
    uint8_t local_280[32];
    uint8_t local_258[16];
    uint8_t local_248[208];
    uint8_t local_168[21];
    uint8_t local_150[96];

    v1 = (struct s_144741080_33 *)a1->f0x10_64;
    v2 = (struct s_144741080_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        return;
    }
    if (v2->f0x898_64 == 0) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_298)));
    v3 = a1->f0x450_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_145224ba0(((struct s_1401013c0_1 *)(local_298)), ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), 0);
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if ((uint8_t)sub_140fe6160(v1) == 0) {
        v9 = 96;
    } else {
        v10 = (struct s_144741080_38 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v10 != NULL) {
            v11 = (uint8_t)sub_140d140b0(v10->f0x8_64);
        } else {
            v11 = 0;
        }
        *(uint32_u *)local_248 = 0;
        v12 = ((char *)((void *)v8)) + 5192;
        *(uint128_u *)&local_248[5] = 0;
        *(uint8_t *)&local_248[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_248[24] = (uint32_t)-(int32_t)(*(uint64_u *)v12 != 0) | 1;
        *(uint8_t *)&local_248[4] = 0;
        *(uint8_t *)&local_248[12] = 1;
        if ((~v11 & (sub_141323920(((struct s_1400016d0_33 *)(v1)), ((struct s_14014ede0_33 *)(local_248))) == 0)) != 0) {
            v9 = 96;
        } else {
            v13 = (struct s_1414ab3c0_0 *)sub_144dd7540(v1->f0x9c_32);
            if (v13 != NULL) {
                sub_1414ab3c0(v13, 35, 1);
            }
            if (v11 != 0) {
                v9 = 0x4000060;
            } else {
                a1->f0x3b9_8 = a1->f0x3b9_8 | 8;
                v9 = 0x4000060;
            }
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    *(uint32_u *)local_2b0 = v9;
    v14 = *(uint64_u *)&local_248[200];
    *(uint32_u *)&local_2b0[20] = 0;
    *(uint128_u *)&local_2b0[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_2b0[16] ^ v14) | (*(uint128_u *)local_2b0 ^ *(uint128_u *)&local_248[184])) != 0) {
        v15 = *(uint128_u *)local_2b0;
        *(uint64_u *)&local_248[200] = *(uint64_u *)&local_2b0[16];
        *(uint128_u *)&local_248[184] = v15;
    }
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_298)), ((struct s_1401013c0_1 *)(local_168)), 1.1920929e-7f) == 0) {
        v16 = *(uint128_t *)local_298;
        *(uint64_u *)&local_168[13] = *(uint64_u *)&local_298[13];
        *(uint128_t *)local_168 = v16;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_150)), ((struct s_1400028d0_0 *)(local_280)));
        *(uint64_u *)&local_150[24] = *(uint64_u *)&local_280[24];
    }
    v17 = *(float_u *)&local_150[88];
    v18 = f32_unordered(v17, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v17, 0.0f) || v18 || *(uint32_u *)&local_150[92] != 3), 0)) {
        *(uint64_u *)&local_150[88] = 0x300000000;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_248))))), 0);
    *(uint64_u *)local_258 = 0xffffffff00000001;
    *(uint64_u *)&local_258[8] = 0;
    sub_1457617d0(((struct s_1400016d0_33 *)(v2->f0x898_64)), ((struct s_1457617d0_1 *)(local_258)));
    return;
}

void sub_144741390(struct class_14666eff0 *a1)
{
    struct s_144741390_33 *v1;
    uint32_t v2;
    struct s_144741390_34 *v3;
    struct s_144741390_35 *v4;
    uint64_t v5, v7;
    struct s_144741390_36 *v6;
    struct s_144741390_38 *v8;
    struct s_144741390_39 *v9;
    struct s_144741390_40 *v10;
    uint8_t local_58[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x3b9_8 & 8) != 0) {
        v1 = (struct s_144741390_33 *)a1->f0x10_64;
        v2 = v1->f0x9c_32;
        v3 = (struct s_144741390_34 *)sub_144d9f7c0(v2);
        v4 = (struct s_144741390_35 *)sub_144f3a1d0(v2);
        v5 = ((uint64_t)(sub_1450e1520(v2)));
        if (__builtin_expect(!!(((v5 == 0) | ((v4 == NULL) | (v3 == NULL))) == 0), 0)) {
            if ((uint8_t)sub_140d140b0(v4->f0x8_64) == 0) {
                v6 = (struct s_144741390_36 *)v3->f0x1eb0_64;
                if (v6 == NULL) {
                    v7 = sub_1450e18b0(v1);
                } else {
                    v7 = v6->f0xd8_32;
                }
                if ((uint32_t)v7 == 0x77f4b616 || (uint32_t)v7 == 0xf5a638b9) {
                    *(uint32_u *)local_58 = 0;
                    *(uint128_u *)&local_58[5] = 0;
                    *(uint8_t *)&local_58[21] = 1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)&local_58[24] = 1;
                    *(uint8_t *)&local_58[4] = 0;
                    *(uint8_t *)&local_58[12] = 1;
                    v8 = (struct s_144741390_38 *)sub_1457b7fc0(v1, ((struct s_14014ede0_33 *)(local_58)));
                    if (v8 == NULL) {
                        sub_1430c8820(v1, 1);
                        a1->f0x3b9_8 = a1->f0x3b9_8 & 0xf7;
                    } else {
                        v9 = (struct s_144741390_39 *)v8->f0x78_64;
                        if (v9 == NULL) {
                            sub_1430c8820(v1, 1);
                        } else {
                            v10 = (struct s_144741390_40 *)v9->f0x28_64;
                            if (v10 == NULL) {
                                sub_1430c8820(v1, 1);
                            } else if (*(uint32_u *)(v10->f0x10_64 + 48) == 0) {
                                sub_1430c8820(v1, 1);
                            } else {
                                *(uint32_u *)&local_58[8] = 0;
                                *(uint8_t *)&local_58[12] = 0;
                                *(uint16_u *)&local_58[13] = 257;
                                *(uint32_u *)&local_58[15] = 0;
                                *(uint64_u *)local_58 = 0x300000000;
                                *(uint16_u *)&local_58[19] = 0;
                                *(uint128_u *)&local_58[24] = 0;
                                *(uint64_u *)&local_58[40] = 0;
                                sub_140a4ab00(((void *)(v5 + 16)), ((char *)((void *)v8)) + 32, 0, ((struct s_140532b80_3 *)(local_58)));
                            }
                        }
                        a1->f0x3b9_8 = a1->f0x3b9_8 & 0xf7;
                    }
                }
            }
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14473ca70(a1, 0);
    }
    sub_144ecf9b0(); return;
}

void sub_144741540(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v7, v22, v25, v35, v38, v39;
    struct s_144741540_32 *v2;
    struct s_144741540_33 *v4;
    uint64_t v5, v8, v15, v24, v29, v30, v36;
    uint128_t v6, v9, v10, v11, v12, v13, v17, v23;
    struct s_1451d0260_0 *v14;
    struct s_144741540_35 *v16;
    struct s_144741540_38 *v18;
    struct s_144741540_39 *v19;
    struct s_140f204e0_0 *v20;
    struct s_14529f360_0 *v21;
    struct s_144741540_36 *v26;
    uint16_t v27;
    void *v28, *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_144741540_37 *v37;
    struct s_1452dfc40_1 *v40;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint8_t local_908[16];
    uint8_t local_8f8[16];
    uint8_t local_888[648];
    uint64_t local_548;
    uint8_t local_540[36];
    uint8_t local_468[144];
    uint8_t local_3d8[864];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_144741540_33 *)a1->f0x10_64;
    v5 = sub_144fa1860(v4->f0x9c_32) + 3650;
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xef;
    a1->f0x760_8 = a1->f0x760_8 & 0xef;
    local_928 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v2->f0x8_32 + 112);
    sub_144dc3790(&local_928, &local_958);
    ((void (*)(FD_ANYARGS))sub_144751c40)(a1,   &v6);
    v7 = a1->f0x3b8_64;
    if ((v7 >> 24) & 1) {
        v8 = sub_144751a20(a1);
    } else {
        if (!((v7 >> 14) & 1)) {
            local_938 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_938, local_8f8);
            v10 = local_958;
            v9 = *(uint128_t *)local_8f8;
            v11 = v_fsub32x4(v10, v9);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = (struct s_1451d0260_0 *)sub_145311f50(v4->f0x9c_32);
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v16 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                v15 = ((uint64_t)(sub_1451d0260(v14, ((void *)((a1->f0x450_32 & 0x1ffff) * v16->f0x8_32 + v16->f0x0_64)))));
            }
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v6) * as_f32((uint32_t)v6) || v15 == 0) goto L_b15;
            v17 = v_fsub32x4(v9, v10);
            if (as_f32((uint32_t)(v_shuffle64x2(v17, v17, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a94b808) goto L_b15;
            v18 = ((struct s_140006c10_32 *)(*(ptr_u *)v15));
            if (v18 == NULL) goto L_b15;
            v19 = (struct s_144741540_39 *)sub_144ed0b20(v18->f0xc_32);
            if (v19 == NULL || (v19->f0x215_8 & 2) == 0) goto L_b15;
            if ((int32_t)v19->f0x208_32 < 3) goto L_b11;
            goto L_b15;
        }
        v8 = sub_14474cda0(a1);
    }
    if ((uint8_t)v8 == 0) {
    L_b11:
        v20 = (struct s_140f204e0_0 *)sub_144dd79f0(v4->f0x9c_32);
        if (v20 == NULL) goto L_b30;
        sub_140f204e0(v20);
        goto L_b30;
    }
L_b15:
    a1->f0x760_8 = a1->f0x760_8 | 0x10;
    a1->f0x508_32 = *(uint32_u *)&g_14abbef40;
    v21 = (struct s_14529f360_0 *)sub_144dd79f0(v4->f0x9c_32);
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        v22 = a1->f0x5b0_32;
        *(uint32_u *)local_908 = v22;
        *(uint64_u *)&local_908[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_908)), v22);
        v23 = local_958;
        *(uint32_u *)&local_908[4] = 0x3f000000;
        local_918 = v23;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8f8))->ctor(((struct s_140007b80_0 *)(local_908)), &local_918);
        *(uint32_u *)&local_888[644] = v6;
        v24 = *(uint64_u *)&local_540[24] & 0xffff7ffffbf7fbef;
        *(uint8_t *)&local_540[34] = *(uint8_t *)&local_540[34] | 0x10;
        *(uint64_u *)&local_540[24] = v24 | 0x800004080010;
        v25 = (uint8_t)sub_144750cd0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x450_32) != 0 ? (uint32_t)0xca5c4602 : 0x3e4e755d;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8f8)), v25);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_888)), 52, 1);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_888)), 53, 1);
        *(uint8_t *)&local_540[35] = *(uint8_t *)&local_540[35] | 2;
        if ((uint8_t)sub_1447358a0(a1->f0x450_32, 0) != 0) {
            *(uint64_u *)&local_540[24] = (*(uint64_u *)&local_540[24] & 0xffffffbf7fffffff) | 0x80000000;
            v26 = (struct s_144741540_36 *)sub_141460980(v4->f0x9c_32);
            if (v26 != NULL) {
                sub_14195f600(v26->f0x14_32, 30, 0);
            }
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor(((struct s_1403f7a80_1 *)(local_8f8)));
        sub_140f20540(v21, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(local_3d8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_468)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor();
        *(ptr_u *)local_8f8 = (void *)&g_1466e1680;
        v27 = *(uint16_u *)&local_540[18];
        if (v27 != 0) {
            v28 = *(ptr_u *)&local_540[8];
            v29 = (uint32_t)v27 << 3;
            v30 = 0;
            do {
                v31 = ((char *)(v28)) + v30;
                v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v31));
                if (v32 != NULL) {
                    sub_1450cb0e0(v32, v31);
                }
                v30 = v30 + 8;
                *(uint64_u *)v31 = 0;
            } while (v29 != v30);
            if (v28 != NULL) {
                sub_144d9c130(((uint64_t)(v28)));
            }
        }
        v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
        if (v33 != NULL) {
            sub_1450cb0e0(v33, local_540);
        }
        *(uint64_u *)local_540 = 0;
        v34 = (struct s_1450cb0e0_0 *)local_548;
        if (v34 != NULL) {
            sub_1450cb0e0(v34, &local_548);
        }
    }
L_b30:
    if ((uint8_t)sub_144751d40(a1) == 0) {
        if ((uint8_t)sub_140fe6160(v4) == 0) {
            return;
        }
    } else if ((uint8_t)sub_1407d4560(v4->f0x9c_32) == 0) {
        sub_14474dc20(((struct class_1462e6510 *)(a1->f0x10_64)));
    }
    local_948 = local_958;
    v35 = a1->f0x450_32;
    if (v35 == 0x1ffff) {
        v36 = 0;
    } else {
        v37 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v38 = v35 & 0x1ffff;
        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
        if ((~v39 & v37->f0x30_32) != 0) {
            v36 = 0;
        } else if ((v39 & 0x7fe0000) != (v35 & 0xfffe0000)) {
            v36 = 0;
        } else {
            v36 = v38 * v37->f0x8_32 + v37->f0x0_64;
        }
    }
    sub_14474d500(((struct s_1442ae990_34 *)(local_8f8)), ((void *)(v36)), &local_948);
    v40 = (struct s_1452dfc40_1 *)sub_14474d530(a1, ((struct s_14474d530_1 *)(local_8f8)));
    if (v40 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v40, 0);
    }
    return;
}

void sub_144741aa0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v13, v16, v24, v36;
    struct s_144741aa0_32 *v2;
    void *v5, *v6, *v22;
    struct s_144741aa0_33 *v7;
    uint64_t v8, v14, v17, v18, v19, v20, v25, v27, v37;
    float v9;
    uint128_t v10, v11, v12, v29, v30, v31, v32, v33, v34, v35;
    uint8_t v15, v38;
    struct s_1405bd470_0 *v21;
    struct s_144741aa0_34 *v23;
    struct s_144741aa0_35 *v26;
    struct s_144741aa0_36 *v28;
    struct s_1451d0260_0 *v39;
    struct s_144741aa0_37 *v40;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)((void *)a1)) + 1552;
                    v7 = (struct s_144741aa0_33 *)a1->f0x10_64;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
                        v8 = v3 * v2->f0x8_32;
                        local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                        sub_144dc3790(&local_a8, &local_68);
                        local_b8 = *(uint128_t *)(((char *)(v5)) + v8 + 112);
                        sub_144dc3790(&local_b8, &local_f8);
                        v9 = *(float_u *)&g_14a94b804;
                        v10 = v_fsub32x4(local_f8, local_68);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        if (__builtin_expect(!!(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))), 0)) {
                            *(uint128_t *)v6 = local_f8;
                        }
                    }
                    v13 = v7->f0x9c_32;
                    v14 = sub_1403e2250(v13);
                    v15 = 1;
                    if ((uint8_t)v14 != 0) {
                        v16 = v1;
                    } else if ((uint8_t)sub_1450e1ac0(v13) == 0) {
                        if ((a1->f0x760_8 & 4) != 0) {
                            v17 = 9;
                            sub_144752100(a1, v17, 1); return;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_14474e9f0(a1, 0) != 0), 1)) {
                            v18 = 16;
                            sub_14473ca70(a1, v18); return;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_14474fd10(a1) != 0), 1)) {
                            return;
                        }
                        if ((a1->f0x3b9_8 & 0x10) != 0) {
                            if ((uint8_t)sub_144751830(a1) == 0) {
                                if ((uint8_t)sub_144751a20(a1) == 0) {
                                    v18 = 20;
                                    sub_14473ca70(a1, v18); return;
                                }
                            }
                        }
                        if ((uint8_t)sub_14474ff80(a1) != 0) {
                            v18 = 21;
                            sub_14473ca70(a1, v18); return;
                        }
                        v19 = sub_1447517e0(a1);
                        if ((uint32_t)v19 != -1 && (uint32_t)v19 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
                            v18 = (uint32_t)v19;
                            sub_14473ca70(a1, v18); return;
                        }
                        if ((a1->f0x3bc_8 & 1) != 0) {
                            v18 = 22;
                            sub_14473ca70(a1, v18); return;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_14474fd70(a1) != 0), 1)) {
                            v18 = 25;
                            sub_14473ca70(a1, v18); return;
                        }
                        if ((uint8_t)sub_14474fee0(a1) != 0) {
                            v18 = 26;
                            sub_14473ca70(a1, v18); return;
                        }
                        if ((uint8_t)sub_14473dab0(a1) != 0) {
                            v18 = 24;
                            sub_14473ca70(a1, v18); return;
                        }
                        v16 = a1->f0x450_32;
                        v15 = 0;
                    } else {
                        v16 = v1;
                    }
                    v20 = sub_1447358a0(v16, 1);
                    v21 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v21 != NULL) {
                        v22 = ((char *)((void *)a1)) + 768;
                        v23 = (struct s_144741aa0_34 *)sub_145418c10(v21, ((struct class_1461bf888 *)(v22)));
                        if (v23 != NULL) {
                            v24 = v23->f0x2f0_32;
                            v25 = sub_1407fb410(v21, ((struct class_1461bf888 *)(v22)));
                            if (__builtin_expect(!!(v24 != 2 && (uint8_t)v25 == 0), 0)) {
                                v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                local_c8 = *(uint128_t *)(v26->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v26->f0x8_32 + 112);
                                sub_144dc3790(&local_c8, local_78);
                                sub_1405bd470(v21, local_78, 0, ((struct class_1461bf888 *)(v22)));
                                goto L_b14;
                            }
                        }
                        if ((uint8_t)sub_14474cbe0(a1) != 0) {
                            v17 = 7;
                            sub_144752100(a1, v17, 1); return;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_14473dd50(a1) != 0), 0)) {
                            a1->f0xca_8 = a1->f0xca_8 | 2;
                            v18 = 10;
                            sub_14473ca70(a1, v18); return;
                        }
                        if (__builtin_expect(!!((uint8_t)v20 != 0), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_14473dc90(a1) == 0), 0)) {
                                v27 = a1->f0x3b8_64;
                                if ((uint8_t)sub_14473dd40(v27) == 0) {
                                    if ((uint8_t)sub_144740770(v27) == 0) {
                                        a1->f0x3b8_64 = v27 | 0x20000000000;
                                        v18 = 21;
                                        sub_14473ca70(a1, v18); return;
                                    }
                                }
                            }
                        }
                        v17 = 6;
                        sub_144752100(a1, v17, 1); return;
                    }
                L_b14:
                    if (v15 != 0) {
                        sub_144752a00(a1);
                        sub_144752d90(a1); return;
                    }
                    if ((a1->f0x3b9_8 & 0x40) != 0) {
                        if ((uint8_t)sub_14474cda0(a1) == 0) {
                            if ((uint8_t)sub_144751a20(a1) == 0) {
                                if (__builtin_expect(!!((uint8_t)sub_14474cf40(a1) == 0), 0)) {
                                    v18 = 6;
                                    sub_14473ca70(a1, v18); return;
                                }
                                v18 = 4;
                                sub_14473ca70(a1, v18); return;
                            }
                        }
                    }
                    v28 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_d8 = *(uint128_t *)(v28->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v28->f0x8_32 + 112);
                    sub_144dc3790(&local_d8, &local_88);
                    local_e8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    sub_144dc3790(&local_e8, &local_98);
                    v29 = v_fsub32x4(local_98, local_88);
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    ((void (*)(FD_ANYARGS))sub_144751c40)(a1,   &v33);
                    v34 = (uint128_t)as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v33));
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 0) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_144735a20(a1->f0x450_32, 0) == 0), 0)) {
                            v36 = v7->f0x9c_32;
                            v37 = sub_1451540e0(v36, 1);
                            v38 = a1->f0x760_8;
                            if (__builtin_expect(!!((v38 & 1) == 0), 0)) {
                                if (((uint8_t)v37 | ((v38 & 0x10) == 0)) != 0) {
                                    sub_144752a00(a1);
                                    sub_144752d90(a1); return;
                                }
                                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v32, v35)) != 0) {
                                    sub_144752a00(a1);
                                    sub_144752d90(a1); return;
                                }
                                if ((uint8_t)sub_144751830(a1) != 0) {
                                    sub_144752a00(a1);
                                    sub_144752d90(a1); return;
                                }
                                if ((uint8_t)sub_144751a20(a1) != 0) {
                                    sub_144752a00(a1);
                                    sub_144752d90(a1); return;
                                }
                            } else {
                                if (((uint8_t)v37 | ((v_fcmp_uge32x4(v32, v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) != 0) {
                                    sub_144752a00(a1);
                                    sub_144752d90(a1); return;
                                }
                                v39 = (struct s_1451d0260_0 *)sub_145311f50(v36);
                                if (v39 != NULL) {
                                    v40 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                    if ((uint8_t)sub_140849e20(v39, ((void *)((a1->f0x450_32 & 0x1ffff) * v40->f0x8_32 + v40->f0x0_64))) != 0) goto L_b57;
                                }
                                if ((a1->f0x3ba_8 & 2) == 0) {
                                    sub_144752a00(a1);
                                    sub_144752d90(a1); return;
                                }
                            L_b57:
                                if ((uint8_t)sub_14473dd50(a1) != 0) {
                                    a1->f0xca_8 = a1->f0xca_8 | 2;
                                    v18 = 10;
                                    sub_14473ca70(a1, v18); return;
                                }
                            }
                            v19 = sub_144752900(a1);
                            v18 = (uint32_t)v19;
                            sub_14473ca70(a1, v18); return;
                        }
                    }
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v32, v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                        return;
                    }
                    if ((uint8_t)v20 == 0) {
                        v18 = 6;
                        sub_14473ca70(a1, v18); return;
                    }
                    if ((uint8_t)sub_14473dc90(a1) != 0) {
                        v18 = 6;
                        sub_14473ca70(a1, v18); return;
                    }
                    v27 = a1->f0x3b8_64;
                    if (((uint8_t)(((uint32_t)v27 >> 17) & 1) | (uint8_t)sub_14473dd40(v27)) != 0) {
                        v18 = 6;
                        sub_14473ca70(a1, v18); return;
                    }
                    a1->f0x3b8_64 = v27 | 0x20000000000;
                    v18 = 21;
                    sub_14473ca70(a1, v18); return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144742110(struct class_14666eff0 *a1)
{
    a1->f0x760_8 = a1->f0x760_8 & 0xef;
    return;
}

void sub_144742120(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v6, v8, v29, v37, v47, v51, v54, v55, v56;
    struct s_144742120_32 *v2;
    struct s_144742120_33 *v4;
    uint64_t v5, v12, v19, v32, v33, v34, v35, v38, v48, v52;
    struct s_144742120_35 *v7;
    struct s_144742120_36 *v9;
    uint8_t v10;
    uint128_t v11, v13, v14, v15, v16, v17, v22;
    struct s_1451d0260_0 *v18;
    struct s_144742120_37 *v20;
    float v21, v42, v44, v45;
    struct s_144742120_44 *v23;
    struct s_144742120_45 *v24;
    struct s_144742120_38 *v25;
    struct s_144742120_39 *v26;
    struct s_144742120_40 *v27;
    struct s_144742120_41 *v28;
    struct s_145224ba0_1 *v30;
    struct s_144742120_42 *v31;
    bool v36, v43;
    void *v39, *v40, *v41, *v46, *v49;
    uint16_t v50;
    struct s_144742120_43 *v53;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[112];
    uint8_t local_c8[33];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_144742120_33 *)a1->f0x10_64;
    v5 = sub_144fa1860(v4->f0x9c_32) + 3650;
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xef;
    a1->f0x760_8 = a1->f0x760_8 & 0xef;
    if ((uint8_t)sub_144751d40(a1) != 0) {
        if ((uint8_t)sub_1407d4560(v4->f0x9c_32) == 0) {
            sub_14474dc20(((struct class_1462e6510 *)(a1->f0x10_64)));
        }
    }
    v6 = a1->f0x450_32;
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    local_158 = *(uint128_t *)(v7->f0x0_64 + v8 * v7->f0x8_32 + 112);
    sub_144dc3790(&local_158, &local_1d8);
    v9 = (struct s_144742120_36 *)a1->f0x20_64;
    if (((v9 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v10 = 1;
    } else {
        v10 = (v9->f0xd0_32 & 0x7ff) != 434;
    }
    v11 = *(uint64_u *)&g_14a954e40;
    v12 = *(uint64_u *)&g_14a954e48;
    local_168 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_168, &local_148);
    v13 = local_148;
    v14 = local_1d8;
    v15 = v_fsub32x4(v14, v13);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = (struct s_1451d0260_0 *)sub_145311f50(v4->f0x9c_32);
    if (__builtin_expect(!!(v18 == NULL), 1)) {
        v19 = 0;
    } else {
        v20 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v19 = ((uint64_t)(sub_1451d0260(v18, ((void *)(v8 * v20->f0x8_32 + v20->f0x0_64)))));
    }
    v21 = *(float_u *)&g_14a94b7c0;
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v21 * v21)) {
        if (v19 == 0) {
            v11 = *(uint64_u *)&g_14a954e50;
            v12 = *(uint64_u *)&g_14a954e58;
        } else {
            v22 = v_fsub32x4(v13, v14);
            if (as_f32((uint32_t)(v_shuffle64x2(v22, v22, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a94b808) {
                v11 = *(uint64_u *)&g_14a954e50;
                v12 = *(uint64_u *)&g_14a954e58;
            } else {
                v23 = ((struct s_140006c10_32 *)(*(ptr_u *)v19));
                if (v23 == NULL) {
                    v11 = *(uint64_u *)&g_14a954e50;
                    v12 = *(uint64_u *)&g_14a954e58;
                } else {
                    v24 = (struct s_144742120_45 *)sub_144ed0b20(v23->f0xc_32);
                    if (v24 == NULL) {
                        v11 = *(uint64_u *)&g_14a954e50;
                        v12 = *(uint64_u *)&g_14a954e58;
                    } else if ((v24->f0x215_8 & 2) == 0) {
                        v11 = *(uint64_u *)&g_14a954e50;
                        v12 = *(uint64_u *)&g_14a954e58;
                    } else if ((int32_t)v24->f0x208_32 > 2) {
                        v11 = *(uint64_u *)&g_14a954e50;
                        v12 = *(uint64_u *)&g_14a954e58;
                    } else if (v10 == 0) {
                        return;
                    }
                }
            }
        }
    } else {
        v11 = *(uint64_u *)&g_14a954e50;
        v12 = *(uint64_u *)&g_14a954e58;
    }
    a1->f0x760_8 = a1->f0x760_8 | 0x10;
    a1->f0x508_32 = *(uint32_u *)&g_14abbef40;
    if ((a1->f0x3b9_8 & 0x40) != 0) {
        v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v26 = (struct s_144742120_39 *)sub_1407d4540(*(uint32_u *)(v25->f0x0_64 + v8 * v25->f0x8_32 + 156));
        if (v26 != NULL) {
            v27 = (struct s_144742120_40 *)sub_144d9f7c0(v26->f0x9c_32);
            if (v27 != NULL) {
                v11 = v27->f0x1490_64;
                v12 = v27->f0x1498_64;
            }
        }
    }
    *(uint128_t *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[16] = 0x41700000;
    *(uint64_u *)&local_1c8[32] = 0xffffffffffffffff;
    *(uint64_u *)&local_1c8[24] = 0;
    *(uint64_u *)&local_1c8[40] = 0xffffffffffffffff;
    *(uint128_t *)&local_1c8[48] = 0;
    sub_1447515e0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140439660_1 *)(local_1c8)));
    v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v29 & v28->f0x30_32) != 0 || (v29 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        v30 = NULL;
    } else {
        v30 = (struct s_145224ba0_1 *)(v8 * v28->f0x8_32 + v28->f0x0_64);
    }
    sub_14013d820(((struct class_1464029b0 *)(local_138)), v30, 0);
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v32 = v31->f0x20_64;
    for (;;) {
        if ((uint32_t)v32 == 0x1fffe) break;
        v33 = (uint64_t)(uint32_t)v32 << 2;
        v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
        v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
        v36 = v32 == v35;
        if (v32 == v35) {
            v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
            v38 = v31->f0x28_64 + v33;
            *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
            v39 = (void *)v31->f0x0_64;
            if (v39 == NULL) break;
            v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
            if (v31->f0x18_64 != 0) {
                sub_14004c030(v31, v40);
            }
            ((struct class_146412c90 *)((struct class_146412c90 *)v40))->ctor(((struct s_140792d60_1 *)(local_138)), *(uint32_u *)&local_1c8[28], &local_1c8[20], ((uint64_t)(&local_1c8[24])));
            *(ptr_u *)(((char *)(v40)) + 1424) = (void *)sub_144751620;
            v41 = ((char *)(v40)) + 1688;
            v42 = *(float_u *)v41;
            v43 = f32_unordered(as_f32((uint32_t)v11), v42);
            if (f32_lessgreater(as_f32((uint32_t)v11), v42)) {
                *(uint128_u *)v41 = insert128(v11, v12, 64, 64);
            } else if (v43) {
                *(uint128_u *)v41 = insert128(v11, v12, 64, 64);
            } else if ((uint32_t)(v12 >> 32) != *(uint32_u *)(((char *)(v40)) + 1700)) {
                *(uint128_u *)v41 = insert128(v11, v12, 64, 64);
            } else if ((uint32_t)v12 != *(uint32_u *)(((char *)(v40)) + 1696)) {
                *(uint128_u *)v41 = insert128(v11, v12, 64, 64);
            } else {
                v44 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
                v45 = *(float_u *)(((char *)(v40)) + 1692);
                if (f32_lessgreater(v44, v45)) {
                    *(uint128_u *)v41 = insert128(v11, v12, 64, 64);
                } else if (f32_unordered(v44, v45)) {
                    *(uint128_u *)v41 = insert128(v11, v12, 64, 64);
                }
            }
            v46 = ((char *)(v40)) + 1776;
            v47 = *(uint32_u *)v46;
            if (!((v47 >> 23) & 1)) {
                *(uint32_u *)v46 = v47 | 0x800000;
            }
            v48 = *(uint64_u *)&local_1c8[56];
            if (v48 != 0) {
                *(uint64_u *)(((char *)(v40)) + 1400) = v48;
                v49 = ((char *)(v40)) + 1800;
                v50 = *(uint16_u *)v49;
                if (((uint8_t)v50 & 4) != 0) {
                    *(uint16_u *)v49 = v50 & 0xfffb;
                }
            }
            if ((uint8_t)sub_140fe6160(v4) == 0) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v40)), 0);
                return;
            }
            v51 = a1->f0x450_32;
            if (v51 == 0x1ffff) {
                local_188 = *(uint128_t *)112;
                sub_144dc3790(&local_188, local_1e8);
                v52 = 0;
            } else {
                v53 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v54 = v51 & 0x1ffff;
                v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
                v56 = ~v55 & v53->f0x30_32;
                local_178 = *(uint128_t *)(v53->f0x0_64 + v53->f0x8_32 * v54 + 112);
                sub_144dc3790(&local_178, local_1e8);
                if (v56 != 0) {
                    v52 = 0;
                } else if ((v55 & 0x7fe0000) != (v51 & 0xfffe0000)) {
                    v52 = 0;
                } else {
                    v52 = v54 * v53->f0x8_32 + v53->f0x0_64;
                }
            }
            sub_14474d500(((struct s_1442ae990_34 *)(local_c8)), ((void *)(v52)), local_1e8);
            *(uint8_t *)&local_c8[32] = a1->f0x6c0_32 == 4;
            sub_140a429e0(((struct class_146412c90 *)(v40)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(local_c8))))));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v40)), 0);
            return;
        }
        v32 = v36 ? v32 : v35;
    }
    __trap("bp");
}

void sub_1447426e0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v5, v8;
    struct s_1447426e0_32 *v2;
    uint64_t v4, v6, v7, v11, v14, v16, v19, v20;
    struct s_1447426e0_35 *v9;
    int32_t v10, v13, v15, v18;
    uint16_t v12;
    struct s_1447426e0_34 *v17;
    uint8_t local_148[40];
    uint8_t local_120;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = a1->f0x10_64 + 156;
                    v5 = *(uint32_u *)v4;
                    if ((uint8_t)sub_1403e2250(v5) == 0) {
                        if ((uint8_t)sub_1450e1ac0(v5) == 0) {
                            if ((a1->f0x760_8 & 4) != 0) {
                                sub_144752100(a1, 9, 1); return;
                            }
                            local_120 = 0;
                            if ((uint8_t)sub_14474e9f0(a1, &local_120) != 0) {
                                if (local_120 != 1) {
                                    v6 = 16;
                                    sub_14473ca70(a1, v6);
                                    return;
                                }
                                v6 = 15;
                                sub_14473ca70(a1, v6);
                                return;
                            }
                            if (__builtin_expect(!!((uint8_t)sub_14474fd10(a1) != 0), 0)) {
                                return;
                            }
                            if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
                                sub_144752100(a1, 6, 1);
                                return;
                            }
                            if ((a1->f0xca_8 & 1) != 0) {
                                sub_144752100(a1, 6, 1);
                                return;
                            }
                            if ((uint8_t)sub_14474ff80(a1) != 0) {
                                v6 = 21;
                                sub_14473ca70(a1, v6);
                                return;
                            }
                            v7 = sub_1447517e0(a1);
                            if ((uint32_t)v7 != -1 && (uint32_t)v7 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
                                v6 = (uint32_t)v7;
                                sub_14473ca70(a1, v6);
                                return;
                            }
                            if ((a1->f0x3bc_8 & 1) != 0) {
                                v6 = 22;
                                sub_14473ca70(a1, v6);
                                return;
                            }
                            if ((uint8_t)sub_14474fd70(a1) != 0) {
                                v6 = 25;
                                sub_14473ca70(a1, v6);
                                return;
                            }
                            if ((uint8_t)sub_14474fee0(a1) != 0) {
                                v6 = 26;
                                sub_14473ca70(a1, v6);
                                return;
                            }
                            if ((uint8_t)sub_14473dab0(a1) != 0) {
                                v6 = 24;
                                sub_14473ca70(a1, v6);
                                return;
                            }
                            v8 = *(uint32_u *)v4;
                            v9 = (struct s_1447426e0_35 *)sub_144da10f0(v8);
                            if ((uint8_t)sub_1451540e0(v8, 1) == 0) {
                                if ((v9->f0x3c0_8 & 8) != 0) {
                                    v10 = v9->f0x3b8_32;
                                    if (v10 >= 1) {
                                        v11 = 0;
                                        do {
                                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v11 << 2) + 850) << 16 == 0x1c30000) goto L_b6;
                                            v11 = v11 + 1;
                                        } while ((uint64_t)v10 != v11);
                                    }
                                }
                                if ((a1->f0x760_8 & 1) != 0) {
                                    if ((uint8_t)sub_14474d490(a1) != 0) {
                                        sub_1447535e0(a1);
                                    }
                                }
                                if ((uint8_t)sub_14474cf40(a1) == 0) {
                                    v12 = a1->f0x3b8_64;
                                    if ((v12 >> 14) & 1) {
                                        if ((uint8_t)sub_14474cda0(a1) == 0) {
                                            v6 = 6;
                                            sub_14473ca70(a1, v6);
                                            return;
                                        }
                                        v6 = 3;
                                        sub_14473ca70(a1, v6);
                                        return;
                                    }
                                    if ((v12 >> 12) & 1) {
                                        v6 = 20;
                                        sub_14473ca70(a1, v6);
                                        return;
                                    }
                                    v7 = sub_14474c9b0(a1);
                                    v6 = (uint32_t)v7;
                                    sub_14473ca70(a1, v6);
                                    return;
                                }
                            }
                        }
                    }
                L_b6:
                    v13 = a1->f0x68_32;
                    if (v13 >= 1) {
                        v14 = (int64_t)v13 + 1;
                        v15 = 0;
                        do {
                            v16 = *(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 16);
                            if (v16 != 0) {
                                *(uint64_u *)(local_148 + ((int64_t)v15 << 3) + 40) = v16;
                                v15 = v15 + 1;
                            }
                            v14 = v14 - 1;
                        } while (v14 > 1);
                        if (v15 != 0) {
                            for (;;) {
                                v17 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_148 + ((int64_t)v15 << 3) + 32)));
                                if ((v17->f0xd0_32 & 0x7ff) == 434) break;
                                v18 = v17->f0x68_32;
                                v15 = v15 - 1;
                                if (v18 < 1) goto continue_b19;
                                v19 = (int64_t)v18 + 1;
                                do {
                                    v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
                                    if (v20 != 0) {
                                        *(uint64_u *)(local_148 + ((int64_t)v15 << 3) + 40) = v20;
                                        v15 = v15 + 1;
                                    }
                                    v19 = v19 - 1;
                                } while (v19 > 1);
                            continue_b19:
                                if (v15 == 0) goto L_b29;
                            }
                            if ((uint8_t)sub_1405bb7f0(v17, 0) != 0) {
                                if ((a1->f0x3b9_8 & 0x40) != 0) {
                                    return;
                                }
                                sub_144738cf0(a1, 77);
                                a1->f0x760_8 = a1->f0x760_8 | 0x20;
                                return;
                            }
                        }
                    }
                L_b29:
                    sub_144752a00(a1);
                    sub_144752d90(a1);
                    return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144742a40(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v11, v12, v20, v24, v32;
    struct s_144742a40_32 *v2;
    void *v5, *v10, *v22, *v23, *v25, *v34, *v35;
    uint64_t v6, v15, v16, v17, v18, v21, v27, v28, v29, v30, v33;
    struct s_144742a40_34 *v7;
    struct s_144742a40_35 *v8;
    struct s_144742a40_36 *v9;
    struct s_144742a40_37 *v13;
    struct s_144742a40_38 *v14;
    bool v19, v31;
    struct s_144742a40_39 *v26;
    uint8_t local_1b0[8];
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x450_32;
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
    v6 = v3 * v2->f0x8_32;
    a1->f0x580_32 = 0;
    v7 = (struct s_144742a40_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v7) == 0) {
        return;
    }
    v8 = (struct s_144742a40_35 *)v7->f0x898_64;
    v9 = (struct s_144742a40_36 *)sub_144fe39f0(v8->f0x9c_32);
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint64_u *)&local_1a8[212] = 0x42700000;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[244] = 0;
    *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[92] = 0x40800000;
    *(uint32_u *)&local_1a8[212] = 0x42700000;
    *(uint32_u *)&local_1a8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
        *(uint32_u *)&local_1a8[244] = 0;
    }
    v10 = ((char *)(v5)) + v6;
    *(uint128_t *)&local_1a8[272] = 0;
    *(uint128_t *)&local_1a8[128] = 0;
    sub_145760340(local_1b0, 1);
    v11 = *(uint32_u *)local_1b0;
    if (v11 != 0x104083) {
        *(uint32_u *)&local_1a8[64] = v11;
    }
    v12 = *(uint32_u *)&g_14a94b80c;
    *(uint32_u *)&local_1a8[212] = 0x41a00000;
    *(uint32_u *)&local_1a8[92] = v12;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1a8)), ((struct s_1400016d0_33 *)(v10)));
    if (v9 != NULL) {
        v13 = (struct s_144742a40_37 *)sub_1408a3b20(((struct class_146628a10 *)(v9->f0x78_64)), 506);
        if (v13 != NULL) {
            local_48 = *(uint128_t *)(((char *)((void *)v13)) + 528);
            sub_1452fe1a0(local_1a8, &local_48);
            sub_140fdecc0(v13, ((struct s_140fdecc0_1 *)(local_1a8)));
            v13->f0x290_32 = v13->f0x290_32 | *(uint32_u *)&g_14a03165c;
            sub_14176da20(v13, 1);
            goto L_b20;
        }
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v23))->ctor(((struct s_140fdecc0_1 *)(local_1a8)), 0);
            v24 = *(uint32_u *)&g_14a03165c;
            *(ptr_u *)local_1b0 = v23;
            v25 = ((char *)(v23)) + 656;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v24;
            sub_14176da20(((struct class_1463ca1c0 *)(v23)), 1);
            sub_141465d40(v8, local_1b0);
            goto L_b20;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
L_b20:
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0x1fffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
        v31 = v27 == v30;
        if (v27 == v30) {
            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
            v33 = v26->f0x28_64 + v28;
            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
            v34 = (void *)v26->f0x0_64;
            if (v34 == NULL) break;
            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v35);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v35))->ctor(v8, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v35)), 0);
            return;
        }
        v27 = v31 ? v27 : v30;
    }
    __trap("bp");
}

void sub_144742e20(struct class_14666eff0 *a1)
{
    uint32_t v1, v3;
    struct s_144742e20_33 *v2;
    struct s_144742e20_34 *v4;
    struct s_144742e20_35 *v5;
    uint64_t v6;
    struct s_144742e20_36 *v7;
    struct s_144742e20_38 *v8;
    struct s_144742e20_39 *v9;
    uint128_t v10;
    float v11;
    struct s_144742e20_37 *v12;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    if ((a1->f0x760_8 & 4) == 0) {
                        v4 = (struct s_144742e20_34 *)a1->f0x10_64;
                        v5 = (struct s_144742e20_35 *)sub_144dd7540(v4->f0x9c_32);
                        if (v5 == NULL) {
                            v6 = 0;
                            sub_14473ca70(a1, v6); return;
                        }
                        v7 = (struct s_144742e20_36 *)v5->f0x898_64;
                        if (v7 == NULL) {
                            v6 = 0;
                            sub_14473ca70(a1, v6); return;
                        }
                        if ((uint8_t)sub_14501bf10(v5) == 0) {
                            v8 = (struct s_144742e20_38 *)sub_145234970(v7, 0, 0);
                            if (__builtin_expect(!!(v8 != NULL), 1)) {
                                v9 = (struct s_144742e20_39 *)sub_144dd7540(v8->f0x9c_32);
                                if (v9 == NULL || (v9->f0x12_8 & 0x20) == 0) {
                                    a1->f0x580_32 = 0;
                                    sub_144752d90(a1); return;
                                }
                            }
                            v10 = sub_145255c10(v4->f0xf8_16, *(uint32_u *)&g_149e44564, *(uint32_u *)&g_149e44568);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v11 = a1->f0x580_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                            a1->f0x580_f32 = v11;
                            if (__builtin_expect(!!(v11 > as_f32((uint32_t)v10)), 0)) {
                                v6 = 2;
                                sub_14473ca70(a1, v6); return;
                            }
                        } else {
                            v12 = (struct s_144742e20_37 *)sub_144fe39f0(*(uint32_u *)(((v5->f0x10_8 & 0x20) == 0 ? 0 : (uint64_t)v7) + 156));
                            if (v12 == NULL) {
                                v6 = 2;
                                sub_14473ca70(a1, v6); return;
                            }
                            if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v12->f0x78_64)), 0xffffffff) == 0) {
                                v6 = 2;
                                sub_14473ca70(a1, v6); return;
                            }
                        }
                        sub_144752d90(a1); return;
                    }
                    v6 = 9;
                    sub_14473ca70(a1, v6); return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144743020(struct s_144743020_0 *a1)
{
    struct s_144743020_32 *v1;
    struct s_144743020_33 *v2;
    struct s_14176da20_0 *v3;

    v1 = (struct s_144743020_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) == (uint64_t)a1) {
        v2 = (struct s_144743020_33 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14176da20_0 *)sub_1408a3b20(((struct class_146628a10 *)(v2->f0x78_64)), 506);
            if (v3 != NULL) {
                sub_14176da20(v3, 0); return;
            }
        }
    }
    return;
}

void sub_144743090(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v11, v14, v15, v16;
    struct s_144743090_32 *v2;
    void *v5, *v7;
    struct s_14529f360_0 *v6;
    uint64_t v8, v9, v12;
    struct s_144743090_33 *v10;
    struct s_144743090_34 *v13;
    uint8_t local_528[16];
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[33];

    v1 = a1->f0x450_32;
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
    a1->f0x5a0_32 = 0;
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v6 != NULL) {
        v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v8 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v8;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_4f8)), ((struct s_1400016d0_33 *)(v7)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
        sub_140f20540(v6, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    v9 = sub_144751d40(a1);
    v10 = (struct s_144743090_33 *)a1->f0x10_64;
    if ((uint8_t)v9 != 0) {
        if ((uint8_t)sub_1407d4560(v10->f0x9c_32) == 0) {
            sub_14474dc20(v10);
            v10 = (struct s_144743090_33 *)a1->f0x10_64;
        }
    }
    if ((uint8_t)sub_140fe6160(v10) == 0) {
        return;
    }
    v11 = a1->f0x450_32;
    if (__builtin_expect(!!(v11 == 0x1ffff), 0)) {
        local_518 = *(uint128_t *)112;
        sub_144dc3790(&local_518, local_528);
        v12 = 0;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        v16 = ~v15 & v13->f0x30_32;
        local_508 = *(uint128_t *)(v13->f0x0_64 + v13->f0x8_32 * v14 + 112);
        sub_144dc3790(&local_508, local_528);
        if (v16 != 0) {
            v12 = 0;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = 0;
        } else {
            v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
        }
    }
    sub_14474d500(((struct s_1442ae990_34 *)(local_398)), ((void *)(v12)), local_528);
    *(uint8_t *)&local_398[32] = a1->f0x6c0_32 == 4;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(local_398))))), 0);
    return;
}

void sub_144743320(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v10, v15, v16, v20, v23, v28;
    struct s_144743320_33 *v2;
    uint64_t v4, v5, v9, v26, v36;
    struct s_144743320_34 *v6;
    struct s_1451d0260_0 *v7;
    float v8, v13;
    uint8_t v11;
    bool v12, v35;
    struct s_144743320_35 *v14;
    uint128_t v17, v18, v19;
    struct s_144743320_36 *v21;
    struct s_144743320_37 *v22;
    struct s_144743320_42 *v24;
    struct s_144743320_44 *v25;
    struct s_144743320_38 *v27;
    struct s_144743320_39 *v29;
    struct s_144743320_40 *v30;
    struct s_144743320_41 *v31;
    struct s_144f3ea40_0 *v32;
    struct s_144743320_45 *v33;
    struct s_144743320_46 *v34;
    struct s_14529f360_0 *v37;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                if ((a1->f0x760_8 & 4) != 0) {
                    sub_14473ca70(a1, 9); return;
                }
                local_a9 = 0;
                if ((uint8_t)sub_14474e9f0(a1, &local_a9) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_14474fd10(a1) != 0), 0)) {
                        return;
                    }
                    if ((a1->f0x3b9_8 & 0x10) != 0) {
                        v4 = 20;
                    } else {
                        if (__builtin_expect(!!((a1->f0x760_8 & 1) != 0), 1)) {
                            if ((uint8_t)sub_1447502b0(a1) != 0) {
                                v4 = 18;
                                sub_14473ca70(a1, v4);
                                return;
                            }
                        }
                        if ((uint8_t)sub_14474cbe0(a1) == 0) {
                            if ((uint8_t)sub_14474cf40(a1) == 0) {
                                if ((uint8_t)sub_14474ff80(a1) != 0) {
                                    v4 = 21;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                v5 = sub_1447517e0(a1);
                                if ((uint32_t)v5 != -1 && (uint32_t)v5 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
                                    v4 = (uint32_t)v5;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                if ((a1->f0x3bc_8 & 1) != 0) {
                                    v4 = 22;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                if ((uint8_t)sub_144738f60(a1) != 0) {
                                    v4 = 23;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                if ((uint8_t)sub_14474cda0(a1) != 0) {
                                    v4 = 3;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                if ((uint8_t)sub_14474fd70(a1) != 0) {
                                    v4 = 25;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                if ((uint8_t)sub_14474fee0(a1) != 0) {
                                    v4 = 26;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                if ((uint8_t)sub_14473dab0(a1) != 0) {
                                    v4 = 24;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                if ((a1->f0x3b9_8 & 0x40) != 0) {
                                    return;
                                }
                                v6 = (struct s_144743320_34 *)a1->f0x10_64;
                                v7 = (struct s_1451d0260_0 *)sub_145311f50(v6->f0x9c_32);
                                v8 = *(float_u *)&g_14a94b7c0;
                                v9 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v6, 0, 0))));
                                v10 = a1->f0x5ec_32;
                                v11 = (uint8_t)sub_1447358a0(a1->f0x450_32, 0);
                                v12 = v11 != 0;
                                if (v12) {
                                    v8 = *(float_u *)&g_14a94b7cc + 1.0f;
                                } else {
                                    if ((uint32_t)v9 != 4) {
                                        v8 = as_f32(v10);
                                    }
                                    if ((uint8_t)sub_144735a20(a1->f0x450_32, 0) != 0) {
                                        v8 = *(float_u *)&g_14a94b7cc + 1.0f;
                                    }
                                }
                                v13 = v8 * v8;
                                local_98 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                                sub_144dc3790(&local_98, &local_78);
                                v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v15 = a1->f0x450_32;
                                v16 = v15 & 0x1ffff;
                                local_a8 = *(uint128_t *)(v14->f0x0_64 + v14->f0x8_32 * v16 + 112);
                                sub_144dc3790(&local_a8, &local_88);
                                v17 = v_fsub32x4(local_88, local_78);
                                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                if ((v_fcmp_ugt32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    if (v12) {
                                        v20 = v15;
                                        goto L_b51;
                                    }
                                    if ((a1->f0x760_8 & 1) == 0) goto L_b52;
                                    if (v7 != NULL) {
                                        v21 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                        if ((uint8_t)sub_140849e20(v7, ((void *)(v16 * v21->f0x8_32 + v21->f0x0_64))) != 0) goto L_b52;
                                    }
                                }
                                v5 = sub_14474c9b0(a1);
                                if ((uint32_t)v5 != 6) {
                                    v4 = (uint32_t)v5;
                                    sub_14473ca70(a1, v4);
                                    return;
                                }
                                if (v11 != 0) {
                                    v20 = a1->f0x450_32;
                                L_b51:
                                    v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    v23 = v20 & 0x1ffff;
                                    if (sub_144dd7510(*(uint32_u *)(v22->f0x0_64 + v22->f0x8_32 * v23 + 156)) == 0) {
                                        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                        v25 = (struct s_144743320_44 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v24->f0x0_64 + v23 * v24->f0x8_32 + 156)) + 1616))), 40);
                                        if (v25 == NULL || v25->f0x1f0_8 != 0) {
                                            return;
                                        }
                                        if ((uint8_t)sub_14473dc90(a1) != 0) {
                                            return;
                                        }
                                        v26 = a1->f0x3b8_64;
                                        if (((uint8_t)(((uint32_t)v26 >> 17) & 1) | (uint8_t)sub_14473dd40(v26)) != 0) {
                                            return;
                                        }
                                        a1->f0x3b8_64 = v26 | 0x20000000000;
                                        v4 = 21;
                                        sub_14473ca70(a1, v4);
                                        return;
                                    }
                                }
                            L_b52:
                                if ((a1->f0x760_8 & 1) != 0) {
                                    v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    v28 = a1->f0x450_32 & 0x1ffff;
                                    v29 = (struct s_144743320_39 *)sub_144da10f0(*(uint32_u *)(v27->f0x0_64 + v27->f0x8_32 * v28 + 156));
                                    if (v29 == NULL) {
                                        v30 = NULL;
                                        v31 = NULL;
                                    } else {
                                        v32 = (struct s_144f3ea40_0 *)v29->f0x650_64;
                                        v30 = (struct s_144743320_40 *)sub_144f3ea40(v32, 157);
                                        v31 = (struct s_144743320_41 *)sub_144f3ea40(v32, 2);
                                    }
                                    v33 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    v34 = (struct s_144743320_46 *)sub_144dd7540(*(uint32_u *)(v33->f0x0_64 + v28 * v33->f0x8_32 + 156));
                                    v35 = v30 == NULL;
                                    if (!v35) {
                                        if (sub_140d761f0(v30->f0x140_32) != 0) goto L_b73;
                                    }
                                    if (v31 != NULL) {
                                        if (sub_140d761f0(v31->f0x140_32) != 0) goto L_b73;
                                    }
                                    if (!v35) {
                                        v36 = ((uint64_t)(sub_1411d14d0(v30->f0x140_32)));
                                        if (v34 != NULL && v36 != 0 && (v34->f0x10_8 & 0x20) != 0 && v34->f0x898_64 != 0) {
                                            v5 = sub_14474c9b0(a1);
                                            if ((uint32_t)v5 == 6) {
                                                return;
                                            }
                                            v4 = (uint32_t)v5;
                                            sub_14473ca70(a1, v4);
                                            return;
                                        }
                                    }
                                    if ((uint8_t)sub_14473dd50(a1) != 0) {
                                        a1->f0xca_8 = a1->f0xca_8 | 2;
                                        v4 = 10;
                                        sub_14473ca70(a1, v4);
                                        return;
                                    }
                                }
                            L_b73:
                                v37 = (struct s_14529f360_0 *)sub_144dd79f0(v6->f0x9c_32);
                                if (v37 != NULL) {
                                    if ((uint8_t)sub_1407fb410(v37, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768))) != 0) {
                                        if ((uint8_t)sub_14473dd50(a1) != 0) {
                                            a1->f0xca_8 = a1->f0xca_8 | 2;
                                            v4 = 10;
                                            sub_14473ca70(a1, v4);
                                            return;
                                        }
                                        v5 = sub_14474c9b0(a1);
                                        if ((uint32_t)v5 != 6) {
                                            v4 = (uint32_t)v5;
                                            sub_14473ca70(a1, v4);
                                            return;
                                        }
                                    }
                                }
                                sub_144752d90(a1);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                a1->f0x5a0_f32 = a1->f0x5a0_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                                return;
                            }
                            v4 = 4;
                        } else {
                            v4 = 7;
                        }
                    }
                } else if (local_a9 != 1) {
                    v4 = 16;
                } else {
                    v4 = 15;
                }
                sub_14473ca70(a1, v4);
                return;
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144743940(struct class_14666eff0 *a1)
{
    a1->f0x761_8 = a1->f0x761_8 & 0xfb;
    return;
}

void sub_144743950(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v9, v12, v13, v26, v29, v30, v31, v33;
    struct s_144743950_32 *v2;
    void *v5, *v19, *v22;
    struct s_144743950_33 *v6;
    struct s_14529f360_0 *v7;
    uint128_t v8, v35;
    struct s_145224ba0_1 *v10;
    struct s_144743950_34 *v11;
    uint64_t v14, v20, v21, v34;
    v256_t v15, v16, v17;
    uint16_t v18;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_145224ba0_1 *v27;
    struct s_144743950_35 *v28;
    struct s_144743950_36 *v32;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint8_t local_9b8[21];
    uint8_t local_9a0[492];
    uint8_t local_7a8[385];
    uint64_t local_608;
    uint8_t local_600[28];
    uint8_t local_528[20];
    uint8_t local_508[224];
    uint8_t local_428[144];
    uint8_t local_398[21];
    uint8_t local_380[32];

    v1 = a1->f0x450_32;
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
    local_9e8 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_9e8, &local_9f8);
    v6 = (struct s_144743950_33 *)a1->f0x10_64;
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(v6->f0x9c_32);
    if (v7 != NULL) {
        v8 = local_9f8;
        *(uint32_u *)local_398 = 0x3f000000;
        *(uint64_u *)&local_398[8] = 0x500000000;
        local_9c8 = v8;
        sub_1409c7a60(((struct s_140341340_1 *)(local_398)), 0.5f);
        *(uint32_u *)&local_398[4] = 0x3f000000;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_9b8))->ctor(((struct s_140007b80_0 *)(local_398)), &local_9c8);
        *(uint8_t *)&local_7a8[384] = 1;
        *(uint32_u *)&local_7a8[340] = a1->f0x5cc_32;
        if (a1->f0x728_8 == 1) {
            *(uint32_u *)&local_7a8[340] = *(uint32_u *)&g_14a94b7d4;
        }
        *(uint32_u *)&local_7a8[372] = 0xffffffff;
        *(uint32_u *)&local_7a8[228] = 0x3c23d70a;
        *(uint32_u *)&local_7a8[348] = 0x3f000000;
        *(uint8_t *)&local_600[27] = *(uint8_t *)&local_600[27] | 0x10;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_9b8)), 0xeaad631e);
        v9 = a1->f0x450_32;
        if (v9 == 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_145224ba0_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
        *(ptr_u *)local_528 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_508)));
        *(ptr_u *)local_528 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_508[176] = 0;
        *(uint32_u *)&local_508[180] = 0x3f800000;
        *(uint8_t *)&local_508[192] = 0;
        *(uint64_u *)&local_508[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_508[216] = 0x4234000041a00000;
        *(uint32_u *)&local_528[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_508)));
        v14 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_508[112] = 0;
        *(uint64_u *)&local_508[136] = v14;
        *(uint64_u *)&local_508[120] = 0;
        *(uint32_u *)&local_508[160] = 0xbf800000;
        *(uint32_u *)&local_508[152] = 0;
        *(uint8_t *)&local_508[176] = 0;
        *(uint8_t *)&local_508[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_528)), 1);
        sub_141980e20(((struct class_1466e16d8 *)(local_528)), v10);
        sub_14087ac80(((struct class_1466e16d8 *)(local_528)), 1);
        *(uint32_u *)&local_9a0[488] = *(uint32_u *)&local_528[16];
        sub_140792d60(((struct class_1464029b0 *)(local_7a8)), ((struct s_140792d60_1 *)(local_508)));
        v15 = *(v256_u *)&local_508[132];
        v16 = *(v256_u *)&local_508[176];
        v17 = *(v256_u *)&local_508[192];
        *(v256_u *)&local_7a8[112] = *(v256_u *)&local_508[112];
        *(v256_u *)&local_7a8[132] = v15;
        *(v256_u *)&local_7a8[176] = v16;
        *(v256_u *)&local_7a8[192] = v17;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_9b8)));
        sub_140f20540(v7, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        *(ptr_u *)local_9b8 = (void *)&g_1466e1680;
        v18 = *(uint16_u *)&local_600[18];
        if (v18 != 0) {
            v19 = *(ptr_u *)&local_600[8];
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
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_600));
        if (v24 != NULL) {
            sub_1450cb0e0(v24, local_600);
        }
        *(uint64_u *)local_600 = 0;
        v25 = (struct s_1450cb0e0_0 *)local_608;
        if (v25 != NULL) {
            sub_1450cb0e0(v25, &local_608);
        }
        v6 = (struct s_144743950_33 *)a1->f0x10_64;
    }
    if ((uint8_t)sub_144751d40(a1) == 0) {
        if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(v6))) == 0) {
            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v6, 0, 0)))) != 4) {
                return;
            }
        }
    } else if ((uint8_t)sub_1407d4560(v6->f0x9c_32) == 0) {
        sub_14474dc20(((struct class_1462e6510 *)(a1->f0x10_64)));
    }
    v26 = a1->f0x450_32;
    if (v26 == 0x1ffff) {
        v27 = NULL;
    } else {
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v29 = v26 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v28->f0x30_32) != 0) {
            v27 = NULL;
        } else if ((v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
            v27 = NULL;
        } else {
            v27 = (struct s_145224ba0_1 *)(v29 * v28->f0x8_32 + v28->f0x0_64);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_398)), v27);
    v31 = a1->f0x450_32;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v33 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)(v31 & 0x1ffff) << 2));
        if ((~v33 & v32->f0x30_32) == 0 && (v33 & 0x7fe0000) == (v31 & 0xfffe0000) && v32->f0x0_64 != 0) goto L_b37;
    }
    local_9d8 = local_9f8;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_9b8)), &local_9d8);
    v34 = *(uint64_u *)&local_9b8[13];
    *(uint128_t *)local_398 = *(uint128_t *)local_9b8;
    *(uint64_u *)&local_398[13] = v34;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_380)), ((struct s_1400028d0_0 *)(local_9a0)));
    *(uint64_u *)&local_380[24] = *(uint64_u *)&local_9a0[24];
L_b37:
    sub_145072400(((struct s_1400ff690_0 *)(local_9b8)), ((struct s_1404e9720_34 *)(local_398)));
    v35 = *(uint128_t *)&g_14abb6900;
    *(uint64_u *)&local_9a0[40] = 0;
    *(uint32_u *)&local_9a0[48] = 0;
    *(uint128_t *)&local_9a0[56] = 0;
    *(uint32_u *)&local_9a0[72] = 0;
    *(uint128_u *)&local_9a0[80] = v35;
    *(uint16_u *)&local_9a0[96] = 0;
    *(uint64_u *)&local_9a0[104] = 0x300000002;
    *(uint32_u *)&local_9a0[112] = 0;
    *(uint8_t *)&local_9a0[116] = 0;
    *(uint16_u *)&local_9a0[117] = 257;
    *(uint32_u *)&local_9a0[119] = 0;
    *(uint16_u *)&local_9a0[123] = 0;
    *(uint128_u *)&local_9a0[128] = 0;
    *(uint64_u *)&local_9a0[144] = 0;
    *(uint32_u *)&local_9a0[40] = (uint64_t)((uint8_t)sub_14474d680(a1) ^ 1) * 3;
    *(uint8_t *)&local_9a0[72] = *(uint8_t *)&local_9a0[72] | 0xb;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14040c660(v6, ((struct s_14040c660_1 *)(local_9b8))))), 0);
    return;
}

void sub_144743f20(struct class_14666eff0 *a1)
{
    uint32_t v1, v3;
    struct s_144743f20_32 *v2;
    uint64_t v4;
    struct s_14529f360_0 *v5;
    uint128_t v6, v8, v9, v10;
    struct s_144743f20_34 *v7;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                if ((a1->f0x760_8 & 4) != 0) {
                    sub_14473ca70(a1, 9); return;
                }
                local_79 = 0;
                if ((uint8_t)sub_14474e9f0(a1, &local_79) == 0) {
                    if ((uint8_t)sub_14474fd10(a1) != 0) {
                        return;
                    }
                    if (__builtin_expect(!!((a1->f0x3bc_8 & 1) != 0), 0)) {
                        v4 = 22;
                        sub_14473ca70(a1, v4);
                        return;
                    }
                    v5 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(*(uint32_u *)(a1->f0x10_64 + 156), 22);
                    v6 = ((float (*)(FD_ANYARGS))sub_14474d3e0)(a1, 22);
                    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_68 = *(uint128_t *)(v7->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v7->f0x8_32 + 112);
                    sub_144dc3790(&local_68, &local_48);
                    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
                    sub_144dc3790(&local_78, &local_58);
                    v8 = v_fsub32x4(local_48, local_58);
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= as_f32((uint32_t)v6) * as_f32((uint32_t)v6)) {
                        if (v5 != NULL) {
                            sub_1419f18e0(v5, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)));
                        }
                    } else {
                        if (v5 == NULL) {
                            return;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768))) == 0), 1)) {
                            return;
                        }
                    }
                    v4 = (uint32_t)sub_14474c9b0(a1);
                } else {
                    v4 = 16 - (uint32_t)local_79;
                }
                sub_14473ca70(a1, v4);
                return;
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_1447440f0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v10, v12;
    struct s_1447440f0_32 *v2;
    void *v5, *v6, *v7;
    struct s_1447440f0_33 *v8;
    uint64_t v9, v14;
    uint8_t v11;
    struct s_14529f360_0 *v13;
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[16];
    uint8_t local_508[20];
    uint8_t local_4e8[164];
    uint8_t local_438[144];
    uint8_t local_3a8[33];

    v1 = a1->f0x450_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 112;
    local_528 = *(uint128_t *)v7;
    sub_144dc3790(&local_528, local_3a8);
    *(uint128_t *)(((char *)((void *)a1)) + 1680) = *(uint128_t *)local_3a8;
    a1->f0x50c_32 = 0;
    v8 = (struct s_1447440f0_33 *)a1->f0x10_64;
    v9 = sub_144751d40(a1);
    v10 = v8->f0x9c_32;
    v11 = (uint8_t)sub_1407d4560(v10);
    if (__builtin_expect(!!((((uint8_t)v9 ^ 1) | v11) != 0), 1)) {
        v12 = v10;
    } else {
        sub_14474dc20(((struct class_1462e6510 *)(a1->f0x10_64)));
        v12 = v8->f0x9c_32;
    }
    v13 = (struct s_14529f360_0 *)sub_144dd79f0(v12);
    if (v13 != NULL) {
        *(ptr_u *)local_508 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4e8)));
        *(ptr_u *)local_508 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_508[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4e8)));
        v14 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4e8[112] = 0;
        *(uint64_u *)&local_4e8[136] = v14;
        *(uint64_u *)&local_4e8[120] = 0;
        *(uint32_u *)&local_4e8[160] = 0xbf800000;
        *(uint32_u *)&local_4e8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_508)), ((struct s_1400016d0_33 *)(v6)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_8(((struct s_140003340_34 *)(local_508)), 0xffffffff);
        sub_140f20540(v13, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    }
    if (((uint8_t)v9 | v11) == 0) {
        if ((uint8_t)sub_140fe6160(v8) == 0) {
            return;
        }
    }
    local_538 = *(uint128_t *)v7;
    sub_144dc3790(&local_538, local_518);
    sub_14474d500(((struct s_1442ae990_34 *)(local_3a8)), v6, local_518);
    *(uint8_t *)&local_3a8[32] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(local_3a8))))), 0);
    return;
}

void sub_144744340(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144744340_32 *v2;
    void *v5;
    struct s_144744340_33 *v6;
    uint64_t v7, v8, v9, v12, v13, v14;
    struct s_144744340_34 *v10;
    int32_t v11;
    float v15;
    uint8_t local_19;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_144744340_33 *)a1->f0x10_64;
                    v7 = sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v7 != 0) {
                        if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7 + 288)), 2) != -1), 1)) {
                            return;
                        }
                    }
                    if ((a1->f0x3b9_8 & 0x10) != 0) {
                        v8 = 20;
                    } else {
                        if ((a1->f0x760_8 & 4) == 0) {
                            local_19 = 0;
                            if ((uint8_t)sub_14474e9f0(a1, &local_19) == 0) {
                                if (__builtin_expect(!!((uint8_t)sub_14474fd10(a1) != 0), 0)) {
                                    return;
                                }
                                if (__builtin_expect(!!((uint8_t)sub_14473dd50(a1) == 0), 0)) {
                                    v9 = (uint32_t)sub_14474c9b0(a1);
                                } else if ((uint8_t)sub_144738f60(a1) == 0) {
                                    if ((uint8_t)sub_14474fd70(a1) == 0) {
                                        if ((uint8_t)sub_14474fee0(a1) == 0) {
                                            if (a1->f0xd4_f32 >= *(float_u *)&g_14a94b7f4) {
                                                a1->f0x3bb_8 = a1->f0x3bb_8 | 0x10;
                                            } else if ((uint8_t)sub_14473e400(a1->f0x10_64, a1->f0x450_32) != 0) {
                                                a1->f0x3bb_8 = a1->f0x3bb_8 | 0x10;
                                            }
                                            v10 = (struct s_144744340_34 *)sub_144da10f0(v6->f0x9c_32);
                                            if ((v10->f0x3c0_8 & 8) != 0) {
                                                v11 = v10->f0x3b8_32;
                                                if (v11 >= 1) {
                                                    v12 = 0;
                                                    do {
                                                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v12 << 2) + 850) << 16 == 0x1c30000) {
                                                            return;
                                                        }
                                                        v12 = v12 + 1;
                                                    } while ((uint64_t)v11 != v12);
                                                }
                                            }
                                            v13 = sub_14473ceb0(a1->f0x450_32);
                                            v14 = a1->f0x3b8_64;
                                            if (((uint8_t)(((uint32_t)v14 >> 28) & 1) | (uint8_t)v13) != 1) {
                                                return;
                                            }
                                            if ((uint8_t)sub_144740770(v14) != 0) {
                                                if ((uint8_t)sub_141213650(v6) != 0) {
                                                    if ((uint8_t)sub_14473ecc0(a1->f0x450_32) == 0) {
                                                        v9 = 21;
                                                        sub_14473ca70(a1, v9);
                                                        return;
                                                    }
                                                }
                                                if ((uint8_t)v13 == 0) {
                                                    if ((uint8_t)sub_1447402e0(a1->f0x450_32) == 0) {
                                                        sub_14474fc00(a1);
                                                        goto L_b46;
                                                    }
                                                    v15 = a1->f0xd4_f32;
                                                } else {
                                                    v15 = as_f32(a1->f0x590_32);
                                                }
                                                if (!(v15 > 5.0f)) {
                                                    return;
                                                }
                                                sub_14473c9c0(a1);
                                                return;
                                            }
                                        L_b46:
                                            if ((uint8_t)sub_14474d490(a1) == 0) {
                                                if ((uint8_t)sub_14474ff80(a1) == 0) {
                                                    return;
                                                }
                                                v9 = 21;
                                                sub_14473ca70(a1, v9);
                                                return;
                                            }
                                            sub_1447535e0(a1);
                                            return;
                                        }
                                        v9 = 26;
                                    } else {
                                        v9 = 25;
                                    }
                                } else {
                                    v9 = 23;
                                }
                            } else if (local_19 != 1) {
                                v9 = 16;
                            } else {
                                v9 = 15;
                            }
                            sub_14473ca70(a1, v9);
                            return;
                        }
                        v8 = 9;
                    }
                    sub_14473ca70(a1, v8); return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_1447445f0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v6, v12;
    struct s_1447445f0_32 *v2;
    struct s_1447445f0_33 *v4;
    uint128_t v5, v10;
    bool v7;
    uint64_t v8, v11, v15, v16;
    struct s_14529f360_0 *v9;
    uint16_t v13;
    void *v14, *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint8_t local_8c8[16];
    uint8_t local_8b8[16];
    uint8_t local_8a8[144];
    uint64_t local_818;
    uint8_t local_7a8[824];
    uint64_t local_468;
    uint8_t local_460[36];
    uint8_t local_388[864];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_1447445f0_33 *)a1->f0x10_64;
    a1->f0x760_8 = a1->f0x760_8 | 0x10;
    v5 = sub_14474fb00(a1);
    *(uint32_u *)local_8c8 = v5;
    *(uint64_u *)&local_8c8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_8c8)), v5);
    *(uint32_u *)&local_8c8[4] = 0x3f000000;
    v6 = *(uint32_u *)&g_14abbef40;
    a1->f0x508_32 = v6;
    v7 = (uint8_t)sub_144750d70(*(uint32_u *)(a1->f0x10_64 + 156)) != 0;
    a1->f0x5a4_32 = (uint32_t)sub_145255c10(v4->f0xf8_16, *(uint32_u *)(v7 ? (uint64_t)&g_14a95075c : (uint64_t)&g_14a950764), *(uint32_u *)(v7 ? (uint64_t)&g_14a950760 : (uint64_t)&g_14a950768));
    v8 = a1->f0x3b8_64;
    if (!((v8 >> 13) & 1)) {
        a1->f0x3b8_64 = v8 | 0x2000;
        a1->f0x510_32 = v6;
    }
    v9 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v4->f0x9c_32, 96);
    if (v9 == NULL) {
        return;
    }
    sub_14474d7e0(a1, local_8b8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_818))->ctor(((struct s_140007b80_0 *)(local_8c8)), local_8b8);
    *(uint32_u *)&local_7a8[752] = 0x3f000000;
    ((void (*)(FD_ANYARGS))sub_14474f900)(a1,   &v10);
    *(uint32_u *)&local_7a8[644] = v10;
    v11 = *(uint64_u *)&local_460[24] & 0xffff7ffffbfffbef;
    *(uint8_t *)&local_7a8[653] = 0;
    *(uint32_u *)&local_460[32] = *(uint32_u *)&local_460[32] | 0x11100000;
    *(ptr_u *)&local_7a8[816] = (void *)sub_1411f7dc0;
    *(uint64_u *)&local_460[24] = v11 | 0x800004000010;
    v12 = (uint8_t)sub_144750cd0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x450_32) != 0 ? (uint32_t)0xca5c4602 : 0x3e4e755d;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_818)), v12);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_7a8)), 52, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_7a8)), 53, 1);
    *(uint8_t *)&local_460[35] = *(uint8_t *)&local_460[35] | 2;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(&local_818)));
    sub_140f20540(v9, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    local_818 = (uint64_t)&g_1466e1680;
    v13 = *(uint16_u *)&local_460[18];
    if (v13 != 0) {
        v14 = *(ptr_u *)&local_460[8];
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v17);
            }
            v16 = v16 + 8;
            *(uint64_u *)v17 = 0;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v20 = (struct s_1450cb0e0_0 *)local_468;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_468);
    }
    return;
}

void sub_144744900(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v11, v25, v27, v33, v36, v40;
    struct s_144744900_32 *v2;
    struct s_144744900_33 *v4;
    uint128_t v5, v8, v13, v14, v16, v17, v19, v20, v21, v22, v23, v24, v29, v30, v45, v46, v47;
    struct s_1405bd470_0 *v6;
    uint64_t v7, v32, v35, v39, v41, v43;
    void *v9, *v15;
    struct s_144744900_38 *v10;
    struct s_144744900_39 *v12;
    float v18;
    struct s_144744900_34 *v26;
    struct s_144744900_35 *v28;
    struct s_144744900_36 *v31;
    struct s_144744900_37 *v34;
    int8_t v37, v42;
    bool v38;
    struct s_144744900_40 *v44;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = (struct s_144744900_33 *)a1->f0x10_64;
                    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
                    ((void (*)(FD_ANYARGS))sub_14474f900)(a1,   &v5);
                    v6 = (struct s_1405bd470_0 *)sub_144dd79f0(v4->f0x9c_32);
                    if (__builtin_expect(!!(v6 != NULL), 0)) {
                        v7 = sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156));
                        sub_14474d920(a1);
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
                        v8 = sub_14474fb00(a1);
                        *(uint32_u *)local_158 = v8;
                        *(uint64_u *)&local_158[8] = 0x500000000;
                        sub_1409c7a60(((struct s_140341340_1 *)(local_158)), v8);
                        *(uint32_u *)&local_158[4] = 0x3f000000;
                        sub_140d498f0(v6, ((struct s_14040bfb0_1 *)(local_158)), ((struct class_1461bf888 *)(local_e8)));
                        v9 = ((char *)((void *)a1)) + 768;
                        sub_145dac6e0(v6, v5, ((struct class_1461bf888 *)(v9)));
                        if ((uint8_t)sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                            local_118 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                            sub_144dc3790(&local_118, local_e8);
                            v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v11 = a1->f0x450_32 & 0x1ffff;
                            local_128 = *(uint128_t *)(v10->f0x0_64 + v10->f0x8_32 * v11 + 112);
                            sub_144dc3790(&local_128, local_158);
                            v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v13 = *(uint128_t *)local_158;
                            v14 = *(uint128_t *)local_e8;
                            v15 = (void *)(v11 * v12->f0x8_32 + v12->f0x0_64);
                            if (__builtin_expect(!!((uint8_t)sub_144735a90(v15, v4) != 0), 0)) {
                                v16 = v_fsub32x4(v14, v13);
                                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                v18 = *(float_u *)&g_14a94b7dc;
                                v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                if (!(v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                                    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                                        return;
                                    }
                                    sub_140e5d2f0(v6, &local_f8, ((struct class_1461bf888 *)(v9)));
                                    v20 = v_fsub32x4(local_f8, v14);
                                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                    v24 = (uint128_t)as_u32(*(float_u *)&g_14a94b868 + -1.0f);
                                    local_108 = v_fmuladd32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(rsqrtps(v23), v20), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14);
                                    sub_1405bd470(v6, &local_108, 0, ((struct class_1461bf888 *)(v9)));
                                    return;
                                }
                            }
                            sub_140f204e0(v6);
                            return;
                        }
                        sub_14474f430(a1);
                    }
                    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0) {
                        sub_144738cf0(a1, 0);
                    }
                    v25 = a1->f0x450_32;
                    if (v25 != 0x1ffff) {
                        v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                        v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
                        if ((~v27 & v26->f0x30_32) == 0) {
                            if ((v27 & 0x7fe0000) == (v25 & 0xfffe0000) && v26->f0x0_64 != 0) {
                                v28 = (struct s_144744900_35 *)sub_144d9f7c0(v4->f0x9c_32);
                                if (v28 != NULL) {
                                    sub_141083180(v28->f0x8_64, ((struct s_140008a30_3 *)(local_e8)), ((struct s_140341340_1 *)(((char *)((void *)v28)) + 5264)), v28->f0x1318_32);
                                    v29 = *(uint64_u *)local_e8;
                                    v30 = v_fmul32x4(v29, v29);
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 2.2530012f) {
                                        if ((uint8_t)sub_144735570(a1) == 0) {
                                            v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                            v32 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(v31->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v31->f0x8_32 + 156))));
                                            if (v32 != 0) {
                                                *(ptr_u *)local_e8 = local_158;
                                                *(ptr_u *)&local_e8[8] = (void *)sub_1447530b0;
                                                *(uint64_u *)local_158 = v32;
                                                *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
                                                *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v33 = v4->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_1403e2250(v33) != 0), 1)) {
                        return;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1450e1ac0(v33) != 0), 0)) {
                        return;
                    }
                    if (__builtin_expect(!!((a1->f0x760_8 & 4) == 0), 1)) {
                        v34 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        if ((uint8_t)sub_144750510(*(uint32_u *)(v34->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v34->f0x8_32 + 156)) == 0) goto L_b21;
                    }
                    if ((uint8_t)sub_14473c1a0(a1) == 0) {
                        v35 = 9;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                L_b21:
                    if (__builtin_expect(!!((uint8_t)sub_14474e9f0(a1, 0) != 0), 0)) {
                        v35 = 16;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                    v36 = a1->f0x450_32;
                    v37 = (uint8_t)sub_144740210(v36, a1->f0x584_32);
                    v38 = v37 != 0;
                    if (!v38) {
                        v39 = sub_144dc06c0(a1->f0x510_32);
                        if ((uint32_t)v39 < *(uint32_u *)&g_14a94b8e8) goto L_b38;
                    }
                    if ((uint8_t)sub_14473ecc0(v36) != 0) {
                        v35 = 9;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                    v40 = a1->f0x450_32;
                    if ((uint8_t)sub_14473cdb0(v40) == 0) {
                        v41 = sub_1447358a0(v40, 0);
                        if (((uint8_t)v41 | v37) != 0) {
                            v42 = v41;
                        } else {
                            v42 = (uint8_t)sub_144740130(a1);
                        }
                        v43 = sub_1447530d0(a1);
                        if (__builtin_expect(!!(v42 == 0 && (uint8_t)v43 != 0), 1)) {
                            if (v38) {
                                v35 = 21;
                                sub_14473ca70(a1, v35);
                                return;
                            }
                            if (__builtin_expect(!!((uint8_t)sub_144735570(a1) == 0), 1)) {
                                v35 = 21;
                                sub_14473ca70(a1, v35);
                                return;
                            }
                        }
                    } else {
                        sub_1447530d0(a1);
                    }
                    if ((uint8_t)sub_144750250(a1) != 0) {
                        v35 = 21;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                L_b38:
                    if ((a1->f0x3bc_8 & 1) != 0) {
                        v35 = 22;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144738f60(a1) != 0), 1)) {
                        v35 = 23;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                    if ((uint8_t)sub_14474fd70(a1) != 0) {
                        v35 = 25;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                    if ((uint8_t)sub_14474fee0(a1) != 0) {
                        v35 = 26;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                    if (v6 != NULL) {
                        if ((uint8_t)sub_14473df00(a1) != 0) {
                            local_138 = *(uint128_t *)(a1->f0x10_64 + 112);
                            sub_144dc3790(&local_138, local_e8);
                            v44 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            local_148 = *(uint128_t *)(v44->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v44->f0x8_32 + 112);
                            sub_144dc3790(&local_148, local_158);
                            v45 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)local_158);
                            if ((uint8_t)sub_1407fb410(v6, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768))) == 0) {
                                return;
                            }
                            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > as_f32((uint32_t)v5) * as_f32((uint32_t)v5))) {
                                return;
                            }
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            return;
                        }
                    }
                    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) == 0) {
                        v35 = (uint32_t)sub_14474c9b0(a1);
                        sub_14473ca70(a1, v35);
                        return;
                    }
                    if ((uint8_t)sub_14474cf40(a1) == 0) {
                        v35 = 6;
                        sub_14473ca70(a1, v35);
                        return;
                    }
                    v35 = 4;
                    sub_14473ca70(a1, v35);
                    return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144744fa0(struct class_14666eff0 *a1)
{
    struct s_144744fa0_33 *v1, *v83;
    uint32_t v2, v4, v5, v9, v12, v13, v18, v21, v22, v29, v31, v32, v34, v37, v44, v48, v51, v52, v53,
        v55, v56, v59, v60, v61, v66, v69, v70, v72, v74, v84, v87, v88;
    struct s_144744fa0_34 *v3;
    void *v6, *v33, *v46;
    struct s_144744fa0_35 *v7;
    uint8_t v8, v28, v62, v63, v81;
    struct s_14156dcf0_0 *v10;
    struct s_144744fa0_36 *v11;
    struct s_144744fa0_37 *v14;
    struct s_144744fa0_40 *v15;
    struct s_144744fa0_41 *v16;
    struct s_140a50d20_0 *v17;
    struct s_1450bc1b0_1 *v19;
    struct s_144744fa0_38 *v20;
    struct s_144744fa0_39 *v23;
    struct s_144744fa0_42 *v24;
    struct s_144744fa0_43 *v25;
    struct s_144744fa0_44 *v26;
    struct s_144744fa0_45 *v27;
    struct s_144744fa0_46 *v30;
    struct s_144744fa0_47 *v35;
    float v36;
    struct s_144744fa0_51 *v38;
    uint64_t v39, v40, v41, v42, v45, v57, v64, v73, v76, v77, v79, v89;
    bool v43;
    struct class_14665a4f0 *v47, *v65;
    struct s_145224ba0_1 *v49;
    struct s_144744fa0_54 *v50;
    struct s_144744fa0_48 *v54;
    struct s_144744fa0_49 *v58;
    struct s_145224ba0_1 *v67;
    struct s_144744fa0_50 *v68;
    uint128_t v71;
    struct s_14109b1e0_0 *v75;
    struct s_140f204e0_0 *v78;
    struct s_144744fa0_55 *v80;
    struct s_144744fa0_56 *v82;
    struct s_145224ba0_1 *v85;
    struct s_144744fa0_57 *v86;
    uint32_t local_534;
    uint8_t local_52d[5];
    uint8_t local_528[16];
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[176];

    sub_144738840(a1);
    v1 = (struct s_144744fa0_33 *)a1->f0x10_64;
    v2 = a1->f0x450_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (struct s_144744fa0_35 *)sub_1452a8db0(v1, ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), 0);
                    if (v7 != NULL) {
                        if ((uint8_t)sub_142f50e50(v7->f0xb2a4_32) != 0 && (int32_t)v7->f0xb2a0_32 >= 3) {
                            a1->f0x760_8 = a1->f0x760_8 & 0xf7;
                            v8 = 1;
                            goto L_b13;
                        }
                    }
                    v9 = a1->f0x450_32;
                    if (v9 == 0x1ffff) {
                        v10 = NULL;
                    } else {
                        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v12 = v9 & 0x1ffff;
                        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                        if ((~v13 & v11->f0x30_32) != 0) {
                            v10 = NULL;
                        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                            v10 = NULL;
                        } else {
                            v10 = (struct s_14156dcf0_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                        }
                    }
                    sub_14156dcf0(v10, 3, 0, v1, 0);
                    v8 = 0;
                L_b13:
                    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) == 0) {
                        v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        if ((uint8_t)sub_1414d95b0(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v14->f0x8_32 + v14->f0x0_64))) == 0) {
                            v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            if ((uint8_t)sub_141774260(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v15->f0x8_32 + v15->f0x0_64)), 0) == 0) goto L_b26;
                            v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            if (sub_144dd7510(*(uint32_u *)(v16->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v16->f0x8_32 + 156)) != 0) goto L_b26;
                        }
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
                        v17 = ((struct s_140a50d20_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
                        if (v17 == NULL) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                        } else {
                            v18 = a1->f0x450_32;
                            if (__builtin_expect(!!(v18 == 0x1ffff), 0)) {
                                v19 = NULL;
                            } else {
                                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v21 = v18 & 0x1ffff;
                                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                                if ((~v22 & v20->f0x30_32) != 0) {
                                    v19 = NULL;
                                } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                                    v19 = NULL;
                                } else {
                                    v19 = (struct s_1450bc1b0_1 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                                }
                            }
                            v23 = (struct s_144744fa0_39 *)sub_140a50d20(v17, v19);
                            if (v23 == NULL) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                            } else {
                                v23->f0x268_32 = *(uint32_u *)&g_14a94b8cc + *(uint32_u *)&g_14abbef40;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                            }
                        }
                    L_b26:
                        if (v8 == 0) {
                            v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v25 = (struct s_144744fa0_43 *)sub_144f68b80(*(uint32_u *)(v24->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v24->f0x8_32 + 156));
                            if (__builtin_expect(!!(v25 != NULL && v25->f0x5de1_8 == 0), 0)) {
                                v26 = (struct s_144744fa0_44 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
                                if (v26 != NULL) {
                                    v27 = (struct s_144744fa0_45 *)v26->f0x1888_64;
                                    if (v27 != NULL && v27->f0x2ab0_64 != 0) {
                                        sub_1446a6ff0(v27);
                                        a1->f0x760_8 = a1->f0x760_8 & 0xf7;
                                    }
                                }
                            }
                        }
                    } else {
                        a1->f0x760_8 = a1->f0x760_8 & 0xf7;
                    }
                }
            }
        }
    }
    v28 = a1->f0x760_8;
    if ((v28 & 4) != 0 && a1->f0x758_8 == 1) {
        if (a1->f0x514_32 == 0) {
            v29 = a1->f0x450_32;
            if (v29 != 0x1ffff) {
                v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v31 = v29 & 0x1ffff;
                v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                if ((~v32 & v30->f0x30_32) == 0) {
                    if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                        v33 = (void *)v30->f0x0_64;
                        if (v33 != NULL) {
                            if ((v28 & 8) != 0) {
                                v34 = 0;
                            } else {
                                v35 = (struct s_144744fa0_47 *)sub_144f68b80(*(uint32_u *)(((char *)(v33)) + v31 * v30->f0x8_32 + 156));
                                if (__builtin_expect(!!(v35 == NULL), 1)) {
                                    v36 = *(float_u *)&g_14a923074;
                                } else {
                                    v36 = f32_max_x86(*(float_u *)&g_14a94b890, v35->f0xcca0_f32);
                                }
                                v34 = f32_to_i64_trunc(v36 * 1000.0f);
                            }
                            a1->f0x514_32 = *(uint32_u *)&g_14abbef40;
                            v37 = v34 + *(uint32_u *)&g_14a943768;
                            if (a1->f0x528_32 != v37) {
                                a1->f0x528_32 = v37;
                            }
                            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x758_8 == 0) {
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
                v47 = ((struct class_14665a4f0 *)(((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39));
                if (v38->f0x18_64 != 0) {
                    sub_14004c030(v38, v47);
                }
                local_534 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_534 = 0;
                }
                v48 = a1->f0x450_32;
                if (v48 == 0x1ffff) {
                    v49 = NULL;
                } else {
                    v50 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v51 = v48 & 0x1ffff;
                    v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                    if ((~v52 & v50->f0x30_32) != 0) {
                        v49 = NULL;
                    } else if ((v52 & 0x7fe0000) != (v48 & 0xfffe0000)) {
                        v49 = NULL;
                    } else {
                        v49 = (struct s_145224ba0_1 *)(v51 * v50->f0x8_32 + v50->f0x0_64);
                    }
                }
                ((struct class_14665a4f0 *)(v47))->ctor_2(v49, &local_534);
                *(uint32_u *)(((char *)((void *)v47)) + 2580) = 4;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v47)), 0);
                goto L_b84;
            }
            v39 = v43 ? v39 : v42;
        }
        __trap("bp");
    }
    v53 = a1->f0x450_32;
    if (v53 != 0x1ffff) {
        v54 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v55 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)(v53 & 0x1ffff) << 2));
        if ((~v55 & v54->f0x30_32) == 0) {
            if ((v55 & 0x7fe0000) == (v53 & 0xfffe0000)) {
                if (v54->f0x0_64 != 0 && a1->f0x514_32 != 0) {
                    if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(v1))) != 0) {
                        sub_144738cf0(a1, 77);
                        v56 = a1->f0x450_32;
                        if (__builtin_expect(!!(v56 == 0x1ffff), 0)) {
                            local_518 = *(uint128_t *)112;
                            sub_144dc3790(&local_518, local_528);
                            v57 = 0;
                        } else {
                            v58 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v59 = v56 & 0x1ffff;
                            v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
                            v61 = ~v60 & v58->f0x30_32;
                            local_508 = *(uint128_t *)(v58->f0x0_64 + v58->f0x8_32 * v59 + 112);
                            sub_144dc3790(&local_508, local_528);
                            if (__builtin_expect(!!(v61 != 0), 1)) {
                                v57 = 0;
                            } else if ((v60 & 0x7fe0000) != (v56 & 0xfffe0000)) {
                                v57 = 0;
                            } else {
                                v57 = v59 * v58->f0x8_32 + v58->f0x0_64;
                            }
                        }
                        sub_14474d500(((struct s_1442ae990_34 *)(local_4f8)), ((void *)(v57)), local_528);
                        v62 = (uint8_t)sub_1407d4560(v1->f0x9c_32);
                        if (v62 == 0) {
                            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 1, 0)))) != 4) {
                                sub_140a46e60(((struct s_140a46e60_0 *)(local_398)), v1);
                                sub_140a474c0(local_398, v1);
                                v63 = *(uint8_t *)&local_398[24];
                                *(uint16_u *)local_52d = 0;
                                *(uint8_t *)&local_52d[2] = v63;
                                *(uint16_u *)&local_52d[3] = 257;
                                v64 = ((uint64_t)(sub_1413235f0(v1, 1, local_52d)));
                                if (v64 != 0) {
                                    *(uint128_u *)&local_4d8[8] = *(uint128_u *)(v64 + 32);
                                    *(uint8_t *)&local_4d8[1] = v62;
                                }
                            }
                            v65 = (struct class_14665a4f0 *)sub_14474d530(a1, ((struct s_14474d530_1 *)(local_4f8)));
                        } else {
                            v66 = a1->f0x450_32;
                            if (__builtin_expect(!!(v66 == 0x1ffff), 1)) {
                                v67 = NULL;
                            } else {
                                v68 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v69 = v66 & 0x1ffff;
                                v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
                                if ((~v70 & v68->f0x30_32) != 0) {
                                    v67 = NULL;
                                } else if ((v70 & 0x7fe0000) != (v66 & 0xfffe0000)) {
                                    v67 = NULL;
                                } else {
                                    v67 = (struct s_145224ba0_1 *)(v69 * v68->f0x8_32 + v68->f0x0_64);
                                }
                            }
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_428)), v67);
                            sub_145072400(((struct s_1400ff690_0 *)(local_398)), ((struct s_1404e9720_34 *)(local_428)));
                            v71 = *(uint128_t *)&g_14abb6900;
                            *(uint64_u *)&local_398[64] = 0;
                            *(uint32_u *)&local_398[72] = 0;
                            *(uint32_u *)&local_398[96] = 0;
                            *(uint128_t *)&local_398[80] = 0;
                            *(uint128_u *)&local_398[104] = v71;
                            *(uint16_u *)&local_398[120] = 0;
                            *(uint64_u *)&local_398[128] = 0x300000002;
                            *(uint32_u *)&local_398[136] = 0;
                            *(uint8_t *)&local_398[140] = 0;
                            *(uint16_u *)&local_398[141] = 257;
                            *(uint32_u *)&local_398[143] = 0;
                            *(uint16_u *)&local_398[147] = 0;
                            *(uint128_u *)&local_398[152] = 0;
                            *(uint64_u *)&local_398[168] = 0;
                            *(uint32_u *)&local_398[64] = (uint64_t)((uint8_t)sub_14474d680(a1) ^ 1) * 3;
                            *(uint8_t *)&local_398[96] = *(uint8_t *)&local_398[96] | 7;
                            v65 = (struct class_14665a4f0 *)sub_14040c660(v1, ((struct s_14040c660_1 *)(local_398)));
                        }
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v65)), 0);
                    }
                }
            }
        }
    }
L_b84:
    v72 = v1->f0x9c_32;
    v73 = sub_14526f780(v72);
    if (v73 == 0) {
        v74 = v72;
    } else {
        v75 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v73)));
        v76 = *(uint64_u *)&g_146df5b88;
        v77 = (uint64_t)(uint32_t)v76 * 0x5cdcfaa7 + (v76 >> 32);
        *(uint64_u *)&g_146df5b88 = v77;
        sub_14109b1c0(v75, 64, 0, f32_to_i32_trunc((float)(int32_t)((uint32_t)v77 & 0x7fff) * 0.061035156f) + 3000, 5);
        v74 = v1->f0x9c_32;
    }
    v78 = (struct s_140f204e0_0 *)sub_144dd79f0(v74);
    if (v78 == NULL) {
        return;
    }
    v79 = sub_14526f780(v74);
    if (v79 == 0) {
        sub_140f204e0(v78);
        return;
    }
    v80 = (struct s_144744fa0_55 *)sub_145451dc0(((void *)(v79)));
    v81 = v80->f0x450_8;
    if ((v81 & 0x10) != 0) {
        v82 = (struct s_144744fa0_56 *)((v81 & 8) == 0 ? (uint64_t)v80 + 584 : 0);
    } else {
        v82 = (struct s_144744fa0_56 *)sub_140a404f0(v80->f0x344_32);
    }
    if (v82 == NULL) {
        sub_140f204e0(v78);
        return;
    }
    if (!(*(float_u *)&g_14a94b8a8 > a1->f0xd8_f32) || (v82->f0x43_8 & 0x40) == 0) {
        sub_140f204e0(v78);
        return;
    }
    v83 = (struct s_144744fa0_33 *)a1->f0x10_64;
    *(uint8_t *)local_398 = 0;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 1160)), ((uint64_t)(local_398)), 0xadd6749b, v83);
    *(uint8_t *)local_398 = 1;
    sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x2fc0b33, local_398, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    v84 = a1->f0x450_32;
    if (v84 == 0x1ffff) {
        v85 = NULL;
    } else {
        v86 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v87 = v84 & 0x1ffff;
        v88 = *(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2));
        if ((~v88 & v86->f0x30_32) != 0) {
            v85 = NULL;
        } else if ((v88 & 0x7fe0000) != (v84 & 0xfffe0000)) {
            v85 = NULL;
        } else {
            v85 = (struct s_145224ba0_1 *)(v87 * v86->f0x8_32 + v86->f0x0_64);
        }
    }
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
    v89 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4d8[112] = 0;
    *(uint64_u *)&local_4d8[136] = v89;
    *(uint64_u *)&local_4d8[120] = 0;
    *(uint32_u *)&local_4d8[160] = 0xbf800000;
    *(uint32_u *)&local_4d8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_4f8)), v85);
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
    sub_140f20540(v78, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    return;
}

void sub_144745a00(struct class_14666eff0 *a1, uint128_t a2)
{
    struct s_144745a00_33 *v1;
    uint64_t v2;
    struct s_140ee3890_0 *v3;
    uint32_t v4, v6, v7;
    struct s_144745a00_36 *v5;
    void *v8;
    struct s_144745a00_37 *v9;
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144745a00_33 *)a1->f0x10_64;
    v2 = sub_14526f780(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_140ee3890_0 *)sub_145451dc0(((void *)(v2)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = __clobbered_xmm1;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint128_t *)local_38 = 0;
        }
        sub_140ee3890(v3, local_38);
        if ((*(uint8_t *)&local_38[3] & 0x40) == 0 && (a1->f0x3ba_8 & 0x10) != 0) {
            sub_14109b1c0(v3, 30, 0, f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v1->f0xf8_16, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a94b8e4, insert128(a2, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a94b8e0), 0, 32)))), 5);
        }
    }
    if (a1->f0x514_32 != 0) {
        sub_144738810(a1, 0);
        if (*(uint32_u *)&g_14a943768 < a1->f0x528_32) {
            sub_144ecf9b0(); return;
        }
        sub_14473d640(a1, 0);
        if (a1->f0x528_32 != 0) {
            a1->f0x528_32 = 0;
        }
    }
    v4 = a1->f0x450_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v9 = (struct s_144745a00_37 *)sub_1452a8db0(v1, ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32)), 0);
                    if (v9 != NULL) {
                        if ((uint8_t)sub_142f50e50(v9->f0xb2a4_32) != 0 && (int32_t)v9->f0xb2a0_32 > 2) {
                            sub_144ecf9b0(); return;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x758_8 == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144738e60(a1) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_14473ca70(a1, 27);
    sub_144ecf9b0(); return;
}

void sub_144745be0(struct class_14666eff0 *a1)
{
    struct s_144745be0_32 *v1;
    uint32_t v2, v12;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v13;
    struct s_144745be0_33 *v6;
    bool v11;
    void *v14, *v15;
    uint8_t local_3d8[652];

    v1 = (struct s_144745be0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_1450ab0d0(v2)));
    v4 = ((uint64_t)(sub_1450e1520(v2)));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v4 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    }
    sub_14166aa10(v1);
    v5 = ((uint64_t)(sub_1406d91d0(((struct s_140007210_32 *)(v3 + 400)), a1->f0x54c_32)));
    if (v4 != 0) {
        if (v5 != 0) {
            if (a1->f0x54c_32 != 0) {
                *(uint64_u *)local_3d8 = 0x300000002;
                *(uint32_u *)&local_3d8[8] = 0;
                *(uint8_t *)&local_3d8[12] = 0;
                *(uint16_u *)&local_3d8[13] = 257;
                *(uint32_u *)&local_3d8[15] = 0;
                *(uint16_u *)&local_3d8[19] = 0;
                *(uint128_u *)&local_3d8[24] = 0;
                *(uint64_u *)&local_3d8[40] = 0;
                sub_140a4ab00(((void *)(v4 + 16)), ((void *)(v5 + 32)), 0, ((struct s_140532b80_3 *)(local_3d8)));
                a1->f0x54c_32 = 0;
                goto L_144745cfc;
            }
        }
        *(uint32_u *)&local_3d8[8] = 0;
        *(uint8_t *)&local_3d8[12] = 0;
        *(uint16_u *)&local_3d8[13] = 257;
        *(uint64_u *)local_3d8 = 0x300000000;
        *(uint32_u *)&local_3d8[15] = 0;
        *(uint16_u *)&local_3d8[19] = 0;
        *(uint128_u *)&local_3d8[24] = 0;
        *(uint64_u *)&local_3d8[40] = 0;
        sub_141463af0(((void *)(v4 + 16)), 1, ((struct s_1405332f0_3 *)(local_3d8)));
    }
L_144745cfc:
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3d8))->ctor();
    if (*(uint8_t *)&local_3d8[624] == 0) {
        *(uint8_t *)&local_3d8[624] = 1;
    }
    if (*(uint32_u *)&local_3d8[648] != 3) {
        *(uint32_u *)&local_3d8[648] = 3;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v15))->ctor(((struct s_141416500_1 *)(local_3d8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_144745e20(struct class_14666eff0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 18) != 0) {
        v1 = a1->f0x578_32;
        if (v1 == -1) {
            v2 = sub_14474c9b0(a1);
            sub_14473ca70(a1, (uint32_t)v2); return;
        }
        sub_14473ca70(a1, v1);
        a1->f0x578_32 = 0xffffffff;
    }
    return;
}

void sub_144745e70(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144745e70_32 *v2;
    void *v5;
    uint128_t v6, v7, v8, v9, v10;
    float v11;
    bool v12;
    uint8_t local_2b0[24];
    uint8_t local_298[21];
    uint8_t local_280[88];
    uint8_t local_228[208];
    uint8_t local_148[21];
    uint8_t local_130[96];

    sub_145071840(((struct s_1400ff690_0 *)(local_298)));
    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_145224ba0(((struct s_1401013c0_1 *)(local_298)), ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0);
                }
            }
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    sub_1443c0080(((struct s_140005030_32 *)(local_2b0)), 1, 0);
    v7 = *(uint64_u *)&local_2b0[16];
    v6 = *(uint128_u *)local_2b0;
    v8 = *(uint64_u *)&local_228[200];
    *(uint64_u *)&local_280[80] = *(uint64_u *)&local_2b0[16];
    *(uint128_u *)&local_280[64] = v6;
    if (((v7 ^ v8) | (v6 ^ *(uint128_u *)&local_228[184])) != 0) {
        v9 = *(uint128_u *)local_2b0;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_2b0[16];
        *(uint128_u *)&local_228[184] = v9;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_298))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_298)), ((struct s_1401013c0_1 *)(local_148)), 1.1920929e-7f) == 0) {
            v10 = *(uint128_t *)local_298;
            *(uint64_u *)&local_148[13] = *(uint64_u *)&local_298[13];
            *(uint128_t *)local_148 = v10;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_130)), ((struct s_1400028d0_0 *)(local_280)));
            *(uint64_u *)&local_130[24] = *(uint64_u *)&local_280[24];
        }
        v11 = *(float_u *)&local_130[88];
        v12 = f32_unordered(v11, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v11, 0.0f) || v12 || *(uint32_u *)&local_130[92] != 3), 0)) {
            *(uint64_u *)&local_130[88] = 0x300000000;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_144746020(struct class_14666eff0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14473ca70(a1, 0);
    }
    sub_144ecf9b0(); return;
}

void sub_144746060(struct class_14666eff0 *a1)
{
    struct s_144746060_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v14, v15;
    void *v9, *v10;
    struct s_145224ba0_1 *v12;
    struct s_144746060_33 *v13;
    uint128_t local_68;
    uint8_t local_58[64];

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
            local_68 = 0;
            v11 = a1->f0x450_32;
            if (v11 == 0x1ffff) {
                v12 = NULL;
            } else {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = NULL;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = NULL;
                } else {
                    v12 = (struct s_145224ba0_1 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
                }
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v12);
            ((struct class_1463bed10 *)((struct class_1463bed10 *)v10))->ctor_2(((struct s_14048a690_39 *)(local_58)), &local_68);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144746170(struct class_14666eff0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x760_8 & 4) != 0) {
        v1 = 9;
    } else {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 12;
    }
    sub_14473ca70(a1, v1);
    sub_144ecf9b0(); return;
}

void sub_1447461c0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v10, v15, v16, v17, v20;
    struct s_1447461c0_33 *v2;
    void *v5;
    struct s_1447461c0_34 *v6;
    struct s_1447461c0_35 *v7, *v11;
    uint64_t v8, v12, v14;
    int32_t v9;
    struct s_1447461c0_38 *v13;
    uint8_t v18;
    struct s_1447461c0_37 *v19;
    uint128_t v21, v22;
    uint8_t local_250[24];
    uint8_t local_238[208];

    v1 = a1->f0x450_32;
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
    v6 = (struct s_1447461c0_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156));
    if (v6 == NULL) {
        return;
    }
    if ((v6->f0x11_8 & 8) == 0) {
        return;
    }
    v7 = (struct s_1447461c0_35 *)v6->f0x8e8_64;
    if (v7 == NULL) {
        return;
    }
    v8 = sub_144eb3780(v7->f0x9c_32);
    if (v8 == 0) {
        return;
    }
    v9 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v8 + 64)), ((char *)(v5)) + v3 * v2->f0x8_32);
    if (v9 < 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v10 = *(uint32_u *)&local_238[64];
    v11 = (struct s_1447461c0_35 *)v6->f0x8e8_64;
    v12 = (uint64_t)v10 & 0x1ffff;
    if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (((v10 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
        }
    } else {
        v14 = 0;
    }
    if (__builtin_expect(!!(v14 != (uint64_t)v11), 0)) {
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v17 = 0x1ffff;
        } else {
            v18 = v11->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)v11 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_238[64] = v17;
    }
    if (*(uint32_u *)&local_238[112] != 6) {
        *(uint32_u *)&local_238[112] = 6;
    }
    if (*(uint32_u *)&local_238[136] != (uint32_t)v9) {
        *(uint32_u *)&local_238[136] = v9;
    }
    *(uint32_u *)local_250 = 2052;
    v21 = *(uint64_u *)&local_238[200];
    *(uint32_u *)&local_250[20] = 0;
    *(uint128_u *)&local_250[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v21) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v22 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v22;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    return;
}

void sub_144746450(struct class_14666eff0 *a1)
{
    uint64_t v1;

    if ((a1->f0x760_8 & 4) != 0) {
        v1 = 9;
    } else {
        v1 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_14474cbe0)(a1, 9)   | 6;
    }
    sub_14473ca70(a1, v1); return;
}

void sub_144746480(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v17, v26, v29, v30;
    struct s_144746480_32 *v2;
    struct s_144746480_33 *v4;
    uint64_t v5, v15, v20, v21, v27;
    struct s_14529f360_0 *v6;
    uint128_t v8;
    struct s_145302dc0_1 *v10;
    struct s_144746480_35 *v11;
    struct s_144746480_36 *v16;
    uint16_t v18;
    void *v19, *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_144746480_37 *v28;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[16];
    uint64_t local_8c8;
    uint8_t local_858[756];
    uint64_t local_518;
    uint8_t local_510[36];
    uint8_t local_430[144];
    uint8_t local_3a0[864];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_144746480_33 *)a1->f0x10_64;
    v5 = sub_144fa1860(v4->f0x9c_32) + 3650;
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xef;
    a1->f0x3b8_64 = (a1->f0x3b8_64 & 0xfffffffffffbfffe) + 1;
    a1->f0x760_8 = a1->f0x760_8 | 0x10;
    a1->f0x508_32 = *(uint32_u *)&g_14abbef40;
    local_8f8 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v2->f0x8_32 + 112);
    sub_144dc3790(&local_8f8, &local_918);
    *(uint128_t *)(((char *)((void *)a1)) + 1568) = local_918;
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(v4->f0x9c_32);
    if (v6 != NULL) {
        v7 = a1->f0x5b0_32;
        *(uint32_u *)local_8d8 = v7;
        *(uint64_u *)&local_8d8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_8d8)), v7);
        v8 = local_918;
        *(uint32_u *)&local_8d8[4] = 0x3f000000;
        local_8e8 = v8;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8c8))->ctor(((struct s_140007b80_0 *)(local_8d8)), &local_8e8);
        *(uint32_u *)&local_858[752] = 0x3f000000;
        v9 = a1->f0x450_32;
        if (v9 == 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_145302dc0_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
        sub_145302dc0(local_510, v10);
        v14 = *(uint32_u *)&local_510[32];
        v15 = *(uint64_u *)&local_510[24] & 0xffff7ffffbfffbef;
        *(uint32_u *)&local_510[32] = v14 | 0x100000;
        *(uint8_t *)&local_858[653] = 0;
        *(uint64_u *)&local_510[24] = v15 | 0x800004000010;
        v16 = (struct s_144746480_36 *)sub_144dd7540(v4->f0x9c_32);
        if (v16 != NULL && (v16->f0x10_8 & 0x20) != 0 && v16->f0x898_64 != 0) {
            *(uint32_u *)&local_858[644] = *(uint32_u *)&g_14a94b7e4;
            *(uint32_u *)&local_510[32] = v14 & 0xffefffff;
        }
        v17 = (uint8_t)sub_144750cd0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x450_32) != 0 ? (uint32_t)0xca5c4602 : 0x3e4e755d;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_8c8)), v17);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_858)), 52, 1);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_858)), 53, 1);
        *(uint8_t *)&local_510[35] = *(uint8_t *)&local_510[35] | 2;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->ctor(((struct s_1403f7a80_1 *)(&local_8c8)));
        sub_140f20540(v6, ((struct class_1461bf888 *)(local_430)), ((struct class_14641c458 *)(local_3a0)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_430)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->dtor();
        local_8c8 = (uint64_t)&g_1466e1680;
        v18 = *(uint16_u *)&local_510[18];
        if (v18 != 0) {
            v19 = *(ptr_u *)&local_510[8];
            v20 = (uint32_t)v18 << 3;
            v21 = 0;
            do {
                v22 = ((char *)(v19)) + v21;
                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    sub_1450cb0e0(v23, v22);
                }
                v21 = v21 + 8;
                *(uint64_u *)v22 = 0;
            } while (v20 != v21);
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
        }
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
        if (v24 != NULL) {
            sub_1450cb0e0(v24, local_510);
        }
        *(uint64_u *)local_510 = 0;
        v25 = (struct s_1450cb0e0_0 *)local_518;
        if (v25 != NULL) {
            sub_1450cb0e0(v25, &local_518);
        }
    }
    if ((uint8_t)sub_140fe6160(v4) == 0) {
        if ((uint8_t)sub_1407d4560(v4->f0x9c_32) == 0) {
            sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 288)));
            return;
        }
    }
    local_908 = local_918;
    v26 = a1->f0x450_32;
    if (v26 == 0x1ffff) {
        v27 = 0;
    } else {
        v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v29 = v26 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v28->f0x30_32) != 0) {
            v27 = 0;
        } else if ((v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
            v27 = 0;
        } else {
            v27 = v29 * v28->f0x8_32 + v28->f0x0_64;
        }
    }
    sub_14474d500(((struct s_1442ae990_34 *)(&local_8c8)), ((void *)(v27)), &local_908);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(&local_8c8))))), 0);
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 288)));
    return;
}

void sub_1447468c0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v8, v15, v21, v25, v27, v29, v30, v32, v34, v36, v37, v45, v46, v61, v64, v67,
        v68, v72;
    struct s_1447468c0_33 *v2;
    void *v5, *v28, *v31, *v35, *v38, *v39, *v40, *v71, *v73, *v75, *v81;
    struct s_1447468c0_34 *v6;
    uint64_t v7, v12, v14, v18, v33, v42, v69, v74, v76, v77;
    uint8_t v9, v11, v23, v41;
    struct s_1447468c0_35 *v10;
    bool v13, v20;
    struct s_1447468c0_36 *v16;
    int32_t v17;
    struct s_1405bd470_0 *v19;
    struct s_1447468c0_38 *v22;
    struct s_1447468c0_39 *v24;
    struct s_1447468c0_40 *v26;
    struct s_1451d0260_0 *v43;
    struct s_1447468c0_41 *v44;
    struct s_1447468c0_42 *v47;
    uint128_t v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v60, v63;
    struct s_1447468c0_43 *v55;
    float v59, v62;
    struct s_140a51600_1 *v65;
    struct s_1447468c0_45 *v66;
    struct s_1452e2b10_0 *v70;
    struct s_1452e2b10_0 *v78;
    struct s_1447468c0_46 *v79;
    struct s_1447468c0_37 *v80;
    uint8_t local_379;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[16];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[305];
    uint8_t local_198[269];

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1447468c0_34 *)a1->f0x10_64;
                    v7 = v3 * v2->f0x8_32;
                    v8 = v6->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_1403e2250(v8) != 0), 0)) {
                        v9 = 1;
                    } else {
                        v9 = (uint8_t)sub_1450e1ac0(v8);
                    }
                    v10 = (struct s_1447468c0_35 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v7 + 156));
                    if (__builtin_expect(!!(v10 == NULL), 0)) {
                        v11 = 0;
                    } else {
                        v11 = (v10->f0x898_64 != 0) & (v10->f0x10_8 >> 5);
                    }
                    v12 = sub_14473c1a0(a1);
                    v13 = (a1->f0x760_8 & 4) == 0;
                    if (__builtin_expect(!!((uint8_t)v12 == 0 && (v13 | v9) == 0), 1)) {
                        sub_144752100(a1, 9, 1); return;
                    }
                    if ((uint8_t)sub_14473cdb0(a1->f0x450_32) != 0) {
                        v14 = 6;
                        sub_14473ca70(a1, v14); return;
                    }
                    v15 = *(uint32_u *)(a1->f0x10_64 + 156);
                    v16 = (struct s_1447468c0_36 *)sub_144da10f0(v15);
                    if ((v16->f0x3c0_8 & 8) != 0) {
                        v17 = v16->f0x3b8_32;
                        if (v17 >= 1) {
                            v18 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v16)) + (v18 << 2) + 850) << 16 != 0x1c30000) goto continue_144746ab3;
                                if ((a1->f0x3b9_8 & 0x10) == 0) {
                                    v14 = 6;
                                    sub_14473ca70(a1, v14); return;
                                }
                                v14 = 20;
                                sub_14473ca70(a1, v14); return;
                            continue_144746ab3:
                                v18 = v18 + 1;
                            } while ((uint64_t)v17 != v18);
                        }
                    }
                    v19 = (struct s_1405bd470_0 *)sub_144dd79f0(v15);
                    v20 = v19 == NULL;
                    if (!v20) {
                        if ((uint8_t)sub_1407fb410(v19, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768))) != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_1447502b0(a1) != 0), 1)) {
                                v14 = 18;
                                sub_14473ca70(a1, v14); return;
                            }
                            if (__builtin_expect(!!((a1->f0x762_8 & 1) != 0), 1)) {
                                v14 = 16;
                                sub_14473ca70(a1, v14); return;
                            }
                            if (a1->f0x4c0_32 != 3) {
                                v14 = 6;
                                sub_14473ca70(a1, v14); return;
                            }
                        }
                    }
                    if ((a1->f0x3ba_8 & 2) != 0) {
                        if ((uint8_t)sub_141213650(v6) != 0) {
                            if ((uint8_t)sub_14473ecc0(a1->f0x450_32) == 0) {
                                v14 = 21;
                                sub_14473ca70(a1, v14); return;
                            }
                        }
                        sub_14474fc00(a1);
                        sub_144752100(a1, 9, 1); return;
                    }
                    if (v9 == 0) {
                        v21 = v6->f0x9c_32;
                        v22 = (struct s_1447468c0_38 *)sub_144edb7b0(v21);
                        if (v22 == NULL) {
                            v23 = 0;
                        } else {
                            v24 = (struct s_1447468c0_39 *)v22->f0x1888_64;
                            if (v24 == NULL) {
                                v23 = 0;
                            } else {
                                v25 = v24->f0x2ae0_32;
                                if (v25 == 0x1ffff) {
                                    v23 = 0;
                                } else {
                                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v27 = v25 & 0x1ffff;
                                    v28 = (void *)v26->f0x28_64;
                                    v29 = v26->f0x30_32;
                                    v30 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v27 << 2));
                                    if ((~v30 & v29) != 0) {
                                        v23 = 0;
                                    } else if ((v30 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                                        v23 = 0;
                                    } else {
                                        v31 = (void *)v26->f0x0_64;
                                        if (v31 == NULL) {
                                            v23 = 0;
                                        } else {
                                            v32 = v26->f0x8_32;
                                            v33 = v27 * v32 + (uint64_t)v31;
                                            if (__builtin_expect(!!(v33 == (uint64_t)v6), 0)) {
                                                v23 = 0;
                                            } else {
                                                v34 = a1->f0x450_32;
                                                if (__builtin_expect(!!(v34 == 0x1ffff), 1)) {
                                                    v35 = NULL;
                                                    v23 = (uint8_t)sub_144750df0(*(uint32_u *)(v33 + 156), v35);
                                                } else {
                                                    v36 = v34 & 0x1ffff;
                                                    v37 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v36 << 2));
                                                    if ((~v37 & v29) != 0) {
                                                        v38 = NULL;
                                                        v23 = (uint8_t)sub_144750df0(*(uint32_u *)(v33 + 156), v38);
                                                    } else if ((v37 & 0x7fe0000) != (v34 & 0xfffe0000)) {
                                                        v39 = NULL;
                                                        v23 = (uint8_t)sub_144750df0(*(uint32_u *)(v33 + 156), v39);
                                                    } else {
                                                        v40 = ((char *)(v31)) + v32 * v36;
                                                        v23 = (uint8_t)sub_144750df0(*(uint32_u *)(v33 + 156), v40);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v41 = 1;
                        if ((uint8_t)sub_1451540e0(v21, 1) == 0) {
                            if ((uint8_t)sub_145269790(v21) == 0) {
                                v41 = (uint8_t)sub_14474d490(a1);
                            }
                        }
                        if (v23 == 0) {
                            if (((uint8_t)v12 | v41) == 0) {
                                if ((uint8_t)sub_144751b40(a1) == 0) goto L_b56;
                            }
                            local_379 = 0;
                            if (__builtin_expect(!!((uint8_t)sub_14474e9f0(a1, &local_379) == 0), 1)) {
                                if ((uint8_t)sub_14474fd10(a1) != 0) {
                                    return;
                                }
                            }
                            if ((a1->f0x3bc_8 & 1) != 0) {
                                v42 = 22;
                                sub_14473ca70(a1, v42);
                                return;
                            }
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14474fd70)(a1, 22)   != 0) {
                                v42 = 25;
                                sub_14473ca70(a1, v42);
                                return;
                            }
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14474fee0)(a1, 25)   != 0) {
                                v42 = 26;
                                sub_14473ca70(a1, v42);
                                return;
                            }
                            v43 = (struct s_1451d0260_0 *)((void * (*)(FD_ANYARGS))sub_145311f50)(v6->f0x9c_32, 26);
                            if (v43 == NULL) goto L_b33;
                            v44 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                            v45 = a1->f0x450_32;
                            v46 = v45 & 0x1ffff;
                            if ((uint8_t)sub_140849e20(v43, ((void *)(v44->f0x8_32 * v46 + v44->f0x0_64))) == 0) goto L_b33;
                            v47 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            local_338 = *(uint128_t *)(v47->f0x0_64 + v47->f0x8_32 * v46 + 112);
                            sub_144dc3790(&local_338, &local_2f8);
                            v48 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                            local_348 = v48;
                            sub_144dc3790(&local_348, &local_308);
                            v49 = v_fsub32x4(local_308, local_2f8);
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                            if (v11 == 0) {
                                v53 = *(uint32_u *)&g_14a94b7d8;
                                v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                                if ((uint8_t)sub_14473ef20(v45) == 0) {
                                    local_358 = v48;
                                    sub_144dc3790(&local_358, local_2e8);
                                    v55 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    local_368 = *(uint128_t *)(v55->f0x0_64 + v46 * v55->f0x8_32 + 112);
                                    sub_144dc3790(&local_368, &local_318);
                                    v56 = v_fsub32x4(*(uint128_t *)local_2e8, local_318);
                                    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                    if (__builtin_expect(!!(*(int32_u *)&g_149e440b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                        sub_1455db8cc(&g_149e440b8);
                                        if (*(uint32_u *)&g_149e440b8 == -1) {
                                            *(float_u *)&g_149e440b4 = *(float_u *)&g_14a94b7d8 + 0.5f;
                                            sub_1455db934(&g_149e440b8);
                                        }
                                    }
                                    v59 = *(float_u *)&g_149e440b4;
                                    if (v59 * v59 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))) {
                                        a1->f0x3bc_8 = a1->f0x3bc_8 | 0x20;
                                    }
                                }
                            } else {
                                v60 = *(uint32_u *)&g_14a94b7e4;
                                v54 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                            }
                            if ((v_fcmp_uge32x4(v52, v_fmul32x4(v54, v54)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v61 = a1->f0x148_32;
                                if ((uint8_t)sub_1414bfbe0(v61, ((void *)(a1->f0x150_64))) == 0) {
                                    if (v11 != 0) goto L_b101;
                                    v62 = f32_max_x86(*(float_u *)&g_14a94b7d8, *(float_u *)&g_14a94b7e0);
                                    v63 = (uint128_t)as_u32(v62 * v62);
                                    if ((v_fcmp_uge32x4(v52, v_shuffle32x4(v63, v63, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b101;
                                    if (v61 == 1) {
                                        if ((uint8_t)sub_1447529b0(a1) == 0) goto L_b101;
                                    }
                                    v64 = a1->f0x450_32;
                                    if (v64 == 0x1ffff) {
                                        v65 = NULL;
                                    } else {
                                        v66 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                        v67 = v64 & 0x1ffff;
                                        v68 = *(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2));
                                        if ((~v68 & v66->f0x30_32) != 0) {
                                            v65 = NULL;
                                        } else if ((v68 & 0x7fe0000) != (v64 & 0xfffe0000)) {
                                            v65 = NULL;
                                        } else {
                                            v65 = (struct s_140a51600_1 *)(v67 * v66->f0x8_32 + v66->f0x0_64);
                                        }
                                    }
                                    *(uint32_u *)&local_198[40] = 0;
                                    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
                                    *(ptr_u *)local_198 = (void *)&g_1466e4b68;
                                    *(v256_u *)&local_198[48] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_198[64] = v256(0, 0, 0, 0);
                                    *(uint32_u *)&local_198[96] = 0x1ffff;
                                    *(uint128_u *)&local_198[100] = 0;
                                    *(uint128_u *)&local_198[112] = 0;
                                    *(uint32_u *)&local_198[128] = 0xffffff;
                                    *(uint8_t *)&local_198[268] = 0;
                                    *(uint128_u *)&local_198[136] = 0;
                                    *(uint32_u *)&local_198[152] = 0;
                                    *(uint128_t *)&local_198[160] = 0;
                                    *(uint8_t *)&local_198[176] = 0;
                                    *(uint128_u *)&local_198[184] = 0;
                                    *(uint8_t *)&local_198[200] = 0;
                                    *(uint32_u *)&local_198[224] = 0;
                                    *(uint128_t *)&local_198[208] = 0;
                                    *(uint128_t *)&local_198[240] = 0;
                                    *(uint64_u *)&local_198[256] = 0;
                                    sub_144fdb460(((struct s_1400028d0_0 *)(local_198)));
                                    sub_140a51600(((struct class_1466e4b68 *)(local_198)), v65);
                                    sub_141a71a10(((struct s_141a71a10_0 *)(local_2e8)), v6, ((struct s_1400028d0_0 *)(local_198)));
                                    v69 = *(uint64_u *)&local_198[256];
                                    if (__builtin_expect(!!(v69 != 0), 0)) {
                                        sub_144d9c130(v69);
                                    }
                                    v70 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[240]));
                                    if (v70 != NULL) {
                                        sub_1452e2b10(v70, *(uint16_u *)&local_198[232]);
                                    }
                                    *(uint8_t *)&local_2e8[304] = *(uint8_t *)&local_2e8[304] | 8;
                                    v71 = ((char *)((void *)a1)) + 288;
                                    if ((uint8_t)sub_14473ebd0(a1) == 0) {
                                        if ((uint8_t)sub_144752850(a1) == 0) {
                                            v72 = 0x5ac5ee48;
                                        } else {
                                            v73 = (void *)&g_14666f42c;
                                            v74 = 0x1000000000;
                                            v72 = *(uint32_u *)v73;
                                            a1->f0x3b8_64 = a1->f0x3b8_64 | v74;
                                        }
                                    } else {
                                        v75 = (void *)&g_14666f428;
                                        v76 = 0x4000000;
                                        v72 = *(uint32_u *)v75;
                                        a1->f0x3b8_64 = a1->f0x3b8_64 | v76;
                                    }
                                    sub_1416287d0(((struct class_1465b4690 *)(v71)));
                                    sub_140a51a00(((struct s_140a51a00_0 *)(v71)), local_2e8, v72);
                                    *(ptr_u *)&local_2e8[16] = (void *)&g_1466e4b68;
                                    *(uint32_u *)&local_2e8[268] = 0;
                                    v77 = *(uint64_u *)&local_2e8[272];
                                    if (v77 != 0) {
                                        sub_144d9c130(v77);
                                    }
                                    *(uint32_u *)&local_2e8[264] = 0;
                                    *(uint64_u *)&local_2e8[272] = 0;
                                    v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2e8[256]));
                                    if (v78 == NULL) goto L_b101;
                                    sub_1452e2b10(v78, *(uint16_u *)&local_2e8[248]);
                                    goto L_b101;
                                }
                            }
                            if (__builtin_expect(!!((uint8_t)sub_1447502b0(a1) != 0), 0)) {
                                v42 = 18;
                                sub_14473ca70(a1, v42);
                                return;
                            }
                            if ((a1->f0x762_8 & 1) != 0) {
                                v42 = 16;
                                sub_14473ca70(a1, v42);
                                return;
                            }
                        L_b101:
                            if (a1->f0x148_32 != 1) goto L_b33;
                            v79 = (struct s_1447468c0_46 *)sub_144e371c0(v6->f0x9c_32);
                            if (v79 == NULL) goto L_b33;
                            v79->f0x62_8 = 1;
                            goto L_b33;
                        }
                    L_b56:
                        a1->f0x3b8_8 = a1->f0x3b8_8 & 0xfe;
                        v14 = (uint32_t)sub_144752900(a1);
                        sub_14473ca70(a1, v14); return;
                    }
                L_b33:
                    if (!v20) {
                        v80 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v81 = ((char *)((void *)a1)) + 768;
                        local_378 = *(uint128_t *)(v80->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v80->f0x8_32 + 112);
                        sub_144dc3790(&local_378, local_328);
                        sub_1405bd470(v19, local_328, 0, ((struct class_1461bf888 *)(v81)));
                    }
                    sub_144752a00(a1);
                    sub_144752d90(a1);
                    sub_144752fa0(a1);
                    return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144747250(struct class_14666eff0 *a1)
{
    a1->f0x760_8 = a1->f0x760_8 & 0xef;
    if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 16) >= 3) {
        a1->f0x3b8_64 = a1->f0x3b8_64 & 0xffffffdffffffffe;
    }
    return;
}

void sub_144747280(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v9, v20, v23, v30, v33, v34, v36, v39, v40, v41;
    struct s_144747280_32 *v2;
    void *v5, *v7, *v22, *v24, *v26, *v28;
    struct s_144747280_33 *v6;
    uint64_t v8, v15, v16, v17, v18, v21, v25, v27, v35, v37;
    struct s_144747280_35 *v10;
    struct class_146660100 *v11;
    struct s_144747280_36 *v12;
    struct s_144747280_40 *v13;
    struct s_144747280_39 *v14;
    bool v19;
    struct s_14529f360_0 *v29;
    struct s_145224ba0_1 *v31;
    struct s_144747280_37 *v32;
    struct s_144747280_38 *v38;
    uint8_t local_528[16];
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[33];

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_144747280_33 *)a1->f0x10_64;
                    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    v8 = sub_1447358a0(v1, 0);
                    v9 = (uint32_t)sub_141811db0(v6, ((struct s_1400016d0_33 *)(v7)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    v10 = (struct s_144747280_35 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6->f0x9c_32) + 1616))), 402);
                    if (v10 != NULL) {
                        v11 = (struct class_146660100 *)v10->f0x248_64;
                        if (v11 != NULL) {
                            v12 = (struct s_144747280_36 *)((struct class_146660100 *)(v11))->vf4();
                            v12->f0x8d8_32 = 0x17aa88a0;
                            v12->f0x8e4_32 = a1->f0x5b0_32;
                            v12->f0x130_32 = v12->f0x130_32 | 0x4000001;
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v12, 0);
                            sub_1418a7be0(v6, 2, 1);
                            sub_14139e7c0(v10);
                            a1->f0x3bc_8 = a1->f0x3bc_8 | 0x20;
                            goto L_b40;
                        }
                    }
                    if (__builtin_expect(!!(((uint8_t)v8 | (v9 != 0)) == 0), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_1414bfbe0(a1->f0x148_32, ((void *)(a1->f0x150_64))) != 0), 0)) {
                            v13 = (struct s_144747280_40 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 480)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 336)), 1);
                            if (v13 != NULL) goto L_b38;
                        }
                        a1->f0x3bb_8 = a1->f0x3bb_8 & 0xfb;
                        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v15 = v14->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v15 == 0x1fffe) break;
                            v16 = (uint64_t)(uint32_t)v15 << 2;
                            v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                            v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                            v19 = v15 == v18;
                            if (__builtin_expect(!!(v15 == v18), 0)) {
                                v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                                v21 = v14->f0x28_64 + v16;
                                *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                                v22 = (void *)v14->f0x0_64;
                                if (v22 == NULL) break;
                                v13 = ((struct class_146660100 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
                                if (v14->f0x18_64 != 0) {
                                    sub_14004c030(v14, v13);
                                }
                                ((struct class_146660100 *)((struct class_146660100 *)v13))->ctor_2(v7);
                                if ((uint8_t)sub_14473ebd0(a1) == 0) {
                                    if ((uint8_t)sub_144752850(a1) == 0) {
                                        v23 = 0x5ac5ee48;
                                    } else {
                                        v24 = (void *)&g_14666f42c;
                                        v25 = 0x1000000000;
                                        v23 = *(uint32_u *)v24;
                                        a1->f0x3b8_64 = a1->f0x3b8_64 | v25;
                                    }
                                } else {
                                    v26 = (void *)&g_14666f428;
                                    v27 = 0x4000000;
                                    v23 = *(uint32_u *)v26;
                                    a1->f0x3b8_64 = a1->f0x3b8_64 | v27;
                                }
                                *(uint32_u *)(((char *)((void *)v13)) + 2264) = v23;
                                v28 = ((char *)((void *)v13)) + 304;
                                *(uint8_t *)v28 = *(uint8_t *)v28 | 1;
                                *(uint32_u *)(((char *)((void *)v13)) + 2276) = a1->f0x5b0_32;
                                sub_1418a7be0(v6, 2, 1);
                                goto L_b38;
                            }
                            v15 = v19 ? v15 : v18;
                        }
                        __trap("bp");
                    L_b38:
                        v13->f0x133_8 = v13->f0x133_8 | 4;
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                        a1->f0x3bc_8 = a1->f0x3bc_8 | 0x20;
                    } else {
                        v29 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
                        if (v29 != NULL) {
                            v30 = a1->f0x450_32;
                            if (v30 == 0x1ffff) {
                                v31 = NULL;
                            } else {
                                v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v33 = v30 & 0x1ffff;
                                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                                if ((~v34 & v32->f0x30_32) != 0) {
                                    v31 = NULL;
                                } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                                    v31 = NULL;
                                } else {
                                    v31 = (struct s_145224ba0_1 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
                                }
                            }
                            *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
                            sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
                            *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
                            *(uint32_u *)&local_4f8[16] = 0x471c4000;
                            sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
                            v35 = *(uint64_u *)&g_14a955128;
                            *(uint8_t *)&local_4d8[112] = 0;
                            *(uint64_u *)&local_4d8[136] = v35;
                            *(uint64_u *)&local_4d8[120] = 0;
                            *(uint32_u *)&local_4d8[160] = 0xbf800000;
                            *(uint32_u *)&local_4d8[152] = 0;
                            sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
                            sub_141980e20(((struct class_1466e16d8 *)(local_4f8)), v31);
                            sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
                            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
                            sub_140f20540(v29, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
                            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
                        }
                        if ((uint8_t)sub_144751d40(a1) != 0) {
                            if ((uint8_t)sub_1407d4560(v6->f0x9c_32) == 0) {
                                sub_14474dc20(((struct class_1462e6510 *)(a1->f0x10_64)));
                            }
                        }
                        if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(v6))) != 0) {
                            v36 = a1->f0x450_32;
                            if (v36 == 0x1ffff) {
                                local_518 = *(uint128_t *)112;
                                sub_144dc3790(&local_518, local_528);
                                v37 = 0;
                            } else {
                                v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v39 = v36 & 0x1ffff;
                                v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
                                v41 = ~v40 & v38->f0x30_32;
                                local_508 = *(uint128_t *)(v38->f0x0_64 + v38->f0x8_32 * v39 + 112);
                                sub_144dc3790(&local_508, local_528);
                                if (v41 != 0) {
                                    v37 = 0;
                                } else if ((v40 & 0x7fe0000) != (v36 & 0xfffe0000)) {
                                    v37 = 0;
                                } else {
                                    v37 = v39 * v38->f0x8_32 + v38->f0x0_64;
                                }
                            }
                            sub_14474d500(((struct s_1442ae990_34 *)(local_398)), ((void *)(v37)), local_528);
                            *(uint8_t *)&local_398[32] = a1->f0x6c0_32 == 4;
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(local_398))))), 0);
                        }
                        a1->f0x3bb_8 = a1->f0x3bb_8 & 0xfb;
                    }
                }
            }
        }
    }
L_b40:
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 288)));
    a1->f0x3b8_64 = a1->f0x3b8_64 & 0xfffffffbbfffffff;
    return;
}

void sub_144747780(struct class_14666eff0 *a1)
{
    uint32_t v1, v4, v13, v21, v22, v32, v43, v46, v47, v51, v54, v55;
    uint64_t v2, v5, v6, v9, v18, v20, v23, v27, v28, v36, v38, v41, v42, v44, v49, v50, v52, v56, v58;
    struct s_144747780_32 *v3;
    bool v7, v24;
    struct s_144747780_33 *v8;
    struct s_144747780_34 *v10;
    struct s_145a46800_0 *v11;
    struct s_144747780_35 *v12;
    int32_t v14, v19, v26, v35, v37, v40;
    uint8_t v15, v16, v25, v48;
    struct s_144747780_36 *v17;
    struct s_144747780_38 *v29;
    struct s_144747780_37 *v30;
    struct s_144747780_44 *v31;
    uint128_t v33;
    struct s_144747780_40 *v34;
    struct s_144747780_39 *v39;
    struct s_144747780_41 *v45;
    struct s_144747780_43 *v53;
    struct s_144747780_42 *v57;
    uint8_t local_198[48];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        sub_144752100(a1, v2, 0); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        v2 = 0;
        sub_144752100(a1, v2, 0); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        sub_144752100(a1, v2, 0); return;
    }
    if (__builtin_expect(!!(v3->f0x0_64 == 0), 0)) {
        v2 = 0;
        sub_144752100(a1, v2, 0); return;
    }
    if ((uint8_t)sub_1447358a0(v1, 0) != 0) {
        v5 = 6;
        sub_14473ca70(a1, v5); return;
    }
    if (__builtin_expect(!!(!(a1->f0xd4_f32 >= *(float_u *)&g_14abbef4c)), 1)) {
        return;
    }
    v6 = a1->f0x3b8_64;
    v7 = ((uint8_t)v6 & 4) != 0;
    if (!v7) {
        if (__builtin_expect(!!((uint8_t)sub_144752050(a1) != 0), 1)) {
            a1->f0x3b8_64 = v6 | 4;
            v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v9 = sub_144efb370(*(uint32_u *)(v8->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v8->f0x8_32 + 156));
            sub_144738b40(a1);
            if ((uint8_t)v9 != 0) {
                return;
            }
            v10 = (struct s_144747780_34 *)a1->f0x10_64;
            v11 = (struct s_145a46800_0 *)sub_141169b70(v10->f0x9c_32);
            if (v11 == NULL) {
                return;
            }
            sub_145a46800(v11, v10, 1); return;
        }
    }
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v13 = a1->f0x450_32 & 0x1ffff;
    if ((uint8_t)sub_141351990(*(uint32_u *)(v12->f0x0_64 + v12->f0x8_32 * v13 + 156), 1, 1, 1, 0, 0) != 0) {
        v5 = 3;
        sub_14473ca70(a1, v5); return;
    }
    v14 = a1->f0x68_32;
    if (v14 < 1) {
        v15 = 1;
        v16 = 0;
        v17 = NULL;
    } else {
        v18 = (int64_t)v14 + 1;
        v19 = 0;
        do {
            v20 = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3) + 16);
            if (v20 != 0) {
                *(uint64_u *)(local_198 + ((int64_t)v19 << 3) + 96) = v20;
                v19 = v19 + 1;
            }
            v18 = v18 - 1;
        } while (v18 > 1);
        for (;;) {
            if (v19 == 0) break;
            v17 = ((struct class_146660100 *)(*(ptr_u *)(local_198 + ((int64_t)v19 << 3) + 88)));
            v21 = v17->f0xd0_32;
            if ((v21 & 0x7ff) == 137) {
                v22 = v21 & 0x1fc0000;
                v23 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137);
                v24 = v22 == 0x80000;
                v16 = v24;
                if (v24 || (uint8_t)v23 != 0) {
                    v15 = 0;
                    goto L_b32;
                }
                v25 = 0;
                goto L_b44;
            }
            v26 = v17->f0x68_32;
            v19 = v19 - 1;
            if (v26 < 1) continue;
            v27 = (int64_t)v26 + 1;
            do {
                v28 = *(uint64_u *)(((char *)((void *)v17)) + (v27 << 3) + 16);
                if (v28 != 0) {
                    *(uint64_u *)(local_198 + ((int64_t)v19 << 3) + 96) = v28;
                    v19 = v19 + 1;
                }
                v27 = v27 - 1;
            } while (v27 > 1);
        }
        v15 = 1;
        v16 = 0;
        v17 = NULL;
    }
L_b32:
    if ((v6 >> 26) & 1) {
        a1->f0x3b8_64 = v6 | 0x2000000;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    if (v7) {
        v29 = (struct s_144747780_38 *)a1->f0x18_64;
        if (v29 != NULL && (v29->f0xd0_32 & 0x7ff) == 398) {
            v29->f0x9f5_8 = v29->f0x9f5_8 | 0x10;
        }
        v2 = 27;
        sub_144752100(a1, v2, 0); return;
    }
    v30 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144f68b50(*(uint32_u *)(v30->f0x0_64 + v13 * v30->f0x8_32 + 156)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14474fd10(a1) != 0), 0)) {
            return;
        }
        v6 = a1->f0x3b8_64;
        if ((v6 >> 12) & 1) {
            v5 = 20;
            sub_14473ca70(a1, v5); return;
        }
        if ((v6 >> 14) & 1) {
            v5 = 6;
            sub_14473ca70(a1, v5); return;
        }
        if (__builtin_expect(!!(v15 == 0), 0)) {
            if ((~v16 & ((v17->f0x135_8 & 0x10) == 0)) != 0) {
                if ((v17->f0xd0_32 & 0x1fc0000) != 0x180000) {
                    v5 = 3;
                    sub_14473ca70(a1, v5); return;
                }
                if (!(v17->f0xd4_f32 > *(float_u *)&g_14a94b7f8)) {
                    v25 = 0;
                    goto L_b44;
                }
                v6 = v6 | 0x20000;
                a1->f0x3b8_64 = v6;
                v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_148 = *(uint128_t *)(v31->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v31->f0x8_32 + 112);
                sub_144dc3790(&local_148, local_138);
                *(uint128_t *)(((char *)((void *)a1)) + 1696) = *(uint128_t *)local_138;
                v25 = 1;
                goto L_b44;
            }
        }
        v32 = a1->f0x450_32;
        if ((uint8_t)sub_14473cdb0(v32) != 0) {
            v5 = 6;
            sub_14473ca70(a1, v5); return;
        }
        if ((uint8_t)sub_1447358a0(v32, 0) != 0) {
            v5 = 6;
            sub_14473ca70(a1, v5); return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144735820)(a1,   &v33);
        if (as_f32((uint32_t)v33) >= 1.501f) {
            v5 = 3;
            sub_14473ca70(a1, v5); return;
        }
        v6 = a1->f0x3b8_64 | 0x20000;
        a1->f0x3b8_64 = v6;
        v34 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_158 = *(uint128_t *)(v34->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v34->f0x8_32 + 112);
        sub_144dc3790(&local_158, local_138);
        *(uint128_t *)(((char *)((void *)a1)) + 1696) = *(uint128_t *)local_138;
        v25 = 1;
        if (v15 != 0) goto L_b78;
    } else {
        if (v15 != 0) {
            v25 = 0;
            goto L_b78;
        }
        v25 = 0;
    }
L_b44:
    if ((uint8_t)sub_1413c4920(v17, 1, 0, 1) != 0) {
        if (!((v6 >> 30) & 1)) {
            v6 = v6 | 0x40000000;
            a1->f0x3b8_64 = v6;
        }
        v35 = a1->f0x68_32;
        if (v35 >= 1) {
            v36 = (int64_t)v35 + 1;
            v37 = 0;
            do {
                v38 = *(uint64_u *)(((char *)((void *)a1)) + (v36 << 3) + 16);
                if (v38 != 0) {
                    *(uint64_u *)(local_198 + ((int64_t)v37 << 3) + 96) = v38;
                    v37 = v37 + 1;
                }
                v36 = v36 - 1;
            } while (v36 > 1);
            if (v37 != 0) {
                for (;;) {
                    v39 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_198 + ((int64_t)v37 << 3) + 88)));
                    if ((v39->f0xd0_32 & 0x7ff) == 132) break;
                    v40 = v39->f0x68_32;
                    v37 = v37 - 1;
                    if (v40 < 1) goto continue_b60;
                    v41 = (int64_t)v40 + 1;
                    do {
                        v42 = *(uint64_u *)(((char *)((void *)v39)) + (v41 << 3) + 16);
                        if (v42 != 0) {
                            *(uint64_u *)(local_198 + ((int64_t)v37 << 3) + 96) = v42;
                            v37 = v37 + 1;
                        }
                        v41 = v41 - 1;
                    } while (v41 > 1);
                continue_b60:
                    if (v37 == 0) goto L_b78;
                }
                v43 = a1->f0x450_32;
                if (v43 == 0x1ffff) {
                    v44 = 0;
                } else {
                    v45 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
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
                *(ptr_u *)local_138 = local_168;
                *(ptr_u *)&local_138[8] = (void *)sub_144752120;
                *(uint64_u *)local_168 = v44;
                *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
                sub_144751e00(a1);
                sub_144751e90(a1);
                v6 = a1->f0x3b8_64;
            }
        }
    }
L_b78:
    if ((v6 >> 30) & 1) {
        v48 = 0;
    } else {
        v49 = sub_14473e600(a1);
        v48 = (uint8_t)v49 ^ 1;
    }
    if ((v48 | v25) != 1) {
        sub_144752160(a1);
        if ((a1->f0x762_8 & 2) == 0) {
            return;
        }
        v50 = a1->f0x10_64;
        v51 = a1->f0x450_32;
        if (v51 == 0x1ffff) {
            v52 = 0;
        } else {
            v53 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v54 = v51 & 0x1ffff;
            v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
            if ((~v55 & v53->f0x30_32) != 0) {
                v52 = 0;
            } else if ((v55 & 0x7fe0000) != (v51 & 0xfffe0000)) {
                v52 = 0;
            } else {
                v52 = v54 * v53->f0x8_32 + v53->f0x0_64;
            }
        }
        *(uint64_u *)local_168 = v50;
        *(uint64_u *)&local_168[8] = v52;
        *(ptr_u *)local_138 = local_168;
        *(ptr_u *)&local_138[8] = (void *)sub_144752810;
        *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
        return;
    }
    if ((uint8_t)sub_141213650(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        if ((uint8_t)sub_14473ecc0(a1->f0x450_32) == 0) {
            v56 = 21;
            sub_14473ca70(a1, v56);
            return;
        }
    }
    if (v25 == 0) {
        v56 = (uint32_t)sub_14474c9b0(a1);
        sub_14473ca70(a1, v56);
        return;
    }
    sub_144735440(a1, 1);
    v57 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v58 = sub_140dc6230(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v57->f0x8_32 + v57->f0x0_64)), 0);
    if (v58 != 0) {
        *(ptr_u *)local_138 = local_168;
        *(ptr_u *)&local_138[8] = (void *)sub_144752150;
        *(uint64_u *)local_168 = v58;
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
    }
    v56 = 9;
    sub_14473ca70(a1, v56);
    return;
}

void sub_144747ed0(struct class_14666eff0 *a1)
{
    a1->f0x3b8_64 = a1->f0x3b8_64 & 0xffffffcffb3ffff8;
    a1->f0x762_8 = a1->f0x762_8 & 0xfd;
    return;
}

void sub_144747ef0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v11, v14, v15, v16;
    struct s_144747ef0_32 *v2;
    void *v5, *v9;
    struct s_144747ef0_33 *v6;
    struct s_14529f360_0 *v7;
    uint64_t v8, v10, v12;
    struct s_144747ef0_34 *v13;
    uint8_t local_528[16];
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[33];

    v1 = a1->f0x450_32;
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
    v6 = (struct s_144747ef0_33 *)a1->f0x10_64;
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(v6->f0x9c_32);
    if (v7 != NULL) {
        v8 = v3 * v2->f0x8_32;
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        v9 = ((char *)(v5)) + v8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v10 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v10;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_4f8)), ((struct s_1400016d0_33 *)(v9)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
        sub_140f20540(v7, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        v6 = (struct s_144747ef0_33 *)a1->f0x10_64;
    }
    if ((uint8_t)sub_140fe6160(v6) == 0) {
        return;
    }
    v11 = a1->f0x450_32;
    if (__builtin_expect(!!(v11 == 0x1ffff), 0)) {
        local_518 = *(uint128_t *)112;
        sub_144dc3790(&local_518, local_528);
        v12 = 0;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        v16 = ~v15 & v13->f0x30_32;
        local_508 = *(uint128_t *)(v13->f0x0_64 + v13->f0x8_32 * v14 + 112);
        sub_144dc3790(&local_508, local_528);
        if (v16 != 0) {
            v12 = 0;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = 0;
        } else {
            v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
        }
    }
    sub_14474d500(((struct s_1442ae990_34 *)(local_398)), ((void *)(v12)), local_528);
    *(uint8_t *)&local_398[32] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(local_398))))), 0);
    return;
}

void sub_144748130(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v7;
    struct s_144748130_32 *v2;
    uint8_t v4;
    uint64_t v5, v10, v13;
    struct s_144748130_33 *v6;
    struct s_144748130_34 *v8;
    int32_t v9;
    struct s_144748130_35 *v11;
    struct s_144748130_36 *v12;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (__builtin_expect(!!(v2->f0x0_64 != 0), 1)) {
                    v4 = a1->f0x760_8;
                    if ((v4 & 4) != 0) {
                        v5 = 9;
                    } else {
                        if ((((v4 >> 1) ^ v4) & 1) != 0) {
                            v5 = (uint32_t)sub_14474c9b0(a1);
                            sub_14473ca70(a1, v5); return;
                        }
                        if ((uint8_t)sub_14474d490(a1) != 0) {
                            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v7 = a1->f0x450_32 & 0x1ffff;
                            v8 = (struct s_144748130_34 *)sub_144da10f0(*(uint32_u *)(v6->f0x0_64 + v6->f0x8_32 * v7 + 156));
                            if (__builtin_expect(!!(v8 != NULL && (v8->f0x190_8 & 4) != 0), 1)) {
                                v9 = v8->f0x188_32;
                                if (v9 >= 1) {
                                    v10 = 0;
                                    do {
                                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 290) << 16 == 0x20000) {
                                            return;
                                        }
                                        v10 = v10 + 1;
                                    } while ((uint64_t)v9 != v10);
                                }
                            }
                            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v12 = (struct s_144748130_36 *)sub_144dd7540(*(uint32_u *)(v11->f0x0_64 + v7 * v11->f0x8_32 + 156));
                            if (v12 == NULL || (v12->f0x10_8 & 0x20) == 0 || v12->f0x898_64 == 0) {
                                v5 = 15;
                                sub_14473ca70(a1, v5); return;
                            }
                            if (!(a1->f0xd4_f32 >= *(float_u *)&g_14a94b7e8)) {
                                return;
                            }
                            v13 = a1->f0x3b8_64;
                            if (((uint8_t)v13 & 4) != 0) {
                                return;
                            }
                            if ((uint8_t)sub_144752050(a1) == 0) {
                                return;
                            }
                            a1->f0x3b8_64 = v13 | 4;
                            sub_144738b40(a1); return;
                        }
                        v5 = (uint32_t)sub_14474c9b0(a1);
                    }
                    sub_14473ca70(a1, v5); return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_1447482e0(struct class_14666eff0 *a1)
{
    a1->f0x3b8_64 = a1->f0x3b8_64 & 0xffffffdfff3fffbc;
    return;
}

void sub_144748300(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v5, v6, v11, v15, v18, v19, v26, v36, v37, v46, v49, v50, v51;
    struct s_144748300_32 *v2;
    uint64_t v4, v9, v21, v22, v23, v24, v27, v40, v41, v47;
    void *v7, *v10, *v12, *v28, *v39, *v42;
    struct s_144748300_33 *v8;
    struct s_144748300_34 *v13;
    struct s_144748300_35 *v14;
    struct s_145224ba0_1 *v16;
    struct s_144748300_38 *v17;
    struct s_144748300_39 *v20;
    bool v25;
    struct class_14653a4b0 *v29;
    struct s_144748300_36 *v30;
    float v31;
    uint128_t v32, v33, v34;
    struct s_14529f360_0 *v35;
    uint16_t v38;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    struct s_144748300_37 *v48;
    uint8_t local_968[16];
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[16];
    uint8_t local_8d8[33];
    uint8_t local_868[648];
    uint64_t local_528;
    uint8_t local_520[36];
    uint8_t local_448[144];
    uint8_t local_3b8[864];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (uint64_t)v3 << 2;
    v5 = *(uint32_u *)(v2->f0x28_64 + v4);
    if ((~v5 & v2->f0x30_32) != 0) {
        return;
    }
    v6 = v1 & 0xfffe0000;
    if ((v5 & 0x7fe0000) != v6) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144748300_33 *)a1->f0x10_64;
    v9 = v2->f0x8_32 * v3;
    a1->f0x3b8_64 = (a1->f0x3b8_64 & 0xffffffff7ffefffe) + 1;
    local_908 = *(uint128_t *)(((char *)(v7)) + v9 + 112);
    sub_144dc3790(&local_908, local_8d8);
    *(uint128_t *)(((char *)((void *)a1)) + 1568) = *(uint128_t *)local_8d8;
    local_918 = *(uint128_t *)(v2->f0x0_64 + v2->f0x8_32 * v3 + 112);
    sub_144dc3790(&local_918, local_8d8);
    v10 = ((char *)((void *)a1)) + 1664;
    *(uint128_t *)v10 = *(uint128_t *)local_8d8;
    v11 = *(uint32_u *)(v2->f0x28_64 + v4);
    if ((~v11 & v2->f0x30_32) == 0 && (v11 & 0x7fe0000) == v6) {
        v12 = (void *)v2->f0x0_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_140a505e0(((struct s_1400016d0_33 *)(v8)), ((struct s_1400016d0_33 *)(((char *)(v12)) + v2->f0x8_32 * v3))) != 0) {
                v13 = (struct s_144748300_34 *)sub_144fa1860(v8->f0x9c_32);
                if (v13 != NULL) {
                    v13->f0xe42_8 = v13->f0xe42_8 | 0x10;
                }
            }
        }
    }
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!((uint8_t)sub_140a42050(((struct s_1400016d0_33 *)(sub_144dd7510(*(uint32_u *)(v14->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v14->f0x8_32 + 156))))) != 0), 0)) {
        v15 = a1->f0x450_32;
        if (v15 == 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v18 = v15 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v16 = NULL;
            } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                v16 = NULL;
            } else {
                v16 = (struct s_145224ba0_1 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
        sub_14013d820(((struct class_1464029b0 *)(local_8d8)), v16, 0);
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
                v29 = ((struct class_14653a4b0 *)(((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21));
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v29);
                }
                ((struct class_14653a4b0 *)(v29))->ctor(((struct s_1411e4d50_1 *)(local_8d8)), 1);
                *(uint32_u *)(((char *)((void *)v29)) + 368) = a1->f0x5b0_32;
                *(uint8_t *)(((char *)((void *)v29)) + 388) = 1;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v29)), 0);
                return;
            }
            v21 = v25 ? v21 : v24;
        }
        __trap("bp");
    }
    a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
    v30 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_928 = *(uint128_t *)(v30->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v30->f0x8_32 + 112);
    sub_144dc3790(&local_928, local_8d8);
    *(uint128_t *)(((char *)((void *)a1)) + 1696) = *(uint128_t *)local_8d8;
    v31 = *(float_u *)&g_14a94b7d8;
    local_938 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_938, local_8d8);
    v32 = v_fsub32x4(*(uint128_t *)local_8d8, *(uint128_u *)v10);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > v31 * v31) {
        v35 = (struct s_14529f360_0 *)sub_144dd79f0(v8->f0x9c_32);
        if (v35 != NULL) {
            v36 = a1->f0x5b0_32;
            *(uint32_u *)local_8e8 = v36;
            *(uint64_u *)&local_8e8[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_8e8)), v36);
            *(uint32_u *)&local_8e8[4] = 0x3f000000;
            local_8f8 = *(uint128_t *)v10;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8d8))->ctor(((struct s_140007b80_0 *)(local_8e8)), &local_8f8);
            *(float_u *)&local_868[644] = v31;
            *(uint64_u *)&local_520[24] = (*(uint64_u *)&local_520[24] & 0xfffffffffbfffbef) | 0x4000010;
            *(uint8_t *)&local_520[34] = *(uint8_t *)&local_520[34] | 0x10;
            v37 = (uint8_t)sub_144750cd0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x450_32) != 0 ? (uint32_t)0xca5c4602 : 0x3e4e755d;
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8d8)), v37);
            sub_140402630(((struct s_1401bd0b0_0 *)(local_868)), 52, 1);
            sub_140402630(((struct s_1401bd0b0_0 *)(local_868)), 53, 1);
            *(uint8_t *)&local_520[35] = *(uint8_t *)&local_520[35] | 2;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_8d8)));
            sub_140f20540(v35, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_448)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
            *(ptr_u *)local_8d8 = (void *)&g_1466e1680;
            v38 = *(uint16_u *)&local_520[18];
            if (v38 != 0) {
                v39 = *(ptr_u *)&local_520[8];
                v40 = (uint32_t)v38 << 3;
                v41 = 0;
                do {
                    v42 = ((char *)(v39)) + v41;
                    v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)v42));
                    if (v43 != NULL) {
                        sub_1450cb0e0(v43, v42);
                    }
                    v41 = v41 + 8;
                    *(uint64_u *)v42 = 0;
                } while (v40 != v41);
                if (v39 != NULL) {
                    sub_144d9c130(((uint64_t)(v39)));
                }
            }
            v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_520));
            if (v44 != NULL) {
                sub_1450cb0e0(v44, local_520);
            }
            *(uint64_u *)local_520 = 0;
            v45 = (struct s_1450cb0e0_0 *)local_528;
            if (v45 != NULL) {
                sub_1450cb0e0(v45, &local_528);
            }
        }
    }
    if ((uint8_t)sub_140fe6160(v8) == 0) {
        return;
    }
    v46 = a1->f0x450_32;
    if (v46 == 0x1ffff) {
        local_958 = *(uint128_t *)112;
        sub_144dc3790(&local_958, local_968);
        v47 = 0;
    } else {
        v48 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v49 = v46 & 0x1ffff;
        v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
        v51 = ~v50 & v48->f0x30_32;
        local_948 = *(uint128_t *)(v48->f0x0_64 + v48->f0x8_32 * v49 + 112);
        sub_144dc3790(&local_948, local_968);
        if (v51 != 0) {
            v47 = 0;
        } else if ((v50 & 0x7fe0000) != (v46 & 0xfffe0000)) {
            v47 = 0;
        } else {
            v47 = v49 * v48->f0x8_32 + v48->f0x0_64;
        }
    }
    sub_14474d500(((struct s_1442ae990_34 *)(local_8d8)), ((void *)(v47)), local_968);
    *(uint8_t *)&local_8d8[32] = a1->f0x6c0_32 == 4;
    v29 = (struct class_14653a4b0 *)sub_14474d530(a1, ((struct s_14474d530_1 *)(local_8d8)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v29)), 0);
    return;
}

void sub_144748920(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v6, v7, v12, v13, v25, v26, v54, v56;
    struct s_144748920_32 *v2;
    struct s_144748920_33 *v4;
    struct s_140d498f0_0 *v5;
    struct s_144748920_34 *v8;
    struct s_144748920_35 *v9;
    uint64_t v10, v16, v19, v21, v23, v32, v34, v39, v40, v41, v46, v48, v49, v51;
    struct s_144748920_36 *v11;
    struct s_144748920_37 *v14;
    int32_t v15, v18, v22, v31, v33, v45, v47;
    struct s_144748920_38 *v17;
    struct s_144748920_43 *v20;
    struct s_144748920_39 *v24;
    struct s_144748920_40 *v27;
    struct s_144748920_41 *v28;
    uint128_t v29, v30, v58, v59, v60;
    struct s_144748920_42 *v35;
    struct s_144748920_44 *v36;
    struct s_144748920_45 *v37;
    struct s_144748920_46 *v38, *v42, *v43;
    struct s_144748920_49 *v44;
    uint8_t v50;
    struct s_144748920_48 *v52, *v53, *v55, *v61, *v62, *v63;
    struct s_144748920_47 *v57;
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = (struct s_144748920_33 *)a1->f0x10_64;
                    v5 = (struct s_140d498f0_0 *)sub_144dd79f0(v4->f0x9c_32);
                    if (v5 == NULL) {
                        v6 = v1;
                    } else {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_138))->ctor_5();
                        v7 = a1->f0x5b0_32;
                        *(uint32_u *)local_148 = v7;
                        *(uint64_u *)&local_148[8] = 0x500000000;
                        sub_1409c7a60(((struct s_140341340_1 *)(local_148)), v7);
                        *(uint32_u *)&local_148[4] = 0x3f000000;
                        sub_140d498f0(v5, ((struct s_14040bfb0_1 *)(local_148)), ((struct class_1461bf888 *)(&local_138)));
                        v6 = a1->f0x450_32;
                    }
                    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v9 = (struct s_144748920_35 *)sub_144da10f0(*(uint32_u *)(v8->f0x0_64 + (v6 & 0x1ffff) * v8->f0x8_32 + 156));
                    v10 = a1->f0x3b8_64;
                    if ((!((v10 >> 23) & 1) & (v9 != NULL)) == 1) {
                        v11 = (struct s_144748920_36 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 192);
                        if (v11 != NULL && (v11->f0xd0_32 & 0x1fc0000) == 0x80000) {
                            v10 = v10 | 0x800000;
                            a1->f0x3b8_64 = v10;
                        }
                    }
                    v12 = v4->f0x9c_32;
                    if ((int32_t)v10 < 0) {
                        v13 = v12;
                    } else {
                        v14 = (struct s_144748920_37 *)sub_144da10f0(v12);
                        if (__builtin_expect(!!((int8_t)v14->f0x3c3_8 > -1), 0)) {
                            v13 = v12;
                        } else {
                            v15 = v14->f0x3b8_32;
                            if (v15 < 1) {
                                v13 = v12;
                            } else {
                                v16 = 0;
                                for (;;) {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v16 << 2) + 850) << 16 == 0x9f0000) break;
                                    v16 = v16 + 1;
                                    if ((uint64_t)v15 == v16) {
                                        v13 = v12;
                                        goto L_b19;
                                    }
                                }
                                a1->f0x3b8_64 = v10 | 0x80000000;
                                v13 = v4->f0x9c_32;
                            }
                        }
                    }
                L_b19:
                    v17 = (struct s_144748920_38 *)sub_144dd7540(v13);
                    if (v17 != NULL && (v17->f0x54c_8 & 0x10) != 0) {
                        sub_144751e00(a1);
                        sub_144751e90(a1);
                    }
                    if (v9 != NULL && (v9->f0x190_8 & 4) != 0) {
                        v18 = v9->f0x188_32;
                        if (v18 >= 1) {
                            v19 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v19 << 2) + 290) << 16 != 0x20000) goto continue_144748b35;
                                v20 = (struct s_144748920_43 *)sub_144da10f0(v4->f0x9c_32);
                                if ((int8_t)v20->f0x3c3_8 > -1) {
                                    v21 = (uint32_t)sub_14474c9b0(a1);
                                    sub_14473ca70(a1, v21);
                                    return;
                                }
                                v22 = v20->f0x3b8_32;
                                if (v22 < 1) {
                                    v21 = (uint32_t)sub_14474c9b0(a1);
                                    sub_14473ca70(a1, v21);
                                    return;
                                }
                                v23 = 0;
                                do {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v20)) + (v23 << 2) + 850) << 16 == 0x9f0000) {
                                        return;
                                    }
                                    v23 = v23 + 1;
                                } while ((uint64_t)v22 != v23);
                                v21 = (uint32_t)sub_14474c9b0(a1);
                                sub_14473ca70(a1, v21);
                                return;
                            continue_144748b35:
                                v19 = v19 + 1;
                            } while ((uint64_t)v18 != v19);
                        }
                    }
                    v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v25 = a1->f0x450_32;
                    v26 = v25 & 0x1ffff;
                    v27 = (struct s_144748920_40 *)sub_144dd7510(*(uint32_u *)(v24->f0x0_64 + v24->f0x8_32 * v26 + 156));
                    if (v27 == NULL) {
                        v28 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v29 = *(uint128_t *)(v28->f0x0_64 + v26 * v28->f0x8_32 + 112);
                        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)(((char *)((void *)a1)) + 1568) = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
                        if ((uint8_t)sub_14473e600(a1) == 0) {
                            v21 = (uint32_t)sub_14474c9b0(a1);
                            sub_14473ca70(a1, v21);
                            return;
                        }
                        v21 = 15;
                        sub_14473ca70(a1, v21);
                        return;
                    }
                    if ((uint8_t)sub_1447402e0(v25) != 0) {
                        v21 = 3;
                        sub_14473ca70(a1, v21);
                        return;
                    }
                    if ((a1->f0xca_8 & 1) == 0) {
                        v31 = a1->f0x68_32;
                        if (v31 >= 1) {
                            v32 = (int64_t)v31 + 1;
                            v33 = 0;
                            do {
                                v34 = *(uint64_u *)(((char *)((void *)a1)) + (v32 << 3) + 16);
                                if (v34 != 0) {
                                    *(uint64_u *)(local_1a8 + ((int64_t)v33 << 3) + 112) = v34;
                                    v33 = v33 + 1;
                                }
                                v32 = v32 - 1;
                            } while (v32 > 1);
                            while (v33 != 0) {
                                v35 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1a8 + ((int64_t)v33 << 3) + 104)));
                                if (__builtin_expect(!!((v35->f0xd0_32 & 0x7ff) == 427), 0)) {
                                    v36 = (struct s_144748920_44 *)a1->f0x20_64;
                                    if (__builtin_expect(!!(v36 == NULL), 1)) {
                                        return;
                                    }
                                    if (((uint32_t)v36->f0xd2_16 & 0x1fc) == 0) {
                                        if (v36->f0xd4_f32 > *(float_u *)&g_14a94b894) {
                                            v37 = (struct s_144748920_45 *)sub_144dd7540(v4->f0x9c_32);
                                            if (v37 != NULL && v37->f0x898_64 != 0) {
                                                if ((uint8_t)sub_141bab4e0(v27->f0x9c_32, *(uint32_u *)&g_14a950660) == 0) goto L_b85;
                                            }
                                            if ((uint8_t)sub_141213650(v4) != 0) {
                                                if (__builtin_expect(!!((uint8_t)sub_14473ecc0(a1->f0x450_32) == 0), 1)) {
                                                    if ((uint8_t)sub_14473ed40(v27->f0xfa_8) != 0) {
                                                        a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                                                        v38 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                                        v39 = v38->f0x0_64;
                                                        v40 = (a1->f0x450_32 & 0x1ffff) * v38->f0x8_32;
                                                        v41 = (uint64_t)local_168;
                                                        goto L_b83;
                                                    }
                                                }
                                            }
                                            if ((a1->f0x3bb_8 & 1) != 0) {
                                                a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                                                v42 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                                v39 = v42->f0x0_64;
                                                v40 = (a1->f0x450_32 & 0x1ffff) * v42->f0x8_32;
                                                v41 = (uint64_t)local_168;
                                                goto L_b83;
                                            }
                                            if (__builtin_expect(!!((uint8_t)sub_144751f30(a1->f0x450_32) == 0), 0)) {
                                                sub_144735440(a1, 1);
                                                v21 = 9;
                                                sub_14473ca70(a1, v21);
                                                return;
                                            }
                                            a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                                            v43 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                            v39 = v43->f0x0_64;
                                            v40 = (a1->f0x450_32 & 0x1ffff) * v43->f0x8_32;
                                            v41 = (uint64_t)local_168;
                                            goto L_b83;
                                        }
                                    }
                                L_b85:
                                    v44 = (struct s_144748920_49 *)sub_144da10f0(v4->f0x9c_32);
                                    if (__builtin_expect(!!((int8_t)v44->f0x3c3_8 <= -1), 1)) {
                                        v45 = v44->f0x3b8_32;
                                        if (v45 >= 1) {
                                            v46 = 0;
                                            do {
                                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v44)) + (v46 << 2) + 850) << 16 == 0x9f0000) {
                                                    return;
                                                }
                                                v46 = v46 + 1;
                                            } while ((uint64_t)v45 != v46);
                                        }
                                    }
                                    if ((uint8_t)sub_14474ff80(a1) == 0) {
                                        return;
                                    }
                                    v21 = 21;
                                    sub_14473ca70(a1, v21);
                                    return;
                                }
                                v47 = v35->f0x68_32;
                                v33 = v33 - 1;
                                if (v47 < 1) continue;
                                v48 = (int64_t)v47 + 1;
                                do {
                                    v49 = *(uint64_u *)(((char *)((void *)v35)) + (v48 << 3) + 16);
                                    if (v49 != 0) {
                                        *(uint64_u *)(local_1a8 + ((int64_t)v33 << 3) + 112) = v49;
                                        v33 = v33 + 1;
                                    }
                                    v48 = v48 - 1;
                                } while (v48 > 1);
                            }
                        }
                    }
                    if ((a1->f0x760_8 & 4) != 0) {
                        v21 = 9;
                        sub_14473ca70(a1, v21);
                        return;
                    }
                    if ((a1->f0x3ba_8 & 1) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_140a42050(v27) != 0), 0)) {
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            return;
                        }
                        if (!(a1->f0xd4_f32 > *(float_u *)&g_14a94b894)) {
                            return;
                        }
                        sub_144735440(a1, 1);
                        return;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_141213650(v4) == 0), 1)) {
                        v50 = 0;
                    } else if ((uint8_t)sub_14473ecc0(a1->f0x450_32) == 0) {
                        v50 = (uint8_t)sub_14473ed40(v27->f0xfa_8);
                    } else {
                        v50 = 0;
                    }
                    v51 = sub_144735570(a1);
                    if (v50 != 0) {
                        a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                        v52 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                        v39 = v52->f0x0_64;
                        v40 = (a1->f0x450_32 & 0x1ffff) * v52->f0x8_32;
                        v41 = (uint64_t)local_188;
                    } else if ((uint8_t)v51 == 0) {
                        a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                        v53 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                        v39 = v53->f0x0_64;
                        v40 = (a1->f0x450_32 & 0x1ffff) * v53->f0x8_32;
                        v41 = (uint64_t)local_188;
                    } else {
                        v54 = a1->f0x3b8_64;
                        if (__builtin_expect(!!((int32_t)v54 < 0), 1)) {
                            a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                            v55 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                            v39 = v55->f0x0_64;
                            v40 = (a1->f0x450_32 & 0x1ffff) * v55->f0x8_32;
                            v41 = (uint64_t)local_188;
                        } else {
                            v56 = a1->f0x450_32;
                            v57 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            local_178 = *(uint128_t *)(v57->f0x0_64 + (v56 & 0x1ffff) * v57->f0x8_32 + 112);
                            sub_144dc3790(&local_178, &local_158);
                            v58 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1664), local_158);
                            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            if (((uint8_t)((v54 >> 24) & 1) | !(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))))) != 0) {
                                a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                                v61 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                v39 = v61->f0x0_64;
                                v40 = (a1->f0x450_32 & 0x1ffff) * v61->f0x8_32;
                                v41 = (uint64_t)local_188;
                            } else if ((uint8_t)sub_144751f30(v56) != 0) {
                                a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                                v62 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                v39 = v62->f0x0_64;
                                v40 = (a1->f0x450_32 & 0x1ffff) * v62->f0x8_32;
                                v41 = (uint64_t)local_188;
                            } else {
                                sub_144735440(a1, 1);
                                a1->f0x3ba_8 = a1->f0x3ba_8 | 1;
                                v63 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                                v39 = v63->f0x0_64;
                                v40 = (a1->f0x450_32 & 0x1ffff) * v63->f0x8_32;
                                v41 = (uint64_t)local_188;
                            }
                        }
                    }
                L_b83:
                    *(uint128_t *)v41 = *(uint128_t *)(v39 + v40 + 112);
                    sub_144dc3790(((void *)(v41)), &local_138);
                    *(uint128_t *)(((char *)((void *)a1)) + 1696) = local_138;
                    v21 = (uint32_t)sub_14474c9b0(a1);
                    sub_14473ca70(a1, v21);
                    return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144748fb0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v14, v19, v21, v22, v33;
    struct s_144748fb0_32 *v2;
    void *v5, *v35, *v36, *v37, *v39, *v47, *v48, *v54, *v63, *v71, *v75;
    struct s_144748fb0_33 *v6;
    struct s_14529f360_0 *v8;
    struct s_145224ba0_1 *v11;
    struct s_144748fb0_34 *v12;
    uint64_t v15, v18, v23, v24, v26, v28, v29, v30, v31, v34, v45, v46, v53, v57, v58, v59, v61, v62,
        v72, v73, v76;
    struct s_144748fb0_35 *v16;
    int32_t v17, v44;
    struct s_144748fb0_36 *v20;
    struct s_14570d680_0 *v25;
    struct s_144748fb0_37 *v27;
    bool v32;
    uint16_t v38, v49, v50, v51, v52;
    v256_t v40, v41, v42, v43, v55, v56, v60, v64, v65, v66, v67, v68, v70, v74;
    uint128_t v69;
    uint8_t local_578[32];
    uint8_t local_558[216];
    uint8_t local_480[72];
    uint8_t local_438[16];
    uint32_t local_428;
    uint8_t local_1f8[20];
    uint8_t local_1d8[164];
    uint8_t local_128[144];

    v1 = a1->f0x450_32;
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
    v6 = (struct s_144748fb0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_1454387b0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
        return;
    }
    v7 = v6->f0x9c_32;
    v8 = (struct s_14529f360_0 *)sub_144dd79f0(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        v10 = a1->f0x450_32;
        if (v10 == 0x1ffff) {
            v11 = NULL;
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = v10 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v11 = NULL;
            } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v11 = NULL;
            } else {
                v11 = (struct s_145224ba0_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
            }
        }
        *(ptr_u *)local_1f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_1d8)));
        *(ptr_u *)local_1f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_1f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_1d8)));
        v15 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_1d8[112] = 0;
        *(uint64_u *)&local_1d8[136] = v15;
        *(uint64_u *)&local_1d8[120] = 0;
        *(uint32_u *)&local_1d8[160] = 0xbf800000;
        *(uint32_u *)&local_1d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1f8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_1f8)), v11);
        sub_14087ac80(((struct class_1466e16d8 *)(local_1f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_558))->ctor_8(((struct s_140003340_34 *)(local_1f8)), 0xffffffff);
        sub_140f20540(v8, ((struct class_1461bf888 *)(local_128)), ((struct class_14641c458 *)(local_558)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_128)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_558))->dtor();
        v9 = v6->f0x9c_32;
    }
    v16 = (struct s_144748fb0_35 *)sub_144da10f0(v9);
    if ((v16->f0x3c0_8 & 8) != 0) {
        v17 = v16->f0x3b8_32;
        if (v17 >= 1) {
            v18 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v16)) + (v18 << 2) + 850) << 16 == 0x1c30000) {
                    return;
                }
                v18 = v18 + 1;
            } while ((uint64_t)v17 != v18);
        }
    }
    v19 = a1->f0x450_32;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v21 = v19 & 0x1ffff;
    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
    if ((~v22 & v20->f0x30_32) != 0) {
        return;
    }
    if (__builtin_expect(!!((v22 & 0x7fe0000) != (v19 & 0xfffe0000)), 1)) {
        return;
    }
    v23 = v20->f0x0_64;
    if (v23 == 0) {
        return;
    }
    v24 = v21 * v20->f0x8_32;
    v25 = (struct s_14570d680_0 *)sub_141169b70(v9);
    if (v25 == NULL) {
        return;
    }
    v26 = v23 + v24;
    if ((uint8_t)sub_14570d680(v25, ((void *)(v26))) == 0) {
        return;
    }
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v28 = v27->f0x20_64;
    for (;;) {
        if ((uint32_t)v28 == 0x1fffe) break;
        v29 = (uint64_t)(uint32_t)v28 << 2;
        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
        v32 = v28 == v31;
        if (v28 == v31) {
            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
            v34 = v27->f0x28_64 + v29;
            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
            v35 = (void *)v27->f0x0_64;
            if (v35 == NULL) break;
            v36 = ((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28;
            if (v27->f0x18_64 != 0) {
                sub_14004c030(v27, v36);
            }
            ((struct class_146673230 *)((struct class_146673230 *)v36))->ctor(((void *)(v26)), 0);
            v37 = ((char *)(v36)) + 352;
            v38 = *(uint16_u *)v37;
            if (((uint8_t)~(uint32_t)v38 & 3) != 0) {
                *(uint16_u *)v37 = v38 | 3;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_558)));
            local_428 = 0x16a04ac5;
            v39 = ((char *)(v36)) + 528;
            v40 = *(v256_u *)&local_558[32];
            v41 = *(v256_u *)&local_558[64];
            v42 = *(v256_u *)&local_558[96];
            *(v256_u *)v39 = *(v256_u *)local_558;
            *(v256_u *)(((char *)(v36)) + 560) = v40;
            *(v256_u *)(((char *)(v36)) + 592) = v41;
            *(v256_u *)(((char *)(v36)) + 624) = v42;
            *(uint8_t *)(((char *)(v36)) + 656) = *(uint8_t *)&local_558[128];
            *(uint32_u *)(((char *)(v36)) + 660) = *(uint32_u *)&local_558[132];
            v43 = *(v256_u *)&local_558[136];
            *(v256_u *)(((char *)(v36)) + 692) = *(v256_u *)&local_558[164];
            *(v256_u *)(((char *)(v36)) + 664) = v43;
            if ((void *)v39 != local_558) {
                v44 = *(uint32_u *)&local_558[212];
                *(uint32_u *)(((char *)(v36)) + 740) = v44;
                if (v44 != 0) {
                    v45 = (int64_t)v44 << 2;
                    v46 = 0;
                    do {
                        *(uint32_u *)(((char *)(v36)) + v46 + 724) = *(uint32_u *)(local_578 + v46 + 228);
                        v46 = v46 + 4;
                    } while (v45 != v46);
                }
            }
            v47 = ((char *)(v36)) + 744;
            if ((void *)v47 != local_480) {
                v48 = ((char *)(v36)) + 752;
                v49 = *(uint16_u *)v48;
                v50 = *(uint16_u *)&local_480[8];
                if (v49 == v50 || *(uint16_u *)(((char *)(v36)) + 754) == 0) {
                    v51 = v49;
                    v52 = v50;
                } else {
                    v53 = *(uint64_u *)v47;
                    if (v53 == 0) {
                        v51 = v49;
                        v52 = v50;
                    } else {
                        sub_144d9c130(v53);
                        v51 = *(uint16_u *)v48;
                        v52 = *(uint16_u *)&local_480[8];
                    }
                }
                if (v51 != v52) {
                    *(uint16_u *)v48 = v52;
                    *(uint16_u *)(((char *)(v36)) + 754) = v52;
                    if (v52 == 0) {
                        *(uint64_u *)v47 = 0;
                        goto L_b53;
                    }
                    v54 = (void *)sub_144d9c140(4, (uint32_t)v52 << 2);
                    v55 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v56 = v_eq32x8(v55, v55);
                    v57 = (uint64_t)v52 + 0x3fffffffffffffff;
                    v58 = v57 & 0x3fffffffffffffff;
                    v59 = v58 - ((uint32_t)v57 & 7) + 8;
                    v60 = or256(v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v61 = 0;
                    v62 = 0;
                    do {
                        v63 = ((char *)(v54)) + v61;
                        v61 = v61 + 32;
                        v64 = v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0);
                        v65 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v63 + 24), (uint128_t)((uint64_t)v63 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v63 + 16), (uint128_t)((uint64_t)v63 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v63 + 8), (uint128_t)((uint64_t)v63 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v63, (uint128_t)((uint64_t)v63 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v66 = xor256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), v56);
                        v67 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v64, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v64, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60)));
                        v68 = xor256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), v56);
                        v69 = (((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v66, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v66)));
                        v70 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v69, v69, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v54,   v62,   0,   trunc128_256(v70),   0,   extract128_256(v70, 128));
                        v62 = v62 + 8;
                    } while (v59 != v62);
                    *(ptr_u *)v47 = v54;
                    v52 = *(uint16_u *)v48;
                } else {
                    v54 = *(ptr_u *)v47;
                }
                if (v52 != 0) {
                    v71 = *(ptr_u *)local_480;
                    v72 = (uint32_t)v52 << 2;
                    v73 = 0;
                    do {
                        *(uint32_u *)(((char *)(v54)) + v73) = *(uint32_u *)(((char *)(v71)) + v73);
                        v73 = v73 + 4;
                    } while (v72 != v73);
                }
            }
        L_b53:
            v74 = *(v256_u *)&local_480[16];
            *(v256_u *)(((char *)(v36)) + 784) = *(v256_u *)&local_480[40];
            *(v256_u *)(((char *)(v36)) + 760) = v74;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v36)) + 816)), ((struct s_140008d40_0 *)(local_438)));
            memcpy(((char *)(v36)) + 832, &local_428, 157);
            v75 = (void *)v16->f0x658_64;
            VCALL(v75, 8)(v75, v36, 1);
            VCALL(&v16->f0x640_64, 5)(((char *)((void *)v16)) + 1600);
            sub_1403c9020(((struct s_140008d40_0 *)(local_438)));
            if (*(uint16_u *)&local_480[10] == 0) {
                return;
            }
            v76 = *(uint64_u *)local_480;
            if (v76 == 0) {
                return;
            }
            sub_144d9c130(v76);
            return;
        }
        v28 = v32 ? v28 : v31;
    }
    __trap("bp");
}

void sub_1447496c0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_1447496c0_32 *v2;
    void *v5;
    struct s_1447496c0_33 *v6;
    struct s_1447496c0_34 *v7;
    int32_t v9;
    uint64_t v10;
    struct s_1447496c0_35 *v11;
    struct s_145a46800_0 *v12;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)), 1)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_1447496c0_33 *)a1->f0x10_64;
                v7 = (struct s_1447496c0_34 *)sub_144da10f0(v6->f0x9c_32);
                if ((v7->f0x3c0_8 & 8) == 0) {
                    v8 = v1;
                } else {
                    v9 = v7->f0x3b8_32;
                    if (v9 < 1) {
                        v8 = v1;
                    } else {
                        v10 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v10 << 2) + 850) << 16 == 0x1c30000) break;
                            v10 = v10 + 1;
                            if ((uint64_t)v9 == v10) {
                                v8 = v1;
                                goto L_b14;
                            }
                        }
                        if ((uint8_t)sub_1454387b0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) == 0) {
                            return;
                        }
                        v8 = a1->f0x450_32;
                    }
                }
            L_b14:
                v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                if (__builtin_expect(!!((uint8_t)sub_1454387b0(*(uint32_u *)(v11->f0x0_64 + (v8 & 0x1ffff) * v11->f0x8_32 + 156)) == 0), 0)) {
                    v12 = (struct s_145a46800_0 *)sub_141169b70(v6->f0x9c_32);
                    if (v12 != NULL) {
                        sub_145a46800(v12, v6, 1);
                    }
                }
                sub_144738b40(a1);
                sub_14473ca70(a1, 27); return;
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144749810(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v10, v13, v14, v15;
    struct s_144749810_32 *v2;
    void *v5, *v8;
    struct s_144749810_33 *v6;
    struct s_14529f360_0 *v7;
    uint64_t v9, v11;
    struct s_144749810_34 *v12;
    uint8_t local_528[16];
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[33];

    v1 = a1->f0x450_32;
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
    v6 = (struct s_144749810_33 *)a1->f0x10_64;
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(v6->f0x9c_32);
    if (v7 != NULL) {
        v8 = ((char *)(v5)) + v3 * v2->f0x8_32;
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v9 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v9;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_4f8)), ((struct s_1400016d0_33 *)(v8)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
        sub_140f20540(v7, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    if ((uint8_t)sub_144751d40(a1) != 0) {
        if ((uint8_t)sub_1407d4560(v6->f0x9c_32) == 0) {
            sub_14474dc20(((struct class_1462e6510 *)(a1->f0x10_64)));
        }
    }
    if ((uint8_t)sub_140fe6160(v6) == 0) {
        return;
    }
    v10 = a1->f0x450_32;
    if (__builtin_expect(!!(v10 == 0x1ffff), 0)) {
        local_518 = *(uint128_t *)112;
        sub_144dc3790(&local_518, local_528);
        v11 = 0;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        v15 = ~v14 & v12->f0x30_32;
        local_508 = *(uint128_t *)(v12->f0x0_64 + v12->f0x8_32 * v13 + 112);
        sub_144dc3790(&local_508, local_528);
        if (v15 != 0) {
            v11 = 0;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
        }
    }
    sub_14474d500(((struct s_1442ae990_34 *)(local_398)), ((void *)(v11)), local_528);
    *(uint8_t *)&local_398[32] = a1->f0x6c0_32 == 4;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(local_398))))), 0);
    return;
}

void sub_144749a90(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144749a90_32 *v2;
    uint64_t v5;
    uint8_t local_9;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                if ((a1->f0x760_8 & 4) != 0) {
                    sub_14473ca70(a1, 9); return;
                }
                local_9 = 0;
                if ((uint8_t)sub_14474e9f0(a1, &local_9) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_14474fd10(a1) != 0), 0)) {
                        return;
                    }
                    if ((a1->f0x3b9_8 & 0x10) != 0) {
                        if ((uint8_t)sub_14474cbe0(a1) == 0) {
                            if ((uint8_t)sub_14474cf40(a1) == 0) {
                                if ((uint8_t)sub_14474ff80(a1) == 0) {
                                    v4 = (uint32_t)sub_1447517e0(a1);
                                    if (v4 == -1 || v4 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
                                        if ((uint8_t)sub_144751830(a1) == 0) {
                                            if ((a1->f0x3bc_8 & 1) != 0) {
                                                v5 = 22;
                                            } else if ((uint8_t)sub_144738f60(a1) == 0) {
                                                if (__builtin_expect(!!((uint8_t)sub_14474fd70(a1) == 0), 0)) {
                                                    if ((uint8_t)sub_14474fee0(a1) == 0) {
                                                        if ((uint8_t)sub_14473dab0(a1) == 0) {
                                                            if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(a1->f0x10_64))) == 0 || (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0)) {
                                                                return;
                                                            }
                                                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                                            return;
                                                        }
                                                        v5 = 24;
                                                    } else {
                                                        v5 = 26;
                                                    }
                                                } else {
                                                    v5 = 25;
                                                }
                                            } else {
                                                v5 = 23;
                                            }
                                        } else {
                                            v5 = 3;
                                        }
                                    } else {
                                        v5 = v4;
                                    }
                                } else {
                                    v5 = 21;
                                }
                            } else {
                                v5 = 4;
                            }
                        } else {
                            v5 = 7;
                        }
                    } else {
                        v5 = 0;
                    }
                } else if (local_9 != 1) {
                    v5 = 16;
                } else {
                    v5 = 15;
                }
                sub_14473ca70(a1, v5);
                return;
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_144749c90(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v5, v6, v12, v15, v16, v20;
    struct s_144749c90_32 *v2;
    struct s_144749c90_33 *v4;
    uint64_t v7, v18;
    void *v8, *v9, *v10;
    struct class_14665a9a0 *v11;
    struct s_145224ba0_1 *v13;
    struct s_144749c90_34 *v14;
    uint128_t v17;
    bool v19;
    struct s_144749c90_35 *v21;
    struct s_144749c90_36 *v22;
    uint8_t local_118[64];
    uint8_t local_d8[176];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_144749c90_33 *)a1->f0x10_64;
    a1->f0x760_8 = a1->f0x760_8 | 0x10;
    a1->f0x508_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x3bd_8 = a1->f0x3bd_8 | 0x10;
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_1407d4560(v5) != 0) {
        v6 = v5;
    } else {
        sub_14474dc20(((struct class_1462e6510 *)(v4)));
        v6 = v4->f0x9c_32;
    }
    v7 = ((uint64_t)(sub_144edb7b0(v6)));
    if (v7 != 0) {
        v8 = (void *)(v7 + 6120);
        *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
        v9 = (void *)(v7 + 5408);
        *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
        if ((uint8_t)sub_140d14120(v4) == 0) {
            v10 = (void *)(v7 + 5585);
            *(uint8_t *)v10 = *(uint8_t *)v10 | 0x80;
        }
    }
    sub_140a42ae0(v4, ((struct class_1463fa7c0 *)(a1)));
    if ((a1->f0x3bc_8 & 0x40) != 0) {
        v11 = (struct class_14665a9a0 *)sub_144751340(a1);
    } else {
        v12 = a1->f0x450_32;
        if (v12 == 0x1ffff) {
            v13 = NULL;
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = v12 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v13 = NULL;
            } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v13 = NULL;
            } else {
                v13 = (struct s_145224ba0_1 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
            }
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_118)), v13);
        sub_145072400(((struct s_1400ff690_0 *)(local_d8)), ((struct s_1404e9720_34 *)(local_118)));
        v17 = *(uint128_t *)&g_14abb6900;
        *(uint64_u *)&local_d8[64] = 0;
        *(uint32_u *)&local_d8[72] = 0;
        *(uint32_u *)&local_d8[96] = 0;
        *(uint128_t *)&local_d8[80] = 0;
        *(uint128_u *)&local_d8[104] = v17;
        *(uint16_u *)&local_d8[120] = 0;
        *(uint64_u *)&local_d8[128] = 0x300000002;
        *(uint32_u *)&local_d8[136] = 0;
        *(uint8_t *)&local_d8[140] = 0;
        *(uint16_u *)&local_d8[141] = 257;
        *(uint32_u *)&local_d8[143] = 0;
        *(uint16_u *)&local_d8[147] = 0;
        *(uint128_u *)&local_d8[152] = 0;
        *(uint64_u *)&local_d8[168] = 0;
        *(uint32_u *)&local_d8[64] = (uint64_t)((uint8_t)sub_14474d680(a1) ^ 1) * 3;
        *(uint8_t *)&local_d8[96] = *(uint8_t *)&local_d8[96] | 1;
        v11 = (struct class_14665a9a0 *)sub_14040c660(v4, ((struct s_14040c660_1 *)(local_d8)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
    a1->f0x55c_32 = *(uint32_u *)&g_14abbef40;
    v18 = a1->f0x3b8_64;
    if (!((v18 >> 13) & 1)) {
        v19 = (uint8_t)sub_144750d70(*(uint32_u *)(a1->f0x10_64 + 156)) != 0;
        a1->f0x5a4_32 = (uint32_t)sub_145255c10(v4->f0xf8_16, *(uint32_u *)(v19 ? (uint64_t)&g_14a95075c : (uint64_t)&g_14a950764), *(uint32_u *)(v19 ? (uint64_t)&g_14a950760 : (uint64_t)&g_14a950768));
    }
    v20 = a1->f0x450_32;
    if ((uint8_t)sub_144738c30(v18, v20) == 0) {
        v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v22 = (struct s_144749c90_36 *)sub_1450f21c0(*(uint32_u *)(v21->f0x0_64 + (v20 & 0x1ffff) * v21->f0x8_32 + 156));
        if (v22 != NULL) {
            v22->f0x10_8 = v22->f0x10_8 | 8;
        }
    }
    return;
}

void sub_144749f60(struct class_14666eff0 *a1)
{
    uint64_t r15;
    uint64_t r12;
    uint32_t v1, v3, v34, v38, v41, v42, v43, v57, v58, v60, v63, v65, v66, v70, v73, v74, v81, v87, v97,
        v98, v99, v104, v114, v122, v143, v146, v147, v154, v155, v157, v158, v166, v170, v171, v172,
        v175, v176, v179, v180, v181, v182, v183, v184, v188, v189, v190, v193, v194;
    struct s_144749f60_32 *v2;
    struct s_144749f60_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v19, v20, v21, v22, v23, v89, v90, v92, v100, v121, v133, v134,
        v135, v136, v137, v140, v150;
    uint64_t v11, v24, v25, v28, v39, v46, v48, v51, v53, v55, v59, v68, v69, v77, v78, v79, v83, v101,
        v108, v109, v111, v113, v125, v138, v139, v148, v151, v152, v156, v162, v164, v167, v168, v173,
        v185, v186, v191;
    void *v12, *v18, *v67, *v127;
    uint8_t v13, v30, v33, v35, v36, v44, v49, v50, v71, v96, v102, v110, v117, v119, v123, v124, v128,
        v131, v153;
    struct s_14074bad0_0 *v14;
    struct s_1405bd470_0 *v15;
    struct s_144749f60_34 *v16;
    float v17, v29, v31, v32, v45, v91, v107, v112, v115, v141, v149, v178;
    struct s_144749f60_35 *v26;
    struct s_144749f60_36 *v27;
    int8_t v37, v56;
    struct s_144749f60_37 *v40;
    bool v47, v85, v103, v106, v116, v130, v163;
    struct s_144749f60_38 *v52;
    struct s_14074bad0_0 *v54;
    struct s_144749f60_47 *v61;
    struct s_144749f60_48 *v62;
    struct s_144749f60_49 *v64;
    struct s_144749f60_50 *v72;
    struct s_144749f60_51 *v75;
    struct s_144749f60_52 *v76;
    struct s_144749f60_53 *v80;
    struct s_144749f60_54 *v82;
    struct s_144749f60_55 *v84;
    struct s_144749f60_56 *v86;
    struct s_144749f60_57 *v88;
    struct s_14074bad0_0 *v93;
    struct s_144749f60_39 *v94;
    struct s_144749f60_40 *v95;
    struct s_144749f60_41 *v105;
    struct s_144749f60_42 *v118;
    struct s_144e2d5a0_0 *v120;
    struct s_140d498f0_0 *v126;
    struct s_144749f60_43 *v129;
    struct s_144749f60_44 *v132;
    struct s_144749f60_45 *v142;
    struct s_145224ba0_1 *v144;
    struct s_144749f60_46 *v145;
    struct s_144749f60_65 *v159;
    struct s_144749f60_66 *v160;
    struct s_144749f60_67 *v161;
    struct s_144749f60_58 *v165;
    struct s_144749f60_59 *v169;
    struct s_144749f60_60 *v174;
    struct s_144749f60_61 *v177;
    struct s_144749f60_68 *v187;
    struct s_144749f60_69 *v192;
    struct s_144749f60_70 *v195;
    struct s_144749f60_71 *v196;
    uint8_t local_63a;
    uint8_t local_639;
    uint8_t local_638[4];
    uint8_t local_632;
    uint8_t local_631;
    uint8_t local_630[8];
    uint8_t local_628[4];
    uint8_t local_624[4];
    uint64_t local_620;
    uint64_t local_618;
    uint64_t local_610;
    uint8_t local_608[12];
    uint8_t local_5f8[48];
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[20];
    uint8_t local_538[164];
    uint8_t local_488[16];
    uint8_t local_478[48];
    uint8_t local_128[144];

    v1 = a1->f0x450_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = (struct s_144749f60_33 *)a1->f0x10_64;
                    local_5a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_5a8, &local_568);
                    sub_14474d7e0(a1, &local_578);
                    v5 = local_578;
                    v6 = local_568;
                    v7 = v_fsub32x4(v6, v5);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156));
                    sub_14474d920(a1);
                    if ((uint8_t)sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                        if ((a1->f0x3bc_8 & 8) != 0) {
                            v12 = (void *)a1->f0x20_64;
                            v13 = (v12 == NULL) | (a1->f0x68_32 == 0);
                            if (v13 == 0) {
                                VCALL(v12, 11)(v12, v13);
                            }
                        }
                        v14 = (struct s_14074bad0_0 *)sub_1454dcdb0(v4->f0x9c_32);
                        if (__builtin_expect(!!(v14 != NULL), 1)) {
                            if (sub_140c83120(v14, 0x628f7769) != 0) {
                                sub_14178ee90(v14, 0x628f7769, 0);
                            }
                        }
                        v15 = (struct s_1405bd470_0 *)sub_144dd79f0(v4->f0x9c_32);
                        if (__builtin_expect(!!(v15 == NULL), 0)) {
                            return;
                        }
                        v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        if ((uint8_t)sub_144735a90(((void *)((a1->f0x450_32 & 0x1ffff) * v16->f0x8_32 + v16->f0x0_64)), v4) != 0) {
                            v17 = *(float_u *)&g_14a94b7dc;
                            if (!(v17 * v17 > as_f32((uint32_t)v10))) {
                                if ((uint8_t)v11 != 0) {
                                    return;
                                }
                                v18 = ((char *)((void *)a1)) + 768;
                                sub_140e5d2f0(v15, local_488, ((struct class_1461bf888 *)(v18)));
                                v19 = v_fsub32x4(*(uint128_t *)local_488, v6);
                                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                v23 = (uint128_t)as_u32(*(float_u *)&g_14a94b868 + -1.0f);
                                local_588 = v_fmuladd32x4(v_fcmp_olt32x4(0, v22) & v_fmul32x4(rsqrtps(v22), v19), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v6);
                                sub_1405bd470(v15, &local_588, 0, ((struct class_1461bf888 *)(v18)));
                                return;
                            }
                        }
                        sub_140f204e0(v15);
                        return;
                    }
                    if (a1->f0x763_8 == 1) {
                        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
                    }
                    v24 = sub_1407d4560(v4->f0x9c_32);
                    if ((uint8_t)v24 == 0) {
                        sub_14474dc20(((struct class_1462e6510 *)(a1->f0x10_64)));
                    }
                    sub_14474dd20(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    v25 = sub_14474de10(a1);
                    v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v27 = (struct s_144749f60_36 *)sub_144f68b80(*(uint32_u *)(v26->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v26->f0x8_32 + 156));
                    if (v27 == NULL) {
                        v28 = 0;
                        v29 = *(float_u *)&g_14a94b864;
                    } else {
                        v30 = v27->f0x5de0_8;
                        v28 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | v30;
                        if (v30 != 0) {
                            v29 = 8.0f;
                        } else {
                            v29 = *(float_u *)&g_14a94b864;
                        }
                    }
                    v31 = *(float_u *)&g_14a94b860;
                    v32 = v31 * v31;
                    v33 = v32 > as_f32((uint32_t)v10);
                    v34 = (r15 & 0xffffffffffffff00) | v33;
                    sub_14474e380(a1);
                    v35 = a1->f0x3bd_8;
                    v36 = a1->f0x761_8;
                    *(uint32_u *)local_624 = v28;
                    *(uint32_u *)local_630 = v34;
                    if ((uint8_t)((int8_t)v36 > -1) != (v35 & 8) >> 3) {
                        v37 = v36;
                    } else {
                        v38 = a1->f0x450_32;
                        if (v38 == 0x1ffff) {
                            v39 = 0;
                        } else {
                            v40 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v41 = v38 & 0x1ffff;
                            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                            if ((~v42 & v40->f0x30_32) != 0) {
                                v39 = 0;
                            } else if ((v42 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                                v39 = 0;
                            } else {
                                v39 = v41 * v40->f0x8_32 + v40->f0x0_64;
                            }
                        }
                        *(uint64_u *)local_558 = v39;
                        *(ptr_u *)local_488 = local_558;
                        *(ptr_u *)&local_488[8] = (void *)sub_14474e740;
                        *(uint8_t *)&local_558[8] = v36 >> 7;
                        *(ptr_u *)local_478 = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_478[8] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_488)));
                        v28 = ((uint64_t)((uint32_t)v36 & 0xffffff80) << 36) | (a1->f0x3b8_64 & 0xfffff7ffffffffff);
                        a1->f0x3b8_64 = v28;
                        v37 = a1->f0x761_8;
                    }
                    v43 = v4->f0x9c_32;
                    v44 = (uint8_t)v25 & (uint8_t)v24;
                    v45 = v29 * v29;
                    v46 = sub_1403e2250(v43);
                    local_63a = v24;
                    local_631 = v44;
                    if ((uint8_t)v46 == 0) {
                        v47 = v37 < 0;
                        local_639 = !(v32 > as_f32((uint32_t)v10));
                        r12 = (r12 & 0xffffffffffffff00) | v33;
                        v48 = sub_1450e1ac0(v43);
                        v49 = v48;
                        v50 = v47 & v44 & (~(uint8_t)v48 & v33);
                        if (v50 != 1) {
                            v51 = 0;
                        } else {
                            v52 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v53 = sub_144e238f0(*(uint32_u *)(v52->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v52->f0x8_32 + 156));
                            v51 = ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v53 != 0) {
                                v54 = (struct s_14074bad0_0 *)sub_140c1bba0(v4);
                                if (v54 != NULL) {
                                    if (sub_140c83120(v54, 0x628f7769) == 0) {
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_478)), 0, 0);
                                        *(uint32_u *)&local_478[16] = 0xffffffff;
                                        *(uint64_u *)local_488 = 0;
                                        *(uint32_u *)&local_488[8] = 0;
                                        *(uint128_u *)&local_478[24] = 0;
                                        *(uint64_u *)&local_478[40] = 0;
                                        sub_1403c9020(((struct s_140008d40_0 *)(local_478)));
                                        *(uint32_u *)&local_478[16] = 0xffffffff;
                                        *(uint16_u *)&local_478[20] = 256;
                                        *(uint8_t *)&local_478[22] = 0;
                                        v55 = *(uint64_u *)&local_478[40];
                                        if (v55 != 0) {
                                            sub_144d9c130(v55);
                                        }
                                        v51 = sub_144d9c140(4, 4);
                                        *(uint64_u *)&local_478[40] = v51;
                                        *(uint32_u *)&local_478[24] = 1;
                                        *(uint32_u *)v51 = 0xe80a86f4;
                                        *(uint32_u *)&local_478[36] = 0;
                                        *(uint32_u *)&local_478[28] = 1;
                                        v56 = *(uint8_t *)&local_478[15];
                                        v57 = *(uint32_u *)&local_488[8];
                                        *(uint64_u *)local_608 = *(uint64_u *)local_488;
                                        *(uint32_u *)&local_608[8] = v57;
                                        if (v56 < 0) {
                                            *(uint128_u *)local_5f8 = *(uint128_u *)local_478;
                                        } else {
                                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_5f8)), ((void *)(*(uint64_u *)local_478)), *(uint16_u *)&local_478[8]);
                                        }
                                        v58 = *(uint32_u *)&local_478[16];
                                        *(uint32_u *)&local_5f8[19] = *(uint32_u *)&local_478[19];
                                        *(uint32_u *)&local_5f8[16] = v58;
                                        *(uint128_u *)&local_5f8[24] = 0;
                                        *(uint64_u *)&local_5f8[40] = 0;
                                        v59 = sub_144d9c140(4, 4);
                                        *(uint64_u *)&local_5f8[40] = v59;
                                        if (v59 == 0) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)&local_5f8[24] = 1;
                                        *(uint32_u *)v59 = *(uint32_u *)v51;
                                        v60 = *(uint32_u *)&local_5f8[24];
                                        *(uint32_u *)&local_5f8[36] = v60 > 1 ? 1 : 1 - v60;
                                        *(uint64_u *)&local_5f8[28] = 1;
                                        sub_140c1cc10(v54, 0x628f7769, ((struct s_140c1cc10_2 *)(local_608)));
                                        *(uint64_u *)&local_478[28] = 0;
                                        *(uint32_u *)&local_478[36] = 0;
                                        sub_144d9c130(v51);
                                        *(uint32_u *)&local_478[24] = 0;
                                        *(uint64_u *)&local_478[40] = 0;
                                        sub_1403c9020(((struct s_140008d40_0 *)(local_478)));
                                    }
                                }
                                v61 = (struct s_144749f60_47 *)sub_1450e1520(v4->f0x9c_32);
                                if (v61 != NULL) {
                                    v62 = (struct s_144749f60_48 *)v61->f0x88_64;
                                    if (v62 != NULL) {
                                        v63 = v62->f0x18_32;
                                        if (v63 != 0x1ffff) {
                                            v64 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                            v65 = v63 & 0x1ffff;
                                            v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                                            if ((~v66 & v64->f0x30_32) == 0) {
                                                if ((v66 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                                                    v67 = (void *)v64->f0x0_64;
                                                    if (v67 != NULL) {
                                                        v68 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v67)) + v65 * v64->f0x8_32 + 156))));
                                                        if (v68 != 0) {
                                                            sub_14246f050(((void *)(v68 + 848)));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v69 = sub_1447353b0(a1);
                                v70 = a1->f0x450_32;
                                v71 = 1;
                                if (v45 > as_f32((uint32_t)v10) || (uint8_t)v69 == 0) {
                                    v72 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    v73 = v70 & 0x1ffff;
                                    if ((uint8_t)sub_144f47580(*(uint32_u *)(v72->f0x0_64 + v72->f0x8_32 * v73 + 156), 0, 0) != 0) {
                                        v74 = v70;
                                    } else {
                                        v75 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                        if (sub_145234a80(((struct s_1400016d0_33 *)(v75->f0x8_32 * v73 + v75->f0x0_64)), 1, 1) != 0) {
                                            v74 = v70;
                                        } else {
                                            v76 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                            v77 = sub_144f3aef0(*(uint32_u *)(v76->f0x0_64 + v73 * v76->f0x8_32 + 156));
                                            if (v77 == 0) {
                                                v74 = v70;
                                                v71 = 0;
                                            } else {
                                                v78 = sub_1450e52e0(((void *)(v77 + 16)), 93);
                                                v79 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v78, 93);
                                                v71 = a1->f0xd4_f32 > (float)(int64_t)(uint64_t)(uint32_t)v79;
                                                v74 = a1->f0x450_32;
                                            }
                                        }
                                    }
                                } else {
                                    v74 = v70;
                                }
                                v80 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                *(uint32_u *)local_638 = v74;
                                v81 = v74 & 0x1ffff;
                                v82 = (struct s_144749f60_54 *)sub_144f68b80(*(uint32_u *)(v80->f0x0_64 + v80->f0x8_32 * v81 + 156));
                                if (v82 == NULL) {
                                    r12 = v71 != 0 ? (uint32_t)1000 : 2000;
                                } else if (v82->f0x5de0_8 != 0) {
                                    r12 = 250;
                                } else {
                                    r12 = v71 != 0 ? (uint32_t)1000 : 2000;
                                }
                                v83 = sub_144dc06c0(a1->f0x55c_32);
                                v84 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v85 = (uint32_t)v83 >= (uint32_t)r12;
                                v51 = (v51 & 0xffffffffffffff00) | (uint8_t)v85;
                                v86 = (struct s_144749f60_56 *)sub_1420580b0(*(uint32_u *)(v84->f0x0_64 + v84->f0x8_32 * v81 + 156));
                                if (v86 != NULL) {
                                    v87 = v86->f0x9c_32;
                                    if ((uint8_t)sub_1453d8230(v87) == 0) {
                                        v88 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                        local_5b8 = *(uint128_t *)(v88->f0x0_64 + v81 * v88->f0x8_32 + 112);
                                        sub_144dc3790(&local_5b8, local_488);
                                        local_5c8 = *(uint128_t *)(((char *)((void *)v86)) + 112);
                                        sub_144dc3790(&local_5c8, &local_598);
                                        v89 = v_fsub32x4(*(uint128_t *)local_488, local_598);
                                        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                                        v91 = *(float_u *)&g_14a94b7d8;
                                        v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                        if (v91 * v91 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)))) {
                                            if ((uint8_t)v48 != 0) {
                                                return;
                                            }
                                            v51 = 0;
                                            r12 = (uint64_t)local_488;
                                            goto L_b46;
                                        }
                                        r12 = (uint64_t)local_488;
                                    } else {
                                        v51 = (uint8_t)sub_144f47530(v87) == 0 ? (uint32_t)v85 : 0;
                                        r12 = v87;
                                    }
                                }
                                if ((uint8_t)v51 == 0) goto L_b45;
                                v51 = (uint8_t)sub_144735a20(*(uint32_u *)local_638, 1) == 0 ? (uint32_t)(uint8_t)v51 : 0;
                                goto L_b45;
                            }
                        }
                    } else {
                        local_639 = !(v32 > as_f32((uint32_t)v10));
                        v49 = 1;
                        v51 = 0;
                    }
                    v93 = (struct s_14074bad0_0 *)sub_1454dcdb0(v43);
                    if (v93 == NULL) {
                        a1->f0x55c_32 = *(uint32_u *)&g_14abbef40;
                    } else if (sub_140c83120(v93, 0x628f7769) == 0) {
                        a1->f0x55c_32 = *(uint32_u *)&g_14abbef40;
                    } else {
                        sub_14178ee90(v93, 0x628f7769, 0);
                        a1->f0x55c_32 = *(uint32_u *)&g_14abbef40;
                    }
                L_b45:
                    if (v49 != 0) {
                        return;
                    }
                L_b46:
                    v94 = (struct s_144749f60_39 *)sub_144da10f0(v4->f0x9c_32);
                    v95 = (struct s_144749f60_40 *)sub_144eb7510(((struct class_146628a10 *)(v94->f0x650_64)), 343);
                    if (v95 == NULL) {
                        v96 = v51;
                    } else {
                        v97 = v95->f0x128_32;
                        if ((uint8_t)v51 == 0) {
                            v98 = v97 | 1;
                            if ((v97 & 3) == 1) {
                                v96 = 0;
                                goto L_b56;
                            }
                            v99 = ((uint8_t)v97 & 2) == 0 ? v98 : v98 & 0xfffffffd;
                        } else {
                            if (((uint8_t)~v97 & 7) == 0) {
                                v96 = 1;
                                goto L_b56;
                            }
                            v99 = v97 | 7;
                        }
                        v95->f0x128_32 = v99;
                        v96 = v51;
                    }
                L_b56:
                    local_620 = (uint64_t)v95;
                    ((uint64_t (*)(FD_ANYARGS))sub_144735820)(a1,   &v100);
                    v101 = sub_1447357d0(((void *)(a1->f0x10_64)), a1->f0x450_32);
                    v102 = 1;
                    v103 = !(as_f32((uint32_t)v100) > 1.001f);
                    if (!v103 && (uint8_t)v101 == 0 && v96 == 0) {
                        v104 = a1->f0x450_32;
                        v105 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        if (sub_140a88ac0(*(uint32_u *)(v105->f0x0_64 + (v104 & 0x1ffff) * v105->f0x8_32 + 156), 0) == 0) {
                            v102 = (uint8_t)sub_144735a20(v104, 0);
                        }
                    }
                    local_618 = (uint64_t)v94;
                    v106 = v37 < 0;
                    if (v106) {
                        *(uint32_u *)local_628 = 0;
                    } else {
                        v107 = *(float_u *)&g_14a94b854;
                        if (!(v107 * v107 > as_f32((uint32_t)v10))) {
                            *(uint32_u *)local_630 = 0;
                            *(uint32_u *)local_628 = 0;
                        } else {
                            *(uint32_u *)local_628 = (uint32_t)sub_14474e780(a1);
                            *(uint32_u *)local_630 = 0;
                        }
                    }
                    v108 = sub_14473e600(a1);
                    v109 = a1->f0x3b8_64;
                    v110 = v96 ^ 1;
                    v111 = sub_144740770(v109);
                    v112 = *(float_u *)&g_14a94b7d8;
                    *(uint32_u *)local_638 = (v109 & 0xffffffffffffff00) | 1;
                    if (!(v112 * v112 > as_f32((uint32_t)v10)) && ((uint8_t)v111 & *(uint8_t *)local_630) == 0) {
                        if ((uint8_t)sub_14473e4f0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x450_32) == 0) {
                            *(uint32_u *)local_638 = 0;
                            if (v45 > as_f32((uint32_t)v10)) {
                                if ((v102 & (v106 | *(uint8_t *)local_628)) != 0) {
                                    *(uint32_u *)local_638 = ((uint64_t)(uint32_t)v108 & 0xffffffffffffff00) | ((((uint8_t)v108 ^ 1) | local_63a) & (((((v103 | (uint8_t)v101) & *(uint8_t *)local_624) | v110) & (uint8_t)v108) ^ 1));
                                }
                            }
                        }
                    }
                    v113 = sub_14474e9f0(a1, 0);
                    v114 = a1->f0x450_32;
                    if ((uint8_t)sub_144739210(v114) != 0) {
                        v115 = *(float_u *)&g_14a94b7dc;
                    } else {
                        v115 = 1.0f;
                    }
                    *(uint8_t *)local_630 = v115 * v115 > as_f32((uint32_t)v10);
                    v116 = (a1->f0x3b8_64 >> 41) & 1;
                    local_610 = 0;
                    local_632 = !v116;
                    if (*(uint8_t *)local_638 == 0) {
                        v117 = 0;
                    } else {
                        v117 = (uint8_t)sub_14474d170(((struct s_1400016d0_33 *)(a1->f0x10_64)), v114, &local_610);
                    }
                    v118 = (struct s_144749f60_42 *)sub_144d9f7c0(v4->f0x9c_32);
                    if (v118 == NULL) {
                        v119 = 0;
                    } else {
                        v120 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v118);
                        v121 = sub_144e2d5a0(v120, ((struct s_1400016d0_33 *)(v118->f0x8_64 & 0xfffffffffffffff0)), local_488, 0, 0);
                        v119 = 1.75f >= as_f32((uint32_t)v121);
                    }
                    v122 = *(uint32_u *)local_624;
                    v123 = (uint8_t)v122 | v110 | (v37 > -1);
                    if (v45 > as_f32((uint32_t)v10) || v123 != 0) {
                        v124 = v123 ^ 1;
                        v125 = a1->f0x3b8_64;
                        if ((v106 | *(uint8_t *)local_628 | local_639) == 0) {
                            if ((uint8_t)sub_144740770(v125) != 0) {
                                v117 = v117 | (uint8_t)((uint32_t)(v125 >> 42) & 1);
                            }
                        }
                    } else {
                        v125 = a1->f0x3b8_64;
                        v124 = v33 & v119;
                    }
                    if ((v125 >> 38) & 1) {
                        if ((v117 & ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(local_618 + 288)), 434) != -1)) == 0) {
                            if (v117 != 0) {
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                return;
                            }
                            a1->f0x3b8_64 = v125 & 0xffffffbfffffffff;
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            return;
                        }
                    } else {
                        v126 = (struct s_140d498f0_0 *)sub_144dd79f0(v4->f0x9c_32);
                        if (__builtin_expect(!!(v126 != NULL), 1)) {
                            v127 = ((char *)((void *)a1)) + 768;
                            v128 = ~(uint8_t)v113 & *(uint8_t *)local_638 & local_632 & *(uint8_t *)local_630;
                            *(ptr_u *)local_630 = v127;
                            v129 = (struct s_144749f60_43 *)sub_145418c10(v126, ((struct class_1461bf888 *)(v127)));
                            v130 = v129 == NULL;
                            if (v130 || v129->f0x2f0_32 != 5) {
                                v131 = 0;
                            } else {
                                v132 = (struct s_144749f60_44 *)sub_14047f650(((struct class_14641c458 *)(v129)), 0xffffffff);
                                if (__builtin_expect(!!(v132 == NULL || v132->f0x390_8 != 1), 0)) {
                                    v131 = 0;
                                } else {
                                    sub_140e5d2f0(v126, local_488, ((struct class_1461bf888 *)(*(uint64_u *)local_630)));
                                    v133 = v_fsub32x4(*(uint128_t *)local_488, v5);
                                    v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                                    v131 = 0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)));
                                }
                            }
                            if (v128 == 0) {
                                if (v117 != 0) {
                                    a1->f0x3b8_64 = a1->f0x3b8_64 | 0x4000000000;
                                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                    return;
                                }
                                if (*(uint8_t *)local_638 == 0) {
                                    if (__builtin_expect(!!((v130 | v131) != 0), 1)) {
                                        sub_14474f070(a1);
                                    } else if (v129->f0x2f0_32 == 2) {
                                        sub_14474f070(a1);
                                    } else if ((uint8_t)sub_1404cb630(v126) != 0) {
                                        sub_14474f430(a1);
                                        ((void (*)(FD_ANYARGS))sub_14474f900)(a1,   &v136);
                                        sub_145dac6e0(v126, v136, ((struct class_1461bf888 *)(*(uint64_u *)local_630)));
                                        if (__builtin_expect(!!((local_631 & v124) != 1), 0)) {
                                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_488))->ctor_5();
                                            v137 = sub_14474fb00(a1);
                                            *(uint32_u *)local_558 = v137;
                                            v138 = (uint64_t)local_558;
                                            v139 = (uint64_t)local_558;
                                        } else {
                                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_488))->ctor_5();
                                            v140 = sub_14474fb00(a1);
                                            v141 = f32_min_x86(as_f32((uint32_t)v140), 1.75f);
                                            *(float_u *)local_558 = v141;
                                            v138 = (uint64_t)local_558;
                                            v139 = (uint64_t)local_558;
                                            v137 = insert128(v140, as_u32(v141), 0, 32);
                                        }
                                        *(uint64_u *)(v138 + 8) = 0x500000000;
                                        sub_1409c7a60(((struct s_140341340_1 *)(v139)), v137);
                                        *(uint32_u *)(v138 + 4) = 0x3f000000;
                                        sub_140d498f0(v126, ((struct s_14040bfb0_1 *)(v138)), ((struct class_1461bf888 *)(local_488)));
                                    } else {
                                        sub_14474f070(a1);
                                    }
                                } else {
                                    v142 = (struct s_144749f60_45 *)sub_145418c10(v126, ((struct class_1461bf888 *)(*(uint64_u *)local_630)));
                                    if (v142 == NULL || (v142->f0x2f0_32 | 4) != 6) {
                                        v143 = a1->f0x450_32;
                                        if (v143 == 0x1ffff) {
                                            v144 = NULL;
                                        } else {
                                            v145 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                            v146 = v143 & 0x1ffff;
                                            v147 = *(uint32_u *)(v145->f0x28_64 + ((uint64_t)v146 << 2));
                                            if ((~v147 & v145->f0x30_32) != 0) {
                                                v144 = NULL;
                                            } else if ((v147 & 0x7fe0000) != (v143 & 0xfffe0000)) {
                                                v144 = NULL;
                                            } else {
                                                v144 = (struct s_145224ba0_1 *)(v146 * v145->f0x8_32 + v145->f0x0_64);
                                            }
                                        }
                                        *(ptr_u *)local_558 = (void *)&g_1466e16e8;
                                        sub_14087ac50(((struct class_1464029b0 *)(local_538)));
                                        *(ptr_u *)local_558 = (void *)&g_1466e16e8;
                                        *(uint32_u *)&local_558[16] = 0x471c4000;
                                        sub_1411f2c10(((struct class_1464029b0 *)(local_538)));
                                        v148 = *(uint64_u *)&g_14a955128;
                                        *(uint8_t *)&local_538[112] = 0;
                                        *(uint64_u *)&local_538[136] = v148;
                                        *(uint64_u *)&local_538[120] = 0;
                                        *(uint32_u *)&local_538[160] = 0xbf800000;
                                        *(uint32_u *)&local_538[152] = 0;
                                        sub_14087ac80(((struct class_1466e16d8 *)(local_558)), 0);
                                        sub_141980e20(((struct class_1466e16d8 *)(local_558)), v144);
                                        sub_14087ac80(((struct class_1466e16d8 *)(local_558)), 1);
                                        ((struct class_14641c458 *)((struct class_14641c458 *)local_488))->ctor_8(((struct s_140003340_34 *)(local_558)), 0xffffffff);
                                        sub_140f20540(v126, ((struct class_1461bf888 *)(local_128)), ((struct class_14641c458 *)(local_488)));
                                        sub_140f20b70(((struct class_1461bf888 *)(*(uint64_u *)local_630)), ((struct class_1461bf888 *)(local_128)));
                                        ((struct class_14641c458 *)((struct class_14641c458 *)local_488))->dtor();
                                        a1->f0x3bd_8 = a1->f0x3bd_8 & 0xfb;
                                    } else {
                                        a1->f0x3bd_8 = a1->f0x3bd_8 & 0xfb;
                                    }
                                }
                            } else if (v130) {
                                sub_14474ecf0(a1);
                            } else if (v129->f0x2f0_32 != 2) {
                                if (v131 == 0) {
                                    sub_14474ecf0(a1);
                                } else if (v129->f0x308_8 != 0) {
                                    sub_14474ecf0(a1);
                                } else {
                                    v149 = a1->f0x5ec_f32;
                                    if (!(v149 * v149 > as_f32((uint32_t)v10))) {
                                        v150 = 0x3f800000;
                                    } else if ((uint8_t)sub_1447357d0(((void *)(a1->f0x10_64)), a1->f0x450_32) != 0) {
                                        v150 = 0x3fe00000;
                                    } else {
                                        v150 = 0x3f800000;
                                    }
                                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_488))->ctor_5();
                                    *(uint32_u *)local_558 = v150;
                                    *(uint64_u *)&local_558[8] = 0x500000000;
                                    sub_1409c7a60(((struct s_140341340_1 *)(local_558)), v150);
                                    *(uint32_u *)&local_558[4] = 0x3f000000;
                                    sub_140d498f0(v126, ((struct s_14040bfb0_1 *)(local_558)), ((struct class_1461bf888 *)(local_488)));
                                }
                            } else {
                                sub_14474ecf0(a1);
                            }
                        }
                    }
                    if ((a1->f0x760_8 & 4) != 0) {
                        v151 = 9;
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    if ((a1->f0x3bc_8 & 1) != 0) {
                        v151 = 22;
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    if ((uint8_t)sub_144738f60(a1) != 0) {
                        v151 = 23;
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    v152 = sub_144740770(a1->f0x3b8_64);
                    if (__builtin_expect(!!(!(v32 > as_f32((uint32_t)v10))), 0)) {
                        a1->f0x570_32 = 0;
                    } else {
                        v153 = local_63a & (uint8_t)v152;
                        local_63a = v153;
                        if (v153 == 0) {
                            a1->f0x570_32 = 0;
                        } else {
                            v154 = a1->f0x450_32;
                            if ((uint8_t)sub_14474fb80(v154, a1->f0x761_8) == 0) {
                                v155 = a1->f0x570_32;
                                if (v155 != 0) {
                                    v156 = v155;
                                } else {
                                    v157 = *(uint32_u *)&g_14abbef40;
                                    a1->f0x570_32 = v157;
                                    v156 = v157;
                                }
                                if ((uint32_t)sub_144dc06c0(v156) >= 3001) {
                                    if ((uint8_t)sub_14473ceb0(v154) != 0) {
                                        sub_14473c9c0(a1);
                                    } else {
                                        v158 = a1->f0x450_32;
                                        if ((uint8_t)sub_1447402e0(v158) == 0) {
                                            v159 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                            v160 = (struct s_144749f60_66 *)sub_144dd7510(*(uint32_u *)(v159->f0x0_64 + (v158 & 0x1ffff) * v159->f0x8_32 + 156));
                                            if (v160 != NULL) {
                                                if ((uint8_t)sub_14473ed40(v160->f0xfa_8) == 0) {
                                                    sub_14474fc00(a1);
                                                    v151 = 9;
                                                    sub_14473ca70(a1, v151);
                                                    return;
                                                }
                                            }
                                            v161 = (struct s_144749f60_67 *)sub_144dd79f0(v4->f0x9c_32);
                                            if (v161 == NULL || v161->f0x14b4_8 == 0) {
                                                v162 = a1->f0x3b8_64;
                                                if ((v162 >> 42) & 1) {
                                                    sub_14474fc00(a1);
                                                    v151 = 9;
                                                    sub_14473ca70(a1, v151);
                                                    return;
                                                }
                                                a1->f0x3b8_64 = v162 | 0x40000000000;
                                                a1->f0x570_32 = 0;
                                                return;
                                            }
                                        } else {
                                            sub_14473c9c0(a1);
                                        }
                                    }
                                }
                            } else {
                                a1->f0x570_32 = 0;
                            }
                        }
                    }
                    v163 = (uint8_t)sub_1447358a0(a1->f0x450_32, 0) == 0;
                    if (v163 || (a1->f0x3b8_64 & 0x20000000000) != 0) {
                        if ((uint8_t)sub_141213650(v4) != 0) goto L_b168;
                    }
                    if ((uint8_t)sub_14474fd10(a1) != 0) {
                        return;
                    }
                    if ((a1->f0x3bc_8 & 8) == 0) {
                        v151 = (uint32_t)sub_14474c9b0(a1);
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 1) != 0) {
                        v151 = (uint32_t)sub_14474c9b0(a1);
                        sub_14473ca70(a1, v151);
                        return;
                    }
                L_b168:
                    v164 = a1->f0x3b8_64;
                    v165 = (struct s_144749f60_58 *)local_620;
                    if ((v164 & 0x20000000000) != 0) {
                        if (!v163) {
                            if (__builtin_expect(!!(v165 == NULL), 0)) {
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                return;
                            }
                            v166 = v165->f0x598_32;
                            v167 = (uint64_t)v166 & 0x1ffff;
                            if (v167 == 0x1ffff) {
                                v168 = 0;
                            } else {
                                v169 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v166 >> 17) & 0x1f) << 3))));
                                if (v169 == NULL) {
                                    v168 = 0;
                                } else {
                                    v170 = v169->f0x30_32;
                                    v171 = *(uint32_u *)(v169->f0x28_64 + (v167 << 2));
                                    v168 = (((v166 >> 22) ^ ((v171 >> 17) & 0x3ff)) | ((v171 & v170) ^ v170)) == 0 ? v169->f0x8_32 * (uint32_t)v167 + v169->f0x0_64 : 0;
                                }
                            }
                            v172 = a1->f0x450_32;
                            if (v172 == 0x1ffff) {
                                v173 = 0;
                            } else {
                                v174 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v175 = v172 & 0x1ffff;
                                v176 = *(uint32_u *)(v174->f0x28_64 + ((uint64_t)v175 << 2));
                                if ((~v176 & v174->f0x30_32) != 0) {
                                    v173 = 0;
                                } else if ((v176 & 0x7fe0000) != (v172 & 0xfffe0000)) {
                                    v173 = 0;
                                } else {
                                    v173 = v175 * v174->f0x8_32 + v174->f0x0_64;
                                }
                            }
                            if (v168 != v173) {
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                return;
                            }
                            v177 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v178 = *(float_u *)(sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v177->f0x0_64 + (v172 & 0x1ffff) * v177->f0x8_32 + 156)) + 1616))), 40) + 216);
                            if (2.0f > v178) {
                                v179 = v165->f0x128_32;
                                if ((v179 & 3) == 1) {
                                    return;
                                }
                                v180 = v179 | 1;
                                *(uint32_u *)(local_620 + 296) = ((uint8_t)v179 & 2) == 0 ? v180 : v180 & 0xfffffffd;
                                return;
                            }
                            if ((uint8_t)sub_14473c8d0(a1) != 0) {
                                sub_14473c9c0(a1);
                            }
                            v181 = v165->f0x128_32;
                            if (((uint8_t)~v181 & 7) == 0) {
                                return;
                            }
                            *(uint32_u *)(local_620 + 296) = v181 | 7;
                            return;
                        }
                        a1->f0x3b8_64 = v164 & 0xfffffdffffffffff;
                        if (v165 != NULL) {
                            v182 = v165->f0x128_32;
                            if ((v182 & 3) != 1) {
                                v183 = v182 | 1;
                                v165->f0x128_32 = ((uint8_t)v182 & 2) == 0 ? v183 : v183 & 0xfffffffd;
                            }
                        }
                    }
                    if ((uint8_t)v113 != 0) {
                        v151 = 16;
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    if ((uint8_t)sub_14474fd70(a1) != 0) {
                        v151 = 25;
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    if ((uint8_t)sub_14474fee0(a1) != 0) {
                        v151 = 26;
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    if ((uint8_t)sub_14473dab0(a1) != 0) {
                        v151 = 24;
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    if (v165 == NULL) {
                        if ((a1->f0x3b8_64 & 0x4000000000) != 0) {
                            return;
                        }
                    } else {
                        v184 = v165->f0x598_32;
                        v185 = (uint64_t)v184 & 0x1ffff;
                        if (v185 == 0x1ffff) {
                            v186 = 0;
                        } else {
                            v187 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v184 >> 17) & 0x1f) << 3))));
                            if (v187 == NULL) {
                                v186 = 0;
                            } else {
                                v188 = v187->f0x30_32;
                                v189 = *(uint32_u *)(v187->f0x28_64 + (v185 << 2));
                                v186 = (((v184 >> 22) ^ ((v189 >> 17) & 0x3ff)) | ((v189 & v188) ^ v188)) == 0 ? v187->f0x8_32 * (uint32_t)v185 + v187->f0x0_64 : 0;
                            }
                        }
                        v190 = a1->f0x450_32;
                        if (v190 == 0x1ffff) {
                            v191 = 0;
                        } else {
                            v192 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v193 = v190 & 0x1ffff;
                            v194 = *(uint32_u *)(v192->f0x28_64 + ((uint64_t)v193 << 2));
                            if ((~v194 & v192->f0x30_32) != 0) {
                                v191 = 0;
                            } else if ((v194 & 0x7fe0000) != (v190 & 0xfffe0000)) {
                                v191 = 0;
                            } else {
                                v191 = v193 * v192->f0x8_32 + v192->f0x0_64;
                            }
                        }
                        if (v186 != v191) {
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            return;
                        }
                        if ((uint8_t)sub_144740770(a1->f0x3b8_64) != 0) {
                            return;
                        }
                        if ((uint8_t)sub_144735570(a1) == 0) {
                            return;
                        }
                        if ((uint8_t)sub_14474ff80(a1) == 0) {
                            if ((uint8_t)sub_144750250(a1) == 0) goto L_14474b480;
                        }
                        if ((uint8_t)sub_14473ceb0(a1->f0x450_32) == 0) {
                            return;
                        }
                    L_14474b480:
                        v195 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v196 = (struct s_144749f60_71 *)sub_144f68b80(*(uint32_u *)(v195->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v195->f0x8_32 + 156));
                        if (v196 != NULL && v196->f0x5de0_8 == 1) {
                            if ((uint8_t)sub_1447502b0(a1) == 0) {
                                return;
                            }
                            if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0) {
                                return;
                            }
                        }
                    }
                    if ((uint8_t)sub_14474fd10(a1) == 0) {
                        v151 = (uint32_t)sub_14474c9b0(a1);
                        sub_14473ca70(a1, v151);
                        return;
                    }
                    return;
                }
            }
        }
    }
    sub_14473ca70(a1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_14474b670(struct class_14666eff0 *a1)
{
    uint64_t v1, v4, v9, v10;
    struct s_14474b670_33 *v2;
    struct s_14074bad0_0 *v3;
    uint32_t v5, v7, v8;
    struct s_14474b670_34 *v6;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((a1->f0xc4_8 & 1) != 0) {
        return;
    }
    a1->f0x760_8 = a1->f0x760_8 & 0xef;
    a1->f0x3b8_64 = a1->f0x3b8_64 & 0xfffff9bfffffffff;
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14474b670_33 *)sub_144edb7b0(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0x15d1_8 = v2->f0x15d1_8 & 0x7f;
    }
    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 0) != 0) {
        sub_14474d6f0(a1->f0x450_32);
    }
    v3 = (struct s_14074bad0_0 *)sub_1454dcdb0(*(uint32_u *)v1);
    if (v3 != NULL) {
        if (sub_140c83120(v3, 0x628f7769) != 0) {
            sub_14178ee90(v3, 0x628f7769, 0);
        }
    }
    v4 = a1->f0x3b8_64;
    if (!((v4 >> 43) & 1)) {
        return;
    }
    v5 = a1->f0x450_32;
    if (v5 == 0x1ffff) {
        a1->f0x3b8_64 = v4 & 0xfffff7ffffffffff;
        return;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = v6->f0x0_64;
        if (__builtin_expect(!!(v9 != 0), 1)) {
            v10 = v7 * v6->f0x8_32;
            *(ptr_u *)local_30 = &local_38;
            local_38 = v9 + v10;
            *(ptr_u *)&local_30[8] = (void *)sub_14474d7a0;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            v4 = a1->f0x3b8_64;
        }
    }
    a1->f0x3b8_64 = v4 & 0xfffff7ffffffffff;
    return;
}

void sub_14474b7d0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v14;
    struct s_14474b7d0_33 *v2;
    void *v5, *v16, *v17;
    struct s_14474b7d0_34 *v6;
    uint64_t v7, v9, v10, v11, v12, v15;
    struct s_14474b7d0_36 *v8;
    bool v13;
    uint128_t v18, v19;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[16];

    v1 = a1->f0x450_32;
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
    v6 = (struct s_14474b7d0_34 *)sub_144f68b80(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            *(uint32_u *)local_30 = 0x40400000;
            *(uint64_u *)&local_30[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_30)), 3.0f);
            *(uint32_u *)&local_30[4] = 0x3f000000;
            v18 = *(uint64_u *)local_30;
            v19 = *(uint64_u *)&local_30[8];
            local_80 = 1560;
            local_48 = v18;
            local_68 = 0x3f000000bf800000;
            local_58 = v19;
            local_78 = 0x500000002;
            ((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)v17))->deleting_dtor(v7, 0x46ba6c9e, &local_80, ((uint64_t)(&local_48)), ((uint64_t)(&local_58)), ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), 0xffffffff, 0, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0); return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_14474b9e0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14474b9e0_32 *v2;
    void *v5;
    struct s_14474b9e0_33 *v6;
    struct s_14474b9e0_34 *v7;

    if (a1->f0x68_32 == 0) {
        sub_14473ca70(a1, 0); return;
    }
    if (a1->f0x20_64 == 0) {
        sub_14473ca70(a1, 0); return;
    }
    if ((a1->f0xca_8 & 1) != 0 || (a1->f0x3bc_8 & 1) == 0) {
        sub_14473ca70(a1, 0); return;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        sub_14473ca70(a1, 0); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_14473ca70(a1, 0); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_14473ca70(a1, 0); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_14473ca70(a1, 0); return;
    }
    v6 = (struct s_14474b9e0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        sub_14473ca70(a1, 0); return;
    }
    v7 = (struct s_14474b9e0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 133);
    if (v7 != NULL) {
        if ((uint32_t)(((int32_t)(v7->f0xd0_32 << 7) >> 25) - 4) >= 0xfffffffd) {
            if (__builtin_expect(!!(!(a1->f0xd4_f32 > 5.0f)), 1)) {
                return;
            }
        }
    }
    sub_14473ca70(a1, 0); return;
}

uint64_t sub_14474bae0(struct s_14474bae0_0 *a1)
{
    uint64_t v1;

    v1 = (a1->f0x3b8_64 & 0xfffffffcffffffff) | 0x200000000;
    a1->f0x3b8_64 = v1;
    return v1;
}

void sub_14474bb00(struct class_14666eff0 *a1)
{
    uint32_t v1, v4, v5, v13, v17, v20, v21;
    void *v2, *v15, *v16, *v22, *v30, *v31, *v37, *v45, *v53, *v57, *v60;
    struct s_14474bb00_32 *v3;
    struct s_14474bb00_33 *v6;
    struct s_14474bb00_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v18, v28, v29, v36, v40, v41, v43, v44, v54, v55, v61;
    bool v12;
    struct s_14474bb00_35 *v19;
    v256_t v23, v24, v25, v26, v38, v39, v42, v46, v47, v48, v49, v50, v52, v56;
    int32_t v27;
    uint16_t v32, v33, v34, v35, v58;
    uint128_t v51;
    struct s_14474bb00_36 *v59;
    struct s_140f204e0_0 *v62;
    uint8_t local_2d8[40];
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[32];
    uint8_t local_268[216];
    uint8_t local_190[72];
    uint8_t local_148[16];
    uint32_t local_138;

    v1 = a1->f0x450_32;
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
            v2 = (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = (struct s_14474bb00_34 *)a1->f0x10_64;
    v8 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v14 = v6->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
            v15 = (void *)v6->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v16);
            }
            v17 = a1->f0x450_32;
            if (v17 == 0x1ffff) {
                v18 = 0;
            } else {
                v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v20 = v17 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) != 0) {
                    v18 = 0;
                } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                    v18 = 0;
                } else {
                    v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
                }
            }
            ((struct class_146673230 *)((struct class_146673230 *)v16))->ctor(((void *)(v18)), 0);
            sub_1407d1e30(((struct class_1466e56c0 *)(local_268)));
            local_138 = 0xeb14749;
            v22 = ((char *)(v16)) + 528;
            v23 = *(v256_u *)&local_268[32];
            v24 = *(v256_u *)&local_268[64];
            v25 = *(v256_u *)&local_268[96];
            *(v256_u *)v22 = *(v256_u *)local_268;
            *(v256_u *)(((char *)(v16)) + 560) = v23;
            *(v256_u *)(((char *)(v16)) + 592) = v24;
            *(v256_u *)(((char *)(v16)) + 624) = v25;
            *(uint8_t *)(((char *)(v16)) + 656) = *(uint8_t *)&local_268[128];
            *(uint32_u *)(((char *)(v16)) + 660) = *(uint32_u *)&local_268[132];
            v26 = *(v256_u *)&local_268[136];
            *(v256_u *)(((char *)(v16)) + 692) = *(v256_u *)&local_268[164];
            *(v256_u *)(((char *)(v16)) + 664) = v26;
            if ((void *)v22 != local_268) {
                v27 = *(uint32_u *)&local_268[212];
                *(uint32_u *)(((char *)(v16)) + 740) = v27;
                if (v27 != 0) {
                    v28 = (int64_t)v27 << 2;
                    v29 = 0;
                    do {
                        *(uint32_u *)(((char *)(v16)) + v29 + 724) = *(uint32_u *)(local_2d8 + v29 + 308);
                        v29 = v29 + 4;
                    } while (v28 != v29);
                }
            }
            v30 = ((char *)(v16)) + 744;
            if ((void *)v30 != local_190) {
                v31 = ((char *)(v16)) + 752;
                v32 = *(uint16_u *)v31;
                v33 = *(uint16_u *)&local_190[8];
                if (v32 == v33 || *(uint16_u *)(((char *)(v16)) + 754) == 0) {
                    v34 = v32;
                    v35 = v33;
                } else {
                    v36 = *(uint64_u *)v30;
                    if (v36 == 0) {
                        v34 = v32;
                        v35 = v33;
                    } else {
                        sub_144d9c130(v36);
                        v34 = *(uint16_u *)v31;
                        v35 = *(uint16_u *)&local_190[8];
                    }
                }
                if (v34 != v35) {
                    *(uint16_u *)v31 = v35;
                    *(uint16_u *)(((char *)(v16)) + 754) = v35;
                    if (v35 == 0) {
                        *(uint64_u *)v30 = 0;
                        goto L_b42;
                    }
                    v37 = (void *)sub_144d9c140(4, (uint32_t)v35 << 2);
                    v38 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v39 = v_eq32x8(v38, v38);
                    v40 = (uint64_t)v35 + 0x3fffffffffffffff;
                    v41 = v40 & 0x3fffffffffffffff;
                    *(uint64_u *)&local_2d8[32] = v41 - ((uint32_t)v40 & 7) + 8;
                    v42 = or256(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v43 = 0;
                    v44 = 0;
                    do {
                        v45 = ((char *)(v37)) + v43;
                        v43 = v43 + 32;
                        v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                        v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 24), (uint128_t)((uint64_t)v45 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v45 + 16), (uint128_t)((uint64_t)v45 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 8), (uint128_t)((uint64_t)v45 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)((uint64_t)v45 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v39);
                        v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                        v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v39);
                        v51 = (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48)));
                        v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v37,   v44,   0,   trunc128_256(v52),   0,   extract128_256(v52, 128));
                        v44 = v44 + 8;
                    } while (*(uint64_u *)&local_2d8[32] != v44);
                    *(ptr_u *)v30 = v37;
                    v35 = *(uint16_u *)v31;
                } else {
                    v37 = *(ptr_u *)v30;
                }
                if (v35 != 0) {
                    v53 = *(ptr_u *)local_190;
                    v54 = (uint32_t)v35 << 2;
                    v55 = 0;
                    do {
                        *(uint32_u *)(((char *)(v37)) + v55) = *(uint32_u *)(((char *)(v53)) + v55);
                        v55 = v55 + 4;
                    } while (v54 != v55);
                }
            }
        L_b42:
            v56 = *(v256_u *)&local_190[16];
            *(v256_u *)(((char *)(v16)) + 784) = *(v256_u *)&local_190[40];
            *(v256_u *)(((char *)(v16)) + 760) = v56;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v16)) + 816)), ((struct s_140008d40_0 *)(local_148)));
            memcpy(((char *)(v16)) + 832, &local_138, 157);
            v57 = ((char *)(v16)) + 352;
            v58 = *(uint16_u *)v57;
            if (((uint8_t)v58 & 2) == 0) {
                *(uint16_u *)v57 = v58 | 2;
            }
            v59 = (struct s_14474bb00_36 *)sub_144da10f0(v7->f0x9c_32);
            v60 = (void *)v59->f0x658_64;
            VCALL(v60, 8)(v60, v16, 1);
            VCALL(&v59->f0x640_64, 5)(((char *)((void *)v59)) + 1600);
            *(ptr_u *)local_288 = &local_2b0;
            *(ptr_u *)&local_288[8] = (void *)sub_14474d4d0;
            *(ptr_u *)&local_288[16] = (void *)sub_1401167b0;
            local_2b0 = (uint64_t)v2;
            *(ptr_u *)&local_288[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_288)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
            if (*(uint16_u *)&local_190[10] != 0) {
                v61 = *(uint64_u *)local_190;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
            }
            if ((uint8_t)sub_140fe6160(v7) != 0) {
                local_2a8 = *(uint128_t *)(((char *)(v2)) + 112);
                sub_144dc3790(&local_2a8, local_298);
                sub_14474d500(((struct s_1442ae990_34 *)(local_268)), v2, local_298);
                *(uint8_t *)&local_268[32] = a1->f0x6c0_32 == 4;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(local_268))))), 0);
            }
            v62 = (struct s_140f204e0_0 *)sub_144dd79f0(v7->f0x9c_32);
            if (v62 != NULL) {
                sub_140f204e0(v62);
            }
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_14474c140(struct class_14666eff0 *a1)
{
    uint64_t v1;

    if (!(1.0f > a1->f0xd4_f32)) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 288)), 451) == -1) {
            v1 = ((int32_t (*)(FD_ANYARGS))sub_14474c9b0)(a1, 195);
            sub_14473ca70(a1, (uint32_t)v1); return;
        }
    }
    return;
}

void sub_14474c1a0(struct s_14474c1a0_0 *a1, uint32_t a2)
{
    struct s_14474c1a0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_14474c1a0_33 *v6;
    uint64_t local_38;
    uint8_t local_30[32];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return;
    }
    v4 = v1->f0x0_64;
    if (v4 == 0) {
        return;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    v6 = (struct s_14474c1a0_33 *)sub_141169b70(a1->f0x9c_32);
    if (v6 != NULL) {
        if ((uint8_t)sub_140cd9b90(v6->f0x8_64, ((void *)(v5))) != 0) {
            *(ptr_u *)local_30 = &local_38;
            local_38 = (uint64_t)v6;
            *(ptr_u *)&local_30[8] = (void *)sub_14474d4c0;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    *(ptr_u *)local_30 = &local_38;
    local_38 = v5;
    *(ptr_u *)&local_30[8] = (void *)sub_144738cc0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_14474c2a0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v14;
    struct s_14474c2a0_32 *v2;
    void *v5, *v7, *v16, *v17, *v18;
    struct s_140082c90_2 *v6;
    struct s_14474c2a0_33 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140082c90_2 *)a1->f0x10_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint32_t)sub_141811db0(v6, ((struct s_1400016d0_33 *)(v7)), 0) == 0) {
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_146660100 *)((struct class_146660100 *)v17))->ctor_2(v7);
                *(uint32_u *)(((char *)(v17)) + 2264) = 0x17aa88a0;
                v18 = ((char *)(v17)) + 304;
                *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
                *(uint32_u *)(((char *)(v17)) + 2276) = a1->f0x5b0_32;
                sub_1418a7be0(v6, 2, 1);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
                goto L_14474c3e9;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
L_14474c3e9:
    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 1) != 0) {
        a1->f0x3bc_8 = a1->f0x3bc_8 | 0x80;
    }
    return;
}

void sub_14474c410(struct class_14666eff0 *a1)
{
    struct s_14474c410_34 *v1;
    struct s_14474c410_35 *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v11, v13, v15;
    struct s_14474c410_36 *v7;
    uint8_t v12;
    uint32_t v14, v17;
    struct s_14474c410_37 *v16;
    uint8_t local_148[296];

    if (__builtin_expect(!!((int8_t)a1->f0x3bc_8 <= -1), 0)) {
        v1 = (struct s_14474c410_34 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1616))));
        if (v1 != NULL) {
            v2 = (struct s_14474c410_35 *)v1->f0x5f0_64;
            if (v2 != NULL) {
                if (v2->f0x50_f32 - v2->f0x70_f32 >= 0.1f) {
                    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 1) != 0) {
                        sub_14473c9c0(a1);
                    }
                }
            }
        }
    }
    v3 = a1->f0x68_32;
    if (v3 >= 1) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 32) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        if (v5 != 0) {
            for (;;) {
                v7 = ((struct class_146660100 *)(*(ptr_u *)(local_148 + ((int64_t)v5 << 3) + 24)));
                if ((v7->f0xd0_32 & 0x7ff) == 137) break;
                v8 = v7->f0x68_32;
                v5 = v5 - 1;
                if (v8 < 1) goto continue_b19;
                v9 = (int64_t)v8 + 1;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 32) = v10;
                        v5 = v5 + 1;
                    }
                    v9 = v9 - 1;
                } while (v9 > 1);
            continue_b19:
                if (v5 == 0) goto L_b24;
            }
            v11 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137);
            if ((uint8_t)sub_1413c4920(v7, 1, 0, 1) != 0) {
                v12 = 0;
            } else {
                v13 = sub_14473dab0(a1);
                v12 = (uint8_t)v13 ^ 1;
            }
            if (((uint8_t)v11 | v12) != 1) {
                return;
            }
        }
    }
L_b24:
    v14 = a1->f0x450_32;
    if (v14 == 0x1ffff) {
        v15 = 0;
        sub_14473ca70(a1, v15); return;
    }
    v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
    if ((~v17 & v16->f0x30_32) != 0) {
        v15 = 0;
        sub_14473ca70(a1, v15); return;
    }
    if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000) || v16->f0x0_64 == 0) {
        v15 = 0;
    } else if ((a1->f0x3b9_8 & 0x10) != 0) {
        v15 = 20;
    } else {
        v15 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14474c9b0)(a1, 20);
    }
    sub_14473ca70(a1, v15); return;
}

void sub_14474c5c0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v8, v12, v13, v16, v17, v18;
    struct s_14474c5c0_32 *v2;
    void *v5;
    struct s_14474c5c0_33 *v6;
    struct s_14474c5c0_34 *v7;
    uint64_t v9, v11;
    struct s_14474c5c0_36 *v10;
    uint8_t v14;
    struct s_14474c5c0_35 *v15;
    uint8_t local_228[312];

    v1 = a1->f0x450_32;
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
    v6 = (struct s_14474c5c0_33 *)sub_144e63d10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14474c5c0_34 *)sub_1450021f0(v6->f0x234_32, v6->f0xb30_32);
    if (v7 == NULL) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v8 = *(uint32_u *)&local_228[64];
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v11 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
        }
    } else {
        v11 = 0;
    }
    if (__builtin_expect(!!(v11 != (uint64_t)v7), 0)) {
        v14 = v7->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v7 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[64] = (((uint32_t)v14 & 0x1f) << 17) | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000) | v16;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_228[112] != 0), 0)) {
        *(uint32_u *)&local_228[112] = 0;
    }
    v17 = *(uint32_u *)&local_228[184];
    if (!((v17 >> 21) & 1)) {
        *(uint32_u *)&local_228[184] = v17 | 0x200000;
    }
    v18 = *(uint32_u *)&local_228[188];
    if (((uint8_t)v18 & 1) == 0) {
        *(uint32_u *)&local_228[188] = v18 | 1;
    }
    *(uint32_u *)&local_228[308] = a1->f0x5b0_32;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_14474c7a0(struct class_14666eff0 *a1)
{
    uint32_t v1;

    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
                return;
            }
        }
    }
    v1 = a1->f0x3b8_32;
    sub_14473ca70(a1, (v1 >> 12) & 1 ? 20 : (uint32_t)((uint64_t)((v1 >> 14) & 1) * 3 + 3)); return;
}

void sub_14474c800(struct class_14666eff0 *a1)
{
    struct s_14474c800_33 *v1;
    struct s_14474c800_34 *v2;
    uint32_t v3, v7, v8, v11, v12, v13, v14;
    uint64_t v4, v6;
    struct s_14474c800_36 *v5;
    uint8_t v9;
    struct s_14474c800_35 *v10;
    uint8_t local_228[312];

    v1 = (struct s_14474c800_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14474c800_34 *)sub_1450021f0(v1->f0x234_32, v1->f0xb30_32);
    if (v2 == NULL) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v3 = *(uint32_u *)&local_228[64];
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (__builtin_expect(!!(v6 != (uint64_t)v2), 0)) {
        v9 = v2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[64] = (((uint32_t)v9 & 0x1f) << 17) | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | v11;
    }
    if (*(uint32_u *)&local_228[112] != 0) {
        *(uint32_u *)&local_228[112] = 0;
    }
    v12 = *(uint32_u *)&local_228[184];
    if (!((v12 >> 24) & 1)) {
        *(uint32_u *)&local_228[184] = v12 | 0x1000000;
    }
    v13 = *(uint32_u *)&local_228[188];
    if (((uint8_t)v13 & 2) == 0) {
        *(uint32_u *)&local_228[188] = v13 | 2;
    }
    v14 = *(uint32_u *)&local_228[196];
    if (!((v14 >> 21) & 1)) {
        *(uint32_u *)&local_228[196] = v14 | 0x200000;
    }
    *(uint32_u *)&local_228[308] = a1->f0x5b0_32;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

int32_t sub_14474c9b0(struct class_14666eff0 *a1)
{
    uint32_t v1, v12, v13, v15;
    struct s_14474c9b0_34 *v2;
    uint64_t v3, v19;
    void *v4;
    float v5;
    uint128_t v6, v7;
    struct s_14474c9b0_35 *v8;
    struct s_14474c9b0_36 *v9;
    struct s_14474c9b0_37 *v10;
    struct s_14474c9b0_38 *v11;
    struct s_14474c9b0_32 *v14;
    struct s_14474c9b0_33 *v16;
    uint16_t v17;
    struct s_14474c9b0_39 *v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x3b8_64;
    if ((v1 >> 17) & 1) {
        if ((uint8_t)sub_14474cbe0(a1) != 0) {
            return 7;
        }
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (a1->f0x450_32 & 0x1ffff) * v2->f0x8_32;
        v4 = (void *)v2->f0x0_64;
        local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(v4)) + v3 + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = *(float_u *)&g_14a94b7c0;
        v6 = v_fsub32x4(local_38, local_48);
        v7 = v_fmul32x4(v6, v6);
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            return 6;
        }
        v1 = a1->f0x3b8_64;
    }
    if ((v1 >> 14) & 1) {
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v9 = (struct s_14474c9b0_36 *)sub_1407d4540(*(uint32_u *)(v8->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v8->f0x8_32 + 156));
        if (v9 == NULL) {
            return 6;
        }
        v10 = (struct s_14474c9b0_37 *)sub_144da10f0(v9->f0x9c_32);
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v11 = (struct s_14474c9b0_38 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 82);
            if (v11 != NULL) {
                v12 = v11->f0xd0_32 & 0x1fc0000;
                if ((uint8_t)sub_14474cda0(a1) != 0) {
                    if (v12 == 0xc0000) {
                        return 3;
                    }
                }
            }
        }
        return 6;
    }
    if (__builtin_expect(!!((v1 >> 12) & 1), 1)) {
        return 20;
    }
    if ((a1->f0x760_8 & 1) == 0 && a1->f0x740_8 == 0) {
        v13 = (uint32_t)(uint8_t)sub_14474cf40(a1) + 3;
        return v13;
    }
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v15 = a1->f0x450_32 & 0x1ffff;
    v16 = (struct s_14474c9b0_33 *)sub_144dd7540(*(uint32_u *)(v14->f0x0_64 + v14->f0x8_32 * v15 + 156));
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        v13 = (uint32_t)(uint8_t)sub_14474cf40(a1) + 3;
        return v13;
    }
    v17 = v16->f0x10_32;
    if ((!((v17 >> 11) & 1) || v16->f0x8e8_64 == 0) && ((uint8_t)v17 & 0x20) != 0 && v16->f0x898_64 != 0) {
        v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v19 = sub_144da10f0(*(uint32_u *)(v18->f0x0_64 + v15 * v18->f0x8_32 + 156));
        if (v19 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v19 + 288)), 157) != -1) {
                v13 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_14474cbe0)(a1, 157)   | 6;
                return v13;
            }
        }
    }
    v13 = (uint32_t)(uint8_t)sub_14474cf40(a1) + 3;
    return v13;
}

int32_t sub_14474cbe0(struct class_14666eff0 *a1)
{
    struct s_14474cbe0_32 *v1;
    struct s_14474cbe0_33 *v2;
    uint64_t v3;
    struct s_14474cbe0_34 *v4;
    uint32_t v5, v7;
    uint128_t v6, v8, v10, v11, v12;
    struct s_14474cbe0_35 *v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14474cbe0_32 *)a1->f0x10_64;
    v2 = (struct s_14474cbe0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14473df00(a1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14473cc80(a1) != 0) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) != 4) {
        return 0;
    }
    v3 = sub_1447357d0(((void *)(a1->f0x10_64)), a1->f0x450_32);
    if (__builtin_expect(!!((uint8_t)sub_14473dd40(a1->f0x3b8_64) == 0), 1)) {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if (((sub_145234a80(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64)), 1, 1) != 0) | (uint8_t)v3) != 0) {
            return 0;
        }
    }
    if ((uint8_t)v3 == 0) {
        v5 = a1->f0x450_32;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144735820)(a1,   &v6);
        if (1.501f > as_f32((uint32_t)v6)) {
            return 0;
        }
        v7 = a1->f0x450_32;
        if ((uint8_t)sub_14473ef20(v7) == 0) {
            return 0;
        }
        v5 = v7;
    }
    if ((uint8_t)sub_1447358a0(v5, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144735a20(a1->f0x450_32, 0) != 0) {
        return 0;
    }
    v8 = sub_14474d3e0(a1);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_78 = *(uint128_t *)(v9->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v9->f0x8_32 + 112);
    sub_144dc3790(&local_78, &local_58);
    v10 = v_fsub32x4(local_48, local_58);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return (uint32_t)(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
}

int8_t sub_14474cda0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14474cda0_32 *v2;
    void *v5;
    uint128_t v6, v7, v8, v9, v12, v13, v14;
    float v10;
    uint64_t v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL && (a1->f0x3b9_8 & 0x40) != 0) {
        local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_88, &local_48);
        local_98 = *(uint128_t *)(((char *)(v5)) + v2->f0x8_32 * v3 + 112);
        sub_144dc3790(&local_98, &local_58);
        v6 = v_fsub32x4(local_58, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = *(float_u *)&g_14a94b7d0;
        if (!(v10 * v10 >= as_f32((uint32_t)v9))) {
            v11 = ((uint64_t)(sub_1407d4540(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156))));
            if (v11 != 0) {
                local_a8 = *(uint128_t *)(v11 + 112);
                sub_144dc3790(&local_a8, &local_68);
                local_b8 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_b8, &local_78);
                v12 = v_fsub32x4(local_78, local_68);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v9, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

int32_t sub_14474cf40(struct class_14666eff0 *a1)
{
    struct s_14474cf40_32 *v1;
    uint32_t v2, v7, v9, v11, v12;
    struct s_14474cf40_33 *v3;
    uint64_t v4, v5, v6, v20;
    struct s_1451d0260_0 *v8;
    struct s_14474cf40_34 *v10;
    void *v13;
    uint128_t v14, v15, v17;
    float v16;
    struct s_14474cf40_35 *v18;
    struct s_14474cf40_36 *v19;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14474cf40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14474cf40_33 *)sub_14526f780(v2);
    if (__builtin_expect(!!(v3 == NULL || v3->f0x1880_64 == 0), 1)) {
        return 0;
    }
    v4 = sub_144f3aef0(v2);
    if (v4 != 0) {
        v5 = sub_1450e52e0(((void *)(v4 + 16)), 77);
        if ((uint32_t)v5 != 0) {
            v6 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 77);
            if ((uint32_t)v6 < *(uint32_u *)&g_14a94b8c8) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) != 4) {
        return 0;
    }
    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) != 0) {
        *(uint64_u *)local_78 = 0;
        v7 = (uint32_t)sub_14474d170(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x450_32, local_78);
        return v7;
    }
    v8 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
    if (v8 != NULL) {
        v9 = a1->f0x450_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        if ((uint8_t)sub_140849e20(v8, ((char *)(v13)) + v10->f0x8_32 * v11) != 0) {
                            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_58, local_78);
                            local_68 = *(uint128_t *)(((char *)(v13)) + v11 * v10->f0x8_32 + 112);
                            sub_144dc3790(&local_68, &local_48);
                            v14 = v_fsub32x4(*(uint128_t *)local_78, local_48);
                            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v16 = a1->f0x5ec_f32;
                            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            if (v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14473cc80(a1) != 0) {
        v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v19 = (struct s_14474cf40_36 *)sub_1452a8db0(v1, ((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v18->f0x8_32 + v18->f0x0_64)), 0);
        if (v19 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1452dd4c0(v19->f0xb1b4_32, v19->f0xb1b8_32) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1447353b0(a1) == 0) {
        v20 = sub_1447358a0(a1->f0x450_32, 0);
        return ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | ((uint8_t)v20 ^ 1);
    }
    return 0;
}

int8_t sub_14474d170(struct s_14474d170_0 *a1, uint32_t a2, void *a3)
{
    struct s_14474d170_32 *v1;
    struct s_14474d170_33 *v2;
    struct s_14474d170_34 *v3;
    uint32_t v4, v5, v16, v17, v18;
    void *v6, *v13, *v19, *v20;
    uint64_t v7, v12, v15;
    uint32_t v8;
    uint8_t v9;
    uint128_t v10, v11, v21, v22, v23, v24, v25, v26;
    float v14, v27;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_14474d170_32 *)sub_14526f770(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14474d170_33 *)v1->f0x1888_64;
    if (((a2 == 0x1ffff) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = a2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_c8);
    local_b8 = *(uint128_t *)(((char *)(v6)) + v7 + 112);
    sub_144dc3790(&local_b8, &local_d8);
    v8 = v2->f0x1c98_32;
    if (__builtin_expect(!!(v8 < 1), 0)) {
        v9 = 0;
    } else {
        v10 = local_c8;
        v11 = local_d8;
        v12 = 0;
        v13 = ((char *)((void *)v2)) + 5336;
        v14 = 100000000.0f;
        v15 = (uint64_t)&local_b8;
        do {
            if (v12 >= (uint64_t)v8) goto continue_b16;
            v16 = *(uint32_u *)v13;
            if (v16 == 0x1ffff) goto continue_b16;
            v15 = *(uint64_u *)&g_14abb6918;
            v17 = v16 & 0x1ffff;
            v18 = *(uint32_u *)(*(uint64_u *)(v15 + 40) + ((uint64_t)v17 << 2));
            if ((~v18 & *(uint32_u *)(v15 + 48)) != 0) {
                v3 = (struct s_14474d170_34 *)(uint64_t)v17;
                goto continue_b16;
            }
            if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                v3 = (struct s_14474d170_34 *)(uint64_t)v17;
                goto continue_b16;
            }
            v19 = *(ptr_u *)v15;
            if (v19 == NULL) {
                v3 = (struct s_14474d170_34 *)(uint64_t)v17;
                goto continue_b16;
            }
            v3 = (struct s_14474d170_34 *)(uint64_t)(v17 * *(uint32_u *)(v15 + 8));
            v20 = ((char *)(v19)) + (uint64_t)v3;
            if (v20 == a1) goto continue_b16;
            local_f8 = *(uint128_t *)(((char *)(v20)) + 112);
            sub_144dc3790(&local_f8, &local_e8);
            v21 = local_e8;
            v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v21), v_fsub32x4(v21, v10)), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                v15 = (uint64_t)&local_f8;
                goto continue_b16;
            }
            v24 = v_fsub32x4(v10, v21);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v14 > v27)), 1)) {
                v15 = (uint64_t)&local_f8;
            } else {
                *(ptr_u *)a3 = v20;
                v14 = v27;
                v15 = (uint64_t)&local_f8;
            }
        continue_b16:
            v12 = v12 + 1;
            v13 = ((char *)(v13)) + 40;
        } while ((uint64_t)v8 != v12);
        v9 = 1.0f > v14;
    }
    return (*(uint64_u *)a3 != 0) & v9;
}

float sub_14474d3e0(struct class_14666eff0 *a1)
{
    struct s_14474d3e0_32 *v1;
    uint64_t v2;
    void *v3;

    if (a1->f0x728_8 == 0) {
        if ((a1->f0x760_8 & 1) == 0) {
            return *(float_u *)(((char *)((void *)a1)) + 1484);
        }
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v1->f0x8_32 + 156));
        if (__builtin_expect(!!(v2 != 0), 1)) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2 + 288)), 20) != -1) {
                return *(float_u *)&g_14a94b7d8;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14474d490(a1) != 0), 0)) {
            return *(float_u *)&g_14a94b7d8;
        }
        if (__builtin_expect(!!((uint8_t)sub_1447358a0(a1->f0x450_32, 0) != 0), 1)) {
            return *(float_u *)&g_14a94b7d8;
        }
        v3 = ((char *)((void *)a1)) + 1484;
    } else {
        v3 = (void *)&g_14a94b7d4;
    }
    return *(float_u *)v3;
}

int32_t sub_14474d490(struct class_14666eff0 *a1)
{
    if ((uint8_t)sub_14473dd60(a1) == 0) {
        return 0;
    }
    return sub_14473e600(a1);
}

void sub_14474d4c0(void *a1)
{
    struct s_141d0d970_0 *v1;

    v1 = ((struct s_140674c70_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    sub_141d0d970(v1, 0); return;
}

struct s_14474d4d0_16 *sub_14474d4d0(void *a1)
{
    struct s_14474d4d0_16 *v1;

    v1 = (struct s_14474d4d0_16 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x5ddf_8 = 1;
    }
    return v1;
}

struct s_14474d500_0 *sub_14474d500(struct s_14474d500_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    a1->f0x20_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_t *)&g_14abb6900;
    return a1;
}

void *sub_14474d530(struct class_14666eff0 *a1, struct s_14474d530_1 *a2)
{
    struct s_14474d530_32 *v1;
    struct s_14474d530_33 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint128_t local_e8;
    uint8_t local_d8[132];

    v1 = (struct s_14474d530_32 *)a1->f0x10_64;
    if (sub_144e58980(v1->f0x9c_32) != 0) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), ((struct s_1400016d0_33 *)(a2->f0x0_64)));
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = a2->f0x20_8;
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
                ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v12))->ctor(((struct s_1401013c0_1 *)(local_d8)), (uint32_t)v3 ^ 1, 0.34906584f, 0);
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    sub_14210abd0(((struct s_14210abd0_0 *)(local_d8)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), &local_e8);
    *(uint32_u *)&local_d8[64] = (uint64_t)((uint8_t)sub_14474d680(a1) ^ 1) * 3;
    *(uint8_t *)&local_d8[96] = *(uint8_t *)&local_d8[96] | 1;
    *(uint128_u *)&local_d8[104] = *(uint128_u *)(((char *)((void *)a2)) + 40);
    *(uint32_u *)&local_d8[128] = 1;
    v12 = (void *)sub_14040c660(v1, ((struct s_14040c660_1 *)(local_d8)));
    return v12;
}

int32_t sub_14474d680(struct class_14666eff0 *a1)
{
    uint64_t rsi;
    struct s_14474d680_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14474d680_33 *v4;
    struct s_144e2d5a0_0 *v5;
    uint8_t local_14[4];

    v1 = (struct s_14474d680_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_14473df00(a1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        v4 = (struct s_14474d680_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v4);
            if (as_f32((uint32_t)sub_144e2d5a0(v5, ((struct s_1400016d0_33 *)(v4->f0x8_64 & 0xfffffffffffffff0)), local_14, 0, 0)) > 1.001f) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_14474d6f0(uint32_t a1)
{
    struct s_14474d6f0_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    uint64_t v5;
    uint8_t local_38[12];
    uint8_t local_28[32];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156))));
            if (v5 != 0) {
                v6 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                *(uint64_u *)local_38 = v5;
                *(ptr_u *)local_28 = local_38;
                *(ptr_u *)&local_28[8] = (void *)sub_14474d7d0;
                *(uint32_u *)&local_38[8] = v6;
                *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return;
}

struct s_14474d7a0_16 *sub_14474d7a0(void *a1)
{
    struct s_14474d7a0_16 *v1;
    uint8_t v2;

    v1 = (struct s_14474d7a0_16 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x5dda_8;
        if (v2 != 0) {
            v1->f0x5dda_8 = v2 - 1;
        }
    }
    return v1;
}

struct s_14474d7d0_16 *sub_14474d7d0(struct s_14474d7d0_0 *a1)
{
    struct s_14474d7d0_16 *v1;

    v1 = (struct s_14474d7d0_16 *)a1->f0x0_64;
    v1->f0x5ee0_32 = a1->f0x8_32;
    return v1;
}

void sub_14474d7e0(struct class_14666eff0 *a1, void *a2)
{
    struct s_14474d7e0_35 *v1;
    uint128_t v2, v6;
    uint64_t v3;
    struct s_14474d7e0_32 *v4;
    struct s_144ffa120_0 *v5;
    struct s_14474d7e0_33 *v7;
    struct s_144ffa0a0_0 *v8;
    struct s_14474d7e0_34 *v9;
    struct s_14176d6b0_0 *v10;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if ((a1->f0x3ba_8 & 8) != 0) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = *(uint128_t *)(v1->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v1->f0x8_32 + 112);
        v3 = (uint64_t)local_58;
    } else {
        v4 = (struct s_14474d7e0_32 *)a1->f0x10_64;
        v5 = (struct s_144ffa120_0 *)sub_144f20050(v4->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v8 = (struct s_144ffa0a0_0 *)sub_144ffa120(v5, ((void *)((a1->f0x450_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64)));
            if (v8 == NULL) {
                v6 = 0;
            } else {
                sub_144ffa0a0(v8, &local_78);
                v6 = local_78;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
            v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v10 = (struct s_14176d6b0_0 *)sub_1452a8db0(v4, ((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v9->f0x8_32 + v9->f0x0_64)), 0);
            if (v10 != NULL) {
                sub_14176d6b0(v10, &local_78);
                v6 = local_78;
            }
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0), 1)) {
            *(uint128_t *)a2 = v6;
            return;
        }
        v2 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v3 = (uint64_t)local_68;
    }
    *(uint128_t *)v3 = v2;
    sub_144dc3790(((void *)(v3)), a2);
    return;
}

void sub_14474d920(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v8, v10, v20, v21;
    struct s_14474d920_33 *v2;
    void *v5;
    struct s_14474d920_34 *v6;
    struct s_14474d920_35 *v7;
    struct s_144e40a00_0 *v9;
    float v11, v14, v15, v17, v22, v23, v24;
    uint128_t v12, v13, v26;
    uint64_t v16, v18;
    uint16_t v19;
    struct s_14474d920_39 *v25;
    uint128_t local_58;

    v1 = a1->f0x450_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_14474d920_34 *)sub_144f68b80(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL && v6->f0x5de0_8 != 0) {
                        return;
                    }
                }
            }
        }
    }
    v7 = (struct s_14474d920_35 *)a1->f0x10_64;
    v8 = v7->f0x9c_32;
    v9 = (struct s_144e40a00_0 *)sub_1450bb780(v8);
    if (v9 == NULL) {
        v10 = v8;
        v11 = 0.0f;
    } else {
        sub_144e40a00(v9, &local_58);
        v12 = local_58;
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v10 = *(uint32_u *)(a1->f0x10_64 + 156);
        v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14));
    }
    v16 = ((uint64_t)((uint8_t)sub_144738d60(v10) ^ 1) << 2) + (uint64_t)&g_14a950754;
    if (v11 > *(float_u *)((a1->f0x3bc_8 & 8) == 0 ? v16 : (uint64_t)&g_14a950750)) {
        if ((uint8_t)sub_1447511e0(a1) != 0) {
            v17 = a1->f0x5a4_f32;
            if (!(v17 > 0.0f)) {
                if ((uint8_t)sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                    return;
                }
                v18 = sub_14526f780(v7->f0x9c_32);
                if (v18 == 0) {
                    return;
                }
                v19 = v7->f0xf8_16;
                v20 = f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v19, *(uint32_u *)&g_14a950778, *(uint32_u *)&g_14a95077c)) * 1000.0f);
                v21 = f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v19, *(uint32_u *)&g_14a95076c, *(uint32_u *)&g_14a950770)) * 1000.0f);
                sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v18))))), 99, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1264)), v21 + v20, 35);
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v22 = v17;
            } else {
                sub_1455db994();
                v22 = a1->f0x5a4_f32;
            }
            v23 = v22 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x5a4_f32 = v23;
            return;
        }
    }
    v24 = a1->f0x5a4_f32;
    if (0.0f >= v24) {
        v25 = (struct s_14474d920_39 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v7->f0x9c_32) + 1616))), 398);
        if (v25 != NULL) {
            v25->f0x9fd_8 = v25->f0x9fd_8 | 0x40;
        }
    }
    v26 = sub_145255c10(v7->f0xf8_16, *(uint32_u *)&g_14a950780, *(uint32_u *)&g_14a950768);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = a1->f0x5a4_f32;
    }
    v23 = f32_min_x86(f32_fma(*(float_u *)&g_14a950774, *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), v24), as_f32((uint32_t)v26));
    a1->f0x5a4_f32 = v23;
    return;
}

void sub_14474dc20(struct s_14474dc20_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_40[48];

    v1 = ((uint64_t)(sub_1450ab0d0(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)local_40 = 0xf591e1d5;
    v2 = ((uint64_t)(sub_1412013c0(((struct s_140007210_32 *)(v1 + 400)), local_40)));
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), a1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v3 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return;
        }
    }
    *(uint64_u *)local_40 = 0x300000002;
    *(uint8_t *)&local_40[12] = 0;
    *(uint32_u *)&local_40[8] = 0;
    *(uint16_u *)&local_40[13] = 257;
    *(uint32_u *)&local_40[15] = 0;
    *(uint16_u *)&local_40[19] = 0;
    *(uint128_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[40] = 0;
    sub_140532b80(((void *)(v3 + 16)), ((void *)(v2 + 32)), 0, ((struct s_140532b80_3 *)(local_40)));
    return;
}

void sub_14474dd20(struct s_14474dd20_0 *a1)
{
    uint32_t v1, v10, v11, v12;
    struct s_14474dd20_32 *v2;
    struct s_14474dd20_33 *v3;
    struct s_14474dd20_34 *v4;
    struct s_14474dd20_35 *v5;
    struct s_14474dd20_36 *v6;
    void *v7;
    uint16_t v8;
    uint64_t v9;
    struct s_14474dd20_37 *v13;
    uint32_t local_34;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14474dd20_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14474dd20_33 *)v2->f0x88_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14474dd20_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14474dd20_35 *)v4->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14474dd20_36 *)sub_1406d91a0(v1, v3->f0x28_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)v5->f0x110_64;
    v8 = v5->f0x118_16;
    v9 = sub_140540ca0(v7, v8, v6->f0x54_32);
    sub_1447511d0(&local_34);
    v10 = local_34;
    if (v10 == 0) {
        return;
    }
    v11 = (uint32_t)sub_1432efaa0(v7, v8, v10);
    if (v11 != -1 && v11 != (uint32_t)v9) {
        v12 = a1->f0x9c_32;
        v13 = (struct s_14474dd20_37 *)sub_1451cada0(v12);
        if (v13 != NULL) {
            sub_1425647d0(((void *)(v13->f0x1470_64)), v13->f0x1478_32, v12, v6, v11);
        }
    }
    return;
}

int32_t sub_14474de10(struct s_14474de10_0 *a1)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v8, v9, v11, v14, v15, v19, v22, v25, v28, v30, v31, v33, v42, v43, v45, v48,
        v53, v54, v56, v57;
    struct s_14474de10_32 *v2;
    void *v5, *v32, *v34;
    uint64_t v6, v7, v21, v23, v40, v44, v46, v49, v50, v55, v60;
    struct s_14474de10_33 *v10;
    struct s_14474de10_34 *v12;
    struct s_14474de10_36 *v13;
    struct s_14474de10_37 *v16;
    struct s_14474de10_38 *v17;
    uint8_t v18, v47, v51, v52, v61;
    struct s_14474de10_39 *v20;
    struct s_14474de10_40 *v24;
    struct s_14474de10_41 *v26;
    struct s_14474de10_42 *v27;
    struct s_14474de10_43 *v29;
    uint128_t v35, v36, v38;
    float v37;
    struct s_14474de10_44 *v39;
    struct s_14474de10_45 *v41;
    struct s_14474de10_35 *v58;
    bool v59;
    struct s_1452e2b10_0 *v62;
    struct s_1452e2b10_0 *v63;
    uint8_t local_a8[38];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_14473cdb0(v1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144739210(v1) != 0 && (a1->f0x3bd_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47560(*(uint32_u *)(((char *)(v5)) + v6 + 156)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(v1, 0) != 0) {
        return 0;
    }
    v7 = sub_1447353b0(a1);
    v8 = a1->f0x450_32;
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        v9 = v8;
    } else {
        v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        if ((uint8_t)sub_140a39530(*(uint32_u *)(v10->f0x0_64 + v10->f0x8_32 * v11 + 156)) != 0) {
            v9 = v8;
        } else {
            v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if ((uint8_t)sub_14522d0a0(*(uint32_u *)(v12->f0x0_64 + v11 * v12->f0x8_32 + 156)) != 0) {
                v9 = v8;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_144750ea0(a1) != 0), 0)) {
                    return 0;
                }
                v9 = a1->f0x450_32;
            }
        }
    }
    if ((uint8_t)sub_144750490(v9) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0;
    }
    v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v14 = a1->f0x450_32;
    v15 = v14 & 0x1ffff;
    v16 = (struct s_14474de10_37 *)sub_144dd7510(*(uint32_u *)(v13->f0x0_64 + v13->f0x8_32 * v15 + 156));
    if (v16 != NULL) {
        if ((uint8_t)sub_14473ed40(v16->f0xfa_8) == 0) {
            return 0;
        }
    }
    v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v18 = (uint8_t)sub_144e238f0(*(uint32_u *)(v17->f0x0_64 + v15 * v17->f0x8_32 + 156)) ^ 1;
    if ((uint8_t)sub_144735a20(v14, v18) != 0) {
        return 0;
    }
    v19 = a1->f0x450_32;
    v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v21 = sub_144f3aef0(*(uint32_u *)(v20->f0x0_64 + (v19 & 0x1ffff) * v20->f0x8_32 + 156));
    if (v21 == 0) {
        v22 = v19;
        v23 = v14;
    } else {
        sub_144735570(a1);
        v23 = v21 + 16;
        sub_1450e52e0(((void *)(v23)), 111);
        sub_1450e52e0(((void *)(v23)), 50);
        v22 = a1->f0x450_32;
    }
    if ((a1->f0x3ba_8 & 2) == 0) {
        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v25 = v22 & 0x1ffff;
        if ((uint8_t)sub_144e2dfb0(*(uint32_u *)(v24->f0x0_64 + v24->f0x8_32 * v25 + 156)) == 0) {
            v26 = (struct s_14474de10_41 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v26 != NULL) {
                v27 = (struct s_14474de10_42 *)v26->f0x1888_64;
                if (v27 != NULL) {
                    v28 = v27->f0x2b10_32;
                    if (v28 != 0x1ffff) {
                        v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v30 = v28 & 0x1ffff;
                        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                        if ((~v31 & v29->f0x30_32) != 0) {
                            r15 = v30;
                        } else if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                            r15 = v30;
                        } else {
                            v32 = (void *)v29->f0x0_64;
                            if (v32 == NULL) {
                                r15 = v30;
                            } else {
                                v33 = v29->f0x8_32;
                                r15 = v30 * v33;
                                v34 = ((char *)(v32)) + r15;
                                local_68 = *(uint128_t *)(((char *)(v34)) + 112);
                                sub_144dc3790(&local_68, local_a8);
                                local_78 = *(uint128_t *)(((char *)(v32)) + v25 * v33 + 112);
                                sub_144dc3790(&local_78, &local_58);
                                v35 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
                                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                v37 = *(float_u *)&g_14a94b7d8;
                                v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                if (!(v37 * v37 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) {
                                    v23 = (uint64_t)local_a8;
                                } else {
                                    if ((uint8_t)sub_144f47530(*(uint32_u *)(((char *)(v34)) + 156)) == 0) {
                                        return 0;
                                    }
                                    v23 = (uint64_t)local_a8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v39 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v40 = (v22 & 0x1ffff) * v39->f0x8_32;
    v41 = (struct s_14474de10_45 *)sub_144f68b80(*(uint32_u *)(v39->f0x0_64 + v40 + 156));
    if (v41 == NULL) {
        return 0;
    }
    v42 = (v23 & 0xffffffffffffff00) | 1;
    if (v41->f0x5de0_8 != 0) {
        return v42;
    }
    if (__builtin_expect(!!((uint8_t)sub_144740130(a1) != 0 && v41->f0x5ec1_8 == 0), 1)) {
        if ((uint8_t)sub_144738c30(a1->f0x3b8_64, a1->f0x450_32) != 0) {
            return 0;
        }
    }
    v43 = v41->f0x5db0_32;
    v44 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v43, (uint32_t)v44) <= 0x240c83ff) {
        v45 = v41->f0x5da8_32;
        v46 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v45, (uint32_t)v46) > 0x240c83ff) {
            return v42;
        }
        if ((uint8_t)sub_144e3f250(v45, v43) != 0) {
            return v42;
        }
        v40 = v45;
    }
    v47 = v41->f0x5ec1_8;
    v48 = v41->f0x5edc_32;
    v49 = sub_144fd53c0();
    v50 = sub_144dc06d0(v48, (uint32_t)v49);
    v51 = 1;
    if ((uint32_t)v50 > 0x240c83ff) {
        v52 = 1;
    } else {
        v53 = *(uint32_u *)&g_14a94b8ec;
        v52 = ~v47 & (v53 > (uint32_t)sub_144dc06c0(v48));
    }
    v54 = v41->f0x5ee0_32;
    v55 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v54, (uint32_t)v55) <= 0x240c83ff) {
        v56 = *(uint32_u *)&g_14a94b8f0;
        v51 = ~v47 & (v56 > (uint32_t)sub_144dc06c0(v54));
    }
    v57 = *(uint32_u *)&g_14a94b59c;
    v58 = (struct s_14474de10_35 *)a1->f0x10_64;
    *(ptr_u *)&local_a8[8] = v58;
    *(uint16_u *)local_a8 = (uint16_t)sub_1450caf90(v58, &local_a8[8]);
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[32] = v57;
    *(uint8_t *)&local_a8[37] = (*(uint8_t *)&local_a8[37] & 0xf0) + 1;
    *(uint8_t *)&local_a8[36] = 68;
    v59 = sub_145454420(((struct s_145454420_0 *)(local_a8))) != 0;
    if (v51 == 0 || (v52 | v59) == 0) {
        v60 = sub_144740130(a1);
        v42 = ((uint64_t)&local_a8[8] & 0xffffffffffffff00) | 1;
        if ((uint8_t)v60 == 0) {
            v61 = 0;
        } else if (v41->f0x5ec1_8 != 0) {
            v61 = 0;
        } else if (!(a1->f0x584_f32 >= *(float_u *)&g_14a94b89c)) {
            v61 = 1;
            v42 = 0;
        } else {
            v61 = 0;
        }
    } else {
        v61 = 1;
        v42 = 0;
    }
    v62 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[24]));
    if (v62 != NULL) {
        sub_1452e2b10(v62, *(uint16_u *)&local_a8[16]);
    }
    *(uint64_u *)&local_a8[24] = 0;
    v63 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[8]));
    if (v63 != NULL) {
        sub_1452e2b10(v63, *(uint16_u *)local_a8);
    }
    if (v61 == 0) {
        return v42;
    }
    return 0;
}

void sub_14474e380(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v8, v11, v22, v25, v26;
    struct s_14474e380_32 *v2;
    void *v5, *v21;
    struct s_14474e380_33 *v6;
    uint64_t v7, v12, v27, v28;
    struct s_14474e380_34 *v9;
    struct s_14474e380_35 *v10;
    v256_t v13, v14, v15, v16, v17, v18;
    uint128_t v19, v20;
    struct s_1400d0320_1 *v23;
    struct s_14474e380_37 *v24;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        a1->f0x761_8 = a1->f0x761_8 & 0x7f;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x761_8 = a1->f0x761_8 & 0x7f;
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0x761_8 = a1->f0x761_8 & 0x7f;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0x761_8 = a1->f0x761_8 & 0x7f;
        return;
    }
    v6 = (struct s_14474e380_33 *)a1->f0x10_64;
    v7 = v3 * v2->f0x8_32;
    v8 = v6->f0x9c_32;
    v9 = (struct s_14474e380_34 *)sub_144da10f0(v8);
    if (v9 != NULL) {
        v10 = (struct s_14474e380_35 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 343);
        if (v10 != NULL) {
            if (v10->f0x5cc_f32 >= *(float_u *)&g_149e44724) {
                a1->f0x761_8 = a1->f0x761_8 & 0x7f;
                return;
            }
        }
    }
    if ((uint8_t)sub_1447402e0(v1) != 0) {
        a1->f0x761_8 = a1->f0x761_8 & 0x7f;
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x560_32) < 1000) {
        return;
    }
    sub_145225c10(v8, &local_de8);
    sub_145225c10(*(uint32_u *)(((char *)(v5)) + v7 + 156), &local_df8);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v11 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            if (v11 >= 257) {
                *(uint32_u *)&local_8c8[32] = v11;
            }
            memcpy(local_8a0, local_da0, v12);
            *(uint32_u *)&local_8c8[36] = v11;
        }
        v13 = *(v256_u *)&local_da0[1024];
        v14 = *(v256_u *)&local_da0[1101];
        v15 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_da0[1056];
        v16 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8a0[1101] = v14;
        *(v256_u *)&local_8a0[1088] = v15;
        *(v256_u *)&local_8a0[1024] = v13;
        v17 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_428 = v16;
        v18 = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_428[32] = v17;
        *(v256_u *)&local_428[64] = v18;
    }
    v19 = local_df8;
    v20 = local_de8;
    *(ptr_u *)local_8c8 = local_428;
    v21 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dc8 = v20;
    *(uint128_t *)&local_dc8[16] = v19;
    local_dd8 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_1453159b0(v21, local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 0x20820c4;
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), v6, 0);
    v22 = a1->f0x450_32;
    if (v22 == 0x1ffff) {
        v23 = NULL;
    } else {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v25 = v22 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0 || (v26 & 0x7fe0000) != (v22 & 0xfffe0000)) {
            v23 = NULL;
        } else {
            v23 = (struct s_1400d0320_1 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
        }
    }
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), v23, 1);
    v27 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    a1->f0x761_8 = (a1->f0x761_8 & 0x7f) | (uint8_t)((uint32_t)((uint8_t)v27 == 0) << 7);
    a1->f0x560_32 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v28 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v28 && v28 != 0), 1)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

struct s_14474e740_16 *sub_14474e740(struct s_14474e740_0 *a1)
{
    struct s_14474e740_16 *v1;
    uint8_t v2, v3;

    v1 = (struct s_14474e740_16 *)sub_140d01e10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x5dda_8;
        if (a1->f0x8_8 != 0) {
            v3 = 1;
        } else {
            if (v2 == 0) {
                return v1;
            }
            v3 = 255;
        }
        v1->f0x5dda_8 = v2 + v3;
    }
    return v1;
}

int8_t sub_14474e780(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v5, v6, v9, v18, v19, v20;
    struct s_14474e780_32 *v2;
    void *v4, *v7, *v17;
    struct s_14474e780_33 *v8;
    struct s_14474e780_34 *v10;
    struct s_14474e780_35 *v11;
    int32_t v12;
    float v13, v15;
    uint64_t v14, v16, v21;
    uint128_t v22, v23, v24, v25, v26, v27;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14474e780_33 *)a1->f0x10_64;
    v9 = v8->f0x9c_32;
    local_10c = v2->f0x8_32;
    v10 = (struct s_14474e780_34 *)sub_14526f770(v9);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        return 0;
    }
    v11 = (struct s_14474e780_35 *)v10->f0x1888_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x1c98_32;
    if (v12 < 1) {
        return 0;
    }
    v13 = a1->f0x5ec_f32;
    v14 = v3 * local_10c;
    v15 = v13 * v13;
    v16 = 0;
    v17 = ((char *)((void *)v11)) + 5336;
    do {
        if (v16 >= (uint64_t)v12) goto continue_b15;
        v18 = *(uint32_u *)v17;
        if (v18 == 0x1ffff) goto continue_b15;
        v19 = v18 & 0x1ffff;
        v20 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v19 << 2));
        if ((~v20 & v5) != 0 || (v20 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b15;
        v21 = v19 * local_10c + (uint64_t)v7;
        if (v21 == (uint64_t)v8) goto continue_b15;
        v22 = *(uint128_t *)(v21 + 112);
        local_c8 = v22;
        sub_144dc3790(&local_c8, &local_108);
        local_d8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_d8, &local_a8);
        v23 = v_fsub32x4(local_108, local_a8);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v15) goto continue_b15;
        local_e8 = *(uint128_t *)(((char *)(v7)) + v14 + 112);
        sub_144dc3790(&local_e8, &local_108);
        local_f8 = v22;
        sub_144dc3790(&local_f8, &local_b8);
        v26 = v_shuffle32x4(v_fmul32x4(v23, v_fsub32x4(local_108, local_b8)), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.0f) {
            return 1;
        }
    continue_b15:
        v16 = v16 + 1;
        v17 = ((char *)(v17)) + 40;
    } while ((uint64_t)v12 != v16);
    return 0;
}

int32_t sub_14474e9f0(struct class_14666eff0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v25, v27, v28;
    struct s_14474e9f0_32 *v3;
    void *v6, *v10, *v11, *v29, *v30;
    uint64_t v7, v8, v21;
    struct s_14474e9f0_33 *v9;
    float v12, v18, v20;
    uint128_t v13, v14, v15;
    struct s_14474e9f0_34 *v16;
    struct s_14474e9f0_35 *v17;
    uint8_t v19, v23, v31;
    struct s_14474e9f0_36 *v22;
    struct s_14474e9f0_37 *v24;
    struct s_14474e9f0_38 *v26;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    L_b11:
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = a1->f0x3b8_64;
    v9 = (struct s_14474e9f0_33 *)a1->f0x10_64;
    if ((!((v8 >> 17) & 1) & (uint8_t)sub_144738c30(v8, v1)) != 1) {
        return 0;
    }
    if (sub_144dd7510(v9->f0x9c_32) != 0) {
        return 0;
    }
    if ((a1->f0x762_8 & 1) == 0) {
        return 0;
    }
    v10 = ((char *)(v6)) + v7;
    v11 = ((char *)(v10)) + 156;
    if (__builtin_expect(!!((uint8_t)sub_141351990(*(uint32_u *)v11, 1, 1, 1, 0, 0) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14473cdb0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144739210(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(v1, 0) != 0) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)v9)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)(v10)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v12 = *(float_u *)&g_14a94b7d8;
    v13 = v_fsub32x4(local_68, local_78);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!((uint8_t)sub_144735a20(a1->f0x450_32, 0) == 0), 1)) {
        v16 = (struct s_14474e9f0_34 *)sub_144d9f7c0(v9->f0x9c_32);
        if (v16 != NULL && v16->f0x14a0_f32 > 0.101f) {
            v12 = *(float_u *)&g_14a94b7dc;
        }
        v17 = (struct s_14474e9f0_35 *)sub_144f68b80(*(uint32_u *)v11);
        if (v17 != NULL) {
            if (__builtin_expect(!!(v17->f0x5de0_8 != 0), 0)) {
                v12 = *(float_u *)&g_14a94b7dc;
            }
        }
    }
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v12 * v12 > v18), 0)) {
        v2 = ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return v2;
        }
        v19 = 0;
        *(uint8_t *)a2 = v19;
        return v2;
    }
    v20 = *(float_u *)&g_14a94b854;
    if (!(v20 * v20 > v18)) {
        return 0;
    }
    v21 = sub_14473ea30(a1->f0x450_32);
    if (a2 == NULL || (uint8_t)v21 == 0) {
        return 0;
    }
    v22 = (struct s_14474e9f0_36 *)sub_144edb7b0(v9->f0x9c_32);
    if (v22 == NULL) {
        v23 = 1;
        v2 = 1;
        *(uint8_t *)a2 = v23;
        return v2;
    }
    v24 = (struct s_14474e9f0_37 *)v22->f0x1888_64;
    if (v24 == NULL) {
        v23 = 1;
        v2 = 1;
        *(uint8_t *)a2 = v23;
        return v2;
    }
    v25 = v24->f0x2ae0_32;
    if (v25 == 0x1ffff) {
        v23 = 1;
        v2 = 1;
        *(uint8_t *)a2 = v23;
        return v2;
    }
    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v27 = v25 & 0x1ffff;
    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
    if ((~v28 & v26->f0x30_32) != 0) {
        v23 = 1;
        v2 = 1;
        *(uint8_t *)a2 = v23;
        return v2;
    }
    if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
        v23 = 1;
        v2 = 1;
        *(uint8_t *)a2 = v23;
        return v2;
    }
    v29 = (void *)v26->f0x0_64;
    if (v29 == NULL) {
    } else {
        v30 = ((char *)(v29)) + v27 * v26->f0x8_32;
        if (v30 == v9) {
        } else if ((uint8_t)sub_144750df0(*(uint32_u *)(((char *)(v30)) + 156), 0) != 0) {
            v31 = 0;
            v2 = 0;
            *(uint8_t *)a2 = v31;
            goto L_b11;
        }
    }
    v23 = 1;
    v2 = 1;
    *(uint8_t *)a2 = v23;
    return v2;
}

void sub_14474ecf0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14474ecf0_32 *v2;
    void *v5, *v8, *v14, *v17;
    uint64_t v6, v9, v15, v16;
    struct s_14529f360_0 *v7;
    v256_t v10, v11, v12;
    uint16_t v13;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint128_t local_9f8;
    uint8_t local_9e8[16];
    uint8_t local_9d8[16];
    uint8_t local_9c8[20];
    uint8_t local_9a8[224];
    uint8_t local_8c8[144];
    uint8_t local_838[516];
    uint8_t local_628[385];
    uint64_t local_488;
    uint8_t local_480[28];
    uint8_t local_3a0[864];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v5)) + v6;
    *(uint32_u *)local_9d8 = 0x3f800000;
    *(uint64_u *)&local_9d8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_9d8)), 1.0f);
    *(uint32_u *)&local_9d8[4] = 0x3f000000;
    local_9f8 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_9f8, local_9e8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(local_9d8)), local_9e8);
    *(uint8_t *)&local_628[384] = 1;
    *(uint32_u *)&local_628[340] = *(uint32_u *)((uint8_t)sub_144739210(a1->f0x450_32) != 0 ? (uint64_t)a1 + 1516 : (uint64_t)&g_14a94b7d8);
    *(uint32_u *)&local_628[372] = 0xffffffff;
    *(uint32_u *)&local_628[228] = 0x3c23d70a;
    *(uint32_u *)&local_628[348] = 0x3f000000;
    *(uint8_t *)&local_480[27] = *(uint8_t *)&local_480[27] | 0x10;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_838)), 0xeaad631e);
    *(ptr_u *)local_9c8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_9a8)));
    *(ptr_u *)local_9c8 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_9a8[176] = 0;
    *(uint32_u *)&local_9a8[180] = 0x3f800000;
    *(uint8_t *)&local_9a8[192] = 0;
    *(uint64_u *)&local_9a8[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_9a8[216] = 0x4234000041a00000;
    *(uint32_u *)&local_9c8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_9a8)));
    v9 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_9a8[112] = 0;
    *(uint64_u *)&local_9a8[136] = v9;
    *(uint64_u *)&local_9a8[120] = 0;
    *(uint32_u *)&local_9a8[160] = 0xbf800000;
    *(uint32_u *)&local_9a8[152] = 0;
    *(uint8_t *)&local_9a8[176] = 0;
    *(uint8_t *)&local_9a8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_9c8)), 1);
    sub_141980e20(((struct class_1466e16d8 *)(local_9c8)), ((struct s_1400016d0_33 *)(v8)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_9c8)), 1);
    *(uint32_u *)&local_838[512] = *(uint32_u *)&local_9c8[16];
    sub_140792d60(((struct class_1464029b0 *)(local_628)), ((struct s_140792d60_1 *)(local_9a8)));
    v10 = *(v256_u *)&local_9a8[132];
    v11 = *(v256_u *)&local_9a8[176];
    v12 = *(v256_u *)&local_9a8[192];
    *(v256_u *)&local_628[112] = *(v256_u *)&local_9a8[112];
    *(v256_u *)&local_628[132] = v10;
    *(v256_u *)&local_628[176] = v11;
    *(v256_u *)&local_628[192] = v12;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->ctor(((struct s_1403f7a80_1 *)(local_838)));
    sub_140f20540(v7, ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_3a0)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_8c8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->dtor();
    *(ptr_u *)local_838 = (void *)&g_1466e1680;
    v13 = *(uint16_u *)&local_480[18];
    if (v13 != 0) {
        v14 = *(ptr_u *)&local_480[8];
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v17);
            }
            v16 = v16 + 8;
            *(uint64_u *)v17 = 0;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v20 = (struct s_1450cb0e0_0 *)local_488;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_488);
    }
    return;
}

void sub_14474f070(struct class_14666eff0 *a1)
{
    struct s_14474f070_32 *v1;
    uint128_t v2, v4;
    struct s_14529f360_0 *v3;
    uint64_t v5, v12, v18, v19;
    uint32_t v6, v7, v10, v11;
    struct s_145224ba0_1 *v8;
    struct s_14474f070_33 *v9;
    v256_t v13, v14, v15;
    uint16_t v16;
    void *v17, *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    uint8_t local_9d8[16];
    uint8_t local_9c8[16];
    uint64_t local_9b8;
    uint8_t local_948[404];
    uint8_t local_7a8[408];
    uint64_t local_608;
    uint8_t local_600[36];
    uint8_t local_528[20];
    uint8_t local_508[224];
    uint8_t local_420[144];
    uint8_t local_390[864];

    v1 = (struct s_14474f070_32 *)a1->f0x10_64;
    v2 = sub_14474fb00(a1);
    *(uint32_u *)local_9d8 = v2;
    *(uint64_u *)&local_9d8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_9d8)), v2);
    *(uint32_u *)&local_9d8[4] = 0x3f000000;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_14474d7e0(a1, local_9c8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_9b8))->ctor(((struct s_140007b80_0 *)(local_9d8)), local_9c8);
    *(uint32_u *)&local_7a8[336] = 0x3f000000;
    ((void (*)(FD_ANYARGS))sub_14474f900)(a1,   &v4);
    *(uint32_u *)&local_7a8[228] = v4;
    v5 = *(uint64_u *)&local_600[24] & 0xffff7ffffbfffbef;
    *(uint8_t *)&local_7a8[237] = 0;
    *(uint32_u *)&local_600[32] = *(uint32_u *)&local_600[32] | 0x11100000;
    *(ptr_u *)&local_7a8[400] = (void *)sub_1411f7dc0;
    *(uint64_u *)&local_600[24] = v5 | 0x800004000010;
    v6 = (uint8_t)sub_144750cd0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x450_32) != 0 ? (uint32_t)0xca5c4602 : 0x3e4e755d;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_9b8)), v6);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_948)), 52, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_948)), 53, 1);
    *(uint32_u *)&local_600[32] = 0x4000;
    v7 = a1->f0x450_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_145224ba0_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    *(ptr_u *)local_528 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_508)));
    *(ptr_u *)local_528 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_508[176] = 0;
    *(uint32_u *)&local_508[180] = 0x3f800000;
    *(uint8_t *)&local_508[192] = 0;
    *(uint64_u *)&local_508[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_508[216] = 0x4234000041a00000;
    *(uint32_u *)&local_528[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_508)));
    v12 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_508[112] = 0;
    *(uint64_u *)&local_508[136] = v12;
    *(uint64_u *)&local_508[120] = 0;
    *(uint32_u *)&local_508[160] = 0xbf800000;
    *(uint32_u *)&local_508[152] = 0;
    *(uint8_t *)&local_508[176] = 0;
    *(uint8_t *)&local_508[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_528)), 1);
    sub_141980e20(((struct class_1466e16d8 *)(local_528)), v8);
    sub_14087ac80(((struct class_1466e16d8 *)(local_528)), 1);
    *(uint32_u *)&local_948[400] = *(uint32_u *)&local_528[16];
    sub_140792d60(((struct class_1464029b0 *)(local_7a8)), ((struct s_140792d60_1 *)(local_508)));
    v13 = *(v256_u *)&local_508[132];
    v14 = *(v256_u *)&local_508[176];
    v15 = *(v256_u *)&local_508[192];
    *(v256_u *)&local_7a8[112] = *(v256_u *)&local_508[112];
    *(v256_u *)&local_7a8[132] = v13;
    *(v256_u *)&local_7a8[176] = v14;
    *(v256_u *)&local_7a8[192] = v15;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor(((struct s_1403f7a80_1 *)(&local_9b8)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)), ((struct class_1461bf888 *)(local_420)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
    local_9b8 = (uint64_t)&g_1466e1680;
    v16 = *(uint16_u *)&local_600[18];
    if (v16 != 0) {
        v17 = *(ptr_u *)&local_600[8];
        v18 = (uint32_t)v16 << 3;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
            if (v21 != NULL) {
                sub_1450cb0e0(v21, v20);
            }
            v19 = v19 + 8;
            *(uint64_u *)v20 = 0;
        } while (v18 != v19);
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_600));
    if (v22 != NULL) {
        sub_1450cb0e0(v22, local_600);
    }
    *(uint64_u *)local_600 = 0;
    v23 = (struct s_1450cb0e0_0 *)local_608;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, &local_608);
    }
    return;
}

uint64_t sub_14474f430(struct class_14666eff0 *a1)
{
    struct s_14474f430_32 *v1;
    struct s_1405bd470_0 *v2;
    uint64_t v3, v7, v27;
    void *v4, *v18;
    uint128_t v5, v9, v10, v11, v14, v15, v16, v17, v19, v20, v21, v22, v24, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54;
    struct s_14474f430_33 *v6;
    float v8, v23, v26, v30;
    struct s_14474f430_34 *v12;
    struct s_144e40a00_0 *v13;
    struct s_14474f430_35 *v25;
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = (struct s_14474f430_32 *)a1->f0x10_64;
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_e9 = 1;
    v3 = sub_144750540(a1, &local_e9);
    if (local_e9 != 1) {
        return v3;
    }
    v4 = ((char *)((void *)a1)) + 1584;
    v5 = *(uint128_t *)v4;
    *(uint128_t *)v4 = 0;
    if ((uint8_t)v3 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) goto L_b5;
    }
    sub_144750590(a1, local_98);
    sub_144750a60(a1, local_98);
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_b8 = *(uint128_t *)(v6->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v6->f0x8_32 + 112);
    sub_144dc3790(&local_b8, &local_e8);
    v7 = sub_140e5d2f0(v2, &local_d8, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)));
    v5 = local_e8;
    v8 = *(float_u *)&g_14a94b7c0;
    v9 = v_fsub32x4(local_d8, v5);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v8 * v8)) {
        return v7;
    }
L_b5:
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v13 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v12->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v12->f0x8_32 + 156));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        sub_144e40a00(v13, &local_e8);
        v14 = local_e8;
    }
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = ((char *)((void *)a1)) + 1600;
    v19 = *(uint128_t *)v18;
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v17) - as_f32((uint32_t)v22);
    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v17, as_u32(v23), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v23) > 6.25f)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
                v24 = v_fmul32x4(v_fcmp_olt32x4(0, v22) & v_fmul32x4(rsqrtps(v22), v19), v_fcmp_olt32x4(0, v17) & v_fmul32x4(rsqrtps(v17), v14));
                if (0.866f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) goto L_b12;
            }
        }
        v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if (sub_145234a80(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v25->f0x8_32 + v25->f0x0_64)), 1, 1) == 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, &local_e8);
            v26 = *(float_u *)&g_14a9506e4;
            v27 = sub_140e5d2f0(v2, &local_d8, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)));
            v28 = local_e8;
            v29 = local_d8;
            v30 = *(float_u *)&g_14a9506f0;
            v31 = v_fsub32x4(v29, v28);
            v32 = (uint128_t)as_u32(v30 * v30);
            v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = v_fsub32x4(v5, v28);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_shuffle32x4(v_fmul32x4(v31, v36), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v41 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v35);
                v42 = rsqrtps(v41);
                v43 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v44 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44);
                v46 = rsqrtps(v45);
                v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
                v48 = v_fmul32x4(v43, v43);
                v49 = v_fmuladd32x4(v_fmul32x4(v48, v48), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v50 = *(uint32_u *)&g_14a9506ec;
                if ((v_fcmp_uge32x4(v_select32x4(v43, v_fmuladd32x4(v_fneg32x4(v49), v47, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v49, v47)), v_shuffle32x4(v50, v50, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v26 = *(float_u *)&g_14a9506e8;
                }
            }
            v51 = v_fsub32x4(v5, v29);
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = (uint128_t)as_u32(v26 * v26);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return v27;
            }
        }
    }
L_b12:
    local_a8 = v5;
    v2 = (struct s_1405bd470_0 *)sub_1405bd470(v2, &local_a8, 0, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768)));
    *(uint128_t *)v18 = v14;
    return (uint64_t)v2;
}

void sub_14474f900(struct class_14666eff0 *a1)
{
    struct s_14474f900_32 *v1;
    uint128_t v2, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v3, v5, v6;
    struct s_14474f900_33 *v4;
    void *v7;
    uint64_t v8;
    float v16, v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!(sub_145234a80(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), 1, 1) == 0), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_144735820)(a1,   &v2);
        if (!(1.001f > as_f32((uint32_t)v2))) {
            return;
        }
        if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) == 0) {
            return;
        }
        v3 = a1->f0x450_32;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            return;
        }
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        v8 = ((uint64_t)(sub_1407d4540(*(uint32_u *)(((char *)(v7)) + v4->f0x8_32 * v5 + 156))));
        if (v8 != 0) {
            local_78 = *(uint128_t *)(((char *)(v7)) + v5 * v4->f0x8_32 + 112);
            sub_144dc3790(&local_78, &local_68);
            local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_88, &local_a8);
            v9 = local_68;
            v10 = v_fsub32x4(local_a8, v9);
            local_98 = *(uint128_t *)(v8 + 112);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            sub_144dc3790(&local_98, &local_a8);
            v13 = v_fsub32x4(local_a8, v9);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= v16 && (v17 = a1->f0x5ec_f32, v17 * v17 > v16)), 0)) {
                return;
            }
        }
    }
    return;
}

float sub_14474fb00(struct class_14666eff0 *a1)
{
    uint32_t v1;

    if (a1->f0x763_8 != 1) {
        v1 = 0x3f800000;
    } else if ((uint8_t)sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if ((uint8_t)sub_144738d60(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v1 = a1->f0x5b0_32;
        } else {
            v1 = *(uint32_u *)(g_14615d5d8 + ((uint64_t)((a1->f0x3bc_8 & 8) == 0) << 2));
        }
    } else {
        v1 = 0x40000000;
    }
    return as_f32(v1);
}

int8_t sub_14474fb80(uint32_t a1, int8_t a2)
{
    uint8_t v1;
    struct s_14474fb80_32 *v2;
    uint32_t v3, v4;
    void *v5;
    struct s_14474fb80_33 *v6;

    if (a2 < 0) {
        v1 = 1;
    } else {
        if (a1 == 0x1ffff) {
            return 0;
        }
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            return 0;
        }
        if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_14474fb80_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                if (v6 != NULL) {
                    return v6->f0x5dda_8 != 0;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_14474fc00(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v7, v11, v12, v13;
    struct s_14474fc00_32 *v2;
    struct s_14474fc00_33 *v4;
    struct s_14474fc00_34 *v5;
    uint64_t v6, v8;
    struct s_14156dcf0_0 *v9;
    struct s_14474fc00_35 *v10;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    sub_144735440(a1, 1);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = (struct s_14474fc00_34 *)sub_1402eb370(((struct s_1400016d0_33 *)((a1->f0x450_32 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64)), 0);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_140f4c660(((struct s_1407f5140_32 *)(v5->f0x2ab8_64))) != 0) {
        return;
    }
    v6 = a1->f0x10_64;
    v7 = a1->f0x450_32;
    if (v7 == 0x1ffff) {
        v8 = __clobbered_r8;
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v8 = v12;
            v9 = NULL;
        } else {
            v13 = v12 & 0x7fe0000;
            if (v13 != (v7 & 0xfffe0000)) {
                v8 = v13;
                v9 = NULL;
            } else {
                v8 = v13;
                v9 = (struct s_14156dcf0_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
    }
    sub_14156dcf0(v9, 3, (v8 & 0xffffffffffffff00) | 1, ((void *)(v6)), 0);
    return;
}

int32_t sub_14474fd10(struct class_14666eff0 *a1)
{
    uint64_t v1;
    struct s_14474fd10_32 *v2;
    uint32_t v3;

    v1 = sub_14473df00(a1);
    if ((uint8_t)v1 != 0) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(uint8_t)sub_144750510(*(uint32_u *)(v2->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v2->f0x8_32 + 156)) | 8;
        sub_14473ca70(a1, v3);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_14474fd70(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14474fd70_32 *v2;
    void *v5, *v7;
    struct s_14474fd70_33 *v6;
    struct s_143834510_0 *v8;
    uint64_t v9;
    uint128_t v10, v11, v12, v14;
    float v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x3b9_8 & 0x10) != 0) {
    L_b9:
        return 0;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14474fd70_33 *)a1->f0x10_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = (struct s_143834510_0 *)sub_140a3ab00(v6->f0x9c_32, *(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return 0;
    }
    v9 = sub_143834500(v8, v6);
    if ((uint8_t)v9 == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v10 = v_fsub32x4(local_38, local_48);
    v11 = v_shuffle64x2(v10, v10, 1, 2);
    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 3.0f)), 0)) {
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = a1->f0x5ec_f32;
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v13 * v13)) {
            if ((a1->f0x3b9_8 & 0x40) != 0) {
                v9 = sub_14473df00(a1);
                if ((uint8_t)v9 == 0) {
                    v9 = sub_14474ff80(a1);
                    if ((uint8_t)v9 == 0) goto L_b9;
                }
            }
            return 1;
        }
    }
    return 0;
}

int8_t sub_14474fee0(struct class_14666eff0 *a1)
{
    struct s_14474fee0_32 *v1;
    struct s_143834510_0 *v2;
    uint32_t v3, v5, v6;
    struct s_14474fee0_33 *v4;
    void *v7;
    uint64_t v8;

    v1 = (struct s_14474fee0_32 *)a1->f0x10_64;
    v2 = (struct s_143834510_0 *)sub_140b977f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143834500(v2, v1) == 0) {
        return 0;
    }
    v3 = a1->f0x450_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = sub_140b977f0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                return (uint64_t)v2 != v8;
            }
        }
    }
    return 0;
}

int32_t sub_14474ff80(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v7, v11, v14, v17;
    struct s_14474ff80_32 *v2;
    void *v5;
    uint64_t v6, v12, v13, v15, v16, v18, v19;
    struct s_14474ff80_33 *v8;
    struct s_14474ff80_34 *v9;
    bool v10;

    if ((uint8_t)sub_141213650(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14473ecc0(a1->f0x450_32) != 0) {
        return 0;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 1)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_14473cdb0(v1) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(v1, 0) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144735a20(a1->f0x450_32, 0) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14473ceb0(a1->f0x450_32) != 0) {
        return 0;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + v6 + 156);
    v8 = (struct s_14474ff80_33 *)sub_144f68b80(v7);
    v9 = (struct s_14474ff80_34 *)sub_144dd7510(v7);
    if (v9 == NULL) {
        if (sub_140a88ac0(v7, 0) != 0 || (v8 != NULL && v8->f0x5ec1_8 != 0)) {
            return 1;
        }
        if (a1->f0x584_f32 >= *(float_u *)&g_14a94b89c) {
            return 1;
        }
        if ((uint8_t)sub_144738c30(a1->f0x3b8_64, a1->f0x450_32) == 0 || ((a1->f0x761_8 & 0x40) == 0 && (int32_t)a1->f0x6c0_32 > 2)) {
            return 1;
        }
        return sub_144f47580(v7, 0, 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_144750490(a1->f0x450_32) != 0), 0)) {
        return 1;
    }
    if ((a1->f0x3bb_8 & 0x10) != 0) {
        if ((uint8_t)sub_1447502b0(a1) == 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_14473ed40(v9->f0xfa_8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141bab4e0(v9->f0x9c_32, *(uint32_u *)&g_14a95085c) == 0) {
        return 1;
    }
    v10 = v8 == NULL;
    if (v10) {
        v11 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    } else {
        v11 = v8->f0x5dc0_32;
    }
    v12 = sub_144fd53c0();
    v13 = sub_144dc06d0(v11, (uint32_t)v12);
    if (__builtin_expect(!!(v10), 1)) {
        v14 = (uint32_t)v12 + 0xdbf37bff;
    } else {
        v14 = v8->f0x5ebc_32;
    }
    v15 = sub_144fd53c0();
    v16 = sub_144dc06d0(v14, (uint32_t)v15);
    if ((uint32_t)v13 < 0x240c8400) {
        if ((uint32_t)v16 > 0x240c83ff) {
            return 1;
        }
        if ((uint8_t)sub_144e3f230(v11, v14) != 0) {
            return 1;
        }
    }
    if (v10) {
        v17 = (uint32_t)v15 + 0xdbf37bff;
    } else {
        v17 = v8->f0x5db4_32;
    }
    v18 = sub_144fd53c0();
    v19 = sub_144dc06d0(v17, (uint32_t)v18);
    if ((uint32_t)v13 <= 0x240c83ff && (uint32_t)v19 <= 0x240c83ff) {
        if ((uint8_t)sub_144e3f230(v11, v17) != 0) {
            if ((uint32_t)v16 > 0x240c83ff) {
                return 1;
            }
            if ((uint8_t)sub_144e3f250(v14, v11) != 0) {
                return 1;
            }
        }
    }
    if ((a1->f0x3ba_8 & 1) != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_144750250(struct class_14666eff0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x3bb_8 & 1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_141213650(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        if ((uint8_t)sub_14473ecc0(a1->f0x450_32) == 0) {
            v2 = sub_144750390(a1->f0x450_32);
            if ((uint32_t)v2 <= 21) {
                v1 = (uint32_t)0x210100 >> ((uint8_t)v2 & 0x1f);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1447502b0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_1447502b0_32 *v2;
    void *v5, *v6, *v7;
    struct s_1447502b0_33 *v9;
    uint64_t v11;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
    L_b11:
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    if (sub_144dd7510(v8) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14522d0a0(v8) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140a505e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(v6))) == 0) {
        return 0;
    }
    v9 = (struct s_1447502b0_33 *)sub_144f68b80(*(uint32_u *)v7);
    if (v9 != NULL) {
        if (v9->f0x5de2_8 != 0) goto L_b11;
        v10 = v9->f0x5db4_32;
        v11 = sub_144fd53c0();
        v9 = (struct s_1447502b0_33 *)sub_144dc06d0(v10, (uint32_t)v11);
        if ((uint32_t)(uint64_t)v9 <= 0x240c83ff && (uint32_t)(uint64_t)v9 < *(uint32_u *)&g_14a94b8ac) goto L_b11;
    }
    return (a1->f0x3ba_8 & 1) == 0;
}

int32_t sub_144750390(uint32_t a1)
{
    struct s_144750390_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v11, v13;
    void *v3, *v6;
    struct s_144750390_33 *v8;
    struct s_144750390_34 *v12;
    struct s_144750390_35 *v14;
    struct s_144750390_36 *v15;

    if (a1 == 0x1ffff) {
        return 0xffffffff;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
    if ((~v5 & v4) != 0) {
        return 0xffffffff;
    }
    if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0xffffffff;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 == NULL) {
        return 0xffffffff;
    }
    v7 = v1->f0x8_32;
    v8 = (struct s_144750390_33 *)sub_145226dc0(*(uint32_u *)(((char *)(v6)) + v2 * v7 + 156));
    if (v8 == NULL) {
        return 0xffffffff;
    }
    v9 = v8->f0x664_32;
    if (v9 == 0x1ffff) {
        return 0xffffffff;
    }
    v10 = v9 & 0x1ffff;
    v11 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v10 << 2));
    if ((~v11 & v4) != 0) {
        return 0xffffffff;
    }
    if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return 0xffffffff;
    }
    v12 = (struct s_144750390_34 *)sub_1407d4540(*(uint32_u *)(((char *)(v6)) + v7 * v10 + 156));
    if (v12 == NULL) {
        v13 = 0xffffffff;
    } else {
        v14 = (struct s_144750390_35 *)sub_144da10f0(v12->f0x9c_32);
        if (v14 == NULL) {
            v13 = 0xffffffff;
        } else {
            v15 = (struct s_144750390_36 *)sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 82);
            if (v15 == NULL) {
                v13 = 0xffffffff;
            } else {
                v13 = (int32_t)(v15->f0xd0_32 << 7) >> 25;
            }
        }
    }
    return v13;
}

int8_t sub_144750490(uint32_t a1)
{
    struct s_144750490_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != 0) {
                v6 = sub_144e92640(((struct s_1404e0980_0 *)(v5 + 288)), 160);
                if ((uint32_t)v6 != -1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_144750510(uint32_t a1)
{
    struct s_144750510_32 *v1;

    v1 = (struct s_144750510_32 *)sub_144f68b80(a1);
    if (v1 != NULL) {
        if (v1->f0x5ddc_8 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144750540(struct class_14666eff0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_d;
    uint32_t local_c;

    if (a1->f0x438_8 != 1) {
        return 0;
    }
    v1 = sub_141864de0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 1080)), &local_c, &local_d, 0);
    *(uint8_t *)a2 = v1;
    if ((uint8_t)v1 != 0 && local_c == 1 && local_d != 0) {
        return 1;
    }
    return 0;
}

void sub_144750590(struct class_14666eff0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v35;
    uint128_t v2, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55;
    struct s_144750590_32 *v3;
    struct s_144750590_33 *v5;
    struct s_144e40a00_0 *v7;
    struct s_144750590_34 *v8;
    struct s_144750590_35 *v9;
    struct s_144750590_36 *v11, *v34;
    float v32;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    if (v3->f0x0_64 == 0) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    sub_14474d7e0(a1, &local_108);
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = a1->f0x450_32 & 0x1ffff;
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v5->f0x0_64 + v5->f0x8_32 * v6 + 156));
    if (v7 == NULL) {
        *(uint128_t *)a2 = local_108;
        return;
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_140a39530(*(uint32_u *)(v8->f0x0_64 + v8->f0x8_32 * v6 + 156)) != 0) {
        *(uint128_t *)a2 = local_108;
        return;
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_14522d0a0(*(uint32_u *)(v9->f0x0_64 + v6 * v9->f0x8_32 + 156)) != 0) {
        *(uint128_t *)a2 = local_108;
        return;
    }
    sub_144e40a00(v7, &local_f8);
    v10 = local_f8;
    v11 = (struct s_144750590_36 *)a1->f0x10_64;
    v12 = local_108;
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v17, v10), 0x3f800000);
    v19 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)) & as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v15))), 3.0f));
    local_c8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
    v20 = v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12);
    sub_144dc3790(&local_c8, &local_98);
    v21 = *(uint128_t *)(((char *)((void *)v11)) + 80);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = local_98;
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21);
    v28 = v_fmul32x4(v27, v_fsub32x4(v12, v23));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= 0.707f) {
        v29 = v_fmul32x4(v18, v27);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) >= 0.707f)) {
            if ((uint8_t)sub_1447357d0(v11, a1->f0x450_32) == 0) {
                v30 = v_fsub32x4(v23, v12);
                v31 = v_fmul32x4(v30, v30);
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                if (v32 > 9.0f && 625.0f > v32) {
                    v33 = local_f8;
                    local_b8 = v20;
                    local_a8 = v33;
                    v34 = (struct s_144750590_36 *)a1->f0x10_64;
                    v35 = v34->f0x9c_32;
                    local_d8 = *(uint128_t *)(((char *)((void *)v34)) + 112);
                    sub_144750b30(&local_d8, v35, &local_e8, &local_b8, ((uint64_t)(&local_a8)));
                    v36 = local_e8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            *(uint128_t *)a2 = local_e8;
                            v37 = v_fsub32x4(v23, v36);
                            v38 = v_fmul32x4(v37, v37);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 225.0f)) {
                                return;
                            }
                            v39 = v_fsub32x4(v36, v23);
                            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = rsqrtps(v42);
                            v2 = v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmul32x4(v39, u128(0x4170000041700000, 0x4170000041700000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), 0x41700000));
                            *(uint128_t *)a2 = v2;
                            return;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14473dd40(a1->f0x3b8_64) == 0) {
        *(uint128_t *)a2 = v20;
        return;
    }
    v44 = v_fsub32x4(v20, v23);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = local_f8;
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44));
    v55 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)v11->f0xf8_16, 0.00024414808f, -4.0f));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v20);
    return;
}

void sub_144750a60(struct class_14666eff0 *a1, void *a2)
{
    struct s_144750a60_32 *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    *(uint128_t *)(((char *)((void *)a1)) + 1584) = *(uint128_t *)a2;
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_48 = *(uint128_t *)(v1->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_48, local_28);
    local_38 = *(uint128_t *)a2;
    sub_140548f10(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 1080)), &local_38, local_28, 0.0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x3f800000);
    return;
}

void sub_144750b30(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v17, v18, v19, v22, v23, v24;
    float v11, v14, v15, v16;
    uint32_t v20, v21;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    local_68 = *(uint128_t *)a1;
    sub_144dc3790(&local_68, &local_58);
    v2 = v_fsub32x4(*(uint128_t *)a4, local_58);
    ((void (*)(FD_ANYARGS))sub_144edcf90)(a2, 4,   &v3);
    v4 = *(uint128_t *)v1;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = f32_fma(-as_f32((uint32_t)v3), as_f32((uint32_t)v3), as_f32((uint32_t)v10));
    v12 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = v14 + v14;
    if (!(0.01f > as_f32(as_u32(v11) & 0x7fffffff))) {
        v16 = f32_sqrt(f32_fma(v15, v15, v11 * -4.0f * as_f32((uint32_t)v8)));
        v17 = (uint128_t)as_u32(1.0f / (v11 + v11));
        v18 = v_fmul32x4(v_shuffle32x4(insert128(v10, as_u32(v16 - v15), 0, 32), insert128(v10, as_u32(v16 + v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
        v19 = v_fcmp_olt32x4(0, v18);
        v20 = movemask64x2(v_shuffle32x4(v19, v19, 0, 0, 5, 5));
        if (v20 != 3) {
            if ((uint8_t)v20 >> 1 != 0) {
                v21 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
            } else {
                v21 = 0xbf800000;
            }
            if (((uint8_t)v20 & 1) == 0) {
                v18 = v21;
            }
        } else {
            v18 = insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)))), 0, 32);
        }
    } else {
        if (0.01f > as_f32(as_u32(v15) & 0x7fffffff)) {
            v22 = 0;
            *(uint128_t *)a3 = v22;
            return;
        }
        v23 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = insert128(v23, as_u32(as_f32((uint32_t)v23) / v15), 0, 32);
    }
    if (0.0f > as_f32((uint32_t)v18)) {
        v22 = 0;
        *(uint128_t *)a3 = v22;
        return;
    }
    v24 = (uint32_t)v18;
    v22 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v4, *(uint128_u *)a4);
    *(uint128_t *)a3 = v22;
    return;
}

int8_t sub_144750cd0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5, v6;
    struct s_144750cd0_32 *v2;
    uint32_t v3;
    struct s_144750cd0_33 *v4;

    v1 = sub_144750d70(a1);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    if (a2 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_144750cd0_33 *)sub_144f68b80(*(uint32_u *)156);
    if (v4 != NULL) {
        v5 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v4->f0x5db8_32, (uint32_t)v5) <= 0x240c83ff) {
            return 0;
        }
    }
    v6 = sub_14473ea30(a2);
    return (uint8_t)v6 ^ 1;
}

int8_t sub_144750d70(uint32_t a1)
{
    struct s_144750d70_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144750d70_34 *v5;

    v1 = (struct s_144750d70_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v2 = v1->f0xdc_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)v1)) + v4 + 224) == 0xa947083a) {
                    return 1;
                }
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    v5 = (struct s_144750d70_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 398);
    if (v5 != NULL) {
        if ((v5->f0xa04_32 & 0x7800) == 2048) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144750df0(uint32_t a1, void *a2)
{
    struct s_144750df0_32 *v1;
    struct s_144750df0_33 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7;
    struct s_144750df0_34 *v5;
    uint64_t v8;

    v1 = (struct s_144750df0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144750df0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 82);
    if (v2 == NULL || (v2->f0xd0_32 & 0x1fc0000) != 0x3c0000) {
        return 0;
    }
    v3 = 1;
    if (a2 == NULL) {
        return v3;
    }
    v4 = v2->f0x450_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
            if (v8 == (uint64_t)a2) {
                return v3;
            }
            return 0;
        }
    }
    v8 = 0;
    if (v8 == (uint64_t)a2) {
        return v3;
    }
    return 0;
}

int32_t sub_144750ea0(struct s_144750ea0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v10, v11, v14, v15, v24, v27, v28, v30, v33, v34, v37, v38;
    struct s_144750ea0_32 *v2;
    void *v5, *v6, *v8, *v9, *v16, *v18, *v39;
    struct s_145454950_0 *v7;
    uint64_t v12, v17, v25, v31, v35;
    struct s_144750ea0_33 *v13;
    struct s_144750ea0_34 *v19, *v21;
    bool v20;
    struct s_144750ea0_35 *v22;
    struct s_144750ea0_36 *v23;
    struct s_144750ea0_37 *v26;
    struct s_144750ea0_38 *v29;
    struct s_144750ea0_39 *v32;
    struct s_144750ea0_40 *v36;
    uint64_t local_60;
    uint8_t local_58[24];

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x3c0000), 0)) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44498)));
    sub_145454950(v7, ((struct s_140cac2c0_32 *)(local_58)));
    v8 = *(ptr_u *)&local_58[8];
    v9 = *(ptr_u *)&local_58[16];
    if (v8 == v9) {
        v10 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)));
        return v10;
    }
    do {
        v11 = *(uint32_u *)v8;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_b13;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_b13;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b13;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_b13;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b13;
        *(ptr_u *)local_58 = v8;
        v17 = (uint32_t)v12 * v13->f0x8_32;
        v18 = (void *)a1->f0x10_64;
        local_60 = *(uint64_u *)&g_14abb6918;
        v19 = ((struct s_140051d40_34 *)(((char *)(v16)) + v17));
        do {
            v20 = v19->f0x30_8 != 3;
            v21 = v20 ? NULL : v19;
            if (!v20 && v21 != v18) {
                v22 = (struct s_144750ea0_35 *)sub_144da10f0(v19->f0x9c_32);
                if (v22 != NULL) {
                    v23 = (struct s_144750ea0_36 *)sub_144f3ea40(((struct class_146628a10 *)(v22->f0x650_64)), 82);
                    if (v23 != NULL) {
                        v24 = v23->f0x450_32;
                        if (v24 == 0x1ffff) {
                            v25 = 0;
                        } else {
                            v26 = (struct s_144750ea0_37 *)local_60;
                            v27 = v24 & 0x1ffff;
                            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                            if ((~v28 & v26->f0x30_32) != 0) {
                                v25 = 0;
                            } else if ((v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                                v25 = 0;
                            } else {
                                v29 = (struct s_144750ea0_38 *)local_60;
                                v25 = v27 * v29->f0x8_32 + v29->f0x0_64;
                            }
                        }
                        if (v25 == (uint64_t)v6 && (v23->f0xd0_32 & 0x1fc0000) == 0x3c0000) {
                            v10 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)));
                            return v10;
                        }
                    }
                }
            }
            v8 = ((char *)(v8)) + 4;
            for (;;) {
                if (v8 == v9) {
                    v10 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)));
                    return v10;
                }
                v30 = *(uint32_u *)v8;
                v31 = (uint64_t)v30 & 0x1ffff;
                if (v31 != 0x1ffff) {
                    v32 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                    if (v32 != NULL) {
                        v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                        if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                            v34 = v32->f0x30_32;
                            if ((v33 & v34) != v34) {
                                v35 = 0;
                                goto continue_b37;
                            }
                            v35 = v32->f0x8_32 * (uint32_t)v31 + v32->f0x0_64;
                            goto continue_b37;
                        }
                    }
                }
                v35 = 0;
            continue_b37:
                if (v35 == 0) {
                    v8 = ((char *)(v8)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v31 == 0x1ffff) {
                v10 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)));
                return v10;
            }
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
            if (v36 == NULL) {
                v10 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)));
                return v10;
            }
            v37 = *(uint32_u *)(v36->f0x28_64 + (v31 << 2));
            if (((v37 >> 17) & 0x3ff) != v30 >> 22) {
                v10 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)));
                return v10;
            }
            v38 = v36->f0x30_32;
            if ((v37 & v38) != v38) {
                v10 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)));
                return v10;
            }
            v39 = (void *)v36->f0x0_64;
            v19 = ((struct s_140051d40_34 *)(((char *)(v39)) + v36->f0x8_32 * (uint32_t)v31));
        } while (v39 != NULL);
        break;
    continue_b13:
        v8 = ((char *)(v8)) + 4;
    } while (v8 != v9);
    v10 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)));
    return v10;
}

void sub_1447511d0(void *a1)
{
    *(uint32_u *)a1 = 0x7ee6caa1;
    return;
}

int32_t sub_1447511e0(struct class_14666eff0 *a1)
{
    struct s_1447511e0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v14, v16, v17;
    struct s_1447511e0_33 *v5;
    void *v8, *v11, *v18;
    uint64_t v9, v10;
    struct s_1447511e0_34 *v12;
    struct s_1447511e0_35 *v13;
    struct s_1447511e0_36 *v15;
    struct s_1447511e0_37 *v19;

    v1 = (struct s_1447511e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(sub_144dd7510(v2) == 0), 0)) {
        v3 = a1->f0x450_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v4 = 0;
                } else {
                    v9 = v6 * v5->f0x8_32;
                    v10 = sub_144750d70(v2);
                    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
                        return v4;
                    }
                    v11 = ((char *)(v8)) + v9;
                    v12 = (struct s_1447511e0_34 *)sub_1452a8db0(v1, ((struct s_1400016d0_33 *)(v11)), 0);
                    if (v12 == NULL || (int32_t)v12->f0xb224_32 <= 1) {
                        if ((a1->f0x3bb_8 & 1) == 0) {
                            return v4;
                        }
                        v13 = (struct s_1447511e0_35 *)sub_145226dc0(*(uint32_u *)(((char *)(v11)) + 156));
                        if (v13 == NULL) {
                            return v4;
                        }
                        v14 = v13->f0x664_32;
                        if (v14 == 0x1ffff) {
                            return v4;
                        }
                        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v16 = v14 & 0x1ffff;
                        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                        if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                            return v4;
                        }
                        v18 = (void *)v15->f0x0_64;
                        if (v18 == NULL) {
                            return v4;
                        }
                        v19 = (struct s_1447511e0_37 *)sub_1452a8db0(v1, ((struct s_1400016d0_33 *)(((char *)(v18)) + v16 * v15->f0x8_32)), 0);
                        if (v19 != NULL) {
                            if ((int32_t)v19->f0xb224_32 > 1) {
                                v4 = 0;
                            }
                        }
                    } else {
                        v4 = 0;
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    return v4;
}

void *sub_144751340(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4, v14, v20, v24, v25, v28;
    struct s_144751340_32 *v2;
    void *v5, *v7, *v16, *v17, *v21, *v27, *v30;
    uint64_t v6, v9, v10, v11, v12, v15, v29;
    struct s_144751340_33 *v8;
    bool v13, v23;
    uint128_t v18;
    float v19, v22, v26;
    uint16_t v31;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_98[112];

    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return NULL;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    *(uint128_t *)local_138 = 0;
    v6 = v3 * v2->f0x8_32;
    v7 = ((char *)(v5)) + v6;
    *(uint64_u *)&local_138[16] = 0x41700000;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[32] = 0xffffffffffffffff;
    *(uint64_u *)&local_138[40] = 0xffffffffffffffff;
    *(uint128_t *)&local_138[48] = 0;
    sub_1447515e0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140439660_1 *)(local_138)));
    sub_14013d820(((struct class_1464029b0 *)(local_98)), ((struct s_1400016d0_33 *)(v7)), 0);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146412c90 *)((struct class_146412c90 *)v17))->ctor(((struct s_140792d60_1 *)(local_98)), *(uint32_u *)&local_138[28], &local_138[20], ((uint64_t)(&local_138[24])));
            *(ptr_u *)(((char *)(v17)) + 1424) = (void *)sub_144751620;
            v18 = sub_14474fb00(a1);
            *(uint32_u *)local_d8 = v18;
            *(uint64_u *)&local_d8[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_d8)), v18);
            v19 = *(float_u *)local_d8;
            v20 = *(uint32_u *)&local_d8[12];
            v21 = ((char *)(v17)) + 1688;
            v22 = *(float_u *)v21;
            v23 = f32_unordered(v19, v22);
            if (f32_lessgreater(v19, v22) || v23) {
                v24 = *(uint32_u *)&local_d8[8];
            } else {
                v25 = *(uint32_u *)&local_d8[8];
                if (v20 != *(uint32_u *)(((char *)(v17)) + 1700) || v25 != *(uint32_u *)(((char *)(v17)) + 1696)) {
                    v24 = v25;
                } else {
                    v26 = *(float_u *)(((char *)(v17)) + 1692);
                    if (f32_lessgreater(v26, 0.5f)) {
                        v24 = v25;
                    } else {
                        if (!f32_unordered(v26, 0.5f)) goto L_144751542;
                        v24 = v25;
                    }
                }
            }
            *(float_u *)v21 = v19;
            *(uint32_u *)(((char *)(v17)) + 1692) = 0x3f000000;
            *(uint32_u *)(((char *)(v17)) + 1700) = v20;
            *(uint32_u *)(((char *)(v17)) + 1696) = v24;
        L_144751542:
            v27 = ((char *)(v17)) + 1776;
            v28 = *(uint32_u *)v27;
            if (!((v28 >> 23) & 1)) {
                *(uint32_u *)v27 = v28 | 0x800000;
            }
            v29 = *(uint64_u *)&local_138[56];
            if (v29 != 0) {
                *(uint64_u *)(((char *)(v17)) + 1400) = v29;
                v30 = ((char *)(v17)) + 1800;
                v31 = *(uint16_u *)v30;
                if (((uint8_t)v31 & 4) != 0) {
                    *(uint16_u *)v30 = v31 & 0xfffb;
                }
            }
            local_f8 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_f8, local_e8);
            sub_14474d500(((struct s_1442ae990_34 *)(local_d8)), v7, local_e8);
            sub_140a429e0(((struct class_146412c90 *)(v17)), ((struct class_1463ca1c0 *)(sub_14474d530(a1, ((struct s_14474d530_1 *)(local_d8))))));
            return v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1447515e0(struct s_1447515e0_0 *a1, struct s_1447515e0_1 *a2)
{
    uint64_t v1;
    struct s_1447515e0_32 *v2;

    a2->f0x1c_32 = a2->f0x1c_32 | 0x2000c;
    v1 = sub_14526f780(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1447515e0_32 *)sub_145451d80(((void *)(v1)));
        if (v2 != NULL) {
            a2->f0x14_32 = v2->f0x48_32;
            a2->f0x18_32 = v2->f0x54_32;
        }
    }
    return;
}

int32_t sub_144751620(void *a1)
{
    uint64_t rsi;
    struct s_144751620_32 *v1;
    struct s_144751620_33 *v2;
    struct s_144751620_34 *v3;
    uint32_t v4, v7, v8, v10;
    struct s_144751620_36 *v5;
    struct s_144751620_35 *v6;
    struct s_1451d0260_0 *v9;
    uint128_t v11, v12, v13, v14, v16, v20;
    float v15, v19;
    uint64_t v17, v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct class_1463ca1c0 *)(*(ptr_u *)a1));
    v2 = (struct s_144751620_33 *)v1->f0x18_64;
    if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 82) {
        return 0;
    }
    v3 = (struct s_144751620_34 *)v2->f0x10_64;
    v4 = v2->f0x450_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_144751620_36 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = (struct s_1451d0260_0 *)sub_145311f50(v3->f0x9c_32);
    v10 = (rsi & 0xffffffffffffff00) | 1;
    if (v9 == NULL) {
        return v10;
    }
    if ((uint8_t)sub_140849e20(v9, v5) == 0) {
        return v10;
    }
    sub_1405bb8a0(v1, &local_58);
    local_78 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v11 = v_fsub32x4(local_58, local_68);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = *(float_u *)&g_14a94b7c0;
    v16 = (uint128_t)as_u32(v15 * v15);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return v10;
    }
    v17 = sub_144e58980(v3->f0x9c_32);
    v18 = sub_144da10f0(v5->f0x9c_32);
    if (v17 != 0) {
        return 0;
    }
    if (v18 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v18 + 288)), 20) != -1) {
            return 0;
        }
    }
    v19 = *(float_u *)(v2->f0x728_8 == 0 ? (uint64_t)v2 + 1484 : (uint64_t)&g_14a94b7d4);
    v20 = (uint128_t)as_u32(v19 * v19);
    if ((v_fcmp_uge32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v10;
    }
    return 0;
}

int32_t sub_1447517e0(struct class_14666eff0 *a1)
{
    uint32_t v1;

    if ((a1->f0x3bb_8 & 1) == 0) {
        v1 = 0xffffffff;
    } else if ((uint8_t)sub_144750250(a1) != 0) {
        v1 = 21;
    } else if ((uint8_t)sub_144751a20(a1) != 0) {
        v1 = 3;
    } else {
        v1 = ((uint32_t)(uint8_t)sub_144751b40(a1) - 1) | 0xf;
    }
    return v1;
}

int32_t sub_144751830(struct class_14666eff0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v3, v4;
    struct s_144751830_32 *v2;
    void *v5, *v7;
    uint64_t v6, v20;
    struct s_144751830_33 *v8;
    uint128_t v9, v10, v12;
    float v11, v13, v14, v18;
    struct s_1451d0260_0 *v15;
    struct s_144751830_34 *v16;
    struct s_144751830_35 *v17;
    struct s_144751830_36 *v19;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((a1->f0x3b9_8 & 0x10) == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        rbp = 0;
        return rbp;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        rbp = 0;
        return rbp;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        rbp = 0;
        return rbp;
    }
    v6 = v3 * v2->f0x8_32;
    if ((uint8_t)sub_14473e4f0(((struct class_1462e6510 *)(a1->f0x10_64)), v1) != 0) {
        rbp = 0;
        return rbp;
    }
    v7 = ((char *)(v5)) + v6;
    v8 = (struct s_144751830_33 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v9 = v_fsub32x4(local_78, local_88);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = *(float_u *)(g_14a94b7d0 + (((uint32_t)a1->f0x763_8 ^ 1) << 5));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (v13 > v14) {
        rbp = 0;
        return rbp;
    }
    v15 = (struct s_1451d0260_0 *)sub_145311f50(v8->f0x9c_32);
    if (v15 != NULL) {
        v16 = (struct s_144751830_34 *)sub_1451d0260(v15, v7);
        if (v16 != NULL && (v16->f0x8b_8 & 0x40) == 0) {
            v17 = (struct s_144751830_35 *)v16->f0x0_64;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v17 == NULL) {
                return rbp;
            }
            v18 = a1->f0x5ec_f32;
            v19 = (struct s_144751830_36 *)sub_144ed0b20(v17->f0xc_32);
            if (v19 == NULL || (v19->f0x215_8 & 2) == 0 || (int32_t)v19->f0x208_32 > 2) {
                return rbp;
            }
            if (v14 > v18 * v18) {
                return rbp;
            }
        }
    }
    if (v14 > v13) {
        v20 = sub_14473ea30(a1->f0x450_32);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v20 != 0) {
            return rbp;
        }
        if (sub_144dd7510(*(uint32_u *)(((char *)(v7)) + 156)) != 0) {
            if ((uint8_t)sub_140fe6160(v8) == 0) {
                return rbp;
            }
        }
    }
    rbp = 0;
    return rbp;
}

int8_t sub_144751a20(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144751a20_32 *v2;
    void *v5, *v7;
    struct s_14473e4f0_0 *v6;
    uint128_t v8, v9, v10, v11;
    uint64_t v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x3bb_8 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_14473e4f0_0 *)a1->f0x10_64;
        v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if ((uint64_t)v6 == ((uint64_t)(sub_1407d4540(*(uint32_u *)(((char *)(v7)) + 156))))) {
            local_68 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v8 = v_fsub32x4(local_48, local_58);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            ((void (*)(FD_ANYARGS))sub_144751c40)(a1,   &v11);
            if (!(as_f32((uint32_t)v11) * as_f32((uint32_t)v11) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
                v12 = sub_14473e4f0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x450_32);
                return (uint8_t)v12 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_144751b40(struct class_14666eff0 *a1)
{
    struct s_144751b40_32 *v1;
    struct s_144751b40_33 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5, v7, v8, v10, v11;
    struct s_144751b40_34 *v6;
    void *v9;

    if ((a1->f0x3bb_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14473e4f0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x450_32) != 0) {
        return 0;
    }
    v1 = (struct s_144751b40_32 *)a1->f0x10_64;
    v2 = (struct s_144751b40_33 *)sub_144da10f0(v1->f0x9c_32);
    if ((v2->f0x3c0_8 & 8) != 0) {
        v3 = v2->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x1c30000) {
                    return 0;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    v5 = a1->f0x450_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 0;
    }
    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            if (__builtin_expect(!!((uint64_t)v1 == ((uint64_t)(sub_1407d4540(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156))))), 0)) {
                v10 = (uint32_t)sub_144750390(v5);
                v11 = v10 - 15;
                return (v11 < 2) | (v10 == -1);
            }
        }
    }
    return 0;
}

void sub_144751c40(struct class_14666eff0 *a1)
{
    uint32_t v1, v5, v6, v8;
    struct s_144751c40_32 *v2;
    struct s_144751c40_33 *v3;
    uint8_t v4;
    int64_t v7;

    v1 = a1->f0x450_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_144751c40_33 *)sub_144f68b80(*(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 156));
    v4 = a1->f0x760_8;
    if (v3 == NULL) {
        if ((v4 & 1) == 0) goto L_b8;
        v5 = v1;
    } else {
        if ((v4 & 1) == 0) goto L_b8;
        v6 = v3->f0x5eb8_32;
        v7 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v6, (uint32_t)v7) > 0x240c83ff) {
            v5 = v1;
        } else {
            if ((uint8_t)sub_144735a20(v1, 0) != 0) {
                return;
            }
            v5 = a1->f0x450_32;
        }
    }
    if ((uint8_t)sub_1447358a0(v5, 0) != 0) {
        return;
    }
L_b8:
    v8 = a1->f0x3b8_64;
    if (__builtin_expect(!!((((v8 & 0x5000) != 0) & !((v8 >> 24) & 1)) != 0), 0)) {
        return;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0)))) == 4 || (a1->f0x3ba_8 & 2) != 0) {
        return;
    }
    return;
}

int8_t sub_144751d40(struct class_14666eff0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v8;
    struct s_144751d40_32 *v3;
    void *v6;
    struct s_144751d40_33 *v7;
    uint64_t v9, v10;

    if ((uint8_t)sub_141213650(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x450_32;
        if (v2 == 0x1ffff) {
            v1 = 0;
        } else {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v1 = 0;
            } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v1 = 0;
            } else {
                v6 = (void *)v3->f0x0_64;
                if (v6 == NULL) {
                    v1 = 0;
                } else {
                    v7 = (struct s_144751d40_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                    if (v7 == NULL) {
                        v1 = 0;
                    } else {
                        v1 = 1;
                        if (v7->f0x5ec0_8 == 0 && v7->f0x5ec1_8 == 0) {
                            v8 = v7->f0x5edc_32;
                            v9 = sub_144fd53c0();
                            v10 = sub_144dc06d0(v8, (uint32_t)v9);
                            v1 = (uint32_t)v10 < 0x240c8400;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

void sub_144751e00(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144751e00_32 *v2;
    void *v5;
    uint64_t v6;

    if ((a1->f0x3b8_8 & 2) != 0) {
        return;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = sub_142d47b60(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14003d350_38 *)(((char *)(v5)) + v3 * v2->f0x8_32)), ((uint64_t)v2 & 0xffffffffffffff00) | 1);
                a1->f0x3b8_64 = (a1->f0x3b8_64 & 0xfffffffffffffffd) + ((uint64_t)(uint8_t)v6 << 1);
            }
        }
    }
    return;
}

void sub_144751e90(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144751e90_32 *v2;
    void *v5;
    uint64_t v6;

    if ((a1->f0x3b8_32 & 0xc00000) != 0x800000) {
        return;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = sub_142d47c70(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14003d350_38 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
                a1->f0x3b8_64 = ((uint32_t)(uint8_t)v6 << 22) | (a1->f0x3b8_64 & 0xffffffffffbfffff);
            }
        }
    }
    return;
}

int8_t sub_144751f30(uint32_t a1)
{
    struct s_144751f30_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14399c030_0 *v5;
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_14399c030_0 *)sub_145226dc0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_144751fe0;
                local_30 = (uint64_t)&local_31;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                local_31 = 0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_14399c030(v5, ((struct s_140007b80_0 *)(local_28)));
                return local_31;
            }
        }
    }
    return 0;
}

uint64_t sub_144751fe0(void *a1, struct s_144751fe0_1 *a2)
{
    struct s_144751fe0_32 *v1;
    void *v2;

    v1 = (struct s_144751fe0_32 *)sub_1407d4540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144751fe0_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 288;
        v1 = (struct s_144751fe0_32 *)sub_144e92640(((struct s_1404e0980_0 *)(v2)), 82);
        if ((uint32_t)(uint64_t)v1 != -1) {
            v1 = (struct s_144751fe0_32 *)sub_144e92640(((struct s_1404e0980_0 *)(v2)), 427);
            if ((uint32_t)(uint64_t)v1 != -1) {
                v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
                *(uint8_t *)v1 = 1;
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_144752050(struct class_14666eff0 *a1)
{
    uint64_t rsi;
    struct s_144752050_32 *v1;
    uint32_t v2, v3;
    struct s_144752050_33 *v4;
    struct s_144752050_34 *v5;
    struct s_144752050_35 *v6;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x450_32 & 0x1ffff;
    if ((uint8_t)sub_144fd55e0(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156)) == 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x3b8_8 & 0x40) != 0) {
        return v3;
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144f68b50(*(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v2 + 156)) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x440000) {
        return v3;
    }
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = (struct s_144752050_35 *)sub_144eda820(*(uint32_u *)(v5->f0x0_64 + v2 * v5->f0x8_32 + 156));
    if (v6 != NULL && (v6->f0x10_8 & 8) != 0) {
        return v3;
    }
    return 0;
}

void sub_144752100(struct class_14666eff0 *a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        sub_14473ca70(a1, a2); return;
    }
    a1->f0x3b8_8 = a1->f0x3b8_8 & 0xfe;
    sub_14473ca70(a1, a2); return;
}

uint64_t sub_144752120(void *a1)
{
    struct s_144752120_33 *v1;
    uint64_t v2;

    v1 = (struct s_144752120_33 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = sub_144fd53c0();
        v1->f0x5da4_32 = v2;
        v1 = (struct s_144752120_33 *)v2;
    }
    return (uint64_t)v1;
}

int32_t sub_144752150(void *a1)
{
    return sub_140e4f3f0(((struct class_146399310 *)(*(uint64_u *)a1)), 3);
}

void sub_144752160(struct class_14666eff0 *a1)
{
    uint64_t v1, v13, v15, v18, v19, v22, v24, v37, v38, v39, v40, v43, v44, v45, v46, v48, v52;
    uint32_t v2, v4, v5, v8, v10, v23, v41;
    struct s_144752160_32 *v3;
    void *v6, *v7, *v34, *v50;
    struct s_144752160_33 *v9;
    struct s_144752160_35 *v11;
    int32_t v12, v14, v17;
    struct s_144752160_36 *v16;
    struct s_144752160_38 *v20;
    struct s_144752160_39 *v21;
    v256_t v25, v26, v27, v28, v29, v30, v31;
    uint128_t v32, v33;
    struct s_144752160_41 *v35;
    struct s_144752160_42 *v36, *v42, *v49, *v51;
    uint16_t v47;
    uint8_t v53, v54;
    uint8_t local_df8[32];
    uint128_t local_dd8;
    uint8_t local_dc8[1312];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    v1 = a1->f0x3b8_64;
    if ((v1 >> 33) & 1) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = *(uint32_u *)(((char *)(v7)) + 156);
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v9 = (struct s_144752160_33 *)sub_144f68b80(v8);
    if (v9 != NULL && v9->f0x5de0_8 == 1) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v10 = *(uint32_u *)(a1->f0x10_64 + 156);
    v11 = (struct s_144752160_35 *)sub_144eda700(v10);
    if (v11 == NULL) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x400000) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v12 = a1->f0x68_32;
    if (v12 < 1) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v13 = (int64_t)v12 + 1;
    v14 = 0;
    do {
        v15 = *(uint64_u *)(((char *)((void *)a1)) + (v13 << 3) + 16);
        if (v15 != 0) {
            *(uint64_u *)(local_df8 + ((int64_t)v14 << 3) + 1360) = v15;
            v14 = v14 + 1;
        }
        v13 = v13 - 1;
    } while (v13 > 1);
    if (v14 == 0) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    for (;;) {
        v16 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_df8 + ((int64_t)v14 << 3) + 1352)));
        if ((v16->f0xd0_32 & 0x7ff) == 132) break;
        v17 = v16->f0x68_32;
        v14 = v14 - 1;
        if (v17 < 1) goto continue_b23;
        v18 = (int64_t)v17 + 1;
        do {
            v19 = *(uint64_u *)(((char *)((void *)v16)) + (v18 << 3) + 16);
            if (v19 != 0) {
                *(uint64_u *)(local_df8 + ((int64_t)v14 << 3) + 1360) = v19;
                v14 = v14 + 1;
            }
            v18 = v18 - 1;
        } while (v18 > 1);
    continue_b23:
        if (v14 == 0) {
            a1->f0x762_8 = a1->f0x762_8 & 0xfd;
            return;
        }
    }
    if ((uint8_t)sub_140a46a90(v11->f0x10888_32) == 0) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    v20 = (struct s_144752160_38 *)((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(*(uint64_u *)(sub_144da10f0(v10) + 1616), 139, 255);
    if (v20 != NULL) {
        v21 = (struct s_144752160_39 *)v20->f0x128_64;
        if (v21 != NULL && (v21->f0x7c_8 & 8) != 0) {
            a1->f0x762_8 = a1->f0x762_8 & 0xfd;
            return;
        }
    }
    v22 = sub_1415a7e00(v8, 1, 0.0, *(uint32_u *)&g_14a4a0184);
    if ((uint8_t)v22 == 0) {
        a1->f0x762_8 = a1->f0x762_8 & 0xfd;
        return;
    }
    if (!((v1 >> 34) & 1)) {
        *(uint32_u *)&local_408[368] = 0;
        *(uint128_u *)&local_408[376] = 0;
        *(ptr_u *)&local_408[392] = local_278;
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_278[568] = 0;
        sub_14010a590(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8a8, local_dc8, 1312);
        } else {
            v23 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8a8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8a8[32] = 256;
            if (v23 != 0) {
                v24 = (uint64_t)v23 << 2;
                if (v23 >= 257) {
                    *(uint32_u *)&local_8a8[32] = v23;
                }
                memcpy(local_880, &local_dc8[40], v24);
                *(uint32_u *)&local_8a8[36] = v23;
            }
            v25 = *(v256_u *)&local_dc8[1096];
            v26 = *(v256_u *)&local_dc8[1128];
            v27 = *(v256_u *)&local_dc8[1064];
            *(v256_u *)&local_880[1101] = *(v256_u *)&local_dc8[1141];
            *(v256_u *)&local_880[1088] = v26;
            *(v256_u *)&local_880[1056] = v25;
            v28 = *(v256_u *)&local_dc8[1184];
            v29 = *(v256_u *)&local_dc8[1216];
            *(v256_u *)&local_880[1024] = v27;
            *(v256_u *)local_408 = v28;
            *(v256_u *)&local_408[32] = v29;
            v30 = *(v256_u *)&local_dc8[1280];
            *(v256_u *)&local_408[64] = *(v256_u *)&local_dc8[1248];
            *(v256_u *)&local_408[96] = v30;
        }
        *(ptr_u *)local_8a8 = local_408;
        v31 = *(v256_u *)(((char *)(v7)) + 64);
        *(v256_u *)&local_dc8[16] = *(v256_u *)(((char *)(v7)) + 80);
        *(v256_u *)local_dc8 = v31;
        v32 = *(uint128_t *)(((char *)(v7)) + 112);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_dc8[48] = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32), u128(0x3f000000, 0x0));
        v34 = (void *)sub_144febb80(local_8a8);
        local_dd8 = u128(0x402000003f000000, 0x4020000040200000);
        sub_14010a730(v34, local_dc8, &local_dd8);
        *(uint64_u *)&local_880[1096] = 84;
        *(uint64_u *)&local_880[1104] = 0x800000;
        *(uint32_u *)&local_278[568] = 384;
        v35 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8a8));
        v35->f0x1f_8 = (v35->f0x1f_8 & 0xf8) | 6;
        v35->f0x8_64 = sub_1452b3730(384);
        sub_144e71130(a1->f0x470_32);
        a1->f0x476_16 = 0;
        a1->f0x478_32 = 0;
        v36 = (struct s_144752160_42 *)a1->f0x458_64;
        if (__builtin_expect(!!(v36 == NULL), 1)) {
            *(ptr_u *)&local_408[376] = ((char *)((void *)a1)) + 1112;
        } else {
            memset(v36, 0, (uint32_t)a1->f0x474_16 << 6);
            if (a1->f0x474_16 == 0) {
                v37 = 0;
            } else {
                v38 = 0;
                v39 = 42;
                do {
                    v38 = v38 + 1;
                    v40 = a1->f0x458_64 + v39;
                    *(uint64_u *)(v40 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v40 = 0;
                    *(uint16_u *)(v40 - 2) = 0xffff;
                    v37 = a1->f0x474_16;
                    v39 = v39 + 64;
                } while (v38 < v37);
            }
            v41 = a1->f0x478_32;
            *(ptr_u *)&local_408[376] = ((char *)((void *)a1)) + 1112;
            if (v41 == 3) {
                sub_144e71130(a1->f0x470_32);
                a1->f0x476_16 = 0;
                a1->f0x478_32 = 0;
                v42 = (struct s_144752160_42 *)a1->f0x458_64;
                if (v42 == NULL) goto L_b49;
                memset(v42, 0, (uint32_t)a1->f0x474_16 << 6);
                if (a1->f0x474_16 == 0) {
                    v37 = 0;
                } else {
                    v43 = 0;
                    v44 = 42;
                    do {
                        v43 = v43 + 1;
                        v45 = a1->f0x458_64 + v44;
                        *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v45 = 0;
                        *(uint16_u *)(v45 - 2) = 0xffff;
                        v37 = a1->f0x474_16;
                        v44 = v44 + 64;
                    } while (v43 < v37);
                }
            }
            v46 = a1->f0x458_64;
            if (v46 != 0) goto L_b54;
        }
    L_b49:
        sub_144ec6720();
        v47 = a1->f0x474_16;
        v48 = (uint32_t)v47 << 6;
        v49 = (struct s_144752160_42 *)sub_144f97130(v48);
        if (__builtin_expect(!!(v47 != 0 && v49 != NULL), 1)) {
            v50 = ((char *)((void *)v49)) + v48;
            v51 = v49;
            do {
                *(v256_u *)(((char *)((void *)v51)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v51 = v256(0, 0, 0, 0);
                v51->f0x20_64 = 0xffffffff00000000;
                v51->f0x28_16 = 0xffff;
                v51 = ((struct s_1400dd220_37 *)(((char *)((void *)v51)) + 64));
            } while (v51 != v50);
        }
        a1->f0x458_64 = (uint64_t)v49;
        sub_144ec6670();
        a1->f0x47c_8 = 1;
        v37 = a1->f0x474_16;
        v46 = a1->f0x458_64;
    L_b54:
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8a8)), ((void *)(v46)), (uint16_t)v37, 0);
        *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = ((char *)((void *)a1)) + 1112;
        sub_1400d0610(((struct s_140095710_0 *)(local_8a8)), 1);
        a1->f0x3b8_64 = a1->f0x3b8_64 | 0x400000000;
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_408[388] = 0;
        v52 = *(uint64_u *)&local_408[392];
        if (__builtin_expect(!!((uint64_t)local_278 != v52 && v52 != 0), 1)) {
            sub_144d9c130(v52);
        }
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_408[392] = 0;
        ((void (*)(FD_ANYARGS))sub_144f67c80)(local_8a8,   &v22);
    }
    v53 = a1->f0x762_8;
    if (a1->f0x478_32 != 4 || a1->f0x476_16 != 0) {
        v54 = v53 & 0xfd;
    } else {
        v54 = v53 | 2;
    }
    a1->f0x762_8 = v54;
    return;
}

struct s_142dc42b0_0 *sub_144752810(struct s_144752810_0 *a1)
{
    struct s_142dc42b0_0 *v1;

    v1 = (struct s_142dc42b0_0 *)sub_140d01e10(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_142dc42b0_0 *)(sub_142dc42b0(v1, a1->f0x0_64)));
}

int8_t sub_144752850(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144752850_32 *v2;
    void *v5;
    struct s_144752850_33 *v6;
    uint64_t v7;

    if ((uint8_t)sub_14473ceb0(a1->f0x450_32) != 0) {
        return 0;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_144752850_33 *)sub_144f3a1d0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            if ((uint8_t)sub_140d140b0(v6->f0x8_64) != 0) {
                v7 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0))));
                return (uint32_t)v7 != 4;
            }
        }
    }
    return 0;
}

int32_t sub_144752900(struct class_14666eff0 *a1)
{
    struct s_144752900_33 *v1;
    uint32_t v2, v3;
    struct s_144752900_34 *v4;
    uint16_t v5;

    v1 = (struct s_144752900_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = (uint32_t)(uint8_t)sub_14474cbe0(a1) | 6;
        return v2;
    }
    v3 = a1->f0x450_32;
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (sub_144e58980(*(uint32_u *)(v4->f0x0_64 + (v3 & 0x1ffff) * v4->f0x8_32 + 156)) != 0) {
        if (!(a1->f0x58c_f32 > 0.0f)) {
            if ((uint8_t)sub_14473cdb0(v3) == 0 && (a1->f0x3b8_8 & 1) == 0) {
                v2 = (uint32_t)(uint8_t)sub_14474cbe0(a1) | 6;
                return v2;
            }
        }
    }
    v5 = v1->f0x10_32;
    if (((uint8_t)v5 & 0x20) != 0) {
        return 2;
    }
    if ((v5 >> 11) & 1) {
        if (v1->f0x8e8_64 != 0) {
            return 12;
        }
    }
    v2 = (uint32_t)(uint8_t)sub_14474cbe0(a1) | 6;
    return v2;
}

int8_t sub_1447529b0(struct class_14666eff0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x3b8_64;
    if ((v1 >> 26) & 1) {
        v2 = sub_14473ebd0(a1);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 1;
        }
        v1 = a1->f0x3b8_64;
    }
    if ((v1 >> 36) & 1) {
        v3 = sub_144752850(a1);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_144752a00(struct class_14666eff0 *a1)
{
    float v1, v11, v22, v24, v28;
    uint32_t v2, v13, v23, v26, v27;
    struct s_144752a00_33 *v3;
    struct s_144752a00_36 *v4;
    struct s_144752a00_37 *v5;
    uint128_t v6, v12;
    struct s_144752a00_38 *v7;
    struct s_1451d0260_0 *v8;
    struct s_144752a00_34 *v9;
    struct s_144752a00_35 *v10;
    int32_t v14, v16, v19;
    uint64_t v15, v17, v20, v21;
    struct s_144752a00_39 *v18;
    bool v25;
    uint8_t v29;
    uint8_t local_188[32];
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[92];

    v1 = a1->f0x5b0_f32;
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_144752a00_33 *)sub_144dd79f0(v2);
    if ((a1->f0x3b9_8 & 0x40) != 0) {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v5 = (struct s_144752a00_37 *)sub_1407d4540(*(uint32_u *)(v4->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v4->f0x8_32 + 156));
        if (v5 == NULL) {
            v6 = (uint128_t)as_u32(v1);
        } else {
            v7 = (struct s_144752a00_38 *)sub_144d9f7c0(v5->f0x9c_32);
            if (v7 == NULL) {
                v6 = (uint128_t)as_u32(v1);
            } else {
                v6 = v7->f0x14a0_32;
            }
        }
    } else {
        v8 = (struct s_1451d0260_0 *)sub_145311f50(v2);
        if (v8 == NULL) {
            v6 = (uint128_t)as_u32(v1);
        } else {
            v9 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            if (__builtin_expect(!!((uint32_t)sub_142db52f0(v8, (a1->f0x450_32 & 0x1ffff) * v9->f0x8_32 + v9->f0x0_64) <= 999), 1)) {
                if (v3 == NULL) {
                    v6 = (uint128_t)as_u32(v1);
                    goto L_b20;
                }
                if ((uint8_t)sub_140d49890(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768))) == 0) {
                    v6 = (uint128_t)as_u32(v1);
                    goto L_b17;
                }
                v10 = (struct s_144752a00_35 *)v3->f0x11e8_64;
                if (v10 == NULL) {
                    v6 = (uint128_t)as_u32(v1);
                    goto L_b17;
                }
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_148))->ctor_5();
                if ((uint8_t)sub_145156580(v10->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x2760_8, *(uint32_u *)&local_148[64], *(uint32_u *)&local_148[88]) == 0) {
                    v6 = (uint128_t)as_u32(v1);
                    goto L_b17;
                }
                local_168 = u128(0x447a0000447a0000, 0x447a0000447a0000);
                sub_140e5d3b0(((struct s_140e5d3b0_0 *)(v10)), local_148, 0, &local_168);
                v11 = *(float_u *)local_148;
                if (25.0f > v11) {
                    v12 = 0x3f800000;
                } else if (!(31.0f > v11) || (a1->f0x760_8 & 0x20) == 0) {
                    v12 = insert128(0x3e2aaaab, as_u32(f32_min_x86(f32_max_x86(f32_fma(v11, 0.16666667f, -4.166667f), 0.0f), 1.0f) + 1.0f), 0, 32);
                } else {
                    v12 = 0x3f800000;
                }
                v6 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), v1)), 0, 32);
                goto L_b17;
            }
            v6 = 0x40000000;
        }
    }
    if (v3 != NULL) {
    L_b17:
        if ((uint8_t)sub_140d49890(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 768))) != 0) {
            v13 = *(uint32_u *)&g_14abbef40;
            if (v13 - a1->f0x508_32 > *(uint32_u *)&g_14a95071c) {
                a1->f0x508_32 = v13;
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_148))->ctor_5();
                *(uint32_u *)local_158 = v6;
                *(uint64_u *)&local_158[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_158)), v6);
                *(uint32_u *)&local_158[4] = 0x3f000000;
                sub_140d498f0(v3, ((struct s_14040bfb0_1 *)(local_158)), ((struct class_1461bf888 *)(local_148)));
            }
        }
    }
L_b20:
    v14 = a1->f0x68_32;
    if (v14 >= 1) {
        v15 = (int64_t)v14 + 1;
        v16 = 0;
        do {
            v17 = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) + 16);
            if (v17 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v16 << 3) + 64) = v17;
                v16 = v16 + 1;
            }
            v15 = v15 - 1;
        } while (v15 > 1);
        if (v16 != 0) {
            for (;;) {
                v18 = ((struct s_144752a00_39 *)(*(ptr_u *)(local_188 + ((int64_t)v16 << 3) + 56)));
                if ((v18->f0xd0_32 & 0x7ff) == 434) break;
                v19 = v18->f0x68_32;
                v16 = v16 - 1;
                if (v19 < 1) goto continue_b33;
                v20 = (int64_t)v19 + 1;
                do {
                    v21 = *(uint64_u *)(((char *)((void *)v18)) + (v20 << 3) + 16);
                    if (v21 != 0) {
                        *(uint64_u *)(local_188 + ((int64_t)v16 << 3) + 64) = v21;
                        v16 = v16 + 1;
                    }
                    v20 = v20 - 1;
                } while (v20 > 1);
            continue_b33:
                if (v16 == 0) goto L_b44;
            }
            *(uint32_u *)local_148 = v6;
            *(uint64_u *)&local_148[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_148)), v6);
            v22 = *(float_u *)local_148;
            v23 = *(uint32_u *)&local_148[12];
            v24 = v18->f0x698_f32;
            v25 = f32_unordered(v22, v24);
            if (f32_lessgreater(v22, v24) || v25) {
                v26 = *(uint32_u *)&local_148[8];
            } else {
                v27 = *(uint32_u *)&local_148[8];
                if (v23 != v18->f0x6a4_32 || v27 != v18->f0x6a0_32) {
                    v26 = v27;
                } else {
                    v28 = v18->f0x69c_f32;
                    if (f32_lessgreater(v28, 0.5f)) {
                        v26 = v27;
                    } else {
                        if (!f32_unordered(v28, 0.5f)) goto L_b44;
                        v26 = v27;
                    }
                }
            }
            v18->f0x698_f32 = v22;
            v18->f0x69c_32 = 0x3f000000;
            v18->f0x6a4_32 = v23;
            v18->f0x6a0_32 = v26;
        }
    }
L_b44:
    if (!(as_f32((uint32_t)v6) > 1.0f)) {
        sub_144738cf0(a1, 77);
        v29 = a1->f0x760_8 | 0x20;
    } else {
        sub_144738cf0(a1, 78);
        v29 = a1->f0x760_8 & 0xdf;
    }
    a1->f0x760_8 = v29;
    return;
}

void sub_144752d90(struct class_14666eff0 *a1)
{
    struct s_144752d90_33 *v1;
    uint32_t v2;
    struct s_144752d90_34 *v3;
    struct s_144752d90_35 *v4;
    uint64_t v5, v8, v13;
    uint8_t v6;
    struct s_144752d90_37 *v7;
    struct s_144752d90_36 *v9;
    struct s_144752d90_40 *v10;
    struct s_144752d90_41 *v11;
    int32_t v12;

    if ((a1->f0x3b9_8 & 0x50) != 0) {
        return;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x450_32 & 0x1ffff;
    sub_144e52850(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156));
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144f68b50(*(uint32_u *)(v3->f0x0_64 + v2 * v3->f0x8_32 + 156)) != 0) {
        return;
    }
    v4 = (struct s_144752d90_35 *)a1->f0x10_64;
    if ((uint8_t)sub_1400825f0(v4) != 0) {
        if (((v4->f0xe8_32 >> 18) & 0xf) - 1 >= 5) {
            v5 = sub_144ef6280(v4->f0x9c_32);
            if ((*(uint8_t *)(v5 + 40) & 2) == 0 && (*(uint8_t *)(v5 + 180) & 2) == 0) goto L_b6;
        }
        v6 = a1->f0x710_8;
        if (v6 != 1) {
            a1->f0x57c_32 = 0;
            v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v8 = v7->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v7->f0x8_32;
            if ((((uint8_t)sub_145068190(((struct class_1463e5de0 *)(*(uint64_u *)(v8 + 32))), *(uint32_u *)(v8 + 156)) ^ 1) | v6) != 0) {
                return;
            }
            a1->f0x710_8 = 1;
            return;
        }
        v9 = (struct s_144752d90_36 *)a1->f0x20_64;
        if (((v9 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v9->f0xd0_32 & 0x7ff) != 442) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a1->f0x57c_f32 = a1->f0x57c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        } else {
            a1->f0x57c_32 = 0;
        }
        v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v11 = (struct s_144752d90_41 *)sub_144da10f0(*(uint32_u *)(v10->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v10->f0x8_32 + 156));
        if (v11 == NULL) {
            return;
        }
        if ((v11->f0x191_8 & 2) == 0) {
            return;
        }
        v12 = v11->f0x188_32;
        if (v12 < 1) {
            return;
        }
        v13 = 0;
        while ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v13 << 2) + 290) << 16 != 0x890000) {
            v13 = v13 + 1;
            if ((uint64_t)v12 == v13) {
                return;
            }
        }
        a1->f0x57c_32 = 0;
        return;
    }
L_b6:
    if (__builtin_expect(!!(a1->f0x710_8 != 0), 0)) {
        a1->f0x710_8 = 0;
    }
    return;
}

void sub_144752fa0(struct class_14666eff0 *a1)
{
    struct s_144752fa0_32 *v1;
    struct s_144752fa0_33 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5, v7, v8;
    struct s_144752fa0_34 *v6;
    void *v9;
    struct s_144752fa0_35 *v10;

    v1 = (struct s_144752fa0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x3ba_8 & 4) != 0) {
        return;
    }
    v2 = (struct s_144752fa0_33 *)sub_144da10f0(v1->f0x9c_32);
    if ((v2->f0x3c0_8 & 8) != 0) {
        v3 = v2->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x1c30000) {
                    return;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    v5 = a1->f0x450_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 != NULL) {
        if ((uint8_t)sub_14473f2c0(a1, v1, ((char *)(v9)) + v7 * v6->f0x8_32, 5.0f) != 0) {
            v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if ((uint8_t)sub_142d47a60(v1, ((struct s_14003d350_38 *)((a1->f0x450_32 & 0x1ffff) * v10->f0x8_32 + v10->f0x0_64))) != 0) {
                a1->f0x3ba_8 = a1->f0x3ba_8 | 4;
            }
        }
    }
    return;
}

int32_t sub_1447530b0(void *a1)
{
    struct s_1447530b0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_144736910_57 *)(*(ptr_u *)a1));
    v2 = sub_144fd53c0();
    v1->f0x5db8_32 = v2;
    return v2;
}

int32_t sub_1447530d0(struct class_14666eff0 *a1)
{
    struct s_1447530d0_32 *v1;
    uint32_t v2, v5, v6, v8, v12, v14, v15, v18, v25, v27, v28, v35, v38, v40, v41, v44, v49, v50;
    struct s_1447530d0_33 *v3;
    struct s_1447530d0_34 *v4;
    void *v7, *v16, *v24, *v29, *v30, *v42, *v48;
    struct s_1447530d0_35 *v9;
    bool v10;
    uint64_t v11, v23;
    struct s_1447530d0_36 *v13;
    struct s_1447530d0_37 *v17;
    struct s_1447530d0_38 *v19;
    struct s_1447530d0_39 *v20;
    int32_t v21;
    uint128_t v22, v31, v32, v33, v34, v52, v53, v54, v55, v56, v57, v58;
    struct s_1447530d0_40 *v26;
    struct s_1447530d0_41 *v36;
    struct s_1447530d0_42 *v37;
    struct s_1447530d0_43 *v39;
    struct s_1447530d0_44 *v43;
    struct s_1447530d0_45 *v45;
    struct s_1447530d0_46 *v46;
    struct s_1447530d0_48 *v47;
    struct s_1447530d0_47 *v51;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1447530d0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_141213650(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14473ecc0(a1->f0x450_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14473ceb0(a1->f0x450_32) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 0) != 0) {
        return 0;
    }
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0), 0)) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = NULL;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_144f47580(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156), 0, 0) != 0), 0)) {
                    return 1;
                }
                v3 = (struct s_1447530d0_33 *)1;
            }
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_1447530d0_35 *)sub_1450e1520(v8);
    if (v9 != NULL) {
        v3 = (struct s_1447530d0_33 *)v9->f0x88_64;
        v10 = v3 == NULL;
        if (!v10) {
            v11 = sub_1407d45a0(v3->f0x28_32);
            if (!v10 && (uint8_t)v11 != 0) {
                v12 = v3->f0x18_32;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v14 = v12 & 0x1ffff;
                    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((~v15 & v13->f0x30_32) == 0) {
                        if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                            v16 = (void *)v13->f0x0_64;
                            if (v16 != NULL) {
                                v17 = (struct s_1447530d0_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v16)) + v14 * v13->f0x8_32 + 156));
                                if (v17 != NULL && (v17->f0x11cb_8 & 2) != 0) {
                                    v18 = v17->f0x338_32;
                                    v3 = (struct s_1447530d0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                                    if (*(int32_u *)((v18 < v17->f0x330_16 ? (uint64_t)v18 * 20 + v17->f0x328_64 : 0) + 12) > 0) {
                                        return (uint64_t)v3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v19 = (struct s_1447530d0_38 *)sub_144edb7b0(v8);
    v3 = (struct s_1447530d0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
    if (v19 == NULL) {
        return (uint64_t)v3;
    }
    v20 = (struct s_1447530d0_39 *)v19->f0x1888_64;
    if (v20 == NULL) {
        return (uint64_t)v3;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_a8);
    v21 = v20->f0x1c98_32;
    if (v21 < 1) {
        return (uint64_t)v3;
    }
    v22 = local_a8;
    v23 = 0;
    v24 = ((char *)((void *)v20)) + 5336;
    do {
        if (v23 >= v20->f0x1c98_32) goto continue_b47;
        v25 = *(uint32_u *)v24;
        if (v25 == 0x1ffff) goto continue_b47;
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v27 = v25 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v26->f0x30_32) != 0) goto continue_b47;
        if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) goto continue_b47;
        v29 = (void *)v26->f0x0_64;
        if (v29 == NULL) goto continue_b47;
        v30 = ((char *)(v29)) + v27 * v26->f0x8_32;
        local_c8 = *(uint128_t *)(((char *)(v30)) + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v31 = local_b8;
        v32 = v_fsub32x4(v22, v31);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 900.0f) goto continue_b47;
        v35 = *(uint32_u *)(((char *)(v30)) + 156);
        local_ec = v35;
        v36 = (struct s_1447530d0_41 *)sub_1450e1520(v35);
        if (v36 == NULL) goto continue_b47;
        v37 = (struct s_1447530d0_42 *)v36->f0x88_64;
        if (v37 == NULL) {
            if ((uint8_t)sub_1407d45a0(0) != 0) goto continue_b47;
        } else if ((uint8_t)sub_1407d45a0(v37->f0x28_32) != 0) {
            v38 = v37->f0x18_32;
            if (v38 == 0x1ffff) goto continue_b47;
            v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v40 = v38 & 0x1ffff;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v39->f0x30_32) != 0) goto continue_b47;
            if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) goto continue_b47;
            v42 = (void *)v39->f0x0_64;
            if (v42 == NULL) goto continue_b47;
            v43 = (struct s_1447530d0_44 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v42)) + v40 * v39->f0x8_32 + 156));
            if (v43 == NULL) goto continue_b47;
            if ((v43->f0x11cb_8 & 2) == 0) goto L_b46;
            v44 = v43->f0x338_32;
            if (*(uint32_u *)((v44 >= v43->f0x330_16 ? 0 : (uint64_t)v44 * 20 + v43->f0x328_64) + 12) == 0) goto L_b46;
            v45 = (struct s_1447530d0_45 *)v37->f0x20_64;
            if (v45 == NULL) {
                v46 = NULL;
            } else {
                v46 = (struct s_1447530d0_46 *)v45->f0x28_64;
            }
            v47 = (struct s_1447530d0_48 *)sub_1406d91a0(local_ec, v37->f0x28_32);
            if (v46 == NULL || v47 == NULL) goto continue_b47;
            v48 = (void *)v46->f0x110_64;
            local_ec = (uint32_t)sub_140540ca0(v48, v46->f0x118_16, v47->f0x54_32);
            sub_1447511d0(local_e8);
            v49 = *(uint32_u *)local_e8;
            if (v49 == 0) goto continue_b47;
            v50 = (uint32_t)sub_1432efaa0(v48, v46->f0x118_16, v49);
            if (v50 == -1) goto continue_b47;
            if (v50 != local_ec) goto L_b46;
            goto continue_b47;
        }
        if ((uint8_t)sub_141213650(((struct s_1400016d0_33 *)(v30))) == 0) goto continue_b47;
    L_b46:
        v51 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_d8 = *(uint128_t *)(v51->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v51->f0x8_32 + 112);
        sub_144dc3790(&local_d8, local_e8);
        v52 = *(uint128_t *)local_e8;
        v53 = v_fsub32x4(v22, v52);
        v54 = v_fsub32x4(v31, v52);
        v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
            return 0;
        }
    continue_b47:
        v23 = v23 + 1;
        v24 = ((char *)(v24)) + 40;
    } while ((uint64_t)v21 != v23);
    return (uint64_t)v3;
}

void sub_1447535e0(struct class_14666eff0 *a1)
{
    struct s_1447535e0_32 *v1;
    uint64_t v2, v4;
    struct s_1447535e0_33 *v3;
    uint16_t v5;
    struct s_1447535e0_34 *v6;

    v1 = (struct s_1447535e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144740770(a1->f0x3b8_64);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        if ((uint8_t)sub_14473e600(a1) != 0) {
            v3 = (struct s_1447535e0_33 *)sub_144dd7540(v1->f0x9c_32);
            if (__builtin_expect(!!((a1->f0x3b8_8 & 0x40) != 0 && (a1->f0x762_8 & 1) != 0), 0)) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v4 = 16;
                sub_14473ca70(a1, v4); return;
            }
            if (v3 != NULL) {
                v5 = v3->f0x10_32;
                if (((uint8_t)v5 & 0x20) != 0) {
                    v4 = 2;
                    sub_14473ca70(a1, v4); return;
                }
                if ((v5 >> 11) & 1) {
                    if (v3->f0x8e8_64 != 0) {
                        v4 = 12;
                        sub_14473ca70(a1, v4); return;
                    }
                }
            }
            if ((uint8_t)sub_1447502b0(a1) != 0) {
                v4 = 18;
                sub_14473ca70(a1, v4); return;
            }
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if (sub_144dd7510(*(uint32_u *)(v6->f0x0_64 + (a1->f0x450_32 & 0x1ffff) * v6->f0x8_32 + 156)) == 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v4 = 15;
                sub_14473ca70(a1, v4); return;
            }
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141213650(v1) != 0), 1)) {
        if ((uint8_t)sub_14473ecc0(a1->f0x450_32) == 0) {
            v4 = 21;
            sub_14473ca70(a1, v4); return;
        }
    }
    sub_144735440(a1, (uint8_t)v2);
    v4 = 6;
    sub_14473ca70(a1, v4); return;
}

void sub_144753700(struct class_14666eff0 *a1)
{
    uint64_t v1, v6, v7, v8;
    void *v2, *v3, *v11;
    struct s_144753700_32 *v4;
    int16_t v5, v10;
    struct s_14542dfb0_0 *v9;

    v1 = a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 912;
    v3 = ((char *)((void *)a1)) + 256;
    if (a1->f0x3a8_64 != 0) {
        v4 = (struct s_144753700_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 != NULL) {
            v5 = a1->f0x3a0_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x398_64 + (v6 << 2)), a1->f0x3a8_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x3a0_16 = 0;
    a1->f0x3b0_64 = v1;
    a1->f0x3a8_64 = (uint64_t)v3;
    if (a1->f0x3a2_16 == 0) {
        v7 = a1->f0x398_64;
        v8 = sub_144d9c140(4, 4);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x3a2_16 = 1;
        a1->f0x398_64 = v8;
        if (a1->f0x3a8_64 == 0) {
            return;
        }
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v9 == NULL) {
        return;
    }
    v11 = (void *)a1->f0x398_64;
    v10 = a1->f0x3a0_16;
    a1->f0x3a0_16 = v10 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 247;
    sub_1453b9a10(v9, 247, a1->f0x3a8_64); return;
}

void sub_144753840(struct s_144753840_0 *a1)
{
    struct s_144abfcc0_0 *v1;
    uint64_t v2;
    struct s_142dc2a50_0 *v3;

    v1 = (struct s_144abfcc0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144ac1870(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        v3 = (struct s_142dc2a50_0 *)a1->f0x10_64;
        if (v3 != NULL) {
            sub_142dc2a50(v3, ((void *)(v2)), 0, 0); return;
        }
    }
    return;
}

struct s_144753890_16 *sub_144753890(void *a1)
{
    struct s_144753890_16 *v1;

    v1 = (struct s_144753890_16 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x5dd9_8 = v1->f0x5dd9_8 + 1;
    }
    return v1;
}

int8_t sub_1447538c0(struct class_14666eff0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1447538c0_32 *v2;
    void *v5;
    uint128_t v6, v8, v9, v10, v11;
    float v7;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x761_8 & 0x10) != 0) {
        return 0;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 1536);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
            local_58 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
            sub_144dc3790(&local_58, &local_48);
            v7 = a1->f0x5a8_f32;
            v8 = v_fsub32x4(local_48, v6);
            v9 = (uint128_t)as_u32(v7 * v7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1447539d0(struct s_1447539d0_0 *a1)
{
    int32_t v1, v4, v5;
    uint8_t v2;
    struct s_1447539d0_32 *v3;
    struct s_1447539d0_33 *v6;

    v1 = a1->f0x450_32;
    v2 = 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    if (v3->f0x0_64 == 0) {
        return v2;
    }
    v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v5 - 16 <= 1) {
        return 0;
    }
    if (v5 != 18) {
        v6 = (struct s_1447539d0_33 *)(uint64_t)v5;
    } else {
        v6 = (struct s_1447539d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 != NULL && (v6->f0x54c_8 & 0x10) != 0) {
            return 0;
        }
    }
    return (a1->f0x3bc_8 & 1) == 0;
}

int32_t sub_144753a80(struct s_144753a80_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5, v7, v12, v15, v16, v32, v33, v34;
    struct s_144753a80_32 *v3;
    void *v6, *v9, *v11, *v31, *v35, *v36;
    uint64_t v8, v13, v30, v37;
    struct s_144753a80_33 *v10;
    struct s_144753a80_34 *v14;
    struct s_144753a80_35 *v17;
    struct s_144753a80_36 *v18;
    uint128_t v19, v20, v21, v22, v38, v39, v40;
    float v23, v27, v29, v41;
    struct s_144753a80_37 *v24;
    struct s_144753a80_38 *v25;
    uint32_t v26;
    struct s_144753a80_39 *v28;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[92];

    v1 = a1->f0x450_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = a1->f0xd0_32 & 0x1fc0000;
    if (v7 == 0x200000) {
        return v2;
    }
    v8 = v4 * v3->f0x8_32;
    if (v7 == 0x540000) {
        v9 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v9 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1404cb630(v9) != 0), 1)) {
                return v2;
            }
        }
    }
    if (__builtin_expect(!!(((v7 == 0x180000) | ((a1->f0x3b8_32 & 0x1001000) != 0)) != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_1447358a0(v1, 0) != 0) {
        return v2;
    }
    v10 = (struct s_144753a80_33 *)a1->f0x10_64;
    v11 = ((char *)(v6)) + v8;
    v12 = v10->f0x9c_32;
    v13 = sub_1420580b0(v12);
    if (v13 != 0 && v13 != (uint64_t)v11) {
        return v2;
    }
    v14 = (struct s_144753a80_34 *)sub_1420580b0(*(uint32_u *)(((char *)(v11)) + 156));
    if ((((void *)v14 == v10) | (v14 == NULL)) == 0) {
        if ((uint8_t)sub_140a395a0(v14->f0x9c_32) != 0) {
            return v2;
        }
    }
    v15 = a1->f0xd0_32;
    local_17c = v15;
    v16 = (int32_t)(v15 << 7) >> 25;
    if (v16 == 15 || v16 == 3) {
        v17 = (struct s_144753a80_35 *)sub_144dd79f0(v12);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = (struct s_144753a80_36 *)v17->f0x11e8_64;
            if (v18 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
                if ((uint8_t)sub_145156580(v18->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v18->f0x2760_8, *(uint32_u *)&local_118[64], *(uint32_u *)&local_118[88]) != 0) {
                    if (v18->f0x2810_f32 > 8.0f) {
                        return v2;
                    }
                }
            }
        }
        local_138 = *(uint128_t *)(((char *)((void *)v10)) + 112);
        sub_144dc3790(&local_138, local_118);
        v19 = *(uint128_t *)(((char *)(v11)) + 112);
        local_148 = v19;
        sub_144dc3790(&local_148, &local_128);
        v20 = v_fsub32x4(*(uint128_t *)local_118, local_128);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        if (v23 > 64.0f) {
            return v2;
        }
        v24 = (struct s_144753a80_37 *)sub_14526f770(v12);
        if (v24 != NULL) {
            v25 = (struct s_144753a80_38 *)v24->f0x1888_64;
            if (v25 != NULL) {
                v26 = v25->f0x1c98_32;
                if (v26 >= 1) {
                    v27 = *(float_u *)&g_14a94b7d8;
                    v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v29 = v27 * v27;
                    v30 = 0;
                    v31 = ((char *)((void *)v25)) + 5336;
                    do {
                        if (v30 >= (uint64_t)v26) goto continue_b36;
                        v32 = *(uint32_u *)v31;
                        if (v32 == 0x1ffff) goto continue_b36;
                        v33 = v32 & 0x1ffff;
                        v34 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v33 << 2));
                        if ((~v34 & v28->f0x30_32) != 0) goto continue_b36;
                        if ((v34 & 0x7fe0000) != (v32 & 0xfffe0000)) goto continue_b36;
                        v35 = (void *)v28->f0x0_64;
                        if (v35 == NULL) goto continue_b36;
                        v36 = ((char *)(v35)) + v33 * v28->f0x8_32;
                        if (v36 == v10) goto continue_b36;
                        v37 = sub_144da10f0(*(uint32_u *)(((char *)(v36)) + 156));
                        if (v37 == 0) goto continue_b36;
                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v37 + 288)), 82) == -1) goto continue_b36;
                        local_168 = *(uint128_t *)(((char *)(v36)) + 112);
                        sub_144dc3790(&local_168, local_118);
                        local_178 = v19;
                        sub_144dc3790(&local_178, &local_158);
                        v38 = v_fsub32x4(*(uint128_t *)local_118, local_158);
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                        if (!(v41 > v23) && v29 > v41) {
                            return v2;
                        }
                    continue_b36:
                        v30 = v30 + 1;
                        v31 = ((char *)(v31)) + 40;
                    } while ((uint64_t)v26 != v30);
                }
            }
        }
    }
    if ((local_17c & 0x1fc0000) != 0x140000) {
        if ((uint8_t)sub_14473e4f0(v10, a1->f0x450_32) == 0) {
            v2 = (uint32_t)sub_144738f30(*(uint32_u *)(a1->f0x10_64 + 156));
        }
    }
    return v2;
}

int8_t sub_144753e80(struct s_144753e80_0 *a1)
{
    int32_t v1, v3, v4;
    struct s_144753e80_32 *v2;
    void *v5;
    uint64_t v6, v8;
    struct s_1451d0260_0 *v7;

    if ((uint8_t)sub_144740770(a1->f0x3b8_64) == 0) {
        return 0;
    }
    v1 = a1->f0x450_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 != NULL) {
        v8 = sub_140fc4df0(v7, ((char *)(v5)) + v6);
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            return 1;
        }
    }
    v8 = sub_14474fb80(v1, a1->f0x761_8);
    if ((uint8_t)v8 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_144753f40(struct s_144753f40_0 *a1, struct s_144753f40_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rbp;
    struct s_144753f40_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v11, v13, v14, v15;
    struct s_144753f40_33 *v38;
    struct s_144753f40_34 *v39;
    uint32_t v40, v43, v44, v48, v50, v51;
    uint64_t v41, v45;
    struct s_144753f40_35 *v42;
    struct s_144753f40_36 *v46;
    uint8_t v47;
    struct s_144753f40_37 *v49;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144753f40_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)a3;
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_78);
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, &local_88);
    local_c8 = v2;
    sub_144dc3790(&local_c8, &local_98);
    v3 = local_88;
    v4 = local_78;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = local_98;
    v9 = v_fsub32x4(v4, v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = *(float_u *)&g_14a94b7d8;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (!(v14 > v15)) {
        if (v13 > v14) {
            v16 = v_fsub32x4(v3, v4);
            v17 = v_fsub32x4(v8, v3);
            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = rsqrtps(v22);
            v25 = rsqrtps(v23);
            v26 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v17), u128(0x3f800000, 0x3f800000)), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v16), u128(0x3f800000, 0x3f800000)));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.707f) {
                rbp = 0;
                return rbp;
            }
        }
    } else if (v13 > v15) {
        v27 = v_fsub32x4(v8, v4);
        v28 = v_fsub32x4(v3, v8);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = rsqrtps(v33);
        v36 = rsqrtps(v34);
        v37 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v28), u128(0x3f800000, 0x3f800000)), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v33), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v27), u128(0x3f800000, 0x3f800000)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.707f) {
            return rbp;
        }
    }
    if (((uint64_t)(sub_1407d4540(a2->f0x9c_32))) == (uint64_t)v1) {
        rbp = 0;
        return rbp;
    }
    v38 = (struct s_144753f40_33 *)sub_14526f770(v1->f0x9c_32);
    if (v38 != NULL) {
        v39 = (struct s_144753f40_34 *)v38->f0x1888_64;
        if (v39 != NULL) {
            v40 = v39->f0x2ae0_32;
            if (v40 == 0x1ffff) {
                v41 = 0;
            } else {
                v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v43 = v40 & 0x1ffff;
                v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
                if ((~v44 & v42->f0x30_32) != 0) {
                    v41 = 0;
                } else if ((v44 & 0x7fe0000) != (v40 & 0xfffe0000)) {
                    v41 = 0;
                } else {
                    v41 = v43 * v42->f0x8_32 + v42->f0x0_64;
                }
            }
            if (v41 == (uint64_t)v1) {
                rbp = 0;
                return rbp;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144740780(a4) != 0), 1)) {
        rbp = 0;
        return rbp;
    }
    v45 = sub_140baa060(a2);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((int32_t)v45 > 0) {
        return rbp;
    }
    v46 = (struct s_144753f40_36 *)sub_144f68b80(a2->f0x9c_32);
    if (v46 == NULL) {
        return rbp;
    }
    v47 = v46->f0x5dd9_8;
    if (v47 == 0) {
        rbp = 0;
        return rbp;
    }
    if (v47 != 1) {
        return rbp;
    }
    v48 = a1->f0x450_32;
    if (v48 == 0x1ffff) {
        return rbp;
    }
    v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v50 = v48 & 0x1ffff;
    v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
    if ((~v51 & v49->f0x30_32) != 0 || (v51 & 0x7fe0000) != (v48 & 0xfffe0000) || v50 * v49->f0x8_32 + v49->f0x0_64 != (uint64_t)a2) {
        return rbp;
    }
    rbp = 0;
    return rbp;
}

int32_t sub_1447542d0(struct s_1447542d0_0 *a1)
{
    struct s_1447542d0_32 *v1;
    struct s_144eea800_0 *v2;
    uint32_t v3;
    int64_t v4;

    v1 = (struct s_1447542d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144eea800_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144eea720(v2, 1, 0) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1447358a0(a1->f0x450_32, 0) != 0) {
        return 0;
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 > 21) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t)0xa478 >> (v3 & 0x1f)) & 1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(v3 == 21), 0)) {
        if ((uint8_t)sub_14474de10(a1) == 0) {
            v4 = sub_144740130(a1);
            return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    return 0;
}

void sub_144754370(struct s_144754370_0 *a1, void *a2)
{
    uint64_t v1, v3, v7, v16;
    uint32_t v2, v5, v6, v8, v11, v12, v13, v14, v15;
    struct s_144754370_32 *v4;
    struct s_144754370_33 *v9;
    void *v10;
    uint8_t local_50[26];
    uint8_t local_30[32];

    v1 = a1->f0x10_64;
    v2 = a1->f0x450_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = a1->f0x3b8_64;
    *(uint64_u *)local_50 = v1;
    *(ptr_u *)&local_50[8] = a2;
    *(uint64_u *)&local_50[16] = v3;
    *(uint8_t *)&local_50[24] = (uint8_t)(v7 >> 21) & 1;
    *(uint8_t *)&local_50[25] = (uint8_t)(v7 >> 43) & 1;
    *(ptr_u *)local_30 = local_50;
    *(ptr_u *)&local_30[8] = (void *)sub_144754520;
    *(ptr_u *)&local_30[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    v8 = a1->f0x450_32;
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v11 = v8 & 0x1ffff;
        v10 = (void *)v9->f0x28_64;
        v12 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v11 << 2));
        if ((~v12 & v9->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                if (v11 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a2) {
                    v13 = v8;
                    goto L_b7;
                }
            }
        }
    } else {
        v10 = (void *)v9->f0x28_64;
    }
    v14 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v15 = (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    a1->f0x450_32 = v15;
    v13 = v15;
L_b7:
    v16 = a1->f0x3b8_64 & 0xfffff7ffffdfffff;
    a1->f0x3b8_64 = v16 + 0x200000;
    if ((uint8_t)sub_144e72580(*(uint32_u *)(v9->f0x0_64 + (v13 & 0x1ffff) * v9->f0x8_32 + 156)) != 0) {
        a1->f0x3b8_64 = v16 | 0x1200000;
    }
    return;
}

uint64_t sub_144754520(struct s_144754520_0 *a1)
{
    struct s_144754520_33 *v1;
    struct s_144754520_34 *v2;
    uint8_t v3, v4;
    uint32_t v5, v7, v8;
    struct s_144754520_36 *v6;
    uint64_t v9;

    v1 = (struct s_144754520_33 *)sub_140d01e10(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x5dd9_8 = v1->f0x5dd9_8 + 1;
    }
    v2 = (struct s_144754520_34 *)a1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144754520_34 *)sub_140d01e10(v2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a1->f0x18_8 == 1) {
        v3 = *(uint8_t *)(((char *)((void *)v2)) + 0x5dd9);
        if (v3 != 0) {
            *(uint8_t *)(((char *)((void *)v2)) + 0x5dd9) = v3 - 1;
        }
    }
    if (a1->f0x19_8 == 1) {
        v4 = *(uint8_t *)(((char *)((void *)v2)) + 0x5dda);
        if (v4 != 0) {
            *(uint8_t *)(((char *)((void *)v2)) + 0x5dda) = v4 - 1;
        }
    }
    v5 = *(uint32_u *)(((char *)((void *)v2)) + 0x5d50);
    if (v5 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = v6->f0x0_64;
        if (v9 != 0 && v9 + v7 * v6->f0x8_32 == a1->f0x0_64) {
            return sub_142dc2a50(((struct s_142dc19d0_0 *)(v2)), 0, 0, 0);
        }
    }
    return (uint64_t)v2;
}

int32_t sub_144754610(struct s_144754610_0 *a1, struct s_144754610_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v5, v11, v13;
    struct s_144754610_32 *v3;
    void *v6, *v7;
    struct s_144754610_33 *v8;
    struct s_1452cd0d0_0 *v9;
    uint64_t v10, v12;
    struct s_144754610_34 *v14;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_1447539d0(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x450_32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if (v7 == a2) {
        return 0;
    }
    if ((uint8_t)sub_141147520(a2, 0) == 0) {
        return 0;
    }
    v8 = (struct s_144754610_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14467c050(v8, a2) == 0) {
        return 0;
    }
    v9 = (struct s_1452cd0d0_0 *)sub_145311f50(v8->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = ((uint64_t)(sub_1404c2c70(v9)));
    if (v10 == 0) {
        return 0;
    }
    v11 = *(uint32_u *)(((char *)(v7)) + 156);
    v12 = sub_144e238f0(v11);
    v13 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v12 == (uint8_t)sub_144e238f0(v13)), 0)) {
        if ((uint64_t)v7 != v10 && v10 == (uint64_t)a2) {
            return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        }
    } else if ((uint8_t)v12 == 0) {
        local_48 = *(uint128_t *)(((char *)(v7)) + 112);
        if (__builtin_expect(!!((uint8_t)sub_144753f40(a1, a2, &local_48, v11) == 0), 0)) {
            return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        }
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        if ((uint8_t)sub_144753f40(a1, ((struct s_1400016d0_33 *)(v7)), &local_58, v13) == 0) {
            return 0;
        }
        v2 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        if (v10 == (uint64_t)a2) {
            return v2;
        }
        v14 = (struct s_144754610_34 *)sub_144f68b80(a2->f0x9c_32);
        if (v14 != NULL && v14->f0x5dd9_8 == 0) {
            return v2;
        }
    }
    return 0;
}
