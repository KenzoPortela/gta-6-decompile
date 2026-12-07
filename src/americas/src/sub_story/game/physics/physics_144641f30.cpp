#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038dfc0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/task/ai_140547bc0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/audio/audio_140675970.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/network/network_140d3bdc0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d764b0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14109cc20.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/physics/physics_14124c930.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/network/network_1412e4430.h"
#include "americas/src/sub_story/game/network/network_1412e4460.h"
#include "americas/src/sub_story/game/network/network_1412e4480.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/animation/animation_1413c4df0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba80.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/audio/audio_1416db100.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/scene/scene_1417921c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0f0.h"
#include "americas/src/sub_story/game/control/control_1417ebdf0.h"
#include "americas/src/sub_story/game/control/control_1417ebe30.h"
#include "americas/src/sub_story/game/control/control_1417f31f0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/script/script_14183b230.h"
#include "americas/src/sub_story/game/scene/scene_141857270.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_1418a8eb0.h"
#include "americas/src/sub_story/game/stats/stats_1418af470.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_141910af0.h"
#include "americas/src/sub_story/game/system/system_141921e10.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/physics/physics_141935270.h"
#include "americas/src/sub_story/game/peds/peds_1419352e0.h"
#include "americas/src/sub_story/game/network/network_141966a00.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/audio/audio_14197f9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afd00.h"
#include "americas/src/sub_story/game/camera/camera_1419b9e50.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/stats/stats_141a91a50.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/vfx/vfx_141ab01d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141b81fe0.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97610.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4be0.h"
#include "americas/src/sub_story/game/peds/peds_141c41ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/peds/peds_141c96c90.h"
#include "americas/src/sub_story/game/camera/camera_141c975c0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/audio/audio_141d0cf50.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/network/network_141d61ce0.h"
#include "americas/src/sub_story/game/peds/peds_141d8d190.h"
#include "americas/src/sub_story/game/peds/peds_141d8d1b0.h"
#include "americas/src/sub_story/game/network/network_141e00480.h"
#include "americas/src/sub_story/game/task/ai_141e249a0.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/system/system_141fd87b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142058850.h"
#include "americas/src/sub_story/game/frontend/frontend_1420588e0.h"
#include "americas/src/sub_story/game/text/text_142108ca0.h"
#include "americas/src/sub_story/game/camera/camera_142108d00.h"
#include "americas/src/sub_story/game/camera/camera_142108d70.h"
#include "americas/src/sub_story/game/camera/camera_142108dc0.h"
#include "americas/src/sub_story/game/camera/camera_142108f80.h"
#include "americas/src/sub_story/game/network/network_142109040.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_142378ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142550360.h"
#include "americas/src/sub_story/game/control/control_1426b93c0.h"
#include "americas/src/sub_story/game/animation/animation_1426b96f0.h"
#include "americas/src/sub_story/game/audio/audio_1426c2a70.h"
#include "americas/src/sub_story/game/network/network_1426cf3b0.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/text/text_1426e3610.h"
#include "americas/src/sub_story/game/network/network_1426e7dc0.h"
#include "americas/src/sub_story/game/scene/scene_1426f0fb0.h"
#include "americas/src/sub_story/game/text/text_1426f3550.h"
#include "americas/src/sub_story/game/frontend/frontend_14270f1b0.h"
#include "americas/src/sub_story/game/peds/peds_14270f290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1427508d0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/animation/animation_142b80580.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_142d068b0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142d9cea0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_142db6350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_142dc9d70.h"
#include "americas/src/sub_story/game/physics/physics_14300d720.h"
#include "americas/src/sub_story/game/physics/physics_14300d7b0.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c3520.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c57a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da420.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/audio/audio_1433b5f60.h"
#include "americas/src/sub_story/game/camera/camera_143401540.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/task/ai_143625770.h"
#include "americas/src/sub_story/game/task/ai_1436ad350.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f90.h"
#include "americas/src/sub_story/game/control/control_1437abed0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/audio/audio_1437cf040.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/task/ai_143af8c40.h"
#include "americas/src/sub_story/game/task/ai_143be3aa0.h"
#include "americas/src/sub_story/game/audio/audio_143c87e00.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8b2d0.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/physics/physics_143c8b970.h"
#include "americas/src/sub_story/game/animation/animation_143c8bbc0.h"
#include "americas/src/sub_story/game/control/control_143c8bdb0.h"
#include "americas/src/sub_story/game/peds/peds_143c93830.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503cd90.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456f2620.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145759bf0.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/stats/stats_1457d42a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"
#include "americas/src/sub_story/game/stats/stats_145897990.h"
#include "americas/src/sub_story/game/text/text_1458ae6e0.h"
#include "americas/src/sub_story/game/network/network_1458dd420.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/audio/audio_1458f8a60.h"
#include "americas/src/sub_story/game/task/ai_145925d40.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/audio/audio_1459d3620.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b790.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43200.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d7b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9df40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b19140.h"
#include "americas/src/sub_story/game/peds/peds_145b74ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"
#include "americas/src/sub_story/game/peds/peds_145cca220.h"
#include "americas/src/sub_story/game/peds/peds_145cca520.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17040.h"
#include "americas/src/sub_story/game/audio/audio_145d66a80.h"
#include "americas/src/sub_story/game/peds/peds_145d949f0.h"
#include "americas/src/sub_story/game/system/system_145d94a80.h"
#include "americas/src/sub_story/game/system/system_145d95210.h"
#include "americas/src/sub_story/game/network/network_145ded920.h"
#include "americas/src/sub_story/game/peds/peds_145e6a9e0.h"
#include "americas/src/sub_story/game/peds/peds_145e6aab0.h"
#include "americas/src/sub_story/game/peds/peds_145e6ab00.h"
#include "americas/src/sub_story/game/peds/peds_145e6ab90.h"
#include "americas/src/sub_story/game/scene/scene_145e6ac30.h"
#include "americas/src/sub_story/game/scene/scene_145e6aca0.h"
#include "americas/src/sub_story/game/scene/scene_145e6aee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e6af90.h"
#include "americas/src/sub_story/game/stats/stats_145eba120.h"
#include "americas/src/sub_story/game/stats/stats_145eba130.h"
#include "americas/src/sub_story/game/stats/stats_145eba140.h"
#include "americas/src/sub_story/game/stats/stats_145eba150.h"
#include "americas/src/sub_story/game/stats/stats_145eba160.h"
#include "americas/src/sub_story/game/stats/stats_145eba170.h"
#include "americas/src/sub_story/game/stats/stats_145eba180.h"
#include "americas/src/sub_story/game/scene/scene_145ece710.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2db0.h"
#include "americas/src/sub_story/game/peds/peds_145ef3fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28a30.h"

int32_t class_1466605f0::vf27(uint64_t a2, uint64_t a3)
{
    struct s_144641f30_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_144641f30_32 *)this->f0x10_64;
    if ((uint32_t)a3 == 2 && (this->f0xc0_8 & 4) != 0) {
        if (this->f0x5f0_64 != 0) {
            a2 = (uint32_t)a2;
            v2 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
            a3 = (uint32_t)a3;
            if (v2 == 0) {
                this->f0x5f0_64 = 0;
            }
        }
    }
    if ((int32_t)a2 < 0) {
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v3 = 0;
    } else {
        if ((uint32_t)a2 > 4) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1446484d0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                return sub_144648100(this, v1);
            }
            break;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_1446485a0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                sub_144648570(v1);
                return 0;
            }
            break;
        case 2:
            if ((uint32_t)a3 == 0 || (uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_144648650(this, v1);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                return sub_1446495c0(this, v1);
            }
            if ((uint32_t)a3 == 0) {
                sub_1446488d0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_144649a90(this, v1);
            return 0;
        case 4:
            if ((uint32_t)a3 != 2) {
                return (uint32_t)a3 > 1 ? 0 : (uint32_t)a3;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        default:
            __unreachable();
        }
        if ((uint32_t)a3 != 2) {
            return 0;
        }
        v3 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1466605f0::vf28()
{
    struct s_1446420a0_32 *v1, *v11, *v18, *v25, *v30, *v32, *v38, *v39, *v45, *v46, *v48, *v50, *v53,
        *v55;
    uint32_t v2, v15, v20, v22, v24, v27, v34, v41, v44, v54, v56, v60;
    struct s_1446420a0_33 *v3, *v49;
    struct s_1446420a0_34 *v4;
    bool v5;
    void *v6, *v17, *v19, *v31, *v33, *v43, *v57;
    uint8_t v7;
    uint64_t v8, v9, v10, v13, v14, v16, v26, v40, v42, v52, v58;
    struct s_1446420a0_44 *v12;
    struct s_1446420a0_35 *v21;
    struct s_1446420a0_36 *v23;
    struct s_140704e80_0 *v28;
    struct s_1446420a0_37 *v29;
    struct s_142108dc0_1 *v35;
    struct s_1446420a0_40 *v36;
    struct s_1446420a0_41 *v37;
    struct s_1446420a0_42 *v47;
    uint128_t v51;
    struct s_1446420a0_43 *v59;
    int64_t v61;
    uint8_t local_54[4];
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_1446420a0_32 *)this->f0x128_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_1446420a0_33 *)this->f0x10_64;
        sub_14189b0e0(((struct s_14020b540_0 *)(*(uint64_u *)&g_14abb6490)), ((struct s_140003340_34 *)(v1)), v3->f0xf8_16);
        sub_1446442f0(this, v3);
        this->f0xa9f_8 = this->f0xa9f_8 & 0xdf;
        v4 = (struct s_1446420a0_34 *)sub_144eda700(v3->f0x9c_32);
        v5 = v4 == NULL;
        if (v5) {
            this->f0x5f0_64 = 0;
            *(uint32_u *)local_54 = 0;
            v6 = ((char *)((void *)this)) + 1520;
            *(uint64_u *)v6 = 0;
        } else {
            sub_143c8b970(v4, ((struct s_141befb50_41 *)(((char *)((void *)this)) + 1936)));
            v7 = *(uint32_u *)(this->f0x128_64 + 176);
            this->f0x5f0_64 = ((uint64_t)(sub_1412e4430(v7, v4)));
            v8 = sub_1412e4460(v7);
            v9 = sub_1409c7c80((uint32_t)v8);
            v10 = (uint64_t)v4 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 16;
            *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
            v11 = (struct s_1446420a0_32 *)this->f0x5f0_64;
            if (__builtin_expect(!!(((v11 == NULL) | ((this->f0xa9f_8 & 8) == 0)) == 0), 0)) {
                v12 = (struct s_1446420a0_44 *)sub_141c41ad0(v4);
                v12->f0x1c8_16 = this->f0x498_16;
                sub_1458dd420(v11, ((struct s_14464c090_35 *)(v12)));
                this->f0xa9f_8 = this->f0xa9f_8 & 0xf7;
                v11 = (struct s_1446420a0_32 *)this->f0x5f0_64;
            }
            if (v11 == NULL) {
                *(uint32_u *)local_54 = 0;
                v6 = ((char *)((void *)this)) + 1520;
                *(uint64_u *)v6 = 0;
            } else {
                v13 = sub_1409c7c50(v4, v4->f0xfaa0_32);
                if ((uint8_t)v13 == 0) {
                    *(uint32_u *)local_54 = 0;
                } else {
                    *(uint32_u *)local_54 = (v13 & 0xffffffffffffff00) | (v11->f0x3a_8 >> 7);
                }
                if (v11->f0xba_16 == this->f0x498_16) {
                    v6 = ((char *)((void *)this)) + 1520;
                } else {
                    v6 = ((char *)((void *)this)) + 1520;
                    *(uint64_u *)v6 = 0;
                }
            }
        }
        sub_142108ca0(((struct s_1409a15b0_0 *)(this->f0x128_64)), ((struct s_14170f600_0 *)(v4)));
        sub_144644330(this);
        v14 = ((uint64_t)(sub_1413a8320(this->f0x220_32, this->f0x270_8)));
        v15 = v3->f0x9c_32;
        local_50 = v14;
        v16 = sub_144fa1860(v15);
        v17 = (void *)sub_144da10f0(v15);
        sub_14020cea0(v17, 2);
        sub_141585d10(v17, 2, 0xffffffff);
        sub_141363d90(v17, 2);
        sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
        v18 = (struct s_1446420a0_32 *)this->f0x128_64;
        if ((v18->f0xb0_8 & 1) == 0) {
            v19 = (void *)(v16 + 3681);
            *(uint8_t *)v19 = *(uint8_t *)v19 | 8;
        }
        v20 = v3->f0x9c_32;
        v21 = (struct s_1446420a0_35 *)sub_144e63d10(v20);
        if ((v18->f0x7b_8 & 1) != 0 || v18->f0x30_64 != 0) {
            v21->f0x223_8 = v21->f0x223_8 | 1;
            v21->f0x22a_8 = v21->f0x22a_8 | 2;
            v22 = v3->f0x9c_32;
        } else {
            v22 = v20;
        }
        v23 = (struct s_1446420a0_36 *)sub_144d9f7c0(v22);
        if (v23 != NULL) {
            v23->f0x174_8 = v23->f0x174_8 | 0x10;
            v24 = v23->f0x16c_32;
            v23->f0x16c_32 = v24 | 0x10000200;
            v25 = (struct s_1446420a0_32 *)this->f0x128_64;
            if (v25 == NULL) {
                v26 = *(uint32_u *)176;
            } else {
                v27 = v25->f0xb0_32;
                if (((uint8_t)v27 & 1) != 0) goto L_144642301;
                v26 = v27;
            }
            if ((uint8_t)sub_1412e4480(v26) == 0) {
                v23->f0x16c_32 = v24 | 0x10008200;
            }
        L_144642301:
            v28 = (struct s_140704e80_0 *)v23->f0x1eb0_64;
            if (v28 != NULL) {
                sub_140704e80(v28);
            }
        }
        v29 = (struct s_1446420a0_37 *)sub_142108d00(this);
        if (v29 != NULL) {
            sub_143c8b810(v29->f0x18_32, 0);
        }
        v30 = ((struct s_1409a15b0_0 *)(*(ptr_u *)v6));
        if (v30 == NULL || (v30->f0x3b_8 & 0x10) == 0) {
            v31 = (void *)(v16 + 3685);
            *(uint8_t *)v31 = *(uint8_t *)v31 | 4;
        }
        *(uint8_t *)(((char *)(sub_144e371c0(v3->f0x9c_32))) + 98) = 1;
        if (__builtin_expect(!!((uint8_t)sub_1452cd3a0(v3->f0x9c_32) != 0), 1)) {
            *(uint8_t *)&g_14ab43370 = 1;
        } else if (local_50 != 0) {
            if ((uint8_t)sub_1452cd3a0(*(uint32_u *)(local_50 + 156)) != 0) {
                *(uint8_t *)&g_14ab43370 = 1;
            }
        }
        this->f0xa9c_8 = this->f0xa9c_8 & 0xfb;
        v32 = (struct s_1446420a0_32 *)this->f0x128_64;
        if (v32 == NULL || (v32->f0xb0_8 & 1) == 0) {
            v33 = (void *)(v16 + 3680);
            *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
        }
        v34 = v3->f0x9c_32;
        if ((uint8_t)sub_1452cd3a0(v34) == 0) {
            v35 = NULL;
        } else {
            v35 = (struct s_142108dc0_1 *)sub_144da6540(v34);
            if (v35 != NULL) {
                v36 = (struct s_1446420a0_40 *)sub_144da6540(v34);
                if (v36 != NULL) {
                    v37 = (struct s_1446420a0_41 *)v36->f0x10c8_64;
                    if (v37 != NULL) {
                        v38 = (struct s_1446420a0_32 *)this->f0x128_64;
                        if ((v38 == NULL || (v38->f0x81_8 & 2) == 0) && (int8_t)v38->f0xb6_8 >= 0) {
                            v37->f0x14_8 = v37->f0x14_8 | 1;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_142108d70(this) != 0) {
            sub_14020cc30(((void *)(sub_144da10f0(v3->f0x9c_32))), 2);
        }
        sub_142108dc0(this, v35);
        sub_1413a8250(this, ((struct s_1413a8250_1 *)(v21)));
        sub_1446444c0(this);
        sub_144644530(this, v3);
        sub_144644670(this, v3);
        sub_144644950(this, v3);
        sub_144644970(this, v3);
        sub_1446449d0(this, v3);
        sub_144644c60(this, v3);
        sub_1417f31f0(this, v3);
        v39 = (struct s_1446420a0_32 *)this->f0x128_64;
        if ((v39->f0x7b_8 & 0x40) != 0) {
            v21->f0x228_8 = v21->f0x228_8 | 0x80;
        }
        if (*(uint8_t *)local_54 == 0) {
            if ((v39->f0xb2_8 & 2) != 0) {
                v40 = ((uint64_t)(((char *)(sub_144f12500(v3->f0x9c_32))) + 532));
                v41 = 0x20000000;
                *(uint32_u *)v40 = *(uint32_u *)v40 | v41;
            }
        } else {
            v42 = ((uint64_t)(sub_1450f21c0(v3->f0x9c_32)));
            if (v42 != 0) {
                v43 = (void *)(v42 + 20);
                v44 = 0x100000;
                *(uint32_u *)v43 = *(uint32_u *)v43 | v44;
            }
        }
        v45 = (struct s_1446420a0_32 *)this->f0x128_64;
        if ((v45->f0xb2_8 & 8) != 0) {
            v21->f0x226_8 = v21->f0x226_8 | 0x20;
        }
        if ((v45->f0xb6_8 & 1) == 0) {
            v46 = ((struct s_1409a15b0_0 *)(*(ptr_u *)v6));
            if (v46 != NULL) {
                if (!(v46->f0x50_f32 >= v46->f0x70_f32)) {
                    v21->f0x22b_8 = v21->f0x22b_8 | 0x40;
                }
            }
        }
        if ((v45->f0xbd_8 & 0x20) != 0) {
            v21->f0x225_8 = v21->f0x225_8 | 0x18;
            if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
                v21->f0x918_32 = 0x3d4ccccd;
            }
        }
        if ((v45->f0x79_8 & 8) != 0) {
            v47 = (struct s_1446420a0_42 *)sub_1451cada0(v3->f0x9c_32);
            if (v47 != NULL) {
                v47->f0x48_8 = v47->f0x48_8 | 0x20;
            }
        }
        if (!v5) {
            if (v4->f0x10888_32 != 0) {
                if ((uint8_t)sub_141a71e80(((struct s_1409a15b0_0 *)(this->f0x128_64))) == 0) {
                    v4->f0x10884_32 = *(uint32_u *)&g_14abbef40;
                }
            }
            v48 = ((struct s_1409a15b0_0 *)(*(ptr_u *)v6));
            if (v48 != NULL) {
                v49 = (struct s_1446420a0_33 *)this->f0x10_64;
                if (v49 != NULL) {
                    if ((uint8_t)sub_1413c4ae0(v48->f0x39_8, (uint8_t)v48->f0x678_32, v49->f0x9c_32) != 0) goto L_b76;
                }
            }
            if ((*(uint8_t *)(this->f0x128_64 + 184) & 1) != 0) {
                v4->f0x14_8 = v4->f0x14_8 | 4;
            }
        L_b76:
            sub_143c87e00(v4, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 1);
            if ((int8_t)this->f0xa9a_8 >= 0) {
                v50 = ((struct s_1409a15b0_0 *)(*(ptr_u *)v6));
                if (v50 == NULL) goto L_b88;
                if (__builtin_expect(!!(v50->f0x50_f32 > v50->f0x9c_f32), 0)) {
                    ((void (*)(FD_ANYARGS))sub_145d95210)(this->f0x128_64,   &v51);
                    v4->f0x10da0_f32 = as_f32((uint32_t)v51) + v4->f0x10da0_f32;
                    this->f0xa9a_8 = this->f0xa9a_8 | 0x80;
                }
            }
        }
        if (*(uint64_u *)v6 != 0) {
            if ((uint8_t)sub_141857270(this, ((struct s_1400016d0_33 *)(sub_1413a8340(this->f0x220_32, this->f0x270_8))), 0xffffffff00000000, 0) != 0) {
                v52 = *(uint64_u *)v6 + 56;
                *(uint8_t *)v52 = *(uint8_t *)v52 | 1;
            }
            v53 = ((struct s_1409a15b0_0 *)(*(ptr_u *)v6));
            if (v53 != NULL) {
                if ((v53->f0x3c_8 & 0x10) != 0) {
                    if ((uint8_t)sub_144f474a0(v3->f0x9c_32, 0) != 0) {
                        v54 = v4->f0x10888_32;
                        sub_144645080(v3, ((struct s_1400016d0_33 *)(sub_1413a8320(this->f0x220_32, this->f0x270_8))), v54);
                        v53 = (struct s_1446420a0_32 *)this->f0x5f0_64;
                        if (v53 == NULL) goto L_b88;
                    }
                }
                if (*(uint8_t *)(((char *)((void *)v53)) + (uint64_t)v53->f0x180_32 * 320 + 656) != 0) {
                    sub_144645350(this, v3);
                }
            }
        }
    L_b88:
        sub_144645670(this);
        sub_144645740(this);
        v55 = (struct s_1446420a0_32 *)this->f0x5f0_64;
        if (v55 != NULL && (v55->f0x39_8 & 0x10) != 0) {
            sub_144645d70(this, sub_1446458b0(this, v3), v3);
        }
        if ((*(uint8_t *)(this->f0x128_64 + 190) & 8) == 0) {
            sub_14140a3b0(v3, -1.0f, 0);
        }
        v56 = v3->f0x9c_32;
        v57 = (void *)sub_1451cada0(v56);
        if (v57 == NULL) {
            return 0;
        }
        sub_140c29de0(&local_44, v56);
        v58 = ((uint64_t)(sub_140c29e20(local_44)));
        if (v58 == 0) {
            return 0;
        }
        v59 = ((struct s_1402a36a0_32 *)(*(ptr_u *)v58));
        if (v59 == NULL) {
            return 0;
        }
        v60 = v59->f0x194_32;
        if (v60 < 2) {
            v61 = v60;
        } else {
            if (v60 != 2) {
                return 0;
            }
            sub_1411b35b0(v57, 1, 0.1f, 0);
            v61 = 0;
        }
        sub_1411b35b0(v57, v61, 0.1f, 0);
        v2 = 0;
    }
    return v2;
}

int32_t class_1466605f0::vf29()
{
    struct s_144642820_32 *v1;
    uint64_t v2, v4;
    struct s_144642820_33 *v3;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_144642820_32 *)this->f0x5f0_64;
    if (v1 != NULL) {
        v2 = sub_144644240(this);
        v1->f0x3e_8 = (v1->f0x3e_8 & 0xdf) | ((uint8_t)v2 << 5);
    }
    v3 = (struct s_144642820_33 *)this->f0x128_64;
    if (v3 != NULL && (v3->f0xc0_8 & 0x40) != 0) {
        v4 = ((uint64_t)(sub_1413a8320(this->f0x220_32, this->f0x270_8)));
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1446442c0;
        local_38 = v4;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return 0;
}

uint64_t class_1466605f0::vf31()
{
    struct class_1466605f0 *self = this;
    struct s_1446428c0_32 *v1, *v79;
    struct s_1446428c0_33 *v2, *v22, *v78;
    void *v3, *v7, *v50, *v66, *v70;
    struct s_144643560_2 *v4;
    uint64_t v5, v8, v9, v10, v15, v16, v17, v18, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v35,
        v36, v37, v38, v53, v82;
    struct class_1466600d8 *v6;
    uint32_t v11, v13, v41, v44, v46, v60, v80;
    struct s_1446428c0_34 *v12;
    struct s_1446428c0_35 *v14, *v21, *v39, *v55, *v56, *v63, *v81, *v83;
    struct s_140264ac0_0 *v19;
    struct s_1446428c0_36 *v20;
    struct s_1446428c0_37 *v26, *v34;
    struct class_1466605f0 *v40;
    struct s_1446428c0_38 *v42;
    struct s_1446428c0_39 *v43;
    int8_t v45;
    struct s_1446428c0_40 *v47;
    struct s_1446428c0_41 *v48;
    struct s_1446428c0_42 *v49;
    uint32_t v51, v52;
    bool v54, v69;
    uint8_t v57, v58;
    struct s_1446437b0_2 *v59;
    struct s_144643ab0_2 *v61;
    struct s_144643910_2 *v62;
    struct s_1446428c0_43 *v64;
    struct s_1446428c0_44 *v65;
    struct s_1446428c0_45 *v67, *v68, *v71, *v72, *v73, *v74, *v75, *v76, *v77;
    struct class_1463cbb20 *v84;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = (struct s_1446428c0_32 *)self->f0x10_64;
    sub_1446432e0(self);
    sub_1417f3280(self->f0xa9f_8, v1);
    v2 = (struct s_1446428c0_33 *)self->f0x5f0_64;
    if (v2 != NULL) {
        if (v2->f0x50_f32 >= v2->f0x70_f32) {
            v3 = (void *)sub_141e47300(v2);
            v4 = (struct s_144643560_2 *)sub_1413a8320(self->f0x220_32, self->f0x270_8);
            sub_144643560(self, v1, v4, v3);
        }
    }
    v5 = self->f0x138_64;
    self->f0x138_64 = 0;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
    }
    v6 = (struct class_1466600d8 *)self->f0x140_64;
    if (v6 != NULL) {
        v6->vt->vf0_deleting_dtor(v6, 1);
    }
    self->f0x140_64 = 0;
    sub_144e71130(self->f0x160_32);
    self->f0x166_16 = 0;
    self->f0x168_32 = 0;
    v7 = (void *)self->f0x148_64;
    if (v7 != NULL) {
        memset(v7, 0, (uint32_t)self->f0x164_16 << 6);
        if (self->f0x164_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = self->f0x148_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < self->f0x164_16);
        }
    }
    v11 = v1->f0x9c_32;
    v12 = (struct s_1446428c0_34 *)sub_144eda700(v11);
    if (v12 == NULL) {
        v13 = v11;
    } else {
        v12->f0x10_64 = v12->f0x10_64 & 0xfffffffbfdbfffff;
        v14 = (struct s_1446428c0_35 *)self->f0x128_64;
        if (v14 != NULL) {
            v15 = sub_1412e4460((uint8_t)v14->f0xb0_32);
            v16 = sub_1409c7c80((uint32_t)v15);
            v17 = (uint64_t)v12 + ((uint64_t)((uint32_t)v16 >> 5) << 2) + 16;
            *(uint32_u *)v17 = *(uint32_u *)v17 & rol32(0xfffffffe, (uint8_t)v16 & 0x1f);
            if ((v14->f0xb0_8 & 1) == 0) {
                v18 = sub_144e6ea40(v1->f0x9c_32);
                if (v18 != 0) {
                    v19 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v18)));
                    *(uint8_t *)local_50 = 1;
                    sub_140264ac0(v19, 0x3c1ef7917, local_50, 5);
                }
            }
        }
        v12->f0x10_8 = v12->f0x10_8 & 0xf7;
        sub_143c8bbc0(v12->f0x684_32, ((void *)(v12->f0x688_64)));
        v12->f0x10878_16 = 0;
        sub_140a7c530(((struct s_140a7c530_0 *)(v12)), 20, 0);
        sub_143c87e00(v12, (uint32_t)((int32_t)(self->f0xd0_32 << 21) >> 21), 0);
        sub_1418af4b0(((struct s_140007210_32 *)(v12)));
        v12->f0x600_64 = 0;
        v13 = v1->f0x9c_32;
    }
    v20 = (struct s_1446428c0_36 *)sub_1413a8340(self->f0x220_32, self->f0x270_8);
    if ((uint8_t)sub_144da28f0(v13) != 0) {
        v21 = (struct s_1446428c0_35 *)self->f0x128_64;
        v22 = (struct s_1446428c0_33 *)self->f0x5f0_64;
        if (((v22 == NULL) | (v21 == NULL)) == 0) {
            if (__builtin_expect(!!((v21->f0x7c_8 & 0x40) != 0 || (v21->f0x7b_8 & 0x42) != 0), 0)) {
                if (v20 == NULL) {
                    v23 = 0;
                    *(uint64_u *)local_50 = v23;
                    v24 = 0x9cccf732;
                    v25 = (uint64_t)local_50;
                } else {
                    v26 = (struct s_1446428c0_37 *)v20->f0x20_64;
                    if (v26 != NULL) {
                        v27 = v26->f0x60_64;
                        *(uint64_u *)local_50 = v27;
                        v28 = 0x9cccf732;
                        v29 = (uint64_t)local_50;
                        sub_141bf1110(v28, 0, ((void *)(v29)), 0);
                        goto L_b31;
                    }
                    v30 = 0;
                    *(uint64_u *)local_50 = v30;
                    v24 = 0x9cccf732;
                    v25 = (uint64_t)local_50;
                }
                sub_141bf1110(v24, 0, ((void *)(v25)), 0);
            } else if (sub_141e47300(v22) != 0) {
                if (v20 == NULL) {
                    v31 = 0;
                    *(uint64_u *)local_50 = v31;
                    v32 = (v22->f0x3e_8 & 1) != 0 ? (uint32_t)0x9cccf732 : 0x8526452d;
                    v33 = (uint64_t)local_50;
                } else {
                    v34 = (struct s_1446428c0_37 *)v20->f0x20_64;
                    if (v34 != NULL) {
                        v35 = v34->f0x60_64;
                        v36 = (v22->f0x3e_8 & 1) != 0 ? (uint32_t)0x9cccf732 : 0x8526452d;
                        *(uint64_u *)local_50 = v35;
                        v37 = (uint64_t)local_50;
                        sub_141bf1110(v36, 0, ((void *)(v37)), 0);
                        goto L_b31;
                    }
                    v38 = 0;
                    *(uint64_u *)local_50 = v38;
                    v32 = (v22->f0x3e_8 & 1) != 0 ? (uint32_t)0x9cccf732 : 0x8526452d;
                    v33 = (uint64_t)local_50;
                }
                sub_141bf1110(v32, 0, ((void *)(v33)), 0);
            }
        }
    }
L_b31:
    v39 = (struct s_1446428c0_35 *)self->f0x128_64;
    if (v39 != NULL && (v39->f0xc1_8 & 4) != 0 && (v39->f0x7b_8 & 2) != 0) {
        v40 = self;
        for (;;) {
            v40 = (struct class_1466605f0 *)v40->f0x18_64;
            if (v40 == NULL) break;
            if ((v40->f0xd0_32 & 0x7ff) == 132) {
                v40->f0x909_8 = v40->f0x909_8 | 0x40;
                break;
            }
        }
    }
    v41 = v1->f0x9c_32;
    v42 = (struct s_1446428c0_38 *)sub_144e63d10(v41);
    if (v20 != NULL && v42 != NULL) {
        if ((uint8_t)sub_143be3aa0(v42->f0x14c_32, ((void *)(v42->f0x150_64)), v20, 0x112cbc3d) != 0) {
            v43 = (struct s_1446428c0_39 *)sub_1413a8320(self->f0x220_32, self->f0x270_8);
            if ((uint8_t)sub_144f8be40(v41, 0, 0) == 0) {
                if (v43 == NULL) {
                    sub_1413b7360(v42, v20, 2, 0x112cbc3d);
                } else if ((uint8_t)sub_141820690(v43->f0x9c_32, 0) != 0) {
                    sub_1412f1610(v42, 0x112cbc3d);
                } else {
                    sub_1413b7360(v42, v20, 2, 0x112cbc3d);
                }
            } else {
                sub_1412f1610(v42, 0x112cbc3d);
            }
        }
    }
    v44 = v1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v44) != 0) {
        *(uint32_u *)&g_146dd8900 = 0x3f800000;
    }
    v45 = self->f0xa99_8;
    if (v45 > -1) {
        v46 = v44;
    } else {
        self->f0xa99_8 = v45 & 0x7f;
        v46 = v1->f0x9c_32;
    }
    v47 = (struct s_1446428c0_40 *)sub_14531ddb0(v46);
    v48 = (struct s_1446428c0_41 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v46))));
    v49 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
    if ((void *)v49 != v48) {
        v50 = (void *)v48->f0x18_64;
        if (v50 != NULL) goto L_b55;
        v51 = v48->f0x88_32;
        v52 = 0;
        for (;;) {
            if (v52 < v51) {
                v48 = (struct s_1446428c0_41 *)v48->f0x80_64;
                if (v48 != NULL) {
                    v50 = (void *)v48->f0x18_64;
                    v52 = v52 + 1;
                    if (v50 != NULL) goto L_b55;
                    continue;
                }
            }
            v50 = (void *)v49->f0x18_64;
            break;
        }
    } else {
        v50 = (void *)v48->f0x18_64;
    }
    if (v50 == NULL) goto L_b58;
L_b55:
    if (v47 != NULL && (*(uint32_u *)v50 & 0x40) == 0) {
        v53 = sub_140a178a0(v1->f0x9c_32);
        v47->f0x648_32 = (v47->f0x648_32 & 0xfffffffc) | (uint32_t)v53;
    }
L_b58:
    sub_145f28a20(self);
    v54 = v42 == NULL;
    if (!v54) {
        sub_1412f1610(v42, 0x19c16246);
    }
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_144643740;
    local_58 = (uint64_t)self;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    v55 = (struct s_1446428c0_35 *)sub_1450f21c0(v1->f0x9c_32);
    if (v55 != NULL) {
        sub_141fd87b0(((struct s_1400643a0_34 *)(v55)));
        v56 = (struct s_1446428c0_35 *)self->f0x128_64;
        if (v56 == NULL || (v56->f0xb4_8 & 0x40) == 0) {
            v55 = v56;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_142d8f4c0)(v55, 1,   &v55);
        }
    }
    v57 = self->f0xa9a_8;
    v58 = v57;
    if ((v57 & 8) != 0) {
        if (!v54) {
            v42->f0x904_32 = 0;
            v42->f0xad0_32 = 0;
            v58 = self->f0xa9a_8;
        }
        self->f0xa9a_8 = v58 & 0xf7;
    }
    v59 = (struct s_1446437b0_2 *)sub_144fdf400(v1->f0x9c_32);
    if ((uint8_t)sub_1446437b0(self, v1, v59) == 0) {
        if ((uint8_t)sub_144643c20(self, v1, v59) != 0) {
            sub_144643e10(v1, ((struct s_14003d350_38 *)(sub_1413a8340(self->f0x220_32, self->f0x270_8))));
        }
    } else {
        v60 = v1->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v60) == 0) {
            if ((uint8_t)sub_144e71090(v60) != 0) {
                v61 = (struct s_144643ab0_2 *)sub_1413a8340(self->f0x220_32, self->f0x270_8);
                sub_144643ab0(((struct s_1446428c0_35 *)(self->f0x128_64)), v1, v61);
            }
        } else {
            v62 = (struct s_144643910_2 *)sub_1413a8340(self->f0x220_32, self->f0x270_8);
            sub_144643910(((struct s_1446428c0_35 *)(self->f0x128_64)), v1, v62);
        }
    }
    if ((self->f0xa9f_8 & 1) != 0 && (self->f0x450_8 & 0x20) != 0) {
        sub_144643eb0(self);
    }
    if ((self->f0xaa0_8 & 1) != 0) {
        v63 = (struct s_1446428c0_35 *)self->f0x128_64;
        if (v63 != NULL) {
            v64 = (struct s_1446428c0_43 *)v63->f0x18_64;
            if (v64 != NULL) {
                sub_143c8b8d0(v64->f0x18_32);
            }
        }
    }
    v65 = (struct s_1446428c0_44 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v65 != NULL) {
        v66 = ((char *)((void *)v65)) + 8144;
        if ((self->f0xa9a_8 & 4) != 0) {
            v65->f0x62c0_32 = 0;
            self->f0xa9a_8 = self->f0xa9a_8 & 0xfb;
        }
        sub_1409c7500(v66, 1);
    }
    sub_145a9df40(self);
    v67 = (struct s_1446428c0_45 *)self->f0xa40_64;
    if (v67 != NULL) {
        v68 = (struct s_1446428c0_45 *)atomic_cas64((uint64_t)&self->f0xa40_64, (uint64_t)v67, 0);
        v69 = v67 == v68;
        if ((uint64_t)v67 == (v69 ? (uint64_t)v67 : (uint64_t)v68)) {
            v70 = ((char *)((void *)self)) + 2592;
            v71 = (struct s_1446428c0_45 *)v67->f0x18_64;
            for (; v71 != NULL; v71 = ((struct s_1446428c0_45 *)(v71->f0x0_64))) {
                v72 = (struct s_1446428c0_45 *)v71->f0x8_64;
                if (((v70 == v72) & ((uint64_t)v72 != v71->f0x18_64)) == 1) {
                    v71->f0x8_64 = v72->f0x10_64;
                    v71->f0x28_8 = v71->f0x28_8 & 0xfe;
                }
            }
            v73 = (struct s_1446428c0_45 *)v67->f0x0_64;
            if (__builtin_expect(!!(v73 == v70), 0)) {
                v67->f0x0_64 = v73->f0x10_64;
                self->f0xa30_64 = 0;
                v74 = (struct s_1446428c0_45 *)v67->f0x0_64;
                if (__builtin_expect(!!(v74 != NULL), 0)) {
                    v74->f0x18_64 = 0;
                } else {
                    v67->f0x8_64 = 0;
                }
            } else {
                v75 = (struct s_1446428c0_45 *)v67->f0x8_64;
                if (__builtin_expect(!!(v75 == v70), 0)) {
                    self->f0xa38_64 = 0;
                    v67->f0x8_64 = v75->f0x18_64;
                    v76 = (struct s_1446428c0_45 *)v67->f0x8_64;
                    if (v76 != NULL) {
                        v76->f0x10_64 = 0;
                    }
                } else {
                    v77 = (struct s_1446428c0_45 *)self->f0xa30_64;
                    *(ptr_u *)(self->f0xa38_64 + 16) = v77;
                    v77->f0x18_64 = self->f0xa38_64;
                    *(uint128_t *)&self->f0xa30_64 = 0;
                }
            }
            v67->f0x10_64 = v67->f0x10_64 - 1;
        }
    }
    v78 = (struct s_1446428c0_33 *)self->f0x5f0_64;
    if (v78 != NULL) {
        v79 = (struct s_1446428c0_32 *)self->f0x10_64;
        if (v79 != NULL) {
            v80 = v78->f0x678_32;
            if ((uint8_t)sub_1413c4ae0(v78->f0x39_8, (uint8_t)v80, v79->f0x9c_32) != 0) {
                if ((uint8_t)sub_1418a8eb0(v1, ((uint64_t)v80 & 0xffffffffffffff00) | 1, 0, 0, 1, 0) != 0) {
                    v81 = (struct s_1446428c0_35 *)self->f0x128_64;
                    if (v81 != NULL && (v81->f0xb8_8 & 0x40) != 0) {
                        v82 = sub_144f3aef0(v1->f0x9c_32);
                        if (v82 != 0) {
                            sub_145478af0(((void *)(v82 + 16)), 138, *(uint32_u *)&g_14abbef40);
                        }
                    }
                }
            }
            v78 = (struct s_1446428c0_33 *)self->f0x5f0_64;
            if (v78 == NULL) goto L_b106;
        }
        sub_145a1bb50(((struct s_145a1bb50_0 *)(v78)));
        if (*(int8_t *)(self->f0x5f0_64 + 56) <= -1) {
            *(uint32_u *)&g_146dd8900 = 0x3f800000;
        }
    }
L_b106:
    if ((self->f0xa9c_8 & 0x40) != 0) {
        sub_142910600(0xfb22acfe, 21);
        self->f0xa9c_8 = self->f0xa9c_8 & 0xbf;
    }
    v83 = (struct s_1446428c0_35 *)self->f0x128_64;
    if (v83 != NULL && (v83->f0xbf_8 & 2) != 0) {
        v83 = (struct s_1446428c0_35 *)sub_144eda820(v1->f0x9c_32);
        if (v83 != NULL) {
            v83 = (struct s_1446428c0_35 *)sub_140439150(((struct class_146302ea0 *)(v83)), 1, 9, 2.0f, 0);
        }
    }
    v84 = (struct class_1463cbb20 *)self->f0x7d0_64;
    if (__builtin_expect(!!(v84 != NULL), 0)) {
        v83 = (struct s_1446428c0_35 *)sub_145ed2db0(v84);
    }
    *(uint128_t *)(((char *)((void *)self)) + 1936) = 0;
    return (uint64_t)v83;
}

int8_t class_1466605f0::vf50()
{
    struct s_1446431b0_32 *v1;

    v1 = (struct s_1446431b0_32 *)this->f0x5f0_64;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x3c_8 & 8) >> 3;
}

uint64_t class_1466605f0::vf55(struct s_141045f60_34 *a2)
{
    struct s_1406d3c30_1 *v1;
    struct s_1406d3c30_2 *v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v9;
    struct s_1446431d0_32 *v5;
    struct s_1406d3c30_0 *v6;

    v1 = (struct s_1406d3c30_1 *)this->f0x10_64;
    v2 = (struct s_1406d3c30_2 *)this->f0x128_64;
    v3 = a2->f0x40_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (struct s_1406d3c30_0 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    } else {
        v6 = NULL;
    }
    v9 = sub_1406d3c30(v6, v1, v2);
    if ((uint8_t)v9 == 0) {
        sub_141966a00(a2, ((struct s_1400016d0_33 *)(this->f0x10_64)));
        return sub_141ab0250(((struct class_1463fa7c0 *)(this)), a2, __noarg);
    }
    return (v9 & 0xffffffffffffff00) | 1;
}

uint64_t class_1466605f0::vf67()
{
    uint32_t v1, v3, v4, v5;
    struct s_144643290_32 *v2;
    uint64_t v6;

    v1 = this->f0x600_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = 0;
    } else {
        v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
    }
    return v6;
}

void sub_1446432e0(struct class_1466605f0 *a1)
{
    struct s_1446432e0_32 *v1;
    struct s_1446432e0_33 *v2;
    struct s_1446432e0_34 *v3;
    struct s_1446432e0_35 *v4;
    struct s_1446432e0_36 *v5, *v17;
    struct s_1446432e0_37 *v6;
    struct s_1446432e0_38 *v7;
    uint32_t v8, v11;
    uint64_t v9, v13, v14;
    struct s_1446432e0_39 *v10;
    void *v12, *v15;
    struct s_1446432e0_40 *v16;
    uint128_t v18;
    float v19;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (struct s_1446432e0_32 *)a1->f0x10_64;
    v2 = (struct s_1446432e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1446432e0_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    local_60 = 0;
    sub_140c6fa00(v3, &local_64, &local_60);
    v4 = (struct s_1446432e0_35 *)local_60;
    if (((v4 != NULL) & (local_64 == 0x8d0389e7)) == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x2123c588, &local_60)   != 0) {
            if (v4->f0x34_16 == a1->f0x498_16) {
                sub_1419b9e50(v3, 0x8d0389e7);
            }
        }
    }
    v5 = (struct s_1446432e0_36 *)a1->f0x5f0_64;
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0x38_8 & 2) != 0) {
        return;
    }
    v6 = (struct s_1446432e0_37 *)a1->f0x128_64;
    if (v6 == NULL) {
        sub_14089ac80(v3, 0x3b8f078a);
        return;
    }
    if ((uint8_t)sub_1412e4480((uint8_t)v6->f0xb0_32) == 0) {
        sub_14089ac80(v3, 0x3b8f078a);
        return;
    }
    if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, 0x8d0389e7) == 0) {
        sub_14049c360(v3, 0x8d0389e7);
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a4a0128 != 1 || (v5->f0x3f_8 & 1) != 0), 1)) {
        v7 = (struct s_1446432e0_38 *)v2->f0x6e70_64;
        if (v7 == NULL) {
            sub_14049c360(v3, 0x8d0389e7);
            return;
        }
        v8 = v7->f0x14_32;
        if (v8 == 0) {
            sub_14049c360(v3, 0x8d0389e7);
            return;
        }
        v9 = v7->f0x18_64;
        local_78 = v9 + ((uint64_t)v8 << 3);
        do {
            v10 = ((struct s_1446432e0_39 *)(*(ptr_u *)v9));
            local_70 = v9;
            do {
                v11 = v10->f0xc_32;
                if (v11 == 0) goto continue_b22;
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = *(ptr_u *)(((char *)(v12)) + v14);
                    if (v15 == NULL) goto continue_b21;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x74593e97)   == 0) goto continue_b21;
                    v16 = (struct s_1446432e0_40 *)sub_144f97130(48);
                    if (v16 != NULL) {
                        sub_140805b00(v16);
                    }
                    v17 = (struct s_1446432e0_36 *)a1->f0x5f0_64;
                    if (v17 != NULL) {
                        v18 = v17->f0x84_32;
                    } else {
                        v18 = 0x3e800000;
                    }
                    v16->f0x0_32 = v18;
                    if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0) {
                        v19 = f32_max_x86(as_f32((uint32_t)v18), 1.0f);
                        v16->f0x0_f32 = v19;
                        v18 = insert128(v18, as_u32(v19), 0, 32);
                    }
                    sub_145d66a80(*(uint32_u *)(a1->f0x10_64 + 156), v18);
                    v16->f0xc_8 = 1;
                    sub_1403c7d20(v15, v16, 0, 0);
                    sub_14049c360(v3, 0x8d0389e7);
                    return;
                continue_b21:
                    v14 = v14 + 8;
                } while (v13 != v14);
            continue_b22:
                v10 = (struct s_1446432e0_39 *)v10->f0x28_64;
            } while (v10 != NULL);
            v9 = local_70 + 8;
        } while (v9 != local_78);
    } else {
        sub_1430c3830(&local_68, ((struct s_1401d36d0_35 *)(v6)));
        sub_1430c3870(v1, local_68);
    }
    sub_14049c360(v3, 0x8d0389e7);
    return;
}

void sub_144643560(struct s_144643560_0 *a1, struct s_144643560_1 *a2, struct s_144643560_2 *a3, void *a4)
{
    uint8_t v1;
    struct s_144643560_32 *v2;
    uint16_t v3;
    bool v4;
    uint64_t v5, v6;
    struct s_144643560_34 *v7;
    uint32_t v8;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[32];

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return;
    }
    v1 = a1->f0xa9f_8;
    if ((v1 & 2) != 0) {
        return;
    }
    v2 = (struct s_144643560_32 *)a1->f0x128_64;
    if (v2 == NULL || (int8_t)v2->f0xb6_8 < 0) {
        return;
    }
    a1->f0xa9f_8 = v1 | 2;
    v3 = v2->f0x78_32;
    if (((uint8_t)v3 & 0x20) != 0) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            sub_141bf1110((v3 >> 12) & 1 ? (uint32_t)0xfc3882b4 : 0xe433d77d, 0, 0, 0);
        }
    }
    v4 = a4 == NULL;
    if (__builtin_expect(!!(!v4 && (*(uint8_t *)(((char *)(a4)) + 81) & 0x20) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140a395a0(a3->f0x9c_32) == 0) {
        return;
    }
    v5 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
    if (((v5 == 0) | v4) != 0 || (*(uint8_t *)(((char *)(a4)) + 80) & 8) != 0) {
        v6 = sub_144ef66b0(((struct class_1463e5de0 *)(a2->f0x20_64)));
    } else {
        v6 = sub_140c173e0(((struct s_140407090_0 *)(v5 + 5136)), 0);
    }
    local_50 = 0;
    if ((uint8_t)sub_145759bf0(a3, (uint32_t)v6, a2, &local_50) == 0) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x5f0_64 + 61) & 4) != 0) {
        if ((uint8_t)sub_144fd55e0(a2->f0x9c_32) != 0) {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            local_4c = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            *(ptr_u *)local_48 = &local_4c;
            *(ptr_u *)&local_48[8] = (void *)sub_1446441d0;
            *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    sub_14156dcf0(((struct s_140a4e4b0_38 *)(a2)), local_50, (__clobbered_r8 & 0xffffffffffffff00) | 1, a3, 0);
    return;
}

void sub_144643740(void *a1)
{
    struct s_144643740_32 *v1;
    struct s_144643740_33 *v2;

    v1 = ((struct s_144643740_32 *)(*(ptr_u *)a1));
    v2 = (struct s_144643740_33 *)sub_144644100(v1->f0x600_32, v1->f0x948_32);
    if (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        if ((int8_t)v1->f0xa9f_8 >= 0) {
            sub_14031ebd0(v2, 1);
        }
        v1->f0x600_32 = 0x1ffff;
    }
    v1->f0x948_32 = 0x1ffff;
    sub_145e6a9e0(((struct s_1405fdec0_36 *)(v1)), ((struct s_1400016d0_33 *)(v1->f0x10_64))); return;
}

int32_t sub_1446437b0(struct class_1466605f0 *a1, struct s_1446437b0_1 *a2, struct s_1446437b0_2 *a3)
{
    uint64_t rbp;
    void *v1, *v3, *v8;
    int32_t v2, v7;
    uint64_t v4, v9;
    struct s_1446437b0_32 *v5;
    uint32_t v6;
    uint8_t v10;
    struct s_1446437b0_33 *v11;
    struct s_1446437b0_34 *v12;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return 0;
    }
    if ((int8_t)a1->f0xa9d_8 < 0) {
        return 0;
    }
    if ((uint8_t)sub_144db7b40(a2->f0x9c_32) != 0) {
        v1 = ((char *)((void *)a3)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v2 = a3->f0x2fc_32;
        if (v2 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        } else {
            v3 = ((char *)((void *)a3)) + 440;
            v4 = 0;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            do {
                v5 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v4 << 1) + 732) << 4) + 8)));
                if (v5 != NULL && v5->f0x10_32 == 33) break;
                v4 = v4 + 1;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v2);
            } while (v4 != (uint64_t)v2);
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            if (((uint8_t)rbp & 1) != 0) {
                v6 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v6;
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v7 = a3->f0x2fc_32;
        if (__builtin_expect(!!(v7 < 1), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        } else {
            v8 = ((char *)((void *)a3)) + 440;
            v9 = 0;
            v10 = 1;
            do {
                v11 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v9 << 1) + 732) << 4) + 8)));
                if (v11 != NULL && v11->f0x10_32 == 58) break;
                v9 = v9 + 1;
                v10 = v9 < (uint64_t)v7;
            } while (v9 != (uint64_t)v7);
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            if ((v10 & 1) != 0) {
                v6 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v6;
            }
        }
        if ((uint8_t)sub_1459d3620(a2->f0x9c_32) != 0) {
            v12 = (struct s_1446437b0_34 *)a1->f0x128_64;
            if (v12 == NULL || (v12->f0xb0_8 & 0x20) == 0) {
                v6 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v6;
            }
        }
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v6;
    }
    return 0;
}

void sub_144643910(struct s_144643910_0 *a1, struct s_144643910_1 *a2, struct s_144643910_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v6;
    struct s_144e43940_1 *v4;
    uint64_t v5, v7;
    struct s_144643910_34 *v8;
    uint8_t local_80[32];
    uint8_t local_58[60];

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    if (a1 == NULL) {
        v1 = 1;
    } else {
        v1 = ((uint32_t)((a1->f0xb4_8 & 0x20) >> 5) << 8) + 1;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (a3 == NULL) {
        v2 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_80[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_80[8] = v2;
        *(uint64_u *)local_80 = 0xffffffff00000000;
    } else {
        v3 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_80[24] = *(uint64_u *)&g_14ab767b0;
        v4 = (struct s_144e43940_1 *)a3->f0x38_64;
        *(uint128_t *)&local_80[8] = v3;
        if (v4 == NULL) {
            *(uint64_u *)local_80 = 0xffffffff00000000;
        } else {
            sub_144e43930(v4, ((struct s_14016a100_0 *)(local_80)));
        }
    }
    v5 = *(uint64_u *)local_80;
    v6 = *(uint128_t *)&local_80[8];
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 8;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = v5;
    v7 = *(uint64_u *)&local_80[24];
    *(uint128_u *)&local_58[32] = v6;
    *(uint64_u *)&local_58[48] = v7;
    *(uint32_u *)&local_58[56] = v1;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    sub_141934ad0(a2->f0x9c_32, 350, 0xffffffff, -1.0f);
    v8 = (struct s_144643910_34 *)sub_140871a00();
    ((struct class_14620a170 *)((struct class_14620a170 *)v8))->ctor(0, ((struct s_14026d4b0_1 *)(local_58)));
    v8->f0x3c_32 = 468;
    sub_140871790(a2->f0x9c_32, v8);
    return;
}

void sub_144643ab0(struct s_144643ab0_0 *a1, struct s_144643ab0_1 *a2, struct s_144643ab0_2 *a3)
{
    uint32_t v1, v3;
    struct s_144643ab0_32 *v2;
    uint64_t v4, v8, v10;
    uint128_t v5, v6, v9;
    struct s_144e43940_1 *v7;
    struct s_144643ab0_33 *v11;
    uint8_t local_a0[32];
    uint8_t local_78[24];
    uint8_t local_60[60];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    v2 = (struct s_144643ab0_32 *)sub_1451e6790(v1);
    if (a1 == NULL) {
        v3 = 1;
    } else {
        v3 = ((uint32_t)((a1->f0xb4_8 & 0x20) >> 5) << 8) + 1;
    }
    if (v2 == NULL) {
        v4 = sub_144ef66b0(((struct class_1463e5de0 *)(a2->f0x20_64)));
        *(uint32_u *)local_78 = 0;
        *(uint32_u *)&local_78[4] = v4;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_78[8])), 0);
    } else {
        sub_14146d8a0(((struct s_140160640_32 *)(v2->f0x10_64)), ((struct s_140001830_35 *)(local_78)));
    }
    if (a3 == NULL) {
        v5 = *(uint128_u *)local_78;
        *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_78[16];
        *(uint128_t *)&local_a0[8] = v5;
        *(uint64_u *)local_a0 = 0xffffffff00000000;
    } else {
        v6 = *(uint128_u *)local_78;
        *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_78[16];
        v7 = (struct s_144e43940_1 *)a3->f0x38_64;
        *(uint128_t *)&local_a0[8] = v6;
        if (v7 == NULL) {
            *(uint64_u *)local_a0 = 0xffffffff00000000;
        } else {
            sub_144e43930(v7, ((struct s_14016a100_0 *)(local_a0)));
        }
    }
    v8 = *(uint64_u *)local_a0;
    v9 = *(uint128_t *)&local_a0[8];
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = 8;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = v8;
    v10 = *(uint64_u *)&local_a0[24];
    *(uint128_u *)&local_60[32] = v9;
    *(uint64_u *)&local_60[48] = v10;
    *(uint32_u *)&local_60[56] = v3;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    sub_141934ad0(a2->f0x9c_32, 350, 0xffffffff, -1.0f);
    v11 = (struct s_144643ab0_33 *)sub_140871a00();
    ((struct class_14620aa30 *)((struct class_14620aa30 *)v11))->ctor(((struct s_14026d4b0_1 *)(local_60)));
    v11->f0x3c_32 = 468;
    sub_140871790(a2->f0x9c_32, v11);
    return;
}

int32_t sub_144643c20(struct class_1466605f0 *a1, struct s_144643c20_1 *a2, struct s_144643c20_2 *a3)
{
    uint64_t rbp;
    void *v1, *v3, *v8, *v12;
    int32_t v2, v7, v11;
    uint64_t v4, v9, v13;
    struct s_144643c20_32 *v5;
    uint32_t v6;
    struct s_144643c20_33 *v10;
    uint8_t v14;
    struct s_144643c20_34 *v15;
    struct s_144643c20_35 *v16;

    if (__builtin_expect(!!(((a2 == NULL) | (a3 == NULL)) != 0), 0)) {
        return 0;
    }
    if ((a1->f0xa9e_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141bbb550(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141365d70(((struct class_1462e6510 *)(a2))) == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a3)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a3->f0x2fc_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    } else {
        v3 = ((char *)((void *)a3)) + 440;
        v4 = 0;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        do {
            v5 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v4 << 1) + 732) << 4) + 8)));
            if (v5 != NULL && v5->f0x10_32 == 33) break;
            v4 = v4 + 1;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v2);
        } while (v4 != (uint64_t)v2);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        if (((uint8_t)rbp & 1) != 0) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v6;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v7 = a3->f0x2fc_32;
    if (v7 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    } else {
        v8 = ((char *)((void *)a3)) + 440;
        v9 = 0;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        do {
            v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v9 << 1) + 732) << 4) + 8)));
            if (v10 != NULL && v10->f0x10_32 == 58) break;
            v9 = v9 + 1;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v9 < (uint64_t)v7);
        } while (v9 != (uint64_t)v7);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        if (((uint8_t)rbp & 1) != 0) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v6;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v11 = a3->f0x2fc_32;
    if (v11 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    } else {
        v12 = ((char *)((void *)a3)) + 440;
        v13 = 0;
        v14 = 1;
        do {
            v15 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v13 << 1) + 732) << 4) + 8)));
            if (v15 != NULL && v15->f0x10_32 == 59) break;
            v13 = v13 + 1;
            v14 = v13 < (uint64_t)v11;
        } while (v13 != (uint64_t)v11);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        if ((v14 & 1) != 0) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v6;
        }
    }
    if ((uint8_t)sub_1459d3620(a2->f0x9c_32) != 0) {
        v16 = (struct s_144643c20_35 *)a1->f0x128_64;
        if (v16 == NULL || (v16->f0xb0_8 & 0x20) == 0) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v6;
        }
    }
    v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v6;
}

void sub_144643e10(struct s_144643e10_0 *a1, struct s_1426e3610_1 *a2)
{
    uint32_t v1;
    struct s_144643e10_32 *v2;
    struct s_144643e10_33 *v3;
    uint64_t v4;
    uint8_t local_38[8];
    uint8_t local_30[16];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    v2 = (struct s_144643e10_32 *)sub_1451e6790(v1);
    v3 = (struct s_144643e10_33 *)sub_140871a00();
    if (v2 == NULL) {
        v4 = sub_144ef66b0(((struct class_1463e5de0 *)(a1->f0x20_64)));
        *(uint32_u *)local_38 = 0;
        *(uint32_u *)&local_38[4] = v4;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_30)), 0);
    } else {
        sub_14146d8a0(((struct s_140160640_32 *)(v2->f0x10_64)), ((struct s_140001830_35 *)(local_38)));
    }
    ((struct class_14620a5d0 *)((struct class_14620a5d0 *)v3))->ctor(a2, ((struct s_140001830_35 *)(local_38)));
    v3->f0x3c_32 = 468;
    sub_140871790(a1->f0x9c_32, v3);
    return;
}

void sub_144643eb0(struct class_1466605f0 *a1)
{
    struct s_144643eb0_32 *v1;
    struct s_144643eb0_33 *v2;
    uint64_t v3, v5, v6, v7, v8, v11, v19, v23;
    struct s_144643eb0_34 *v4;
    bool v9;
    uint32_t v10, v15, v17, v18, v21, v26, v27, v29;
    void *v12, *v13, *v14, *v22;
    struct s_144643eb0_38 *v16;
    struct s_144643eb0_35 *v20;
    struct s_144643eb0_36 *v24;
    struct s_144643eb0_37 *v25;
    struct s_143c93830_0 *v28;

    v1 = (struct s_144643eb0_32 *)a1->f0x10_64;
    v2 = (struct s_144643eb0_33 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((a1->f0xa9d_8 & 0x40) != 0), 1)) {
        return;
    }
    v3 = ((uint64_t)(sub_140a34eb0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), v2, 2)));
    if (v3 == 0) {
        return;
    }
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
            ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v13))->ctor(((void *)(v3)));
            v14 = ((char *)(v13)) + 400;
            v15 = *(uint32_u *)v14;
            if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v19 = 0;
                } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v19 = 0;
                } else {
                    v19 = v17 * v16->f0x8_32 + v16->f0x0_64;
                }
            } else {
                v19 = 0;
            }
            if (v19 != (uint64_t)v1) {
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v21 = (uint32_t)(((uint64_t)v1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                *(uint32_u *)v14 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            }
            v22 = ((char *)(v13)) + 2472;
            v23 = *(uint64_u *)v22;
            if (!((v23 >> 12) & 1)) {
                *(uint64_u *)v22 = v23 | 0x1000;
            }
            sub_141a88f90(v2, ((struct s_1400016d0_33 *)(v13)));
            v24 = (struct s_144643eb0_36 *)sub_144fa1860(v2->f0x9c_32);
            sub_1458ae6e0(((struct s_140adc2f0_35 *)(v24)));
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v26 = (uint32_t)(((uint64_t)v1 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v24->f0x1630_32 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
            sub_143045640(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, v2);
            v27 = v2->f0x9c_32;
            v28 = (struct s_143c93830_0 *)sub_144d9f7c0(v27);
            if (v28 == NULL) {
                v29 = v27;
            } else {
                sub_143c93830(v28);
                v29 = v2->f0x9c_32;
            }
            if ((uint8_t)sub_140bc9570(v29) != 0) {
                sub_142379000(v1, v2);
            }
            a1->f0xa9d_8 = a1->f0xa9d_8 | 0x40;
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void *sub_144644100(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v9;
    struct s_144644100_32 *v2;
    uint64_t v5;
    struct s_144644100_33 *v6;
    void *v10, *v11;

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a2 >> 22 && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    return (void *)(v5 + v1 * v2->f0x8_32);
                }
            }
        }
    }
    if (a1 == 0x1ffff) {
        return NULL;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v7 = a1 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((a1 ^ v8) > 0x1ffff) {
        return NULL;
    }
    v9 = v6->f0x30_32;
    if ((v8 & v9) != v9) {
        return NULL;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
        return sub_144f92180(((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + 28), *(uint64_u *)(((char *)(v11)) + 32));
    }
    return NULL;
}

void sub_1446441d0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446441d0_32 *v2;
    void *v6;
    struct s_142dc3930_0 *v7;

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
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_142dc3930_0 *)sub_140d01e10(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_142dc3930(v7, __noarg, v5); return;
            }
        }
    }
    return;
}

int32_t sub_144644240(struct class_1466605f0 *a1)
{
    struct s_144644240_32 *v1;
    struct class_1463cbb20 *v2;
    struct s_144644240_33 *v3;

    v1 = (struct s_144644240_32 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x50_f32 >= 0.0f && (v1->f0x3a_8 & 2) == 0) {
        return 0;
    }
    v2 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf3)(v2, 0.0)   != 0) {
        v3 = (struct s_144644240_33 *)sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x5e0_32);
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x43_8 & 0x10) != 0), 0)) {
            return sub_14501bbd0(a1->f0x220_32, a1->f0x270_8);
        }
    }
    return 0;
}

uint64_t sub_1446442c0(void *a1)
{
    struct s_1446442c0_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_1446442c0_32 *)sub_144f12500(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 539) = *(uint8_t *)(((char *)((void *)v1)) + 539) | 2;
        }
    }
    return (uint64_t)v1;
}

void sub_1446442f0(struct class_1466605f0 *a1, struct s_1446442f0_1 *a2)
{
    uint8_t v1;
    int16_t v2, v3;

    if (a1->f0x498_16 == 0) {
        v1 = *(uint8_t *)&g_149e404d0 + 1;
        v2 = a2->f0xf8_32 << 4;
        *(uint8_t *)&g_149e404d0 = v1;
        v3 = v1 | v2;
        if (v3 != 0) {
            a1->f0x498_16 = v3;
        }
    }
    return;
}

void sub_144644330(struct class_1466605f0 *a1)
{
    uint8_t v1, v10, v11, v12, v14;
    struct s_144644330_32 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_144644330_34 *v5;
    void *v8, *v9;
    struct class_1466605f0 *v13;
    struct s_144644330_33 *v15;
    struct s_140330c10_0 *v16;
    uint8_t local_24[4];
    uint8_t local_20[11];

    v1 = a1->f0xa99_8;
    if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
        if ((a1->f0x450_8 & 1) != 0) {
            v2 = (struct s_144644330_32 *)a1->f0x5f0_64;
            if (v2 != NULL) {
                if ((v2->f0x3a_8 & 2) != 0) {
                    v3 = a1->f0x220_32;
                    v4 = (uint64_t)v3 & 0x1ffff;
                    if (v4 != 0x1ffff) {
                        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                        if (v5 != NULL) {
                            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                                v7 = v5->f0x30_32;
                                if ((v6 & v7) == v7) {
                                    v8 = (void *)v5->f0x0_64;
                                    if (v8 != NULL) {
                                        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                                        if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
                                            if ((uint8_t)sub_142058850(*(uint32_u *)(((char *)(v9)) + 156), 1, 1) == 0) {
                                                v10 = v1 | 0x10;
                                                a1->f0xa99_8 = v10;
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
    v11 = a1->f0xa98_8;
    v12 = v11;
    if ((v11 & 1) != 0) {
        return;
    }
    v13 = a1;
    for (;;) {
        v13 = (struct class_1466605f0 *)v13->f0x18_64;
        if (v13 == NULL) break;
        if ((v13->f0xd0_32 & 0x7ff) == 132) {
            if ((v13->f0x909_8 & 0x10) == 0) break;
            v14 = v11 | 1;
            a1->f0xa98_8 = v14;
            v12 = v14;
            break;
        }
    }
    if ((v12 & 1) != 0) {
        return;
    }
    v15 = (struct s_144644330_33 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    if (v15 != NULL) {
        v16 = (struct s_140330c10_0 *)sub_144da10f0(v15->f0x9c_32);
        if (v16 != NULL) {
            *(uint32_u *)&local_20[7] = 0;
            *(uint64_u *)local_20 = 0;
            if ((uint8_t)sub_140330c10(v16, ((struct s_14001b020_1 *)(local_20)), local_24) == 0) {
                a1->f0xa98_8 = (v12 & 0xfe) | ((*(uint8_t *)&local_20[10] >> 2) & 1);
            }
        }
    }
    return;
}

void sub_1446444c0(struct class_1466605f0 *a1)
{
    struct class_1466d1ac0 *v1;
    struct s_1446444c0_32 *v2, *v4;
    uint8_t v3, v5;

    v1 = (struct class_1466d1ac0 *)a1->f0x140_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466d1ac0 *)(v1))->vf8();
    }
    v2 = (struct s_1446444c0_32 *)a1->f0x5f0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0x3d_8;
    if ((v3 & 2) != 0) {
        sub_144647fa0(a1, 0);
        v4 = (struct s_1446444c0_32 *)a1->f0x5f0_64;
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x3d_8;
    } else {
        v5 = v3;
    }
    if ((v5 & 1) != 0) {
        sub_144647fa0(a1, 1); return;
    }
    return;
}

void sub_144644530(struct class_1466605f0 *a1, void *a2)
{
    struct s_144644530_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;
    uint128_t v6, v7, v8;
    uint8_t v9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[72];

    v1 = (struct s_144644530_32 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)((void *)v1)) + (uint64_t)v1->f0x180_32 * 320 + 432) == 0) {
        return;
    }
    v2 = v1->f0x660_8 != 0 ? (uint64_t)v1 + 1636 : 0;
    v3 = *(uint32_u *)v2;
    v4 = *(uint32_u *)(v2 + 12);
    v5 = ((uint64_t)(sub_1413a8340(a1->f0x220_32, a1->f0x270_8)));
    if (v5 == 0) {
        local_f8 = 0;
        v6 = 0;
    } else {
        local_d8 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_d8, &local_f8);
        v6 = local_f8;
    }
    local_e8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v7 = v_fsub32x4(v6, local_c8);
    v8 = local_f8;
    v9 = *(uint8_t *)(v2 + 4);
    *(ptr_u *)local_98 = a1;
    *(ptr_u *)&local_98[8] = a2;
    *(ptr_u *)local_b8 = local_98;
    *(uint8_t *)&local_98[16] = v9;
    *(ptr_u *)&local_b8[8] = (void *)sub_144647030;
    *(ptr_u *)&local_b8[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_98[32] = v8;
    *(uint128_t *)&local_98[48] = v7;
    *(uint32_u *)&local_98[64] = v3;
    *(uint32_u *)&local_98[68] = v4;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
    return;
}

void sub_144644670(struct class_1466605f0 *a1, struct s_144644670_1 *a2)
{
    uint32_t v1, v6, v9, v10, v16;
    struct s_144644670_33 *v2;
    uint64_t v3, v7, v8, v11, v12, v13, v14, v15, v17, v18, v21;
    struct s_144644670_35 *v4;
    struct s_14161db30_2 *v5;
    struct s_144644670_39 *v19;
    void *v20;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_60[32];

    if ((uint8_t)sub_144646ff0(a1) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144644670_33 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_140890620(v1)));
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)local_68 = 32;
    v4 = (struct s_144644670_35 *)sub_14189aa80(((struct s_140003730_35 *)(*(uint64_u *)(a1->f0x128_64 + 72))), a2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14161db30_2 *)sub_144f12500(a2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    sub_14161db30(((struct s_14020bf50_33 *)(v4)), ((struct s_140001550_33 *)(local_68)), v5, 1);
    v6 = *(uint32_u *)&local_68[4];
    if (v6 == 0) {
        return;
    }
    v7 = (uint64_t)local_60;
    v8 = v6;
    for (;;) {
        if (*(uint8_t *)v7 != 7) goto continue_144644730;
        v9 = (uint32_t)v7 - (uint32_t)(uint64_t)local_60;
        if (v9 == -1) {
            v10 = v6;
            break;
        }
        if ((uint8_t)sub_14300d720(a2->f0x9c_32) == 0) {
            v10 = v6;
            break;
        }
        v11 = (uint64_t)local_60 + v9;
        v12 = v11 + 1;
        memmove(((void *)(v11)), ((void *)(v12)), ((uint64_t)(local_60 + v6 - v12)));
        *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] - 1;
        *(uint32_u *)&local_78[8] = 0;
        *(uint64_u *)local_78 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_78[8] = 0;
        }
        *(uint32_u *)&local_78[12] = 0x1ffff;
        sub_14133e5b0(((void *)(v3)), 0xc9843c43, 2, ((uint64_t)(local_78)));
        v10 = *(uint32_u *)&local_68[4];
        break;
    continue_144644730:
        if (v8 == 1) {
            v10 = v6;
            break;
        }
        v7 = v7 + 1;
        v8 = v8 - 1;
    }
    if (v10 == 0) {
        a1->f0xa99_8 = a1->f0xa99_8 | 2;
        return;
    }
    v13 = v10;
    v14 = (uint64_t)local_60;
    v15 = v13;
    for (;;) {
        if (*(uint8_t *)v14 != 13) goto continue_144644805;
        v16 = (uint32_t)v14 - (uint32_t)(uint64_t)local_60;
        if (v16 == -1) break;
        if ((uint8_t)sub_14300d7b0(a2->f0x9c_32) == 0) break;
        v17 = (uint64_t)local_60 + v16;
        v18 = v17 + 1;
        memmove(((void *)(v17)), ((void *)(v18)), ((uint64_t)(local_60 + v13 - v18)));
        *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] - 1;
        *(uint32_u *)&local_78[8] = 0;
        *(uint64_u *)local_78 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_78[8] = 0;
        }
        *(uint32_u *)&local_78[12] = 0x1ffff;
        sub_14133e5b0(((void *)(v3)), 0xe4b1cf68, 2, ((uint64_t)(local_78)));
        if (*(uint32_u *)&local_68[4] != 0) break;
        a1->f0xa99_8 = a1->f0xa99_8 | 2;
        return;
    continue_144644805:
        if (v15 == 1) break;
        v14 = v14 + 1;
        v15 = v15 - 1;
    }
    v19 = (struct s_144644670_39 *)v2->f0x88_64;
    if (v19 == NULL) {
        a1->f0xa99_8 = a1->f0xa99_8 | 2;
        return;
    }
    v20 = (void *)v19->f0x20_64;
    if (v20 == NULL) {
        a1->f0xa99_8 = a1->f0xa99_8 | 2;
        return;
    }
    if (v4->f0x31_8 == 1) {
        if ((uint8_t)sub_1450e1330(v20, 223) != 0) {
            *(uint16_u *)local_78 = 8;
            v21 = (uint64_t)local_78;
            goto L_b38;
        }
    }
    if (v4->f0x32_8 != 1) {
        a1->f0xa99_8 = a1->f0xa99_8 | 2;
        return;
    }
    if ((uint8_t)sub_1450e1330(v20, 213) == 0) {
        if ((uint8_t)sub_1450e1330(v20, 156) == 0) {
            a1->f0xa99_8 = a1->f0xa99_8 | 2;
            return;
        }
    }
    *(uint16_u *)local_78 = 2;
    v21 = (uint64_t)local_78;
L_b38:
    sub_1437b2ea0(a2, ((void *)(v21)));
    a1->f0xa99_8 = a1->f0xa99_8 | 2;
    return;
}

void sub_144644950(struct class_1466605f0 *a1, struct s_144646dd0_1 *a2)
{
    struct s_144644950_32 *v1;

    v1 = (struct s_144644950_32 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        if ((v1->f0x3b_8 & 1) != 0) {
            sub_144646dd0(a1, a2, 0, 1); return;
        }
    }
    return;
}

uint64_t sub_144644970(struct class_1466605f0 *a1, void *a2)
{
    struct s_144644970_32 *v1;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = (struct s_144644970_32 *)a1->f0x5f0_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x3b_8 & 8) != 0), 1)) {
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_144646fe0;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = (struct s_144644970_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return (uint64_t)v1;
}

void sub_1446449d0(struct class_1466605f0 *a1, struct s_1446449d0_1 *a2)
{
    uint8_t v1, v25;
    struct s_1446449d0_32 *v2;
    uint32_t v3, v8, v16, v17, v19, v20;
    struct s_1446449d0_33 *v4;
    bool v5;
    struct s_1446449d0_34 *v6;
    struct s_1446449d0_35 *v7;
    uint16_t v9;
    struct s_1446449d0_36 *v10, *v12;
    uint64_t v11, v14, v26;
    int64_t v13;
    struct s_1446449d0_37 *v15;
    struct s_1446449d0_39 *v18;
    void *v21, *v22;
    struct s_141bd34a0_0 *v23;
    struct s_1446449d0_40 *v24;
    uint32_t local_34;

    v1 = a1->f0xa99_8;
    if ((v1 & 1) != 0) {
        return;
    }
    v2 = (struct s_1446449d0_32 *)a1->f0x5f0_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x3e_8 & 8) != 0) {
        if ((v2->f0x3b_8 & 2) == 0) {
            return;
        }
    } else if (!(v2->f0x50_f32 >= v2->f0x70_f32)) {
        return;
    }
    a1->f0xa99_8 = v1 | 1;
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144f47600(v3, 1, 0, 0) == 0) {
        return;
    }
    v4 = (struct s_1446449d0_33 *)sub_144eda700(v3);
    v5 = v4 == NULL;
    if (!v5) {
        if ((v4->f0x62b_8 & 0x40) != 0 || (v4->f0x633_8 & 0x40) != 0) {
            return;
        }
    }
    sub_14161e160(&local_34, v3);
    v6 = (struct s_1446449d0_34 *)sub_1404502a0(local_34);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1446449d0_35 *)v6->f0x8_64;
    if (v7 == NULL) {
        return;
    }
    if (v5) {
        v8 = 0;
    } else {
        v8 = v4->f0x10888_32;
    }
    v9 = v7->f0x18_16;
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_1446449d0_36 *)v7->f0x10_64;
    v11 = v9;
    v12 = v10;
    v13 = v9;
    do {
        v11 = v11 >> 1;
        v14 = v11 * 240;
        if (*(uint32_u *)(((char *)((void *)v12)) + v14) < v8) {
            v11 = ~v11 + v13;
            v12 = ((struct s_1446449d0_36 *)(((char *)((void *)v12)) + 240 + v14));
        }
        v13 = v11;
    } while (v13 > 0);
    if ((uint64_t)v12 == (uint64_t)v10 + (uint64_t)v9 * 240 || v12->f0x0_32 != v8) {
        return;
    }
    v15 = (struct s_1446449d0_37 *)sub_144f3f020(v3);
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v15->f0x30_64)), ((void *)(v15->f0x40_64)), 0x831e3be5))) + 8);
    if (__builtin_expect(!!(v16 == 0x1ffff), 1)) {
        return;
    }
    v17 = v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
    if (v18 == NULL) {
        return;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
        return;
    }
    v20 = v18->f0x30_32;
    if ((v19 & v20) != v20) {
        return;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 == NULL) {
        return;
    }
    v22 = ((char *)(v21)) + v17 * v18->f0x8_32;
    v23 = (struct s_141bd34a0_0 *)sub_144646f70(*(uint32_u *)(((char *)(v22)) + 156));
    if (v23 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        if ((uint8_t)sub_145226d60(v3) == 0) {
            if (v12->f0x6b_8 != 0) {
                return;
            }
            sub_1437b2af0(a2, ((struct s_1400016d0_33 *)(v22)), 1); return;
        }
    }
    v24 = (struct s_1446449d0_40 *)a1->f0x128_64;
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v26 = sub_1437add10(v24->f0x7c_32, (uint8_t)v24->f0xc8_32);
        if ((uint8_t)v26 != 0) {
            sub_141d0b690(v23, 1); return;
        }
        v25 = (v24->f0x7b_8 & 8) >> 3;
    }
    if (v25 != 0 || v12->f0x6b_8 != 0) {
        sub_141d0b690(v23, 1); return;
    }
    sub_141bd34a0(v23, 0, 1); return;
}

void sub_144644c60(struct class_1466605f0 *a1, struct s_144644c60_1 *a2)
{
    uint32_t v1, v9, v10, v11, v18;
    struct s_144644c60_32 *v2;
    uint8_t v3, v26, v27;
    struct s_144644c60_33 *v4;
    struct s_142d9cea0_0 *v5;
    bool v6, v17;
    struct s_144644c60_35 *v7;
    struct s_14161db30_2 *v8;
    struct s_144644c60_37 *v12;
    uint64_t v13, v22, v25;
    struct s_144644c60_38 *v14;
    struct s_144644c60_39 *v15;
    struct s_144644c60_36 *v16;
    struct s_144644c60_40 *v19;
    uint16_t v20;
    void *v21;
    struct s_144644c60_41 *v23;
    struct s_144644c60_42 *v24;
    uint8_t local_138[64];
    uint8_t local_f4[20];
    uint8_t local_dc[44];
    uint8_t local_b0[8];
    uint8_t local_88[48];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144644c60_32 *)sub_144eda700(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x13_8 & 2) >> 1;
    }
    v4 = (struct s_144644c60_33 *)a1->f0x128_64;
    if (v4 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144646d90(((struct s_1413a8250_32 *)(a1->f0x5f0_64)), a1->f0xa98_8, v3, 1) == 0), 0)) {
            return;
        }
    } else {
        if ((uint8_t)sub_144646d90(((struct s_1413a8250_32 *)(a1->f0x5f0_64)), a1->f0xa98_8, v3, !((v4->f0x78_32 >> 24) & 1)) == 0) {
            return;
        }
        if ((v4->f0xbc_8 & 0x10) == 0) goto L_b10;
    }
    v5 = (struct s_142d9cea0_0 *)sub_144fbf8e0(v1);
    if (v5 != NULL) {
        sub_142d9cea0(v5, 0, 0);
    }
L_b10:
    *(uint64_u *)local_b0 = 32;
    v6 = v3 == 0;
    if (v6) {
        v7 = (struct s_144644c60_35 *)sub_14189aa80(((struct s_140003730_35 *)(*(uint64_u *)(a1->f0x128_64 + 72))), a2);
    } else {
        v7 = (struct s_144644c60_35 *)sub_14162c060(((struct s_14162c060_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 152))), 0xb8f15484);
    }
    if (v7 != NULL) {
        v8 = (struct s_14161db30_2 *)sub_144f12500(a2->f0x9c_32);
        if (v8 != NULL) {
            sub_14161db30(((struct s_14020bf50_33 *)(v7)), ((struct s_140001550_33 *)(local_b0)), v8, 1);
            v9 = *(uint32_u *)&local_b0[4];
            *(uint64_u *)&local_dc[28] = v9;
            if (v9 != 0) {
                *(uint64_u *)local_dc = 3;
                v10 = (uint32_t)sub_14522cfb0(a2, local_88, 6);
                if (v10 != 0) {
                    *(ptr_u *)&local_dc[20] = v2;
                    v11 = a2->f0x9c_32;
                    v12 = (struct s_144644c60_37 *)sub_144f3e9a0(v11, 0, 0xffffffff);
                    *(uint64_u *)&local_f4[12] = 0;
                    *(uint64_u *)&local_138[48] = 0;
                    *(ptr_u *)&local_f4[4] = a2;
                    *(ptr_u *)&local_138[56] = v7;
                    *(uint64_u *)&local_dc[36] = v10;
                    *(ptr_u *)&local_138[40] = v12;
                    v13 = 0;
                    do {
                        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_138 + (v13 << 3) + 176)));
                        if (v14 == NULL) goto continue_b35;
                        v15 = (struct s_144644c60_39 *)sub_14038fb50(v14->f0x9c_32);
                        v16 = (struct s_144644c60_36 *)sub_1408fe800(v15->f0x40_32, v15->f0x58_8);
                        v17 = v16 == NULL;
                        if (v17) {
                            if (__builtin_expect(!!(v12 != NULL), 0)) {
                                v16 = (struct s_144644c60_36 *)sub_1458e3040(((void *)(v12->f0x138_64)), v12->f0x140_16, v14);
                                if ((uint8_t)(uint64_t)v16 != 0) {
                                    sub_14308b570(((struct s_14308b570_0 *)(v12)), local_f4);
                                    v18 = *(uint32_u *)local_f4;
                                    goto L_b23;
                                }
                            }
                            if (!(0.5f >= a1->f0xd4_f32)) goto continue_b35;
                            *(uint64_u *)&local_f4[12] = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
                            goto continue_b35;
                        }
                        if ((uint8_t)sub_14530eff0(v14, 3) == 0) goto continue_b35;
                        if ((v16->f0xb1_8 & 1) != 0) {
                            if ((uint8_t)sub_143030db0(a2, v14, ((struct s_14020bf50_33 *)(v7)), 1) != 0) goto continue_b35;
                            sub_14598fe20(((struct s_140001550_33 *)(local_dc)), ((struct class_1462e6510 *)(v14)));
                            goto continue_b35;
                        }
                        v18 = v16->f0x64_32;
                    L_b23:
                        if (v18 != 0) {
                            sub_1451c3a70();
                            v19 = (struct s_144644c60_40 *)sub_1403004d0(v18);
                            if (v19 != NULL) {
                                v20 = v19->f0x10_16;
                                v21 = (void *)v19->f0x8_64;
                                v22 = 0;
                                for (;;) {
                                    v23 = (struct s_144644c60_41 *)sub_1427ff7a0(v21, v20, *(uint32_u *)(g_146660540 + ((int64_t)*(int8_t *)(local_138 + v22 + 144) << 2)));
                                    if (v23 != NULL && (int8_t)v23->f0x1_8 > 0) break;
                                    v22 = v22 + 1;
                                    if (__builtin_expect(!!(*(uint64_u *)&local_dc[28] == v22), 1)) {
                                        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f4[4]));
                                        v7 = ((struct s_1402e5180_33 *)(*(ptr_u *)&local_138[56]));
                                        goto L_b30;
                                    }
                                }
                                v24 = (struct s_144644c60_42 *)sub_141314150(v14);
                                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f4[4]));
                                v7 = ((struct s_1402e5180_33 *)(*(ptr_u *)&local_138[56]));
                                v12 = ((struct s_14038fb80_32 *)(*(ptr_u *)&local_138[40]));
                                if (v24 != NULL && (v24->f0xc7_8 & 1) != 0) {
                                    if ((uint8_t)sub_143030db0(a2, v14, ((struct s_14020bf50_33 *)(v7)), 1) != 0) goto continue_b35;
                                }
                                sub_14598fe20(((struct s_140001550_33 *)(local_dc)), ((struct class_1462e6510 *)(v14)));
                                v25 = *(uint64_u *)&local_138[48];
                                v7 = ((struct s_1402e5180_33 *)(*(ptr_u *)&local_138[56]));
                                *(uint64_u *)&local_138[48] = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 | v17);
                                goto continue_b35;
                            }
                        }
                    L_b30:
                        v12 = ((struct s_14038fb80_32 *)(*(ptr_u *)&local_138[40]));
                    continue_b35:
                        v13 = v13 + 1;
                    } while (v13 != *(uint64_u *)&local_dc[36]);
                    v26 = v7->f0x33_8;
                    if ((*(uint8_t *)&local_138[48] & 1) != 0) {
                        sub_144646dd0(a1, a2, ((struct s_140001550_33 *)(local_dc)), v26);
                    }
                    v2 = ((struct s_144644c60_32 *)(*(ptr_u *)&local_dc[20]));
                    if (*(uint32_u *)&local_dc[4] != 0) {
                        v27 = (uint8_t)sub_1437b2960(a2, local_dc, v26);
                        a1->f0xa98_8 = (a1->f0xa98_8 & 0x7f) | (v27 << 7);
                        if (v6) {
                            return;
                        }
                        v2->f0x10_32 = (v2->f0x10_32 & 0xfdffffff) | ((uint32_t)(v27 ^ 1) << 25);
                        return;
                    }
                    if ((*(uint8_t *)&local_f4[12] & 1) != 0) {
                        return;
                    }
                }
            }
        }
    }
    a1->f0xa98_8 = a1->f0xa98_8 | 0x80;
    if (v6) {
        return;
    }
    v2->f0x13_8 = v2->f0x13_8 & 0xfd;
    return;
}

uint64_t sub_144645080(struct s_144645080_0 *a1, struct s_144645080_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint8_t v1, v2, v5, v12, v14, v18, v19;
    uint64_t v3, v8, v9, v11, v13, v15, v16, v17, v24, v27, v28, v29;
    struct s_144645080_33 *v4;
    uint32_t v6, v10;
    struct s_144645080_32 *v7;
    struct s_144645080_34 *v20;
    struct s_144645080_35 *v21;
    uint16_t v22;
    struct s_144645080_36 *v23, *v25;
    int64_t v26;
    uint8_t local_b9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[64];
    uint8_t local_60[32];

    local_a8 = (uint64_t)a1;
    local_b9 = a3 != 0;
    if (a1 == NULL) {
        local_b0 = 0;
        local_b8 = 0;
        if (a2 == NULL) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
            v4 = NULL;
            goto L_b12;
        }
        v5 = 0;
        v1 = 0;
    } else {
        v6 = a1->f0x9c_32;
        rsi = ((uint64_t)(sub_144eda700(v6)));
        v7 = (struct s_144645080_32 *)sub_144f12500(v6);
        *(uint64_u *)&local_a0[6] = 0;
        *(uint64_u *)local_a0 = 0;
        v8 = sub_1451d1cf0(v6, local_a0);
        v1 = ((*(uint8_t *)&local_a0[12] & 0x10) >> 4) & (uint8_t)v8;
        v9 = sub_144eda750(((struct s_140004b40_0 *)(v7->f0x1b0_64)), 3);
        v5 = v9 != 0;
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            if (v9 == 0) {
                local_b8 = (uint64_t)v7;
                local_b0 = rsi;
                v2 = 0;
                v3 = 0;
                v4 = NULL;
                goto L_b12;
            }
            v3 = 0;
            v4 = NULL;
            goto L_b10;
        }
        local_b8 = (uint64_t)v7;
        local_b0 = rsi;
    }
    v10 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_144eda700(v10)));
    v4 = (struct s_144645080_33 *)sub_144f12500(v10);
    *(uint64_u *)&local_a0[6] = 0;
    *(uint64_u *)local_a0 = 0;
    v11 = sub_1451d1cf0(v10, local_a0);
    v12 = *(uint8_t *)&local_a0[12];
    v13 = sub_144eda750(((struct s_140004b40_0 *)(v4->f0x1b0_64)), 3);
    if (v5 != 0) {
        rsi = local_b0;
        v7 = (struct s_144645080_32 *)local_b8;
    } else {
        if (v13 == 0) {
            v14 = (v12 & 0x10) >> 4;
            rsi = ((uint64_t)local_a0 & 0xffffffffffffff00) | v14;
            v2 = (uint8_t)v11 & v14;
            goto L_b12;
        }
        rsi = local_b0;
        v7 = (struct s_144645080_32 *)local_b8;
    }
L_b10:
    *(uint64_u *)local_60 = rsi;
    *(uint64_u *)&local_60[16] = v3;
    *(ptr_u *)&local_60[8] = v7;
    *(ptr_u *)local_a0 = local_60;
    *(ptr_u *)&local_a0[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_60[24] = v4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144646c80;
    v15 = (uint64_t)sub_140004380;
    v16 = (uint64_t)local_a0;
    goto L_b27;
L_b12:
    if (a3 == 0) {
        v17 = local_a8;
        v18 = local_b9;
        v19 = 0;
    } else {
        v17 = local_a8;
        sub_1437a2f90(local_a0, ((void *)(v17)), a2);
        v20 = (struct s_144645080_34 *)sub_1404502a0(*(uint32_u *)local_a0);
        if (__builtin_expect(!!(v20 == NULL), 0)) {
            v18 = local_b9;
            v19 = 0;
        } else {
            v21 = (struct s_144645080_35 *)v20->f0x8_64;
            v18 = local_b9;
            if (__builtin_expect(!!(v21 == NULL), 0)) {
                v19 = 0;
            } else {
                v22 = v21->f0x18_16;
                if (v22 == 0) {
                    v19 = 0;
                } else {
                    v23 = (struct s_144645080_36 *)v21->f0x10_64;
                    v24 = v22;
                    v25 = v23;
                    v26 = v22;
                    do {
                        v24 = v24 >> 1;
                        v27 = v24 * 240;
                        if (*(uint32_u *)(((char *)((void *)v25)) + v27) < a3) {
                            v24 = ~v24 + v26;
                            v25 = ((struct s_141a895a0_36 *)(((char *)((void *)v25)) + 240 + v27));
                        }
                        v26 = v24;
                    } while (v26 > 0);
                    if ((uint64_t)v25 == (uint64_t)v23 + (uint64_t)v22 * 240) {
                        v19 = 0;
                    } else if (v25->f0x0_32 != a3) {
                        v19 = 0;
                    } else {
                        v19 = v25->f0x50_8;
                    }
                }
            }
        }
    }
    v28 = local_b0;
    *(uint8_t *)local_a0 = v1;
    *(uint8_t *)&local_a0[1] = v2;
    *(uint64_u *)&local_a0[8] = v28;
    v29 = local_b8;
    *(ptr_u *)&local_a0[16] = a2;
    *(uint64_u *)&local_a0[32] = v17;
    *(uint64_u *)&local_a0[24] = v3;
    *(uint8_t *)&local_a0[40] = v18;
    *(uint8_t *)&local_a0[41] = v19;
    *(uint64_u *)&local_a0[48] = v29;
    *(ptr_u *)&local_a0[56] = v4;
    *(ptr_u *)local_60 = local_a0;
    *(ptr_u *)&local_60[8] = (void *)sub_144646cd0;
    *(ptr_u *)&local_60[16] = (void *)sub_14226c570;
    v15 = (uint64_t)sub_140004380;
    v16 = (uint64_t)local_60;
L_b27:
    *(uint64_u *)(v16 + 24) = v15;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(v16)))));
}

void sub_144645350(struct class_1466605f0 *a1, struct s_144645350_1 *a2)
{
    struct s_144645350_32 *v1, *v8;
    struct class_1463cbb20 *v2;
    struct class_14655f2f0 *v3;
    uint64_t v4, v12;
    struct s_144645350_33 *v5;
    void *v6, *v7;
    float v9, v10, v30, v31, v32, v33, v34, v35, v36;
    struct s_144645350_34 *v11, *v15, *v20;
    struct s_1416db100_0 *v13;
    struct s_144645350_35 *v14;
    uint128_t v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (struct s_144645350_32 *)a1->f0x5f0_64;
    v2 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v3 = (struct class_14655f2f0 *)v1->f0x410_64;
    v4 = v1->f0x180_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v2->vt->vf3)(v2)   == 0), 1)) {
        return;
    }
    v5 = (struct s_144645350_33 *)a1->f0x128_64;
    if ((v5 != NULL && (v5->f0x7b_8 & 1) != 0) || *(uint8_t *)&g_149e3f75c != 0) {
        return;
    }
    v6 = ((char *)((void *)v1)) + v4 * 320;
    v7 = ((char *)(v6)) + 660;
    if (0.0f >= *(float_u *)(((char *)(v6)) + 668)) {
        return;
    }
    v8 = (struct s_144645350_32 *)a1->f0x5f0_64;
    v9 = v8->f0x50_f32;
    if (*(float_u *)v7 > v9) {
        return;
    }
    v10 = *(float_u *)(((char *)(v6)) + 664);
    v11 = (struct s_144645350_34 *)a1->f0x138_64;
    if ((uint8_t)sub_140b2dff0(v11) != 0) {
        if (v9 >= v10) {
            v8->f0x4c_32 = v11->f0x4_32;
            *(uint8_t *)(((char *)((void *)v8)) + (uint64_t)v8->f0x180_32 * 320 + 656) = 0;
            a1->f0x138_64 = 0;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 144); return;
        }
        if (v11->f0x0_8 != 0) {
            return;
        }
    }
    v12 = sub_144646700(a1, v3, v10, ((struct class_1462e6510 *)(a2)));
    if ((uint8_t)sub_140b2dff0(((void *)(a1->f0x138_64))) == 0) {
        return;
    }
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    v13 = (struct s_1416db100_0 *)class_1462e6510__vf22((struct class_1462e6510 *)a2);
    sub_1416db100(v13, v3, __noarg, 0x8133de19, ((uint64_t)(local_c8)));
    v14 = (struct s_144645350_35 *)sub_144fa1050(a2->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_144645350_34 *)a1->f0x138_64;
    v16 = *(uint32_u *)&local_c8[48];
    v17 = *(uint32_u *)&local_c8[52];
    v18 = *(uint32_u *)&local_c8[56];
    v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)v15)) + 48), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v15)) + 32), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v15)) + 16), *(uint128_u *)(((char *)((void *)v15)) + 64))))), *(uint128_u *)(((char *)((void *)v15)) + 128));
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_140a8d6a0(v14->f0x8_64, 0x8133de19, ((struct s_140066da0_32 *)(local_88)));
    v20 = (struct s_144645350_34 *)a1->f0x138_64;
    v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v20)) + 128), *(uint128_u *)&local_88[48]);
    v22 = v_fmul32x4(v19, v19);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fmul32x4(v21, v21);
    v26 = rsqrtps(v24);
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = rsqrtps(v28);
    v30 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v24));
    v31 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28));
    if (v30 >= v31) {
        *(uint32_u *)(a1->f0x5f0_64 + 76) = v20->f0x4_32;
        v20->f0x0_8 = 1;
    } else {
        v32 = f32_max_x86(v30, v31);
        v33 = v32 - v30;
        if ((uint8_t)v12 == 0) {
            v32 = v20->f0x8_f32;
        } else {
            v20->f0x8_f32 = v32;
        }
        v34 = v20->f0x4_f32;
        v35 = f32_min_x86(0.85f, v34);
        v36 = (v35 - v34) * v33 / v32 + v34;
        *(uint32_u *)(a1->f0x5f0_64 + 76) = v_select32x4(insert128(0x3f59999a, (uint32_t)-(int32_t)(v36 < v35), 0, 32), insert128(0x3f59999a, as_u32(v35), 0, 32), (uint128_t)as_u32(f32_min_x86(v34, v36)));
    }
    return;
}

void sub_144645670(struct class_1466605f0 *a1)
{
    struct s_144645670_32 *v1;
    uint64_t v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_144645670_32 *)a1->f0x5f0_64;
    if ((uint8_t)sub_141b416a0(v1) == 0 || (a1->f0xa9e_8 & 0x10) != 0) {
        if (a1->f0xa90_8 == 0) {
            if (v1 == NULL) {
                return;
            }
            if (*(uint8_t *)(((char *)((void *)v1)) + (uint64_t)v1->f0x180_32 * 320 + 692) == 0) {
                return;
            }
        }
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)a1;
        *(ptr_u *)&local_30[8] = (void *)sub_144646680;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    } else {
        v2 = (uint64_t)v1->f0x180_32 * 320;
        if (*(uint8_t *)(((char *)((void *)v1)) + v2 + 692) != 0) {
            a1->f0xa90_8 = 1;
            a1->f0xa91_16 = *(uint16_u *)(((char *)((void *)v1)) + 400 + v2 + 293);
        }
    }
    return;
}

void sub_144645740(struct class_1466605f0 *a1)
{
    struct s_144645740_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    uint32_t v6;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50[20];
    uint8_t local_38[32];

    v1 = (struct s_144645740_32 *)a1->f0x5f0_64;
    if ((uint8_t)sub_141b416a0(v1) == 0 || (a1->f0xa9e_8 & 0x10) != 0) {
        v2 = a1->f0x10_64;
        if (v2 == 0) {
            return;
        }
        if (a1->f0xa80_8 != 0) {
            *(uint32_u *)&local_50[16] = a1->f0xa8c_32;
            v3 = a1->f0xa84_64;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_144646670;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            *(uint64_u *)&local_50[8] = v3;
            *(uint64_u *)local_50 = v2;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            a1->f0xa80_8 = 0;
            v1 = (struct s_144645740_32 *)a1->f0x5f0_64;
        }
        if (v1 != NULL) {
            v4 = (uint64_t)v1->f0x180_32 * 320;
            if (*(uint8_t *)(((char *)((void *)v1)) + v4 + 676) != 0) {
                v5 = (uint64_t)v1 + 400 + v4;
                v6 = *(uint32_u *)(v5 + 288);
                local_58 = v6;
                v7 = *(uint64_u *)(v5 + 280);
                *(uint64_u *)local_50 = v2;
                *(uint32_u *)&local_50[16] = v6;
                *(ptr_u *)local_38 = local_50;
                *(uint64_u *)&local_50[8] = v7;
                local_60 = v7;
                *(ptr_u *)&local_38[8] = (void *)sub_144646670;
                *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    } else {
        v8 = (uint64_t)v1->f0x180_32 * 320;
        if (*(uint8_t *)(((char *)((void *)v1)) + v8 + 676) != 0) {
            a1->f0xa80_8 = 1;
            v9 = (uint64_t)v1 + 400 + v8;
            a1->f0xa84_64 = *(uint64_u *)(v9 + 280);
            a1->f0xa8c_32 = *(uint32_u *)(v9 + 288);
        }
    }
    return;
}

uint64_t sub_1446458b0(struct class_1466605f0 *a1, struct s_1446458b0_1 *a2)
{
    struct s_1446458b0_32 *v1;
    struct s_1446458b0_33 *v2;
    uint8_t v3, v5;
    uint32_t v4, v12, v19, v20, v25, v28, v29, v34, v35, v36, v38, v40;
    struct s_1446458b0_34 *v6;
    bool v7, v42;
    uint64_t v8, v9, v15, v22, v26, v30, v31, v37, v39, v41;
    struct s_1446458b0_35 *v10;
    struct s_1406d3c30_1 *v11;
    struct s_1446458b0_36 *v13;
    struct s_1446458b0_37 *v14;
    struct class_146660100 *v16;
    struct class_1466605f0 *v17;
    uint16_t v18, v21;
    struct s_144f3ea40_0 *v23;
    struct s_1446458b0_40 *v24;
    struct s_1446458b0_41 *v27;
    struct s_1446458b0_42 *v32;
    struct s_1446458b0_43 *v33;
    uint64_t local_88;
    uint8_t local_80[24];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_1446458b0_32 *)sub_145e6aab0(((struct s_140cacd20_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    a1->f0xa9f_8 = a1->f0xa9f_8 & 0xdf;
    v2 = (struct s_1446458b0_33 *)sub_144eda700(a2->f0x9c_32);
    if (!(v2 == NULL || (v2->f0x14_8 & 0x10) == 0)) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    v4 = v1->f0x9c_32;
    v5 = (uint8_t)sub_14506d5a0(v4) & v3;
    v6 = (struct s_1446458b0_34 *)sub_144fa1860(v4);
    if (v6 == NULL) {
        if (v5 == 0) {
            return 0;
        }
    } else {
        v7 = (v6->f0xe40_8 & 0xa) == 0;
        v8 = sub_140643ac0(v1, 1, 1, 0);
        v9 = sub_140643a60(v1, 1);
        if ((uint8_t)v8 != 0 || (uint8_t)v9 != 0) {
            return 0;
        }
        if ((v7 & v5) == 0) {
            return 0;
        }
    }
    v10 = (struct s_1446458b0_35 *)a1->f0x128_64;
    if (v10 == NULL) {
        return 0;
    }
    if (v10->f0x30_64 == 0) {
        return 0;
    }
    v11 = (struct s_1406d3c30_1 *)a1->f0x10_64;
    if ((uint8_t)sub_1406d3c30(((struct s_1400016d0_33 *)(sub_1413a8320(a1->f0x220_32, a1->f0x270_8))), v11, ((struct s_1400016d0_33 *)(v10))) == 0) {
        return 0;
    }
    v12 = v1->f0x9c_32;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x128_64 + 48)));
    v14 = (struct s_1446458b0_37 *)sub_144da10f0(v12);
    v15 = ((uint64_t)(sub_144eda700(v12)));
    if (__builtin_expect(!!(((v14 == NULL) | (v13 == NULL)) != 0), 0)) {
        return (uint64_t)v13;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v12))) + 98) = 1;
    v16 = (struct class_146660100 *)sub_1446460a0(a1, v1, v13, a1->f0x498_16);
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        return 0;
    }
    v16->f0x5b0_32 = *(uint32_u *)(((char *)(sub_144eda700(a2->f0x9c_32))) + 0x10888);
    v16->f0x130_64 = v16->f0x130_64 | 0x400004000000;
    v17 = a1;
    for (;;) {
        v17 = (struct class_1466605f0 *)v17->f0x18_64;
        if (v17 == NULL) {
            v18 = 0;
            break;
        }
        if ((v17->f0xd0_32 & 0x7ff) == 132) {
            v18 = v17->f0x880_16;
            break;
        }
    }
    v16->f0xa74_16 = v18;
    local_88 = (uint64_t)a1;
    if (__builtin_expect(!!((uint8_t)sub_144646400(a1, 366) != 0), 0)) {
        v19 = 5;
    } else {
        v20 = v13->f0x78_32;
        if ((v20 >> 9) & 1) {
            if ((uint8_t)sub_144646400(a1, 348) != 0) {
                v19 = 5;
                goto L_b48;
            }
        }
        v21 = v13->f0x7c_32;
        if (((uint8_t)v21 & 0x40) != 0) {
            *(ptr_u *)local_80 = a2;
            *(ptr_u *)&local_80[8] = v14;
            *(ptr_u *)&local_80[16] = a1;
            if ((uint8_t)sub_1446464c0(a1, 133, ((uint64_t)(local_80)), ((fn_t)(sub_144646460))) != 0) {
                v19 = 5;
            } else if ((uint8_t)sub_144646400(a1, 137) != 0) {
                v19 = 5;
            } else if ((uint8_t)sub_144646400(a1, 366) == 0) {
                v22 = sub_1446464c0(a1, 160, ((uint64_t)(&local_88)), ((fn_t)(sub_144646510)));
                v19 = (uint64_t)(uint8_t)v22 * 5;
            } else {
                v19 = 5;
            }
        } else if ((v21 >> 12) & 1) {
            v23 = (struct s_144f3ea40_0 *)v14->f0x650_64;
            v24 = (struct s_1446458b0_40 *)sub_142db6350(v23);
            if (v24 != NULL) {
                v25 = v24->f0x838_32;
                if (v25 == 0x1ffff) {
                    v26 = 0;
                } else {
                    v27 = ((struct s_1446458b0_41 *)(*(ptr_u *)&g_14abb6918));
                    v28 = v25 & 0x1ffff;
                    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                    if ((~v29 & v27->f0x30_32) != 0) {
                        v26 = 0;
                    } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                        v26 = 0;
                    } else {
                        v26 = v28 * v27->f0x8_32 + v27->f0x0_64;
                    }
                }
                if (v26 == (uint64_t)a2 && (v20 & 0x2000000) != 0) {
                    v19 = 5;
                    goto L_b48;
                }
            }
            if (sub_141aadbe0(v23) != 0) {
                v19 = 5;
            } else {
                v30 = sub_1446464c0(a1, 160, ((uint64_t)(&local_88)), ((fn_t)(sub_144646510)));
                v19 = (uint64_t)(uint8_t)v30 * 5;
            }
        } else {
            if ((v20 >> 25) & 1) {
                if ((uint8_t)sub_1446464c0(a1, 132, ((uint64_t)(&local_88)), ((fn_t)(sub_144646510))) != 0) {
                    v19 = 5;
                    goto L_b48;
                }
            }
            v31 = sub_144646400(a1, 137);
            v19 = (uint64_t)(uint8_t)v31 * 5;
        }
    }
L_b48:
    v32 = (struct s_1446458b0_42 *)sub_140871a00();
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        sub_145ca3af0(((struct s_1403315c0_1 *)(local_80)));
        ((struct class_146216120 *)((struct class_146216120 *)v32))->ctor(v19, ((struct s_1400016d0_33 *)(v16)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 442, ((uint64_t)(local_80)), 0, 0, 0);
        VCALL(v32, 140)(v32, a2);
        sub_140871790(v1->f0x9c_32, v32);
    } else {
        sub_140439b40(v16);
        v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v34 = ((uint64_t)v16 - v33->f0x0_64) / v33->f0x8_32;
        v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
        v37 = v33->f0x20_64;
        v38 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
        v39 = v36 & 0x1ffff;
        v40 = v36 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v33->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
            v41 = atomic_cas64((uint64_t)&v33->f0x20_64, v37, ((v37 & 0xffffffff00000000) | v39) + 0x100000000);
            v42 = v37 == v41;
            if (v37 != v41) {
                v37 = v42 ? v37 : v41;
            } else {
                break;
            }
        }
        if (v33->f0x18_64 != 0) {
            sub_140189080(v33, v16);
        }
    }
    sub_144646550(a1, v15);
    return (uint64_t)v13;
}

void sub_144645d70(struct class_1466605f0 *a1, uint64_t a2, struct s_144645d70_2 *a3)
{
    struct s_144645d70_32 *v1;
    struct s_1414d43f0_0 *v2;
    uint32_t v3;
    uint64_t v4, v12;
    void *v5;
    uint128_t v6, v7, v8, v9, v10;
    float v11;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = (struct s_144645d70_32 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    if (v1 == NULL) {
        return;
    }
    if (a2 != 0) {
        v2 = (struct s_1414d43f0_0 *)sub_144fbf8e0(a3->f0x9c_32);
        if (v2 != NULL) {
            sub_1414d43f0(v2);
        }
    }
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144eda700(v3)));
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 1579) & 4) == 0 && (*(uint8_t *)(v4 + 1587) & 4) == 0) {
            v5 = (void *)a1->f0x128_64;
            if (v5 == NULL || *(int8_t *)(((char *)(v5)) + 182) >= 0) {
                if ((uint8_t)sub_144e52850(v3) == 0) {
                    if ((uint8_t)sub_1401e7170(v1, 0) == 0) {
                        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_98, local_b8);
                        local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                        sub_144dc3790(&local_a8, &local_88);
                        v6 = sub_140440d80(v1);
                        v7 = *(uint128_t *)local_b8;
                        v8 = local_88;
                        v9 = v_fsub32x4(v8, v7);
                        v10 = atan2f(as_f32((uint32_t)v7) - as_f32((uint32_t)v8), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
                        v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v6);
                        if (1.5707964f > as_f32((uint32_t)(v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v10, as_u32(v11 + -6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            *(ptr_u *)local_68 = local_78;
                            *(ptr_u *)&local_68[8] = (void *)sub_144645fa0;
                            *(ptr_u *)local_78 = a3;
                            *(ptr_u *)&local_78[8] = v1;
                            *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                        }
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)(a1->f0x128_64 + 181) & 2) != 0) {
        v12 = sub_142b83e30(v1);
        *(ptr_u *)local_b8 = v1;
        *(ptr_u *)local_68 = local_b8;
        *(ptr_u *)&local_68[8] = (void *)sub_144646050;
        *(uint8_t *)&local_b8[8] = v12;
        *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    }
    return;
}

uint64_t sub_144645fa0(struct s_144645fa0_0 *a1)
{
    uint32_t local_42c;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    local_42c = 0xffffffff;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0x70f9c66a;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 87, 1500, ((uint64_t)(local_428)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_42c, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    return sub_1452a2430(local_2a0);
}

struct s_144646050_16 *sub_144646050(struct s_144646050_0 *a1)
{
    struct s_144646050_16 *v1;

    v1 = (struct s_144646050_16 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    v1->f0xe40_64 = (v1->f0xe40_64 & 0xf7ffffffffffffff) | (-(uint64_t)a1->f0x8_8 & 0x800000000000000);
    return v1;
}

struct class_146660100 *sub_1446460a0(struct class_1466605f0 *a1, struct s_145c32f60_0 *a2, struct s_140a410b0_1 *a3, uint16_t a4)
{
    struct s_140a51600_1 *v1;
    struct s_1446460a0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v19;
    bool v7;
    uint32_t v8, v13, v16;
    void *v10;
    struct class_146660100 *v11;
    v256_t v12;
    struct s_1446460a0_33 *v15;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1452e2b10_0 *v20;
    uint8_t local_248[64];
    uint8_t local_208[74];
    uint8_t local_1b8[269];
    uint8_t local_98[48];
    uint8_t local_68[31];

    v1 = (struct s_140a51600_1 *)a1->f0x10_64;
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_1466e4b68;
    *(v256_u *)&local_1b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[96] = 0x1ffff;
    *(uint128_u *)&local_1b8[100] = 0;
    *(uint128_u *)&local_1b8[112] = 0;
    *(uint32_u *)&local_1b8[128] = 0xffffff;
    *(uint8_t *)&local_1b8[268] = 0;
    *(uint128_u *)&local_1b8[136] = 0;
    *(uint32_u *)&local_1b8[152] = 0;
    *(uint128_t *)&local_1b8[160] = 0;
    *(uint8_t *)&local_1b8[176] = 0;
    *(uint128_u *)&local_1b8[184] = 0;
    *(uint8_t *)&local_1b8[200] = 0;
    *(uint32_u *)&local_1b8[224] = 0;
    *(uint128_t *)&local_1b8[208] = 0;
    *(uint128_t *)&local_1b8[240] = 0;
    *(uint64_u *)&local_1b8[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_1b8)));
    sub_140a51600(((struct class_1466e4b68 *)(local_1b8)), v1);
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
            v11 = ((struct class_146660100 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146660100 *)(v11))->ctor(((struct s_1400028d0_0 *)(local_1b8)));
            *(uint128_t *)local_248 = 0;
            *(uint64_u *)&local_248[16] = 0;
            *(uint64_u *)&local_248[24] = 0x3f80000000000000;
            *(uint128_t *)&local_248[32] = 0;
            *(uint64_u *)&local_248[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_248[56] = 0x3f8000003f800000;
            *(uint128_t *)local_208 = 0;
            *(uint32_u *)&local_208[16] = 0x1ffff;
            *(uint64_u *)&local_208[20] = 0;
            *(uint16_u *)&local_208[28] = 255;
            *(uint8_t *)&local_208[30] = 0;
            *(uint64_u *)&local_208[32] = 0x1ffff00000000;
            *(uint64_u *)&local_208[40] = 0x1ffff;
            *(uint32_u *)&local_208[48] = 0;
            *(uint64_u *)&local_208[56] = 0x1ffff00000000;
            *(uint64_u *)&local_208[64] = 0;
            sub_140a0ac80(((struct s_140a0ac80_0 *)(local_248)));
            sub_140a410b0(local_248, a3);
            *(uint32_u *)&local_208[32] = a1->f0x500_32;
            *(uint16_u *)&local_208[72] = a4;
            sub_141302cd0(((struct s_140a0ad50_0 *)(local_98)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 816)));
            v12 = *(v256_u *)&local_98[16];
            *(v256_u *)&local_248[16] = *(v256_u *)local_98;
            *(v256_u *)&local_248[32] = v12;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_208)), ((struct s_142b7ddb0_1 *)(local_68)));
            v13 = *(uint32_u *)&local_68[27];
            *(uint32_u *)&local_208[24] = *(uint32_u *)&local_68[24];
            *(uint32_u *)&local_208[27] = v13;
            v14 = sub_145c32f60(a2);
            sub_145c32e00(((struct s_1437afee0_1 *)(v11)), a2, ((struct s_143442c10_32 *)(local_248)), ((struct s_1400028d0_0 *)(local_1b8)), 1, v14);
            v15 = (struct s_1446460a0_33 *)a1->f0x5f0_64;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = v15->f0x60_32;
            }
            *(uint32_u *)(((char *)((void *)v11)) + 2280) = v16;
            *(uint32_u *)(((char *)((void *)v11)) + 2284) = v15->f0x64_32;
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[8]));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, &local_248[8]);
            }
            *(uint64_u *)&local_248[8] = 0;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_248));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, local_248);
            }
            *(ptr_u *)local_1b8 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_1b8[252] = 0;
            v19 = *(uint64_u *)&local_1b8[256];
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)&local_1b8[248] = 0;
            *(uint64_u *)&local_1b8[256] = 0;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[240]));
            if (v20 != NULL) {
                sub_1452e2b10(v20, *(uint16_u *)&local_1b8[232]);
            }
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t sub_144646400(struct class_1466605f0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144646400_33 *v2;
    struct s_144646400_34 *v3;
    uint16_t v4;

    v1 = *(uint32_u *)(((char *)(sub_1446465c0(a1))) + 156);
    v2 = (struct s_144646400_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_144646400_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), a2);
        if (v3 != NULL) {
            v4 = v3->f0xd1_16;
            return (a2 == 132) | (((uint32_t)v4 & 0x3c0) == 0);
        }
    }
    return 0;
}

uint64_t sub_144646460(struct s_144646460_0 *a1, uint32_t a2)
{
    struct s_14466ede0_0 *v1;
    struct s_144646460_33 *v2;
    struct s_1419fa310_1 *v3;
    uint64_t v4;

    v1 = (struct s_14466ede0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140330a90(((struct s_140330c10_0 *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)))), v1) != 0), 0)) {
        v2 = (struct s_144646460_33 *)a1->f0x10_64;
        v3 = (struct s_1419fa310_1 *)sub_145e6aab0(v2);
        v4 = sub_1419fa310(((struct s_1400016d0_33 *)(v2->f0x10_64)), v3, 1, 1, a2);
    } else {
        v4 = 0;
    }
    return v4;
}

uint64_t sub_1446464c0(struct class_1466605f0 *a1, uint32_t a2, uint64_t a3, fn_t a4)
{
    if (__builtin_expect(!!((uint8_t)sub_144646400(a1, a2) == 0), 1)) {
        return 0;
    }
    if (a3 == 0) {
        return a4(a2);
    }
    return a4(a3, a2);
}

uint64_t sub_144646510(void *a1, uint32_t a2)
{
    struct s_144646510_32 *v1;
    struct s_1419fa310_1 *v2;

    v1 = ((struct s_140cacd20_0 *)(*(ptr_u *)a1));
    v2 = (struct s_1419fa310_1 *)sub_145e6aab0(v1);
    return sub_1419fa310(((struct s_1400016d0_33 *)(v1->f0x10_64)), v2, 1, 1, a2);
}

void sub_144646550(struct class_1466605f0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    a1->f0xa9f_8 = a1->f0xa9f_8 | 0x20;
    if (a2 != 0) {
        local_28 = a2;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1446465b0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

struct s_1446465b0_16 *sub_1446465b0(void *a1)
{
    struct s_1446465b0_16 *v1;

    v1 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
    v1->f0x14_32 = v1->f0x14_32 | 0x10;
    return v1;
}

void *sub_1446465c0(struct class_1466605f0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_1446465c0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0x6d0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v1, a1->f0x720_8) == 0), 1)) {
        return sub_14185d330(a1->f0x220_32, a1->f0x270_8);
    }
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_14185d330(a1->f0x220_32, a1->f0x270_8);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return sub_14185d330(a1->f0x220_32, a1->f0x270_8);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_14185d330(a1->f0x220_32, a1->f0x270_8);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v2 * v3->f0x8_32;
            if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                return v7;
            }
        }
    }
    return sub_14185d330(a1->f0x220_32, a1->f0x270_8);
}

void sub_144646670(void *a1)
{
    sub_1437b3ad0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), ((struct s_1437b3ad0_1 *)(((char *)(a1)) + 8))); return;
}

void sub_144646680(void *a1)
{
    struct s_144646680_32 *v1;
    struct s_1437b2ea0_0 *v2;
    struct s_144646680_33 *v3;
    uint64_t v4;

    v1 = ((struct s_144646680_32 *)(*(ptr_u *)a1));
    v2 = (struct s_1437b2ea0_0 *)v1->f0x10_64;
    if (v1->f0xa90_8 != 0) {
        sub_1437b2ea0(v2, ((char *)((void *)v1)) + 2705);
        v1->f0xa90_8 = 0;
    }
    v3 = (struct s_144646680_33 *)v1->f0x5f0_64;
    if (v3 != NULL) {
        v4 = (uint64_t)v3->f0x180_32 * 320;
        if (*(uint8_t *)(((char *)((void *)v3)) + v4 + 692) != 0) {
            sub_1437b2ea0(v2, ((char *)((void *)v3)) + 400 + v4 + 293); return;
        }
    }
    return;
}

int8_t sub_144646700(struct class_1466605f0 *a1, struct class_14655f2f0 *a2, uint128_t a3, struct class_1462e6510 *a4)
{
    uint64_t v1, v2, v66;
    struct s_144646700_32 *v3, *v8, *v36, *v53, *v68;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    struct class_1463cbb20 *v17;
    struct s_144fde660_0 *v18;
    struct s_1416db100_0 *v67;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a1->f0x138_64;
    v2 = sub_140b2dff0(((void *)(v1)));
    if ((uint8_t)v2 != 0) {
        return (uint8_t)v2 ^ 1;
    }
    v3 = (struct s_144646700_32 *)sub_144f97130(144);
    if (v3 != NULL) {
        v3->f0x0_8 = 0;
        v3->f0x4_64 = 0x3f800000;
        *(uint64_u *)&v3->f0x10_32 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v3)) + 24) = 0;
        *(uint64_u *)&v3->f0x20_32 = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v3)) + 40) = 0;
        *(uint64_u *)&v3->f0x30_32 = 0;
        *(uint64_u *)(((char *)((void *)v3)) + 56) = 0x3f800000;
        *(uint128_t *)&v3->f0x40_32 = 0;
        *(uint64_u *)&v3->f0x50_32 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v3)) + 88) = 0;
        *(uint64_u *)&v3->f0x60_32 = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v3)) + 104) = 0;
        *(uint64_u *)&v3->f0x70_32 = 0;
        *(uint64_u *)(((char *)((void *)v3)) + 120) = 0x3f800000;
        *(uint128_t *)&v3->f0x80_32 = 0;
    }
    a1->f0x138_64 = (uint64_t)v3;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
        v3 = (struct s_144646700_32 *)a1->f0x138_64;
    }
    v3->f0x4_32 = *(uint32_u *)(a1->f0x5f0_64 + 100);
    if ((uint8_t)sub_140825740(((struct s_140014650_34 *)(a2->f0x48_64))) == 0) {
        sub_140e57ce0(local_f8, a2);
        sub_141b94330(&local_108, a2, __noarg, 1);
        v4 = *(uint128_t *)local_f8;
        v5 = *(uint32_u *)&local_f8[12];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = local_108;
        v8 = (struct s_144646700_32 *)a1->f0x138_64;
        v9 = v_fadd32x4(v4, v4);
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v6));
        v15 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v10, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)&v8->f0x10_32 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&v8->f0x20_32 = v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&v8->f0x30_32 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&v8->f0x40_32 = v7;
    } else {
        sub_141b93fe0(a2, ((void *)(a1->f0x138_64 + 16)));
    }
    v17 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v18 = (struct s_144fde660_0 *)v17->vt->vf22(v17);
    sub_144fde390(v18, local_f8, 0);
    v19 = *(uint128_t *)local_f8;
    v20 = *(uint32_u *)&local_f8[12];
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint128_t *)&local_f8[16];
    v23 = *(uint128_t *)&local_f8[32];
    v24 = v_fadd32x4(v19, v19);
    v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v21));
    v30 = v_fmuladd32x4(v_fneg32x4(v21), v28, v_fmul32x4(v25, v24));
    v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v32 = v_fmul32x4(v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v23);
    v33 = v_fmul32x4(v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3), v23);
    v34 = v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3), v23);
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_f8[20] = 0x3f800000;
    *(uint32_u *)&local_f8[40] = 0x3f800000;
    sub_140e569f0(a2, 0.0, a3, local_f8, 1);
    v36 = (struct s_144646700_32 *)a1->f0x138_64;
    v37 = *(uint32_u *)local_f8;
    v38 = *(uint32_u *)&local_f8[4];
    v39 = *(uint32_u *)&local_f8[8];
    v40 = *(uint32_u *)&local_f8[24];
    v41 = *(uint32_u *)&local_f8[40];
    v42 = *(uint32_u *)&local_f8[56];
    v43 = *(uint128_t *)&v36->f0x10_32;
    v44 = *(uint128_t *)&v36->f0x20_32;
    v45 = *(uint128_t *)&v36->f0x30_32;
    v46 = *(uint32_u *)&local_f8[16];
    v47 = *(uint32_u *)&local_f8[20];
    v48 = *(uint32_u *)&local_f8[32];
    v49 = *(uint32_u *)&local_f8[36];
    v50 = *(uint32_u *)&local_f8[48];
    v51 = v_fmuladd32x4(v43, v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)&v36->f0x40_32);
    v52 = *(uint32_u *)&local_f8[52];
    *(uint128_t *)&v36->f0x10_32 = v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    *(uint128_t *)&v36->f0x20_32 = v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    *(uint128_t *)&v36->f0x30_32 = v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    *(uint128_t *)&v36->f0x40_32 = v_fmuladd32x4(v45, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v51));
    v53 = (struct s_144646700_32 *)a1->f0x138_64;
    v54 = v53->f0x10_32;
    v55 = v53->f0x14_32;
    v56 = v53->f0x18_32;
    v57 = v53->f0x34_32;
    v58 = v53->f0x38_32;
    v59 = v53->f0x40_32;
    v60 = v53->f0x28_32;
    v61 = v53->f0x20_32;
    v62 = v53->f0x24_32;
    v63 = v53->f0x30_32;
    v64 = v53->f0x48_32;
    v65 = v53->f0x44_32;
    *(uint128_t *)&v53->f0x10_32 = v_fmuladd32x4(v32, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
    *(uint128_t *)&v53->f0x20_32 = v_fmuladd32x4(v32, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    *(uint128_t *)&v53->f0x30_32 = v_fmuladd32x4(v32, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
    *(uint128_t *)&v53->f0x40_32 = v_fmuladd32x4(v32, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v22))));
    v66 = a1->f0x138_64 + 80;
    v67 = (struct s_1416db100_0 *)class_1462e6510__vf22(a4);
    sub_1416db100(v67, a2, __noarg, 0x8133de19, v66);
    v68 = (struct s_144646700_32 *)a1->f0x138_64;
    v69 = *(uint128_t *)&v68->f0x10_32;
    v70 = v68->f0x50_32;
    v71 = *(uint128_t *)&v68->f0x20_32;
    v72 = v68->f0x54_32;
    v73 = *(uint128_t *)&v68->f0x30_32;
    v74 = v68->f0x58_32;
    v75 = v68->f0x74_32;
    v76 = v68->f0x78_32;
    v77 = v68->f0x80_32;
    v78 = v68->f0x68_32;
    v79 = v_fmuladd32x4(v69, v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)&v68->f0x40_32);
    v80 = v68->f0x60_32;
    v81 = v68->f0x64_32;
    v82 = v68->f0x70_32;
    v83 = v68->f0x88_32;
    v84 = v68->f0x84_32;
    *(uint128_t *)&v68->f0x50_32 = v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    *(uint128_t *)&v68->f0x60_32 = v_fmuladd32x4(v73, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    *(uint128_t *)&v68->f0x70_32 = v_fmuladd32x4(v73, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
    *(uint128_t *)&v68->f0x80_32 = v_fmuladd32x4(v73, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v79));
    return (uint8_t)(uint64_t)(uint32_t)v2 ^ 1;
}

void sub_144646c80(struct s_144646c80_0 *a1)
{
    struct s_1417ebe30_0 *v1;
    struct s_1417ebe30_0 *v2;

    v1 = (struct s_1417ebe30_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1417ebe30(v1, 0, 0);
        ((struct class_14651e490 *)((struct class_14651e490 *)a1->f0x8_64))->vf35(255);
    }
    v2 = (struct s_1417ebe30_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    sub_1417ebe30(v2, 0, 0);
    ((struct class_14651e490 *)((struct class_14651e490 *)a1->f0x18_64))->vf35(255); return;
}

void sub_144646cd0(struct s_144646cd0_0 *a1)
{
    uint64_t rdx;
    uint8_t v1;
    uint64_t v2, v5, v6, v10, v11;
    struct s_1417ebe30_0 *v3, *v7;
    struct s_1417ebe30_0 *v4, *v8, *v9;
    struct class_14651e490 *v12;
    struct class_14651e490 *v13;

    v1 = a1->f0x0_8;
    v2 = (rdx & 0xffffffffffffff00) | v1;
    if (v1 != a1->f0x1_8) {
        v3 = (struct s_1417ebe30_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            sub_1417ebe30(v3, v1, a1->f0x10_64);
            v2 = __clobbered_rdx;
        }
        v4 = (struct s_1417ebe30_0 *)a1->f0x18_64;
        if (v4 != NULL) {
            v6 = a1->f0x20_64;
            v5 = (v2 & 0xffffffffffffff00) | a1->f0x1_8;
            sub_1417ebe30(v4, v5, v6);
        }
    } else {
        v7 = (struct s_1417ebe30_0 *)a1->f0x8_64;
        if (a1->f0x28_8 != 1) {
            if (v7 != NULL) {
                sub_1417ebdf0(v7, ((struct class_14651e490 *)(a1->f0x30_64)));
            }
            v8 = (struct s_1417ebe30_0 *)a1->f0x18_64;
            if (v8 != NULL) {
                sub_1417ebdf0(v8, ((struct class_14651e490 *)(a1->f0x38_64)));
            }
        } else {
            if (v7 != NULL) {
                sub_1417ebe30(v7, a1->f0x29_8, a1->f0x10_64);
                v2 = __clobbered_rdx;
            }
            v9 = (struct s_1417ebe30_0 *)a1->f0x18_64;
            if (v9 != NULL) {
                v10 = (v2 & 0xffffffffffffff00) | (a1->f0x29_8 ^ 1);
                v11 = a1->f0x20_64;
                sub_1417ebe30(v9, v10, v11);
            }
        }
    }
    v12 = (struct class_14651e490 *)a1->f0x38_64;
    if (v12 != NULL) {
        ((struct class_14651e490 *)(v12))->vf35(255);
    }
    v13 = (struct class_14651e490 *)a1->f0x30_64;
    if (v13 == NULL) {
        return;
    }
    ((struct class_14651e490 *)(v13))->vf35(255); return;
}

int8_t sub_144646d90(struct s_144646d90_0 *a1, int8_t a2, uint8_t a3, uint8_t a4)
{
    if (a4 != 0) {
        return (a2 > -1) | a3;
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x3e_8 & 8) != 0) {
        if ((a1->f0x3b_8 & 4) != 0) {
            return (a2 > -1) | a3;
        }
    } else if (a1->f0x50_f32 >= a1->f0x70_f32) {
        return (a2 > -1) | a3;
    }
    return 0;
}

void sub_144646dd0(struct class_1466605f0 *a1, struct s_144646dd0_1 *a2, struct s_144646dd0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v7, v11, v15, v16;
    struct s_144646dd0_32 *v3;
    uint8_t v4;
    uint64_t v5, v6, v9, v12, v13;
    void *v8, *v10, *v17;
    struct s_144646dd0_33 *v14;
    uint8_t local_41;

    if ((a1->f0xa98_8 & 0x40) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = a4;
    v3 = (struct s_144646dd0_32 *)sub_140d6b730(v1, 0, 0);
    if (v3 == NULL) {
        a1->f0xa98_8 = a1->f0xa98_8 | 0x40;
        return;
    }
    if ((uint8_t)sub_145440dc0(v1) == 0) {
        v4 = 1;
    } else {
        v5 = sub_1452fec40(v3->f0xd0_32, ((struct class_146628a10 *)(v3->f0x1e0_64)), 0);
        v4 = (uint8_t)v5 ^ 1;
    }
    local_41 = v4;
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v6 = ((uint64_t)(sub_140a09cc0(((void *)(v3->f0x138_64)), v3->f0x140_16)));
        if (v6 != 0) {
            v7 = a3->f0x4_32;
            if (v7 != 0) {
                v8 = ((char *)((void *)a3)) + 8;
                v9 = 0;
                do {
                    v10 = ((char *)(v8)) + (v9 << 2);
                    v11 = *(uint32_u *)v10;
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 == 0x1ffff) {
                        v13 = 0;
                    } else {
                        v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                        if (v14 == NULL) {
                            v13 = 0;
                        } else {
                            v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                            v16 = v14->f0x30_32;
                            v13 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v16) ^ v16)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64;
                            v2 = v2;
                        }
                    }
                    if (v6 == v13) {
                        v17 = ((char *)(v10)) + 4;
                        memmove(v10, v17, ((uint64_t)(((char *)(v8)) + ((uint64_t)v7 << 2) - (uint64_t)v17)));
                        a3->f0x4_32 = a3->f0x4_32 - 1;
                        goto L_b16;
                    }
                    v9 = v9 + 1;
                } while (v7 != v9);
            }
        }
    }
L_b16:
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_14573c3b0(v3, 18);
    } else if ((uint8_t)v2 == 0) {
        sub_145712dc0(v3, 18);
    } else {
        sub_1430660b0(v3, 1, 18, 0, 0);
    }
    a1->f0xa98_8 = a1->f0xa98_8 | 0x40;
    return;
}

void *sub_144646f70(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf409 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_144646fe0(struct s_144646fe0_0 *a1)
{
    sub_145e6a9e0(((struct s_1405fdec0_36 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64))); return;
}

int8_t sub_144646ff0(struct class_1466605f0 *a1)
{
    struct s_144646ff0_32 *v1;

    v1 = (struct s_144646ff0_32 *)a1->f0x128_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x7d_8 & 1) != 0), 0)) {
        v1 = (struct s_144646ff0_32 *)a1->f0x5f0_64;
        if (v1 != NULL) {
            if (v1->f0x50_f32 >= v1->f0x70_f32) {
                return (a1->f0xa99_8 & 2) == 0;
            }
        }
        return 0;
    }
    return (a1->f0xa99_8 & 2) == 0;
}

void sub_144647030(struct s_144647030_0 *a1)
{
    struct s_144647030_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_1446470c0_2 *v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144647030_32 *)a1->f0x0_64;
    v2 = a1->f0x44_32;
    v3 = a1->f0x10_8;
    v4 = a1->f0x40_32;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v5 = (struct s_1446470c0_2 *)sub_1413a8340(v1->f0x220_32, v1->f0x270_8);
    sub_1446470c0(((struct class_1466605f0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), v5, ((uint64_t)(&local_58)), ((uint64_t)(&local_48)), v4, v3, v2);
    return;
}

void sub_1446470c0(struct s_1446470c0_0 *a1, struct s_1446470c0_1 *a2, struct s_1446470c0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v9, v21, v24, v27, v32, v59, v64, v81, v83, v88, v92, v96, v101, v103, v106;
    struct s_1446470c0_34 *v2;
    uint64_t v3, v18, v22, v23, v25, v26, v28, v30, v31, v34, v39, v40, v48, v57, v60, v61, v62, v63,
        v87, v97, v98, v102, v107, v108, v110, v112;
    void *v4, *v5, *v29, *v89, *v94, *v117;
    struct s_1446470c0_35 *v6;
    uint128_t v7, v8, v10, v11, v12, v13, v16, v35, v38, v41, v42, v43, v44, v45, v46, v47, v49, v50,
        v51, v52, v53, v54, v55, v56, v65, v66, v79, v109, v111, v113;
    bool v14, v20;
    int32_t v15;
    int8_t v17, v84, v86, v93, v114, v115, v116;
    struct s_1446470c0_36 *v19, *v75, *v85, *v91;
    uint16_t v33, v78, v80, v104;
    struct s_1446470c0_38 *v36;
    struct s_1446470c0_40 *v37;
    struct s_144136dd0_0 *v58;
    struct s_1446470c0_42 *v67;
    struct s_1446470c0_2 *v68;
    float v69;
    struct s_1450cb0e0_0 *v70;
    struct s_1450cb0e0_0 *v71;
    struct s_1450cb0e0_0 *v72;
    struct s_1450cb0e0_0 *v73;
    struct s_141286820_0 *v74;
    struct s_1446470c0_41 *v76;
    struct s_1446470c0_46 *v77;
    struct s_1446470c0_47 *v82;
    struct s_140a502e0_0 *v90;
    struct s_1446470c0_50 *v95;
    struct s_1446470c0_51 *v99;
    struct s_1446470c0_53 *v100, *v105;
    uint8_t local_848[72];
    uint32_t local_7fc;
    uint8_t local_7f8[32];
    uint8_t local_7d8[16];
    uint128_t local_7c8;
    uint8_t local_7b8[246];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint8_t local_688[16];
    uint128_t local_678;
    uint128_t local_668;
    uint8_t local_658[64];
    uint8_t local_618[24];
    uint8_t local_5f8[32];
    uint8_t local_5d8[80];
    uint8_t local_588[28];
    uint8_t local_568[216];
    uint8_t local_d8[57];

    v1 = a6;
    v2 = (struct s_1446470c0_34 *)sub_1417921c0(((struct s_1417921c0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 80))), v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14503cd90(a2->f0x9c_32) == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_14166aa10(a2)));
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 5136);
    v5 = (void *)sub_140087ad0(((struct s_140407090_0 *)(v4)), 0);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1446470c0_35 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v5, 0);
    }
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v8 = *(uint128_t *)a5;
    v9 = v2->f0x50_32;
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v6 == NULL;
    if (v14 || (v9 & 0x1000) == 0) {
        v15 = v9;
    } else {
        sub_1437b6eb0(((struct s_1413f92f0_2 *)(v6)));
        v15 = v2->f0x50_32;
    }
    v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), v7);
    if (v15 <= -1) {
        local_668 = v16;
        sub_1437b6d20(a2, -1.0f, &local_668);
    }
    if (a3 == NULL) {
        return;
    }
    if (a3->f0x30_8 != 3) {
        return;
    }
    *(uint64_u *)&local_848[8] = a4;
    sub_144643560(a1, a2, a3, v2);
    v17 = a7;
    *(uint128_t *)local_7f8 = 0;
    v18 = v17 != 0 ? (uint64_t)0x1000000002 : 0x1000400006;
    *(uint64_u *)local_848 = v18;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_7f8[16])), 0);
    sub_1437b6590(local_7f8, ((struct s_1400b2bd0_32 *)(v4)), v2, ((struct class_1462f7170 *)(a2)), ((uint64_t)(a1)));
    v19 = (struct s_1446470c0_36 *)a1->f0x128_64;
    v20 = v19 == NULL;
    if (!v20 && (v19->f0xb0_8 & 4) != 0) {
        v18 = v18 | 8;
        *(uint64_u *)local_848 = v18;
    }
    v21 = v2->f0x50_32;
    if ((v21 >> 24) & 1) {
        v18 = v18 | 0x2000000000000;
        *(uint64_u *)local_848 = v18;
        if (((uint8_t)v21 & 0x20) != 0) {
            v18 = v18 | 0x100;
            *(uint64_u *)local_848 = v18;
        } else if (!v20 && (v19->f0xbd_8 & 8) != 0) {
            v18 = v18 | 0x100;
            *(uint64_u *)local_848 = v18;
        }
    } else if (((uint8_t)v21 & 0x20) != 0) {
        v18 = v18 | 0x100;
        *(uint64_u *)local_848 = v18;
    }
    v22 = ((v21 << 16) & 0x40000000) | v18;
    v23 = (v21 >> 18) & 1 ? v22 : v22 | 0x200000000;
    if ((v21 & 0x44000) != 0x40000) {
        *(uint64_u *)local_848 = v23;
    }
    if ((a3->f0xed_8 & 1) != 0) {
        if ((uint8_t)sub_14530eff0(a3, 20) != 0) {
            v23 = (v23 & 0x3fffcfffffeff) | 0x100000000;
            *(uint64_u *)local_848 = v23;
        }
    }
    v24 = a8;
    if (__builtin_expect(!!((v23 & 0x2000000000100) == 0), 1)) {
        v25 = 0x2000000000100;
    } else if ((uint8_t)sub_144eb1320(a3->f0x9c_32) == 0) {
        v25 = v23;
    } else {
        v26 = v23 | 0x1000000;
        *(uint64_u *)local_848 = v26;
        v25 = v23;
        v23 = v26;
    }
    v27 = v2->f0x30_32;
    *(uint64_u *)&local_848[64] = v23;
    if (v24 == 0) {
        v28 = (__clobbered_r9 & 0xffffffffffff0000) | 0xffff;
        v29 = *(ptr_u *)&local_848[8];
        v30 = (v25 & 0xffffffffffff0000) | 0xffff;
    } else {
        sub_14016a100(((struct s_14016a100_0 *)(local_5f8)), a3, v24);
        v31 = *(uint64_u *)local_5f8;
        v29 = *(ptr_u *)&local_848[8];
        v28 = v31 >> 32;
        v30 = v31 >> 48;
        if ((uint32_t)v31 != 0) goto L_b38;
    }
    v32 = v2->f0x4c_32;
    if (v32 == 0) {
        v31 = 0;
    } else {
        sub_14016a100(((struct s_14016a100_0 *)(local_5f8)), a3, v32);
        v31 = *(uint64_u *)local_5f8;
        v28 = v31 >> 32;
        v29 = *(ptr_u *)&local_848[8];
        v30 = v31 >> 48;
    }
L_b38:
    v33 = v2->f0x50_32;
    if ((v33 >> 10) & 1) {
        sub_1438c07e0(a3->f0x9c_32, a2);
    } else if ((v33 >> 11) & 1) {
        sub_1438c0820(a3->f0x9c_32);
    } else {
        *(uint64_u *)&local_848[16] = v28;
        *(uint64_u *)&local_848[48] = v31;
        if (__builtin_expect(!!((uint32_t)v31 != 0), 0)) {
            v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v34 + 8) != (uint16_t)(v31 >> 16)), 0)) {
                v35 = 0;
            } else {
                v36 = ((struct s_1446470c0_38 *)(*(ptr_u *)v34));
                if (v36 == NULL) {
                    v35 = 0;
                } else {
                    v37 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v36->f0x8_64 + 32)));
                    if (__builtin_expect(!!(v37 != NULL), 0)) {
                        if (v37->f0x10_8 != 6 || *(uint16_u *)&local_848[16] == 0xfffe) {
                            v38 = 0;
                        } else {
                            v39 = *(uint64_u *)&local_848[16];
                            *(ptr_u *)&local_848[24] = v36;
                            v40 = ((uint64_t)(sub_1403dc2f0(v36, v39)));
                            v36 = ((struct s_1446470c0_38 *)(*(ptr_u *)&local_848[24]));
                            v31 = *(uint64_u *)&local_848[48];
                            if (__builtin_expect(!!((uint16_t)v40 == 0xffff || (uint16_t)v40 >= v37->f0x9a_16), 0)) {
                                v38 = 0;
                            } else {
                                v38 = *(uint128_t *)(v37->f0x78_64 + ((uint32_t)(uint16_t)v40 << 6) + 48);
                            }
                        }
                    } else {
                        v38 = 0;
                    }
                    v41 = *(uint128_t *)(((char *)((void *)v36)) + 128);
                    v42 = (uint32_t)v38;
                    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v41);
                    v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v46 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45);
                    v47 = v_fround_rtz32x4(v_fmul32x4(v44, v46));
                    v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
                    v49 = ((uint128_t)v48 << 64) | v48;
                    v50 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v49, 0, 1, 2, 4);
                    v51 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v36)) + 112), 4, 5, 6, 3), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v36)) + 96), 4, 5, 6, 3), v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v36)) + 80), v50)));
                    v52 = v_shuffle32x4(v51, v49, 0, 1, 2, 4);
                    v53 = v_fround_rtz32x4(v_fmul32x4(v52, v46));
                    v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
                    v35 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v50), 0, 1, 2, 7);
                    v28 = *(uint64_u *)&local_848[16];
                }
            }
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v35);
        } else {
            v56 = *(uint128_t *)v29;
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v56, 0)) & 7) == 0), 0)) {
            local_698 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_698, local_5f8);
            v28 = *(uint64_u *)&local_848[16];
            v56 = *(uint128_t *)local_5f8;
        }
        v57 = a1->f0x128_64;
        *(uint64_u *)&local_848[56] = v30;
        *(uint64_u *)&local_848[32] = (uint16_t)v30;
        *(uint64_u *)&local_848[40] = (uint16_t)v28;
        *(uint64_u *)&local_848[24] = (uint32_t)v31;
        if (v57 != 0) {
            v58 = (struct s_144136dd0_0 *)sub_1457d42a0(a2);
            if (v58 != NULL) {
                v59 = v2->f0x50_32;
                v60 = sub_1418b0330(((struct s_1409a15b0_0 *)(a1->f0x5f0_64)));
                v61 = *(uint64_u *)&local_848[32];
                v62 = *(uint64_u *)&local_848[40];
                v63 = a1->f0x128_64;
                local_678 = v56;
                sub_144136dd0(v58, &local_678, a3, ((v62 << 32) | (v61 << 48)) + *(uint64_u *)&local_848[24], 0, v63, v27, ((uint64_t)(&local_7f8[8])), v60, (v59 & 0x1000020) != 0);
            }
        }
        if ((v2->f0x52_8 & 1) != 0 && !v14) {
            v64 = (uint32_t)sub_142550360(((struct s_1406bc060_32 *)(v6->f0x18_64)), ((struct s_141f725f0_1 *)(a3)));
            if (v64 != -1) {
                *(uint32_u *)local_5f8 = v64;
                *(uint128_t *)&local_5f8[16] = v56;
                *(uint128_t *)local_5d8 = 0;
                *(uint128_u *)&local_5d8[12] = 0;
                *(uint64_u *)&local_5d8[28] = 0x3f8000003f800000;
                *(uint32_u *)&local_5d8[36] = 0;
                *(uint64_u *)&local_5d8[40] = 0xbf800000bf800000;
                *(uint64_u *)&local_5d8[48] = 0x100000000;
                *(uint64_u *)&local_5d8[64] = 0;
                *(uint64_u *)&local_5d8[72] = 0x3f800000;
                *(uint128_t *)local_588 = 0;
                *(uint32_u *)&local_588[16] = 0;
                *(uint64_u *)&local_588[20] = 0xffffffff;
                ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_568,   &v65);
                *(uint32_u *)&local_568[24] = 0xfffcffff;
                *(uint32_u *)&local_568[32] = 0;
                *(uint128_u *)&local_568[36] = v_eq32x4(v65, v65);
                *(v256_u *)&local_568[108] = v256(0, 0, 0, 0);
                *(v256_u *)&local_568[56] = v256(0, 0, 0, 0);
                *(v256_u *)&local_568[88] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_568[52] = 8;
                *(uint64_u *)&local_568[124] = 0x3f8000003f800000;
                *(uint32_u *)&local_568[132] = 0x3f800000;
                *(uint64_u *)&local_568[144] = 0;
                *(uint8_t *)&local_568[152] = 255;
                *(uint128_u *)&local_568[154] = 0;
                *(uint32_u *)&local_568[172] = 0xffffffff;
                sub_145302dc0(&local_5d8[8], a2);
                *(uint8_t *)&local_5d8[54] = 0;
                *(uint128_t *)&local_5d8[64] = v16;
                *(uint32_u *)&local_588[20] = v64;
                *(uint64_u *)&local_568[16] = *(uint64_u *)&local_7f8[24];
                v66 = *(uint128_u *)&local_7f8[8];
                *(uint128_t *)local_568 = v66;
                v67 = (struct s_1446470c0_42 *)a3->f0x28_64;
                if (v67 == NULL) {
                    v68 = NULL;
                } else {
                    v68 = (struct s_1446470c0_2 *)v67->f0x8_64;
                }
                sub_145302dc0(local_588, ((struct s_1400016d0_33 *)(v68 != NULL ? (uint64_t)a3 : (uint64_t)v68)));
                *(uint64_u *)&local_568[32] = *(uint64_u *)&local_848[24] + ((*(uint64_u *)&local_848[40] << 32) | (*(uint64_u *)&local_848[32] << 48));
                sub_145302dc0(&local_5d8[16], a2);
                v69 = *(float_u *)(*(uint64_u *)(((char *)(sub_1452f7180(*(uint32_u *)&local_7f8[12]))) + 16) + 576);
                if (v69 >= 0.0f) {
                    *(float_u *)&local_5d8[40] = v69;
                }
                sub_141c581a0(((struct s_141c581a0_0 *)(local_5f8)), 0, 6);
                *(uint64_u *)&local_568[52] = 8;
                v70 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_588));
                if (v70 != NULL) {
                    sub_1450cb0e0(v70, local_588);
                }
                *(uint64_u *)local_588 = 0;
                v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5d8[16]));
                if (v71 != NULL) {
                    sub_1450cb0e0(v71, &local_5d8[16]);
                }
                *(uint64_u *)&local_5d8[16] = 0;
                v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5d8[8]));
                if (v72 != NULL) {
                    sub_1450cb0e0(v72, &local_5d8[8]);
                }
                *(uint64_u *)&local_5d8[8] = 0;
                v73 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5d8));
                if (v73 != NULL) {
                    sub_1450cb0e0(v73, local_5d8);
                }
            }
        }
        v74 = (struct s_141286820_0 *)sub_1450bcca0(a3->f0x9c_32);
        v75 = (struct s_1446470c0_36 *)a1->f0x128_64;
        if (((v75 == NULL) | (v74 == NULL)) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1437b6540(&local_7fc, (uint8_t)v75->f0xc4_32);
            sub_141286820(v74, local_7fc, 5, 0);
        }
        v76 = (struct s_1446470c0_41 *)a1->f0x5f0_64;
        v77 = (struct s_1446470c0_46 *)sub_1418b0330(v76);
        if (v77 != NULL) {
            v78 = v77->f0x20_16;
            if (v78 != 0) {
                v79 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                v80 = v78;
                v81 = 0;
                do {
                    v82 = (struct s_1446470c0_47 *)sub_140300cf0(((void *)(v77->f0x18_64)), v80, v81);
                    if (v82 == NULL) goto continue_b82;
                    v83 = v82->f0x30_32;
                    v84 = sub_144fab120(a2->f0x9c_32) != 0;
                    ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf35(((struct s_1402c5990_0 *)(local_5f8)), v83, 0, v84);
                    v85 = (struct s_1446470c0_36 *)a1->f0x128_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v86 = v85->f0xc4_32;
                    v87 = *(uint64_u *)local_5f8;
                    local_7c8 = v79;
                    if ((uint8_t)sub_1437b69c0(a2, v87, &local_7c8, v86, ((uint64_t)(a3))) != 0) break;
                    v80 = v77->f0x20_16;
                continue_b82:
                    v88 = v81 + 1;
                    v81 = v88;
                } while (v81 < v80);
                v76 = (struct s_1446470c0_41 *)a1->f0x5f0_64;
            }
        }
        v76->f0x3e_8 = v76->f0x3e_8 | 1;
        v89 = ((char *)((void *)a2)) + 112;
        v90 = ((struct s_140613120_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)));
        local_6a8 = *(uint128_t *)v89;
        sub_144dc3790(&local_6a8, local_688);
        sub_140a50280(v90, a2, local_688);
        *(uint8_t *)local_7b8 = 0;
        *(uint64_u *)&local_7b8[4] = 0x3f8000003f800000;
        *(uint32_u *)&local_7b8[160] = 0;
        *(uint64_u *)&local_7b8[12] = 0x3f8000003f800000;
        *(v256_u *)&local_7b8[128] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_7b8[64] = 0;
        *(uint64_u *)&local_7b8[78] = 0;
        *(uint128_t *)&local_7b8[96] = 0;
        *(uint128_t *)&local_7b8[32] = 0;
        *(uint8_t *)&local_7b8[48] = 0;
        *(uint64_u *)&local_7b8[172] = 0xffffffff00000000;
        *(uint16_u *)&local_7b8[200] = 2;
        *(uint64_u *)&local_7b8[164] = 0xbf8000003f800000;
        *(uint64_u *)&local_7b8[184] = 0xffffffffffffffff;
        *(uint64_u *)&local_7b8[192] = 0;
        *(uint8_t *)&local_7b8[202] = 0;
        *(uint128_t *)&local_7b8[208] = 0;
        *(uint64_u *)&local_7b8[220] = 0x3f800000;
        *(uint64_u *)&local_7b8[228] = 0x3f80000000000000;
        *(uint64_u *)&local_7b8[236] = 0x3f800000;
        *(uint16_u *)&local_7b8[244] = 256;
        v91 = (struct s_1446470c0_36 *)a1->f0x128_64;
        if (v91 == NULL) {
            v92 = 0;
        } else {
            v92 = v91->f0x10_32;
        }
        *(uint32_u *)&local_7b8[64] = v92;
        *(uint16_u *)&local_7b8[112] = 0;
        *(uint16_u *)&local_7b8[84] = a1->f0x498_16;
        *(uint8_t *)&local_7b8[114] = (uint8_t)sub_1419fa280(a2, a3, 1, 1);
        *(uint8_t *)&local_7b8[115] = (uint8_t)sub_144647f60(((struct s_14197f9d0_33 *)(a1->f0x128_64)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa9a_8);
        v93 = *(uint8_t *)&g_14a4a012d;
        v94 = *(ptr_u *)&local_848[8];
        *(uint32_u *)&local_7b8[76] = v2->f0x10_32;
        if (v93 == 1) {
            *(uint64_u *)local_848 = *(uint64_u *)&local_848[64] | 0x100000000;
            v27 = 0;
        }
        v95 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v96 = *(uint64_u *)&local_848[48];
        *(uint128_t *)&local_658[32] = 0;
        *(uint16_u *)&local_658[40] = 0xffff;
        v97 = v95->f0x28_64 + ((uint32_t)(uint16_t)v96 << 4);
        if (*(uint16_u *)(v97 + 8) != (uint16_t)(v96 >> 16)) {
            v98 = 0;
        } else {
            v99 = ((struct s_1446470c0_51 *)(*(ptr_u *)v97));
            if (__builtin_expect(!!(v99 == NULL), 0)) {
                v98 = 0;
            } else {
                v100 = ((struct s_14010e990_37 *)(*(ptr_u *)(v99->f0x8_64 + 32)));
                if (v100 != NULL) {
                    if (__builtin_expect(!!(v100->f0x10_8 != 6), 1)) {
                        v101 = *(uint64_u *)&local_848[56];
                        v98 = VCALL(v100, 9)(v100, (uint16_t)((uint16_t)v101 == 0xffff ? 0 : v101));
                    } else {
                        v102 = *(uint64_u *)&local_848[16];
                        if ((uint16_t)v102 == 0xfffe) {
                            v103 = *(uint64_u *)&local_848[56];
                            v98 = VCALL(v100, 9)(v100, (uint16_t)((uint16_t)v103 == 0xffff ? 0 : v103));
                        } else {
                            v104 = (uint16_t)((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v99, v102, 0);
                            if (v104 != 0xffff) {
                                if (v104 >= v100->f0x9a_16) {
                                    v94 = *(ptr_u *)&local_848[8];
                                } else {
                                    v94 = *(ptr_u *)&local_848[8];
                                    v105 = ((struct s_14010e990_37 *)(*(ptr_u *)(v100->f0x70_64 + ((uint64_t)v104 << 3))));
                                    if (v105 != NULL) {
                                        v106 = *(uint64_u *)&local_848[56];
                                        v98 = VCALL(v105, 9)(v105, (uint16_t)((uint16_t)v106 == 0xffff ? 0 : v106));
                                        goto L_b100;
                                    }
                                }
                            }
                            v98 = 0;
                        }
                    L_b100:;
                    }
                } else {
                    v98 = 0;
                }
            }
        }
        v107 = *(uint64_u *)&local_848[32];
        v108 = *(uint64_u *)&local_848[40];
        v109 = v_shuffle32x4(0, *(uint128_u *)v94, 4, 5, 6, 3);
        v110 = *(uint64_u *)&local_848[24];
        v111 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
        *(uint8_t *)&local_658[42] = 1;
        v112 = v110 | ((v108 << 32) | (v107 << 48));
        *(uint64_u *)&local_658[32] = v112;
        *(uint128_t *)local_658 = v109;
        *(uint128_t *)&local_658[16] = v111;
        *(uint32_u *)&local_658[44] = 0;
        *(uint128_t *)&local_658[48] = v111;
        *(uint32_u *)&local_658[12] = (uint32_t)(v98 >> 32);
        *(uint32_u *)&local_658[28] = v98;
        sub_140ecb270(((struct s_14053f670_0 *)(local_5f8)));
        local_6b8 = *(uint128_t *)v89;
        sub_144dc3790(&local_6b8, local_7d8);
        v113 = *(uint128_u *)&local_7f8[8];
        *(uint64_u *)&local_618[16] = *(uint64_u *)&local_7f8[24];
        *(uint128_t *)local_618 = v113;
        sub_14152d830(((struct s_140a5bdf0_0 *)(local_5f8)), a2, a3, ((struct s_140001830_35 *)(local_618)), v27, ((uint64_t)(local_7d8)), ((uint64_t)(local_658)), ((uint64_t)(local_848)), ((uint64_t)(local_7b8)), v112, 0, 0);
        *(uint32_u *)&local_568[212] = v2->f0x24_32;
        *(uint32_u *)&local_5d8[72] = v2->f0x44_32;
        v114 = (uint8_t)sub_145e6ab00(a1, a2->f0x9c_32, a3) << 3;
        v115 = a7;
        v116 = *(uint8_t *)&local_568[209] & 0xf7;
        *(uint8_t *)&local_d8[56] = v115;
        *(uint32_u *)&local_d8[52] = v1;
        *(uint8_t *)&local_568[209] = v116 | v114;
        v117 = *(ptr_u *)&local_848[8];
        *(uint128_t *)&local_d8[16] = *(uint128_t *)a5;
        *(uint128_t *)local_d8 = *(uint128_t *)v117;
        *(uint32_u *)&local_d8[48] = 0xbf800000;
        *(uint128_t *)&local_d8[32] = v16;
        ((void (*)(FD_ANYARGS))sub_142b80580)(local_5f8, local_d8, v115);
        sub_1404b6960(((struct s_1404b6960_0 *)(local_5f8)));
    }
    return;
}

int8_t sub_144647f60(struct s_144647f60_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;

    v1 = (uint8_t)a2 & 0x10;
    if (a1 == NULL) {
        v2 = v1 >> 4;
    } else if (v1 != 0) {
        v2 = 1;
    } else {
        v2 = a1->f0x80_8 >> 4;
    }
    return v2 & 1;
}

void class_1466d1ac0::vf8()
{
    this->f0x8_16 = 0;
    return;
}

void sub_144647fa0(struct class_1466605f0 *a1, uint64_t a2)
{
    struct class_1466600d8 *v1;

    v1 = (struct class_1466600d8 *)a1->f0x140_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint8_t *)(((char *)((void *)v1)) + (uint8_t)a2 + 8) = 1;
        return;
    }
    if ((uint8_t)sub_144648010(a1->f0x10_64) == 0) {
        return;
    }
    v1 = (struct class_1466600d8 *)sub_144f97130(32);
    if (v1 == NULL) {
        a1->f0x140_64 = (uint64_t)v1;
        return;
    }
    ((struct class_1466600d8 *)(v1))->ctor();
    a1->f0x140_64 = (uint64_t)v1;
    a2 = (uint32_t)a2;
    *(uint8_t *)(((char *)((void *)v1)) + (uint8_t)a2 + 8) = 1;
    return;
}

int32_t sub_144648010(uint64_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_14527f5c0(((void *)(a1)), 0, 0, 1);
}

struct class_1466600d8 *class_1466600d8::ctor()
{
    this->vt = ((struct class_1466600d8_vtbl *)((void *)&g_1466600d8));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    ((struct class_1466d1ac0 *)((struct class_1466d1ac0 *)this))->vf8();
    return this;
}

struct class_1466600d8 *class_1466600d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1466600d8::dtor()
{
    struct s_1443bd060_0 *v1;
    struct s_1443bd060_0 *v2;

    this->vt = ((struct class_1466600d8_vtbl *)((void *)&g_1466600d8));
    v1 = (struct s_1443bd060_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1443bd100(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    this->f0x10_64 = 0;
    v2 = (struct s_1443bd060_0 *)this->f0x18_64;
    if (v2 != NULL) {
        sub_1443bd100(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
    }
    this->f0x18_64 = 0;
    return;
}

int32_t sub_144648100(struct class_1466605f0 *a1, struct s_144648100_1 *a2)
{
    void *v1, *v2, *v10, *v25, *v26;
    struct s_144648100_32 *v3;
    int16_t v4, v9;
    uint64_t v5, v6, v7, v12, v18, v24, v27;
    struct s_14542dfb0_0 *v8;
    struct s_144648100_34 *v11;
    struct s_144648100_33 *v13;
    uint32_t v14, v21;
    struct s_144648100_35 *v15;
    struct s_144648100_36 *v16;
    bool v17;
    struct s_144648100_37 *v19;
    struct s_144648100_38 *v20;
    int32_t v22;
    struct s_144648100_39 *v23;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 400;
    v2 = ((char *)((void *)a1)) + 256;
    if (a1->f0x1a8_64 != 0) {
        v3 = (struct s_144648100_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
        if (v3 != NULL) {
            v4 = a1->f0x1a0_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, ((void *)(v3->f0x1798_64)), *(uint32_u *)(a1->f0x198_64 + (v5 << 2)), a1->f0x1a8_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    a1->f0x1a0_16 = 0;
    a1->f0x1b0_64 = (uint64_t)a2;
    a1->f0x1a8_64 = (uint64_t)v2;
    if (a1->f0x1a2_16 == 0) {
        v6 = a1->f0x198_64;
        v7 = sub_144d9c140(4, 4);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x1a2_16 = 1;
        a1->f0x198_64 = v7;
        if (a1->f0x1a8_64 == 0) goto L_b11;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
    if (v8 != NULL) {
        v10 = (void *)a1->f0x198_64;
        v9 = a1->f0x1a0_16;
        a1->f0x1a0_16 = v9 + 1;
        *(uint32_u *)(((char *)(v10)) + ((uint64_t)v9 << 2)) = 491;
        sub_1453b9a10(v8, 491, a1->f0x1a8_64);
    }
L_b11:
    *(uint128_t *)&a1->f0xa20_64 = 0;
    a1->f0xa20_64 = ((uint64_t)(sub_1457daf00(a1, ((uint64_t)(sub_140cacd20)), 0, ((char *)((void *)a1)) + 2600)));
    v11 = (struct s_144648100_34 *)a1->f0x5f0_64;
    v12 = atomic_cas64((uint64_t)&a1->f0xa40_64, 0, (uint64_t)&v11->f0x6a0_64);
    if (-v12 == 0) {
        v13 = (struct s_144648100_33 *)v11->f0x6a8_64;
        if (v13 == NULL) {
            v11->f0x6a8_64 = (uint64_t)&a1->f0xa20_64;
        } else {
            v13->f0x10_64 = (uint64_t)&a1->f0xa20_64;
            a1->f0xa38_64 = v11->f0x6a8_64;
            v11->f0x6a8_64 = (uint64_t)&a1->f0xa20_64;
            if (v11->f0x6a0_64 != 0) goto L_b17;
        }
        v11->f0x6a0_64 = (uint64_t)&a1->f0xa20_64;
    L_b17:
        v11->f0x6b0_64 = v11->f0x6b0_64 + 1;
    }
    v14 = a2->f0x9c_32;
    v15 = (struct s_144648100_35 *)sub_144eda700(v14);
    v16 = (struct s_144648100_36 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    v17 = v15 == NULL;
    if (((v16 == NULL) | v17) == 0) {
        v18 = sub_144ef6280(v16->f0x9c_32);
        if (v18 != 0) {
            if ((*(uint8_t *)(v18 + 43) & 8) != 0 || (*(uint8_t *)(v18 + 183) & 8) != 0) goto L_b23;
        }
        if (__builtin_expect(!!((uint8_t)sub_140d1c240(a2, ((struct s_1400b2bd0_32 *)(sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v14, 0, 0, 1))), v16) == 0), 0)) {
            return 1;
        }
    L_b23:
        v19 = (struct s_144648100_37 *)a1->f0x128_64;
        if (v19 != NULL) {
            if ((uint8_t)sub_141a71e80(v19) != 0) {
                v20 = (struct s_144648100_38 *)sub_144da10f0(v16->f0x9c_32);
                if (v20 != NULL) {
                    v21 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v20)) + 288)), 139);
                    if (v21 != -1) {
                        v22 = v20->f0x1a4_32;
                        if (v22 >= 1) {
                            v23 = ((struct s_140070be0_0 *)(((char *)((void *)v20)) + 424));
                            v24 = v22;
                            do {
                                if ((v23->f0x0_32 ^ v21) > 255) goto continue_b31;
                                if ((v23->f0x4_32 & 0x7fffffff) == 0x6a9d5f2c) {
                                    sub_141d61ce0(a1, v23->f0x8_64);
                                    goto L_b34;
                                }
                            continue_b31:
                                v23 = ((struct s_140070be0_0 *)(((char *)((void *)v23)) + 16));
                                v24 = v24 - 1;
                            } while (v24 != 0);
                        }
                    }
                }
            L_b34:
                if ((v19->f0x80_8 & 2) != 0) {
                    if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) != 0) {
                        v15->f0x10_8 = v15->f0x10_8 | 8;
                    }
                }
            }
        }
        v25 = (void *)a1->f0x130_64;
        if (v25 != NULL) {
            v26 = ((char *)((void *)v15)) + 0xf870;
            if ((uint8_t)sub_1437abf20(((struct s_1400095e0_32 *)(v26)), ((char *)(v25)) + 16) != 0) {
                sub_1437abfd0(((struct s_1400095e0_32 *)(v26)));
            }
        }
        sub_145225c60(((void *)(sub_144fa1020(v16->f0x9c_32))), &local_58, 0);
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_78, &local_68, 0);
        *(uint128_t *)(((char *)((void *)a1)) + 1472) = v_fsub32x4(local_58, local_68);
    }
    if (!v17) {
        sub_143c8bbc0(v15->f0x684_32, ((void *)(v15->f0x688_64)));
        sub_140a7c530(((struct s_140a7c530_0 *)(v15)), 20, 1);
        v15->f0x12_8 = v15->f0x12_8 | 0x40;
    }
    v27 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v27 == 0) {
        return 0;
    }
    sub_1409c74f0(((void *)(v27 + 8144)), 1);
    return 0;
}

void sub_1446484d0(struct class_1466605f0 *a1, struct s_145e6af90_1 *a2)
{
    struct s_1446484d0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_1446484d0_32 *)sub_144644100(a1->f0x600_32, a1->f0x948_32);
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if ((((uint32_t)28 >> (v2 & 0x1f)) & 1 & ((uint8_t)v2 == 2)) != 0) goto L_b3;
    }
    *(ptr_u *)local_30 = &local_38;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[8] = (void *)sub_14464dfb0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
L_b3:
    v3 = 2 - (uint32_t)(uint8_t)sub_145e6af90(((struct s_140fcb500_37 *)(a1->f0x128_64)), a2);
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v3);
    return;
}

void sub_144648570(struct s_144648570_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14464df50(a1) == 0), 0)) {
        sub_14464df60(a1->f0x9c_32); return;
    }
    return;
}

void sub_1446485a0(struct class_1466605f0 *a1, struct s_1446485a0_1 *a2)
{
    uint128_t v1, v2;
    int64_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(!(a1->f0xd4_f32 > 2.0f)), 1)) {
        if ((uint8_t)sub_14464df00(a2->f0x9c_32) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14464df50(a2) == 0), 0)) {
                sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 448)), ((struct s_140005a50_0 *)(&local_28)));
                local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_48, &local_38);
                v1 = v_fsub32x4(local_28, local_38);
                v2 = v_fmul32x4(v1, v1);
                v3 = ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) >= 9.0f) << 1) + 2;
                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v3); return;
            }
        }
        return;
    }
    v3 = 2;
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v3); return;
}

void sub_144648650(struct class_1466605f0 *a1, struct s_144648650_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v21, v23, v25, v26, v27, v28;
    struct s_144648650_32 *v2;
    void *v4, *v9, *v12, *v17;
    uint128_t v6, v10;
    uint64_t v16, v29;
    struct s_144648650_33 *v18;
    struct s_144648650_34 *v19, *v20;
    struct s_144648650_35 *v22, *v24;
    uint8_t local_50[32];
    uint8_t local_30[16];

    if (__builtin_expect(!!(a1->f0x500_32 != 0), 0)) {
        sub_145e6aee0(a1);
        sub_14464c090(a1, a2->f0x9c_32);
        v1 = a1->f0x500_32;
        if (v1 != 0) {
            v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v3 = v2->f0x20_32;
            if (v3 != 0) {
                v4 = (void *)v2->f0x28_64;
                v5 = v3 - 1;
                v6 = (uint8_t)v1 & 0x7f;
                v7 = v1 >> 7;
                for (;;) {
                    v8 = v7 & v5;
                    v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v11 != 0) {
                        v12 = ((char *)(v9)) + 16;
                        v13 = (uint16_t)v11;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_14464877a;
                            v15 = (v8 << 4) | v14;
                            v16 = v15 != -1 ? ((v14 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 272) + 16 : 0;
                            if (v15 == -1) goto break_b2;
                            v17 = (void *)(v16 + 4);
                            sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 2520)), v1, 7, ((uint64_t)v12 & 0xffffffffffffff00) | 1, 0xffff);
                            v18 = (struct s_144648650_33 *)a1->f0x128_64;
                            if (v18 == NULL) {
                                *(uint32_u *)local_50 = 0;
                            } else {
                                sub_141b820e0(((void *)(v18->f0x58_64)), v18->f0x60_16, local_50, 0);
                            }
                            v19 = (struct s_144648650_34 *)sub_1403854c0(((struct s_140018d40_32 *)(v17)), local_50);
                            v20 = (struct s_144648650_34 *)a1->f0x188_64;
                            if (v20 == v19) goto break_b2;
                            if (v19 != NULL) {
                                v21 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                                v22 = (struct s_144648650_35 *)v19->f0x18_64;
                                if (v22 != NULL) {
                                    v23 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                                }
                                v20 = (struct s_144648650_34 *)a1->f0x188_64;
                            }
                            if (v20 != NULL) {
                                v24 = (struct s_144648650_35 *)v20->f0x18_64;
                                v25 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                                if (__builtin_expect(!!(v25 == 1), 0)) {
                                    VCALL(v20, 0)(v20, 1);
                                }
                                if (v24 != NULL) {
                                    v26 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                                    if (__builtin_expect(!!(v26 == 1), 0)) {
                                        VCALL(v24, 0)(v24, 1);
                                    }
                                }
                            }
                            a1->f0x188_64 = (uint64_t)v19;
                            goto break_b2;
                        continue_14464877a:
                            v27 = (v13 - 1) & v13;
                            v13 = v27;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                    v7 = v8 + 1;
                }
            }
        }
    } else {
        *(ptr_u *)local_50 = local_30;
        *(ptr_u *)&local_50[8] = (void *)sub_14464de30;
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
break_b2:
    v28 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144eda700(v28) == 0), 1)) {
        v29 = 4;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v29);
        return;
    }
    if (__builtin_expect(!!(a1->f0x188_64 != 0), 1)) {
        if (*(uint64_u *)((uint64_t (*)(FD_ANYARGS))sub_145b75070)(v28, 4)   != 0) {
            v29 = 3;
        } else {
            sub_14464c090(a1, v28);
            v29 = 3;
        }
    } else {
        if (*(float_u *)&g_149e3f748 >= a1->f0xd4_f32) {
            return;
        }
        v29 = 4;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v29);
    return;
}

void sub_1446488d0(struct class_1466605f0 *a1, struct s_1446488d0_1 *a2)
{
    uint64_t r12;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v126, v127, v128, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147;
    v256_t v50, v106, v113, v114, v118, v154, v166;
    void *v51, *v52, *v107, *v108, *v109, *v115, *v155, *v159, *v170;
    uint32_t v53, v54, v56, v110, v116, v119, v121, v124, v148, v152, v153, v157, v160, v164, v165, v167,
        v169;
    struct s_1446488d0_32 *v55;
    uint8_t v57;
    struct s_141c975c0_0 *v58;
    struct s_1446488d0_39 *v111;
    struct s_1446488d0_40 *v112;
    struct s_1446488d0_41 *v117;
    struct s_1446488d0_42 *v120;
    struct s_1446488d0_34 *v122;
    bool v123;
    struct s_1446488d0_35 *v125;
    struct s_144fde660_0 *v129;
    uint64_t v149, v161, v168;
    struct s_141c975c0_0 *v150;
    struct s_1446488d0_36 *v151;
    struct s_144fdafd0_0 *v156;
    struct s_1446488d0_37 *v158;
    struct s_141c975c0_0 *v162;
    struct s_1446488d0_38 *v163;
    uint8_t local_258[16];
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[48];
    uint8_t local_1f8[31];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    *(uint64_u *)local_258 = 0x8000000080000000;
    *(uint64_u *)&local_258[8] = 0x8000000080000000;
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1), u128(0x3f800000, 0x0));
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), v4, v_fmul32x4(v3, v10));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v16 = v_fmuladd32x4(u128(0x3f800000, 0x0), v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v10));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v20 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v4, v_fmul32x4(v3, 0x3f800000));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), 0x3f800000);
        } else {
            v26 = rsqrtps(v19);
            v27 = v_fmul32x4(v_fmul32x4(v26, v26), v19);
            v25 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v27, u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        }
    } else {
        v28 = rsqrtps(v15);
        v29 = v_fmul32x4(v15, v_fmul32x4(v28, v28));
        v25 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v29, u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    }
    v30 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7)), v10, v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v11));
    v31 = v_shuffle32x4(v9, v_shuffle32x4(v25, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v32 = v_shuffle32x4(v_shuffle32x4(v25, v30, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
    v35 = v_fadd32x4(v34, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
    v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    v39 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    v40 = v_shuffle32x4(v_shuffle32x4(v30, v9, 4, 5, 2, 3), v25, 2, 0, 5, 4);
    v41 = (uint32_t)v25;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_fadd32x4(v40, v33);
    v44 = v_fsub32x4(v40, v33);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    v49 = (uint32_t)v_fcmp_olt32x4(0, v35);
    *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v39) & v_fcmp_olt32x4(v42, v39), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v38), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
    *(uint128_t *)&local_118[32] = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v1, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_118[16] = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_141c96c90(((struct s_141c96c90_0 *)(local_228)), a2, local_118, 0);
    v50 = *(v256_u *)local_228;
    v51 = ((char *)((void *)a1)) + 2144;
    *(v256_u *)(((char *)((void *)a1)) + 2112) = *(v256_u *)&local_228[16];
    v52 = ((char *)((void *)a1)) + 2096;
    *(v256_u *)v52 = v50;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(v51)), ((struct s_142b7ddb0_1 *)(local_1f8)));
    v53 = *(uint32_u *)&local_1f8[27];
    v54 = (r12 & 0xffffffffffffff00) | 1;
    a1->f0x878_32 = *(uint32_u *)&local_1f8[24];
    a1->f0x87b_32 = v53;
    a1->f0xa48_32 = 0xffffffff;
    a1->f0xa9d_8 = a1->f0xa9d_8 & 0xdf;
    v55 = (struct s_1446488d0_32 *)a1->f0x128_64;
    if (v55 != NULL) {
        if ((v55->f0xbf_8 & 8) == 0) {
            sub_145ece710(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2, ((struct s_145ece710_2 *)(v55)));
            v54 = 0;
        } else {
            sub_1437bd870(a2);
            v55 = (struct s_1446488d0_32 *)a1->f0x128_64;
            if (v55 != NULL) {
                sub_145ece710(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2, ((struct s_145ece710_2 *)(v55)));
                v54 = 0;
            }
        }
    }
    v56 = a1->f0x220_32;
    v57 = a1->f0x270_8;
    local_238 = (uint64_t)v52;
    local_230 = (uint64_t)&a1->f0x878_32;
    v58 = (struct s_141c975c0_0 *)sub_1413a8340(v56, v57);
    if (__builtin_expect(!!(v58 != NULL), 0)) {
        v59 = *(uint128_t *)(((char *)((void *)v58)) + 96);
        v60 = *(uint128_t *)(((char *)((void *)v58)) + 80);
        v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v62 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
        v63 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v65), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v59), u128(0x3f800000, 0x0));
        v68 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        v69 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v70 = v_fmuladd32x4(v_fneg32x4(v69), v62, v_fmul32x4(v61, v68));
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v73) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v74 = v_fmuladd32x4(u128(0x3f800000, 0x0), v69 ^ *(uint128_u *)local_258, v_fmul32x4(0x3f800000, v68));
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v77) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v78 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v62, v_fmul32x4(v61, 0x3f800000));
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = rsqrtps(v81);
                v83 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v81), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78), 0x3f800000);
            } else {
                v84 = rsqrtps(v77);
                v83 = v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
            }
        } else {
            v85 = rsqrtps(v73);
            v83 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
        }
        v86 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v83, v83, 1, 2, 4, 7)), v68, v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v69));
        v87 = v_shuffle32x4(v67, v_shuffle32x4(v83, v86, 0, 5, 2, 3), 4, 5, 2, 3);
        v88 = v_shuffle32x4(v_shuffle32x4(v83, v86, 4, 5, 2, 3), v67, 0, 5, 2, 3);
        v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 4);
        v90 = v_fadd32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 6), v_shuffle32x4(v87, v87, 1, 2, 4, 5));
        v91 = v_fadd32x4(v90, v_shuffle32x4(v87, v87, 0, 1, 6, 4));
        v92 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v87, v90), v91, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v93 = rsqrtps(v92);
        v94 = v_shuffle32x4(v86, v86, 1, 1, 5, 5);
        v95 = v_shuffle32x4(v67, v67, 2, 2, 6, 6);
        v96 = v_shuffle32x4(v_shuffle32x4(v86, v67, 4, 5, 2, 3), v83, 2, 0, 5, 4);
        v97 = (uint32_t)v83;
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v99 = v_fadd32x4(v96, v89);
        v100 = v_fsub32x4(v96, v89);
        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v102 = v_shuffle32x4(v99, v100, 4, 1, 2, 3);
        v103 = v_shuffle32x4(v99, v100, 0, 5, 2, 3);
        v104 = (uint32_t)v101;
        v105 = (uint32_t)v_fcmp_olt32x4(0, v91);
        *(uint128_t *)local_148 = v_select32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v_shuffle32x4(v100, v92, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v94, v95) & v_fcmp_olt32x4(v98, v95), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v99, v100, 1, 0, 6, 6), v92, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v98, v94), v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v103, v103, 1, 2), v92, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v102, v102, 0, 2, 5, 4), v92, 4, 1, 2, 3)))));
        *(uint128_t *)&local_148[32] = v_fadd32x4(v_shuffle32x4(v60, v_shuffle32x4(v59, v60, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_148[16] = *(uint128_t *)(((char *)((void *)v58)) + 112);
        sub_141c96c90(((struct s_141c96c90_0 *)(local_228)), v58, local_148, 0);
        v106 = *(v256_u *)local_228;
        v107 = ((char *)((void *)a1)) + 2224;
        v108 = ((char *)((void *)a1)) + 2192;
        *(v256_u *)v108 = *(v256_u *)&local_228[16];
        v109 = ((char *)((void *)a1)) + 2176;
        *(v256_u *)v109 = v106;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(v107)), ((struct s_142b7ddb0_1 *)(local_1f8)));
        v110 = *(uint32_u *)&local_1f8[27];
        a1->f0x8c8_32 = *(uint32_u *)&local_1f8[24];
        a1->f0x8cb_32 = v110;
        v111 = (struct s_1446488d0_39 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
        if (__builtin_expect(!!(v111 != NULL && a1->f0x4b0_16 != 0), 0)) {
            v112 = (struct s_1446488d0_40 *)sub_144eda700(v111->f0x9c_32);
            if (v112 != NULL) {
                v113 = *(v256_u *)(((char *)((void *)v112)) + 1088);
                v114 = *(v256_u *)(((char *)((void *)v112)) + 1104);
                *(uint32_u *)local_258 = v54;
                local_240 = (uint64_t)&a1->f0x8c8_32;
                v115 = (void *)local_238;
                *(v256_u *)(((char *)(v115)) + 16) = v114;
                *(v256_u *)v115 = v113;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(v51)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v112)) + 1136)));
                v116 = v112->f0x488_32;
                v117 = (struct s_1446488d0_41 *)local_230;
                v117->f0x3_32 = v112->f0x48b_32;
                v117->f0x0_32 = v116;
                v118 = *(v256_u *)(((char *)((void *)v112)) + 1008);
                *(v256_u *)v108 = *(v256_u *)(((char *)((void *)v112)) + 1024);
                *(v256_u *)v109 = v118;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(v107)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v112)) + 1056)));
                v119 = v112->f0x43b_32;
                v54 = *(uint32_u *)local_258;
                v120 = (struct s_1446488d0_42 *)local_240;
                v120->f0x0_32 = v112->f0x438_32;
                v120->f0x3_32 = v119;
            }
        }
    }
    v121 = a2->f0x9c_32;
    v122 = (struct s_1446488d0_34 *)sub_144eda700(v121);
    v123 = v122 == NULL;
    if (v123) {
        v124 = v121;
    } else {
        v125 = (struct s_1446488d0_35 *)v122->f0xbe8_64;
        if (v125 == NULL) {
            v124 = v121;
        } else {
            v126 = v125->f0xd0_32;
            v127 = v125->f0xd4_32;
            v128 = v125->f0xd8_32;
            *(uint32_u *)local_258 = v54;
            v129 = (struct s_144fde660_0 *)local_238;
            local_240 = (uint64_t)v51;
            sub_1430da420(v129, ((struct s_14007c4d0_32 *)(local_228)));
            v130 = *(uint128_t *)local_228;
            v131 = *(uint32_u *)&local_228[12];
            v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
            v133 = *(uint128_t *)&local_228[32];
            v134 = v_fadd32x4(v130, v130);
            v135 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
            v136 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
            v137 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
            v138 = v_shuffle32x4(v134, v134, 2, 0, 5, 7);
            v139 = v_fmuladd32x4(v136, v134, v_fmul32x4(v137, v132));
            v140 = v_fmuladd32x4(v_fneg32x4(v132), v138, v_fmul32x4(v135, v134));
            v141 = v_fmuladd32x4(v_fneg32x4(v138), v136, v_fneg32x4(v_fmuladd32x4(v135, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v142 = v_fmul32x4(v_shuffle32x4(v139, v_shuffle32x4(v140, v141, 0, 5, 2, 3), 4, 5, 2, 3), v133);
            v143 = v_fmul32x4(v_shuffle32x4(v140, v_shuffle32x4(v141, v139, 0, 5, 2, 3), 4, 5, 2, 3), v133);
            v144 = v_fmul32x4(v_shuffle32x4(v141, v_shuffle32x4(v139, v140, 0, 5, 2, 3), 4, 5, 2, 3), v133);
            v145 = v_shuffle32x4(v143, v144, 0, 4, 1, 5);
            v146 = v_shuffle32x4(v142, 0, 0, 4, 1, 5);
            v147 = v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v143, v144, 2, 6, 3, 7), v_shuffle32x4(v142, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle32x4(v145, v146, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v145, v146, 0, 4, 1, 5))));
            sub_144fde390(v129, local_178, 0);
            local_1b8 = v147;
            sub_1437ad5e0(((struct s_140380920_0 *)(local_178)), &local_1b8);
            v148 = a1->f0x870_32;
            v149 = (uint64_t)v148 & 0x1ffff;
            if (v149 == 0x1ffff) {
                v150 = NULL;
            } else {
                v151 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v148 >> 17) & 0x1f) << 3))));
                if (v151 == NULL) {
                    v150 = NULL;
                } else {
                    v152 = v151->f0x30_32;
                    v153 = *(uint32_u *)(v151->f0x28_64 + (v149 << 2));
                    v150 = (struct s_141c975c0_0 *)((((v148 >> 22) ^ ((v153 >> 17) & 0x3ff)) | ((v153 & v152) ^ v152)) == 0 ? v151->f0x8_32 * (uint32_t)v149 + v151->f0x0_64 : 0);
                }
            }
            v54 = *(uint32_u *)local_258;
            sub_141c96c90(((struct s_141c96c90_0 *)(local_228)), v150, local_178, 1);
            v154 = *(v256_u *)local_228;
            v155 = (void *)local_238;
            v156 = (struct s_144fdafd0_0 *)local_240;
            *(v256_u *)(((char *)(v155)) + 16) = *(v256_u *)&local_228[16];
            *(v256_u *)v155 = v154;
            sub_144fdafd0(v156, ((struct s_142b7ddb0_1 *)(local_1f8)));
            v157 = *(uint32_u *)&local_1f8[27];
            v158 = (struct s_1446488d0_37 *)local_230;
            v158->f0x0_32 = *(uint32_u *)&local_1f8[24];
            v158->f0x3_32 = v157;
            if (v58 != NULL) {
                v159 = ((char *)((void *)a1)) + 2176;
                sub_144fde390(((struct s_140380920_0 *)(v159)), local_1a8, 0);
                local_1c8 = v147;
                sub_1437ad5e0(((struct s_140380920_0 *)(local_1a8)), &local_1c8);
                v160 = a1->f0x870_32;
                v161 = (uint64_t)v160 & 0x1ffff;
                if (v161 == 0x1ffff) {
                    v162 = NULL;
                } else {
                    v163 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v160 >> 17) & 0x1f) << 3))));
                    if (v163 == NULL) {
                        v162 = NULL;
                    } else {
                        v164 = v163->f0x30_32;
                        v165 = *(uint32_u *)(v163->f0x28_64 + (v161 << 2));
                        v162 = (struct s_141c975c0_0 *)((((v160 >> 22) ^ ((v165 >> 17) & 0x3ff)) | ((v165 & v164) ^ v164)) == 0 ? v163->f0x8_32 * (uint32_t)v161 + v163->f0x0_64 : 0);
                    }
                }
                sub_141c96c90(((struct s_141c96c90_0 *)(local_228)), v162, local_1a8, 1);
                v166 = *(v256_u *)local_228;
                *(v256_u *)(((char *)((void *)a1)) + 2192) = *(v256_u *)&local_228[16];
                *(v256_u *)v159 = v166;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 2224)), ((struct s_142b7ddb0_1 *)(local_1f8)));
                v167 = *(uint32_u *)&local_1f8[24];
                a1->f0x8cb_32 = *(uint32_u *)&local_1f8[27];
                a1->f0x8c8_32 = v167;
                local_1d8 = v147;
                sub_1437ad5e0(((struct s_140380920_0 *)(v159)), &local_1d8);
            }
            v124 = a2->f0x9c_32;
        }
    }
    sub_14464c090(a1, v124);
    sub_14464c580(a1, a2->f0x9c_32);
    sub_14464c620(a1, a2);
    sub_14464c990(a1, a2);
    sub_14464ce30(((struct s_1412d88b0_37 *)(a1->f0x128_64)), a2);
    sub_145b74ab0(a1, a2);
    sub_145a8d7b0(a1, a2);
    sub_14464cea0(a1);
    v168 = sub_144e52860(a2->f0x9c_32);
    v169 = v55->f0xb8_32;
    if (((uint8_t)v54 | (uint8_t)v168) == 0 && !v123 && (v169 & 0x100000) != 0) {
        v122->f0x10d1c_32 = 0x40f00000;
    }
    if (!((v169 >> 19) & 1)) {
        sub_144645d70(a1, sub_1446458b0(a1, a2), a2);
    }
    if (a1->f0x7cc_32 != 1) {
        v170 = ((char *)((void *)a1)) + 1976;
        sub_14004cf50(((struct class_146400d50 *)(v170)), 0x45c1c000, a2);
        *(uint8_t *)local_228 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v170)), ((uint64_t)(local_228)));
    }
    sub_145a43200(a1);
    a1->f0xa9f_8 = a1->f0xa9f_8 & 0xef;
    sub_144ecf9b0();
    return;
}

int32_t sub_1446495c0(struct class_1466605f0 *a1, struct s_1446495c0_1 *a2)
{
    uint32_t v1, v3, v4, v9, v21, v30;
    int32_t v2;
    uint8_t v5, v11, v17, v22;
    struct s_14464b0c0_2 *v6;
    struct s_1419352e0_1 *v7;
    struct s_1446495c0_34 *v8, *v20, *v25, *v28;
    uint64_t v10, v14, v23, v29, v31, v32;
    struct s_1446495c0_38 *v12;
    struct s_1446495c0_39 *v13;
    struct s_145cd8570_0 *v15;
    struct s_1446495c0_32 *v16, *v19, *v26;
    struct s_1446495c0_33 *v18;
    void *v24;
    struct s_1446495c0_35 *v27;
    struct s_1446495c0_36 *v33;
    struct s_1446495c0_37 *v34;
    uint8_t local_78[32];
    uint8_t local_58[8];

    sub_14464a060(a1);
    if (a1->f0x9f0_8 == 1) {
        if (a1->f0x9f1_8 == 0) {
            v1 = a1->f0x9e8_32;
            v2 = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x9e8_32 = v3;
            a1->f0x9f1_8 = 0;
            v1 = v3;
            v2 = v3;
        }
        if ((int32_t)(v1 + a1->f0x9ec_32) <= v2) {
            return 1;
        }
    }
    v4 = a1->f0x220_32;
    v5 = a1->f0x270_8;
    v6 = (struct s_14464b0c0_2 *)sub_1413a8340(v4, v5);
    v7 = (struct s_1419352e0_1 *)sub_1413a8320(v4, v5);
    a1->f0xa9c_8 = a1->f0xa9c_8 & 0x7f;
    a1->f0xa9d_8 = a1->f0xa9d_8 & 0xfe;
    if (__builtin_expect(!!((uint8_t)sub_14197f9d0(a1) != 0), 0)) {
        v8 = (struct s_1446495c0_34 *)a1->f0x128_64;
        v9 = a2->f0x9c_32;
        v10 = sub_145e6ab90(v8, ((struct s_1413a8250_32 *)(a1->f0x5f0_64)), ((struct class_1463e5de0 *)(a2->f0x20_64)), v9);
        if ((uint8_t)sub_145f28a30(v8, v9, (uint32_t)v10) != 0) {
            sub_14464a0f0(a1, a2, ((struct s_140051d40_34 *)(sub_1413a8340(v4, v5))), (uint32_t)v10);
        }
    }
    if (__builtin_expect(!!(((v6 == NULL) | ((uint8_t)sub_142108f80(a1) ^ 1)) == 0), 0)) {
        if (__builtin_expect(!!(a1->f0xa4c_32 != 0), 0)) {
            if ((uint8_t)sub_145b19240(a2, ((struct s_14003d350_38 *)(v6)), ((struct s_1403feb80_0 *)(((char *)((void *)a1)) + 2636))) != 0) {
                v11 = a1->f0xa9a_8;
                a1->f0xa9a_8 = v11 | 0x40;
                if ((v11 & 0x20) != 0) {
                    v12 = (struct s_1446495c0_38 *)sub_144da10f0(a2->f0x9c_32);
                    if (v12 != NULL) {
                        v13 = (struct s_1446495c0_39 *)sub_141aadbe0(((struct class_146628a10 *)(v12->f0x650_64)));
                        if (v13 != NULL) {
                            v13->f0xa88_8 = v13->f0xa88_8 | 2;
                        }
                    }
                }
            }
        } else {
            v14 = sub_145b19140(((struct s_142108f80_34 *)(*(uint64_u *)(a1->f0x128_64 + 80))), a2, ((struct s_14003d350_38 *)(v6)));
            a1->f0xa9a_8 = (a1->f0xa9a_8 & 0xbf) | ((uint8_t)v14 << 6);
        }
    }
    if ((uint8_t)sub_14464a1a0(a1) != 0) {
        sub_14464a1e0(a1, a2, ((struct s_1400016d0_33 *)(sub_1413a8340(a1->f0x220_32, a1->f0x270_8))), 0);
    }
    v15 = (struct s_145cd8570_0 *)sub_144eda820(a2->f0x9c_32);
    if ((a1->f0xa9d_8 & 0x20) != 0) {
        sub_144643eb0(a1);
    } else {
        v16 = (struct s_1446495c0_32 *)a1->f0x5f0_64;
        if (v16 != NULL) {
            v17 = v16->f0x3c_8;
            if ((v17 & 2) != 0) {
                sub_144643eb0(a1);
            } else if (v15 != NULL && (v17 & 4) != 0) {
                sub_145cd8570(v15, 1);
            }
        }
    }
    v18 = (struct s_1446495c0_33 *)sub_144eda700(a2->f0x9c_32);
    v19 = (struct s_1446495c0_32 *)a1->f0x5f0_64;
    if (v19 != NULL) {
        if (v19->f0x50_f32 >= v19->f0x70_f32) {
            if ((uint8_t)sub_141935270(a2, v7) == 0) {
                v20 = (struct s_1446495c0_34 *)a1->f0x128_64;
                if ((v20->f0x7b_8 & 2) != 0 || (v20->f0x7c_8 & 0x40) != 0) {
                    v21 = v20->f0xb0_32;
                    v22 = (~(uint8_t)v21 << 1) & 0x40;
                } else {
                    v22 = 0;
                }
                v23 = a1->f0x5f0_64 + 61;
                *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xbf) | v22;
            }
            if (v18 == NULL) {
                v24 = ((char *)((void *)a1)) + 296;
                goto L_b35;
            }
            v25 = (struct s_1446495c0_34 *)a1->f0x128_64;
            goto L_b30;
        }
    }
    v25 = (struct s_1446495c0_34 *)a1->f0x128_64;
    if (((v18 == NULL) | (v25 == NULL)) == 0 && (v25->f0x7d_8 & 1) != 0) {
        if ((v25->f0x7b_8 & 1) != 0) goto L_b31;
    L_b30:
        if (__builtin_expect(!!((a1->f0xaa0_8 & 2) == 0), 0)) {
            sub_145b01f50(((struct s_145b01f50_0 *)(v18)), ((struct s_145b01f50_1 *)(v25)), ((struct s_140051d40_34 *)(sub_1413a8320(a1->f0x220_32, a1->f0x270_8))));
            a1->f0xaa0_8 = a1->f0xaa0_8 | 2;
            v25 = (struct s_1446495c0_34 *)a1->f0x128_64;
        }
    }
L_b31:
    if (v18 == NULL || (int32_t)v25->f0xb0_32 > -1) {
        v24 = ((char *)((void *)a1)) + 296;
    } else {
        v18->f0x14_8 = v18->f0x14_8 | 2;
        v24 = ((char *)((void *)a1)) + 296;
    }
L_b35:
    if (__builtin_expect(!!((uint8_t)sub_14464a490(a1, a2, v7) != 0), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 8;
        sub_145ed2c20(((struct s_1413a8250_32 *)(a1->f0x5f0_64)));
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(4);
        return 0;
    }
    if ((uint8_t)sub_14464b0c0(a1, a2, v6) == 0) {
        return 0;
    }
    v26 = (struct s_1446495c0_32 *)a1->f0x5f0_64;
    if (v26 != NULL) {
        if ((v26->f0x39_8 & 0x40) != 0) {
            v27 = (struct s_1446495c0_35 *)sub_144e63d10(a2->f0x9c_32);
            if (v27 != NULL && (v27->f0x236_8 & 2) != 0) {
                v26->f0x38_8 = v26->f0x38_8 | 0x40;
            }
        }
    }
    sub_1404e1a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, 2);
    a1->f0xa9f_8 = a1->f0xa9f_8 & 0xef;
    v28 = (struct s_1446495c0_34 *)a1->f0x128_64;
    if (v28 == NULL) {
        return 0;
    }
    v29 = sub_144f3aef0(a2->f0x9c_32);
    if (v29 == 0) {
        return 0;
    }
    if ((v28->f0xb6_8 & 0x20) != 0) {
        sub_145478af0(((void *)(v29 + 16)), 111, *(uint32_u *)&g_14abbef40);
        v28 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v24));
    }
    if ((v28->f0x7f_8 & 4) != 0) {
        sub_145478af0(((void *)(v29 + 16)), 255, *(uint32_u *)&g_14abbef40);
        v28 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v24));
    }
    if ((v28->f0xbf_8 & 0x20) == 0) {
        return 0;
    }
    *(uint64_u *)local_58 = 2;
    sub_1437b6b00(a2, ((struct s_14006d0b0_0 *)(v28)), ((struct s_140001550_33 *)(local_58)));
    v30 = *(uint32_u *)&local_58[4];
    if (v30 == 0) {
        return 0;
    }
    v31 = (uint64_t)v30 << 3;
    v32 = 0;
    do {
        v33 = ((struct s_140001440_32 *)(*(ptr_u *)(local_78 + v32 + 40)));
        if (v33 == NULL) goto continue_144649909;
        v34 = (struct s_1446495c0_37 *)sub_144646f70(v33->f0x9c_32);
        if (__builtin_expect(!!(v34 != NULL), 0)) {
            v34->f0x59_8 = v34->f0x59_8 | 2;
        }
    continue_144649909:
        v32 = v32 + 8;
    } while (v31 != v32);
    return 0;
}

void sub_144649a90(struct class_1466605f0 *a1, struct s_144649a90_1 *a2)
{
    struct s_144649a90_32 *v1, *v16;
    struct s_144649a90_33 *v2;
    void *v3, *v5, *v40;
    struct s_144649a90_34 *v4, *v29, *v31, *v33, *v35;
    uint64_t v6, v7, v8, v11, v12, v25, v42;
    uint32_t v9, v13, v17, v22, v26, v32, v37, v38, v39, v41, v50, v52;
    uint16_t v10, v15;
    struct s_144e40a00_0 *v14;
    struct s_144649a90_37 *v18;
    struct s_144649a90_38 *v19;
    struct s_144649a90_39 *v20;
    bool v21;
    uint8_t v23, v28;
    struct s_144649a90_40 *v24;
    struct s_144649a90_41 *v27;
    struct s_1437b1ec0_1 *v30;
    struct s_144649a90_42 *v34;
    struct s_144649a90_43 *v36;
    uint128_t v43, v44, v45, v48;
    float v46, v47, v49;
    struct s_144649a90_44 *v51;
    struct s_144649a90_45 *v53;
    struct s_145ded920_0 *v54;
    struct class_1463cbb20 *v55;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];

    v1 = (struct s_144649a90_32 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        sub_145ed2c20(v1);
    }
    v2 = (struct s_144649a90_33 *)sub_144eda700(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = ((char *)((void *)v2)) + 0x10c50;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
            *(uint128_t *)v3 = 0;
        }
        v4 = (struct s_144649a90_34 *)a1->f0x128_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = ((char *)((void *)a1)) + 296;
            goto L_b32;
        }
        v6 = sub_1412e4460((uint8_t)v4->f0xb0_32);
        v7 = sub_1409c7c80((uint32_t)v6);
        v8 = (uint64_t)v2 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 16;
        *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
        if ((v4->f0xb5_8 & 0x10) == 0) {
            v5 = ((char *)((void *)a1)) + 296;
        } else {
            v2->f0x10_8 = v2->f0x10_8 | 0x40;
            v5 = ((char *)((void *)a1)) + 296;
        }
    } else {
        v4 = (struct s_144649a90_34 *)a1->f0x128_64;
        if (v4 == NULL) {
            v5 = ((char *)((void *)a1)) + 296;
            goto L_b32;
        }
        v5 = ((char *)((void *)a1)) + 296;
    }
    v9 = v4->f0xb4_32;
    if ((v9 >> 11) & 1) {
        sub_142d068f0(a2);
        v4 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
        v10 = v4->f0xb4_32;
    } else {
        v10 = v9;
    }
    if ((v10 >> 13) & 1) {
        v11 = sub_144fa1860(a2->f0x9c_32) + 3656;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
    }
    if ((v4->f0xc0_8 & 4) != 0) {
        v12 = sub_144fa1860(a2->f0x9c_32) + 3664;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
    }
    v13 = v4->f0xbc_32;
    if ((v13 >> 10) & 1) {
        v14 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
        if (v14 == NULL) {
            v15 = v13;
        } else {
            sub_144e40a00(v14, local_118);
            sub_1456f2620(a2, ((uint64_t)(local_118)), __noarg);
            v4 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
            v15 = v4->f0xbc_32;
        }
    } else {
        v15 = v13;
    }
    if ((v15 >> 14) & 1) {
        v16 = (struct s_144649a90_32 *)a1->f0x5f0_64;
        if (v16 != NULL) {
            v16->f0x3f_8 = v16->f0x3f_8 | 1;
            v4 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
        }
    }
    if ((v4->f0xb5_8 & 0x40) != 0) {
        v17 = a2->f0x9c_32;
        if ((uint8_t)sub_144e23920(v17) != 0) {
            sub_1427508d0(v17);
            v4 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
        }
    }
    if ((v4->f0xbc_8 & 8) != 0) {
        v18 = (struct s_144649a90_37 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
        if (v18 != NULL) {
            if ((uint8_t)sub_144e52850(v18->f0x9c_32) != 0) {
                sub_1414029f0(a2, 97, v18);
                v4 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
            }
        }
    }
    if ((v4->f0x7a_8 & 4) != 0) {
        v19 = (struct s_144649a90_38 *)sub_144eda820(a2->f0x9c_32);
        if (v19 != NULL) {
            v19->f0x3b4_32 = 0x40400000;
        }
    }
L_b32:
    v20 = (struct s_144649a90_39 *)sub_144e63d10(a2->f0x9c_32);
    v21 = v20 == NULL;
    if (!v21) {
        v20->f0x93c_32 = 0xbf800000;
    }
    sub_145f28a20(a1);
    v22 = a1->f0x220_32;
    v23 = a1->f0x270_8;
    v24 = (struct s_144649a90_40 *)sub_1413a8340(v22, v23);
    if (v24 != NULL) {
        if (v21) {
            v25 = __clobbered_rdx;
        } else {
            v25 = v20->f0x150_64;
            if ((uint8_t)sub_143be3aa0(v20->f0x14c_32, ((void *)(v25)), v24, 0x112cbc3d) != 0) {
                v26 = a2->f0x9c_32;
                v27 = (struct s_144649a90_41 *)sub_1450f21c0(v26);
                if (__builtin_expect(!!(v27 != NULL), 1)) {
                    v25 = v27->f0x28_64;
                    v28 = (uint8_t)sub_144ead4e0(v27->f0x8_64, ((void *)(v25)));
                } else {
                    v28 = 0;
                }
                v29 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
                if (__builtin_expect(!!(v29 != NULL && (v29->f0xb3_8 & 0x40) != 0), 1)) {
                    if ((v28 & (uint8_t)sub_144e3fa30(v26)) != 0) {
                        v25 = __clobbered_rdx;
                    } else {
                        v30 = (struct s_1437b1ec0_1 *)sub_1413a8340(v22, v23);
                        sub_1437b1ec0(a2, v30);
                        v25 = __clobbered_rdx;
                    }
                }
            }
        }
        if (v24->f0x30_8 == 3) {
            *(ptr_u *)local_148 = v24;
            if (__builtin_expect(!!((uint8_t)sub_144647f60(((struct s_14197f9d0_33 *)(a1->f0x128_64)), (v25 & 0xffffffffffffff00) | a1->f0xa9a_8) == 0), 1)) {
                v31 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
                if (v31 == NULL || (int8_t)v31->f0x80_8 >= 0) goto L_b49;
            }
            ((struct class_1462102f0 *)((struct class_1462102f0 *)local_108))->ctor(v24, a2, 0);
            sub_1426cf3b0(local_108);
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
        L_b49:
            v32 = a2->f0x9c_32;
            if ((uint8_t)sub_14506d5a0(v32) != 0) {
                v33 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
                if (v33 != NULL && (v33->f0xb1_8 & 8) != 0) {
                    if ((uint8_t)sub_145440dc0(v32) == 0) {
                        *(uint32_u *)local_108 = 12;
                        sub_145cc6b50(a2, local_148, local_108);
                        sub_1458ae6e0(((struct s_140adc2f0_35 *)(sub_144fa1860(a2->f0x9c_32))));
                    }
                }
            }
        }
    }
    v34 = (struct s_144649a90_42 *)sub_144da10f0(a2->f0x9c_32);
    v35 = ((struct s_14197f9d0_33 *)(*(ptr_u *)v5));
    if (((v34 == NULL) | (v35 == NULL)) == 0) {
        v36 = (struct s_144649a90_43 *)sub_141aadbe0(((struct class_146628a10 *)(v34->f0x650_64)));
        if (v36 != NULL) {
            v37 = v35->f0xb8_32;
            if ((v37 >> 23) & 1) {
                v38 = 60;
                v36->f0xa78_32 = v38;
                v36->f0xc4_8 = v36->f0xc4_8 | 8;
            } else {
                if ((v37 >> 24) & 1) {
                    v39 = 15;
                    v36->f0xa78_32 = v39;
                }
                v36->f0xc4_8 = v36->f0xc4_8 | 8;
            }
        }
    }
    if (a1->f0x7cc_32 == 1) {
        v40 = ((char *)((void *)a1)) + 1976;
        sub_14004cf50(((struct class_146400d50 *)(v40)), 0x45c1c000, a2);
        *(uint8_t *)local_108 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v40)), ((uint64_t)(local_108)));
        v35 = (struct s_144649a90_34 *)a1->f0x128_64;
    }
    v41 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52860(v41) == 0 && v35 != NULL && (v35->f0xba_8 & 0x10) != 0), 1)) {
        v42 = ((uint64_t)(sub_1413a8320(a1->f0x220_32, a1->f0x270_8)));
        if (v42 != 0) {
            local_128 = *(uint128_t *)(v42 + 112);
            sub_144dc3790(&local_128, local_108);
            local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_138, local_148);
            v43 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)local_148);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            v47 = as_f32(rsqrtss(as_u32(v46)));
            v48 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32);
            v49 = as_f32((uint32_t)v48) * *(float_u *)&g_14a4a014c;
            v50 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 < 1.5f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x40800000, as_u32(f32_min_x86(4.0f, v49)), 0, 32));
        } else {
            v50 = 0x3fc00000;
        }
        v51 = (struct s_144649a90_44 *)sub_144d9f7c0(v41);
        if (v51 == NULL) {
            v52 = v41;
        } else {
            v51->f0x14ec_32 = 0;
            v51->f0x14f0_32 = v50;
            sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)v51)) + 5296)));
            v52 = a2->f0x9c_32;
        }
        v53 = (struct s_144649a90_45 *)sub_144eda700(v52);
        if (v53 != NULL) {
            v53->f0x10d1c_32 = v50;
        }
    }
    v54 = (struct s_145ded920_0 *)sub_1457d42a0(a2);
    if (__builtin_expect(!!(v54 != NULL), 0)) {
        sub_145ded920(v54);
        a1->f0xa99_8 = a1->f0xa99_8 | 0x80;
    }
    v55 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    if (__builtin_expect(!!(v55 != NULL), 0)) {
        sub_145ed2db0(v55);
    }
    a1->f0xa9a_8 = a1->f0xa9a_8 & 0xfd;
    return;
}

void sub_14464a060(struct class_1466605f0 *a1)
{
    uint8_t v1;
    struct s_14464a060_32 *v2;

    v1 = a1->f0xa9f_8;
    v2 = (struct s_14464a060_32 *)a1->f0x5f0_64;
    if ((v1 & 4) != 0) {
        if (v2 != NULL) {
            if ((v2->f0x38_8 & 0xa) != 0) {
                a1->f0x9f0_8 = 0;
                a1->f0xa9f_8 = v1 & 0xfb;
                return;
            }
            if (a1->f0x9f0_8 != 0) {
                return;
            }
            a1->f0x9e8_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x9ec_32 = 300;
            a1->f0x9f0_8 = 1;
            return;
        }
    } else if (v2 != NULL && (v2->f0x38_8 & 0xa) != 0) {
        a1->f0x9f0_8 = 0;
        return;
    }
    if (__builtin_expect(!!(a1->f0x9f0_8 != 0), 0)) {
        return;
    }
    a1->f0x9e8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x9ec_32 = 1;
    a1->f0x9f0_8 = 1;
    return;
}

void sub_14464a0f0(struct class_1466605f0 *a1, struct s_14464a0f0_1 *a2, struct s_14464a0f0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14464a0f0_32 *v2;
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (a3 != NULL && a3->f0x30_8 == 3) {
        if ((uint8_t)sub_14506d5a0(a3->f0x9c_32) != 0) {
            v1 = a1->f0x5fc_32;
            *(ptr_u *)local_60 = a3;
            *(ptr_u *)&local_60[8] = a2;
            *(uint32_u *)&local_60[16] = a4;
            *(ptr_u *)local_40 = local_60;
            *(uint32_u *)&local_60[20] = v1;
            *(ptr_u *)&local_60[24] = a3;
            *(ptr_u *)&local_40[8] = (void *)sub_14464bfe0;
            *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            a1->f0xa98_8 = a1->f0xa98_8 | 0x10;
            v2 = (struct s_14464a0f0_32 *)sub_144eda700(a2->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x10da8_8 = v2->f0x10da8_8 | 0x20;
            }
        }
    }
    return;
}

int8_t sub_14464a1a0(struct class_1466605f0 *a1)
{
    struct s_14464a1a0_32 *v1;
    struct s_14464a1a0_33 *v2;

    if ((a1->f0xa98_8 & 0x20) != 0) {
        return 0;
    }
    v1 = (struct s_14464a1a0_32 *)a1->f0x128_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xb8_8 & 2) != 0), 0)) {
        v2 = (struct s_14464a1a0_33 *)a1->f0x5f0_64;
        if (v2 != NULL) {
            return v2->f0x50_f32 >= v2->f0x70_f32;
        }
    }
    return 0;
}

void sub_14464a1e0(struct s_14464a1e0_0 *a1, struct s_14464a1e0_1 *a2, struct s_14464a1e0_2 *a3, struct s_14464a1e0_3 *a4)
{
    struct s_14464a1e0_32 *v1;
    struct s_14464a1e0_33 *v2;
    bool v3;
    struct s_14464a1e0_2 *v4;
    uint8_t v5, v7, v11, v13, v14, v21, v22, v23, v24, v25, v26, v27, v28, v32, v33, v35;
    struct s_14464a1e0_34 *v6, *v10;
    struct s_1450975b0_0 *v8, *v9;
    uint64_t v12, v16, v30, v31;
    uint32_t v15, v17, v29, v34;
    uint128_t v18;
    struct s_143af8c40_0 *v19;
    struct s_14464a1e0_35 *v20;
    uint8_t local_d9;
    uint8_t local_d8;
    uint8_t local_d7;
    uint8_t local_d6;
    uint8_t local_d5;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[44];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[32];

    if (__builtin_expect(!!((uint8_t)sub_145e6ac30(a3) == 0), 1)) {
        return;
    }
    v1 = (struct s_14464a1e0_32 *)a1->f0x5f0_64;
    v2 = (struct s_14464a1e0_33 *)sub_141e47300(((struct s_1409a15b0_0 *)(v1)));
    v3 = a3 == NULL;
    if (__builtin_expect(!!(v3 || a3->f0x30_8 != 3), 0)) {
        v4 = NULL;
    } else {
        v4 = a3;
    }
    v5 = v1->f0x3d_8;
    v6 = (struct s_14464a1e0_34 *)a1->f0x128_64;
    local_d0 = (uint64_t)v4;
    local_d9 = v5;
    v7 = v6->f0xb4_8;
    v8 = (struct s_1450975b0_0 *)sub_1451cada0(a2->f0x9c_32);
    v9 = (struct s_1450975b0_0 *)(v8 == NULL ? (uint64_t)v8 : (uint64_t)v8 + 5136);
    *(uint128_t *)local_98 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_88)), 0);
    sub_1437b6590(local_98, v9, ((struct s_1437b6590_2 *)(v2)), ((struct class_1462f7170 *)(a2)), 0);
    sub_140019da0(*(uint32_u *)&local_98[12], local_c8);
    if (v2 == NULL || (v2->f0x51_8 & 0x20) == 0) {
        v10 = (struct s_14464a1e0_34 *)a1->f0x128_64;
        if (__builtin_expect(!!(((uint32_t)v10->f0x7e_16 & 0x8040) != 0), 1)) {
            local_d8 = 1;
        } else {
            local_d8 = (v10->f0x80_8 >> 2) & 1;
        }
    } else {
        v10 = (struct s_14464a1e0_34 *)a1->f0x128_64;
        local_d8 = 1;
    }
    v11 = v7 >> 5;
    v12 = ((uint64_t)local_c8 & 0xffffffffffffff00) | a1->f0xa9a_8;
    v13 = local_d9 >> 2;
    v14 = v10->f0x78_32 >> 25;
    v15 = v10->f0x8c_32;
    local_d4 = *(uint32_u *)local_c8;
    local_d5 = v15 != 0;
    v16 = sub_144647f60(v10, v12);
    v17 = v10->f0xd0_32;
    local_d6 = v16;
    v18 = sub_145ef3fd0(v17);
    if (!v3 && a3->f0x30_8 == 4) {
        v19 = (struct s_143af8c40_0 *)sub_144dd11e0(a3->f0x9c_32);
        if (v19 != NULL) {
            sub_143af8c40(v19, a2);
        }
    }
    v20 = (struct s_14464a1e0_35 *)local_d0;
    v21 = v11 & 1;
    v22 = v13 & 1;
    v23 = v22;
    v24 = v14 & 1;
    if (v20 == NULL) {
        v25 = 0;
        v26 = 0;
    } else {
        local_d9 = v22;
        if (a4 == NULL) {
            local_d7 = 1;
            v27 = 1;
        } else {
            v28 = a4->f0x8_8;
            local_d7 = (v28 & 4) == 0;
            v27 = (v28 & 0x30) == 0;
        }
        v29 = v20->f0x9c_32;
        v30 = sub_144e71090(v29);
        v25 = (uint8_t)v30 & v27;
        v31 = sub_144e23920(v29);
        v20 = (struct s_14464a1e0_35 *)local_d0;
        v23 = local_d9;
        v26 = (uint8_t)v31 & local_d7;
    }
    *(ptr_u *)local_c8 = v20;
    v32 = local_d8;
    v33 = local_d5;
    *(ptr_u *)&local_c8[8] = a3;
    *(ptr_u *)&local_c8[16] = a2;
    *(uint8_t *)&local_c8[24] = v21;
    *(uint8_t *)&local_c8[25] = v23;
    *(uint8_t *)&local_c8[26] = v25;
    *(uint8_t *)&local_c8[27] = v26;
    *(uint8_t *)&local_c8[28] = v24;
    v34 = local_d4;
    *(uint8_t *)&local_c8[29] = v32;
    v35 = local_d6;
    *(uint8_t *)&local_c8[30] = v33;
    *(uint32_u *)&local_c8[32] = v34;
    *(ptr_u *)&local_78[8] = (void *)sub_14464bdd0;
    *(ptr_u *)local_78 = local_c8;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
    *(uint8_t *)&local_c8[36] = v35;
    *(uint32_u *)&local_c8[40] = v18;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    a1->f0xa98_8 = a1->f0xa98_8 | 0x20;
    return;
}

int32_t sub_14464a490(struct class_1466605f0 *a1, struct s_14464a490_1 *a2, struct s_14464a490_2 *a3)
{
    uint64_t r14;
    uint64_t rbx;
    struct s_14464a490_33 *v1, *v17;
    uint32_t v2, v6, v10, v20, v30, v35, v38, v43, v45, v48, v51, v52, v53, v54, v56, v59, v65, v69, v72,
        v73, v75, v80, v83, v84, v87, v99;
    struct s_14464a490_34 *v3;
    int8_t v4, v5, v13, v22, v27, v29, v31, v33, v34, v36, v44, v49, v88, v89, v94, v98, v104, v108;
    struct s_14464a490_36 *v7, *v9;
    uint64_t v8, v12, v14, v15, v21, v26, v28, v37, v41, v42, v47, v50, v55, v57, v60, v62, v67, v70,
        v76, v79, v91, v92, v93, v96, v97, v101, v102, v103, v106, v107;
    struct s_14464a490_35 *v11;
    struct s_14170f600_0 *v16;
    struct s_14464a490_37 *v18, *v19, *v24, *v58, *v81;
    struct s_14464a490_40 *v23;
    bool v25;
    uint16_t v32, v82;
    struct s_14464a490_41 *v39;
    struct class_1466605f0 *v40;
    int32_t v46, v61, v68, v74, v77;
    void *v63, *v64, *v66, *v78;
    struct s_14464a490_43 *v71;
    struct s_14464a490_47 *v85;
    struct s_14464a490_45 *v86;
    struct s_14464a490_48 *v90;
    struct s_14464a490_49 *v95;
    struct s_14464a490_50 *v100;
    struct s_14464a490_51 *v105;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_cc;
    uint8_t local_c8[28];
    uint8_t local_a8[48];
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((a1->f0xa9f_8 & 4) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_14464a490_33 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (r14 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v1->f0x38_8 & 6) == 0), 1)) {
        v3 = (struct s_14464a490_34 *)a1->f0x10_64;
        v4 = v1->f0x39_8;
        if (v3 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint8_t)sub_1413c4ae0(v4, (uint8_t)v1->f0x678_32, v3->f0x9c_32);
        }
        v6 = a2->f0x9c_32;
        local_d8 = (uint64_t)a3;
        if ((v4 & 8) == 0) {
            v7 = (struct s_14464a490_36 *)sub_1451cada0(v6);
            v8 = (rbx & 0xffffffffffffff00) | (uint8_t)(v7 != NULL);
            v9 = (struct s_14464a490_36 *)(v7 == NULL ? (uint64_t)v7 : (uint64_t)v7 + 5136);
            v10 = 0;
        } else {
            v11 = (struct s_14464a490_35 *)sub_144d9f7c0(v6);
            if (v11 == NULL) {
                v7 = (struct s_14464a490_36 *)sub_1451cada0(v6);
                v8 = (rbx & 0xffffffffffffff00) | (uint8_t)(v7 != NULL);
                v9 = (struct s_14464a490_36 *)(v7 == NULL ? (uint64_t)v7 : (uint64_t)v7 + 5136);
                v10 = 0;
            } else {
                v12 = sub_144f14c70(v11->f0x14_32, 1);
                v5 = v5 | (uint8_t)v12;
                v7 = (struct s_14464a490_36 *)((void * (*)(FD_ANYARGS))sub_1451cada0)(v6, 1);
                v8 = (rbx & 0xffffffffffffff00) | (uint8_t)(v7 != NULL);
                v9 = (struct s_14464a490_36 *)(v7 == NULL ? (uint64_t)v7 : (uint64_t)v7 + 5136);
                v10 = v12;
            }
        }
        if (v5 == 0) {
            v13 = 0;
        } else {
            v13 = 1;
            if ((uint8_t)v8 != 0) {
                if ((*(uint32_u *)(a1->f0x128_64 + 184) & 0x80) != 0) {
                    v14 = sub_140b808a0(v7->f0x8_64, 0);
                    v8 = (v8 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v14 != 0) {
                        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v9)), 0, 1) == 0) {
                            *(uint32_u *)local_c8 = 0;
                            *(uint128_u *)&local_c8[5] = 0;
                            *(uint8_t *)&local_c8[21] = 1;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(uint64_u *)local_a8 = 0x300000002;
                            *(uint32_u *)&local_c8[24] = 1;
                            *(uint8_t *)&local_c8[4] = 0;
                            *(uint8_t *)&local_c8[12] = 1;
                            *(uint32_u *)&local_a8[8] = 0;
                            *(uint8_t *)&local_a8[12] = 0;
                            *(uint16_u *)&local_a8[13] = 257;
                            *(uint32_u *)&local_a8[15] = 0;
                            *(uint16_u *)&local_a8[19] = 0;
                            *(uint128_u *)&local_a8[24] = 0;
                            *(uint64_u *)&local_a8[40] = 0;
                            sub_1416fc6a0(((struct s_140407090_0 *)(v9)), ((struct s_140532b80_3 *)(local_a8)), ((struct s_14014ede0_33 *)(local_c8)), 1);
                            v15 = sub_144fa1860(a2->f0x9c_32) + 3683;
                            *(uint8_t *)v15 = *(uint8_t *)v15 | 0x80;
                        }
                    }
                }
            }
        }
        v16 = (struct s_14170f600_0 *)sub_144eda700(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)sub_14464bca0(a1, a2, v13) == 0), 1)) {
            if (v13 == 0) {
                local_dc = v10;
                v17 = (struct s_14464a490_33 *)a1->f0x5f0_64;
                if ((uint8_t)sub_1419c2ab0(v17, a1->f0xa9b_8) == 0) goto L_b42;
                if ((uint8_t)sub_141a71720(v17) == 0) goto L_b42;
            } else {
                v18 = (struct s_14464a490_37 *)a1->f0x128_64;
                if ((v18->f0xc0_8 & 0x10) != 0) {
                    a3 = (struct s_14464a490_2 *)local_d8;
                    goto L_b22;
                }
                local_dc = v10;
                if ((uint8_t)sub_142109040(((struct s_14012d160_32 *)(v18)), a2) != 0) {
                    a3 = (struct s_14464a490_2 *)local_d8;
                    goto L_b22;
                }
            }
            v19 = (struct s_14464a490_37 *)a1->f0x128_64;
            if ((v19 == NULL || (v19->f0xc1_8 & 1) == 0) && *(int8_t *)(a1->f0x5f0_64 + 60) >= 0) {
                if ((uint8_t)sub_1411bc390(a2) == 0) {
                    v20 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
                    if ((uint8_t)v8 != 1) {
                        v8 = v20;
                    } else {
                        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v9)), 0, 1) != 0) {
                            sub_143625770(a2->f0x9c_32);
                            a3 = (struct s_14464a490_2 *)local_d8;
                            goto L_b22;
                        }
                        v8 = v20;
                    }
                }
            }
            if (v13 != 0) {
                a3 = (struct s_14464a490_2 *)local_d8;
            } else {
                v17 = (struct s_14464a490_33 *)a1->f0x5f0_64;
            L_b42:
                if (v17 == NULL) {
                    a3 = (struct s_14464a490_2 *)local_d8;
                    goto L_b47;
                }
                a3 = (struct s_14464a490_2 *)local_d8;
                if ((v17->f0x39_8 & 4) == 0) goto L_b47;
            }
            if ((uint8_t)sub_1417bb0f0(a1, v16) != 0) goto L_b22;
            v17 = (struct s_14464a490_33 *)a1->f0x5f0_64;
        L_b47:
            v21 = sub_141b416a0(v17);
            if ((uint8_t)v21 == 0) {
                v2 = local_dc;
            } else {
                *(uint64_u *)&local_c8[16] = 0;
                *(uint128_t *)local_c8 = 0;
                v22 = a1->f0xa9e_8;
                v23 = (struct s_14464a490_40 *)((v21 & 0xffffffffffffff00) | v22);
                if ((v22 & 0x10) == 0) {
                    v24 = (struct s_14464a490_37 *)a1->f0x128_64;
                    v25 = v24 == NULL;
                    if (v25) {
                        v26 = 0;
                        v27 = 0;
                    } else {
                        if ((v24->f0x7b_8 & 1) != 0) {
                            v28 = (uint32_t)(uint64_t)v23;
                            v29 = (uint8_t)v28 | 0x10;
                            a1->f0xa9e_8 = v29;
                            v8 = (v28 & 0xffffffffffffff00) | v29;
                            goto L_b61;
                        }
                        v30 = v24->f0xb8_32 & 0x20000;
                        v26 = v30 >> 13;
                        v27 = v30 >> 17;
                    }
                    v31 = (uint8_t)v26 | v22;
                    v8 = (v26 & 0xffffffffffffff00) | v31;
                    a1->f0xa9e_8 = v31;
                    if (a3 != NULL && v27 == 0) {
                        v23 = (struct s_14464a490_40 *)sub_144eda700(a3->f0x9c_32);
                        if (v23 != NULL) {
                            v32 = v23->f0x11c_16;
                            if (v32 == a1->f0x498_16) {
                                v23 = (struct s_14464a490_40 *)(uint64_t)v32;
                                v33 = (uint8_t)v8 | 0x10;
                                a1->f0xa9e_8 = v33;
                                v8 = (v8 & 0xffffffffffffff00) | v33;
                            } else {
                                v23 = (struct s_14464a490_40 *)(uint64_t)v32;
                            }
                        }
                    }
                L_b61:
                    if (((uint8_t)v8 & 0x10) != 0) {
                        v23 = (struct s_14464a490_40 *)(uint64_t)(uint32_t)v8;
                    } else {
                        v34 = ((a1->f0xd4_f32 > 0.3f) << 4) | (uint8_t)v8;
                        v23 = (struct s_14464a490_40 *)(((uint64_t)v23 & 0xffffffffffffff00) | v34);
                        a1->f0xa9e_8 = v34;
                        if (!v25 && (v24->f0xba_8 & 8) != 0) {
                            if (v17 != NULL) {
                                if (v17->f0x50_f32 >= v17->f0x70_f32) goto L_b68;
                            }
                            a1->f0xa9e_8 = v8;
                            v23 = (struct s_14464a490_40 *)(uint64_t)(uint32_t)v8;
                        }
                    }
                }
            L_b68:
                if (((uint8_t)(uint64_t)v23 & 0x10) != 0) {
                    v35 = local_dc;
                    if (a3 == NULL) {
                        *(uint8_t *)&local_c8[11] = 1;
                        v36 = 0;
                        v37 = (v8 & 0xffffffffffffff00) | 1;
                    } else {
                        v38 = a3->f0x9c_32;
                        v39 = (struct s_14464a490_41 *)sub_144da10f0(v38);
                        if (v39 == NULL) {
                            *(uint8_t *)&local_c8[11] = 1;
                            v36 = 0;
                            v37 = (v8 & 0xffffffffffffff00) | 1;
                        } else {
                            v40 = a1;
                            for (;;) {
                                v40 = (struct class_1466605f0 *)v40->f0x18_64;
                                if (v40 != NULL) goto continue_14464a920;
                                v41 = 0;
                            L_b80:
                                *(uint64_u *)local_a8 = 0;
                                *(uint16_u *)&local_a8[8] = 0;
                                *(uint8_t *)&local_a8[10] = 0;
                                v42 = sub_140330c10(v39, ((struct s_14001b020_1 *)(local_a8)), &local_cc);
                                v41 = (uint8_t)v42 != 0 ? (uint32_t)(uint8_t)v41 : (uint32_t)(*(uint8_t *)&local_a8[10] >> 2);
                                break;
                            continue_14464a920:
                                if ((v40->f0xd0_32 & 0x7ff) == 132) {
                                    v43 = v40->f0x908_32;
                                    v41 = v43 >> 12;
                                    if (!((v43 >> 12) & 1)) goto L_b80;
                                    break;
                                }
                            }
                            v44 = v39->f0x191_8 & 8;
                            local_dc = v35;
                            if (v44 == 0) {
                                v45 = 0xffffffff;
                            } else {
                                v46 = v39->f0x188_32;
                                if (v46 < 1) {
                                    v45 = 0xffffffff;
                                } else {
                                    v47 = 0;
                                    for (;;) {
                                        v48 = *(uint32_u *)(((char *)((void *)v39)) + (v47 << 2) + 288);
                                        if ((v48 & 0xffff0000) == 0x8b0000) {
                                            v45 = v48;
                                            break;
                                        }
                                        v47 = v47 + 1;
                                        if ((uint64_t)v46 == v47) {
                                            v45 = 0xffffffff;
                                            break;
                                        }
                                    }
                                }
                            }
                            if (__builtin_expect(!!(((uint8_t)v41 & 1) == 0), 1)) {
                                if (v45 == -1) {
                                    v49 = (uint8_t)sub_144db7b40(v38);
                                    if (v49 == 0) {
                                        *(uint8_t *)&local_c8[9] = v49;
                                        *(uint8_t *)&local_c8[10] = (uint8_t)sub_144eb1320(v38);
                                        *(uint8_t *)&local_c8[8] = 0;
                                        *(uint8_t *)&local_c8[14] = 1;
                                        v36 = 1;
                                    } else {
                                        v50 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
                                        if (v50 == 0) {
                                            v51 = 0;
                                        } else {
                                            v51 = (uint32_t)sub_140c173e0(((struct s_140407090_0 *)(v50 + 5136)), 0);
                                        }
                                        v52 = *(uint32_u *)(((char *)(sub_141035530(v38))) + 4);
                                        sub_140019da0(v52, local_a8);
                                        v53 = a3->f0x9c_32;
                                        if (v51 != *(uint32_u *)local_a8) {
                                            v54 = v53;
                                        } else {
                                            v55 = ((uint64_t)(sub_1414fc240(v53, 0)));
                                            v56 = a3->f0x9c_32;
                                            if (__builtin_expect(!!(v55 != (uint64_t)a2), 0)) {
                                                v54 = v56;
                                            } else {
                                                if ((uint8_t)sub_1404cb550(v56) != 0) {
                                                    v57 = sub_1404cb5d0(v56);
                                                    if (a1->f0xd8_f32 * 1000.0f > (float)(int32_t)v57) {
                                                        *(uint8_t *)&local_c8[9] = v49;
                                                        *(uint8_t *)&local_c8[10] = (uint8_t)sub_144eb1320(v56);
                                                        *(uint8_t *)&local_c8[8] = 1;
                                                        v36 = 1;
                                                        goto L_b149;
                                                    }
                                                }
                                                v54 = v56;
                                                a3 = (struct s_14464a490_2 *)local_d8;
                                            }
                                        }
                                        *(uint8_t *)&local_c8[9] = v49;
                                        *(uint8_t *)&local_c8[10] = (uint8_t)sub_144eb1320(v54);
                                        *(uint8_t *)&local_c8[8] = 0;
                                        v36 = 1;
                                        *(uint8_t *)&local_c8[11] = (uint8_t)sub_144f474a0(v54, 1) ^ 1;
                                    }
                                    v37 = (v41 & 0xffffffffffffff00) | 1;
                                    goto L_b154;
                                }
                                v58 = (struct s_14464a490_37 *)a1->f0x128_64;
                                if (v58 == NULL) {
                                    v36 = 0;
                                    v37 = local_dc;
                                    goto L_b154;
                                }
                                if ((v58->f0x7b_8 & 1) == 0 && (v58->f0xba_8 & 2) == 0 && v58->f0x8c_32 == 0) {
                                    v36 = 0;
                                    v37 = local_dc;
                                    goto L_b154;
                                }
                                v59 = a2->f0x9c_32;
                                if ((uint8_t)sub_144db7b40(v59) != 0) {
                                    v60 = ((uint64_t)(sub_1414fc240(v59, 0)));
                                    if (((v60 == 0) | (v60 == (uint64_t)a3)) != 0) {
                                        v36 = 0;
                                        v37 = local_dc;
                                        goto L_b154;
                                    }
                                }
                                v61 = v39->f0x1a4_32;
                                if (v61 < 1) {
                                    v62 = 0;
                                } else {
                                    v63 = ((char *)((void *)v39)) + 424;
                                    v64 = ((char *)((void *)v39)) + 428;
                                    v65 = v45 & 0xffff0000;
                                    v66 = v64;
                                    v67 = 0;
                                    for (;;) {
                                        if ((*(uint32_u *)(((char *)(v66)) - 4) ^ v65) > 255) goto continue_14464aaa2;
                                        v68 = *(uint32_u *)v66;
                                        if (((uint32_t)v68 & 0x7fffffff) != 0x4210d548) goto continue_14464aaa2;
                                        if (v68 < 0) {
                                            v62 = 0;
                                            break;
                                        }
                                    L_b117:
                                        v69 = *(uint32_u *)(((char *)(v63)) + (v67 << 4) + 8);
                                        v70 = (uint64_t)v69 & 0x1ffff;
                                        if (v70 == 0x1ffff) {
                                            v62 = 0;
                                            a3 = (struct s_14464a490_2 *)local_d8;
                                            break;
                                        }
                                        v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
                                        if (v71 == NULL) {
                                            v62 = 0;
                                        } else {
                                            v72 = v71->f0x30_32;
                                            v73 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
                                            v62 = (((v69 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v72) ^ v72)) == 0 ? v71->f0x8_32 * (uint32_t)v70 + v71->f0x0_64 : 0;
                                        }
                                        a3 = (struct s_14464a490_2 *)local_d8;
                                        break;
                                    continue_14464aaa2:
                                        v67 = v67 + 1;
                                        if ((uint64_t)v61 == v67) {
                                            v67 = 0;
                                            do {
                                                if ((*(uint32_u *)(((char *)(v64)) - 4) ^ v65) > 255) goto continue_b104;
                                                v74 = *(uint32_u *)v64;
                                                v75 = (uint32_t)v74 & 0x7fffffff;
                                                if (__builtin_expect(!!(v75 != 0x6f175677), 1)) {
                                                    v41 = v75;
                                                    goto continue_b104;
                                                }
                                                if (v74 > -1) {
                                                    v41 = v75;
                                                    goto L_b117;
                                                }
                                                v41 = v75;
                                                v62 = 0;
                                                goto break_b124;
                                            continue_b104:
                                                v67 = v67 + 1;
                                                v64 = ((char *)(v64)) + 16;
                                            } while ((uint64_t)v61 != v67);
                                            v62 = 0;
                                            break;
                                        }
                                        v66 = ((char *)(v66)) + 16;
                                    }
                                }
                            break_b124:
                                if (v62 != (uint64_t)a2) {
                                    if ((uint8_t)sub_144f47530(a2->f0x9c_32) == 0) {
                                        if ((uint8_t)sub_140675970(a2, 1) == 0) {
                                            if ((uint8_t)sub_145897990(a2) == 0) {
                                                v76 = a1->f0x5f0_64 + 56;
                                                *(uint8_t *)v76 = *(uint8_t *)v76 | 0x40;
                                                v36 = 0;
                                                v37 = local_dc;
                                                goto L_b154;
                                            }
                                        }
                                    }
                                    *(uint8_t *)&local_c8[12] = 1;
                                    v36 = 0;
                                    v37 = (v41 & 0xffffffffffffff00) | 1;
                                    goto L_b154;
                                }
                                v77 = v39->f0x28c_32;
                                if (v77 >= 1) {
                                    v78 = ((char *)((void *)v39)) + 656;
                                    v79 = v77;
                                    do {
                                        if ((*(uint32_u *)v78 ^ v45) > 255) goto continue_b132;
                                        v80 = *(uint32_u *)(((char *)(v78)) + 4);
                                        if ((v80 & 0x7fffffff) != 0xd4e4a38) goto continue_b132;
                                        v81 = (struct s_14464a490_37 *)a1->f0x128_64;
                                        if (v81 == NULL) {
                                            v36 = 0;
                                            a3 = (struct s_14464a490_2 *)local_d8;
                                            v37 = local_dc;
                                            goto L_b154;
                                        }
                                        v82 = a1->f0x4b0_16;
                                        v83 = *(uint64_u *)(((char *)(v78)) + ((uint64_t)(v80 >> 31) << 3) + 8);
                                        v84 = v81->f0x8c_32;
                                        if (__builtin_expect(!!(((v82 == 0) & (v84 != 0)) != 1), 1)) {
                                            if ((v81->f0x7b_8 & 1) == 0 && (v81->f0xba_8 & 2) == 0) {
                                                v36 = 0;
                                                goto L_b149;
                                            }
                                            v85 = (struct s_14464a490_47 *)sub_144eda700(*(uint32_u *)(local_d8 + 156));
                                            if (v85 == NULL) {
                                                v36 = 0;
                                                goto L_b149;
                                            }
                                            if (v85->f0x11a_16 == v82) {
                                                v36 = 0;
                                                goto L_b149;
                                            }
                                            v86 = (struct s_14464a490_45 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v83);
                                            if (v86 == NULL) {
                                                v41 = v82;
                                                a3 = (struct s_14464a490_2 *)local_d8;
                                                break;
                                            }
                                            local_68 = v86->f0x78_64;
                                            if ((uint8_t)sub_1437add20(&local_68) == 0) {
                                                v41 = v82;
                                                a3 = (struct s_14464a490_2 *)local_d8;
                                                break;
                                            }
                                            v41 = v82;
                                        } else {
                                            if (v84 == v83) {
                                                v36 = 0;
                                                goto L_b149;
                                            }
                                            v86 = (struct s_14464a490_45 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v83);
                                            if (v86 == NULL) {
                                                v41 = v82;
                                                a3 = (struct s_14464a490_2 *)local_d8;
                                                break;
                                            }
                                            v41 = v86->f0x78_64;
                                            local_78 = v41;
                                            if ((uint8_t)sub_1437add20(&local_78) == 0) {
                                                a3 = (struct s_14464a490_2 *)local_d8;
                                                break;
                                            }
                                            v87 = (uint32_t)(v41 >> 32) & 0x100;
                                            if (v87 != 0) {
                                                v41 = v87;
                                                a3 = (struct s_14464a490_2 *)local_d8;
                                                break;
                                            }
                                            v41 = v87;
                                        }
                                        if (v86->f0x8c_32 == 0) {
                                            *(uint8_t *)&local_c8[15] = 1;
                                            a3 = (struct s_14464a490_2 *)local_d8;
                                            break;
                                        }
                                        *(uint8_t *)&local_c8[16] = 1;
                                        a3 = (struct s_14464a490_2 *)local_d8;
                                        break;
                                    continue_b132:
                                        v78 = ((char *)(v78)) + 24;
                                        v79 = v79 - 1;
                                    } while (v79 != 0);
                                }
                                *(uint8_t *)&local_c8[13] = 1;
                                v36 = 0;
                                v37 = (v41 & 0xffffffffffffff00) | 1;
                                goto L_b154;
                            L_b149:
                                a3 = (struct s_14464a490_2 *)local_d8;
                                v37 = local_dc;
                            } else {
                                *(uint8_t *)&local_c8[19] = 1;
                                v36 = 1;
                                v37 = local_dc;
                            }
                        }
                    }
                L_b154:
                    v88 = v36 | (uint8_t)v37;
                    v89 = v88;
                    if (v88 != 0) {
                        v2 = v37;
                        goto L_b174;
                    }
                } else {
                    v89 = 0;
                    v37 = local_dc;
                }
                if (a1->f0x660_64 == 0) {
                    v2 = v37;
                } else {
                    local_cc = 0;
                    v90 = (struct s_14464a490_48 *)a1->f0x650_64;
                    *(ptr_u *)&local_a8[8] = v90;
                    *(ptr_u *)&local_a8[16] = ((char *)((void *)a1)) + 1616;
                    *(uint64_u *)&local_a8[24] = 0;
                    *(ptr_u *)&local_a8[32] = ((char *)((void *)a1)) + 1616;
                    *(uint8_t *)&local_a8[40] = 255;
                    v91 = a1->f0x668_64;
                    *(uint64_u *)local_a8 = v91;
                    a1->f0x668_64 = (uint64_t)local_a8;
                    if (v90 == NULL) {
                        a1->f0x668_64 = v91;
                        v2 = v37;
                    } else {
                        do {
                            v92 = v90->f0x0_64;
                            v93 = v90->f0x8_64;
                            if (v92 == 0) {
                                ((fn_t)v93)(&local_cc);
                            } else {
                                ((fn_t)v93)(v92, &local_cc);
                            }
                            v94 = *(uint8_t *)&local_a8[40];
                            if ((v94 & 1) == 0) {
                                *(uint8_t *)&local_a8[40] = v94 | 1;
                                v90 = ((struct s_141e00480_54 *)(*(ptr_u *)&local_a8[8]));
                            } else {
                                v95 = ((struct s_14464a490_49 *)(*(ptr_u *)&local_a8[8]));
                                if (__builtin_expect(!!(v95 == NULL), 0)) {
                                    v96 = *(uint64_u *)&local_a8[16];
                                    if (__builtin_expect(!!(((((uint8_t)v96 & 1) == 0) | (v96 < 2)) != 0), 0)) {
                                        v90 = NULL;
                                        continue;
                                    }
                                    v97 = v96 & 0xfffffffffffffffe;
                                    *(uint64_u *)&local_a8[16] = v97;
                                    v90 = ((struct s_141e00480_54 *)(*(ptr_u *)v97));
                                } else {
                                    v90 = (struct s_14464a490_48 *)v95->f0x10_64;
                                }
                                *(ptr_u *)&local_a8[8] = v90;
                            }
                        } while ((uint64_t)v90 != *(uint64_u *)&local_a8[24]);
                        v98 = local_cc & 1;
                        a1->f0x668_64 = *(uint64_u *)a1->f0x668_64;
                        if (v98 == 0) {
                            v2 = v37;
                        } else {
                            *(uint8_t *)&local_c8[17] = 1;
                            v99 = (v37 & 0xffffffffffffff00) | 1;
                            v89 = 1;
                            v2 = v99;
                        }
                    }
                }
            L_b174:
                if (v89 != 0) {
                    *(uint64_u *)local_c8 = a1->f0x128_64;
                    sub_14464bcf0(((struct s_141e00480_32 *)(a1->f0x188_64)), ((struct s_14005bce0_47 *)(a1->f0x5f0_64)), ((struct s_141313f20_34 *)(local_c8)));
                    local_cc = 0;
                    v100 = (struct s_14464a490_50 *)a1->f0x630_64;
                    *(ptr_u *)&local_a8[8] = v100;
                    *(ptr_u *)&local_a8[16] = ((char *)((void *)a1)) + 1584;
                    *(uint64_u *)&local_a8[24] = 0;
                    *(ptr_u *)&local_a8[32] = ((char *)((void *)a1)) + 1584;
                    *(uint8_t *)&local_a8[40] = 255;
                    v101 = a1->f0x648_64;
                    *(uint64_u *)local_a8 = v101;
                    a1->f0x648_64 = (uint64_t)local_a8;
                    if (v100 == NULL) {
                        a1->f0x648_64 = v101;
                    } else {
                        do {
                            v102 = v100->f0x0_64;
                            v103 = v100->f0x8_64;
                            if (v102 == 0) {
                                ((fn_t)v103)(local_c8, &local_cc);
                            } else {
                                ((fn_t)v103)(v102, local_c8, &local_cc);
                            }
                            v104 = *(uint8_t *)&local_a8[40];
                            if ((v104 & 1) == 0) {
                                *(uint8_t *)&local_a8[40] = v104 | 1;
                                v100 = ((struct s_141e00480_60 *)(*(ptr_u *)&local_a8[8]));
                            } else {
                                v105 = ((struct s_14464a490_51 *)(*(ptr_u *)&local_a8[8]));
                                if (__builtin_expect(!!(v105 == NULL), 0)) {
                                    v106 = *(uint64_u *)&local_a8[16];
                                    if (((((uint8_t)v106 & 1) == 0) | (v106 < 2)) != 0) {
                                        v100 = NULL;
                                        continue;
                                    }
                                    v107 = v106 & 0xfffffffffffffffe;
                                    *(uint64_u *)&local_a8[16] = v107;
                                    v100 = ((struct s_141e00480_60 *)(*(ptr_u *)v107));
                                } else {
                                    v100 = (struct s_14464a490_50 *)v105->f0x10_64;
                                }
                                *(ptr_u *)&local_a8[8] = v100;
                            }
                        } while ((uint64_t)v100 != *(uint64_u *)&local_a8[24]);
                        v108 = local_cc & 1;
                        a1->f0x648_64 = *(uint64_u *)a1->f0x648_64;
                        if (v108 != 0) {
                            return 0;
                        }
                    }
                }
            }
        } else {
            a3 = (struct s_14464a490_2 *)local_d8;
        }
    }
L_b22:
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
        return v2;
    }
    if ((uint8_t)sub_140d3bdc0(a2) == 0) {
        if (a3 == NULL) {
            return v2;
        }
        if ((uint8_t)sub_1417103d0(a2, a3) == 0) {
            return v2;
        }
    }
    v2 = (uint8_t)sub_1430c57a0(((struct s_1413a8250_32 *)(a1->f0x5f0_64)), a2->f0x9c_32) == 0 ? (uint32_t)(uint8_t)v2 : 1;
    return v2;
}

int32_t sub_14464b0c0(struct class_1466605f0 *a1, struct s_14464b0c0_1 *a2, struct s_14464b0c0_2 *a3)
{
    struct s_14464b0c0_1 *rsi;
    struct s_14464b0c0_33 *v1;
    uint8_t v2, v6, v22, v24;
    uint64_t v3, v5, v7, v11, v13, v16, v17, v20, v21, v23, v25, v29, v31, v34, v35, v36, v39;
    uint32_t v4, v14;
    uint128_t v8, v9, v12, v26, v27, v30;
    struct s_144e43940_1 *v10, *v28;
    struct s_14464b0c0_36 *v15;
    struct s_14464b0c0_37 *v18;
    void *v19, *v33;
    struct s_14464b0c0_39 *v32;
    struct class_14665a300 *v37;
    struct class_146714550 *v38;
    uint8_t local_a0[32];
    uint8_t local_80[60];

    v1 = (struct s_14464b0c0_33 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x50_f32 >= v1->f0x70_f32), 1)) {
            if (__builtin_expect(!!((*(uint8_t *)(v1->f0x418_64 + 176) & 1) == 0), 1)) {
                if ((uint8_t)sub_14464b620(((struct s_14197f9d0_33 *)(a1->f0x128_64)), ((struct s_1405c9a70_37 *)(v1))) != 0) {
                    rsi = a2;
                } else {
                    v2 = v1->f0x3d_8 & 0x20;
                    if (v2 != 0) {
                        v3 = sub_144e63d10(a2->f0x9c_32) + 551;
                        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
                    }
                    v4 = a2->f0x9c_32;
                    v5 = sub_142058850(v4, 0, v2 >> 5);
                    v6 = 1;
                    if ((uint8_t)v5 != 0) {
                        v7 = v4;
                    } else {
                        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        if (a3 == NULL) {
                            v8 = *(uint128_u *)&g_14ab767a0;
                            *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_t *)&local_a0[8] = v8;
                            *(uint64_u *)local_a0 = 0xffffffff00000000;
                        } else {
                            v9 = *(uint128_u *)&g_14ab767a0;
                            v10 = (struct s_144e43940_1 *)a3->f0x38_64;
                            *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_t *)&local_a0[8] = v9;
                            if (v10 == NULL) {
                                *(uint64_u *)local_a0 = 0xffffffff00000000;
                            } else {
                                sub_144e43930(v10, ((struct s_14016a100_0 *)(local_a0)));
                            }
                        }
                        v11 = *(uint64_u *)local_a0;
                        v12 = *(uint128_t *)&local_a0[8];
                        *(ptr_u *)local_80 = local_80;
                        *(uint32_u *)&local_80[8] = 5;
                        *(uint32_u *)&local_80[24] = 0;
                        *(uint8_t *)&local_80[28] = 0;
                        *(uint64_u *)&local_80[16] = v11;
                        v13 = *(uint64_u *)&local_a0[24];
                        *(uint128_u *)&local_80[32] = v12;
                        *(uint64_u *)&local_80[48] = v13;
                        *(uint32_u *)&local_80[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                        v14 = a2->f0x9c_32;
                        v15 = (struct s_14464b0c0_36 *)sub_1450f21c0(v14);
                        if ((uint8_t)sub_144ead4e0(v15->f0x8_64, ((void *)(v15->f0x28_64))) != 0) {
                            v7 = v14;
                        } else if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_80))) == 0) {
                            v7 = a2->f0x9c_32;
                        } else {
                            v16 = sub_14464b650(a1, a2);
                            v7 = a2->f0x9c_32;
                            if ((uint8_t)v16 != 0) goto L_b17;
                            v6 = 0;
                        }
                    }
                    v17 = ((uint64_t)(sub_144eda700((uint32_t)v7)));
                    if (v17 != 0) {
                        if ((*(uint8_t *)(v17 + 1578) & 0x40) != 0 || (*(uint8_t *)(v17 + 1586) & 0x40) != 0) goto L_b48;
                    }
                    if ((uint8_t)sub_144e238f0((uint32_t)v7) == 0) {
                        if ((uint8_t)sub_144e725b0((uint32_t)v7) == 0 && (*(uint8_t *)(*(uint64_u *)(a1->f0x5f0_64 + 1048) + 125) & 1) != 0) {
                            v18 = (struct s_14464b0c0_37 *)sub_1451cc460((uint32_t)v7);
                            if (v18 != NULL && (v18->f0x648_8 & 2) != 0) {
                                v19 = (void *)v18->f0x118_64;
                                v20 = sub_143401540(v19, 0);
                                v21 = sub_143401540(v19, 1);
                                if ((uint32_t)v20 != 1) {
                                    v22 = 0;
                                } else {
                                    v23 = sub_14464bb30(a2, 0x3ec3bb37);
                                    v22 = (uint8_t)v23 ^ 1;
                                }
                                if ((uint32_t)v21 != 1) {
                                    v24 = 0;
                                } else {
                                    v25 = sub_14464bb30(a2, 0xafce3373);
                                    v24 = (uint8_t)v25 ^ 1;
                                }
                                if ((v22 | v24) == 1) {
                                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                        sub_1455db8cc(&g_14ab767b8);
                                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                                            *(uint64_u *)&g_14ab767a0 = 0;
                                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                            sub_1455db934(&g_14ab767b8);
                                        }
                                    }
                                    if (a3 == NULL) {
                                        *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
                                        v26 = *(uint128_u *)&g_14ab767a0;
                                        *(uint128_t *)&local_a0[8] = v26;
                                        *(uint64_u *)local_a0 = 0xffffffff00000000;
                                    } else {
                                        v27 = *(uint128_u *)&g_14ab767a0;
                                        *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
                                        v28 = (struct s_144e43940_1 *)a3->f0x38_64;
                                        *(uint128_t *)&local_a0[8] = v27;
                                        if (v28 == NULL) {
                                            *(uint64_u *)local_a0 = 0xffffffff00000000;
                                        } else {
                                            sub_144e43930(v28, ((struct s_14016a100_0 *)(local_a0)));
                                        }
                                    }
                                    v29 = *(uint64_u *)local_a0;
                                    v30 = *(uint128_t *)&local_a0[8];
                                    *(ptr_u *)local_80 = local_80;
                                    *(uint32_u *)&local_80[8] = 5;
                                    *(uint32_u *)&local_80[24] = 0;
                                    *(uint8_t *)&local_80[28] = 0;
                                    *(uint64_u *)&local_80[16] = v29;
                                    v31 = *(uint64_u *)&local_a0[24];
                                    *(uint128_u *)&local_80[32] = v30;
                                    *(uint64_u *)&local_80[48] = v31;
                                    *(uint32_u *)&local_80[56] = 0;
                                    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                                    v32 = (struct s_14464b0c0_39 *)sub_1450f21c0(a2->f0x9c_32);
                                    if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v32->f0x8_64, ((void *)(v32->f0x28_64))) == 0), 1)) {
                                        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_80))) != 0) {
                                            v7 = a2->f0x9c_32;
                                            goto L_b17;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b48:
                    rsi = (struct s_14464b0c0_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                    if (v6 == 0) {
                        return (uint64_t)rsi;
                    }
                }
            }
        }
    }
    sub_144e71130(a1->f0x160_32);
    a1->f0x166_16 = 0;
    a1->f0x168_32 = 0;
    rsi = (struct s_14464b0c0_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
    v33 = (void *)a1->f0x148_64;
    if (v33 == NULL) {
        return (uint64_t)rsi;
    }
    memset(v33, 0, (uint32_t)a1->f0x164_16 << 6);
    if (a1->f0x164_16 == 0) {
        return (uint64_t)rsi;
    }
    v34 = 0;
    v35 = 42;
    for (;;) {
        v34 = v34 + 1;
        v36 = a1->f0x148_64 + v35;
        *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
        *(uint8_t *)v36 = 0;
        *(uint16_u *)(v36 - 2) = 0xffff;
        if (v34 >= a1->f0x164_16) {
            return (uint64_t)rsi;
        }
        v35 = v35 + 64;
    }
L_b17:
    if ((uint8_t)sub_14506d5a0(v7) == 0) {
        rsi = NULL;
        return (uint64_t)rsi;
    }
    v37 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    v38 = (struct class_146714550 *)sub_140871a00();
    if (v38 == NULL) {
        v39 = a2->f0x9c_32;
        v38 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v38))->ctor();
        v38->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v38->f0x10_32 = 344;
        v38->f0xa0_16 = 0;
        v39 = a2->f0x9c_32;
        v38->f0xa8_64 = (uint64_t)v37;
    }
    sub_140871790(v39, v38);
    rsi = NULL;
    return (uint64_t)rsi;
}

int8_t sub_14464b620(struct s_14464b620_0 *a1, struct s_14464b620_1 *a2)
{
    if (a1 != NULL && (int32_t)a1->f0xb0_32 < 0) {
        return 1;
    }
    if (a2 == NULL) {
        return 0;
    }
    return (a2->f0x39_8 & 0x20) >> 5;
}

int8_t sub_14464b650(struct class_1466605f0 *a1, struct s_14464b650_1 *a2)
{
    uint32_t v1, v2, v14;
    uint16_t v3, v27;
    uint64_t v4, v6, v7, v15, v23, v24, v25, v26, v28, v33;
    struct s_14464b650_32 *v5, *v22, *v29, *v31;
    struct s_14464b650_33 *v8;
    struct s_14464b650_34 *v9;
    uint8_t v10;
    uint128_t v11, v13;
    float v12;
    v256_t v16, v17, v18, v19, v20, v21;
    void *v30, *v32;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a1->f0x168_32;
    if (v1 != 4) {
        v2 = v1;
    } else {
        v3 = a1->f0x166_16;
        ((void (*)(FD_ANYARGS))sub_144e71130)(a1->f0x160_32,   &v4);
        a1->f0x166_16 = 0;
        a1->f0x168_32 = 0;
        v5 = (struct s_14464b650_32 *)a1->f0x148_64;
        if (v5 != NULL) {
            ((void * (*)(FD_ANYARGS))memset)(v5, 0, (uint32_t)a1->f0x164_16 << 6,   &v4);
            if (a1->f0x164_16 != 0) {
                v6 = 0;
                v4 = 42;
                do {
                    v6 = v6 + 1;
                    v7 = a1->f0x148_64 + v4;
                    *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v7 = 0;
                    *(uint16_u *)(v7 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v6 < a1->f0x164_16);
            }
        }
        if (v3 == 0) {
            return 1;
        }
        v2 = a1->f0x168_32;
    }
    if (v2 == 3) {
        return 0;
    }
    v8 = (struct s_14464b650_33 *)sub_144e63d10(a2->f0x9c_32);
    v9 = (struct s_14464b650_34 *)v8->f0x928_64;
    v10 = 1;
    if (__builtin_expect(!!(v9 == NULL || (uint8_t)(v9->f0xc_8 - 1) > 1), 1)) {
        return v10;
    }
    v11 = v9->f0x2c_32;
    v12 = v9->f0x28_f32 + 0.08f + v9->f0xe0_f32;
    local_e08 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e08, &local_df8);
    v13 = local_df8;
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
        v14 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 2;
            if (v14 >= 257) {
                *(uint32_u *)&local_8d8[32] = v14;
            }
            memcpy(local_8b0, local_db0, v15);
            *(uint32_u *)&local_8d8[36] = v14;
        }
        v16 = *(v256_u *)&local_db0[1024];
        v17 = *(v256_u *)&local_db0[1101];
        v18 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
        v19 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8b0[1101] = v17;
        *(v256_u *)&local_8b0[1088] = v18;
        *(v256_u *)&local_8b0[1024] = v16;
        v20 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_438 = v19;
        v21 = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_438[32] = v20;
        *(v256_u *)&local_438[64] = v21;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 328;
    if (a1->f0x168_32 == 3) {
        sub_144e71130(a1->f0x160_32);
        a1->f0x166_16 = 0;
        a1->f0x168_32 = 0;
        v22 = (struct s_14464b650_32 *)a1->f0x148_64;
        if (v22 == NULL) goto L_b31;
        memset(v22, 0, (uint32_t)a1->f0x164_16 << 6);
        if (a1->f0x164_16 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = a1->f0x148_64 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < a1->f0x164_16);
        }
    }
    v26 = a1->f0x148_64;
    if (__builtin_expect(!!(v26 == 0), 1)) {
    L_b31:
        sub_144ec6720();
        v27 = a1->f0x164_16;
        v28 = (uint32_t)v27 << 6;
        v29 = (struct s_14464b650_32 *)sub_144f97130(v28);
        if (v27 != 0 && v29 != NULL) {
            v30 = ((char *)((void *)v29)) + v28;
            v31 = v29;
            do {
                *(v256_u *)(((char *)((void *)v31)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v31 = v256(0, 0, 0, 0);
                v31->f0x20_64 = 0xffffffff00000000;
                v31->f0x28_16 = 0xffff;
                v31 = ((struct s_1400dd220_37 *)(((char *)((void *)v31)) + 64));
            } while (v31 != v30);
        }
        a1->f0x148_64 = (uint64_t)v29;
        sub_144ec6670();
        a1->f0x16c_8 = 1;
        v26 = a1->f0x148_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v26)), a1->f0x164_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a1)) + 328;
    v32 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_dd8 = v13;
    local_de8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)&local_dd8[16] = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v13);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v32, local_dd8, &local_de8, 0);
    *(uint64_u *)&local_8b0[1096] = 0x60020c4;
    *(uint64_u *)&local_8b0[1104] = 2560;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, a2, 0, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v33 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v33 && v33 != 0), 1)) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return 0;
}

int8_t sub_14464bb30(struct s_14464bb30_0 *a1, uint32_t a2)
{
    struct s_14464bb30_32 *v1;
    struct s_14464bb30_33 *v2;
    uint128_t v3, v4, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14464bb30_34 *v5;
    struct s_14464bb30_35 *v6;
    struct s_14464bb30_36 *v7;
    int32_t v8, v9;
    uint32_t v10;
    void *v11, *v12, *v13;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_143783ec0(local_28, a1, a2);
    v1 = (struct s_14464bb30_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_143783ec0(local_38, a1, 0x6686685c);
        v2 = (struct s_14464bb30_33 *)v1->f0x928_64;
        if (v2 != NULL) {
            if ((uint8_t)(v2->f0xc_8 - 1) <= 1) {
                v3 = *(uint128_u *)local_38;
                v4 = *(uint128_u *)local_28;
                if (v2->f0x28_f32 * 0.7f > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 0)) - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 0))) {
                    return 1;
                }
            }
        }
    }
    v5 = (struct s_14464bb30_34 *)class_1462e6510__vf36((struct class_1462e6510 *)a1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return 0;
    }
    v6 = (struct s_14464bb30_35 *)v5->f0x80_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_14464bb30_36 *)v6->f0x40_64;
    }
    *(uint32_u *)local_38 = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_1400746e0(v7, a2, local_38) == 0), 1)) {
        v8 = 0xffffffff;
    } else {
        v8 = *(uint32_u *)local_38;
    }
    v9 = v7->f0x1d0_32;
    v10 = v8 - v9;
    if (!(v8 >= v9)) {
        v11 = (void *)(v7->f0x18_64 + 48);
    } else {
        v11 = ((char *)((void *)v7)) + 416;
        v8 = v10;
    }
    v12 = *(ptr_u *)v11;
    v13 = ((char *)(v12)) + ((int64_t)v8 << 6);
    v14 = *(uint128_t *)(((char *)(v13)) + 16);
    v15 = *(uint128_t *)v13;
    v16 = *(uint128_t *)(((char *)(v13)) + 32);
    v17 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v19 = *(uint32_u *)(((char *)(v13)) + 52);
    v20 = *(uint32_u *)(((char *)(v13)) + 48);
    v21 = *(uint32_u *)(((char *)(v13)) + 56);
    v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
    if (-0.1f > as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) - *(float_u *)&local_28[8]) {
        return 1;
    }
    return 0;
}

int32_t sub_14464bca0(struct class_1466605f0 *a1, struct s_14464bca0_1 *a2, uint8_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        if (a3 != 0) {
            v1 = sub_1450a0e20(a2, 0);
            if ((uint8_t)v1 != 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
        return sub_14183b230(a1);
    }
    return 0;
}

void sub_14464bcf0(struct s_14464bcf0_0 *a1, struct s_14464bcf0_1 *a2, struct s_14464bcf0_2 *a3)
{
    uint64_t v1, v5, v6;
    struct s_14464bcf0_32 *v2;
    int32_t v3, v4;
    uint64_t v7, v8;
    void *v9;
    uint8_t local_48[44];

    if (((a1 == NULL) | (a2 == NULL)) == 0) {
        *(uint64_u *)local_48 = a1->f0x40_64;
        *(uint64_u *)&local_48[8] = 0xffffffff;
        *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_48[24] = 0;
        v1 = a2->f0x50_64;
        *(uint32_u *)&local_48[32] = (uint32_t)(v1 >> 32);
        *(uint32_u *)&local_48[36] = v1;
        *(uint32_u *)&local_48[40] = 0x5e5e50ec;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_48)));
        v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_48));
        v3 = *(uint32_u *)&local_48[8];
        v4 = v2->f0x1c_32 & 0x7fffffff;
        if (((v3 >= *(int32_u *)&local_48[16]) & (v3 < v4)) != 0) {
            v5 = v2->f0x20_64;
            v6 = (uint64_t)&v2->f0x20_64 + v5;
            if (((v6 == 0) | (v5 == 1)) == 0) {
                v7 = (int32_t)(v3 + *(uint32_u *)&local_48[12]);
                v8 = v7 / (uint32_t)v4;
                if ((int32_t)v8 != v8) __trap("de");
                v9 = (void *)(v6 + (uint64_t)(uint32_t)(v7 % (uint32_t)v4) * 80);
                sub_1403c60d0(local_48, ((struct s_1400525e0_35 *)(v9)), 0xc2980742);
                a3->f0x14_32 = *(uint32_u *)local_48;
                a3->f0x12_8 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1403c67d0)(v9, 0x71e0a2a0, 66);
            }
        }
    }
    return;
}

void sub_14464bdd0(struct s_14464bdd0_0 *a1)
{
    struct s_14464bdd0_32 *v1;
    bool v2;
    uint64_t v3, v7;
    struct s_14062de50_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_141b97610_0 *v6;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_2d8[84];
    uint8_t local_1d8[76];
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    ((struct class_14627fc10 *)((struct class_14627fc10 *)local_2d8))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_145eba120(((struct class_14627fc10 *)(local_2d8)), a1->f0x20_32);
    sub_145eba130(((struct class_14627fc10 *)(local_2d8)), a1->f0x18_8);
    sub_145eba140(((struct class_14627fc10 *)(local_2d8)), a1->f0x19_8);
    sub_145eba150(((struct class_14627fc10 *)(local_2d8)), a1->f0x1a_8);
    sub_145eba160(((struct class_14627fc10 *)(local_2d8)), a1->f0x1b_8);
    sub_145eba170(((struct class_14627fc10 *)(local_2d8)), a1->f0x1d_8);
    sub_145eba180(((struct class_14627fc10 *)(local_2d8)), a1->f0x1e_8);
    *(uint8_t *)&local_1d8[75] = a1->f0x24_8;
    *(uint32_u *)&local_2d8[80] = a1->f0x28_32;
    v1 = (struct s_14464bdd0_32 *)a1->f0x8_64;
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_144e725b0(v1->f0x9c_32) != 0) {
            sub_14270fe30(((struct class_14627fc10 *)(local_2d8)));
        }
        if (!v2 && a1->f0x1c_8 != 0) {
            v3 = ((uint64_t)(sub_141169b70(v1->f0x9c_32)));
            if (v3 != 0) {
                sub_142dc9d80(((struct s_142dc9d80_0 *)(v3 + 16)), ((struct class_14626b050 *)(local_2d8)));
            }
        }
    }
    v4 = (struct s_14062de50_0 *)a1->f0x0_64;
    if (v4 != NULL) {
        if (a1->f0x24_8 == 0) {
            if ((uint8_t)sub_145cca220(v4) != 0) {
                ((struct class_1462701f0 *)((struct class_1462701f0 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
                sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
                sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
                local_148 = (uint64_t)&g_1467149b0;
                v5 = (struct s_1450cb0e0_0 *)local_48;
                if (v5 != NULL) {
                    sub_1450cb0e0(v5, &local_48);
                }
                local_48 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
            }
        }
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(&local_148)));
    v6 = (struct s_141b97610_0 *)sub_140dbe000(((struct class_14625c0a0 *)(local_2d8)), ((struct s_140057960_0 *)(&local_148)));
    if (v6 != NULL && a1->f0x0_64 != 0 && a1->f0x1d_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        v7 = sub_1435fe4f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        if ((uint32_t)v7 != 0) {
            sub_141b97610(v6, (uint32_t)v7);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    }
    *(ptr_u *)local_2d8 = (void *)&g_1467149b0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, local_1d8);
    }
    *(uint64_u *)local_1d8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_2d8))->dtor();
    return;
}

void sub_14464bfe0(struct s_14464bfe0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    struct s_14464bfe0_32 *v3;
    struct s_14464bfe0_33 *v4;

    v1 = a1->f0x10_32;
    if (v1 > 34) {
        if (v1 == 91) {
            v2 = 423;
        } else if (v1 != 35) {
            v2 = 0xffffffff;
        } else {
            v2 = 422;
        }
    } else if (v1 == 12) {
        v2 = 432;
    } else if (v1 != 26) {
        v2 = 0xffffffff;
    } else {
        v2 = 424;
    }
    v3 = (struct s_14464bfe0_32 *)sub_140871a00();
    if (v3 == NULL) {
        v4 = (struct s_14464bfe0_33 *)a1->f0x0_64;
        v3 = NULL;
    } else {
        ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v3))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, ((struct s_1400016d0_33 *)(a1->f0x18_64)), 0, v2);
        sub_1426f0fb0(((struct s_140141810_42 *)(v3)));
        v3->f0xdc_32 = a1->f0x14_32;
        v4 = (struct s_14464bfe0_33 *)a1->f0x0_64;
    }
    sub_140871790(v4->f0x9c_32, v3); return;
}

void sub_14464c090(struct class_1466605f0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v25, v27, v29, v30, v34, v36, v38, v39, v43, v45,
        v47, v48, v49, v52, v53, v58, v60;
    struct s_14464c090_32 *v2;
    void *v4, *v9, *v12, *v19, *v54;
    uint128_t v6, v10;
    uint64_t v16, v50, v55;
    struct s_14464c090_33 *v17, *v22, *v31, *v40;
    struct s_14464c090_34 *v18;
    struct s_14464c090_35 *v20;
    uint16_t v21;
    struct s_14464c090_36 *v23, *v24;
    struct s_14464c090_37 *v26, *v28;
    struct s_14464c090_38 *v32, *v33;
    struct s_14464c090_39 *v35, *v37;
    struct s_14464c090_40 *v41, *v42;
    struct s_14464c090_41 *v44, *v46;
    struct s_14464c090_42 *v51;
    struct s_14464c090_43 *v56;
    struct s_14464c090_44 *v57;
    struct s_1458dd420_0 *v59;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x500_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_14464c114;
                v15 = (v8 << 4) | v14;
                v16 = v15 != -1 ? ((v14 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 272) + 16 : 0;
                if (v15 == -1) {
                    return;
                }
                v17 = (struct s_14464c090_33 *)a1->f0x128_64;
                v18 = (struct s_14464c090_34 *)sub_144eda700(a2);
                if (v18 == NULL) {
                    return;
                }
                v19 = (void *)(v16 + 4);
                v18->f0xfaa0_32 = (uint32_t)sub_1412e4460((uint8_t)v17->f0xb0_32);
                v20 = (struct s_14464c090_35 *)sub_141c41ad0(v18);
                v21 = v17->f0x60_16;
                if (v21 != 1) {
                    if (v21 != 2) {
                        if (v21 != 3) goto L_b53;
                        v22 = (struct s_14464c090_33 *)a1->f0x128_64;
                        if (v22 == NULL) {
                            local_38 = 0;
                        } else {
                            sub_141b820e0(((void *)(v22->f0x58_64)), v22->f0x60_16, &local_38, 2);
                        }
                        v23 = (struct s_14464c090_36 *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), &local_38);
                        v24 = (struct s_14464c090_36 *)v20->f0x10_64;
                        if (v24 != v23) {
                            if (v23 != NULL) {
                                v25 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                                v26 = (struct s_14464c090_37 *)v23->f0x18_64;
                                if (v26 != NULL) {
                                    v27 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                                }
                                v24 = (struct s_14464c090_36 *)v20->f0x10_64;
                            }
                            if (v24 != NULL) {
                                v28 = (struct s_14464c090_37 *)v24->f0x18_64;
                                v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                                if (v29 == 1) {
                                    VCALL(v24, 0)(v24, 1);
                                }
                                if (v28 != NULL) {
                                    v30 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                                    if (v30 == 1) {
                                        VCALL(v28, 0)(v28, 1);
                                    }
                                }
                            }
                            v20->f0x10_64 = (uint64_t)v23;
                        }
                    }
                    v31 = (struct s_14464c090_33 *)a1->f0x128_64;
                    if (v31 == NULL) {
                        local_38 = 0;
                    } else {
                        sub_141b820e0(((void *)(v31->f0x58_64)), v31->f0x60_16, &local_38, 1);
                    }
                    v32 = (struct s_14464c090_38 *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), &local_38);
                    v33 = (struct s_14464c090_38 *)v20->f0x8_64;
                    if (v33 != v32) {
                        if (v32 != NULL) {
                            v34 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                            v35 = (struct s_14464c090_39 *)v32->f0x18_64;
                            if (v35 != NULL) {
                                v36 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
                            }
                            v33 = (struct s_14464c090_38 *)v20->f0x8_64;
                        }
                        if (__builtin_expect(!!(v33 != NULL), 0)) {
                            v37 = (struct s_14464c090_39 *)v33->f0x18_64;
                            v38 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
                            if (v38 == 1) {
                                VCALL(v33, 0)(v33, 1);
                            }
                            if (v37 != NULL) {
                                v39 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
                                if (v39 == 1) {
                                    VCALL(v37, 0)(v37, 1);
                                }
                            }
                        }
                        v20->f0x8_64 = (uint64_t)v32;
                    }
                }
                v40 = (struct s_14464c090_33 *)a1->f0x128_64;
                if (v40 == NULL) {
                    local_38 = 0;
                } else {
                    sub_141b820e0(((void *)(v40->f0x58_64)), v40->f0x60_16, &local_38, 0);
                }
                v41 = (struct s_14464c090_40 *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), &local_38);
                v42 = (struct s_14464c090_40 *)v20->f0x0_64;
                if (v42 != v41) {
                    if (v41 != NULL) {
                        v43 = atomic_add32((uint64_t)&v41->f0x10_32, 1);
                        v44 = (struct s_14464c090_41 *)v41->f0x18_64;
                        if (v44 != NULL) {
                            v45 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                        }
                        v42 = (struct s_14464c090_40 *)v20->f0x0_64;
                    }
                    if (v42 != NULL) {
                        v46 = (struct s_14464c090_41 *)v42->f0x18_64;
                        v47 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
                        if (v47 == 1) {
                            VCALL(v42, 0)(v42, 1);
                        }
                        if (__builtin_expect(!!(v46 != NULL), 0)) {
                            v48 = atomic_add32((uint64_t)&v46->f0x10_32, 0xffffffff);
                            if (v48 == 1) {
                                VCALL(v46, 0)(v46, 1);
                            }
                        }
                    }
                    v20->f0x0_64 = (uint64_t)v41;
                }
            L_b53:
                sub_140a410b0(((char *)((void *)v20)) + 32, ((struct s_1400016d0_33 *)(v17)));
                sub_14012ae30(((struct class_1466e4b68 *)(((char *)((void *)v20)) + 48)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 448)));
                v20->f0x18_32 = a1->f0x500_32;
                v20->f0x1c6_16 = a1->f0x4b0_16;
                v20->f0x1c8_16 = a1->f0x498_16;
                v20->f0x1dc_32 = a1->f0x120_32;
                v49 = a1->f0x5f8_32;
                v50 = (uint64_t)v49 & 0x1ffff;
                if (v50 != 0x1ffff) {
                    v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
                    if (v51 != NULL) {
                        v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                        if (((v52 >> 17) & 0x3ff) == v49 >> 22) {
                            v53 = v51->f0x30_32;
                            if ((v52 & v53) == v53) {
                                v54 = (void *)v51->f0x0_64;
                                if (v54 != NULL) {
                                    v55 = (uint32_t)v50 * v51->f0x8_32;
                                    v56 = (struct s_14464c090_43 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
                                    if (v56 != NULL) {
                                        v57 = (struct s_14464c090_44 *)sub_144f3f020(v56->f0x9c_32);
                                        if (v57 != NULL) {
                                            sub_1406f8b80(v57, &local_38, ((struct s_1400016d0_33 *)(((char *)(v54)) + v55)));
                                            v58 = local_38;
                                            if (v58 != 0) {
                                                sub_141bea350(((struct s_140050480_35 *)(*(uint64_u *)sub_140081ac0(((struct s_14156c390_33 *)(v57->f0x30_64)), ((void *)(v57->f0x40_64)), v58))), &local_34);
                                                v20->f0x1e0_32 = local_34;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (__builtin_expect(!!(v20->f0x0_64 != 0), 0)) {
                    sub_1458f8a60(((struct s_140be6a90_32 *)(v20)));
                    sub_14464dbe0(a1);
                }
                v59 = (struct s_1458dd420_0 *)a1->f0x5f0_64;
                if (__builtin_expect(!!(v59 != NULL), 0)) {
                    sub_1458dd420(v59, v20); return;
                }
                return;
            continue_14464c114:
                v60 = (v13 - 1) & v13;
                v13 = v60;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_14464c580(struct class_1466605f0 *a1, uint32_t a2)
{
    void *v1;
    struct s_143c8b2d0_0 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint8_t local_40[12];
    uint8_t local_30[32];

    v1 = (void *)a1->f0x128_64;
    if (v1 != NULL) {
        if ((*(uint8_t *)(((char *)(v1)) + 125) & 1) != 0 || (*(uint8_t *)(((char *)(v1)) + 123) & 1) != 0) {
            return;
        }
    }
    v2 = (struct s_143c8b2d0_0 *)sub_144eda700(a2);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = sub_145d949f0(a2);
    v4 = a1->f0x5e4_32;
    *(uint64_u *)local_40 = v3;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14464db70;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_40[8] = v4;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    v5 = a1->f0x5e8_32;
    if (v5 == 0) {
        return;
    }
    sub_143c8b2d0(v2, v5, a1->f0x5ec_32);
    return;
}

void sub_14464c620(struct class_1466605f0 *a1, struct s_14464c620_1 *a2)
{
    struct s_14464c620_33 *v1;
    struct s_14464c620_34 *v2, *v17, *v18, *v24;
    struct s_14464c620_36 *v3;
    uint8_t v4;
    bool v5;
    uint32_t v6, v10, v11, v12, v19;
    struct s_14464c620_37 *v7;
    uint64_t v8, v21, v22, v23, v25, v26;
    struct s_14464c620_38 *v9;
    struct s_14464c620_39 *v13;
    void *v14;
    struct s_14464c620_40 *v15;
    struct s_141286820_0 *v16;
    int32_t v20;
    uint32_t local_1ec;
    uint8_t local_1e8[56];
    uint8_t local_1b0[56];
    uint8_t local_178[328];

    v1 = (struct s_14464c620_33 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    v2 = (struct s_14464c620_34 *)a1->f0x128_64;
    if ((v2->f0xb9_8 & 0x10) != 0) {
        v3 = (struct s_14464c620_36 *)sub_141710040(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))));
        if (v3 != NULL) {
            v4 = v3->f0x450_8;
            if ((v4 & 1) != 0) {
                v3->f0x450_8 = v4 & 0xfe;
            }
        }
    }
    if (((uint32_t)v2->f0x7d_16 & 0x180) != 0) {
        sub_14464d940(a2);
        sub_14464da30(a2, 1);
    }
    v5 = v1 == NULL;
    if (!v5) {
        if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
            v6 = *(uint32_u *)(a1->f0x128_64 + 184);
            if ((v6 & 0x6000) != 0) {
                v7 = (struct s_14464c620_37 *)sub_140871a00();
                if (v7 != NULL) {
                    if (a2 == NULL) {
                        v8 = 0x1ffff;
                    } else {
                        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                    }
                    ((struct class_146223130 *)((struct class_146223130 *)v7))->ctor(v8);
                }
                if ((v6 >> 13) & 1) {
                    v7->f0xa4_8 = v7->f0xa4_8 | 1;
                }
                if ((v6 >> 14) & 1) {
                    v7->f0xa4_8 = v7->f0xa4_8 | 2;
                }
                sub_140871790(v1->f0x9c_32, v7);
            }
        }
    }
    v11 = *(uint32_u *)(a1->f0x128_64 + 184);
    if ((int16_t)v11 > -1) {
        v12 = v11;
    } else {
        v13 = (struct s_14464c620_39 *)sub_141248370(a2);
        if (v13 == NULL) {
            v12 = v11;
        } else {
            v14 = (void *)v13->f0x70_64;
            if (v14 == NULL) {
                v12 = v11;
            } else {
                VCALL(v14, 7)(v14, 5.0f, 0);
                v12 = *(uint32_u *)(a1->f0x128_64 + 184);
            }
        }
    }
    if ((v12 >> 16) & 1) {
        v15 = (struct s_14464c620_40 *)sub_1450f21c0(a2->f0x9c_32);
        if (v15 != NULL) {
            v15->f0x10_8 = v15->f0x10_8 | 0x10;
        }
    }
    v16 = (struct s_141286820_0 *)sub_1450bcca0(a2->f0x9c_32);
    if (v16 != NULL) {
        v17 = (struct s_14464c620_34 *)a1->f0x128_64;
        if (v17 != NULL && (v17->f0x7d_8 & 1) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1437b6510(&local_1ec, (uint8_t)v17->f0xc4_32);
            sub_141286820(v16, local_1ec, 4, 0);
        }
    }
    if (v5) {
        return;
    }
    v18 = (struct s_14464c620_34 *)a1->f0x128_64;
    v19 = v1->f0x9c_32;
    v20 = v18->f0x7c_32;
    v21 = sub_144ef6280(v19);
    if (v21 != 0) {
        if ((*(uint8_t *)(v21 + 146) & 4) != 0 || (*(uint8_t *)(v21 + 286) & 4) != 0) {
            return;
        }
    }
    v22 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    if (v20 < 0 || (uint8_t)v22 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0), 0)) {
        v23 = sub_145d17040(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2, v1);
        v24 = (struct s_14464c620_34 *)a1->f0x128_64;
        if (((v24 != NULL) & (uint8_t)v23) != 1 || (v24->f0xb8_8 & 2) == 0) {
            if ((v24->f0x7b_8 & 0x42) == 0 || (v24->f0xb8_8 & 2) == 0) {
                return;
            }
            if ((uint8_t)sub_144647f60(((struct s_14197f9d0_33 *)(v24)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa9a_8) != 0) goto L_b52;
            ((struct class_1462717b0 *)((struct class_1462717b0 *)local_178))->ctor_2(a2, v1);
            v25 = (uint64_t)local_1e8;
            v26 = (uint64_t)local_178;
        } else {
            if ((uint8_t)sub_144647f60(((struct s_14197f9d0_33 *)(v24)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa9a_8) != 0) goto L_b52;
            ((struct class_1462717b0 *)((struct class_1462717b0 *)local_178))->ctor_2(a2, v1);
            v25 = (uint64_t)local_1b0;
            v26 = (uint64_t)local_178;
        }
        sub_140dbdf50(((struct s_140185da0_0 *)(v25)));
        sub_140dbe000(((struct class_14625c0a0 *)(v26)), ((struct s_140057960_0 *)(v25)));
        ((struct class_1467149b0 *)((struct class_1467149b0 *)v26))->dtor_2();
    L_b52:
        if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
            return;
        }
        sub_1414029f0(a2, 14, v1);
    } else {
        if ((int8_t)v18->f0xb6_8 < 0) {
            return;
        }
        if ((uint8_t)sub_144e52860(v19) == 0) {
            return;
        }
    }
    sub_1414029f0(a2, 44, v1);
    return;
}

void sub_14464c990(struct class_1466605f0 *a1, struct s_14464c990_1 *a2)
{
    struct s_1413b7360_1 *v1;
    struct s_145925d40_0 *v2;
    struct s_14464c990_33 *v3;
    uint64_t v4, v5, v12, v13, v14, v24, v28;
    struct s_14464c990_34 *v6, *v11, *v15, *v27;
    struct s_14464c990_35 *v7;
    uint16_t v8, v16;
    struct s_145b02930_0 *v9;
    struct s_14464c990_36 *v10;
    struct s_14464c990_37 *v17;
    void *v18;
    uint32_t v19, v21;
    struct s_14464c990_40 *v20;
    uint128_t v22;
    bool v23;
    struct s_14464c990_41 *v25;
    struct s_1413b7360_0 *v26;
    uint32_t local_adc;
    uint128_t local_ad8;
    uint8_t local_ac8[16];
    uint8_t local_938[25];

    v1 = (struct s_1413b7360_1 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
    if (v1 != NULL) {
        v2 = (struct s_145925d40_0 *)sub_14124c930(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14464c990_33 *)sub_1418b0330(((struct s_1409a15b0_0 *)(a1->f0x5f0_64)));
            if (v3 != NULL && v3->f0x20_16 != 0) {
                if ((*(uint8_t *)(a1->f0x128_64 + 120) & 8) != 0) {
                    v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    sub_145925d40(v2, v4);
                    goto L_b8;
                }
            }
            if ((*(uint8_t *)(a1->f0x128_64 + 123) & 2) == 0) {
                v5 = 0;
                sub_145925d40(v2, v5);
            }
        }
    }
L_b8:
    v6 = (struct s_14464c990_34 *)a1->f0x128_64;
    if ((v6->f0x7b_8 & 1) != 0) {
        v7 = (struct s_14464c990_35 *)sub_144dd7540(a2->f0x9c_32);
        if (v7 != NULL) {
            v8 = v7->f0x10_32;
            if (__builtin_expect(!!((v8 >> 11) & 1 && v7->f0x8e8_64 != 0), 1)) {
                sub_142db3fc0(v7, 0, 0, 4, 0);
            } else if (((uint8_t)v8 & 0x20) != 0 && v7->f0x898_64 != 0 && (v6->f0x7d_8 & 0x10) == 0) {
                sub_14078d0c0(v7, 32);
            }
        }
    }
    v9 = (struct s_145b02930_0 *)sub_1457d42a0(a2);
    if (v9 != NULL) {
        sub_145b02930(v9, ((struct s_140003340_34 *)(a1->f0x128_64)));
        a1->f0xa99_8 = a1->f0xa99_8 | 0x80;
    }
    v10 = (struct s_14464c990_36 *)sub_144eda700(a2->f0x9c_32);
    if (v10 != NULL) {
        sub_143c8bdb0(((struct s_143c8bdb0_0 *)(v10)), ((void *)(a1->f0x128_64 + 120)));
        v10->f0x20_8 = v10->f0x20_8 | 1;
        if (v10->f0x5f0_64 == (uint64_t)v1) {
            v11 = (struct s_14464c990_34 *)a1->f0x128_64;
            if ((v11 != NULL && (v11->f0xb0_8 & 0x20) != 0) || (v11->f0x7c_8 & 8) != 0) {
                if ((v10->f0x10_8 & 4) != 0) {
                    *(ptr_u *)local_ac8 = a2;
                    *(ptr_u *)local_938 = local_ac8;
                    *(ptr_u *)&local_ac8[8] = v1;
                    *(ptr_u *)&local_938[8] = (void *)sub_14464d810;
                    *(ptr_u *)&local_938[16] = (void *)sub_1408d04c0;
                    v12 = (uint64_t)sub_140004380;
                    v13 = (uint64_t)local_938;
                } else {
                    v14 = ((uint64_t)(sub_1413a8320(a1->f0x220_32, a1->f0x270_8)));
                    *(ptr_u *)local_ac8 = a2;
                    *(uint64_u *)&local_ac8[8] = v14;
                    *(ptr_u *)local_938 = local_ac8;
                    *(ptr_u *)&local_938[8] = (void *)sub_14464d820;
                    *(ptr_u *)&local_938[16] = (void *)sub_1408d04c0;
                    v12 = (uint64_t)sub_140004380;
                    v13 = (uint64_t)local_938;
                }
                *(uint64_u *)(v13 + 24) = v12;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(v13)));
            }
        }
    }
    v15 = (struct s_14464c990_34 *)a1->f0x128_64;
    if ((v15->f0xb3_8 & 0x20) != 0) {
        sub_1437b1e60(a2, v1);
        v15 = (struct s_14464c990_34 *)a1->f0x128_64;
    }
    v16 = v15->f0x7c_32;
    if ((v16 >> 8) & 1 && (v15->f0x7b_8 & 1) == 0) {
        v17 = (struct s_14464c990_37 *)sub_144e63d10(a2->f0x9c_32);
        if (v17 != NULL) {
            if ((v16 >> 13) & 1) {
                v17->f0x228_8 = v17->f0x228_8 | 4;
            }
            v17->f0x93c_32 = *(uint32_u *)&g_149e3f74c;
        }
    }
    v18 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    if (v18 != NULL && (a1->f0xa98_8 & 8) == 0) {
        v19 = v15->f0xb0_32;
        if (((uint8_t)v19 & 1) == 0) {
            if ((v19 >> 20) & 1) {
                v20 = (struct s_14464c990_40 *)sub_145033e90(v18);
                local_ad8 = *(uint128_t *)v20;
                v21 = v20->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_ad8, v21, 1,   &v22);
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_adc = 0;
                }
                v23 = v1 != NULL;
                sub_141bbec10(((struct s_1406d2e80_0 *)(local_938)), a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 448)), &local_adc);
                sub_1406d5560(local_ac8, local_938);
                v22 = sub_141e249a0(local_ac8, 0, v23, 0, 0, 0x3f000000);
                sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
            }
            *(uint128_t *)local_938 = 0;
            *(uint64_u *)&local_938[16] = 0x3f00000000000000;
            *(uint8_t *)&local_938[24] = 2;
            sub_144e2d0f0(local_938, v22);
            sub_144e2c700(v18, ((struct s_144e2c710_1 *)(local_938)));
            v15 = (struct s_14464c990_34 *)a1->f0x128_64;
        }
    }
    if ((v15->f0x7b_8 & 1) != 0) {
        v24 = sub_144f3aef0(a2->f0x9c_32);
        if (v24 != 0) {
            sub_145478af0(((void *)(v24 + 16)), 7, *(uint32_u *)&g_14abbef40);
        }
    }
    v25 = (struct s_14464c990_41 *)sub_144644100(a1->f0x600_32, a1->f0x948_32);
    if (v25 != NULL) {
        if (v25->f0x30_8 != 2) {
            v26 = (struct s_1413b7360_0 *)sub_144e63d10(a2->f0x9c_32);
            if (v26 != NULL) {
                v27 = (struct s_14464c990_34 *)a1->f0x128_64;
                if (v27 == NULL) {
                    v28 = (__clobbered_r8 & 0xffffffffffffff00) | 2;
                } else {
                    v28 = (__clobbered_r8 & 0xffffffffffffff00) | (~v27->f0xc0_8 & 2);
                }
                sub_1413b7360(v26, v25, v28, 0x19c16246);
            }
        }
    }
    sub_1413c4df0(a2->f0x9c_32);
    if ((*(uint8_t *)(a1->f0x128_64 + 120) & 8) != 0) {
        sub_145d94e60(a2->f0x9c_32);
    }
    sub_145e6aca0(a1);
    return;
}

void sub_14464ce30(struct s_14464ce30_0 *a1, struct s_14464ce30_1 *a2)
{
    struct s_14464ce30_32 *v1;
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 != NULL && (a1->f0x7e_8 & 0x40) != 0) {
        v1 = (struct s_14464ce30_32 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
        if (v1 != NULL) {
            v1->f0xdc_8 = v1->f0xdc_8 + 1;
            local_28 = (uint64_t)v1;
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_14464d7e0;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_14464cea0(struct class_1466605f0 *a1)
{
    struct s_14464cea0_32 *v1;
    struct s_14464cea0_33 *v2;

    v1 = (struct s_14464cea0_32 *)sub_142108d00(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14464cea0_33 *)sub_143c8b740(v1->f0x18_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da3550(v2->f0x8_64) == 0) {
        return;
    }
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(v2))) != 0) {
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(v2))) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(v2)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0), 0)) {
                a1->f0xaa0_8 = a1->f0xaa0_8 | 1;
                sub_1416e2820(((struct class_14670d520 *)(v2)), 0x7ad7bd42, v1->f0x1c_32, 0);
                sub_14464cf60(a1, ((struct s_140380920_0 *)(((char *)((void *)a1)) + 912)), 0);
                sub_140e26350(((struct class_14670d520 *)(v2)));
                VCALL(v2, 1)(v2, *(uint32_u *)&g_14abbef4c, 1); return;
            }
        }
    }
    return;
}

void sub_14464cf60(struct class_1466605f0 *a1, struct s_144fde660_0 *a2, uint64_t a3)
{
    struct class_1463cbb20 *v1, *v36;
    struct s_14464cf60_32 *v2;
    struct s_14464cf60_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v89, v90;
    uint64_t v88;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint8_t local_e8[48];

    if (__builtin_expect(!!((a1->f0xaa0_8 & 1) == 0), 1)) {
        return;
    }
    v1 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf3)(v1, a2, a3)   == 0) {
        return;
    }
    v2 = (struct s_14464cf60_32 *)sub_142108d00(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14464cf60_33 *)sub_143c8b740(v2->f0x18_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da3550(v3->f0x8_64) == 0) {
        return;
    }
    if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(v3)), (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        return;
    }
    if ((uint8_t)a3 == 0) {
        sub_1406dd980(((struct class_14670d520 *)(v3)), ((struct s_140006c10_32 *)(local_128)));
        v4 = *(uint128_t *)local_128;
        v5 = *(uint32_u *)&local_128[12];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint128_t *)&local_128[32];
        v8 = *(uint128_t *)&local_128[16];
        v9 = v_fadd32x4(v4, v4);
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v6));
        v15 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v10, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_168 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v8);
        if ((uint8_t)sub_141921e10(local_168) != 0) {
            return;
        }
    }
    sub_144fde390(a2, local_128, 0);
    v18 = *(uint128_t *)local_128;
    v19 = *(uint32_u *)&local_128[12];
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = *(uint128_t *)&local_128[16];
    v22 = *(uint128_t *)&local_128[32];
    v23 = v_fadd32x4(v18, v18);
    v24 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v28 = v_fmuladd32x4(v25, v23, v_fmul32x4(v26, v20));
    v29 = v_fmuladd32x4(v_fneg32x4(v20), v27, v_fmul32x4(v24, v23));
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v31 = v_fmul32x4(v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3), v22);
    v32 = v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3), v22);
    v33 = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v22);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_168 = v32;
    *(uint128_t *)&local_168[16] = v33;
    *(uint128_t *)&local_168[32] = v31;
    v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v21);
    *(uint128_t *)&local_168[48] = v35;
    v36 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v37 = *(uint128_t *)(((char *)((void *)v36)) + 704);
    v38 = v36->f0x2cc_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = *(uint128_t *)(((char *)((void *)v36)) + 736);
    v41 = *(uint128_t *)(((char *)((void *)v36)) + 720);
    v42 = v_fadd32x4(v37, v37);
    v43 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v47 = v_fmuladd32x4(v44, v42, v_fmul32x4(v45, v39));
    v48 = v_fmuladd32x4(v_fneg32x4(v39), v46, v_fmul32x4(v43, v42));
    v49 = v_fmuladd32x4(v_fneg32x4(v46), v44, v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_128 = v_fmul32x4(v_shuffle32x4(v48, v_shuffle32x4(v49, v47, 0, 5, 2, 3), 4, 5, 2, 3), v40);
    *(uint128_t *)&local_128[16] = v_fmul32x4(v_shuffle32x4(v47, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3), v40);
    *(uint128_t *)&local_128[32] = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3), v40);
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v41);
    if ((uint8_t)sub_141921e10(local_128) != 0) {
        sub_14038dfc0(((struct s_140380920_0 *)(((char *)((void *)v36)) + 320)), ((struct s_140006c10_32 *)(local_e8)), 1, 1);
        v51 = *(uint128_t *)local_e8;
        v52 = *(uint32_u *)&local_e8[12];
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = *(uint128_t *)&local_e8[32];
        v55 = *(uint128_t *)&local_e8[16];
        v56 = v_fadd32x4(v51, v51);
        v57 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v58 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
        v59 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v61 = v_fmuladd32x4(v58, v56, v_fmul32x4(v59, v53));
        v62 = v_fmuladd32x4(v_fneg32x4(v53), v60, v_fmul32x4(v57, v56));
        v63 = v_fmuladd32x4(v_fneg32x4(v60), v58, v_fneg32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_128 = v_fmul32x4(v_shuffle32x4(v62, v_shuffle32x4(v63, v61, 0, 5, 2, 3), 4, 5, 2, 3), v54);
        *(uint128_t *)&local_128[16] = v_fmul32x4(v_shuffle32x4(v61, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3), v54);
        *(uint128_t *)&local_128[32] = v_fmul32x4(v_shuffle32x4(v63, v_shuffle32x4(v61, v62, 0, 5, 2, 3), 4, 5, 2, 3), v54);
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v55);
        if ((uint8_t)sub_141921e10(local_128) != 0) {
            local_178 = v_sub16x8(v41, v55);
            v65 = v_shuffle32x4(v_fsub32x4(v41, v55), local_178, 0, 1, 2, 7);
            v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fadd32x4(v35, v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65));
            *(uint128_t *)&local_168[48] = v35;
        }
    }
    sub_140e2c600(((struct class_14670d520 *)(v3)), ((struct s_140118050_0 *)(local_168)));
    v67 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
    v68 = v_shuffle32x4(v31, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
    v69 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v31, 0, 5, 2, 3);
    v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 4);
    v71 = v_fadd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 6), v_shuffle32x4(v68, v68, 1, 2, 4, 5));
    v72 = v_fadd32x4(v71, v_shuffle32x4(v68, v68, 0, 1, 6, 4));
    v73 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v68, v71), v72, 0, 1, 2, 7));
    v74 = rsqrtps(v73);
    v75 = v_shuffle32x4(v_shuffle32x4(v33, v31, 4, 5, 2, 3), v32, 2, 0, 5, 4);
    v76 = v_fadd32x4(v75, v70);
    v77 = v_fsub32x4(v75, v70);
    v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v79 = v_shuffle32x4(v76, v77, 4, 1, 2, 3);
    v80 = v_shuffle32x4(v76, v77, 0, 5, 2, 3);
    v81 = (uint32_t)v78;
    v82 = (uint32_t)v32;
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
    v85 = (uint32_t)v_fcmp_olt32x4(0, v72);
    *(uint128_t *)(((char *)((void *)a1)) + 2256) = v_select32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v_shuffle32x4(v77, v73, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v83, v67) & v_fcmp_olt32x4(v84, v67), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v76, v77, 1, 0, 6, 6), v73, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v83, v84), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v80, v80, 1, 2), v73, 0, 5, 2, 3), v_shuffle32x4(v78, v78, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 2, 5, 4), v73, 4, 1, 2, 3)))));
    v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v87 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86), v35));
    v88 = v_truncsats32to16x4(v_ftosi_rtz32x4(v87));
    *(uint128_t *)(((char *)((void *)a1)) + 2272) = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), ((uint128_t)v88 << 64) | v88, 0, 1, 2, 4);
    v89 = v_fmuladd32x4(v31, v31, v_fmuladd32x4(v33, v33, v_fmul32x4(v32, v32)));
    v90 = rsqrtps(v89);
    *(uint128_t *)(((char *)((void *)a1)) + 2288) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
    return;
}

void sub_14464d5e0(struct s_14464d5e0_0 *a1, struct s_14464d5e0_1 *a2, struct s_14464d5e0_2 *a3)
{
    struct s_14464d5e0_32 *v1;
    struct s_141910af0_0 *v2;
    struct s_14464d5e0_33 *v3;
    uint32_t v4, v5;
    void *v6;
    struct s_14464d5e0_35 *v7;
    struct s_14464d5e0_37 *v8;
    struct s_1452dfd90_0 *v9;
    uint64_t v10, v11;
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = (struct s_14464d5e0_32 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
    v2 = (struct s_141910af0_0 *)a1->f0x128_64;
    if (v2 != NULL) {
        v3 = (struct s_14464d5e0_33 *)sub_141910af0(v2, a1->f0x5e0_32);
        if (v3 != NULL && (int32_t)v3->f0x40_32 <= -1) {
            sub_1433b5f60(((struct s_1433b5f60_0 *)(a3)));
        }
    }
    v4 = a3->f0x1a0_32;
    a3->f0x1a0_32 = v4 | 0x200;
    v5 = *(uint32_u *)(a2->f0x20_64 + 556);
    v6 = (void *)(((uint64_t)(v5 % *(uint32_u *)&g_14a9e88f8) << 3) + *(uint64_u *)&g_14a9e88f0);
    do {
        v7 = ((struct s_14464d5e0_35 *)(*(ptr_u *)v6));
        v6 = ((char *)((void *)v7)) + 16;
    } while (v7->f0x0_32 != v5);
    a3->f0x1c4_32 = *(uint32_u *)(v7->f0x8_64 + 44);
    a3->f0x1a0_32 = (v4 & 0xfffffdf3) | 0x204;
    v8 = (struct s_14464d5e0_37 *)sub_144eda700(a2->f0x9c_32);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (v1 != NULL) {
            if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
                sub_14546b690(((char *)((void *)v8)) + 3856, v1);
                goto L_b11;
            }
        }
        if (v8->f0xf10_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v9 = (struct s_1452dfd90_0 *)v8->f0xf10_64;
            if (v9 != NULL) {
                sub_1452dfd90(v9, ((char *)((void *)v8)) + 3856);
            }
            v8->f0xf10_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
L_b11:
    v10 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v10 != 0) {
        *(ptr_u *)v10 = a2;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_14464d780;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_1433b1cb0(((struct s_1433b1cb0_0 *)(a3)), ((struct s_14006be10_32 *)(local_88)));
    v11 = *(uint64_u *)&local_79[81];
    if (v11 != 0) {
        ((fn_t)v11)(v10);
    }
    return;
}

uint64_t sub_14464d780(void *a1)
{
    struct s_14464d780_33 *v1;
    uint64_t v2;

    v1 = (struct s_14464d780_33 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xf10_64;
    }
    return v2;
}

int8_t class_146661e10::vf1()
{
    uint8_t v1;

    this->f0x10_32 = *(uint32_u *)&g_14a4a01a0;
    v1 = *(uint8_t *)&g_14a4a011f;
    this->f0x4c_8 = v1;
    this->f0x50_32 = *(uint32_u *)&g_14a4a01a8;
    return v1;
}

uint64_t sub_14464d7e0(void *a1)
{
    struct s_14464d7e0_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_14308bb90(((struct s_1401f16c0_32 *)(v1)));
    return sub_14573c3b0(((struct s_1401f16c0_32 *)(*(uint64_u *)a1)), 18);
}

void sub_14464d810(struct s_14464d810_0 *a1)
{
    sub_14464d830(((struct class_1462e6510 *)(a1->f0x0_64)), ((struct class_1462e6510 *)(a1->f0x8_64))); return;
}

void sub_14464d820(struct s_14464d820_0 *a1)
{
    sub_14464d830(((struct class_1462e6510 *)(a1->f0x8_64)), ((struct class_1462e6510 *)(a1->f0x0_64))); return;
}

void sub_14464d830(struct s_14464d830_0 *a1, struct s_14464d830_1 *a2)
{
    struct s_14464d830_32 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_14464d830_33 *v3;
    struct s_1452dfd90_0 *v4;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_14464d830_32 *)sub_144eda700(a1->f0x9c_32);
        if (v1 != NULL) {
            if (v1->f0x5f0_64 == (uint64_t)a2) {
                v1->f0x10_8 = v1->f0x10_8 & 0xfb;
                if (a2 == NULL) {
                    return;
                }
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v2 = (struct s_1452dfd90_0 *)v1->f0x5f0_64;
                if (v2 != NULL) {
                    sub_1452dfd90(v2, ((char *)((void *)v1)) + 1520);
                }
                v1->f0x5f0_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                goto L_b4;
            }
        }
    }
    if (a2 == NULL) {
        return;
    }
L_b4:
    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        v3 = (struct s_14464d830_33 *)sub_144eda700(a2->f0x9c_32);
        if (v3 != NULL) {
            if (v3->f0x5f0_64 == (uint64_t)a1) {
                v3->f0x10_8 = v3->f0x10_8 & 0xfd;
                if (a1 != NULL) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v4 = (struct s_1452dfd90_0 *)v3->f0x5f0_64;
                    if (v4 != NULL) {
                        sub_1452dfd90(v4, ((char *)((void *)v3)) + 1520);
                    }
                    v3->f0x5f0_64 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                }
            }
        }
    }
    if (((uint64_t)(sub_144de6230(a2->f0x9c_32))) != (uint64_t)a1) {
        return;
    }
    sub_14031ebd0(a2, 0); return;
}

void sub_14464d940(void *a1)
{
    struct s_14464d940_32 *v1;
    uint32_t v2;
    struct s_14464d940_33 *v3;
    struct s_1453f7240_0 *v4;
    uint64_t v5;
    uint8_t local_279[1];
    uint8_t local_278[32];
    uint8_t local_258[165];
    uint8_t local_1b0[16];
    uint8_t local_1a0[384];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    ((struct class_146223130 *)((struct class_146223130 *)local_258))->ctor((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
    v3 = ((struct s_14060e130_33 *)(*(ptr_u *)&g_14a9ec5b0));
    *(uint8_t *)&local_258[164] = *(uint8_t *)&local_258[164] | 8;
    *(ptr_u *)&local_1b0[8] = local_1a0;
    *(uint64_u *)local_1b0 = 48;
    v4 = (struct s_1453f7240_0 *)v3->f0x8_64;
    *(ptr_u *)local_278 = local_279;
    *(ptr_u *)&local_278[16] = (void *)sub_140004380;
    *(ptr_u *)&local_278[8] = (void *)sub_140004870;
    *(ptr_u *)&local_278[24] = (void *)sub_140004380;
    sub_140846950(v4, a1, ((struct s_140003fc0_0 *)(local_1b0)), local_278);
    sub_144639380(*(uint32_u *)&local_1b0[4], ((void *)(*(uint64_u *)&local_1b0[8])), ((struct class_146223130 *)(local_258)));
    *(uint32_u *)&local_1b0[4] = 0;
    v5 = *(uint64_u *)&local_1b0[8];
    if (__builtin_expect(!!((uint64_t)local_1a0 != v5 && v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_258))->dtor();
    return;
}

void sub_14464da30(void *a1, uint8_t a2)
{
    struct s_14464da30_32 *v1;
    uint32_t v2;
    struct s_14464da30_33 *v3;
    struct s_140ea4b40_0 *v4;
    uint64_t v5;
    uint8_t local_291[1];
    uint8_t local_290[32];
    uint8_t local_270[32];
    uint8_t local_250[165];
    uint8_t local_1a8[16];
    uint8_t local_198[384];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    ((struct class_146223130 *)((struct class_146223130 *)local_250))->ctor((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
    v3 = ((struct s_14060e130_33 *)(*(ptr_u *)&g_14a9ec5b0));
    *(uint8_t *)&local_250[164] = *(uint8_t *)&local_250[164] | 4;
    *(ptr_u *)&local_1a8[8] = local_198;
    *(uint64_u *)local_1a8 = 48;
    v4 = (struct s_140ea4b40_0 *)v3->f0x8_64;
    if (a2 == 0) {
        *(ptr_u *)&local_290[8] = (void *)sub_140004870;
        *(ptr_u *)local_290 = local_291;
        *(ptr_u *)&local_290[16] = (void *)sub_140004380;
        *(ptr_u *)&local_290[24] = (void *)sub_140004380;
        sub_140846950(v4, a1, ((struct s_140003fc0_0 *)(local_1a8)), local_290);
    } else {
        *(ptr_u *)local_270 = local_291;
        *(ptr_u *)&local_270[16] = (void *)sub_140004380;
        *(ptr_u *)&local_270[8] = (void *)sub_140004870;
        *(ptr_u *)&local_270[24] = (void *)sub_140004380;
        sub_140ea4ab0(v4, a1, ((struct s_140003fc0_0 *)(local_1a8)), local_270);
    }
    sub_144639380(*(uint32_u *)&local_1a8[4], ((void *)(*(uint64_u *)&local_1a8[8])), ((struct class_146223130 *)(local_250)));
    *(uint32_u *)&local_1a8[4] = 0;
    v5 = *(uint64_u *)&local_1a8[8];
    if (__builtin_expect(!!((uint64_t)local_198 != v5 && v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_250))->dtor();
    return;
}

uint64_t sub_14464db70(struct s_14464db70_0 *a1)
{
    struct s_1437cf040_0 *v1;
    uint32_t v2, v4, v6, v7, v8, v9;
    struct s_14464db70_32 *v3;
    void *v5;

    v1 = (struct s_1437cf040_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return (uint64_t)a1;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
    if ((v2 ^ v6) <= 0x1ffff && (v7 = v3->f0x30_32, (v6 & v7) == v7) && v3->f0x0_64 != 0) {
        v8 = v3->f0x8_32;
        v9 = (v4 * v8 / v8) & 0x1ffff;
        return sub_1437cf040(v1, (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9);
    }
    a1 = (struct s_14464db70_0 *)(uint64_t)v4;
    return (uint64_t)a1;
}

void sub_14464dbe0(struct class_1466605f0 *a1)
{
    struct s_14464dbe0_32 *v1;
    struct s_14464dbe0_33 *v2;
    struct s_14464dbe0_34 *v3;
    struct class_146661db0 *v4;
    struct s_14464dbe0_36 *v5, *v6;
    uint32_t v7, v9, v11, v12, v14, v16;
    struct s_14464dbe0_37 *v8, *v10;
    struct s_14464dbe0_38 *v13;
    struct s_14464dbe0_39 *v15;

    if ((a1->f0xa9c_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_14464dbe0_32 *)a1->f0x10_64;
    v2 = (struct s_14464dbe0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14464dbe0_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1412e4480((uint8_t)*(uint32_u *)(a1->f0x128_64 + 176)) == 0) {
        sub_140315990(v3, 0x3b8f078a, 0);
    } else {
        if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x8d0389e7) != 0) {
            sub_14049c360(v3, 0x8d0389e7);
        }
        v4 = (struct class_146661db0 *)sub_144f97130(56);
        if (v4 != NULL) {
            v4->f0x8_64 = (uint64_t)&v4->f0x10_64;
            v4->vt = ((struct class_146661db0_vtbl *)((void *)&g_146661db0));
            v4->f0x10_64 = (uint64_t)&g_146661df0;
            v4->f0x18_64 = 0;
            v4->f0x20_32 = 0x1ffff;
            v4->f0x28_64 = 0;
            v4->f0x30_32 = 0;
            v4->f0x34_16 = 0;
        }
        v5 = (struct s_14464dbe0_36 *)sub_141b81fe0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x500_32);
        v6 = (struct s_14464dbe0_36 *)v4->f0x18_64;
        if (v6 != v5) {
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v8 = (struct s_14464dbe0_37 *)v5->f0x18_64;
                if (v8 != NULL) {
                    v9 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                }
                v6 = (struct s_14464dbe0_36 *)v4->f0x18_64;
            }
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v10 = (struct s_14464dbe0_37 *)v6->f0x18_64;
                v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
                if (v10 != NULL) {
                    v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v10, 0)(v10, 1);
                    }
                }
            }
            v4->f0x18_64 = (uint64_t)v5;
        }
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v4->f0x20_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        sub_140a410b0(((char *)((void *)v4)) + 40, ((struct s_1400016d0_33 *)(a1->f0x128_64)));
        v15 = (struct s_14464dbe0_39 *)a1->f0x5f0_64;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = v15->f0x60_32;
        }
        v4->f0x30_32 = v16;
        v4->f0x34_16 = a1->f0x498_16;
        sub_140315750(v3, 0x8d0389e7, v4);
    }
    a1->f0xa9c_8 = a1->f0xa9c_8 | 0x10;
    return;
}

int8_t class_146661db0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x2123c588 && a2 != 0x2b07b4c2) {
        v1 = (a2 == 0xb2be90a7) | (a2 == 0x730cd805);
    }
    return v1;
}

void *class_146661db0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2123c588;
    return a2;
}

void *class_146661db0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2b07b4c2;
    return a2;
}

uint64_t sub_14464de30(struct s_14464de30_0 *a1)
{
    struct s_14464de30_33 *v1;
    uint32_t v2;
    uint32_t local_aa0;
    uint32_t local_a9c;
    uint8_t local_a98[400];
    uint8_t local_908[2288];

    v1 = (struct s_14464de30_33 *)a1->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_aa0 = 0;
    }
    sub_141bbec10(((struct s_1406d2e80_0 *)(local_908)), ((void *)(a1->f0x8_64)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 448)), &local_aa0);
    sub_1406d5560(local_a98, local_908);
    sub_143784ea0(((uint64_t)(&local_a9c)), local_a98, ((struct s_14189ae60_1 *)(v1->f0x128_64)), 0);
    v2 = local_a9c;
    if (v1->f0x500_32 != v2) {
        v1->f0x500_32 = v2;
    }
    return sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
}

int32_t sub_14464df00(uint32_t a1)
{
    struct s_14464df00_32 *v1;

    v1 = (struct s_14464df00_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x568_32 == v1->f0x550_32) {
        if ((uint8_t)sub_140300360(v1) == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_14464df50(struct s_1418120b0_0 *a1)
{
    return sub_1418120b0(a1);
}

__regs_t sub_14464df60(uint32_t a1)
{
    uint128_t xmm0;
    struct s_14464df60_32 *v1;
    uint32_t v2;

    v1 = (struct s_14464df60_32 *)sub_140d6b730(a1, 0, 0);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = 2 - (uint32_t)(uint8_t)sub_1408a62e0(v1->f0x550_32);
    return __tailcall(sub_1430846b0(v1, v2, 0, 1.5f));
}

uint64_t sub_14464dfb0(void *a1)
{
    struct s_14464dfb0_32 *v1;
    struct s_14464dfb0_33 *v2;
    uint64_t v3, v7;
    struct s_14464dfb0_34 *v4;
    uint8_t v5;
    uint8_t v6;
    uint8_t local_a8[136];

    v1 = ((struct s_14464dfb0_32 *)(*(ptr_u *)a1));
    v2 = (struct s_14464dfb0_33 *)sub_144644100(v1->f0x600_32, v1->f0x948_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        return (uint64_t)v2;
    }
    v3 = ((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(v2->f0x9c_32, 28);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        v4 = (struct s_14464dfb0_34 *)v2->f0x38_64;
        if (v4 == NULL) {
            v1->f0xa9f_8 = v1->f0xa9f_8 & 0x7f;
        } else {
            v5 = v4->f0x1a_8 << 2;
            v6 = v5 & 0x80;
            v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
            v1->f0xa9f_8 = (v1->f0xa9f_8 & 0x7f) | v6;
            if (v5 <= -1) {
                return v7;
            }
        }
        *(uint8_t *)&local_a8[106] = 1;
        *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
        *(uint64_u *)local_a8 = 0;
        *(uint128_t *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[48] = 0;
        *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
        *(uint128_t *)&local_a8[64] = 0;
        *(uint64_u *)&local_a8[80] = 0;
        *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[128] = 0x10000bf800000;
        *(uint64_u *)&local_a8[96] = 1;
        *(uint64_u *)&local_a8[112] = 0x437b000000000000;
        *(uint64_u *)&local_a8[120] = 0x3e80000000000000;
        *(uint16_u *)&local_a8[104] = 1;
        v2 = (struct s_14464dfb0_33 *)sub_140adf130(v2, local_a8);
    } else {
        v1->f0xa9f_8 = v1->f0xa9f_8 | 0x80;
        v2 = (struct s_14464dfb0_33 *)v3;
    }
    return (uint64_t)v2;
}

int32_t sub_14464e0c0(struct s_14464e0c0_0 *a1, struct s_14464e0c0_1 *a2, struct class_1462f7170 *a3)
{
    uint64_t rbx;
    struct s_14464e0c0_32 *v1;
    struct s_14464e0c0_33 *v2;
    uint64_t v3;
    uint32_t v4, v5, v8, v9;
    struct s_141857270_1 *v6;
    struct s_14464e0c0_34 *v7;
    struct s_14464e0c0_35 *v10;

    if (a3 == NULL) {
        rbx = 0;
        return rbx;
    }
    v1 = (struct s_14464e0c0_32 *)a1->f0x128_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x8c_32 == 0 && (v1->f0x7b_8 & 1) == 0)), 0)) {
        v2 = (struct s_14464e0c0_33 *)sub_141910af0(v1, a1->f0x5e0_32);
        if (v2 != NULL) {
            if (__builtin_expect(!!((v2->f0x43_8 & 0x10) != 0), 0)) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if ((a1->f0xa99_8 & 0x10) != 0) {
                    return rbx;
                }
                if ((a1->f0x450_8 & 1) == 0) {
                    return rbx;
                }
            }
        }
        v3 = sub_141857270(((struct class_1466605f0 *)(a1)), ((struct s_1400016d0_33 *)(a3)), 0xffffffff00000000, 0);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rbx;
        }
        v4 = a1->f0x5f8_32;
        if (v4 != 0x1ffff) {
            v5 = v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = NULL;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v6 = NULL;
                } else {
                    v8 = v7->f0x30_32;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v5 << 2));
                    v6 = (struct s_141857270_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v5 * v7->f0x8_32 + v7->f0x0_64 : 0);
                }
            }
            if ((uint8_t)sub_141857270(((struct class_1466605f0 *)(a1)), v6, 0xffffffff00000000, 0) != 0) {
                return rbx;
            }
        }
        if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0 && (~a1->f0xa9b_8 & 0x60) == 0) {
            return rbx;
        }
        if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(a3))) != 0) {
            return rbx;
        }
    } else {
        v10 = (struct s_14464e0c0_35 *)sub_141910af0(v1, a1->f0x5e0_32);
        if (v10 != NULL) {
            if ((uint8_t)sub_1420588e0(a3->f0x9c_32) != 0) {
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((v10->f0x44_8 & 8) == 0);
                return rbx;
            }
        }
    }
    rbx = 0;
    return rbx;
}

void sub_14464e250(struct s_14464e250_0 *a1, struct s_140c7cc90_1 *a2, uint32_t a3)
{
    uint8_t v1;
    void *v2, *v8, *v14, *v68;
    struct s_14464e250_33 *v3;
    uint32_t v4, v5, v11, v63, v66, v67, v71, v74, v76;
    struct s_14464e250_32 *v6, *v12, *v60;
    struct s_14464e250_34 *v7, *v9, *v13, *v59;
    v256_t v10;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58;
    uint64_t v43, v61, v64;
    struct s_14464e250_35 *v62, *v70, *v73;
    struct s_14464e250_36 *v65;
    struct s_14109cc20_0 *v69;
    struct class_1463fa7b8 *v72;
    struct s_14464e250_37 *v75;
    uint32_t local_238;
    uint8_t local_234[12];
    uint8_t local_228[48];
    uint8_t local_1f0[24];
    uint8_t local_1d8[80];
    uint8_t local_188[48];
    uint8_t local_158[31];
    uint8_t local_138[48];
    uint8_t local_108[64];

    sub_140f7b380(((struct s_14008e810_0 *)(a1->f0x7d0_64)), 1);
    if ((uint8_t)a3 == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 1328;
        v1 = (uint8_t)sub_141d8d6d0(a1, a2, ((struct s_141d8d6d0_2 *)(sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x5e0_32))), ((struct s_141d8d6d0_3 *)(v2)));
    }
    a1->f0xaa0_8 = (a1->f0xaa0_8 & 0xfb) | (((uint8_t)a3 & (v1 ^ 1)) << 2);
    if (v1 != 1) {
        sub_141d8d190(a1, ((struct s_140a0ad50_0 *)(local_1d8)));
    } else {
        sub_141302cd0(((struct s_140a0ad50_0 *)(local_1d8)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 1392)));
    }
    sub_145b75710(a1, ((struct s_140005a50_0 *)(local_234)));
    v3 = (struct s_14464e250_33 *)a1->f0x128_64;
    if (!(v3 == NULL)) {
        sub_141b820e0(((void *)(v3->f0x58_64)), v3->f0x60_16, &local_238, 0);
        v4 = local_238;
    } else {
        local_238 = 0;
        v4 = 0;
    }
    v5 = a1->f0x500_32;
    *(uint32_u *)&local_1f0[8] = 0;
    *(ptr_u *)local_1f0 = (void *)&g_1466dfd60;
    *(uint32_u *)&local_1f0[20] = v5;
    *(uint32_u *)&local_1f0[16] = v4;
    v6 = (struct s_14464e250_32 *)a1->f0x7d0_64;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_228)), ((uint64_t)(local_1f0)), ((struct s_14001b020_1 *)(local_234)));
    sub_140c7cc80(v6, a2, ((struct s_1403823f0_1 *)(local_1d8)), ((struct s_140c7cc90_3 *)(local_228)), 1);
    sub_141d8d250(a1);
    v7 = (struct s_14464e250_34 *)a1->f0x5f0_64;
    if (v7 != NULL) {
        sub_145b75630(((struct s_141148be0_0 *)(v7)), a1->f0x7d0_64);
        sub_140c7d590(((struct s_14008e810_0 *)(a1->f0x7d0_64)), *(uint32_u *)(a1->f0x5f0_64 + 100));
    }
    if (v1 != 0) {
        a1->f0xa9e_8 = a1->f0xa9e_8 & 0xdf;
        v8 = ((char *)((void *)a1)) + 1392;
        sub_1446411d0(((struct s_1446411d0_0 *)(a1)), ((struct s_1446411d0_1 *)(v8)));
        v9 = (struct s_14464e250_34 *)a1->f0x5f0_64;
        if (v9 == NULL) {
            return;
        }
        sub_141302cd0(((struct s_140a0ad50_0 *)(local_188)), ((struct s_141302cd0_1 *)(v8)));
        v10 = *(v256_u *)&local_188[16];
        *(v256_u *)(((char *)((void *)v9)) + 1360) = *(v256_u *)local_188;
        *(v256_u *)(((char *)((void *)v9)) + 1376) = v10;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v9)) + 1408)), ((struct s_142b7ddb0_1 *)(local_158)));
        v11 = *(uint32_u *)&local_158[27];
        v9->f0x598_32 = *(uint32_u *)&local_158[24];
        v9->f0x59b_32 = v11;
        v12 = (struct s_14464e250_32 *)a1->f0x7d0_64;
        v13 = (struct s_14464e250_34 *)a1->f0x5f0_64;
        v14 = (void *)sub_140813670(((void *)(v12->f0x780_64)), v12->f0x7c8_32);
        VCALL(v14, 5)(v14, local_108);
        v15 = *(uint128_t *)local_108;
        v16 = *(uint128_t *)&local_108[16];
        v17 = *(uint128_t *)&local_108[32];
        v18 = *(uint32_u *)&local_108[40];
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = *(uint128_t *)&local_108[48];
        v21 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v22 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
        v25 = v_fadd32x4(v24, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
        v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
        v29 = v_fadd32x4(v28, v23);
        v30 = v_fsub32x4(v28, v23);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v32 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
        v33 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
        v34 = (uint32_t)v31;
        v35 = v_fmuladd32x4(v15, v15, v_fmuladd32x4(v16, v16, v_fmul32x4(v17, v17)));
        v36 = *(uint32_u *)local_108;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = *(uint32_u *)&local_108[20];
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = (uint32_t)v_fcmp_olt32x4(0, v25);
        *(uint128_t *)local_138 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v19) & v_fcmp_olt32x4(v39, v19), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v39), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
        v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v20));
        v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
        v44 = rsqrtps(v35);
        *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
        *(uint128_t *)&local_138[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v35);
        sub_140cf6220(((struct s_140380920_0 *)(v8)), ((struct s_14007c4d0_32 *)(local_228)), local_138, 0);
        v45 = *(uint128_t *)local_228;
        v46 = *(uint32_u *)&local_228[12];
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = *(uint128_t *)&local_228[32];
        v49 = *(uint128_t *)&local_228[16];
        v50 = v_fadd32x4(v45, v45);
        v51 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v52 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v55 = v_fmuladd32x4(v52, v50, v_fmul32x4(v53, v47));
        v56 = v_fmuladd32x4(v_fneg32x4(v47), v54, v_fmul32x4(v51, v50));
        v57 = v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)(((char *)((void *)v13)) + 1520) = v_fmul32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v55, 0, 5, 2, 3), 4, 5, 2, 3), v48);
        *(uint128_t *)(((char *)((void *)v13)) + 1536) = v_fmul32x4(v_shuffle32x4(v55, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3), v48);
        *(uint128_t *)(((char *)((void *)v13)) + 1552) = v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3), v48);
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)v13)) + 1568) = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v49);
        *(uint128_t *)(a1->f0x5f0_64 + 1584) = *(uint128_t *)(((char *)((void *)a1)) + 1344);
    }
    v59 = (struct s_14464e250_34 *)a1->f0x5f0_64;
    if (v59 == NULL || (v59->f0x3d_8 & 0x20) == 0) {
        return;
    }
    v60 = (struct s_14464e250_32 *)a1->f0x7d0_64;
    v61 = ((uint64_t)(sub_140813670(((void *)(v60->f0x780_64)), v60->f0x7c8_32)));
    *(uint8_t *)(v61 + 836) = 1;
    *(uint8_t *)(v61 + 624) = 1;
    v62 = (struct s_14464e250_35 *)v60->f0x4e8_64;
    if (v62 != NULL) {
        sub_14464d5e0(a1, a2, ((struct s_14464d5e0_2 *)(v62)));
        return;
    }
    v63 = v60->f0x3f0_32;
    v64 = (uint64_t)v63 & 0x1ffff;
    if (v64 != 0x1ffff) {
        v65 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3))));
        if (v65 != NULL) {
            v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
            if (((v66 >> 17) & 0x3ff) == v63 >> 22) {
                v67 = v65->f0x30_32;
                if ((v66 & v67) == v67) {
                    v68 = (void *)v65->f0x0_64;
                    if (v68 != NULL) {
                        v69 = (struct s_14109cc20_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v68)) + (uint32_t)v64 * v65->f0x8_32 + 156));
                        if (v69 != NULL) {
                            sub_14109cc20(v69, local_228);
                            v70 = (struct s_14464e250_35 *)v60->f0x4e8_64;
                            v62 = ((struct s_14464e250_35 *)(*(ptr_u *)local_228));
                            v60->f0x4e8_64 = (uint64_t)v62;
                            if (v70 != NULL) {
                                v71 = atomic_add32((uint64_t)&v70->f0x10_32, 0xffffffff);
                                if (v71 == 1) {
                                    VCALL(v70, 0)(v70, 1, v62);
                                }
                                v62 = (struct s_14464e250_35 *)v60->f0x4e8_64;
                            }
                            if (v62 != NULL) {
                                sub_14464d5e0(a1, a2, ((struct s_14464d5e0_2 *)(v62)));
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v72 = (struct class_1463fa7b8 *)sub_144f97130(480);
    if (v72 == NULL) {
        sub_140433170(local_228);
        v60->f0x4e8_64 = *(uint64_u *)local_228;
        *(uint64_u *)local_228 = 0;
    } else {
        ((struct class_1463fa7b8 *)(v72))->ctor();
        sub_1400f2130(local_228, v72);
        v73 = (struct s_14464e250_35 *)v60->f0x4e8_64;
        v60->f0x4e8_64 = *(uint64_u *)local_228;
        *(uint64_u *)local_228 = 0;
        if (v73 == NULL) {
            v62 = (struct s_14464e250_35 *)v60->f0x4e8_64;
            sub_14464d5e0(a1, a2, ((struct s_14464d5e0_2 *)(v62)));
            return;
        }
        v74 = atomic_add32((uint64_t)&v73->f0x10_32, 0xffffffff);
        if (v74 == 1) {
            VCALL(v73, 0)(v73, 1);
            v75 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_228));
            if (v75 != NULL) {
                v76 = atomic_add32((uint64_t)&v75->f0x10_32, 0xffffffff);
                if (v76 == 1) {
                    VCALL(v75, 0)(v75, 1);
                }
            }
        }
    }
    v62 = (struct s_14464e250_35 *)v60->f0x4e8_64;
    sub_14464d5e0(a1, a2, ((struct s_14464d5e0_2 *)(v62)));
    return;
}
