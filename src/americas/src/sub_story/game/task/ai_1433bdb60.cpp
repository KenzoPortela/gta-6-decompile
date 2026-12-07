#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14011bac0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140321be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036afc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/audio/audio_14043fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_14049dce0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1404bd730.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1405005b0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_140550560.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/network/network_140550800.h"
#include "americas/src/sub_story/game/network/network_140550890.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140685930.h"
#include "americas/src/sub_story/game/audio/audio_1406863b0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/scene/scene_140735d20.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1407f39e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3aa0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140863530.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd460.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/camera/camera_140a0e5a0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/peds/peds_140a11d00.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/task/ai_140b28770.h"
#include "americas/src/sub_story/game/text/text_140b9c670.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d56f70.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/peds/peds_140dde4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e42330.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_140f51b60.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2080.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a0190.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_1410ff370.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/animation/animation_141112cc0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/control/control_141125940.h"
#include "americas/src/sub_story/game/control/control_1411259f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276510.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_14130dd90.h"
#include "americas/src/sub_story/game/peds/peds_14130ddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7290.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/stats/stats_1414671b0.h"
#include "americas/src/sub_story/game/task/ai_1414ea320.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"
#include "americas/src/sub_story/game/scene/scene_14159b7c0.h"
#include "americas/src/sub_story/game/scene/scene_14159bd40.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/frontend/frontend_141698030.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/network/network_1419b3c10.h"
#include "americas/src/sub_story/game/network/network_1419e6300.h"
#include "americas/src/sub_story/game/peds/peds_141a02b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141a09e10.h"
#include "americas/src/sub_story/game/peds/peds_141a0a560.h"
#include "americas/src/sub_story/game/task/ai_141a0a670.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67490.h"
#include "americas/src/sub_story/game/network/network_141a76880.h"
#include "americas/src/sub_story/game/peds/peds_141a79ab0.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/camera/camera_141faea50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8c50.h"
#include "americas/src/sub_story/game/scene/scene_141fda890.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2550.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1420198a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019a80.h"
#include "americas/src/sub_story/game/animation/animation_142019ac0.h"
#include "americas/src/sub_story/game/scene/scene_142019d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142019e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142019eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019f80.h"
#include "americas/src/sub_story/game/task/ai_14201a050.h"
#include "americas/src/sub_story/game/task/ai_14201a0a0.h"
#include "americas/src/sub_story/game/task/ai_14201a140.h"
#include "americas/src/sub_story/game/task/ai_14201a440.h"
#include "americas/src/sub_story/game/scene/scene_14201a9a0.h"
#include "americas/src/sub_story/game/peds/peds_142069d70.h"
#include "americas/src/sub_story/game/stats/stats_1420893b0.h"
#include "americas/src/sub_story/game/audio/audio_1420ccfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/animation/animation_1426f4250.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d880.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/scene/scene_14296b8d0.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142d02d20.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/peds/peds_142d9be30.h"
#include "americas/src/sub_story/game/peds/peds_142d9be60.h"
#include "americas/src/sub_story/game/peds/peds_142d9cb80.h"
#include "americas/src/sub_story/game/peds/peds_142d9cff0.h"
#include "americas/src/sub_story/game/peds/peds_142d9dd20.h"
#include "americas/src/sub_story/game/peds/peds_142d9de90.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee45f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/scene/scene_14308ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8680.h"
#include "americas/src/sub_story/game/animation/animation_14315b0a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8950.h"
#include "americas/src/sub_story/game/task/ai_1433b8370.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/task/ai_1433bcd30.h"
#include "americas/src/sub_story/game/task/ai_1433bcd60.h"
#include "americas/src/sub_story/game/task/ai_1433c67d0.h"
#include "americas/src/sub_story/game/task/ai_1433c6900.h"
#include "americas/src/sub_story/game/task/ai_1433c6940.h"
#include "americas/src/sub_story/game/task/ai_1433c69d0.h"
#include "americas/src/sub_story/game/task/ai_1433c6a50.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/task/ai_1433cc2d0.h"
#include "americas/src/sub_story/game/audio/audio_1433ccf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6270.h"
#include "americas/src/sub_story/game/audio/audio_1433e6ca0.h"
#include "americas/src/sub_story/game/camera/camera_1433f13e0.h"
#include "americas/src/sub_story/game/task/ai_143619970.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/camera/camera_1441acd60.h"
#include "americas/src/sub_story/game/task/ai_14439b9d0.h"
#include "americas/src/sub_story/game/audio/audio_14439d800.h"
#include "americas/src/sub_story/game/peds/peds_1446f6180.h"
#include "americas/src/sub_story/game/camera/camera_144a4d4b0.h"
#include "americas/src/sub_story/game/camera/camera_144a4d5f0.h"
#include "americas/src/sub_story/game/camera/camera_144a4e7d0.h"
#include "americas/src/sub_story/game/camera/camera_144a4e800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/system/system_145227370.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/vfx/vfx_145416880.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458b8390.h"
#include "americas/src/sub_story/game/scene/scene_145bbc030.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55b30.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55c00.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55c30.h"
#include "americas/src/sub_story/game/task/ai_145edbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef91f0.h"
#include "americas/src/sub_story/game/network/network_145f03a40.h"

int32_t class_1463fc300::vf21()
{
    uint64_t rsi;
    uint64_t v1, v2, v4, v5, v7, v14, v20, v27, v28, v34;
    int32_t v3, v8, v17, v19, v22, v23, v24;
    int32_t v6;
    uint8_t v9, v10, v15, v16, v29, v33;
    struct class_1466cb1e0 *v11;
    struct s_1433bdb60_33 *v12;
    uint128_t v13;
    struct s_141ff3a20_0 *v18;
    struct s_1433bdb60_34 *v21, *v26;
    struct s_1433bdb60_36 *v25;
    struct s_1433bdb60_35 *v30;
    struct s_1433bdb60_37 *v31;
    struct s_1441acd60_0 *v32;
    int8_t v35;
    void *v36, *v37, *v38, *v39;
    uint8_t local_98[12];
    uint8_t local_88[32];
    uint8_t local_60[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = ((uint64_t)(sub_144e371c0(*(uint32_u *)v1)));
    v3 = this->f0xd0_32;
    if ((this->f0x6a2_8 & 1) != 0) {
        v4 = sub_14118c720(((struct s_140321750_0 *)(this)));
        v5 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            sub_140e36710(((struct s_140321750_0 *)(this)), 2);
            *(uint8_t *)(v2 + 98) = 1;
        }
    } else {
        v5 = 0;
    }
    v6 = v3 << 7;
    if ((this->f0x6a2_8 & 2) != 0) {
        v7 = sub_140e321f0(((struct s_140321750_0 *)(this)));
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            sub_140e36710(((struct s_140321750_0 *)(this)), 2);
            *(uint8_t *)(v2 + 98) = 1;
        }
    }
    v8 = v6 >> 25;
    if ((int8_t)this->f0xb74_8 >= 0) {
        v9 = this->f0xb75_8;
        v10 = v9;
        if ((v9 & 1) != 0) {
            v11 = (struct class_1466cb1e0 *)sub_140dde4b0(((struct s_14050c730_0 *)(this->f0x20_64)), this->f0x68_32);
            if (v11 != NULL) {
                v12 = (struct s_1433bdb60_33 *)sub_145228df0(v11);
                if (v12 != NULL) {
                    if (v12->f0x50_64 != 0) {
                        *(ptr_u *)local_98 = (void *)sub_1433ccf80;
                        *(uint32_u *)&local_98[8] = 0;
                        sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, local_98, 16);
                        *(ptr_u *)&local_60[24] = (void *)sub_1403b5120;
                        v13 = *(uint128_u *)local_60;
                        v14 = *(uint64_u *)&local_60[24];
                        *(uint64_u *)&local_88[24] = v14;
                        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_60[16];
                        *(uint128_u *)local_88 = v13;
                        sub_140a53050(((struct s_14020d810_34 *)(v12->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2416)), 0x8d1e42db, local_88, 0, 0);
                        v15 = this->f0xb75_8;
                        if (this->f0x980_32 == -1) {
                            v10 = v15;
                        } else {
                            v16 = v15 & 0xfe;
                            this->f0xb75_8 = v16;
                            v10 = v16;
                        }
                    }
                }
            }
            v5 = (v10 & 1) == 0 ? (uint32_t)(uint8_t)v5 : 1;
        }
    }
    v17 = v8 - 5;
    if (__builtin_expect(!!(v17 > 7), 0)) {
        sub_144ecf9b0();
        return v5;
    }
    switch ((uint64_t)v17) {
    case 0:
        sub_14201a9a0(this);
        if ((uint8_t)sub_141276510(this) != 0) {
            sub_1413b7290(this);
            v18 = (struct s_141ff3a20_0 *)sub_140e29510(*(uint32_u *)v1);
            if (v18 != NULL) {
                sub_141ff3a20(v18);
            }
        }
        if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32) != 0) {
            if ((uint8_t)sub_141173190(this) != 0) {
                v19 = *(uint32_u *)(this->f0x10_64 + 156);
                if (sub_144de6230(v19) == 0) {
                    if ((uint8_t)sub_140e33da0(v19, 1) != 0) {
                        sub_140d56f70(this);
                    }
                }
            }
        }
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 99) & 2) != 0), 0)) {
            v20 = sub_140e362f0(this);
            v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
            sub_144ecf9b0();
            return v5;
        }
        if (__builtin_expect(!!((uint8_t)sub_140e33bb0(this) != 0), 0)) {
            *(uint8_t *)(v2 + 98) = 1;
            v20 = sub_140e362f0(this);
            v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
            sub_144ecf9b0();
            return v5;
        }
        if ((this->f0xb73_8 & 0x40) != 0) {
            if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(this))) != 0) {
                v21 = (struct s_1433bdb60_34 *)this->f0x630_64;
                if (v21 == NULL) {
                    v22 = 0;
                } else if ((uint8_t)sub_140a0e620(v21) == 0) {
                    v22 = 0;
                } else {
                    v22 = v21->f0x110_32;
                }
                if ((uint8_t)sub_140e33d20(((struct s_1400016d0_33 *)(this->f0x10_64)), v22) != 0) {
                    *(uint8_t *)(v2 + 98) = 1;
                    v20 = sub_140e362f0(this);
                    v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
                    sub_144ecf9b0();
                    return v5;
                }
            }
        }
        if ((uint8_t)sub_140e21a80(((struct s_14050c730_0 *)(this->f0x628_64)), this->f0x6a0_32) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140a0e5a0(this) == 0), 1)) {
                *(uint8_t *)(v2 + 98) = 1;
                v20 = sub_140e362f0(this);
                v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
                sub_144ecf9b0();
                return v5;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140e33c10(this) != 0), 1)) {
            *(uint8_t *)(v2 + 98) = 1;
            v20 = sub_140e362f0(this);
            v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
            sub_144ecf9b0();
            return v5;
        }
        v23 = this->f0x6a0_32;
        if (((uint8_t)v23 & 1) == 0) {
            v20 = sub_140e362f0(this);
            v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
            sub_144ecf9b0();
            return v5;
        }
        if ((this->f0xb73_8 & 0x40) != 0) {
            v20 = sub_140e362f0(this);
            v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
            sub_144ecf9b0();
            return v5;
        }
        if ((uint8_t)sub_140e21a80(((struct s_14050c730_0 *)(this->f0x628_64)), v23) != 0) {
            v20 = sub_140e362f0(this);
            v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
            sub_144ecf9b0();
            return v5;
        }
        if ((uint8_t)sub_140e33d20(((struct s_1400016d0_33 *)(this->f0x10_64)), 3) != 0) {
            *(uint8_t *)(v2 + 98) = 1;
            v20 = sub_140e362f0(this);
            v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
            sub_144ecf9b0();
            return v5;
        }
        v20 = sub_140e362f0(this);
        v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
        break;
    case 1:
        if ((*(uint8_t *)(v2 + 99) & 2) == 0) {
            if ((this->f0xb76_8 & 0x20) != 0 && (this->f0xb72_8 & 1) == 0) {
                sub_1433c3bd0(this);
            }
            if ((this->f0xb73_8 & 0x40) != 0) {
                if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(this))) != 0) {
                    *(uint8_t *)(v2 + 98) = 1;
                    goto L_b76;
                }
            }
            if ((uint8_t)sub_140e21a80(((struct s_14050c730_0 *)(this->f0x628_64)), this->f0x6a0_32) != 0) {
                if ((uint8_t)sub_140a0e5a0(this) == 0) {
                    *(uint8_t *)(v2 + 98) = 1;
                    goto L_b76;
                }
            }
            if ((uint8_t)sub_1433cc2d0(((struct s_1400095e0_32 *)(this->f0x780_64))) != 0) {
                if ((uint8_t)sub_140656760(this) != 0) {
                    *(uint8_t *)(v2 + 98) = 1;
                    goto L_b76;
                }
            }
            if ((uint8_t)sub_140e358f0(this) != 0) {
                *(uint8_t *)(v2 + 98) = 1;
            } else if ((uint8_t)sub_140e22e30(this, 0) != 0) {
                *(uint8_t *)(v2 + 98) = 1;
            }
        }
    L_b76:
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            v20 = sub_14201a440(this);
            v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
        }
        break;
    case 2:
        if ((*(uint8_t *)(v2 + 99) & 2) == 0) {
            if ((this->f0xb73_8 & 0x40) != 0) {
                if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(this))) != 0) {
                    *(uint8_t *)(v2 + 98) = 1;
                    goto L_b49;
                }
            }
            if ((uint8_t)sub_140e21790(this) != 0) {
                *(uint8_t *)(v2 + 98) = 1;
            }
        }
    L_b49:
        if ((this->f0xb73_8 & 0x40) != 0 || (this->f0x6a0_8 & 1) != 0) {
            v5 = (v5 & 0xffffffffffffff00) | 1;
        }
        break;
    case 3:
        sub_1410a0ae0(this, *(uint32_u *)&g_14abbef4c);
        if ((this->f0xb76_8 & 0x40) != 0) {
            v24 = this->f0x96c_32;
            v5 = (v5 & 0xffffffffffffff00) | 1;
            if (v24 != 0) {
                if ((uint32_t)sub_144dc06c0(v24) >= 121) {
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                    *(uint8_t *)(v2 + 98) = 1;
                }
            }
        } else {
            v25 = (struct s_1433bdb60_36 *)sub_1433c4690(this, __noarg, __noarg);
            v5 = (v5 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v25 == NULL), 0)) {
                sub_144ecf9b0();
                return v5;
            }
            v26 = (struct s_1433bdb60_34 *)this->f0x630_64;
            if (v26 == NULL) {
                v27 = 0;
                sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v25->f0x210_64 + 80))), 0xad0d0877, *(uint32_u *)(g_1463fc290 + (v27 << 2)));
            } else {
                if ((uint8_t)sub_140a0e620(v26) == 0) {
                    v28 = 0;
                } else {
                    v28 = (int32_t)v26->f0x110_32;
                }
                sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v25->f0x210_64 + 80))), 0xad0d0877, *(uint32_u *)(g_1463fc290 + (v28 << 2)));
            }
        }
        break;
    case 4:
        v29 = (uint8_t)sub_140321750(this) ^ 1;
        if ((this->f0xb76_8 & 2) != 0) {
            sub_140e27d10(this, 0, 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v29);
        if ((*(uint8_t *)(v2 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return v5;
        }
        if ((this->f0xb76_8 & 1) == 0) goto L_b85;
        if ((uint8_t)sub_1433bcd30(((struct s_140f97170_34 *)(this->f0x660_64))) == 0) goto L_b85;
        *(uint8_t *)(v2 + 98) = 1;
        break;
    case 5:
        v30 = (struct s_1433bdb60_35 *)this->f0x660_64;
        if (v30 == NULL || v30->f0x98_32 == -1) {
            sub_1410a0ae0(this, *(uint32_u *)&g_14abbef4c);
        } else {
            sub_1433cb6c0(this);
            v31 = (struct s_1433bdb60_37 *)sub_1433c4690(this, __noarg, __noarg);
            if (v31 != NULL) {
                sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v31->f0x210_64 + 80))), 0x606ca817, *(uint32_u *)(g_1463fc2a0 + ((int64_t)(int32_t)this->f0x620_32 << 2)));
            }
        }
        if ((this->f0xb76_8 & 2) != 0) {
            sub_140e27d10(this, 0, 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return v5;
        }
        if ((this->f0x6a0_32 & 0x1800000) == 0x800000) {
            v5 = (v5 & 0xffffffffffffff00) | 1;
            *(uint8_t *)(v2 + 98) = 1;
        } else {
            if ((uint8_t)sub_1433cc2d0(((struct s_1400095e0_32 *)(this->f0x780_64))) != 0) {
                if ((uint8_t)sub_140656760(this) != 0) {
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                    *(uint8_t *)(v2 + 98) = 1;
                    break;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140e358f0(this) != 0), 0)) {
                v5 = (v5 & 0xffffffffffffff00) | 1;
                *(uint8_t *)(v2 + 98) = 1;
            } else {
                v32 = (struct s_1441acd60_0 *)this->f0x748_64;
                if (v32 != NULL) {
                    if ((uint8_t)sub_1441acd60(((struct class_1465b2600 *)(v32))) != 0) {
                        v5 = (v5 & 0xffffffffffffff00) | 1;
                        *(uint8_t *)(v2 + 98) = 1;
                        break;
                    }
                }
                if ((uint8_t)sub_140e21a80(((struct s_14050c730_0 *)(this->f0x628_64)), this->f0x6a0_32) == 0) {
                    sub_144ecf9b0();
                    return v5;
                }
                if ((uint8_t)sub_140a0e5a0(this) == 0) {
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                    *(uint8_t *)(v2 + 98) = 1;
                }
            }
        }
        break;
    case 6:
        v33 = (uint8_t)sub_140321750(this) ^ 1;
        if ((this->f0xb76_8 & 2) != 0) {
            sub_140e27d10(this, 0, 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v33);
        if ((*(uint8_t *)(v2 + 99) & 2) == 0) goto L_b85;
        break;
    case 7:
        if ((uint8_t)sub_140e25bc0(((struct s_140321750_0 *)(this))) != 0 && (this->f0xb76_8 & 2) != 0) {
            sub_140e27d10(this, 0, 1);
        }
        if (this->f0x63c_32 == 4) {
            v34 = sub_1433ca3e0(((struct s_1400016d0_33 *)(this->f0x10_64)), 4);
            v35 = this->f0xb76_8;
            if ((uint8_t)v34 == 0) {
                if (v35 <= -1) {
                    v36 = (void *)(v2 + 98);
                    (void)(atomic_xchg8((uint64_t)v36, 1));
                }
            } else {
                this->f0xb76_8 = v35 | 0x80;
            }
        }
        if ((*(uint8_t *)(v2 + 99) & 2) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1433cc2d0(((struct s_1400095e0_32 *)(this->f0x780_64))) != 0), 0)) {
                if ((uint8_t)sub_140656760(this) != 0) {
                    v37 = (void *)(v2 + 98);
                    (void)(atomic_xchg8((uint64_t)v37, 1));
                    v20 = sub_140e27cf0(this);
                    v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
                    sub_144ecf9b0();
                    return v5;
                }
            }
            if ((uint8_t)sub_140e358f0(this) == 0) {
                if ((uint8_t)sub_140e22e30(this, 0) == 0) {
                    v20 = sub_140e27cf0(this);
                    v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
                    sub_144ecf9b0();
                    return v5;
                }
                if ((uint8_t)sub_140e26680(this) == 0) {
                    v20 = sub_140e27cf0(this);
                    v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
                    sub_144ecf9b0();
                    return v5;
                }
                v38 = (void *)(v2 + 98);
                (void)(atomic_xchg8((uint64_t)v38, 1));
            } else {
                v39 = (void *)(v2 + 98);
                (void)(atomic_xchg8((uint64_t)v39, 1));
            }
        }
        v20 = sub_140e27cf0(this);
        v5 = (uint8_t)v20 == 0 ? (uint32_t)(uint8_t)v5 : 1;
        break;
    default:
        __unreachable();
    }
    sub_144ecf9b0();
    return v5;
L_b85:
    if ((uint8_t)sub_140e21a80(((struct s_14050c730_0 *)(this->f0x628_64)), this->f0x6a0_32) == 0) {
        sub_144ecf9b0();
        return v5;
    }
    if ((uint8_t)sub_140a0e5a0(this) == 0) {
        *(uint8_t *)(v2 + 98) = 1;
        sub_144ecf9b0();
        return v5;
    }
    sub_144ecf9b0();
    return v5;
}

int32_t class_1463fc300::vf28()
{
    struct s_1433be2e0_33 *v1, *v91;
    uint64_t v2, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v34, v42, v46, v51,
        v64, v68, v69;
    struct s_1433be2e0_34 *v3;
    uint32_t v4, v13, v14, v26, v36, v38, v39, v40, v44, v45, v48, v49, v71, v73, v74, v76, v77, v80,
        v85, v86, v87, v88, v94;
    struct s_1433be2e0_35 *v5;
    uint16_t v6;
    struct s_1433be2e0_36 *v7;
    uint8_t v8, v29, v33;
    void *v9, *v10, *v30, *v31, *v41, *v43, *v50, *v55, *v72, *v75, *v78, *v79, *v82, *v95, *v96;
    struct s_1433be2e0_37 *v11;
    struct s_1433be2e0_38 *v28;
    struct s_1433be2e0_39 *v32;
    struct s_14075e560_0 *v35;
    struct s_1433be2e0_45 *v37;
    struct s_1433be2e0_44 *v47;
    uint128_t v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v65, v67;
    float v66;
    struct s_1433be2e0_48 *v70;
    struct s_1433be2e0_49 *v81;
    struct s_1433be2e0_50 *v83;
    struct s_1433be2e0_51 *v84;
    struct s_1433be2e0_52 *v89;
    struct s_14143b0f0_0 *v90;
    struct s_1433be2e0_55 *v92;
    struct s_1433be2e0_53 *v93;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[190];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1433be2e0_33 *)this->f0x10_64;
    sub_141fda890(v1->f0x9c_32, v1->f0xe8_32);
    v2 = sub_144fa1860(v1->f0x9c_32);
    v3 = (struct s_1433be2e0_34 *)sub_140a11da0(v1);
    if (v3 == NULL) {
        v4 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb70_8);
    } else {
        this->f0xb10_32 = this->f0xb14_32;
        this->f0xb14_32 = 0;
        v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v6 = this->f0x110_16;
        v7 = (struct s_1433be2e0_36 *)sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), v6);
        if (v7 == NULL) {
            v4 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb70_8);
        } else {
            v8 = v7->f0x30_32;
            if ((v8 & 8) != 0) {
                v9 = (void *)(v2 + 3675);
                *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
            }
            if ((v8 & 0x10) != 0) {
                v10 = (void *)(v2 + 3683);
                *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
            }
            if ((v8 & 0x40) != 0) {
                v11 = (struct s_1433be2e0_37 *)sub_1450f21c0(v1->f0x9c_32);
                if (v11 != NULL) {
                    v11->f0x16_8 = v11->f0x16_8 | 2;
                }
            }
            if ((v3->f0x10_8 & 1) == 0) {
                v12 = v6;
            } else {
                sub_142019f80(this);
                v12 = __clobbered_r8;
            }
            v13 = (int32_t)(this->f0xd0_32 << 7) >> 25;
            if (__builtin_expect(!!(v13 <= 20), 1)) {
                v14 = v13 & 0x1f;
                if (lshr32(0x185fe0, v14) & 1) {
                    v15 = v1->f0x9c_32;
                    if (__builtin_expect(!!((v7->f0x43_8 & 2) == 0), 1)) {
                        sub_1411b96e0(v15, 30, 0);
                        v16 = v1->f0x9c_32;
                        v17 = 30;
                        v18 = 1;
                        sub_140733830(v16, v17, v18);
                        goto L_b21;
                    }
                } else {
                    if (lshr32(0x78000, v14) & 1) {
                        sub_1411b96e0(v1->f0x9c_32, 30, 0);
                        v19 = v1->f0x9c_32;
                        v20 = 30;
                        v18 = 0;
                        sub_140733830(v19, v20, v18);
                        goto L_b21;
                    }
                    if (v13 != 3) {
                        v21 = v1->f0x9c_32;
                        sub_1411b96e0(v21, 30, 0);
                        v22 = v1->f0x9c_32;
                        v23 = 30;
                        v18 = 1;
                        goto L_b151;
                    }
                    v15 = v1->f0x9c_32;
                }
                v18 = (v12 & 0xffffffffffffff00) | 1;
                sub_1411b96e0(v15, 30, 1);
                goto L_b21;
            }
            v24 = v1->f0x9c_32;
            sub_1411b96e0(v24, 30, 0);
            v22 = v1->f0x9c_32;
            v23 = 30;
            v18 = 1;
        L_b151:
            sub_140733830(v22, v23, v18);
        L_b21:
            if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                v25 = (v18 & 0xffffffffffffff00) | 1;
            } else {
                v25 = (uint32_t)sub_140e25780(((struct s_140321750_0 *)(this)), 0, 0);
            }
            sub_140733830(v1->f0x9c_32, 31, v25);
            v26 = v1->f0x9c_32;
            v27 = ((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v26, 31);
            v28 = (struct s_1433be2e0_38 *)((void * (*)(FD_ANYARGS))sub_145238d70)(v26, 31);
            v29 = (v28->f0x5c_32 == 0xffff) | (v28->f0x58_32 == -1);
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(v26, 31)   == 0 && this->f0x740_64 == 0) {
                v30 = (void *)(v27 + 565);
                *(uint8_t *)v30 = *(uint8_t *)v30 | 4;
                if ((((this->f0xb71_8 & 4) >> 2) | v29) == 0) {
                    v31 = (void *)(v27 + 550);
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x80;
                }
            }
            this->f0xb71_8 = (this->f0xb71_8 & 0xfb) | ((v29 ^ 1) << 2);
            v32 = (struct s_1433be2e0_39 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v32 != NULL) {
                v32->f0x16e_8 = v32->f0x16e_8 | 0x40;
                if ((uint8_t)sub_140a11d80(((struct s_1408d8580_0 *)(v3->f0x200_64))) != 0 && this->f0x740_64 != 0) {
                    *(uint64_u *)&local_118[8] = 2;
                    *(uint64_u *)local_118 = 0x3f000000bf800000;
                    sub_140e232d0(v32, 0xec17e58, 3, 0.0, 0, 0, ((uint64_t)(local_118)));
                }
            }
            v33 = this->f0x6a0_32;
            if ((v33 & 2) != 0) {
                if ((v33 & 8) != 0) {
                    sub_142019ac0(((struct s_140321750_0 *)(this)), (uint8_t)~this->f0xb71_8 >> 7);
                }
                sub_140e3b4e0(((struct s_140321750_0 *)(this)), 2);
                *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144e371c0)(v1->f0x9c_32, 2)))   + 98) = 1;
            } else if ((v33 & 0x10) != 0) {
                if ((uint8_t)sub_140e32eb0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb71_8) != 0) {
                    if ((this->f0x6a2_8 & 0x40) != 0) {
                        local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_168, local_138);
                        sub_1433c1c30(this, ((uint64_t)(local_138)));
                        sub_142d9be60(v1, local_138);
                    }
                    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
                    v4 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb70_8);
                    sub_144ecf9b0();
                    return v4;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
            this->f0x57c_f32 = this->f0x57c_f32 + *(float_u *)v34;
            v35 = (struct s_14075e560_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
            v36 = this->f0x9dc_32;
            if (v36 != 0x1ffff) {
                v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v38 = v36 & 0x1ffff;
                v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
                if ((v36 ^ v39) <= 0x1ffff) {
                    v40 = v37->f0x30_32;
                    if ((v39 & v40) == v40) {
                        v41 = (void *)v37->f0x0_64;
                        if (__builtin_expect(!!(((v41 == NULL) | (v35 != NULL)) == 0), 1)) {
                            v42 = v38 * v37->f0x8_32;
                            *(uint32_u *)local_118 = 0;
                            *(uint64_u *)&local_118[8] = 0;
                            v43 = ((char *)(v41)) + v42;
                            sub_1453b7790(((struct s_14075cca0_32 *)(local_118)));
                            if ((uint8_t)sub_1453b7c50(((struct s_140090fb0_0 *)(v43))) == 0) {
                                this->vf135(((struct s_140090fb0_0 *)(v43)));
                            }
                            while (*(uint32_u *)local_118 != 0) {
                                sub_1453b77c0(((struct s_14075cca0_32 *)(local_118)));
                            }
                            v35 = (struct s_14075e560_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
                            this->f0x9dc_32 = 0x1ffff;
                        }
                    }
                }
            }
            v44 = this->f0x4e0_32;
            if (__builtin_expect(!!(v44 <= 3), 1)) {
                switch ((uint64_t)v44) {
                case 0: case 2:
                    if (this->vf132() != 0 || (v7->f0x37_8 & 0x40) != 0) goto L_b47;
                    break;
                case 1:
                    if (v35 != NULL) goto L_b65;
                    break;
                case 3:
                    if (v35 != NULL || this->f0x190_32 == 0x1ffff) goto L_b70;
                    break;
                default:
                    __unreachable();
                }
                sub_14201a050(((struct s_1400016d0_33 *)(this->f0x10_64)));
                v4 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb70_8);
                sub_144ecf9b0();
                return v4;
            }
        L_b47:
            if (((v35 == NULL) | (v44 > 1)) != 0) {
                if (v44 == 2) {
                    v45 = this->f0x2c0_32;
                    v46 = (uint64_t)v45 & 0x1ffff;
                    if (v46 != 0x1ffff) {
                        v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                        if (v47 != NULL) {
                            v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                            if (((v48 >> 17) & 0x3ff) == v45 >> 22) {
                                v49 = v47->f0x30_32;
                                if ((v48 & v49) == v49) {
                                    v50 = (void *)v47->f0x0_64;
                                    if (v50 != NULL) {
                                        v51 = (uint32_t)v46 * v47->f0x8_32;
                                        v52 = this->f0x2d0_32;
                                        v53 = this->f0x2d4_32;
                                        v54 = this->f0x2d8_32;
                                        local_1a0 = (uint64_t)v50;
                                        v55 = ((char *)(v50)) + v51;
                                        v56 = *(uint128_t *)(((char *)(v55)) + 112);
                                        v57 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(((char *)(v55)) + 96), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(((char *)(v55)) + 80), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)(v55)) + 64), v56)));
                                        v58 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                        v59 = v_shuffle32x4(v57, v56, 0, 1, 2, 7);
                                        v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58, v58), v59));
                                        v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                                        v62 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v56), 0, 1, 2, 7);
                                        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(uint128_t *)local_118 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
                                        sub_14027f110(((char *)((void *)this)) + 656, local_118);
                                        v64 = local_1a0 + v51;
                                        v65 = atan2f(*(uint32_u *)(v64 + 68), *(uint32_u *)(v64 + 84));
                                        v66 = as_f32((uint32_t)v65) + this->f0x2dc_f32;
                                        this->f0x52c_32 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v66 + 3.1415927f), insert128(v65, as_u32(v66), 0, 32), insert128(v65, as_u32(v66 + 6.2831855f), 0, 32)), insert128(v65, as_u32(v66 + -6.2831855f), 0, 32));
                                    }
                                }
                            }
                        }
                    }
                }
            L_b70:
                if (v35 == NULL) goto L_b76;
                goto L_b71;
            }
        L_b65:
            sub_144f92060(((uint64_t)(v35)), ((struct s_1401a1ca0_37 *)(local_118)));
            sub_14027f110(((char *)((void *)this)) + 656, local_118);
            ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v35,   &v67);
            this->f0x52c_32 = v67;
        L_b71:
            if ((uint8_t)sub_144f618c0(v35, 1) == 0) {
                sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
                v68 = 0x140000000d;
                v69 = (uint64_t)local_118;
            } else {
                if ((uint8_t)sub_1452863c0(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14ab5d000)), v35, v1) != 0) goto L_b76;
                sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
                v68 = 0xc0000000d;
                v69 = (uint64_t)local_118;
            }
            *(uint64_u *)(v69 + 152) = v68;
            sub_141187220(((struct s_140e5e5d0_1 *)(v69)), v1->f0x9c_32);
        L_b76:
            if (this->f0x740_64 != 0) {
                sub_140685930(this);
                if ((uint8_t)sub_14534e130(this->f0xd0_32, ((struct s_14036b000_0 *)(this->f0x748_64)), 0) != 0) {
                    sub_140321750(this);
                    sub_140e2bf30(((struct s_14036b000_0 *)(this->f0x740_64)), 1);
                    if ((uint8_t)sub_140e21f70(this->f0xd0_32, ((struct s_14036b000_0 *)(this->f0x748_64))) == 0) {
                        sub_1413948b0(*(uint32_u *)(this->f0x10_64 + 156));
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_140fa9dd0(((struct s_140321750_0 *)(this)), *(uint32_u *)v34, 1.0f);
            if ((this->f0xd0_32 & 0x1f80000) == 0x180000) {
                if ((uint8_t)sub_140c841e0(this->f0x598_64) == 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    sub_140fa9ab0(((struct s_140321750_0 *)(this)), *(uint32_u *)v34);
                }
            }
            if ((uint8_t)sub_140646a90(((struct class_1463ca1c0 *)(this))) != 0) {
                v70 = (struct s_1433be2e0_48 *)sub_144fa1860(v1->f0x9c_32);
                if (v70 != NULL) {
                    v70->f0xe69_8 = v70->f0xe69_8 | 0x20;
                }
            }
            if ((this->f0x599_8 & 1) == 0) {
                v71 = this->f0xd0_32;
                if ((int32_t)(v71 << 7) <= 201326591) {
                    if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v71) == 0) {
                        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
                            v72 = (void *)(v2 + 3679);
                            *(uint8_t *)v72 = *(uint8_t *)v72 | 0x40;
                        }
                        sub_140e3cc50(this, &local_158);
                        v73 = v1->f0x9c_32;
                        v74 = v7->f0x34_32;
                        local_178 = local_158;
                        if ((uint8_t)sub_14201a0a0(v73, &local_178, v74) != 0) {
                            v4 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb70_8);
                            sub_144ecf9b0();
                            return v4;
                        }
                        goto L_b98;
                    }
                }
            }
            if ((v7->f0x30_8 & 2) != 0) {
                v75 = (void *)(v27 + 550);
                *(uint8_t *)v75 = *(uint8_t *)v75 | 0x20;
            }
            local_188 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_188, &local_148);
            v76 = v1->f0x9c_32;
            v77 = v7->f0x34_32;
            local_198 = local_148;
            if ((uint8_t)sub_14201a0a0(v76, &local_198, v77) == 0) {
                v78 = (void *)(v2 + 3679);
                *(uint8_t *)v78 = *(uint8_t *)v78 | 0x40;
            } else {
                sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
                *(uint64_u *)&local_118[152] = 0x250000000d;
                *(uint8_t *)&local_118[189] = 1;
                sub_141187220(((struct s_140e5e5d0_1 *)(local_118)), v1->f0x9c_32);
                v79 = (void *)(v2 + 3679);
                *(uint8_t *)v79 = *(uint8_t *)v79 | 0x40;
            }
        L_b98:
            if ((this->f0x599_8 & 1) == 0) {
                v80 = this->f0xd0_32;
                if ((int32_t)(v80 << 7) <= 201326591) {
                    if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v80) == 0) goto L_b106;
                }
            }
            sub_1433c4b70(this);
            v81 = (struct s_1433be2e0_49 *)this->vf132();
            if (v81 != NULL) {
                if (v81->f0x30_8 == 4) {
                    v82 = (void *)sub_144d9fa40(v1->f0x9c_32);
                    if (v82 != NULL) {
                        sub_144f97b70(v82, local_118);
                        if (*(uint8_t *)local_118 <= 1) {
                            v83 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v84 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v85 = (uint32_t)(((uint64_t)v1 - v83->f0x0_64) / v83->f0x8_32) & 0x1ffff;
                            v86 = (*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v85 << 2)) & 0xfffe0000) | v85;
                            v87 = (uint32_t)(((uint64_t)v81 - v84->f0x0_64) / v84->f0x8_32) & 0x1ffff;
                            v88 = *(uint32_u *)(v84->f0x28_64 + ((uint64_t)v87 << 2)) & 0xfffe0000;
                            *(uint32_u *)local_128 = v88 | v87;
                            *(ptr_u *)local_118 = local_128;
                            *(uint32_u *)&local_128[4] = v86;
                            *(ptr_u *)&local_128[8] = v82;
                            *(ptr_u *)&local_118[8] = (void *)sub_1433c4de0;
                            *(ptr_u *)&local_118[16] = (void *)sub_1426b1170;
                            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                        }
                    }
                }
            }
        L_b106:
            if ((this->f0x6a0_8 & 1) != 0) {
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 512))) == 0) {
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 592))) == 0) {
                        v89 = (struct s_1433be2e0_52 *)this->f0x678_64;
                        if (__builtin_expect(!!(v89 != NULL), 0)) {
                            if ((uint8_t)sub_1433c4fb0(v89->f0x10_32) != 0) {
                                if ((uint8_t)sub_1406863b0(((struct s_140321750_0 *)(this))) == 0) {
                                    sub_1433c4fc0(this);
                                }
                            }
                        }
                    }
                }
                sub_140e25da0(this);
            }
            if (this->f0xb18_32 != 0) {
                sub_140e5e160(this);
            }
            sub_140735d20(this);
            if ((uint8_t)sub_1433c5100(this->f0xd0_32, (uint8_t)v7->f0x30_32, v7->f0x38_32) != 0) {
                v90 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1->f0x9c_32);
                if (v90 != NULL) {
                    sub_14143b0f0(v90, 6, 1, (uint8_t)((this->f0x598_32 & 0x40) >> 6));
                    sub_14143b0f0(v90, 29, 1, (uint8_t)((this->f0x598_32 & 0x40) >> 6));
                }
            }
            if ((int32_t)this->f0x1c4_32 >= 0) {
                if ((uint8_t)sub_1402ea870(((void *)(sub_144d9fa40(v1->f0x9c_32))), 0x9ea1398e) != 0) {
                    sub_140e33b60(this);
                }
            }
            if ((this->f0xb70_8 & 2) == 0) {
                sub_1433c5130(this);
            }
            if (this->f0x750_64 == 0) {
                v91 = (struct s_1433be2e0_33 *)this->f0x10_64;
                if (v91 != NULL) {
                    v92 = (struct s_1433be2e0_55 *)sub_144f12500(v91->f0x9c_32);
                    if (v92 != NULL) {
                        v92->f0x21a_8 = v92->f0x21a_8 | 1;
                    }
                }
            }
            sub_14201a140(this);
            v93 = (struct s_1433be2e0_53 *)this->vf132();
            if (v93 != NULL && v93->f0x30_8 == 2) {
                v94 = *(uint32_u *)(v93->f0x20_64 + 92);
                if ((uint8_t)sub_144fc6490(v94) != 0) {
                    v95 = (void *)(v2 + 3681);
                    *(uint8_t *)v95 = *(uint8_t *)v95 | 8;
                } else if ((uint8_t)sub_144fc64b0(v94) != 0) {
                    v96 = (void *)(v2 + 3681);
                    *(uint8_t *)v96 = *(uint8_t *)v96 | 8;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)&g_14875b9f0 != 1), 0)) {
                v4 = 0;
            } else {
                sub_1433c5400(this, v1);
                v4 = 0;
            }
        }
    }
    sub_144ecf9b0();
    return v4;
}

int32_t class_1463fc300::vf29()
{
    struct s_1433bef30_33 *v1, *v48;
    struct s_1433bef30_34 *v2;
    struct s_1433bef30_35 *v3;
    uint8_t v4, v40;
    uint32_t v5, v10, v12, v19, v22, v28, v31, v32, v35, v36, v37, v38, v39, v43, v51;
    struct s_1433bef30_36 *v6;
    bool v7, v17, v26;
    struct s_1433bef30_37 *v8;
    uint64_t v9, v11, v16, v20, v24, v34;
    uint128_t v13;
    struct s_1433bef30_38 *v14;
    struct s_140a0e620_0 *v15;
    struct s_1433bef30_41 *v18;
    struct s_1433bef30_42 *v21;
    struct s_14036b000_0 *v23;
    float v25, v27, v45;
    struct s_1433bef30_44 *v29;
    struct s_1433bef30_45 *v30;
    struct s_1433bef30_46 *v33;
    void *v41, *v44, *v46, *v49;
    struct s_1433bef30_47 *v42;
    struct s_1433bef30_48 *v47;
    struct s_1406dd610_0 *v50;
    uint32_t local_118;
    uint128_t local_d8;
    uint8_t local_c8[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1433bef30_33 *)this->f0x740_64;
    if (v1 == NULL || ((v1->f0x284_8 & 2) == 0 && v1->f0x4a8_8 != 1)) {
        v2 = (struct s_1433bef30_34 *)this->f0x10_64;
        v3 = (struct s_1433bef30_35 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
        v4 = 1;
        if ((this->f0x599_8 & 1) == 0) {
            v5 = this->f0xd0_32;
            if ((int32_t)(v5 << 7) <= 201326591) {
                v4 = (uint8_t)sub_140e23980(v2, v5);
            }
        }
        v6 = (struct s_1433bef30_36 *)sub_1454c5750(((struct s_140321750_0 *)(this)));
        v7 = v6 == NULL;
        if (((v4 ^ 1) | v7) != 0) {
            if (v7) goto L_b21;
        } else if ((v6->f0x37_8 & 0x40) != 0) {
            v8 = (struct s_1433bef30_37 *)sub_144e23bb0(v2->f0x9c_32);
            if (v8 != NULL) {
                v8->f0x14_8 = v8->f0x14_8 | 1;
            }
        }
        if ((v6->f0x37_8 & 2) != 0 && (v6->f0x2f_8 & 0x20) == 0) {
            v9 = sub_1408fd000(this, local_c8, &local_118);
            v10 = (((uint32_t)v6->f0x38_16 & 0x75c) != 0) + ((uint64_t)((uint16_t)v9 == 1) << 1);
            if ((v6->f0x37_8 & 4) != 0) {
                v10 = v10 | 8;
            } else if (v3 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1405005b0(v3->f0x1c_8, v3->f0x20_64) != 0), 0)) {
                    v10 = v10 | 8;
                }
            }
            v11 = sub_140906d60(v2);
            v12 = this->f0xd8_32;
            v13 = local_118;
            local_d8 = *(uint128_t *)local_c8;
            sub_14067fcb0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1488)), v2, &local_d8, v13, (uint8_t)v11 == 0 ? v10 : v10 | 8, 0x81007, v12, 0);
            if (this->f0x5f0_16 <= 2047) {
                v14 = (struct s_1433bef30_38 *)sub_144f01260(v2->f0x9c_32);
                if (v14 != NULL) {
                    sub_140b042a0((uint16_t)v14->f0x10_32, 1);
                }
            }
        }
    L_b21:
        v15 = (struct s_140a0e620_0 *)this->f0x628_64;
        if (v15 != NULL && (int8_t)this->f0x6a1_8 >= 0) {
            if ((uint8_t)sub_140a0e620(v15) == 0) {
                sub_140c3b9f0(((struct s_140321750_0 *)(this)));
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                ((void (*)(FD_ANYARGS))sub_143619970)(v15, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768),   &v16);
                if ((uint8_t)v16 != 0) {
                    sub_140c3b9f0(((struct s_140321750_0 *)(this)));
                }
            }
        }
        v17 = v4 == 0;
        if (!v17) {
            sub_14062f890(this);
        }
        sub_140fa9bf0(((struct s_140321750_0 *)(this)));
        sub_140e3c690(*(uint32_u *)(this->f0x10_64 + 156));
        if ((this->f0xd0_32 & 0x1f80000) == 0x180000 && (this->f0xb72_8 & 1) == 0) {
            sub_1433c3bd0(this);
        }
        if (!v17) {
            v18 = (struct s_1433bef30_41 *)this->f0x4c8_64;
            if (v18 != NULL) {
                v19 = this->f0x5b0_32;
                if (v19 < v18->f0x10_16) {
                    v20 = *(uint64_u *)(v18->f0x8_64 + ((uint64_t)v19 << 3));
                    if (v20 != 0) {
                        sub_14036aec0(v20, v2);
                    }
                }
            }
        }
        v21 = (struct s_1433bef30_42 *)sub_1451cada0(v2->f0x9c_32);
        if (v21 != NULL && v21->f0x1640_64 != 0) {
            v21->f0x48_8 = v21->f0x48_8 | 0x30;
        }
        if ((this->f0x59b_8 & 0x20) != 0 && (int32_t)(this->f0xd0_32 << 7) <= 201326591) {
            if ((uint8_t)sub_140e33bb0(this) != 0) {
                *(uint8_t *)(((char *)(sub_144e371c0(v2->f0x9c_32))) + 98) = 1;
            }
        }
        v22 = this->f0xd0_32;
        v23 = (struct s_14036b000_0 *)this->f0x748_64;
        v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14534e130(v22, v23, v24) != 0) {
            if ((uint8_t)sub_14036afc0(v22, v23, v24) == 0) {
                v25 = this->f0xae0_f32;
                v26 = f32_unordered(v25, 3.4028235e38f);
                if (f32_lessgreater(v25, 3.4028235e38f) || v26) {
                    v27 = this->f0xadc_f32;
                    if (__builtin_expect(!!(f32_lessgreater(v27, 3.4028235e38f)), 0)) {
                        sub_140550560(this, v27);
                    } else if (f32_unordered(v27, 3.4028235e38f)) {
                        sub_140550560(this, v27);
                    }
                } else {
                    if (v7) {
                        v28 = 0;
                    } else {
                        v28 = v6->f0x90_32;
                    }
                    v29 = (struct s_1433bef30_44 *)sub_144fbf8e0(v2->f0x9c_32);
                    if (v29 != NULL) {
                        if ((uint8_t)sub_142d9cff0(v29->f0x1c_32, ((void *)(v29->f0x20_64))) != 0) {
                            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                            v31 = (uint32_t)(((uint64_t)this - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                            v32 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                            goto L_b63;
                        }
                    }
                    v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
                    v34 = v33->f0x0_64;
                    v35 = v33->f0x8_32;
                    v36 = (uint32_t)(((uint64_t)this - v34) / v35) & 0x1ffff;
                    v37 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v36 << 2));
                    v38 = (v37 & 0xfffe0000) | v36;
                    if (v28 == 0) {
                        if (v38 == 0x1ffff || v34 == 0) goto L_b64;
                        v39 = v33->f0x30_32;
                        if ((v37 & v39) != v39) goto L_b64;
                        sub_1410a03a0(((struct class_1463fc300 *)(v34 + v36 * v35)), *(uint32_u *)&g_14abbef4c);
                        goto L_b64;
                    }
                    v32 = v38;
                L_b63:
                    *(ptr_u *)local_c8 = &local_118;
                    local_118 = v32;
                    *(ptr_u *)&local_c8[8] = (void *)sub_1433c4530;
                    *(ptr_u *)&local_c8[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
                }
            L_b64:
                if ((uint8_t)sub_140e25bc0(((struct s_140321750_0 *)(this))) != 0) {
                    sub_140e367e0(((struct s_140321750_0 *)(this)));
                }
            } else if ((this->f0xd0_32 & 0x1fc0000) != 0x200000) {
                sub_140e367e0(((struct s_140321750_0 *)(this)));
            } else if ((this->f0xb76_8 & 0x40) != 0) {
                sub_140e367e0(((struct s_140321750_0 *)(this)));
            } else if ((this->f0x6a2_8 & 0x10) != 0) {
                sub_1433c3d30(this, __noarg, __noarg);
                sub_140e367e0(((struct s_140321750_0 *)(this)));
            } else {
                sub_1433c4090(this, __noarg, __noarg);
                sub_140e367e0(((struct s_140321750_0 *)(this)));
            }
        }
        if ((uint8_t)sub_14534e130(this->f0xd0_32, ((struct s_14036b000_0 *)(this->f0x748_64)), 0) == 0) {
            sub_140e41be0(this);
        }
        if ((this->f0xb73_8 & 0x40) != 0) {
            if ((uint8_t)sub_140e36700(((struct s_140321750_0 *)(this))) != 0) {
                sub_140e367e0(((struct s_140321750_0 *)(this)));
            }
        }
        sub_1407f39e0(this);
        v40 = this->f0xb73_8;
        if ((v40 & 8) != 0) {
            v41 = (void *)sub_144d9f7c0(v2->f0x9c_32);
            if ((uint8_t)sub_140646a90(((struct class_1463ca1c0 *)(this))) == 0) {
                this->f0xb73_8 = v40 & 0xf7;
            } else if (v41 == NULL) {
                this->f0xb73_8 = v40 & 0xf7;
            } else {
                v42 = (struct s_1433bef30_47 *)sub_144edcaf0(v41);
                v43 = v42->f0xc_32;
                if (v43 == 0) {
                    v44 = ((char *)(v41)) + 5296;
                    sub_1409c7a00(((struct s_140030d60_0 *)(v44)), 1.0f);
                } else if (v43 != 5) {
                    this->f0xb73_8 = v40 & 0xf7;
                } else {
                    v45 = v42->f0x0_f32;
                    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000))), v45)), 1)) {
                        v46 = ((char *)(v41)) + 5296;
                        sub_1409c7a00(((struct s_140030d60_0 *)(v46)), 1.0f);
                    } else {
                        this->f0xb73_8 = v40 & 0xf7;
                    }
                }
            }
        }
        v47 = (struct s_1433bef30_48 *)this->f0x768_64;
        if (v47 != NULL) {
            if ((uint8_t)sub_1454c57f0(v47->f0x90_32, v47->f0x284_8) == 0 && this->f0x7d0_64 == 0) {
                sub_1433bcd60(((struct s_140321750_0 *)(this)));
            }
        }
        v48 = (struct s_1433bef30_33 *)this->f0x740_64;
        if (v48 != NULL && (int32_t)v48->f0xa0_32 >= 3) {
            if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 896))) == 0) {
                if ((uint8_t)sub_140e213a0(v48->f0x90_32, v48->f0x94_32) != 0) {
                    sub_145416810(((struct s_1408fd100_0 *)(local_c8)));
                    sub_1408fd460(this, ((uint64_t)(local_c8)));
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0), 0)) {
            *(uint8_t *)&g_14ab43370 = 1;
        }
        sub_1414ea320(this);
        sub_1433c4590(this);
        if ((this->f0x6a0_8 & 0x12) != 0) {
            sub_140e32eb0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb71_8);
        }
        if ((this->f0xb78_8 & 4) != 0) {
            sub_142019e70(this);
            this->f0xb78_8 = this->f0xb78_8 & 0xfb;
        }
        sub_145416810(((struct s_1408fd100_0 *)(local_c8)));
        sub_1408fd460(this, ((uint64_t)(local_c8)));
        v49 = ((char *)((void *)this)) + 2240;
        sub_140e2d180(((struct s_1408fd100_0 *)(local_c8)), &local_118);
        if ((uint8_t)sub_14439b9d0(v2, v3, &local_118, ((struct s_140001550_33 *)(v49))) != 0) {
            v50 = (struct s_1406dd610_0 *)sub_140e23a90(((struct s_140321750_0 *)(this)), 0);
            if (v50 != NULL) {
                sub_1406dd5e0(v50);
            }
        }
        if ((uint8_t)sub_1405c74a0(((struct s_140321750_0 *)(this)), 0) == 0) {
            v51 = 0;
        } else {
            sub_140863530(this);
            v51 = 0;
        }
    } else {
        v51 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb70_8);
    }
    sub_144ecf9b0();
    return v51;
}

void class_1463fc300::vf31()
{
    struct s_1433bf640_32 *v1, *v142;
    uint32_t v2, v5, v9, v10, v12, v16, v25, v27, v30, v34, v45, v48, v54, v55, v58, v59, v60, v63, v68,
        v70, v72, v75, v77, v78, v82, v84, v98, v109, v127, v128, v129, v130, v131, v134, v136, v137,
        v138, v143, v145, v146, v147;
    struct s_1433bf640_33 *v3;
    bool v4, v19, v96;
    void *v6, *v37, *v38, *v42, *v90, *v106, *v107, *v115, *v119, *v139, *v148;
    struct s_1433bf640_34 *v7;
    struct s_1433bf640_35 *v8;
    uint64_t v11, v13, v17, v22, v24, v29, v39, v43, v57, v61, v64, v65, v69, v92, v111, v114, v116, v117,
        v120, v121, v122, v123, v141, v149, v152;
    struct s_1433bf640_37 *v14;
    struct class_146400e18 *v15;
    struct s_1433bf640_38 *v18, *v20;
    struct s_142968ba0_0 *v21;
    uint8_t v23, v26, v28, v47, v79, v80, v88;
    struct s_1433bf640_71 *v31;
    struct s_14529f360_0 *v32;
    struct s_1433bf640_72 *v33;
    struct s_1433bf640_73 *v35;
    int16_t v36, v41, v86, v110, v151;
    struct s_1450cb0e0_0 *v40, *v44;
    struct s_1433bf640_39 *v46;
    struct s_140e29560_0 *v49;
    struct s_1433bf640_42 *v50;
    struct s_1433bf640_43 *v51;
    struct s_1433bf640_44 *v52;
    struct s_1433bf640_45 *v53;
    struct s_1433bf640_46 *v56;
    struct s_140264ac0_0 *v62;
    struct s_1420ccfc0_0 *v66;
    struct s_1433bf640_47 *v67;
    struct s_1433bf640_74 *v71;
    struct s_1433bf640_48 *v73;
    struct s_1404bd730_1 *v74;
    struct s_1404f2ef0_0 *v76;
    struct s_1433bf640_49 *v81, *v85, *v89;
    struct s_1433bf640_50 *v83;
    struct class_1462b03e0 *v87;
    struct s_1433bf640_51 *v91, *v112, *v113, *v118;
    struct s_1404bd730_1 *v93;
    struct s_1433bf640_52 *v94;
    struct s_1433bf640_53 *v95;
    struct s_1433bf640_54 *v97;
    struct s_1433bf640_55 *v99;
    struct s_1433bf640_56 *v100;
    struct s_1433bf640_58 *v101;
    struct s_1433bf640_57 *v102;
    struct s_1433bf640_59 *v103;
    struct s_1433bf640_60 *v104;
    struct s_1433bf640_61 *v105;
    uint128_t v108;
    struct s_140b28770_0 *v124;
    struct s_1433bf640_62 *v125;
    struct s_1433bf640_63 *v126;
    struct s_1433bf640_64 *v132, *v133;
    struct s_1433bf640_68 *v135;
    struct s_14075a460_0 *v140;
    struct s_1433bf640_65 *v144;
    struct s_1433bf640_66 *v150;
    struct s_1433bf640_67 *v153;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_15c;
    uint8_t local_158[104];
    uint8_t local_80[40];

    v1 = (struct s_1433bf640_32 *)this->f0x10_64;
    sub_140c3b050(((struct s_14005d3e0_1 *)(((char *)((void *)this)) + 1536)));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1433bf640_33 *)sub_144e23bb0(v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = v2;
    } else {
        v3->f0x11_8 = v3->f0x11_8 & 0xef;
        v5 = v1->f0x9c_32;
    }
    v6 = (void *)sub_144e6ea40(v5);
    if (v6 != NULL) {
        sub_140c5aec0(v6, 0xc1663f52, 1, 3000);
        v5 = v1->f0x9c_32;
    }
    v7 = (struct s_1433bf640_34 *)sub_144fa1860(v5);
    v8 = (struct s_1433bf640_35 *)sub_144ef6280(v5);
    if (v8 != NULL) {
        v9 = v8->f0x3c_32;
        if ((v9 >> 8) & 1 || (v8->f0xc9_8 & 1) != 0) {
            v8->f0x3c_32 = v9 & 0xfffffeff;
        }
    }
    v10 = this->f0xd0_32;
    v11 = this->f0x598_64;
    if (__builtin_expect(!!((((v10 & 0x1fc0000) == 0x500000) & (uint8_t)(v11 >> 37)) == 1), 1)) {
        this->f0x598_64 = v11 & 0xffffffdfffffffff;
    }
    v12 = v1->f0x9c_32;
    if ((v10 & 0xfe000000) != 0x1c000000) {
        v13 = v12;
    } else {
        *(uint8_t *)(((char *)(sub_144e371c0(v12))) + 98) = 1;
        v13 = v1->f0x9c_32;
    }
    v14 = (struct s_1433bf640_37 *)sub_144d9f7c0(v13);
    if (v14 != NULL) {
        v14->f0x16d_8 = v14->f0x16d_8 & 0xef;
        sub_1409981c0(((struct s_1402bbcf0_0 *)(((char *)((void *)v14)) + 8144)), this);
        if (v14->f0x1610_64 == (uint64_t)this) {
            sub_14004f4b0(v14);
        }
    }
    sub_140e33b60(this);
    sub_140f96fe0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0);
    sub_140e30ce0(this);
    sub_140c5ad70(v1->f0x9c_32, ((char *)((void *)this)) + 2528);
    v7->f0xe47_8 = v7->f0xe47_8 & 0xfd;
    v15 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    v16 = v15->f0xc_32;
    v17 = v15->f0x10_64;
    v18 = (struct s_1433bf640_38 *)sub_144f1ba00(v16, ((void *)(v17)), this->f0x110_16);
    v19 = v18 == NULL;
    if (v19) {
        v20 = v18;
    } else if ((v18->f0x40_8 & 0x10) == 0) {
        v20 = v18;
    } else if ((this->f0xb73_8 & 0x10) == 0) {
        v20 = v18;
    } else {
        v21 = (struct s_142968ba0_0 *)sub_144e726b0(v1->f0x9c_32);
        ((uint128_t (*)(FD_ANYARGS))sub_142968ba0)(v21, this->f0xac0_32, 0.3f,   &v20);
        this->f0xb73_8 = this->f0xb73_8 & 0xef;
        this->f0xac0_32 = 0x3f800000;
        v17 = __clobbered_rdx;
    }
    v22 = this->f0x598_64;
    v23 = this->f0xb70_8;
    v24 = ((uint64_t)v20 & 0xffffffffffffff00) | v23;
    v25 = v22 >> 47;
    if ((v23 & 0x20) != 0) {
        if (__builtin_expect(!!(v4), 0)) {
            v26 = 0;
        } else {
            v26 = v3->f0x10_8 & 1;
        }
        v27 = v25 & 1;
        v28 = (uint8_t)v27 | v26;
    } else {
        v28 = v25 & 1;
    }
    if ((v23 & 0x10) != 0) {
        local_170 = v22;
        if (__builtin_expect(!!(v19 || v4), 1)) {
            v29 = v22;
        } else if ((v18->f0x38_32 & 0x75c) == 0 || (v3->f0x114_32 & 0xfffffffd) != 4) {
            v29 = v22;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_158))->ctor(((struct class_1461bf888 *)(((char *)((void *)v3)) + 128)));
            if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_158[64], *(uint32_u *)&local_158[88]) == 0) {
                v29 = v22;
                v17 = __clobbered_rdx;
            } else {
                v30 = v1->f0x9c_32;
                v31 = ((struct s_1433bf640_71 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v30) + 1632) + 32)));
                if (v31 == NULL) {
                    v29 = v22;
                    v17 = __clobbered_rdx;
                } else {
                    v32 = (struct s_14529f360_0 *)sub_144dd79f0(v30);
                    if (v32 == NULL) {
                        v29 = v22;
                        v17 = __clobbered_rdx;
                    } else {
                        v33 = (struct s_1433bf640_72 *)sub_145418c10(v32, ((struct class_1461bf888 *)(((char *)((void *)v31)) + 312)));
                        if (v33 == NULL) {
                            v29 = v22;
                            v17 = __clobbered_rdx;
                        } else {
                            v34 = v33->f0x2f0_32;
                            if (!(v34 == 7)) {
                                if (v34 != 5) {
                                    v29 = v22;
                                    v17 = v34;
                                    goto L_b29;
                                }
                                v35 = (struct s_1433bf640_73 *)sub_14047f650(((struct class_14641c458 *)(v33)), v31->f0x190_32);
                                if (v35 == NULL) {
                                    v29 = v22;
                                    v17 = __clobbered_rdx;
                                    goto L_b29;
                                }
                                v41 = v35->f0x3ca_16;
                                v37 = (void *)v35->f0x3c0_64;
                                        if (__builtin_expect(!!(v40 != NULL), 0)) {
                                    v42 = v37;
                                    v43 = (uint32_t)v41 << 3;
                                    do {
                                        v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v37));
                                        if (v44 != NULL) {
                                            local_168 = (uint64_t)v42;
                                            sub_1450cb0e0(v44, v37);
                                            v42 = (void *)local_168;
                                        }
                                        *(uint64_u *)v37 = 0;
                                        v37 = ((char *)(v37)) + 8;
                                        v43 = v43 - 8;
                                    } while (v43 != 0);
                                    v37 = v42;
                                }
                            } else {
                                v35 = (struct s_1433bf640_73 *)sub_14047f650(((struct class_14641c458 *)(v33)), v31->f0x190_32);
                                if (v35 == NULL) {
                                    v29 = v22;
                                    v17 = __clobbered_rdx;
                                    goto L_b29;
                                }
                                v36 = v35->f0x3ca_16;
                                v37 = (void *)v35->f0x3c0_64;
                                if (__builtin_expect(!!(v41 != 0), 0)) {
                                    v38 = v37;
                                    v39 = (uint32_t)v36 << 3;
                                    do {
                                        v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v37));
                                        if (v40 != NULL) {
                                            local_168 = (uint64_t)v38;
                                            sub_1450cb0e0(v40, v37);
                                            v38 = (void *)local_168;
                                        }
                                        *(uint64_u *)v37 = 0;
                                        v37 = ((char *)(v37)) + 8;
                                        v39 = v39 - 8;
                                    } while (v39 != 0);
                                    v37 = v38;
                                }
                            }
                            if (v37 != NULL) {
                                sub_144d9c130(((uint64_t)(v37)));
                            }
                            v35->f0x3c0_64 = 0;
                            v35->f0x3c8_32 = 0;
                            v22 = this->f0x598_64;
                            v29 = local_170;
                            v17 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    L_b29:
        if ((v22 >> 56) & 1) {
            if (v28 != 0) goto L_b43;
        } else if ((v29 >> 47) & 1) goto L_b43;
        v45 = v1->f0x9c_32;
        v46 = (struct s_1433bf640_39 *)sub_144fbf8e0(v45);
        if (v46 != NULL) {
            v47 = this->f0xb71_8;
            v48 = (v17 & 0xffffffffffffff00) | v47;
            if ((v47 & 0x60) != 0 && (int32_t)v46->f0x1c_32 >= 1 && (this->f0xb70_8 & 0x20) == 0) {
                if ((*(uint8_t *)(sub_144e59150(v45) + 16) & 4) != 0) {
                    v48 = v48;
                } else {
                    sub_142d9dd20(v46, v47 >> 7);
                    v48 = (__clobbered_rdx & 0xffffffffffffff00) | this->f0xb71_8;
                }
            }
            if (((uint8_t)v48 & 8) != 0) {
                sub_141112cc0(v46, (uint8_t)v48 >> 7, ((uint8_t)v48 & 0x20) >> 5, ((struct s_141112cc0_3 *)(v18)));
                if ((~this->f0x6a0_32 & 0x40400) == 0) {
                    sub_14098c830(v46);
                }
            }
        }
    L_b43:
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
            sub_1410ff370(*(uint32_u *)(this->f0x10_64 + 156));
        }
        sub_140f51b60(this);
        v49 = (struct s_140e29560_0 *)sub_140e29510(v1->f0x9c_32);
        if (v49 != NULL) {
            sub_140e29560(v49);
        }
        v50 = (struct s_1433bf640_42 *)this->vf132();
        if (v50 != NULL) {
            if (v50->f0x30_8 == 2) {
                v51 = (struct s_1433bf640_43 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
                if (v51 != NULL) {
                    v52 = ((struct s_1433bf640_44 *)(*(ptr_u *)&g_14abb6918));
                    v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
                    v54 = (uint32_t)(((uint64_t)v1 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
                    v55 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
                    v56 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                    v57 = (uint32_t)(((uint64_t)v50 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
                    v58 = v57 + ((*(uint32_u *)(v53->f0x28_64 + (v57 << 2)) << 5) & 0xffc00000) + 0x40000;
                    v59 = (uint32_t)(((uint64_t)v51 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
                    v60 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000;
                    *(ptr_u *)local_158 = local_80;
                    *(uint32_u *)local_80 = v60 | v59;
                    *(uint32_u *)&local_80[4] = v58;
                    *(uint32_u *)&local_80[8] = v55;
                    *(ptr_u *)&local_158[8] = (void *)sub_1433c3150;
                    *(ptr_u *)&local_158[16] = (void *)sub_1427c6090;
                    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                    sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_158)));
                    if ((v51->f0x5b_8 & 4) != 0) {
                        v61 = sub_144e6ea40(v1->f0x9c_32);
                        if (v61 != 0) {
                            v62 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v61)));
                            *(uint8_t *)local_158 = 0;
                            sub_140264ac0(v62, 0x92dee5a, local_158, 1);
                            *(uint32_u *)local_158 = 0;
                            sub_1404b8950(v62, 0x65276ac1, local_158, 1);
                        }
                    }
                }
            }
        }
        v63 = this->f0x8c4_32;
        if (v63 != 0) {
            v64 = (uint64_t)v63 << 3;
            v65 = 0;
            do {
                v66 = ((struct s_1420ccfc0_0 *)(*(ptr_u *)(((char *)((void *)this)) + v65 + 2248)));
                if (v66 != NULL) {
                    sub_1420ccfc0(v66);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 16);
                }
                v65 = v65 + 8;
            } while (v64 != v65);
        }
        this->f0x8c0_64 = 8;
        v67 = (struct s_1433bf640_47 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
        v22 = local_170;
        if (v67 != NULL) {
            v68 = v67->f0x48_32;
            if (v68 != 0) {
                v69 = 0;
                do {
                    v70 = *(uint32_u *)(((char *)((void *)v67)) + (v69 << 2) + 40);
                    if ((v70 & 0x3f8000) != 0xa8000) goto continue_1433bfb5f;
                    v71 = ((struct s_1433bf640_74 *)(*(ptr_u *)&g_14ab7f738));
                    if ((~*(uint32_u *)(v71->f0x28_64 + ((uint64_t)(v70 & 0x7fff) << 2)) & v71->f0x30_32) != 0 || v71->f0x0_64 == 0) break;
                    if ((uint8_t)sub_1400c6bb0(v67->f0x10_64) == 0) break;
                    v67->f0x71_8 = v67->f0x71_8 | 4;
                    break;
                continue_1433bfb5f:
                    v69 = v69 + 1;
                } while (v68 != v69);
            }
        }
        v72 = this->f0xd0_32;
        if ((((int32_t)(v72 << 7) > 201326591) | (uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v72)) == 1) {
            v73 = (struct s_1433bf640_48 *)sub_144e59150(v1->f0x9c_32);
            if (!v19 && (v73->f0x10_32 & 4) != 0 && (v18->f0x3c_8 & 0x10) != 0) {
                v74 = (struct s_1404bd730_1 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
                if (v74 != NULL) {
                    if ((uint8_t)sub_140beb110(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v74) != 0) {
                        sub_1404bd730(((struct s_1400c6d90_0 *)(*(uint64_u *)&g_149df7ad8)), v74);
                    }
                }
            }
        }
        v75 = v1->f0x9c_32;
        v76 = (struct s_1404f2ef0_0 *)sub_1450bcca0(v75);
        if (v76 == NULL) {
            v77 = v75;
        } else {
            sub_140863600(&local_15c);
            v22 = local_170;
            sub_1404f2ef0(v76, local_15c);
            v77 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_144e238f0(v77) != 0) {
            sub_1433c32e0(((struct s_140321750_0 *)(this)), 0);
        } else if ((uint8_t)sub_144e72580(v77) != 0) {
            sub_1433c32e0(((struct s_140321750_0 *)(this)), 0);
        }
        sub_1433c35b0(this, 0);
        sub_14541a710(*(uint32_u *)(this->f0x10_64 + 156), ((char *)((void *)this)) + 2368, 0);
        sub_1420198a0(this);
        sub_140e41be0(this);
        v24 = sub_140f97030(this);
        v78 = this->f0x568_32;
        if (v78 != -1) {
            v24 = sub_14049dce0(v78);
            if ((uint32_t)v24 != 0) {
                ((void (*)(FD_ANYARGS))sub_141276940)(this->f0x568_32,   &v24);
            }
            this->f0x568_32 = 0xffffffff;
        }
    }
    v79 = this->f0xb70_8;
    v80 = v79;
    if (v28 != 0) {
        if ((((v79 & 0x20) == 0) | v4) == 0) {
            ((void (*)(FD_ANYARGS))sub_140a72760)(v3->f0x2a0_64, 0);
            v80 = this->f0xb70_8;
        }
    }
    if ((v80 & 0x10) != 0) {
        if (!v19) {
            if ((v18->f0x37_8 & 0x40) != 0) {
                v81 = (struct s_1433bf640_49 *)sub_1403fe0d0(v1->f0x9c_32);
                if (v81 != NULL) {
                    if ((uint8_t)sub_14296b940(((struct s_14296b940_0 *)(v81->f0x38_64))) != 0) {
                        if ((this->f0xb73_8 & 0x20) == 0) {
                            v82 = v81->f0x4c_32;
                            if (v82 == 0x1ffff) {
                                sub_14296b8d0(v81);
                            } else {
                                v83 = ((struct s_140e23040_34 *)(*(ptr_u *)&g_14abb6918));
                                v84 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)(v82 & 0x1ffff) << 2));
                                if ((~v84 & v83->f0x30_32) != 0) {
                                    sub_14296b8d0(v81);
                                } else if ((v84 & 0x7fe0000) != (v82 & 0xfffe0000)) {
                                    sub_14296b8d0(v81);
                                } else if (v83->f0x0_64 == 0) {
                                    sub_14296b8d0(v81);
                                }
                            }
                        }
                        v85 = (struct s_1433bf640_49 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
                        if (v85 != NULL) {
                            v86 = v85->f0x4c_16;
                            local_170 = v22;
                            v87 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                            v88 = (uint8_t)sub_1446f6180(v86);
                            ((struct class_146225d30 *)((struct class_146225d30 *)local_158))->ctor(v1, ((struct s_14003d350_38 *)(sub_14296bb30(v81->f0x8_64))), 0, v88);
                            v22 = local_170;
                            v87->vt->vf1(v87, local_158, 0);
                            ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
                        }
                    }
                }
                if (!v4) {
                    v3->f0x14_8 = v3->f0x14_8 | 1;
                }
            }
            if ((v18->f0x42_8 & 0x40) != 0) {
                v89 = (struct s_1433bf640_49 *)sub_1418e6d10(v1->f0x9c_32);
                if (v89 != NULL) {
                    sub_1419b3c10(((struct s_1400aec80_1 *)(((char *)((void *)v89)) + 16)));
                }
            }
        }
        if ((this->f0x59d_8 & 1) != 0) {
            *(ptr_u *)local_158 = local_80;
            *(ptr_u *)&local_158[8] = (void *)sub_1433c36a0;
            *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_80 = v1;
            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
        }
        if (v4) {
            sub_14130dd90(this);
        } else if ((this->f0xb70_8 & 0x20) == 0) {
            sub_14130dd90(this);
        } else if ((v3->f0x10_8 & 1) == 0) {
            sub_14130dd90(this);
        } else {
            if ((uint8_t)sub_140a11d80(((struct s_1408d8580_0 *)(v3->f0x200_64))) == 0) {
                v90 = ((char *)((void *)this)) + 1040;
                if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v90))) == 0) {
                    if (this->f0x4e0_32 <= 1) {
                        if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0) == 0) {
                            sub_140a11d00(this, 0.0);
                            goto L_b113;
                        }
                    }
                    v91 = (struct s_1433bf640_51 *)this->f0x740_64;
                    sub_1408fd640(this, ((struct s_1408fd640_1 *)(local_158)), v1);
                    sub_140b9c670(v1, ((struct s_1404f8150_0 *)(local_158)), ((struct class_1465b2740 *)(v91)), 1, 0);
                    sub_140a11d00(this, 0.0);
                } else {
                    v92 = this->f0x740_64;
                    sub_1408fd640(this, ((struct s_1408fd640_1 *)(local_158)), v1);
                    sub_140b9df80(v1, ((struct s_1404f8150_0 *)(local_158)), v90, ((void *)(v92)), 1, 0);
                    sub_140a11d00(this, 0.0);
                }
            }
        L_b113:
            if (!v19 && (int32_t)v18->f0xc4_32 >= 1) {
                v93 = (struct s_1404bd730_1 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
                if (v93 != NULL) {
                    if ((uint8_t)sub_140beb110(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v93) != 0) {
                        sub_1404bd730(((struct s_1400c6d90_0 *)(*(uint64_u *)&g_149df7ad8)), v93);
                    }
                }
            }
        }
        if (v28 == 0) {
            if (v4) {
                if ((uint8_t)sub_140adf0e0(v1->f0x9c_32) == 0) {
                    sub_14130ddd0(v1);
                }
            } else if (((uint32_t)v3->f0x10_16 & 0x4003) == 0) {
                sub_142d9a290(v3->f0x8_64);
            }
        }
        if ((this->f0x598_32 & 0x20200000) == 0x200000) {
            v94 = (struct s_1433bf640_52 *)this->f0x18_64;
            if (v94 != NULL && (v94->f0xd0_32 & 0x7ff) == 113) {
                v94->f0x2a0_8 = 1;
            }
        }
        sub_140e20780(this);
        sub_140e42330(((struct s_140321750_0 *)(this)));
        v95 = (struct s_1433bf640_53 *)sub_144e63d10(v1->f0x9c_32);
        v96 = v95 == NULL;
        if (!v96) {
            v95->f0x234_8 = v95->f0x234_8 & 0xfe;
            v95->f0x226_8 = v95->f0x226_8 & 0xdf;
        }
        if (!v19) {
            if (((uint32_t)this->f0x598_64 & 0x800000) != 0) {
                sub_140e232e0(this, 0);
            }
        }
        if (!v96) {
            if ((this->f0x59c_8 & 8) != 0 || (!v19 && (v18->f0x31_8 & 8) != 0)) {
                sub_141a02b80(v95->f0x14c_32, ((void *)(v95->f0x150_64)), 2, 0xb2e4e78);
            } else {
                sub_1412f1610(v95, 0xb2e4e78);
            }
        }
        v97 = (struct s_1433bf640_54 *)sub_1451cada0(v1->f0x9c_32);
        if (v97 != NULL) {
            v97->f0x1640_64 = 0;
            v98 = v1->f0x9c_32;
            v99 = (struct s_1433bf640_55 *)sub_1450e1520(v98);
            if (v99 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144e238f0(v98) == 0), 1)) {
                    v100 = (struct s_1433bf640_56 *)v99->f0x90_64;
                    if (v100 == NULL) {
                        v101 = NULL;
                    } else {
                        v102 = (struct s_1433bf640_57 *)v100->f0x20_64;
                        if (v102 == NULL) {
                            v101 = NULL;
                        } else {
                            v101 = (struct s_1433bf640_58 *)v102->f0x28_64;
                        }
                    }
                    v103 = (struct s_1433bf640_59 *)v99->f0xb8_64;
                    if (v103 != NULL) {
                        v104 = (struct s_1433bf640_60 *)v103->f0x20_64;
                        if (v104 != NULL) {
                            v105 = (struct s_1433bf640_61 *)v104->f0x28_64;
                            if (v105 != NULL) {
                                v106 = (void *)v105->f0x10_64;
                                if (*(int8_t *)(((char *)(v106)) + 849) >= 0) {
                                    if ((*(uint8_t *)(((char *)(v106)) + 847) & 0x20) == 0) {
                                        if (v101 != NULL) {
                                            v107 = (void *)v101->f0x10_64;
                                            if (*(int8_t *)(((char *)(v107)) + 849) >= 0 && (*(uint8_t *)(((char *)(v107)) + 847) & 0x20) == 0) goto L_b155;
                                        }
                                        v97->f0x1560_8 = v97->f0x1560_8 + 1;
                                        v108 = *(uint128_u *)v103;
                                        *(ptr_u *)local_158 = local_80;
                                        *(ptr_u *)&local_158[8] = (void *)sub_1433c36d0;
                                        *(ptr_u *)local_80 = v1;
                                        *(ptr_u *)&local_158[16] = (void *)sub_141b7b630;
                                        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                                        *(uint128_t *)&local_80[24] = v108;
                                        *(uint128_u *)&local_80[8] = v108;
                                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b155:
        this->f0xb70_8 = this->f0xb70_8 & 0xef;
    }
    if (__builtin_expect(!!(v28 == 0), 1)) {
        sub_140e3b6f0(this, 0);
        if (!v4) {
            v109 = v3->f0x10_32;
            if (((uint8_t)v109 & 2) == 0) {
                v110 = v109;
            } else {
                v111 = ((uint32_t)(uint8_t)sub_145449c70(v1->f0x9c_32) << 7) + 128;
                sub_1408fd640(this, ((struct s_1408fd640_1 *)(local_158)), v1);
                sub_140e27cd0(this, v111, ((struct s_1404f8150_0 *)(local_158)));
                v110 = v3->f0x10_32;
            }
            if ((v110 >> 14) & 1) {
                sub_142d9a290(v3->f0x8_64);
                v3->f0x11_8 = v3->f0x11_8 & 0xbf;
            }
        }
    }
    if ((uint8_t)sub_141fb8c50(v1->f0x9c_32, 31) != 0) {
        sub_140733830(v1->f0x9c_32, 31, 1);
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141fb8c10)(v1, 31)   != 0) {
        sub_1411b96e0(v1->f0x9c_32, 30, 0);
    }
    if ((uint8_t)sub_141fb8c50(v1->f0x9c_32, 30) != 0) {
        sub_140733830(v1->f0x9c_32, 30, 1);
    }
    sub_140e3c0c0(((struct s_140321750_0 *)(this)), 0xffffffff, 0xffffffff);
    if (__builtin_expect(!!((v22 >> 47) & 1), 1)) {
        v112 = (struct s_1433bf640_51 *)this->f0x740_64;
        if (v112 != NULL) {
            sub_145edbe00(((struct s_145edbe00_0 *)(v112)));
            v113 = (struct s_1433bf640_51 *)this->f0x740_64;
            *(uint128_u *)&local_158[80] = 0;
            *(uint64_u *)&local_158[96] = 0;
            if ((uint64_t)local_158 != (uint64_t)v113 + 424) {
                v114 = v113->f0x208_64;
                if (v114 != 0) {
                    v115 = (void *)(((uint64_t)v113 + 439) & 0xfffffffffffffff0);
                    ((fn_t)v114)(v115);
                    v116 = *(uint64_u *)&local_158[88];
                    if (v116 != 0) {
                        ((fn_t)v116)(v115, (uint64_t)&local_158[15] & 0xfffffffffffffff0);
                    }
                } else {
                    v116 = 0;
                }
                v113->f0x1f8_64 = *(uint64_u *)&local_158[80];
                v113->f0x200_64 = v116;
                v117 = *(uint64_u *)&local_158[96];
                v113->f0x208_64 = v117;
                if (v117 != 0) {
                    ((fn_t)v117)((uint64_t)&local_158[15] & 0xfffffffffffffff0);
                }
            }
            v118 = (struct s_1433bf640_51 *)this->f0x740_64;
            *(uint128_u *)&local_158[80] = 0;
            *(uint64_u *)&local_158[96] = 0;
            v119 = ((char *)((void *)v118)) + 528;
            if ((void *)local_158 != v119) {
                v120 = v118->f0x270_64;
                if (v120 != 0) {
                    ((fn_t)v120)(v119);
                    v121 = *(uint64_u *)&local_158[88];
                    if (v121 != 0) {
                        ((fn_t)v121)(v119, (uint64_t)&local_158[15] & 0xfffffffffffffff0);
                    }
                } else {
                    v121 = 0;
                }
                v118->f0x260_64 = *(uint64_u *)&local_158[80];
                v118->f0x268_64 = v121;
                v122 = *(uint64_u *)&local_158[96];
                v118->f0x270_64 = v122;
                if (v122 != 0) {
                    ((fn_t)v122)((uint64_t)&local_158[15] & 0xfffffffffffffff0);
                }
            }
        }
    } else {
        sub_140e3ecf0(this);
    }
    if ((this->f0x598_64 & 0x2000000000) != 0) {
        sub_140e3b850(this);
    } else {
        sub_140e3b320(((struct s_140321750_0 *)(this)));
        sub_140e3b020(((struct s_140321750_0 *)(this)));
        sub_1433bcd60(((struct s_140321750_0 *)(this)));
    }
    v123 = this->f0x598_64;
    if ((v123 >> 57) & 1) {
        this->f0x598_64 = v123 & 0xfdffffffffffffff;
        sub_1437b7000(v1, (uint32_t)((int32_t)(this->f0xd0_32 << 14) >> 28));
    }
    sub_140e3c680(this);
    sub_140e3af80(((struct s_140321750_0 *)(this)), 0);
    v124 = (struct s_140b28770_0 *)this->f0x938_64;
    if (v124 != NULL) {
        sub_140b28770(v124);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v124, 0);
    }
    this->f0x938_64 = 0;
    sub_140f97080(((struct s_140321750_0 *)(this)), 0);
    sub_140e3c7d0(((struct s_140321750_0 *)(this)), 0);
    v125 = (struct s_1433bf640_62 *)sub_144fdf400(v1->f0x9c_32);
    if (v125 != NULL) {
        v126 = (struct s_1433bf640_63 *)sub_1411029d0(v125->f0xbd0_64, v125->f0xbe5_8);
        if (v126 != NULL) {
            v127 = v126->f0xd0_32;
            if ((v127 & 0x7ff) == 403) {
                v128 = this->f0x610_32;
                if (v128 != -1) {
                    sub_141a79ab0(((struct class_1466ca950 *)(v126)), v128, this->f0x614_32);
                }
            } else if ((int32_t)(v127 << 21) >> 21 == 402) {
                v129 = this->f0x60c_32;
                if (v129 <= 90) {
                    v126->f0x324_32 = v129;
                }
                v130 = this->f0x610_32;
                if (v130 != -1) {
                    v131 = this->f0x614_32;
                    v126->f0x260_32 = v130;
                    v126->f0x264_32 = v131;
                }
            }
        }
    }
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1488)));
    v132 = (struct s_1433bf640_64 *)this->f0x6d0_64;
    if (__builtin_expect(!!(v132 != NULL), 0)) {
        VCALL(v132, 0)(v132, 1);
        if (this->f0x6d0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v133 = (struct s_1433bf640_64 *)this->f0x6d0_64;
            if (v133 != NULL) {
                sub_1452dfd90(v133, ((char *)((void *)this)) + 1744);
            }
            this->f0x6d0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_1433c3770(this);
    v134 = this->f0x368_32;
    if (__builtin_expect(!!(v134 != 0x1ffff), 0)) {
        v135 = ((struct s_1433bf640_68 *)(*(ptr_u *)&g_14ab7f648));
        v136 = v134 & 0x1ffff;
        v137 = *(uint32_u *)(v135->f0x28_64 + ((uint64_t)v136 << 2));
        if ((v134 ^ v137) <= 0x1ffff) {
            v138 = v135->f0x30_32;
            if ((v137 & v138) == v138) {
                v139 = (void *)v135->f0x0_64;
                if (v139 != NULL) {
                    v140 = ((struct s_1400b0140_32 *)(((char *)(v139)) + v136 * v135->f0x8_32));
                    do {
                        v141 = ((uint64_t)(sub_14075a460(v140)));
                        if (v141 != this->f0x10_64) goto continue_1433c06b6;
                        *(uint32_u *)local_158 = 0;
                        *(uint64_u *)&local_158[8] = 0;
                        sub_1453b7790(((struct s_14075cca0_32 *)(local_158)));
                        sub_1453b7c70(((struct s_140090fb0_0 *)(v140)), 1024);
                        while (*(uint32_u *)local_158 != 0) {
                            sub_1453b77c0(((struct s_14075cca0_32 *)(local_158)));
                        }
                    continue_1433c06b6:
                        v140 = (struct s_14075a460_0 *)sub_140fb2080(v140);
                    } while (v140 != NULL);
                }
            }
        }
    }
    if ((this->f0xb78_8 & 2) != 0 || (this->f0xc0_8 & 4) == 0) {
        v142 = (struct s_1433bf640_32 *)this->f0x10_64;
        if ((uint8_t)sub_1433c3870(v142->f0x9c_32) != 0 && this->f0x9c0_32 != 0) {
            sub_141114a70(v142, this->f0x9cc_32, 16, 0);
        }
    }
    sub_1433c38d0(this);
    v143 = this->f0xb6c_32;
    if (v143 != 0x1ffff) {
        v144 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab5cff8));
        v145 = v143 & 0x1ffff;
        v146 = *(uint32_u *)(v144->f0x28_64 + ((uint64_t)v145 << 2));
        if ((v143 ^ v146) <= 0x1ffff) {
            v147 = v144->f0x30_32;
            if ((v146 & v147) == v147) {
                v148 = (void *)v144->f0x0_64;
                if (v148 != NULL) {
                    v149 = (uint64_t)v148 + v145 * v144->f0x8_32 + 9;
                    if (__builtin_expect(!!(*(uint8_t *)v149 == 1), 0)) {
                        *(uint8_t *)v149 = 0;
                    }
                }
            }
        }
        this->f0xb6c_32 = 0x1ffff;
    }
    sub_142019e70(this);
    if (this->f0x920_64 != 0) {
        v150 = (struct s_1433bf640_66 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 2312)));
        if (v150 != NULL) {
            v151 = this->f0x918_16;
            if (v151 != 0) {
                v152 = 0;
                do {
                    sub_1453b5fd0(v150->f0x1790_32, ((void *)(v150->f0x1798_64)), *(uint32_u *)(this->f0x910_64 + (v152 << 2)), this->f0x920_64);
                    v152 = v152 + 1;
                } while (v151 != v152);
            }
        }
    }
    this->f0x918_16 = 0;
    this->f0x928_64 = 0;
    if (*(uint8_t *)&g_14875b9f0 == 1) {
        v153 = (struct s_1433bf640_67 *)sub_144e63d10(v1->f0x9c_32);
        if (v153 != NULL) {
            v153->f0x227_8 = v153->f0x227_8 | 0x80;
        }
    }
    return;
}

uint64_t class_1463fc300::vf32(uint32_t a2, struct s_14006aff0_33 *a3, struct s_14006aff0_33 *a4)
{
    struct s_1433c09c0_2 *rbx;
    uint64_t rax;
    uint16_t v1;
    bool v2;
    uint32_t v3;
    struct s_142019ac0_16 *v4;
    struct s_1433c09c0_33 *v5;
    struct s_1433c09c0_34 *v6;
    uint64_t v7, v11;
    void *v8, *v9, *v12;
    uint8_t v10;
    uint8_t local_f8[160];

    if (a2 != 1) {
        v1 = this->f0x598_64;
        v2 = a3 == NULL;
        if (__builtin_expect(!!((v2 | !((v1 >> 13) & 1)) != 0), 0)) {
            if ((int8_t)this->f0xb72_8 > -1) {
                return 0;
            }
        } else {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1420893b0)(a3, this->f0x10_64)   != 0 || (int8_t)this->f0xb72_8 > -1) {
                return 0;
            }
            v1 = this->f0x598_64;
            rbx = a3;
        }
        if (__builtin_expect(!!(!((v1 >> 8) & 1)), 1)) {
            v3 = this->f0xd0_32;
            if ((int32_t)(v3 << 7) <= 201326591) {
                v4 = (struct s_142019ac0_16 *)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v3);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
                    rbx = a4;
                } else {
                    v5 = (struct s_1433c09c0_33 *)this->f0x740_64;
                    if (v5 != NULL) {
                        v4 = (struct s_142019ac0_16 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                        if (v5->f0x309_8 != 0) {
                            return (uint64_t)v4;
                        }
                        v6 = (struct s_1433c09c0_34 *)v5->f0x4a0_64;
                        if (v6 != NULL) {
                            if (((uint8_t)v1 & 0xc0) == 0) {
                                return (uint64_t)v4;
                            }
                            if (__builtin_expect(!!(v6->f0x14_32 == 0), 1)) {
                                rbx = a4;
                                goto L_b18;
                            }
                            return (uint64_t)v4;
                        }
                    }
                    if (((uint8_t)v1 & 0xc0) == 0) {
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    rbx = a4;
                }
            }
        }
    L_b18:
        if (v2) {
            if ((uint8_t)sub_1408fcff0(this->f0x6a0_32) == 0) {
                sub_141134ca0(((struct s_141134ca0_0 *)(local_f8)));
                *(uint64_u *)&local_f8[152] = 0x2f0000000d;
                sub_141187220(((struct s_140e5e5d0_1 *)(local_f8)), *(uint32_u *)(this->f0x10_64 + 156));
            }
        } else if ((uint8_t)sub_1433c2db0(this, ((struct class_14621da60 *)(a3))) == 0) {
            return 0;
        }
        if ((this->f0x6a2_8 & 1) != 0) {
            if ((uint8_t)sub_14118c720(((struct s_140321750_0 *)(this))) != 0) {
                sub_142019ac0(((struct s_140321750_0 *)(this)), 1);
            }
        }
        if ((this->f0x6a2_8 & 2) != 0) {
            if ((uint8_t)sub_140e321f0(((struct s_140321750_0 *)(this))) != 0) {
                sub_142019ac0(((struct s_140321750_0 *)(this)), 1);
            }
        }
        if ((this->f0x6a0_8 & 0x10) == 0) {
            if ((this->f0xd0_32 & 0x1fc0000) == 0x400000) {
                v7 = sub_140e24b80(this);
                if ((uint8_t)v7 != 0) {
                    v8 = (void *)this->f0x20_64;
                    if (((v8 == NULL) | (this->f0x68_32 == 0)) != 0) {
                        return (v7 & 0xffffffffffffff00) | 1;
                    }
                    v4 = (struct s_142019ac0_16 *)VCALL(v8, 6)(v8, 1, a3, a4);
                    return (uint64_t)v4;
                }
            }
            if (v2) {
                return 0;
            }
            if ((uint8_t)sub_1411259f0(this->f0x10_64, a3) != 0) {
                v4 = (struct s_142019ac0_16 *)sub_142019ac0(((struct s_140321750_0 *)(this)), 0);
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_1406863b0(((struct s_140321750_0 *)(this))) == 0) {
                return 0;
            }
            a4->f0x0_32 = 2;
            return 0;
        }
        v9 = (void *)this->f0x20_64;
        if (((v9 == NULL) | (this->f0x68_32 == 0)) != 0) {
            v10 = 1;
        } else {
            v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9, 1);
        }
        v11 = sub_140e32eb0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xb71_8);
        v4 = (struct s_142019ac0_16 *)((v11 & 0xffffffffffffff00) | ((uint8_t)v11 & v10));
    } else {
        v12 = (void *)this->f0x20_64;
        if (((v12 == NULL) | (this->f0x68_32 == 0)) == 0) {
            return VCALL(v12, 6)(v12, 1, a3, a4);
        }
        v4 = (struct s_142019ac0_16 *)((rax & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v4;
}

void sub_1433c0c60(uint64_t a1, uint64_t a2, struct s_1433c0c60_2 *a3)
{
    a3->f0x98_32 = 1;
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
        return;
    }
    return;
}

void class_1463fc300::vf73(uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = this->f0x598_64;
        if (!((v1 >> 43) & 1)) {
            this->f0x598_64 = v1 | 0x80000000000;
        }
    }
    return;
}

int8_t class_1463fc300::vf74()
{
    return this->f0x6a0_8 >> 7;
}

int8_t class_1463fc300::vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    void *v1;
    uint8_t local_38[16];

    if (__builtin_expect(!!((int8_t)this->f0x6a0_8 <= -1), 1)) {
        v1 = ((char *)((void *)this)) + 592;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
            sub_144fa06b0(((struct s_1401013c0_1 *)(v1)), ((uint64_t)(local_38)));
            sub_1419e6300(a2, local_38, a3, 0, a4, 1);
            return 1;
        }
    }
    return 0;
}

int8_t class_1463fc300::vf80()
{
    return (this->f0xb78_8 & 0x20) >> 5;
}

void class_1463fc300::vf94()
{
    int8_t v1, v6, v9;
    uint64_t v2, v8;
    uint32_t v3, v4;
    struct s_1433c0d50_32 *v5;
    bool v7;
    void *v10, *v12;
    uint128_t v11;
    uint16_t v13;
    uint128_t local_38;

    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf94();
    v1 = this->f0x19c_8;
    v3 = (uint32_t)v1 & 8;
    v2 = this->f0x598_64;
    if ((uint8_t)(v3 >> 3) != (uint8_t)(((uint32_t)v2 & 4) >> 2)) {
        this->f0x598_64 = (v3 >> 1) | (v2 & 0xfffffffffffffffb);
    }
    v4 = this->f0x4e0_32;
    v5 = (struct s_1433c0d50_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
    v6 = 1;
    v7 = v5 == NULL;
    if (!v7 && (v5->f0x70_8 & 2) == 0) {
        v8 = ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x1c_8, v5->f0x20_64)));
        v6 = v8 != 0;
    }
    v9 = ((v1 & 2) >> 1) & v6;
    if (this->f0x170_8 != v9) {
        this->f0x170_8 = v9;
    }
    if (((v4 != 3) | v7) != 0) {
        if (v4 != 2 || this->f0xa30_16 == 0) {
            return;
        }
        v10 = ((char *)((void *)this)) + 896;
        if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v10))) != 0) {
            sub_145416880(v10, &local_38);
            v11 = local_38;
            v12 = ((char *)((void *)this)) + 2656;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, *(uint128_u *)v12)) & 7) != 0) {
                *(uint128_t *)v12 = v11;
            }
            this->f0xa84_32 = (uint32_t)as_u128(atan2f(this->f0x384_32, this->f0x394_32));
        }
    } else {
        v13 = v5->f0x4c_16;
        if (this->f0xaa0_16 != v13) {
            this->f0xaa0_16 = v13;
        }
    }
    return;
}

void class_1463fc300::vf95()
{
    this->f0x19c_8 = ((this->f0x598_8 << 1) & 8) | ((this->f0x170_8 << 1) | (this->f0x19c_8 & 0xf5));
    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0) == 0) {
        sub_1433c18f0(this);
    }
    sub_14118c940(((struct s_140321750_0 *)(this)), this->f0xb30_32); return;
}

int32_t class_1463fc300::sub_1433c0ef0()
{
    return sub_1433c1870(this);
}

int32_t class_1463fc300::vf109()
{
    uint64_t rbp;
    uint32_t v1;
    struct s_1433c0f00_32 *v2;
    struct s_1433c0f00_34 *v3;
    struct s_1433c0f00_35 *v4;
    struct s_1433c0f00_36 *v5;
    struct s_1433c0f00_37 *v6;
    struct s_1433c0f00_38 *v7;

    if (this->f0xa30_16 != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1433c0f00_32 *)sub_144e63d10(v1);
    v3 = (struct s_1433c0f00_34 *)sub_1450021f0(v2->f0x234_32, v2->f0xb30_32);
    if (v3 == NULL) {
        if ((uint8_t)sub_144dd11b0(v1) != 0) {
            v4 = (struct s_1433c0f00_35 *)sub_144de6230(v1);
            if (v4 != NULL && v4->f0x30_8 == 2) {
                v3 = (struct s_1433c0f00_34 *)sub_144de6230(v1);
                goto L_b14;
            }
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((v2->f0xb79_8 & 8) == 0) goto L_b16;
        v2 = (struct s_1433c0f00_32 *)v2->f0x688_64;
        v5 = (struct s_1433c0f00_36 *)sub_1450021b0(((uint32_t)(v2)));
        if (v5 == NULL || v5->f0x30_8 != 2) goto L_b16;
        v3 = (struct s_1433c0f00_34 *)sub_1450021b0(((uint32_t)(v2)));
    L_b14:
        if (v3 == NULL) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            goto L_b16;
        }
    }
    v2 = (struct s_1433c0f00_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    if ((uint8_t)(v3->f0xfa_8 - 12) < 3) {
        return (uint64_t)v2;
    }
    rbp = 0;
L_b16:
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        return 0;
    }
    if ((((uint8_t)rbp ^ 1) | ((uint32_t)sub_1414671b0(v1) != -1)) != 0) {
        return 0;
    }
    v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v7 = (struct s_1433c0f00_38 *)sub_144f1ba00(v6->f0xc_32, ((void *)(v6->f0x10_64)), this->f0x110_16);
    if (v7 != NULL && ((uint32_t)v7->f0x38_16 & 0x75c) != 0) {
        v2 = (struct s_1433c0f00_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if ((int8_t)this->f0xb72_8 > -1) {
            return (uint64_t)v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_1433c1870(this) != 0), 0)) {
            return (uint64_t)v2;
        }
    }
    return 0;
}

int32_t class_1463fc300::vf117()
{
    uint32_t v1;
    uint64_t v2;

    sub_1454c5750(((struct s_140321750_0 *)(this)));
    if (this->f0x740_64 != 0 && (this->f0x59b_8 & 0x20) != 0) {
        sub_140e33bb0(this);
    }
    v1 = this->f0x6a0_32;
    v2 = sub_1454167c0(this->f0xd0_32, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v2 = sub_1408fcff0(v1);
        if ((uint8_t)v2 != 0 && this->f0xb18_32 != 0) {
            return sub_140e5e3d0(this);
        }
    }
    return v2;
}

int32_t class_1463fc300::vf118(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v6;
    struct s_1433c10b0_34 *v3;
    struct s_141178370_0 *v4;
    int32_t v5;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[25];

    v1 = a3;
    v2 = a2;
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 == 2 && (this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            v3 = (struct s_1433c10b0_34 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v3 != NULL && v3->f0x1610_64 == (uint64_t)this) {
                sub_14004f4b0(v3);
            }
        }
    } else {
        if (__builtin_expect(!!((this->f0x19c_8 & 4) != 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_140f1af80(local_48, ((struct class_1463fa7c0 *)(this)), (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0);
            sub_140f1af60(*(uint8_t *)local_48);
            return 0;
        }
        this->vf119((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25));
        if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            if ((uint8_t)sub_140e55920(this) != 0) {
                sub_140e52d10(this, ((struct s_1400044d0_16 *)(&local_68)), &local_6c);
                v4 = (struct s_141178370_0 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
                if (v4 != NULL) {
                    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v4)) + 5296)), 0.0);
                    v5 = local_6c;
                    *(uint128_t *)local_48 = 0;
                    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_48[24] = 2;
                    sub_144e2d0f0(local_48, v5);
                    local_58 = local_68;
                    sub_143c95f00(v4, ((struct s_1400044d0_16 *)(&local_58)), ((struct s_140003340_34 *)(local_48)), 1, ((uint64_t)(this)), 0, 0);
                }
            }
        }
    }
    v6 = this->vf27(v2, v1);
    return v6;
}

void class_1463fc300::vf119(uint32_t a2)
{
    struct s_1433c1270_32 *v1;
    uint64_t v2;

    if (a2 != 3) {
        return;
    }
    v1 = (struct s_1433c1270_32 *)this->f0x20_64;
    if (((v1 == NULL) | (this->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 232) {
        v2 = this->f0x598_64;
        if ((v2 >> 30) & 1) {
            this->f0x598_64 = v2 & 0xffffffffbfffffff;
        }
    }
    return;
}

int8_t class_1463fc300::vf121()
{
    return ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf121();
}

uint64_t sub_1433c12d0(struct s_1433c12d0_0 *a1)
{
    struct s_1433c12d0_32 *v1;

    v1 = (struct s_1433c12d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_1433c12d0_32 *)sub_144e63d10(v1->f0x9c_32);
        if ((*(uint8_t *)(((char *)((void *)v1)) + 566) & 0x10) != 0) {
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

void class_1463fc300::vf126()
{
    struct s_1433c1310_32 *v1;
    uint32_t v2;
    uint8_t v3, v8, v13;
    uint128_t v4, v9, v11, v16, v17;
    uint64_t v5, v6, v10, v18, v22, v23;
    uint16_t v7, v20;
    void *v12, *v15, *v21, *v24;
    struct s_141a0a670_2 *v14;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[88];
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b8[40];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (this->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1433c1310_32 *)this->f0x20_64;
    }
    v2 = this->f0xd0_32;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = (v1->f0xd0_32 & 0x7ff) == 232;
    }
    if ((v2 & 0x1fc0000) != 0xc0000 && v3 == 0) {
        return;
    }
    sub_1408fd000(this, &local_138, &local_13c);
    if (v3 == 0) {
        v4 = local_13c;
        local_78 = local_138;
        sub_141a09e10(this, ((struct s_140005a50_0 *)(&local_78)), v4, 1);
        v5 = this->f0x598_64;
        if (!((v5 >> 30) & 1)) {
            this->f0x598_64 = v5 | 0x40000000;
        }
    } else {
        v6 = this->f0x598_64;
        if ((v6 >> 30) & 1) {
            this->f0xac4_32 = 0x3f000000;
            return;
        }
        v7 = this->f0x110_16;
        v8 = (uint32_t)(v6 >> 49) & 1;
        sub_141322380(((struct s_140341340_1 *)(local_68)), ((struct s_1400016d0_33 *)(this->f0x10_64)));
        v9 = local_13c;
        local_88 = local_138;
        sub_141a0a560(((struct s_141a0a560_0 *)(local_128)), &local_88, v9, ((struct s_140007b80_0 *)(local_68)));
        v10 = this->f0x6c0_64;
        v11 = sub_141a0a2e0(this);
        v12 = ((char *)((void *)this)) + 1388;
        v13 = this->f0x59c_32 & 1;
        v14 = (struct s_141a0a670_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
        sub_141a0a670(((struct s_141a0a670_0 *)(local_128)), ((struct s_1400016d0_33 *)(this->f0x10_64)), v14, v7, v13, v8, ((uint64_t)(v12)), (uint32_t)v11, v10);
        sub_141a0a420(this, ((struct s_141a0a420_1 *)(local_128)));
        v15 = ((char *)((void *)v1)) + 288;
        v1->f0x130_32 = *(uint32_u *)&local_128[16];
        *(uint128_t *)v15 = *(uint128_t *)local_128;
        if ((void *)local_128 == v15) {
            v16 = *(uint128_u *)&local_128[36];
            *(uint128_u *)(((char *)((void *)v1)) + 336) = *(uint128_u *)&local_128[48];
            *(uint128_u *)(((char *)((void *)v1)) + 324) = v16;
            v1->f0x160_32 = *(uint32_u *)&local_128[64];
            *(uint128_u *)(((char *)((void *)v1)) + 360) = *(uint128_u *)&local_128[72];
            sub_1433c16f0(((struct s_140123730_33 *)(((char *)((void *)v1)) + 384)), ((struct s_140040120_33 *)(local_c8)));
        } else {
            v1->f0x134_64 = *(uint64_u *)&local_128[20];
            v1->f0x13c_64 = *(uint64_u *)&local_128[28];
            v17 = *(uint128_u *)&local_128[48];
            *(uint128_u *)(((char *)((void *)v1)) + 324) = *(uint128_u *)&local_128[36];
            *(uint128_u *)(((char *)((void *)v1)) + 336) = v17;
            v1->f0x160_32 = *(uint32_u *)&local_128[64];
            *(uint128_u *)(((char *)((void *)v1)) + 360) = *(uint128_u *)&local_128[72];
            sub_145302dc0(((char *)((void *)v1)) + 376, ((struct s_1400016d0_33 *)(local_d0)));
            sub_1433c16f0(((struct s_140123730_33 *)(((char *)((void *)v1)) + 384)), ((struct s_140040120_33 *)(local_c8)));
            sub_145302dc0(((char *)((void *)v1)) + 400, ((struct s_1400016d0_33 *)(*(uint64_u *)local_b8)));
        }
        v1->f0x1b0_64 = *(uint64_u *)&local_b8[32];
        *(uint128_t *)(((char *)((void *)v1)) + 416) = *(uint128_t *)&local_b8[16];
        sub_141a0a350(v1);
        v18 = this->f0x598_64;
        if (!((v18 >> 30) & 1)) {
            this->f0x598_64 = v18 | 0x40000000;
        }
        v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
        if (v19 != NULL) {
            sub_1450cb0e0(v19, local_b8);
        }
        *(uint64_u *)local_b8 = 0;
        v20 = *(uint16_u *)&local_c8[10];
        if (v20 != 0) {
            v21 = *(ptr_u *)local_c8;
            v22 = (uint32_t)v20 << 3;
            v23 = 0;
            do {
                v24 = ((char *)(v21)) + v23;
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
                if (__builtin_expect(!!(v25 != NULL), 0)) {
                    sub_1450cb0e0(v25, v24);
                }
                v23 = v23 + 8;
                *(uint64_u *)v24 = 0;
            } while (v22 != v23);
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
        }
        v26 = (struct s_1450cb0e0_0 *)local_d0;
        if (v26 != NULL) {
            sub_1450cb0e0(v26, &local_d0);
        }
    }
    this->f0xac4_32 = 0x3f000000;
    return;
}

void class_1463fc300::vf128()
{
    this->f0xb71_8 = this->f0xb71_8 & 0xf7;
    this->f0xc4_8 = this->f0xc4_8 | 4;
    return;
}

int8_t class_1463fc300::vf134(float a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v2;

    this->f0x50c_32 = as_u32(a2);
    this->f0x4fc_32 = as_u32(a2);
    v1 = (this->f0xb72_8 & 0xfd) | (a3 << 1);
    v2 = (this->f0xb77_8 & 0xfe) | a4;
    this->f0xb72_8 = v1;
    this->f0xb77_8 = v2;
    return v1;
}

void class_1463fc300::vf135(struct s_140090fb0_0 *a2)
{
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf135(a2); return;
}

struct s_1433c16f0_0 *sub_1433c16f0(struct s_1433c16f0_0 *a1, struct s_1433c16f0_1 *a2)
{
    uint16_t v1, v2, v4, v10;
    void *v3, *v5, *v8, *v13, *v14;
    uint64_t v6, v7, v11, v12, v15, v16;
    struct s_1450cb0e0_0 *v9;

    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return a1;
    }
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == a2->f0x8_16), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x0_64;
    } else {
        v4 = a1->f0xa_16;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)a1->f0x0_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                if (v9 != NULL) {
                    sub_1450cb0e0(v9, v8);
                }
                v7 = v7 + 8;
                *(uint64_u *)v8 = 0;
            } while (v6 != v7);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
        v10 = a2->f0x8_16;
        if (a1->f0x8_16 != v10) {
            a1->f0x8_16 = v10;
            a1->f0xa_16 = v10;
            if (v10 == 0) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v11 = (uint32_t)v10 << 3;
            v3 = (void *)sub_144d9c140(8, v11);
            v12 = 0;
            do {
                v13 = ((char *)(v3)) + v12;
                if (v13 != NULL) {
                    *(uint64_u *)v13 = 0;
                }
                v12 = v12 + 8;
            } while (v11 != v12);
            a1->f0x0_64 = (uint64_t)v3;
            v2 = a1->f0x8_16;
        } else {
            v2 = v10;
            v3 = (void *)a1->f0x0_64;
        }
    }
    if (v2 == 0) {
        return a1;
    }
    v14 = (void *)a2->f0x0_64;
    v15 = (uint32_t)v2 << 3;
    for (;;) {
        if (v14 != v3) {
            sub_145302dc0(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)v14)));
        }
        v3 = ((char *)(v3)) + 8;
        v14 = ((char *)(v14)) + 8;
        v16 = v15 - 8;
        if (v15 == 8) break;
        v15 = v16;
    }
    return a1;
}

void sub_1433c1830(struct s_1433c1830_0 *a1, struct s_1433c1830_1 *a2, void *a3)
{
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 352);
    if (a2 != NULL) {
        if (((uint32_t)a1->f0x38_16 & 0x75c) != 0 && (a2->f0x57_8 & 0x40) != 0) {
            *(uint64_u *)a3 = 0xbf00000000000000;
            *(uint64_u *)(((char *)(a3)) + 8) = 0;
        }
    }
    return;
}

int32_t sub_1433c1870(struct class_1463fc300 *a1)
{
    uint64_t rdi;
    struct s_1433c1870_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if ((int8_t)a1->f0xb72_8 < 0) {
        v1 = (struct s_1433c1870_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v1 == NULL || ((uint32_t)v1->f0x38_16 & 0x75c) == 0) {
            return sub_140e55920(a1);
        }
        v2 = sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if (a1->f0x740_64 != 0 && (a1->f0x59b_8 & 0x20) != 0) {
            if ((uint8_t)sub_140e33bb0(a1) == 0) {
                return v3;
            }
        }
        return sub_140e55920(a1);
    }
    return 0;
}

void sub_1433c18f0(struct class_1463fc300 *a1)
{
    uint32_t v1, v11;
    uint8_t v2;
    void *v3;
    uint128_t v4;
    struct s_140a87760_3 *v5;
    uint64_t v6, v8;
    uint16_t v7;
    struct s_1433c18f0_32 *v9;
    struct s_1433c18f0_33 *v10;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[64];

    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_78)));
    local_80 = 0;
    v1 = a1->f0x4e0_32;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        v2 = a1->f0x170_8;
        if (((v1 != 1) | (v2 ^ 1)) != 0) {
            if (((v1 != 0) & v2) != 0) goto L_b14;
            v3 = ((char *)((void *)a1)) + 320;
            v4 = *(uint128_t *)v3;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0 && a1->f0xa30_16 == 0) goto L_b14;
            v5 = (struct s_140a87760_3 *)sub_1433b8900(a1->f0x188_64);
            local_80 = (uint64_t)v5;
            if (v5 != NULL) goto L_b7;
            v5 = (struct s_140a87760_3 *)sub_1433b8970(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            local_80 = (uint64_t)v5;
            if (__builtin_expect(!!(v5 == NULL && a1->f0xa30_16 == 0), 0)) {
                if ((a1->f0x598_8 & 0x20) == 0) {
                    v6 = a1->f0x110_16;
                    goto L_b26;
                }
                local_68 = *(uint128_t *)v3;
                v5 = (struct s_140a87760_3 *)sub_1433b8940(a1->f0x110_16, &local_68);
                local_80 = (uint64_t)v5;
            }
            if (v5 != NULL) goto L_b7;
            if (a1->f0xa30_16 != 0) goto L_b14;
            v6 = a1->f0x110_16;
        L_b26:
            sub_1433c1b70(a1, &local_80, v6);
            v5 = (struct s_140a87760_3 *)local_80;
        } else {
            if (a1->f0x110_16 == 0) goto L_b14;
            v5 = (struct s_140a87760_3 *)sub_1433b8900(a1->f0x188_64);
            local_80 = (uint64_t)v5;
        }
    } else {
        v7 = a1->f0xaa0_16;
        if (((v7 == 0) | (a1->f0x598_8 >> 7)) != 0) goto L_b14;
        v8 = v7;
        sub_1433c1b70(a1, &local_80, v8);
        v5 = (struct s_140a87760_3 *)local_80;
    }
    if (v5 != NULL) {
    L_b7:
        sub_1433c1c00(a1, v5);
        v9 = (struct s_1433c18f0_32 *)a1->f0x10_64;
        if (v9 != NULL) {
            v10 = (struct s_1433c18f0_33 *)sub_144e23bb0(v9->f0x9c_32);
            if (v10 != NULL) {
                v11 = v10->f0x10_32;
                if (((uint8_t)((v11 >> 18) & 1) | (((uint8_t)v11 & 3) == 0)) == 0) {
                    sub_140a87760(((struct s_1404f8150_0 *)(local_58)), a1->f0x110_16, 0, v5);
                    sub_140b9d340(v9, (__clobbered_rdx & 0xffffffffffff0000) | 512, ((struct s_1404f8150_0 *)(local_58)), 0);
                }
            }
        }
    }
L_b14:
    while (*(uint32_u *)local_78 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_78)));
    }
    return;
}

struct s_1433c1b20_16 *sub_1433c1b20(struct s_1433c1b20_0 *a1)
{
    struct s_1433c1b20_16 *v1;

    a1->f0xb18_32 = 0;
    if (a1->f0xb30_32 != 0) {
        a1->f0xb30_32 = 0;
    }
    v1 = (struct s_1433c1b20_16 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x230_32 = 0;
    }
    return v1;
}

void sub_1433c1b70(struct class_1463fc300 *a1, void *a2, uint16_t a3)
{
    uint128_t local_68;
    uint8_t local_58[46];

    local_68 = *(uint128_t *)(((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 752))) & 7) != 0 ? (uint64_t)a1 + 736 : (uint64_t)a1 + 304) + 16);
    sub_145ef91f0(((struct s_145ef91f0_0 *)(local_58)), &local_68, 0.5f);
    *(uint16_u *)&local_58[24] = a3;
    *(uint16_u *)&local_58[34] = 0;
    *(uint64_u *)&local_58[16] = 0;
    *(uint8_t *)&local_58[45] = 1;
    *(uint16_u *)&local_58[38] = 257;
    *(uint8_t *)&local_58[32] = 0;
    sub_145bbc030(((struct s_141dc2840_0 *)(local_58)), a2);
    return;
}

void sub_1433c1c00(struct class_1463fc300 *a1, struct s_1412930b0_1 *a2)
{
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 752))) & 7) == 0) {
        ((struct class_1463fc300 *)(a1))->vf135(a2); return;
    }
    if ((a1->f0x598_8 & 1) != 0) {
        ((struct class_1463fc300 *)(a1))->vf135(a2); return;
    }
    return;
}

void sub_1433c1c30(struct class_1463fc300 *a1, uint64_t a2)
{
    struct s_1433c1c30_32 *v1;
    struct s_1433c1c30_33 *v2;
    uint64_t v3, v8, v10, v13, v15, v16, v18, v37, v38, v60, v64, v66, v67, v71, v73, v77, v80;
    struct s_1433c1830_1 *v4;
    struct class_146400e18 *v5;
    uint16_t v6, v59;
    struct s_1433c1c30_34 *v7;
    uint32_t v9, v27, v39, v47, v75, v76, v78, v79;
    bool v11;
    struct s_1433c1c30_35 *v12;
    uint128_t v14, v17, v19, v20, v21, v22, v23, v24, v41, v42, v44, v58, v69;
    void *v25, *v26, *v28, *v29, *v33, *v36, *v43, *v45, *v46, *v48, *v49, *v53, *v62;
    v256_t v30, v31, v32, v34, v35, v50, v51, v52, v54, v55, v56;
    int32_t v40;
    struct s_1433c1c30_39 *v57;
    struct s_1433c1c30_40 *v61, *v63;
    uint8_t v65, v70;
    struct s_1433c1c30_42 *v68;
    struct s_1433c1c30_43 *v72;
    struct s_1433c1c30_44 *v74;
    struct s_1433c1c30_45 *v81;
    uint8_t local_1068[96];
    uint8_t local_1008[80];
    uint8_t local_fb8[16];
    uint128_t local_fa8;
    uint128_t local_f98;
    uint8_t local_f88[96];
    uint8_t local_f28[32];
    uint128_t local_f08;
    uint128_t local_ef8;
    uint8_t local_ee8[128];
    uint8_t local_e68[40];
    uint8_t local_e40[1024];
    uint8_t local_a40[96];
    uint8_t local_9c8[372];
    uint8_t local_850[24];
    uint8_t local_838[572];
    uint8_t local_5f8[40];
    uint8_t local_5d0[1024];
    uint8_t local_1d0[120];
    uint8_t local_158[112];

    __chkstk();
    v1 = (struct s_1433c1c30_32 *)a1->f0x10_64;
    local_ef8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_ef8, local_fb8);
    *(float_u *)&local_fb8[8] = *(float_u *)&local_fb8[8] + 0.35f;
    v2 = (struct s_1433c1c30_33 *)sub_141661460(((struct s_1400016d0_33 *)(sub_144de6230(v1->f0x9c_32))));
    *(ptr_u *)&local_1008[64] = v2;
    if (v2 == NULL) {
        v3 = 8196;
    } else {
        v3 = v2->f0x30_8 == 2 ? (uint64_t)0x20020c4 : 8196;
    }
    *(uint128_t *)local_1008 = 0;
    v4 = (struct s_1433c1830_1 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v4 != NULL) {
        if ((uint8_t)sub_140e55880(v4) != 0) {
            sub_1433e6ca0(((struct s_1400ca9a0_35 *)(v4)), ((struct s_1401a1ca0_37 *)(local_e68)));
            *(uint128_t *)local_1008 = v_fsub32x4(*(uint128_t *)local_e68, *(uint128_u *)local_fb8);
            *(uint32_u *)&local_1008[8] = 0;
            goto L_b9;
        }
    }
    v5 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    v6 = a1->f0x110_16;
    v7 = (struct s_1433c1c30_34 *)sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), v6);
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xa8d9022d, v6)   != 0) {
            sub_1433c1830(((struct s_1401ce460_34 *)(v7)), v4, local_1008);
        }
    }
L_b9:
    v8 = *(uint64_u *)local_1008;
    v9 = *(uint32_u *)&local_1008[8];
    *(uint64_u *)&local_f88[16] = v8;
    *(uint32_u *)&local_f88[28] = *(uint32_u *)&local_1008[12];
    *(uint32_u *)&local_f88[24] = v9;
    *(uint64_u *)&local_f88[32] = 0x3f80000000000000;
    *(uint64_u *)&local_f88[40] = 0;
    *(uint64_u *)&local_f88[48] = 0xbf80000000000000;
    *(uint64_u *)&local_f88[56] = 0;
    *(uint64_u *)&local_f88[64] = 0x3f800000;
    *(uint64_u *)&local_f88[72] = 0x3f80000000000000;
    *(uint64_u *)&local_f88[80] = 0xbf800000;
    *(uint64_u *)&local_f88[88] = 0xbf80000000000000;
    v10 = ((struct class_1463fc300 *)(a1))->vf132((uint64_t)((uint8_t)v9));
    *(v256_u *)local_ee8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_ee8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ee8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ee8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)local_ee8 = v10;
    v11 = v10 != 0;
    v12 = (struct s_1433c1c30_35 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint64_u *)&local_1008[56] = v10;
    *(uint64_u *)&local_1008[48] = a2;
    if (v12 == NULL) {
        v13 = v11;
    } else {
        v13 = (uint32_t)sub_142d9de90(v12->f0x1c_32, ((void *)(v12->f0x20_64)), local_1068 + ((uint64_t)v11 << 3) + 384, 16 - (uint32_t)v11) + v11;
    }
    v14 = *(uint128_t *)local_fb8;
    *(uint64_u *)&local_1068[72] = v13;
    *(uint32_u *)&local_1068[92] = v13 - 1;
    *(ptr_u *)&local_1008[32] = local_a40;
    *(ptr_u *)&local_1008[24] = local_1d0;
    *(ptr_u *)&local_1008[40] = local_850;
    *(ptr_u *)&local_1068[64] = local_838;
    *(ptr_u *)&local_1068[80] = local_9c8;
    *(ptr_u *)&local_1008[16] = local_158;
    v15 = 0;
    v16 = (uint64_t)local_838;
    v17 = 0;
    do {
        v18 = (uint64_t)local_1068 + (v15 << 4);
        v19 = *(uint32_u *)(v18 + 240);
        v20 = *(uint32_u *)(v18 + 244);
        v21 = *(uint32_u *)(v18 + 248);
        v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64))));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.25f) {
            v25 = *(ptr_u *)&local_1008[40];
            *(uint32_u *)&local_9c8[368] = 0;
            *(uint128_u *)v25 = 0;
            *(uint64_u *)&local_850[16] = v16;
            *(uint32_u *)&local_850[8] = 6;
            *(uint64_u *)&local_838[48] = 128;
            *(uint32_u *)&local_838[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_5f8)));
            if (*(uint8_t *)(*(uint64_u *)local_5f8 + 30) != 3) {
                memcpy(local_e68, local_5f8, 1264);
                v26 = *(ptr_u *)&local_1068[80];
            } else {
                v27 = *(uint32_u *)&local_5f8[36];
                *(v256_u *)local_e68 = *(v256_u *)local_5f8;
                *(uint64_u *)&local_e68[32] = 256;
                if (v27 != 0) {
                    if (v27 >= 257) {
                        *(uint32_u *)&local_e68[32] = v27;
                    }
                    memcpy(local_e40, local_5d0, (uint64_t)v27 << 2);
                    *(uint32_u *)&local_e68[36] = v27;
                }
                v28 = *(ptr_u *)&local_1008[24];
                v29 = *(ptr_u *)&local_1008[16];
                v30 = *(v256_u *)v28;
                v31 = *(v256_u *)(((char *)(v28)) + 32);
                v32 = *(v256_u *)(((char *)(v28)) + 64);
                v33 = *(ptr_u *)&local_1008[32];
                *(v256_u *)(((char *)(v33)) + 77) = *(v256_u *)(((char *)(v28)) + 77);
                *(v256_u *)(((char *)(v33)) + 64) = v32;
                *(v256_u *)(((char *)(v33)) + 32) = v31;
                *(v256_u *)v33 = v30;
                v34 = *(v256_u *)v29;
                v35 = *(v256_u *)(((char *)(v29)) + 32);
                v26 = *(ptr_u *)&local_1068[80];
                *(v256_u *)(((char *)(v26)) + 48) = *(v256_u *)(((char *)(v29)) + 48);
                *(v256_u *)(((char *)(v26)) + 32) = v35;
                *(v256_u *)v26 = v34;
            }
            *(ptr_u *)local_e68 = v26;
            v36 = (void *)sub_144febb80(local_e68);
            local_fa8 = v_fadd32x4(v14, v22);
            local_f98 = v14;
            sub_1451ae4b0(v36, &local_f98, &local_fa8);
            *(uint64_u *)local_850 = 0;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e68)), 0, 0, 0);
            *(uint64_u *)(*(uint64_u *)local_e68 + 16) = 0;
            *(uint64_u *)&local_a40[72] = v3;
            *(uint64_u *)&local_a40[88] = 0xd0000;
            if ((int32_t)v13 >= 1) {
                sub_1451ae770(((struct s_140095710_0 *)(local_e68)), local_ee8, (uint32_t)v13, 0);
            }
            v37 = sub_1400d0610(((struct s_140095710_0 *)(local_e68)), 0);
            *(uint64_u *)&local_838[48] = 128;
            *(uint32_u *)&local_850[12] = 0;
            v38 = *(uint64_u *)&local_850[16];
            if (__builtin_expect(!!(*(uint64_u *)&local_1068[64] != v38 && v38 != 0), 0)) {
                sub_144d9c130(v38);
            }
            *(uint32_u *)&local_850[8] = 6;
            *(uint64_u *)&local_850[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_e68)));
            v16 = *(uint64_u *)&local_1068[64];
            if ((uint8_t)v37 != 0) {
                *(uint32_u *)&local_1068[60] = 0;
                goto L_b25;
            }
        }
        *(uint32_u *)&local_1068[60] = 0;
        *(uint64_u *)&local_1008[72] = v15;
        v39 = 0;
        do {
            v40 = v15 == 0 ? 1 : v39;
            v41 = *(uint32_u *)(g_146184758 + ((uint64_t)(uint32_t)v40 << 2));
            v42 = v_fmuladd32x4(v22, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v14);
            v43 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
            v44 = VCALL(v43, 8)(v43);
            v45 = *(ptr_u *)&local_1008[40];
            *(uint32_u *)&local_9c8[368] = 0;
            *(uint128_u *)v45 = 0;
            *(uint64_u *)&local_850[16] = v16;
            *(uint32_u *)&local_850[8] = 6;
            *(uint64_u *)&local_838[48] = 128;
            *(uint32_u *)&local_838[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_5f8)));
            if (*(uint8_t *)(*(uint64_u *)local_5f8 + 30) != 3) {
                memcpy(local_e68, local_5f8, 1296);
                v46 = *(ptr_u *)&local_1068[80];
            } else {
                v47 = *(uint32_u *)&local_5f8[36];
                *(v256_u *)local_e68 = *(v256_u *)local_5f8;
                *(uint64_u *)&local_e68[32] = 256;
                if (v47 != 0) {
                    if (v47 >= 257) {
                        *(uint32_u *)&local_e68[32] = v47;
                    }
                    memcpy(local_e40, local_5d0, (uint64_t)v47 << 2);
                    *(uint32_u *)&local_e68[36] = v47;
                }
                v48 = *(ptr_u *)&local_1008[24];
                v49 = *(ptr_u *)&local_1008[16];
                v50 = *(v256_u *)v48;
                v51 = *(v256_u *)(((char *)(v48)) + 32);
                v52 = *(v256_u *)(((char *)(v48)) + 64);
                v53 = *(ptr_u *)&local_1008[32];
                *(v256_u *)(((char *)(v53)) + 77) = *(v256_u *)(((char *)(v48)) + 77);
                *(v256_u *)(((char *)(v53)) + 64) = v52;
                *(v256_u *)(((char *)(v53)) + 32) = v51;
                *(v256_u *)v53 = v50;
                v54 = *(v256_u *)v49;
                v55 = *(v256_u *)(((char *)(v49)) + 32);
                v56 = *(v256_u *)(((char *)(v49)) + 64);
                v46 = *(ptr_u *)&local_1068[80];
                *(v256_u *)(((char *)(v46)) + 80) = *(v256_u *)(((char *)(v49)) + 80);
                *(v256_u *)(((char *)(v46)) + 64) = v56;
                *(v256_u *)(((char *)(v46)) + 32) = v55;
                *(v256_u *)v46 = v54;
            }
            *(uint128_t *)local_5f8 = 0;
            *(ptr_u *)local_e68 = v46;
            *(uint64_u *)&local_5f8[16] = 0;
            *(uint64_u *)&local_5f8[24] = 0x20ffffffff;
            *(uint32_u *)&local_5f8[32] = 0;
            *(uint8_t *)&local_5f8[36] = 0;
            v57 = (struct s_1433c1c30_39 *)sub_144febb80(local_e68);
            v58 = (uint32_t)v44;
            v57->f0x60_8 = 1;
            *(uint128_t *)local_f28 = v42;
            *(uint128_t *)&local_f28[16] = v_fadd32x4(v42, u128(0x80000000c0400000, 0x8000000080000000));
            local_f08 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            sub_1453159b0(v57, local_f28, &local_f08);
            *(ptr_u *)local_850 = local_5f8;
            sub_144ec6720();
            v59 = *(uint16_u *)&local_5f8[28];
            v60 = (uint32_t)v59 << 6;
            v61 = (struct s_1433c1c30_40 *)sub_144f97130(v60);
            if (__builtin_expect(!!(v59 == 0 || v61 == NULL), 0)) {
                v60 = v59;
            } else {
                v62 = ((char *)((void *)v61)) + v60;
                v63 = v61;
                do {
                    *(v256_u *)(((char *)((void *)v63)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v63 = v256(0, 0, 0, 0);
                    v63->f0x20_64 = 0xffffffff00000000;
                    v63->f0x28_16 = 0xffff;
                    v63 = ((struct s_141caff30_66 *)(((char *)((void *)v63)) + 64));
                } while (v63 != v62);
            }
            *(ptr_u *)local_5f8 = v61;
            sub_144ec6670();
            *(uint8_t *)&local_5f8[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e68)), ((void *)(*(uint64_u *)local_5f8)), *(uint16_u *)&local_5f8[28], 0);
            *(ptr_u *)(*(uint64_u *)local_e68 + 16) = local_5f8;
            *(uint64_u *)&local_a40[72] = v3;
            *(uint64_u *)&local_a40[88] = 0xd0000;
            if ((int32_t)v13 >= 2) {
                sub_1451ae770(((struct s_140095710_0 *)(local_e68)), &local_ee8[8], *(uint32_u *)&local_1068[92], 0);
            }
            v64 = sub_1400d0610(((struct s_140095710_0 *)(local_e68)), 0);
            v65 = 1;
            if (__builtin_expect(!!((uint8_t)v64 != 0), 0)) {
                if (*(uint16_u *)&local_5f8[30] != 0) {
                    v66 = 32;
                    v67 = 0;
                    for (;;) {
                        v68 = (struct s_1433c1c30_42 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_5f8 + v66));
                        if (v68 == NULL) {
                            v69 = *(uint128_t *)(*(uint64_u *)local_5f8 + (v67 << 6));
                        } else {
                            v70 = v68->f0x30_8;
                            if (__builtin_expect(!!(v70 != 4), 1)) {
                                v71 = (__clobbered_rcx & 0xffffffffffffff00) | v70;
                            } else {
                                if ((v68->f0x100_8 & 0x30) != 0) goto continue_b52;
                                if ((uint8_t)sub_144f40600(v68->f0x9c_32) != 0 || (v68->f0xb0_8 & 0x20) != 0) goto continue_b52;
                                v72 = (struct s_1433c1c30_43 *)v68->f0x20_64;
                                if (v72 != NULL && (v72->f0x53_8 & 0x10) != 0) goto continue_b52;
                                if ((uint8_t)sub_140ddcd00(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1008[64]))) == 0) goto continue_b52;
                                v71 = (__clobbered_rcx & 0xffffffffffffff00) | v68->f0x30_8;
                            }
                            v69 = *(uint128_t *)(*(uint64_u *)local_5f8 + (v67 << 6));
                            if (__builtin_expect(!!((uint8_t)v71 != 1), 0)) {
                                v73 = sub_144ff6c80(v71, v68->f0x9c_32);
                                v74 = ((struct s_1433c1c30_44 *)(*(ptr_u *)&local_1008[56]));
                                if ((void *)v68 == v74 && (uint8_t)v73 == 0 && v74->f0x30_8 != 2) {
                                    v75 = 0;
                                    v16 = *(uint64_u *)&local_1068[64];
                                    v13 = *(uint64_u *)&local_1068[72];
                                    v65 = v75 == 0;
                                    goto L_b61;
                                }
                                v16 = *(uint64_u *)&local_1068[64];
                                if ((uint8_t)v73 != 0) {
                                    v13 = *(uint64_u *)&local_1068[72];
                                    break;
                                }
                                v13 = *(uint64_u *)&local_1068[72];
                                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0), 0)) {
                                    v69 = v17;
                                }
                                v76 = 0;
                                v65 = v76 == 0;
                                v17 = v69;
                                goto L_b61;
                            }
                        }
                        v16 = *(uint64_u *)&local_1068[64];
                        v13 = *(uint64_u *)&local_1068[72];
                        break;
                    continue_b52:
                        v67 = v67 + 1;
                        if (v67 >= *(uint16_u *)&local_5f8[30]) {
                            v16 = *(uint64_u *)&local_1068[64];
                            v13 = *(uint64_u *)&local_1068[72];
                            goto L_b61;
                        }
                        v66 = v66 + 64;
                    }
                    *(uint128_t *)local_f88 = v_fadd32x4(u128(0x80000000bf000000, 0x8000000080000000), v69);
                    v77 = sub_143a91680(local_f88, ((uint64_t)(local_f28)), 0, 1.0f, 0x3f800000, 0x3e800000);
                    v78 = *(uint32_u *)&local_1068[60];
                    *(uint32_u *)&local_1068[60] = ((uint64_t)v78 & 0xffffffffffffff00) | ((uint8_t)v78 | (uint8_t)v77);
                    v79 = (uint64_t)(uint8_t)v77 * 5;
                    v65 = v79 == 0;
                    v17 = v69;
                }
            }
        L_b61:
            sub_144e510e0(((struct class_1463708a0 *)(local_5f8)));
            *(uint64_u *)&local_838[48] = 128;
            *(uint32_u *)&local_850[12] = 0;
            v80 = *(uint64_u *)&local_850[16];
            if (__builtin_expect(!!(v16 != v80 && v80 != 0), 1)) {
                sub_144d9c130(v80);
            }
            *(uint32_u *)&local_850[8] = 6;
            *(uint64_u *)&local_850[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_e68)));
            v15 = *(uint64_u *)&local_1008[72];
            v39 = v40 + 1;
        } while ((v65 & (v40 < 1)) != 0);
    L_b25:
        if (v15 > 3) break;
        v15 = v15 + 1;
    } while ((*(uint8_t *)&local_1068[60] & 1) == 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
        v81 = ((struct s_1433c1c30_45 *)(*(ptr_u *)&local_1008[48]));
        *(uint128_t *)v81 = v17;
        v81->f0x8_f32 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)) + *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32) + 40);
    }
    return;
}

void sub_1433c2830(struct class_1463fbe50 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_38[9];
    uint8_t local_28[32];

    v1 = ((uint64_t)(((struct class_1463fbe50 *)(a1))->vf67(0)));
    if (v1 != 0) {
        *(uint64_u *)local_38 = v1;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1433c2da0;
        *(uint8_t *)&local_38[8] = a2;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void sub_1433c2890(struct s_1433c2890_0 *a1)
{
    struct s_1433c2890_32 *v1;
    struct s_1433c2890_33 *v2, *v4;
    uint64_t v3;
    uint8_t local_28[8];

    v1 = (struct s_1433c2890_32 *)a1->f0x740_64;
    if (v1 == NULL || (int32_t)v1->f0xa0_32 < 1) {
        return;
    }
    v2 = (struct s_1433c2890_33 *)a1->f0x6d0_64;
    sub_140e21480(v2, a1->f0xb70_8, local_28);
    v3 = v1->f0x90_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((((uint32_t)(v3 >> 32) ^ *(uint32_u *)&local_28[4]) | (*(uint32_u *)local_28 ^ (uint32_t)v3)) != 0)) == 0), 0)) {
        VCALL(v2, 0)(v2, 1, local_28);
        if (a1->f0x6d0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct s_1433c2890_33 *)a1->f0x6d0_64;
            if (v4 != NULL) {
                sub_1452dfd90(v4, ((char *)((void *)a1)) + 1744);
            }
            a1->f0x6d0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_140e41ea0(((struct s_14036b000_0 *)(a1->f0x740_64)));
    sub_140e3d000(((struct class_1463fc300 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return;
}

int32_t sub_1433c2960(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    struct s_1433c2960_32 *v1;

    v1 = ((struct class_1463fc300 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x10_64 == a2), 0)) {
        return sub_1458b8390(v1, a3);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_1433c2980(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_1433c2980_32 *v1;

    v1 = ((struct s_140001830_35 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x10_64 == a2), 0)) {
        return sub_1433c29f0(((struct s_1433c29f0_0 *)(v1)), a3);
    }
    return 1;
}

int8_t sub_1433c29a0(void *a1, uint64_t a2, uint32_t a3, struct s_142019a80_2 *a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 16);
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return sub_142019a80(v1, a3, a4);
    }
    return 1;
}

int8_t sub_1433c29c0(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_1433c29c0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140001830_35 *)(*(ptr_u *)a1));
    v2 = v1->f0x10_64;
    if (__builtin_expect(!!(v2 == a2), 0)) {
        sub_145d55b30(((struct s_145d55b30_0 *)(v1)), a3);
    }
    return v2 != a2;
}

int8_t sub_1433c29f0(struct s_1433c29f0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_1433c29f0_32 *v5, *v7;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[32];

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    if (a1->f0x750_64 != 0) {
        return 0;
    }
    v1 = a1->f0x75c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x760_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14036b000_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = v5->f0x90_64;
        if (__builtin_expect(!!((((v6 ^ a2) >> 32 != 0) | ((uint32_t)a2 != (uint32_t)v6)) != 0), 0)) {
            VCALL(v5, 0)(v5, 1);
        } else {
            a1->f0x750_64 = (uint64_t)v5;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    v7 = (struct s_1433c29f0_32 *)a1->f0x750_64;
    a1->f0x75c_32 = 0;
    if (v7 != NULL) {
        sub_140e2af10(a1->f0x640_32, &local_54);
        sub_140e2af00(((struct class_1465b26a0 *)(v7)), local_54);
        sub_140e532e0(((struct s_14036b000_0 *)(a1->f0x750_64)));
        *(ptr_u *)local_48 = &local_50;
        local_50 = a2;
        *(ptr_u *)&local_48[8] = (void *)sub_1433c2b00;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        return 1;
    }
    return 0;
}

void sub_1433c2b00(struct s_1433c2b00_0 *a1)
{
    uint8_t local_18[16];

    sub_140073530(((struct class_14670d520 *)(local_18)), a1->f0x0_32, a1->f0x4_32);
    sub_14315b0a0(((struct s_140014c20_0 *)(local_18)));
    return;
}

uint64_t sub_1433c2b30(void *a1, uint64_t a2)
{
    return sub_1433c2b40(((struct s_1433c2b40_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_1433c2b40(struct s_1433c2b40_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1433c2b40_32 *v3;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x180000 || a1->f0x740_64 != a2) {
        v2 = v1;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        local_24 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)local_20 = &local_24;
        *(ptr_u *)&local_20[8] = (void *)sub_1433c2bd0;
        *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v2;
}

void sub_1433c2bd0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1433c2bd0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1451ba480(((struct class_1463ca1c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 2); return;
            }
        }
    }
    return;
}

void sub_1433c2c30(struct s_1433c2c30_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1433c2c30_32 *v1;
    struct s_1433c2c30_33 *v2;
    uint8_t v3, v4, v5, v6, v7, v13;
    uint16_t v8;
    uint64_t v9, v12;
    uint8_t v10;
    uint32_t v11;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1433c2c30_32 *)a1->f0x10_64;
    local_44 = a3;
    local_48 = a2;
    v2 = (struct s_1433c2c30_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x38_64 != 0;
    }
    v4 = 1;
    v5 = ((a1->f0x19c_8 & 0x20) >> 5) | v3;
    if (a4 != 0) {
        v6 = 0;
        v7 = 1;
    } else {
        v8 = a1->f0x598_64;
        if (((uint8_t)v8 & 0x40) != 0) {
            v6 = 0;
            v7 = 1;
        } else if (((((int8_t)v8 < 0) | v5) & 1) == 0) {
            v9 = sub_140646a90(((struct class_1463ca1c0 *)(a1)));
            v10 = a1->f0xb70_8;
            v4 = (v10 < 0) & (uint8_t)v9;
            if ((v8 >> 8) & 1) {
                v6 = 0;
                v7 = 0;
            } else {
                v11 = a1->f0xd0_32;
                if ((int32_t)(v11 << 7) > 201326591) {
                    v6 = 0;
                    v7 = 0;
                } else if ((uint8_t)sub_140e23980(v1, v11) == 0) {
                    v12 = sub_140646a90(((struct class_1463ca1c0 *)(a1)));
                    v6 = ((uint8_t)v12 ^ 1) | (v10 > -1);
                    v7 = 0;
                } else {
                    v6 = 0;
                    v7 = 0;
                }
            }
        } else {
            v6 = 0;
            v7 = 1;
        }
    }
    v13 = v5 ^ 1;
    if (__builtin_expect(!!(((v3 ^ 1) | ((uint32_t)sub_14439d800(v1, a2, a3, ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), v7, v4, v13, v6) != 3)) == 0), 1)) {
        if (sub_140d6b730(v1->f0x9c_32, 0, 0) != 0) {
            sub_142d9cb80(((struct s_1401180c0_34 *)(v2->f0x38_64))); return;
        }
    }
    return;
}

uint64_t sub_1433c2da0(struct s_1433c2da0_0 *a1)
{
    return sub_1433e6270(((struct s_14001a900_33 *)(a1->f0x0_64)), a1->f0x8_8);
}

int32_t sub_1433c2db0(struct class_1463fc300 *a1, struct s_1433c2db0_1 *a2)
{
    struct s_1433c2db0_32 *rbx;
    struct s_1433c2db0_34 *v1;
    struct s_1433c2db0_32 *v2;
    uint32_t v3, v5, v8, v11, v12;
    struct s_1433c2db0_33 *v4, *v7, *v9;
    int32_t v6, v10;

    if ((uint8_t)sub_1411259f0(a1->f0x10_64, a2) == 0) {
        if (a2->f0x10_32 == 33) {
            v1 = (struct s_1433c2db0_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
            if (v1 != NULL && (v1->f0x3b_8 & 4) != 0) {
                return 0;
            }
        }
        if ((a1->f0x6a0_8 & 0x10) == 0) {
            if ((uint8_t)sub_141125940(a1, a2) != 0) {
                return 0;
            }
        }
        v2 = (struct s_1433c2db0_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v2 != NULL) {
            if ((v2->f0x52_8 & 4) != 0) {
                if ((uint8_t)sub_1433c2f40(a2) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1433c2fa0(a1, a2) == 0), 0)) {
                        return 0;
                    }
                }
            }
            rbx = (struct s_1433c2db0_32 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64);
            if (rbx == NULL) {
                rbx = v2;
            } else if (rbx->f0x30_8 == 2) {
                v3 = *(uint32_u *)(rbx->f0x20_64 + 92);
                if ((uint8_t)sub_144fc6490(v3) == 0) {
                    if ((uint8_t)sub_144fc64b0(v3) == 0) goto L_b1;
                }
                if ((uint8_t)sub_14285d880(rbx->f0x9c_32) != 0) {
                    return 0;
                }
            }
        }
    }
L_b1:
    v4 = (struct s_1433c2db0_33 *)a1->f0x678_64;
    if (v4 == NULL || v4->f0x10_32 != a2->f0x10_32) {
        v5 = 0;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, 0);
        if (v6 < ((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) {
            v5 = 0;
            rbx = (struct s_1433c2db0_32 *)(uint64_t)(uint32_t)v6;
        } else {
            v7 = (struct s_1433c2db0_33 *)a1->f0x678_64;
            v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 47))(v7, 0);
            if (__builtin_expect(!!(v8 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 47))(a2)), 0)) {
                v5 = 1;
                rbx = (struct s_1433c2db0_32 *)(uint64_t)v8;
            } else {
                v9 = (struct s_1433c2db0_33 *)a1->f0x678_64;
                v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9, 1);
                v5 = v10 > ((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2);
                rbx = (struct s_1433c2db0_32 *)(uint64_t)(uint32_t)v10;
            }
        }
    }
    if (a2->f0x10_32 != 10) {
        v11 = 0;
    } else {
        v11 = a2->f0x1e6_8;
    }
    v12 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    if ((v11 | v5) != 0) {
        return v12;
    }
    sub_1433c3040(a1, a2);
    return v12;
}

int8_t sub_1433c2f40(struct s_1433c2f40_0 *a1)
{
    struct s_1433c2f40_32 *v1;
    uint32_t v2;

    v1 = (struct s_1433c2f40_32 *)VCALL(a1, 58)(a1);
    if (v1 != NULL && a1->f0x10_32 == 147) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            return 0;
        }
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 47))(a1)   - 398;
    return (v2 & 0xfffffffb) == 0;
}

int32_t sub_1433c2fa0(struct class_1463fc300 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_140e5ba30_1 *v3;
    struct s_1433c2fa0_32 *v5;
    struct s_1433c2fa0_33 *v6;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 47))(a2);
    if (v1 == 398) {
        v2 = 496;
    } else {
        if (v1 != 402) {
            return 0;
        }
        v2 = 464;
    }
    v3 = (struct s_140e5ba30_1 *)((fn_t)*(uint64_u *)(*(uint64_u *)a2 + v2))(a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_140e5b7d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3, 0, 0);
    if (v4 == 0) {
        return 0;
    }
    v5 = ((struct s_140006c10_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1433c2fa0_33 *)sub_144ed0b20(v5->f0xc_32);
    if (v6 == NULL) {
        return 0;
    }
    return (uint32_t)(((int32_t)v6->f0x208_32 < 3) & (v6->f0x215_8 >> 1));
}

void sub_1433c3040(struct class_1463fc300 *a1, struct s_1433c3040_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_128[258];

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        v2 = 20;
    } else {
        v2 = VCALL(a2, 37)(a2, v1);
    }
    a1->f0xb68_32 = v2;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(uint128_u *)&local_128[96] = 0;
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_128[257] = 1;
    *(ptr_u *)&local_128[88] = a1;
    *(ptr_u *)&local_128[80] = a2;
    sub_144ed0120(local_128, 0, ((void *)(v1)));
    v3 = VCALL(a2, 57)(a2, 0, v1);
    sub_144ed0120(local_128, 1, ((void *)(v3)));
    sub_144ed0120(local_128, 2, ((void *)(VCALL(a2, 61)(a2, 1, v3))));
    if ((uint8_t)((struct class_1463fad18 *)(*(uint64_u *)&g_14875b950))->sub_141186fc0(((struct s_1400704c0_1 *)(local_128))) != 0) {
        sub_142019d60(a1, ((struct s_140032130_34 *)(a2)));
    }
    return;
}

uint64_t sub_1433c3150(struct s_1433c3150_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v11, v12, v13, v15, v16, v19, v22;
    struct s_1433c3150_32 *v2;
    void *v6;
    uint64_t v8, v17, v18, v20, v21;
    struct s_1433c3150_34 *v9;
    struct s_1433c3150_33 *v10;
    struct s_1433c3150_35 *v14;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_1433c3150_34 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x8_32;
    if (v13 == 0x1ffff) {
        return (uint64_t)v6;
    }
    v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
        return (uint64_t)v6;
    }
    if (v9 == NULL || v6 == NULL) {
        return (uint64_t)v6;
    }
    v17 = v14->f0x0_64;
    if (v17 == 0) {
        return (uint64_t)v6;
    }
    v18 = v15 * v14->f0x8_32;
    v19 = *(uint32_u *)(((char *)(v6)) + 72);
    if (v19 == 0) {
        return (uint64_t)v6;
    }
    v20 = v17 + v18;
    v21 = 0;
    for (;;) {
        v22 = *(uint32_u *)(((char *)(v6)) + (v21 << 2) + 40);
        if ((v22 & 0x3f8000) == 0x130000) break;
        v21 = v21 + 1;
        if (__builtin_expect(!!(v19 == v21), 1)) {
            return (uint64_t)v6;
        }
    }
    v6 = *(ptr_u *)&g_14ab7f7c0;
    if ((~*(uint32_u *)(*(uint64_u *)(((char *)(v6)) + 40) + ((uint64_t)(v22 & 0x7fff) << 2)) & *(uint32_u *)(((char *)(v6)) + 48)) == 0 && *(uint64_u *)v6 != 0) {
        v6 = (void *)sub_1400f7490(v9->f0x9c_32);
        if (v6 != NULL) {
            return sub_145f03a40(((struct s_140be0f30_32 *)(v6)), v20);
        }
    }
    return (uint64_t)v6;
}

void sub_1433c32e0(struct s_1433c32e0_0 *a1, uint8_t a2)
{
    struct s_1433c32e0_32 *v1;
    struct s_1433c32e0_33 *v2;
    uint32_t v3, v5, v11, v13, v18;
    void *v4, *v12;
    uint64_t v6, v7, v14, v15;
    struct s_1433c32e0_36 *v8;
    struct s_1433c32e0_37 *v9;
    int32_t v10, v19;
    struct s_1433c32e0_34 *v16;
    struct s_1433c32e0_35 *v17;
    struct s_1433c3990_2 *v20;
    uint8_t v21;
    struct s_1433c3990_2 *v22;
    uint8_t local_6d;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_1433c32e0_32 *)a1->f0x10_64;
    v2 = (struct s_1433c32e0_33 *)sub_1454c5750(a1);
    if (v2 == NULL) {
        return;
    }
    local_6d = a2;
    if (a2 == 0) {
        v3 = 0;
        do {
            if (v3 == 0) goto continue_b36;
            *(uint128_t *)local_68 = 0;
            sub_143044ff0(v1, v3, ((struct s_140003fc0_0 *)(local_68)));
            v4 = *(ptr_u *)&local_68[8];
            v5 = *(uint32_u *)&local_68[4];
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v4)) + v7)));
                    sub_140dcf0a0(&local_6c, v8, v1);
                    sub_141ff0c80(v8);
                    if (v8->f0x30_8 == 4) {
                        if (sub_141f7d270(v1->f0x9c_32, v8, 0) != 0) goto continue_b33;
                    }
                    v9 = (struct s_1433c32e0_37 *)sub_1450da490(v8->f0x9c_32);
                    if (v9 == NULL) goto continue_b33;
                    v10 = v9->f0x10_32;
                    if (v10 > -1) goto continue_b33;
                    v9->f0x10_32 = (uint32_t)v10 & 0x7fffffff;
                    if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                        ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 31);
                    }
                    sub_141d0b690(v9, 4);
                continue_b33:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        continue_b36:
            v3 = v3 + 1;
        } while (v3 != 11);
    } else {
        v11 = 0;
        do {
            if (v11 == 0) goto continue_b20;
            *(uint128_t *)local_68 = 0;
            sub_143044ff0(v1, v11, ((struct s_140003fc0_0 *)(local_68)));
            v12 = *(ptr_u *)&local_68[8];
            v13 = *(uint32_u *)&local_68[4];
            if (v13 != 0) {
                v14 = (uint64_t)v13 << 3;
                v15 = 0;
                do {
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v12)) + v15)));
                    sub_140dcf0a0(&local_6c, v16, v1);
                    if (((uint8_t)sub_141ff0c80(v16) != 0 || local_6c == 0x831e3be5) && (int8_t)v2->f0x2a_8 < 0) goto continue_b17;
                    if (v16->f0x30_8 == 4) {
                        if (sub_141f7d270(v1->f0x9c_32, v16, 0) != 0) goto continue_b17;
                    }
                    v17 = (struct s_1433c32e0_35 *)sub_1450da490(v16->f0x9c_32);
                    if (v17 == NULL) goto continue_b17;
                    v18 = v17->f0x10_32;
                    if ((v18 >> 22) & 1) {
                        v19 = v18;
                    } else {
                        sub_141bd34a0(v17, 0, 4);
                        v19 = v17->f0x10_32;
                    }
                    if (v19 < 0) goto continue_b17;
                    v17->f0x10_32 = (uint32_t)v19 | 0x80000000;
                    if ((v17->f0x28_64 | v17->f0x18_64) != 0) {
                        ((fn_t)v17->f0x30_64)(((char *)((void *)v17)) + 24, 31);
                    }
                continue_b17:
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
        continue_b20:
            v11 = v11 + 1;
        } while (v11 != 11);
    }
    v20 = (struct s_1433c3990_2 *)sub_1401e8190(v1->f0x9c_32, 0xc9843c43);
    v21 = local_6d;
    if (v20 != NULL) {
        if ((uint32_t)sub_1401e85d0(v20) == 0) {
            sub_1433c3990(v1, v21, v20);
        }
    }
    v22 = (struct s_1433c3990_2 *)sub_1401e8190(v1->f0x9c_32, 0xe4b1cf68);
    if (v22 != NULL) {
        if (__builtin_expect(!!((uint32_t)sub_1401e85d0(v22) == 0), 0)) {
            sub_1433c3990(v1, v21, v22); return;
        }
    }
    return;
}

void sub_1433c35b0(struct class_1463fc300 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4;
    int32_t v2;
    uint32_t v5, v7;
    struct s_1433c35b0_32 *v6;
    uint8_t local_198[40];
    uint8_t local_170[5];
    uint8_t local_168[32];
    uint8_t local_148[264];

    v1 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_141a89410(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v1, ((uint64_t)(local_148)));
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint64_u *)(local_198 + (v3 << 3) + 80);
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        *(uint32_u *)local_170 = v5;
        *(ptr_u *)local_168 = local_170;
        *(ptr_u *)&local_168[8] = (void *)sub_1433c3930;
        *(ptr_u *)&local_168[16] = (void *)sub_142533cd0;
        *(uint8_t *)&local_170[4] = a2;
        *(ptr_u *)&local_168[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_168)));
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1433c36a0(void *a1)
{
    ((struct class_146535450 *)((struct class_146535450 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)a1 + 156))))->vf59(0, 0, 0); return;
}

struct s_1433c36d0_16 *sub_1433c36d0(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1433c36d0_16 *v4;
    uint8_t local_40[48];

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        *(uint32_u *)&local_40[8] = 0;
        *(uint8_t *)&local_40[12] = 0;
        *(uint16_u *)&local_40[13] = 257;
        *(uint64_u *)local_40 = 0x300000000;
        *(uint32_u *)&local_40[15] = 0;
        *(uint16_u *)&local_40[19] = 0;
        *(uint128_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[40] = 0;
        sub_140532b80(((void *)(v2 + 16)), ((char *)(a1)) + 8, 0, ((struct s_140532b80_3 *)(local_40)));
        v3 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    }
    v4 = (struct s_1433c36d0_16 *)sub_1451cada0(v3);
    if (v4 != NULL) {
        v4->f0x1560_8 = v4->f0x1560_8 - 1;
    }
    return v4;
}

void sub_1433c3770(struct class_1463fc300 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v11, v12;
    struct s_1433c3770_32 *v2;
    void *v5, *v6;
    struct s_1433c3770_33 *v7;
    uint64_t v8, v9;
    struct s_1433c3770_34 *v10;
    struct s_141114980_0 *v13;

    v1 = a1->f0x9d8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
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
    v7 = (struct s_1433c3770_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v7 != NULL) {
        v8 = v7->f0x20_64;
        v9 = (uint32_t)((rbx & 0xffffffffffffff00) | v7->f0x1c_8);
        v10 = (struct s_1433c3770_34 *)sub_144f92180(v9, v8);
        if (v10 != NULL && ((uint32_t)28 >> (v10->f0x30_32 & 0x1f)) & 1) {
            v11 = *(uint32_u *)(((char *)(sub_144f92180(v9, v8))) + 156);
            if (__builtin_expect(!!(((uint64_t)(sub_144de6230(v11))) == (uint64_t)v6), 0)) {
                v12 = *(uint32_u *)(((char *)(sub_144f92180(v9, v8))) + 156);
                v13 = (struct s_141114980_0 *)sub_1450bb780(v12);
                if (v13 != NULL) {
                    sub_141114980(v13, 0);
                }
            }
        }
    }
    *(uint32_u *)(((char *)(sub_144db7a10(*(uint32_u *)(((char *)(v6)) + 156)))) + 1184) = 0;
    a1->f0x9d8_32 = 0x1ffff;
    return;
}

int8_t sub_1433c3870(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    int8_t v3;
    void *v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f0 + v1);
        if (v3 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff) {
                v4 = *(ptr_u *)(g_14abbf3e0 + v1);
                return *(uint64_u *)(((char *)(v4)) + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}

void sub_1433c38d0(struct class_1463fc300 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0xb77_8;
    v2 = v1;
    if ((v1 & 2) != 0) {
        v3 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v3 != 0) {
            v4 = (void *)(v3 + 8144);
            sub_1409e9e00(((struct s_140030170_0 *)(v4)), 70);
            sub_141a67490(((struct s_140030170_0 *)(v4)), a1);
            v2 = a1->f0xb77_8;
        }
        a1->f0xb77_8 = v2 & 0xfd;
    }
    return;
}

uint64_t sub_1433c3930(struct s_1433c3930_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_1433c3930_32 *v2;
    uint64_t v5, v7;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v5 = v1;
    } else {
        v6 = v1 & 0xfffe0000;
        if ((v4 & 0x7fe0000) != v6) {
            v5 = v6;
        } else {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v7 = v3 * v2->f0x8_32;
                return sub_142019eb0(((struct s_1400016d0_33 *)(v5 + v7)), (v7 & 0xffffffffffffff00) | a1->f0x4_8);
            }
        }
    }
    return v5;
}

void sub_1433c3990(struct s_1433c3990_0 *a1, uint8_t a2, struct s_1433c3990_2 *a3)
{
    struct s_1433c3990_32 *v1;
    uint32_t v2, v3;

    if (a3->f0x30_8 == 4) {
        if (sub_141f7d270(a1->f0x9c_32, a3, 0) != 0) {
            return;
        }
    }
    v1 = (struct s_1433c3990_32 *)sub_1450da490(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if ((a2 & 1) == 0) {
        if (v2 >= 0) {
            return;
        }
        v1->f0x10_32 = (uint32_t)v2 & 0x7fffffff;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 31);
        }
        sub_141d0b690(v1, 4); return;
    }
    if (((uint32_t)v2 >> 22) & 1) {
        v3 = v2;
    } else {
        sub_141bd34a0(v1, 0, 4);
        v3 = v1->f0x10_32;
    }
    if (v3 < 0) {
        return;
    }
    v1->f0x10_32 = (uint32_t)v3 | 0x80000000;
    if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
        return;
    }
    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 31); return;
}

void sub_1433c3a70(struct class_1463fc300 *a1)
{
    if (a1->f0x9e6_16 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x9e4_32);
        a1->f0x9e4_32 = 0;
    }
    return;
}

uint64_t sub_1433c3ab0(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    struct s_1433c3ab0_32 *v3;

    v1 = ((uint64_t)(sub_144f3a1d0(a1)));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), 0);
        if (v2 != NULL) {
            v3 = (struct s_1433c3ab0_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v2, 0);
            if (v3 != NULL) {
                return ((uint64_t)(sub_145050850(v3->f0x754_32, ((void *)(v3->f0x758_64)), 0xf8c4fcf4)));
            }
        }
    }
    return 0;
}

void sub_1433c3b10(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1433c3b10_32 *v2;
    void *v5, *v7;
    uint64_t v6;
    struct s_1433c3b10_33 *v8;
    struct s_142537840_0 *v9;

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
    if (v5 == NULL) {
        return;
    }
    v6 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
    if (v6 == 0) {
        return;
    }
    v7 = (void *)sub_145097680(((struct s_140407090_0 *)(v6 + 5136)), 0);
    if (v7 != NULL) {
        v8 = (struct s_1433c3b10_33 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v7, 0);
        if (v8 != NULL) {
            v9 = (struct s_142537840_0 *)sub_145050850(v8->f0x754_32, ((void *)(v8->f0x758_64)), 0xf8c4fcf4);
            if (v9 != NULL) {
                sub_142537840(v9); return;
            }
        }
    }
    return;
}

void sub_1433c3bd0(struct class_1463fc300 *a1)
{
    struct s_1433c3bd0_32 *v1;
    struct s_1433c3bd0_33 *v2, *v8;
    uint8_t v3, v10, v11, v12, v13;
    struct s_1433c3bd0_34 *v4;
    uint64_t v5, v7;
    struct s_1433c3bd0_35 *v6;
    uint128_t v9;
    uint32_t v14;
    struct s_142069d70_0 *v15;

    v1 = (struct s_1433c3bd0_32 *)a1->f0x10_64;
    v2 = (struct s_1433c3bd0_33 *)sub_140dde4b0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1433c3bd0_34 *)a1->f0x740_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x90_64;
            if (__builtin_expect(!!(v2->f0xa70_64 != v5), 1)) {
                v3 = 0;
            } else {
                v6 = (struct s_1433c3bd0_35 *)sub_144e23bb0(v1->f0x9c_32);
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v7 = sub_142d9be30(((struct s_142d9be30_0 *)(v6->f0x200_64)));
                    v3 = (uint8_t)v7 ^ 1;
                }
                v8 = (struct s_1433c3bd0_33 *)sub_1454c57f0((uint32_t)v5, v4->f0x284_8);
                if ((uint8_t)(uint64_t)v8 == 0) {
                    v2 = v8;
                } else {
                    if ((a1->f0xb76_8 & 0x20) != 0) {
                        v9 = ((float (*)(FD_ANYARGS))sub_144a4d4b0)(v2->f0x9c0_64, v2->f0x9d0_64,   &v8);
                    } else {
                        v9 = v2->f0xd8_32;
                    }
                    v10 = as_f32((uint32_t)v9) >= v2->f0xa94_f32;
                    v2 = (struct s_1433c3bd0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | v10);
                    v3 = v3 & v10;
                }
            }
        }
    }
    v11 = a1->f0xb72_8;
    v12 = v11;
    if (v3 != 0 || a1->f0x740_64 == 0) {
        v13 = v11 | 1;
        a1->f0xb72_8 = v13;
        v12 = v13;
    }
    if ((v12 & 1) == 0) {
        return;
    }
    a1->f0xb73_8 = a1->f0xb73_8 & 0xfb;
    v14 = v1->f0x9c_32;
    if ((*(uint8_t *)(((char *)(sub_144e371c0(v14))) + 20) & 8) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v14) == 0), 1)) {
        if ((uint8_t)sub_14011bac0(((struct s_14011baf0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64))), v1->f0xc2_16) != 0) {
            v15 = (struct s_142069d70_0 *)sub_141faea50(v1);
            if (v15 != NULL) {
                sub_142069d70(v15); return;
            }
        }
    }
    return;
}

uint64_t sub_1433c3d30(struct class_1463fc300 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1433c3d30_32 *v1;
    struct s_140210930_0 *v2;
    struct class_1462e6510 *v3;
    struct s_1433c3d30_34 *v4, *v7;
    struct s_1433c3d30_33 *v5, *v10;
    uint64_t v6, v11, v15;
    uint32_t v8, v13;
    struct s_1433c3d30_36 *v9, *v12;
    struct s_1433c3d30_38 *v14;
    struct s_1433c3d30_39 *v16;
    float v17;
    uint8_t local_88[104];

    v1 = (struct s_1433c3d30_32 *)sub_1433c4690(a1, __noarg, a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_1433c4b00(((struct s_140e41990_34 *)(a1->f0x660_64))) == 0) {
        sub_1433c46f0(((struct s_140321750_0 *)(a1)), 3, __noarg);
        sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x7f61bb38);
        v2 = ((struct class_14633aab0 *)(*(ptr_u *)(v1->f0x210_64 + 80)));
        if (__builtin_expect(!!((a1->f0xb76_8 & 1) == 0), 0)) {
            sub_1403219f0(v2, 0x46ba753a, 0);
            sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0xcf824183, 0.125f);
        } else {
            sub_140321a50(v2, 0x3ad920e5, 1);
            v3 = (struct class_1462e6510 *)a1->f0x10_64;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                sub_140321a50(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x85ce21ba, 1);
            } else {
                if (class_1462e6510__vf36(v3) != 0) {
                    v4 = (struct s_1433c3d30_34 *)sub_144f97130(64);
                    if (__builtin_expect(!!(v4 == NULL), 0)) {
                        v5 = (struct s_1433c3d30_33 *)v1->f0x210_64;
                        v6 = 0x31c7fec4;
                        v7 = NULL;
                    } else {
                        sub_14521d3d0(v4, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(v3))) + 136))), 0, 0, 1);
                        v5 = (struct s_1433c3d30_33 *)v1->f0x210_64;
                        v6 = 0x31c7fec4;
                        v7 = v4;
                    }
                    sub_1402f0770(((struct class_14633aab0 *)(v5->f0x50_64)), v6, v7);
                    v8 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
                    if (v8 == 1) {
                        sub_144e3f350(v4);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                    }
                }
                sub_140321a50(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x85ce21ba, 1);
                if (class_1462e6510__vf36(v3) != 0) {
                    v9 = (struct s_1433c3d30_36 *)sub_144f97130(64);
                    if (v9 == NULL) {
                        v10 = (struct s_1433c3d30_33 *)v1->f0x210_64;
                        v11 = 0x2c79199c;
                        v12 = NULL;
                    } else {
                        sub_14521d3d0(v9, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(v3))) + 136))), 0, 0, 1);
                        v10 = (struct s_1433c3d30_33 *)v1->f0x210_64;
                        v11 = 0x2c79199c;
                        v12 = v9;
                    }
                    sub_1402f0770(((struct class_14633aab0 *)(v10->f0x50_64)), v11, v12);
                    v13 = atomic_add32((uint64_t)&v9->f0x30_32, 0xffffffff);
                    if (v13 == 1) {
                        sub_144e3f350(v9);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
                    }
                }
            }
            sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x46ba753a, 0x6ce70741);
            sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x4576a052, 0xbee46552);
            v14 = (struct s_1433c3d30_38 *)a1->f0x630_64;
            if (v14 == NULL) {
                v15 = 0;
            } else if ((uint8_t)sub_140a0e620(v14) == 0) {
                v15 = 0;
            } else {
                v15 = (int32_t)v14->f0x110_32;
            }
            sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x75adb9c3, *(uint32_u *)(g_1463fc2d0 + (v15 << 2)));
            sub_144a4da00(((struct class_146657060 *)(v1->f0x210_64)), 0xc6380e97, 0x6f0783f5, 0x9746f072);
        }
    }
    v16 = (struct s_1433c3d30_39 *)sub_140550800(((struct s_140321750_0 *)(a1)), ((struct s_140051d40_34 *)(((struct class_1463fc300 *)(a1))->vf132())));
    if (v16 != NULL) {
        sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(v16->f0x210_64 + 80))), 0x7f61bb38);
        sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v16->f0x210_64 + 80))), 0x46ba753a, 0);
        sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v16->f0x210_64 + 80))), 0xcf824183, 0.125f);
    }
    *(ptr_u *)&local_88[80] = (void *)sub_1433c4b10;
    *(ptr_u *)&local_88[88] = (void *)sub_140004380;
    *(ptr_u *)&local_88[96] = (void *)sub_140004380;
    sub_140550890(a1, ((struct s_1402432d0_32 *)(local_88)));
    v17 = a1->f0xae8_f32;
    if (v17 != 3.4028235e38f) {
        v1 = (struct s_1433c3d30_32 *)sub_140550560(a1, v17);
    } else {
        v1 = (struct s_1433c3d30_32 *)sub_1410a0ae0(a1, *(uint32_u *)&g_14abbef4c);
    }
    return (uint64_t)v1;
}

void sub_1433c4090(struct class_1463fc300 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1433c4090_32 *v1, *v23;
    int32_t v2;
    uint32_t v3, v17, v22;
    struct s_1433c4090_33 *v4;
    uint64_t v5, v9, v15, v20, v24, v28;
    struct s_1433c4090_34 *v6;
    void *v7;
    uint128_t v8;
    float v10, v27;
    struct s_140210930_0 *v11;
    struct class_1462e6510 *v12;
    struct s_1433c4090_36 *v13, *v16;
    struct s_1433c4090_35 *v14, *v19;
    struct s_1433c4090_38 *v18, *v21;
    struct s_1433c4090_40 *v25;
    struct s_1433c4090_41 *v26;
    uint8_t local_e8[12];
    uint8_t local_d8[32];
    uint8_t local_b0[32];
    uint8_t local_90[15];
    uint8_t local_81[89];

    a1->f0xadc_64 = 0x7f7fffff7f7fffff;
    a1->f0xae8_32 = 0x7f7fffff;
    v1 = (struct s_1433c4090_32 *)a1->f0x630_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_140a0e620(v1) == 0) {
        v2 = 0;
        a3 = __clobbered_r8;
    } else {
        v2 = v1->f0x110_32;
        a3 = __clobbered_r8;
    }
    v3 = *(uint32_u *)(g_1463fc290 + ((int64_t)v2 << 2));
    v4 = (struct s_1433c4090_33 *)a1->f0x660_64;
    if (v4 == NULL) {
        v5 = (uint64_t)g_1463fc290;
    } else {
        v5 = ((uint64_t)g_1463fc290 & 0xffffffffffffff00) | v4->f0x20_8;
        if ((uint8_t)sub_140005970(v5) == 0) {
            v6 = (struct s_1433c4090_34 *)sub_1433c4690(a1, __noarg, a3);
            if (v6 == NULL) {
                v5 = __clobbered_rcx;
            } else {
                sub_1433c46f0(((struct s_140321750_0 *)(a1)), 0, __noarg);
                if (a1->f0x960_32 == -1) {
                    v7 = ((char *)((void *)a1)) + 2384;
                    *(ptr_u *)local_e8 = (void *)sub_1433c47d0;
                    *(uint32_u *)&local_e8[8] = 0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b0)), a1, 0, local_e8, 16);
                    *(ptr_u *)&local_b0[24] = (void *)sub_1403b5120;
                    v8 = *(uint128_u *)local_b0;
                    v9 = *(uint64_u *)&local_b0[24];
                    *(uint64_u *)&local_d8[24] = v9;
                    *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_b0[16];
                    *(uint128_u *)local_d8 = v8;
                    sub_144a4e800(((struct s_14020d810_34 *)(*(uint64_u *)(v6->f0x210_64 + 80))), ((struct s_1401bd0b0_0 *)(v7)), 0x6167a2b0, local_d8);
                }
                sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0xab4376bb);
                sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0xad0d0877, v3);
                v10 = a1->f0x968_f32;
                if (v10 > 0.0f) {
                    sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0xf11c4c9b, v10);
                }
                v11 = ((struct class_14633aab0 *)(*(ptr_u *)(v6->f0x210_64 + 80)));
                if ((int8_t)a1->f0xb75_8 < 0) {
                    sub_140321a50(v11, 0x3ad920e5, 1);
                    v12 = (struct class_1462e6510 *)a1->f0x10_64;
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        sub_140321a50(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0x85ce21ba, 1);
                    } else {
                        if (class_1462e6510__vf36(v12) != 0) {
                            v13 = (struct s_1433c4090_36 *)sub_144f97130(64);
                            if (__builtin_expect(!!(v13 == NULL), 0)) {
                                v14 = (struct s_1433c4090_35 *)v6->f0x210_64;
                                v15 = 0x31c7fec4;
                                v16 = NULL;
                            } else {
                                sub_14521d3d0(v13, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(v12))) + 136))), 0, 0, 1);
                                v14 = (struct s_1433c4090_35 *)v6->f0x210_64;
                                v15 = 0x31c7fec4;
                                v16 = v13;
                            }
                            sub_1402f0770(((struct class_14633aab0 *)(v14->f0x50_64)), v15, v16);
                            v17 = atomic_add32((uint64_t)&v13->f0x30_32, 0xffffffff);
                            if (v17 == 1) {
                                sub_144e3f350(v13);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
                            }
                        }
                        sub_140321a50(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0x85ce21ba, 1);
                        if (class_1462e6510__vf36(v12) != 0) {
                            v18 = (struct s_1433c4090_38 *)sub_144f97130(64);
                            if (__builtin_expect(!!(v18 == NULL), 0)) {
                                v19 = (struct s_1433c4090_35 *)v6->f0x210_64;
                                v20 = 0x2c79199c;
                                v21 = NULL;
                            } else {
                                sub_14521d3d0(v18, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(v12))) + 136))), 0, 0, 1);
                                v19 = (struct s_1433c4090_35 *)v6->f0x210_64;
                                v20 = 0x2c79199c;
                                v21 = v18;
                            }
                            sub_1402f0770(((struct class_14633aab0 *)(v19->f0x50_64)), v20, v21);
                            v22 = atomic_add32((uint64_t)&v18->f0x30_32, 0xffffffff);
                            if (v22 == 1) {
                                sub_144e3f350(v18);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 64);
                            }
                        }
                    }
                    sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0x46ba753a, 0x6ce70741);
                    sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0x4576a052, 0xbee46552);
                    v23 = (struct s_1433c4090_32 *)a1->f0x630_64;
                    if (v23 == NULL) {
                        v24 = 0;
                    } else if ((uint8_t)sub_140a0e620(v23) == 0) {
                        v24 = 0;
                    } else {
                        v24 = (int32_t)v23->f0x110_32;
                    }
                    sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0x75adb9c3, *(uint32_u *)(g_1463fc2b0 + (v24 << 2)));
                    sub_144a4da00(((struct class_146657060 *)(v6->f0x210_64)), 0xc6380e97, 0x6f0783f5, 0x9746f072);
                } else {
                    sub_1403219f0(v11, 0x46ba753a, 0);
                }
                sub_1410a0ae0(a1, *(uint32_u *)&g_14abbef4c);
                v5 = __clobbered_rcx;
            }
        }
    }
    v25 = (struct s_1433c4090_40 *)a1->f0x668_64;
    if (v25 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140005970((v5 & 0xffffffffffffff00) | v25->f0x20_8) == 0), 1)) {
            v26 = (struct s_1433c4090_41 *)sub_140550800(((struct s_140321750_0 *)(a1)), ((struct s_140051d40_34 *)(((struct class_1463fc300 *)(a1))->vf132())));
            if (v26 != NULL) {
                sub_1433c4820(a1);
                sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(v26->f0x210_64 + 80))), 0xab4376bb);
                sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v26->f0x210_64 + 80))), 0xad0d0877, v3);
                sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v26->f0x210_64 + 80))), 0x46ba753a, 0);
                v27 = a1->f0x968_f32;
                if (v27 > 0.0f) {
                    sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v26->f0x210_64 + 80))), 0xf11c4c9b, v27);
                }
            }
        }
    }
    v28 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v28 != 0) {
        *(ptr_u *)v28 = a1;
        *(uint32_u *)(v28 + 8) = v3;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_1433c48f0;
    *(ptr_u *)&local_81[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    sub_140550890(a1, ((struct s_1402432d0_32 *)(local_90)));
    return;
}

void sub_1433c4530(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1433c4530_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1410a03a0(((struct class_1463fc300 *)(((char *)(v6)) + v3 * v2->f0x8_32)), *(uint32_u *)&g_14abbef4c); return;
            }
        }
    }
    return;
}

void sub_1433c4590(struct class_1463fc300 *a1)
{
    struct s_1433c4590_32 *v1;
    uint32_t v2, v4, v10;
    struct s_1433c4590_33 *v3;
    uint64_t v5, v8;
    uint8_t v6;
    struct s_1433c4590_35 *v7;
    struct s_1433c4590_34 *v9;

    v1 = (struct s_1433c4590_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1433c4590_33 *)sub_144f12500(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0xd0_32;
    if ((uint8_t)sub_140e23980(v1, v4) != 0) {
        v5 = sub_140e33da0(v2, 3);
        v6 = (uint8_t)v5 ^ 1;
    } else if ((uint8_t)sub_1454167c0(v4, a1->f0x6a0_32, 0) == 0) {
        v7 = (struct s_1433c4590_35 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = ((uint32_t)v7->f0x38_16 & 0x139c) != 0;
        }
    } else {
        v8 = sub_140e33da0(v2, 3);
        v6 = (uint8_t)v8 ^ 1;
    }
    v9 = (struct s_1433c4590_34 *)sub_144e23bb0(v1->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        v9->f0x10_32 = (v10 & 0xffffefff) | ((uint32_t)v6 << 12);
        if ((v10 >> 19) & 1) {
            v3->f0x217_8 = v3->f0x217_8 | 4;
        }
    }
    if (v6 != 0) {
        v3->f0x214_64 = v3->f0x214_64 | 0x2a2000000;
    }
    return;
}

void sub_1433c4670(void *a1, uint64_t a2, struct s_1433c4670_2 *a3)
{
    sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0xc5aa1cff, *(uint32_u *)a1); return;
}

void *sub_1433c4690(struct s_1433c4690_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1433c4690_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_28[8];

    v1 = (struct s_1433c4690_32 *)sub_1405506e0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x190_64;
        sub_140e239c0(((struct s_140321750_0 *)(a1)), local_28, (a3 & 0xffffffffffffff00) | 1);
        v2 = (((uint32_t)(v3 >> 32) ^ *(uint32_u *)&local_28[4]) | (*(uint32_u *)local_28 ^ (uint32_t)v3)) == 0 ? (void *)v1 : NULL;
    }
    return v2;
}

void sub_1433c46f0(struct s_1433c46f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1433c46f0_32 *v1;
    uint64_t v2, v3, v7;
    void *v4;
    uint32_t v5;
    uint128_t v6;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (a1->f0x660_64 != 0) {
        v1 = (struct s_1433c46f0_32 *)sub_1433c4690(((struct class_1463fc300 *)(a1)), __noarg, a3);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v2 = a2;
            v3 = a1->f0x660_64 + (v2 << 5);
            if (*(uint32_u *)(v3 + 24) == -1) {
                v4 = (void *)(v3 + 8);
                *(ptr_u *)local_78 = (void *)sub_1433c4a50;
                *(uint32_u *)&local_78[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), a1, 0, local_78, 16);
                v5 = *(uint32_u *)(g_146400790 + (v2 << 2));
                v6 = *(uint128_u *)local_48;
                *(ptr_u *)&local_48[24] = (void *)sub_1403b5120;
                v7 = *(uint64_u *)&local_48[24];
                *(uint64_u *)&local_68[24] = v7;
                *(uint64_u *)&local_68[16] = *(uint64_u *)&local_48[16];
                *(uint128_u *)local_68 = v6;
                sub_144a4e7d0(((struct s_14020d810_34 *)(*(uint64_u *)(v1->f0x210_64 + 80))), ((struct s_1401bd0b0_0 *)(v4)), v5, local_68);
            }
        }
    }
    return;
}

void sub_1433c47d0(struct s_1433c47d0_0 *a1, void *a2)
{
    if (*(uint32_u *)a2 == 0x6167a2b0) {
        a1->f0xb77_8 = a1->f0xb77_8 | 0x80;
        sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2384)));
        if ((uint8_t)sub_140321a60(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
            sub_1451ba480(a1, 4); return;
        }
    }
    return;
}

void sub_1433c4820(struct class_1463fc300 *a1)
{
    struct s_1433c4820_32 *v1;
    struct s_1433c4820_33 *v2;
    void *v3;
    uint128_t v4;
    uint64_t v5;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0x668_64 != 0) {
        v1 = (struct s_1433c4820_32 *)sub_140550800(((struct s_140321750_0 *)(a1)), ((struct s_140051d40_34 *)(((struct class_1463fc300 *)(a1))->vf132())));
        if (v1 != NULL) {
            v2 = (struct s_1433c4820_33 *)a1->f0x668_64;
            if (v2->f0x18_32 == -1) {
                v3 = ((char *)((void *)v2)) + 8;
                *(ptr_u *)local_68 = (void *)sub_1433c49c0;
                *(uint32_u *)&local_68[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), a1, 0, local_68, 16);
                *(ptr_u *)&local_38[24] = (void *)sub_1403b5120;
                v4 = *(uint128_u *)local_38;
                v5 = *(uint64_u *)&local_38[24];
                *(uint64_u *)&local_58[24] = v5;
                *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
                *(uint128_u *)local_58 = v4;
                sub_144a4e7d0(((struct s_14020d810_34 *)(*(uint64_u *)(v1->f0x210_64 + 80))), ((struct s_1401bd0b0_0 *)(v3)), 0xe312777c, local_58);
            }
        }
    }
    return;
}

void sub_1433c48f0(struct s_1433c48f0_0 *a1, struct s_1433f13e0_0 *a2, struct s_1433c48f0_2 *a3)
{
    struct s_1433c48f0_32 *v1;
    struct s_1433c48f0_33 *v2;
    float v3;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_1433c48f0_32 *)a1->f0x0_64;
    v2 = (struct s_1433c48f0_33 *)sub_1433f13e0(a2);
    if (v2 != NULL) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x20_8) == 0) {
            sub_1433f1490(a2, a3);
            sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0xab4376bb);
            sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0xad0d0877, a1->f0x8_32);
            sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0x46ba753a, 0);
            v3 = v1->f0x968_f32;
            if (v3 > 0.0f) {
                sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0xf11c4c9b, v3); return;
            }
        }
    }
    return;
}

uint64_t sub_1433c49c0(struct s_1433c49c0_0 *a1, void *a2)
{
    void *v1, *v4;
    int32_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x668_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)a2;
    if (v2 > -485329029) {
        if (__builtin_expect(!!(v2 == -485329028), 0)) {
            v3 = 0;
        } else if (v2 == 1287546996) {
            v3 = 4;
        } else {
            if (v2 != 1945557107) {
                return (uint64_t)v1;
            }
            v3 = 1;
        }
    } else if (v2 == -1163078459) {
        v3 = 5;
    } else if (v2 == -925885164) {
        v3 = 2;
    } else {
        if (v2 != -817092826) {
            return (uint64_t)v1;
        }
        v3 = 3;
    }
    v4 = ((char *)(v1)) + (v3 << 5);
    v1 = (void *)sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 8)));
    *(uint8_t *)(((char *)(v4)) + 32) = 1;
    return (uint64_t)v1;
}

uint64_t sub_1433c4a50(struct s_1433c4a50_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x660_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)a2;
    if (v2 > -485329029) {
        if (v2 == -485329028) {
            v3 = 0;
        } else if (v2 == 1287546996) {
            v3 = 4;
        } else {
            if (v2 != 1945557107) {
                return (uint64_t)v1;
            }
            v3 = 1;
        }
    } else if (v2 == -1163078459) {
        v3 = 5;
    } else if (v2 == -925885164) {
        v3 = 2;
    } else {
        if (v2 != -817092826) {
            return (uint64_t)v1;
        }
        v3 = 3;
    }
    v4 = ((char *)(v1)) + (v3 << 5);
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 8)));
    *(uint8_t *)(((char *)(v4)) + 32) = 1;
    v1 = (void *)sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint8_t *)(((char *)(v1)) + 98) = 1;
    return (uint64_t)v1;
}

int8_t sub_1433c4b00(struct s_1433c4b00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x80_8;
}

void sub_1433c4b10(uint64_t a1, uint64_t a2, struct s_1433c4b10_2 *a3)
{
    sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0x7f61bb38);
    sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0x46ba753a, 0);
    sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0xcf824183, 0.125f); return;
}

void sub_1433c4b70(struct class_1463fc300 *a1)
{
    struct s_1433c4b70_32 *v1, *v9;
    struct s_1433c4b70_33 *v2, *v5, *v7, *v13;
    uint8_t v3;
    struct s_1433c4b70_34 *v4, *v8;
    uint32_t v6, v10;
    uint128_t v11, v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1433c4b70_32 *)a1->f0x10_64;
    v2 = (struct s_1433c4b70_33 *)a1->f0x740_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1433c4b70_34 *)v2->f0x4a0_64;
        if (__builtin_expect(!!((int32_t)v2->f0xa0_32 < 3), 0)) {
            if (v4 == NULL) goto L_b6;
        } else {
            if (v4 == NULL) goto L_b6;
            if (v4->f0x24_32 != 0) {
                if ((uint8_t)sub_141a77230(((struct s_1407b3290_0 *)(((char *)((void *)v2)) + 664)), v2->f0x290_32) != 0) {
                    return;
                }
            }
        }
        if ((v4->f0x44_8 & 4) != 0) {
            v3 = 0;
            goto L_b10;
        }
    L_b6:
        if ((uint8_t)sub_1454c57f0(v2->f0x90_32, v2->f0x284_8) == 0) {
            v3 = 0;
        } else if ((uint8_t)sub_1405c74f0(v2) == 0) {
            v3 = 0;
        } else {
            v5 = (struct s_1433c4b70_33 *)a1->f0x740_64;
            v3 = 3.0f > as_f32((uint32_t)sub_140e34980(v5->f0x90_32, v5->f0x94_32, 0));
        }
    }
L_b10:
    if (((uint8_t)sub_140e21360(((struct s_140321750_0 *)(a1))) | v3) != 1) {
        return;
    }
    sub_141569750(a1);
    if ((uint8_t)sub_141a77130(a1) != 0) {
        if ((a1->f0xb72_8 & 4) != 0) {
            if ((uint8_t)sub_1415697e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) goto L_b14;
        }
        if ((uint8_t)sub_145d55bc0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            return;
        }
        v6 = *(uint32_u *)(a1->f0x10_64 + 156);
        if ((uint8_t)sub_1415697b0(v6) != 0) {
            return;
        }
        if ((uint8_t)sub_145d55c00(v6) != 0) {
            return;
        }
        *(uint8_t *)(((char *)(sub_144e371c0(v6))) + 98) = 1;
        return;
    }
L_b14:
    v7 = (struct s_1433c4b70_33 *)a1->f0x740_64;
    if (v7 == NULL || (int32_t)v7->f0xa0_32 < 3) {
        return;
    }
    v8 = (struct s_1433c4b70_34 *)v7->f0x4a0_64;
    if (v8 == NULL || v8->f0x24_32 == 0) {
        return;
    }
    if ((uint8_t)sub_145d55c30(a1) == 0) {
        return;
    }
    v9 = (struct s_1433c4b70_32 *)a1->f0x10_64;
    v10 = a1->f0xd0_32;
    if ((uint8_t)sub_140e23980(v9, v10) == 0) {
        if ((int32_t)(v10 << 7) < 201326592) {
            return;
        }
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_140e3cc50(a1, &local_48);
        v11 = v_fsub32x4(local_38, local_48);
        v12 = v_fmul32x4(v11, v11);
        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            return;
        }
    }
    if ((uint8_t)sub_141a76f10(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        v13 = (struct s_1433c4b70_33 *)a1->f0x740_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_140e2a830(v13, 0) != 0) {
                if ((uint8_t)sub_140e2ee00(v1, 0, 0) == 0) {
                    return;
                }
            }
        }
    }
    sub_141a77400(a1); return;
}

uint64_t sub_1433c4de0(struct s_1433c4de0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    void *v2, *v10, *v12, *v14;
    struct s_1433c4de0_32 *v3;
    struct s_1433c4de0_33 *v7;
    uint8_t v11, v15, v17, v18, v19, v20, v21;
    uint64_t v13;
    struct s_1433c4de0_34 *v16;
    struct s_140846be0_0 *v22;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else {
            v5 = v1 & 0xfffe0000;
            if ((v4 & 0x7fe0000) != v5) {
                v2 = NULL;
            } else {
                v2 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v3->f0x0_64 != 0));
            }
        }
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return (uint64_t)v2;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v10 = (void *)v7->f0x0_64;
    v11 = ((uint8_t)(uint64_t)v2 ^ 1) | (v10 == NULL);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v11;
    }
    v12 = ((char *)(v10)) + v8 * v7->f0x8_32;
    sub_1412160d0(((struct s_1400016d0_33 *)(v12)), 0, 0);
    v2 = (void *)a1->f0x8_64;
    v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v14 = ((char *)(v2)) + v13;
    v15 = *(uint8_t *)(((char *)(v14)) + 24);
    if (v15 != 30) {
        v16 = ((struct s_1433c4de0_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v15 << 3) + 160)));
        if (v16 != NULL && (v16->f0x12_8 & 4) == 0) goto L_b27;
    }
    v17 = *(uint8_t *)(((char *)(v2)) + (v13 + 1) + 24);
    if (v17 != 30) {
        v16 = ((struct s_1433c4de0_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v17 << 3) + 160)));
        if (v16 != NULL && (v16->f0x12_8 & 4) == 0) goto L_b27;
    }
    v18 = *(uint8_t *)(((char *)(v14)) + 26);
    if (v18 != 30) {
        v16 = ((struct s_1433c4de0_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v18 << 3) + 160)));
        if (v16 != NULL && (v16->f0x12_8 & 4) == 0) goto L_b27;
    }
    v19 = *(uint8_t *)(((char *)(v14)) + 27);
    if (v19 != 30) {
        v16 = ((struct s_1433c4de0_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v19 << 3) + 160)));
        if (v16 != NULL && (v16->f0x12_8 & 4) == 0) goto L_b27;
    }
    v20 = *(uint8_t *)(((char *)(v14)) + 28);
    if (v20 != 30) {
        v16 = ((struct s_1433c4de0_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v20 << 3) + 160)));
        if (v16 != NULL && (v16->f0x12_8 & 4) == 0) goto L_b27;
    }
    v21 = *(uint8_t *)(((char *)(v14)) + 29);
    if (v21 == 30) {
        return (uint64_t)v2;
    }
    v16 = ((struct s_1433c4de0_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v21 << 3) + 160)));
    if (v16 == NULL || (v16->f0x12_8 & 4) != 0) {
        return (uint64_t)v2;
    }
L_b27:
    v22 = (struct s_140846be0_0 *)v16->f0xd8_64;
    if (v22 != NULL) {
        v2 = (void *)sub_140846be0(v22, ((struct s_1400016d0_33 *)(v12)), ((struct s_14021d280_33 *)(&g_149099958)), 0, 0, 0);
    }
    return (uint64_t)v2;
}

int8_t sub_1433c4fb0(uint32_t a1)
{
    return (a1 != 45) & (a1 != 125);
}

void sub_1433c4fc0(struct class_1463fc300 *a1)
{
    struct s_1433c4fc0_32 *v1;
    uint32_t v2, v7;
    struct s_1433c4fc0_34 *v3;
    void *v4, *v6, *v13;
    uint32_t v5;
    uint64_t v8, v9, v12;
    struct s_1433c4fc0_35 *v10;
    uint16_t v11;

    sub_14159bd20(a1);
    v1 = (struct s_1433c4fc0_32 *)a1->f0x678_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    sub_14159bd40(a1);
    v3 = (struct s_1433c4fc0_34 *)sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_1433c1b20(((struct s_140321750_0 *)(a1))); return;
    }
    v4 = ((char *)((void *)v3)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = v3->f0x2fc_32;
    if (v5 > 0) {
        v6 = ((char *)((void *)v3)) + 440;
        v7 = 0;
        v8 = (uint32_t)v5;
        for (;;) {
            v9 = (uint64_t)v3 + ((uint64_t)v7 << 1) + 732;
            v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) + ((uint32_t)*(uint16_u *)v9 << 4) + 8)));
            if (__builtin_expect(!!(v10 == NULL || v10->f0x10_32 != v2), 1)) {
                v7 = v7 + 1;
            } else {
                VCALL(v10, 0)(v10, 1);
                v11 = *(uint16_u *)v9;
                v8 = (int64_t)(int32_t)v3->f0x2fc_32 - 1;
                if ((int32_t)v8 > (int32_t)v7) {
                    v12 = (int32_t)v7;
                    do {
                        v13 = ((char *)((void *)v3)) + (v12 << 1);
                        v12 = v12 + 1;
                        *(uint16_u *)(((char *)(v13)) + 732) = *(uint16_u *)(((char *)(v13)) + 734);
                    } while (v8 != v12);
                }
                v3->f0x2fc_32 = v8;
                *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)v11 << 1) + 698) = v3->f0x2b8_16;
                v3->f0x2b8_16 = v11;
            }
            if ((int32_t)v7 >= (int32_t)v8) break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    sub_144f97c90(v3);
    sub_1433c1b20(((struct s_140321750_0 *)(a1))); return;
}

int8_t sub_1433c5100(uint32_t a1, uint8_t a2, uint32_t a3)
{
    if ((a2 & 4) != 0) {
        return ((a3 & 0x139c) == 0) | ((a1 & 0x1fc0000) != 0x400000);
    }
    return 0;
}

void sub_1433c5130(struct class_1463fc300 *a1)
{
    struct s_1433c5130_33 *v1;
    uint32_t v2, v6, v8, v20, v22, v24;
    struct s_1433c5130_34 *v3;
    struct s_1433c5130_35 *v4;
    uint64_t v5, v10, v11, v12;
    struct s_1433c5130_36 *v7;
    struct s_1433c5130_37 *v9;
    uint16_t v13;
    struct s_1433c5130_41 *v14;
    struct s_1433c5130_42 *v15;
    uint8_t v16, v18;
    int32_t v17;
    struct s_1433c5130_43 *v19;
    v256_t v21, v23;
    uint32_t local_ec;
    uint8_t local_e8[36];
    uint8_t local_b8[36];
    uint8_t local_90[32];
    uint8_t local_70[85];

    v1 = (struct s_1433c5130_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1433c5130_34 *)sub_144fbf8e0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1405c6f00(v3->f0x1c_32, ((void *)(v3->f0x20_64))) != 0) {
            return;
        }
    }
    v4 = (struct s_1433c5130_35 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v4 != NULL) {
        if ((v4->f0x5f_8 & 0x10) != 0) {
            if ((uint8_t)sub_140d14760(v2) != 0) {
                return;
            }
            v5 = sub_1430c8820(v1, (uint8_t)((a1->f0x598_32 & 0x40) >> 6));
            a1->f0xb70_8 = (a1->f0xb70_8 & 0xfd) | ((uint8_t)v5 << 1);
            return;
        }
    }
    sub_1433c61e0(a1, &local_ec);
    v6 = local_ec;
    if (v6 != 0) {
        sub_1433c6280(a1, v6);
        return;
    }
    v7 = (struct s_1433c5130_36 *)a1->f0x4c8_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x5b0_32;
    if (v8 >= v7->f0x10_16) {
        return;
    }
    v9 = ((struct s_142d02d20_0 *)(*(ptr_u *)(v7->f0x8_64 + ((uint64_t)v8 << 3))));
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        *(uint32_u *)&local_e8[32] = 0;
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint32_u *)&local_b8[32] = 0;
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    }
    sub_142d02d20(v9, ((struct s_14003aff0_32 *)(local_e8)), ((struct s_14003aff0_32 *)(local_b8)));
    if (eq1_256(*(v256_u *)local_e8, v256(0, 0, 0, 0)) && *(uint32_u *)&local_e8[32] == 0) {
        a1->f0xb70_8 = a1->f0xb70_8 | 2;
        return;
    }
    v12 = sub_140646a90(((struct class_1463ca1c0 *)(a1)));
    v13 = a1->f0x598_64;
    if ((v13 >> 8) & 1) {
        v14 = (struct s_1433c5130_41 *)__clobbered_rcx;
    } else {
        v14 = (struct s_1433c5130_41 *)a1->f0x740_64;
        if (v14 != NULL) {
            if (v14->f0x309_8 != 0) goto L_1433c5326;
            v15 = (struct s_1433c5130_42 *)v14->f0x4a0_64;
            if (v15 != NULL) {
                if (((uint8_t)v13 & 0xc0) == 0) goto L_1433c5326;
                if (v15->f0x14_32 != 0) goto L_1433c5326;
                v16 = 1;
                goto L_b30;
            }
        }
    }
    if (((uint8_t)v13 & 0xc0) != 0) {
        v16 = 1;
    } else {
    L_1433c5326:
        v17 = a1->f0xd0_32 << 7;
        v18 = v17 > 201326591;
        if (((uint8_t)v12 | v18) != 1) {
            return;
        }
        v16 = v18;
    }
L_b30:
    if ((uint8_t)v12 != 0 && (v9->f0xb_8 & 4) == 0) {
        return;
    }
    v19 = (struct s_1433c5130_43 *)v9->f0x70_64;
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x4c_32;
    if (v20 > 1) {
        return;
    }
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    v21 = *(v256_u *)local_e8;
    v22 = *(uint32_u *)&local_e8[32];
    v23 = *(v256_u *)local_b8;
    *(ptr_u *)local_70 = a1;
    *(uint32_u *)&local_70[40] = v22;
    v24 = *(uint32_u *)&local_b8[32];
    *(v256_u *)&local_70[8] = v21;
    *(uint32_u *)&local_70[76] = v24;
    *(v256_u *)&local_70[44] = v23;
    *(uint32_u *)&local_70[80] = v20;
    *(uint8_t *)&local_70[84] = v16;
    *(ptr_u *)local_90 = local_70;
    *(ptr_u *)&local_90[8] = (void *)sub_1433c67d0;
    *(ptr_u *)&local_90[16] = (void *)sub_1433c6900;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_90)));
    return;
}

void sub_1433c5400(struct class_1463fc300 *a1, struct s_1433c5400_1 *a2)
{
    struct s_1433c5400_33 *v1;
    float v2, v3, v4;
    struct s_1433c5400_36 *v5;
    uint32_t v6;
    uint128_t v7, v8, v9;
    struct s_1433c5400_37 *v10;
    struct s_1433c5400_38 *v11;
    struct s_1433c5400_39 *v12;
    struct s_1433c5400_40 *v13;
    uint128_t local_708;
    uint8_t local_6f8[92];
    uint8_t local_668[280];
    uint8_t local_538[16];

    v1 = (struct s_1433c5400_33 *)sub_144e63d10(a2->f0x9c_32);
    v2 = a1->f0xad8_f32;
    if (v2 > 0.0f) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = v2;
        } else {
            sub_1455db994();
            v3 = a1->f0xad8_f32;
        }
        v4 = v3 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0xad8_f32 = v4;
        if (!(v4 > 0.0f)) {
            if (v1 != NULL) {
                v1->f0x227_8 = v1->f0x227_8 | 0x80;
            }
        } else if (v1 != NULL) {
            v5 = (struct s_1433c5400_36 *)v1->f0x928_64;
            if (v5 != NULL && v5->f0x14_8 == 1) {
                v1->f0x90c_32 = 0x3dcccccd;
                v1->f0x224_32 = v1->f0x224_32 | 0x20000200;
                v1->f0xad0_32 = 0x3e99999a;
            }
            v1->f0x904_32 = 0x3e19999a;
        }
    }
    v6 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v6 != 12 && v6 != 6) {
        return;
    }
    local_708 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_708, local_538);
    v7 = v_fadd32x4(*(uint128_t *)local_538, u128(0xc2c80000c0800000, 0xc3eb000044420000));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
        return;
    }
    v10 = (struct s_1433c5400_37 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v10 != NULL) {
        if (((uint32_t)v10->f0x38_16 & 0x75c) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_140906d60(a2) == 0) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_538)), a2);
    if (*(uint64_u *)local_538 == 0) {
        return;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_538)), ((struct s_1404610f0_1 *)(local_668)), 0);
    v11 = (struct s_1433c5400_38 *)sub_1451f53e0(*(uint32_u *)&local_668[276]);
    if (v11 == NULL || v11->f0x30_8 != 3 || (uint64_t)v11 != *(uint64_u *)&g_14ab56e38) {
        return;
    }
    v12 = (struct s_1433c5400_39 *)sub_144dd79f0(v11->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct s_1433c5400_40 *)v12->f0x11e8_64;
        if (v13 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_6f8))->ctor_5();
            if (__builtin_expect(!!((uint8_t)sub_145156580(v13->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x2760_8, *(uint32_u *)&local_6f8[64], *(uint32_u *)&local_6f8[88]) != 0), 0)) {
                a1->f0xad8_32 = 0x3f800000;
            }
        }
    }
    return;
}

int32_t sub_1433c5620(struct s_1433c5620_0 *a1, void *a2, void *a3)
{
    struct s_1433c5620_32 *v1, *v30;
    uint128_t v2, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v54, v63;
    int32_t v3, v32, v45;
    uint64_t v4, v7, v46, v48, v51, v52, v55, v57, v60, v61;
    uint8_t v5, v8, v10, v33, v34, v44;
    struct s_141ff2550_0 *v6;
    struct s_1433c5620_33 *v9;
    bool v11;
    int32_t v47, v50, v56, v59;
    struct s_1433c5620_36 *v49;
    struct s_1433c5620_37 *v53;
    struct s_1433c5620_35 *v58;
    struct s_1433c5620_38 *v62;
    struct s_1433c5620_34 *v64;
    uint8_t local_218[44];
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];

    if (__builtin_expect(!!(((uint32_t)a1->f0xd2_16 & 0x1fc) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(0.15f > a1->f0xd8_f32), 0)) {
        return 0;
    }
    v1 = (struct s_1433c5620_32 *)a1->f0x10_64;
    sub_141083330(local_1e8, v1, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1e8)) & 7) == 0) {
        return 0;
    }
    *(uint32_u *)&local_1e8[8] = 0;
    v2 = *(uint128_t *)local_1e8;
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v3) == 0) {
        return 0;
    }
    v4 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 1;
        if (__builtin_expect(!!((*(uint8_t *)(v4 + 105) & 4) == 0 && (*(uint8_t *)(v4 + 245) & 4) == 0), 1)) {
            if ((*(uint8_t *)(v4 + 125) & 0x40) == 0) {
                v5 = (*(uint8_t *)(v4 + 265) & 0x40) >> 6;
            }
        }
    }
    v6 = (struct s_141ff2550_0 *)sub_144f3e9a0(v3, 0, 0xffffffff);
    if (v6 != NULL) {
        v7 = sub_14308ab90(v6);
        v5 = (uint8_t)v7 | v5;
    }
    v8 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7;
    v9 = (struct s_1433c5620_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = (v9->f0x3a_8 & 2) >> 1;
    }
    v11 = v8 != 7;
    if (v11 || v10 != 0 || (int32_t)(a1->f0xd0_32 << 7) <= 201326591) {
        if (v8 == 7) {
            sub_140e3cc50(a1, local_1b8);
            v12 = *(uint128_t *)local_1b8;
            if (v10 != 0) {
                v13 = a1->f0x52c_32;
                v14 = (uint128_t)as_u32(a1->f0x52c_f32 * 0.63661975f);
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
                v18 = v_sitof32x4(v17);
                v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
                v20 = v_fmul32x4(v19, v19);
                v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
                v22 = v17 & u128(0x100000001, 0x100000001);
                v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
                v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
                v26 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
                v27 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v28 = v_fmul32x4(v_shuffle32x4(v26, v26, 1, 0, 7, 7), 0x3f800000);
                v29 = v_fadd32x4(v27, v28);
                v12 = v_fadd32x4(v12, v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 6, 5), v_fsub32x4(v28, v27), 5, 1, -1, 3));
            }
        } else {
            *(uint128_t *)local_1b8 = *(uint128_t *)a3;
            v12 = *(uint128_t *)local_1b8;
        }
        v30 = (struct s_1433c5620_32 *)a1->f0x10_64;
        local_1d8 = *(uint128_t *)(((char *)((void *)v30)) + 112);
        sub_144dc3790(&local_1d8, &local_1c8);
        v31 = v_shuffle32x4(v_fsub32x4(v12, local_1c8), 0, 0, 1, 6, 3);
        if (!v11) {
            v32 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v31, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v31, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
            v33 = ~(uint8_t)v32;
            if ((v33 & 7) == 0) {
                v34 = 0;
                v5 = v5 | v34;
                goto L_b27;
            }
            v30 = (struct s_1433c5620_32 *)(((uint64_t)v32 & 0xffffffffffffff00) | v33);
        }
        v35 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmul32x4(v_fcmp_olt32x4(0, v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v31), v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v2));
        v44 = !(*(float_u *)&g_149dc5d18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))));
        v5 = v5 | v44;
    }
L_b27:
    if ((v5 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141698030(v1, 0, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1433c5fa0(a1) == 0) {
        v45 = a1->f0x68_32;
        if (v45 == 0 || a1->f0x20_64 == 0) {
            if (__builtin_expect(!!(v45 >= 2 && a1->f0x28_64 != 0), 1)) {
                if ((int32_t)v45 >= 1) {
                    v46 = (uint64_t)v45 + 1;
                    v47 = 0;
                    do {
                        v48 = *(uint64_u *)(((char *)((void *)a1)) + (v46 << 3) + 16);
                        if (v48 != 0) {
                            *(uint64_u *)(local_218 + ((int64_t)v47 << 3) + 96) = v48;
                            v47 = v47 + 1;
                        }
                        v46 = v46 - 1;
                    } while (v46 > 1);
                    if (v47 != 0) {
                        for (;;) {
                            v49 = ((struct class_1466cbc60 *)(*(ptr_u *)(local_218 + ((int64_t)v47 << 3) + 88)));
                            if ((v49->f0xd0_32 & 0x7ff) == 447) break;
                            v50 = v49->f0x68_32;
                            v47 = v47 - 1;
                            if (v50 < 1) goto continue_b69;
                            v51 = (int64_t)v50 + 1;
                            do {
                                v52 = *(uint64_u *)(((char *)((void *)v49)) + (v51 << 3) + 16);
                                if (v52 != 0) {
                                    *(uint64_u *)(local_218 + ((int64_t)v47 << 3) + 96) = v52;
                                    v47 = v47 + 1;
                                }
                                v51 = v51 - 1;
                            } while (v51 > 1);
                        continue_b69:
                            if (v47 == 0) goto L_b33;
                        }
                        v53 = (struct s_1433c5620_37 *)sub_1410da740(v49);
                        if (v53 != NULL) {
                            local_1ec = 0xbf800000;
                            *(uint32_u *)local_1b8 = 0xbf800000;
                            ((void (*)(FD_ANYARGS))sub_1410da6c0)(v49,   &v54);
                            if ((uint8_t)sub_1433c60d0(v54, v53->f0x40_64, local_1b8, &local_1ec) != 0) {
                                if (as_f32((uint32_t)v54) > *(float_u *)local_1b8) {
                                    if (as_f32(local_1ec) > as_f32((uint32_t)v54)) {
                                        *(uint8_t *)a2 = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((uint8_t)sub_1454167c0(a1->f0xd0_32, a1->f0x6a0_32, 0) == 0) {
            if ((int32_t)v45 >= 1) {
                v55 = (uint64_t)v45 + 1;
                v56 = 0;
                do {
                    v57 = *(uint64_u *)(((char *)((void *)a1)) + (v55 << 3) + 16);
                    if (v57 != 0) {
                        *(uint64_u *)(local_218 + ((int64_t)v56 << 3) + 96) = v57;
                        v56 = v56 + 1;
                    }
                    v55 = v55 - 1;
                } while (v55 > 1);
                if (v56 != 0) {
                    for (;;) {
                        v58 = ((struct class_1466cb1e0 *)(*(ptr_u *)(local_218 + ((int64_t)v56 << 3) + 88)));
                        if ((v58->f0xd0_32 & 0x7ff) == 1) break;
                        v59 = v58->f0x68_32;
                        v56 = v56 - 1;
                        if (v59 < 1) goto continue_b52;
                        v60 = (int64_t)v59 + 1;
                        do {
                            v61 = *(uint64_u *)(((char *)((void *)v58)) + (v60 << 3) + 16);
                            if (v61 != 0) {
                                *(uint64_u *)(local_218 + ((int64_t)v56 << 3) + 96) = v61;
                                v56 = v56 + 1;
                            }
                            v60 = v60 - 1;
                        } while (v60 > 1);
                    continue_b52:
                        if (v56 == 0) goto L_b33;
                    }
                    v62 = (struct s_1433c5620_38 *)v58->f0x4c0_64;
                    if (v62 != NULL) {
                        v63 = ((uint128_t (*)(FD_ANYARGS))sub_1452cb6a0)(v58, 255);
                        if ((uint8_t)sub_1433c60d0(v63, v62->f0x40_64, 0, 0) != 0) {
                            *(uint8_t *)a2 = 1;
                        }
                    }
                }
            }
        }
    } else {
        *(uint8_t *)a2 = 1;
    }
L_b33:
    v64 = (struct s_1433c5620_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v64 == NULL || *(uint8_t *)a2 != 0) {
        return 1;
    }
    return (uint32_t)((int8_t)v64->f0x3d_8 > -1);
}

void sub_1433c5cc0(struct s_1433c5cc0_0 *a1)
{
    struct s_1433c5cc0_32 *v1;
    uint64_t v2, v29;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    struct s_1433c5cc0_33 *v4;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[21];
    uint8_t local_160[32];
    uint8_t local_138[85];
    uint8_t local_e0[72];

    if ((int32_t)a1->f0xb18_32 > 40) {
        return;
    }
    v1 = (struct s_1433c5cc0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)(v2 + 0x2e20);
    local_198 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_198, &local_1a8);
    v4 = (struct s_1433c5cc0_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v4 == NULL || ((uint32_t)v4->f0x38_16 & 0x30a0) == 0) {
        v5 = a1->f0x52c_32;
        v6 = (uint128_t)as_u32(a1->f0x52c_f32 * 0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v20 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 7), 0x3f800000);
        v21 = v_fadd32x4(v19, v20);
        v22 = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 6, 5), v_fsub32x4(v20, v19), 5, 1, -1, 3);
        v3 = v_fadd32x4(v22, local_1a8);
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        v23 = *(uint128_t *)(((char *)(sub_145073c10())) + 400);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v23, v_fadd32x4(v27, v27));
        v3 = v_fadd32x4(v28, local_1a8);
    }
    sub_141134ca0(((struct s_141134ca0_0 *)(local_138)));
    local_188 = v3;
    *(uint64_u *)&local_e0[64] = 0x290000000d;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_178)), &local_188);
    v29 = *(uint64_u *)&local_178[13];
    *(uint128_t *)&local_138[64] = *(uint128_t *)local_178;
    *(uint64_u *)&local_138[77] = v29;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_e0)), ((struct s_1400028d0_0 *)(local_160)));
    *(uint64_u *)&local_e0[24] = *(uint64_u *)&local_160[24];
    sub_141187220(((struct s_140e5e5d0_1 *)(local_138)), v1->f0x9c_32);
    return;
}

int32_t sub_1433c5fa0(struct s_1433c5fa0_0 *a1)
{
    struct s_1433c5fa0_32 *v1, *v6;
    uint32_t v2, v5, v7;
    uint64_t v3, v4, v8, v9;
    uint8_t v10;

    v1 = (struct s_1433c5fa0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if ((a1->f0x599_8 & 1) == 0) {
        v2 = a1->f0xd0_32;
        if ((int32_t)(v2 << 7) <= 201326591) {
            v3 = sub_140e23980(v1, v2);
            v1 = (struct s_1433c5fa0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v3 == 0) {
                return (uint64_t)v1;
            }
        }
    }
    v4 = sub_14118c5e0(((struct s_140321750_0 *)(a1)));
    v1 = (struct s_1433c5fa0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v4 != 0) {
        return (uint64_t)v1;
    }
    v5 = a1->f0x6a0_32;
    if (((uint8_t)v5 & 0x12) != 0) {
        return (uint64_t)v1;
    }
    v6 = (struct s_1433c5fa0_32 *)a1->f0x10_64;
    v7 = a1->f0xd0_32;
    if ((uint8_t)sub_140e23980(v6, v7) == 0) {
        v8 = sub_1454167c0(v7, v5, 0);
        v9 = ((int8_t (*)(FD_ANYARGS))sub_1407f3aa0)(a1->f0x4c8_64, a1->f0x5b0_32, 0);
        v10 = v9;
        if (((uint8_t)v8 | (uint8_t)v9) != 1) {
            return 0;
        }
        if ((uint8_t)sub_144e238f0(v6->f0x9c_32) == 0) {
            return 0;
        }
        if ((uint8_t)v8 == 0) goto L_b14;
    } else {
        v10 = (uint8_t)sub_1407f3aa0(((struct s_14062f890_33 *)(a1->f0x4c8_64)), a1->f0x5b0_32);
        if ((uint8_t)sub_144e238f0(v6->f0x9c_32) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1433c61a0(v6) != 0) {
        return (uint64_t)v1;
    }
L_b14:
    if (v10 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14118c720(((struct s_140321750_0 *)(a1))) != 0), 0)) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

int8_t sub_1433c60d0(float a1, uint64_t a2, void *a3, void *a4)
{
    struct s_1433c60d0_32 *v1;
    int32_t v2, v3;
    uint8_t v4;
    int64_t v5, v6;
    uint64_t v7, v8, v9, v10;
    void *v11;
    uint8_t local_48[44];

    *(uint64_u *)local_48 = a2;
    *(uint64_u *)&local_48[8] = 0xffffffff;
    *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[32] = 0;
    *(float_u *)&local_48[36] = a1;
    *(uint32_u *)&local_48[40] = 0x550a14cf;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_48)));
    v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_48));
    v2 = *(uint32_u *)&local_48[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= *(int32_u *)&local_48[16]) & (v2 < v3)) == 0) {
        v4 = 0;
    } else {
        v5 = (int32_t)(v2 + *(uint32_u *)&local_48[12]);
        v6 = v5 / (uint32_t)v3;
        if ((int32_t)v6 != v6) __trap("de");
        v7 = (uint32_t)(v5 % (uint32_t)v3);
        v8 = v1->f0x20_64;
        v9 = v8 != 1 ? v8 + (uint64_t)v1 + 32 : 0;
        if (v9 == 0) {
            return 0;
        }
        v10 = v7 * 80;
        v11 = (void *)(v9 + v10);
        if (a3 != NULL) {
            *(uint32_u *)a3 = *(uint32_u *)(((char *)(v11)) + 72);
        }
        v4 = 1;
        if (__builtin_expect(!!(a4 != NULL), 0)) {
            *(uint32_u *)a4 = *(uint32_u *)(((char *)(v11)) + 76);
        }
    }
    return v4;
}

int32_t sub_1433c61a0(struct s_1433c61a0_0 *a1)
{
    struct s_144d9e2f0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(a1->f0x9c_32, 0xe684a03c);
        if (v1 != NULL) {
            return sub_1431a8950(v1);
        }
    }
    return 0;
}

void sub_1433c61e0(struct class_1463fc300 *a1, void *a2)
{
    struct s_1433c61e0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1433c61e0_33 *v4;
    struct s_1433c61e0_34 *v6;
    struct s_1433c61e0_35 *v7;

    v1 = (struct s_1433c61e0_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 != NULL) {
        if (((uint32_t)a1->f0x598_64 & 0x100) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa8d9022d)   != 0) {
                v2 = v1->f0x108_32;
                if (v2 != 0) {
                    v3 = v2;
                    *(uint32_u *)a2 = v3;
                    return;
                }
            }
        }
    }
    v4 = (struct s_1433c61e0_33 *)a1->f0x4c8_64;
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    v5 = a1->f0x5b0_32;
    if (v5 >= v4->f0x10_16) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    v6 = ((struct s_1433c61e0_34 *)(*(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 3))));
    if (v6 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    v7 = (struct s_1433c61e0_35 *)v6->f0x70_64;
    if (v7 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    if (v7->f0x50_8 != 1 || (a1->f0x599_8 & 1) != 0) {
        v3 = v7->f0x0_32;
    } else {
        v3 = 0;
    }
    *(uint32_u *)a2 = v3;
    return;
}

void sub_1433c6280(struct class_1463fc300 *a1, uint32_t a2)
{
    struct s_1433c6280_33 *v1;
    struct s_1433c6280_34 *v2;
    uint32_t v3, v8, v15, v16, v17, v18, v23, v25, v29, v30, v31, v33, v37, v40;
    void *v4, *v5, *v11, *v12, *v21, *v22, *v35, *v38, *v39, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58;
    uint64_t v6, v7, v13, v14, v20, v27, v28, v34, v41, v42;
    struct s_1433c6280_35 *v9;
    uint32_t v10;
    uint8_t v19;
    struct s_1433c6280_37 *v24;
    struct s_1433c6280_38 *v26;
    struct s_1433c6280_41 *v32;
    struct s_1433c6280_42 *v36;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[48];
    uint8_t local_100[16];
    uint8_t local_f0[67];
    uint8_t local_a8[104];

    v1 = (struct s_1433c6280_33 *)a1->f0x10_64;
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    if (v2 != NULL) {
        if (a2 == 0) {
            return;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (v3 == 0) goto L_b21;
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_1433c6280_35 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
                v7 = v7 + 4;
                if (v6 == v7) goto L_b20;
            }
        } else {
            v10 = v2->f0x14_32 - 1;
            if (v10 < 0) goto L_b21;
            v11 = (void *)v2->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_1433c6280_35 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a2) break;
                if (v17 > a2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) goto L_b20;
            }
        }
        if (v9 != NULL && v9->f0x19_8 == 1) {
            v18 = *(uint32_u *)(v9->f0x28_64 + 32);
            v19 = 0;
            goto L_b22;
        }
    }
L_b20:
    if (a2 == 0) {
        return;
    }
L_b21:
    if (sub_140081790(a2) == 0) {
        return;
    }
    v18 = a2;
    v19 = 1;
L_b22:
    v20 = ((uint64_t)(sub_1404dd470(v1->f0x9c_32)));
    if (v20 == 0) {
        return;
    }
    v21 = (void *)(v20 + 400);
    v22 = (void *)sub_142ee45f0(((struct s_140007210_32 *)(v21)), v18);
    if (v22 != NULL) {
        v23 = v1->f0x9c_32;
        if ((uint8_t)sub_145227370(v23) != 0) {
            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
            v25 = (uint32_t)(((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_140 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            *(ptr_u *)&local_140[8] = v22;
            *(ptr_u *)local_130 = local_140;
            *(ptr_u *)&local_130[8] = (void *)sub_1433c6a50;
            *(ptr_u *)&local_130[16] = (void *)sub_142254ff0;
            *(ptr_u *)&local_130[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_130)));
            return;
        }
        if (a1->f0xb6c_32 == 0x1ffff) {
            v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab56668));
            v27 = v26->f0x0_64;
            local_148 = v27;
            v28 = v26->f0x8_32;
            local_150 = v28;
            v29 = (uint32_t)(((uint64_t)a1 - v27) / v28) & 0x1ffff;
            v30 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v29 << 2));
            v31 = (v30 & 0xfffe0000) | v29;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145227370)(v23, __noarg)   == 0) {
                v32 = (struct s_1433c6280_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x2004b, 0, 1, 5);
                if (v32 == NULL) {
                    v33 = 0x1ffff;
                } else {
                    v34 = v32->f0x70_64;
                    v35 = (void *)(((uint64_t)v32 + 31) & 0xfffffffffffffff0);
                    if (v34 != 0) {
                        ((fn_t)v34)(v35);
                    }
                    if (v35 != NULL) {
                        *(ptr_u *)v35 = v22;
                        *(uint32_u *)(((char *)(v35)) + 8) = v31;
                        *(ptr_u *)(((char *)(v35)) + 16) = v1;
                    }
                    v32->f0x60_64 = (uint64_t)sub_1433c69d0;
                    v32->f0x68_64 = (uint64_t)sub_1422f3bd0;
                    v32->f0x70_64 = (uint64_t)sub_140004380;
                    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                    v37 = (uint32_t)(((uint64_t)v32 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                    v33 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                }
            } else if (v31 == 0x1ffff) {
                v33 = 0x1ffff;
            } else {
                v38 = (void *)local_148;
                if (((v38 == NULL) | ((~v30 & v26->f0x30_32) != 0)) != 0) {
                    v33 = 0x1ffff;
                } else {
                    sub_1433c6940(((struct s_1433c6940_0 *)(((char *)(v38)) + (uint32_t)local_150 * v29)), v22);
                    v33 = 0x1ffff;
                }
            }
            a1->f0xb6c_32 = v33;
            return;
        }
    }
    *(uint8_t *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 0;
    *(uint8_t *)&local_130[40] = 0;
    *(uint8_t *)&local_130[44] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_100)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f0)), 0);
    *(uint32_u *)&local_f0[52] = 0;
    *(v256_u *)&local_f0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f0[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_f0[64] = 0;
    }
    *(uint16_u *)&local_f0[65] = 0;
    if (v19 == 0) {
        *(uint32_u *)&local_f0[32] = v18;
    } else {
        *(uint32_u *)&local_f0[36] = v18;
    }
    *(uint64_u *)&local_f0[48] = 0xe5191663;
    *(uint64_u *)&local_130[40] = 0x100000001;
    *(uint128_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[96] = 0;
    sub_142ee4c60(((struct class_146396d00 *)(v21)), local_140, ((struct s_141819a70_1 *)(local_130)), ((struct s_14006be10_32 *)(local_a8)));
    if (*(uint32_u *)local_140 != *(uint32_u *)&g_14ab3cd80) {
        a1->f0xb70_8 = a1->f0xb70_8 | 2;
    }
    if (*(uint8_t *)local_130 != 1) {
        return;
    }
    v39 = *(ptr_u *)&local_130[24];
    v40 = *(uint32_u *)&local_130[16];
    if (v40 != 0) {
        v41 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 6);
        v42 = 0;
        do {
            v43 = ((char *)(v39)) + v42;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v43)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v43)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v43)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v43)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v43)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v43)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v43)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v43)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v43)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v43)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v43)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v43)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v43)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v43)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v43)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v42 = v42 + 80;
        } while (v41 != v42);
        v39 = *(ptr_u *)&local_130[24];
    }
    *(uint32_u *)&local_130[20] = 0;
    if (v39 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v39)));
    return;
}
