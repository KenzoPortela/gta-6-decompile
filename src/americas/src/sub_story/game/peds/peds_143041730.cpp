#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3a00.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_1405129b0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_140661330.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754e60.h"
#include "americas/src/sub_story/game/stats/stats_140754e70.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34da0.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be8da0.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2db90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bea90.h"
#include "americas/src/sub_story/game/peds/peds_141650f60.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7110.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/scene/scene_1418571c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf850.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c6c0.h"
#include "americas/src/sub_story/game/network/network_141b3e120.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"
#include "americas/src/sub_story/game/system/system_141b99b50.h"
#include "americas/src/sub_story/game/stats/stats_141ba5cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca7430.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25600.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/animation/animation_141d5d2d0.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/audio/audio_141fefcd0.h"
#include "americas/src/sub_story/game/audio/audio_141ff09b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1190.h"
#include "americas/src/sub_story/game/task/ai_14201b4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f9f0.h"
#include "americas/src/sub_story/game/network/network_1426f6700.h"
#include "americas/src/sub_story/game/renderer/renderer_142750900.h"
#include "americas/src/sub_story/game/renderer/renderer_142751110.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_142b45e90.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_142b4d110.h"
#include "americas/src/sub_story/game/peds/peds_142b4d210.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d630.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d760.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/physics/physics_14300d4e0.h"
#include "americas/src/sub_story/game/peds/peds_14302e280.h"
#include "americas/src/sub_story/game/peds/peds_14302ed40.h"
#include "americas/src/sub_story/game/peds/peds_14302f4e0.h"
#include "americas/src/sub_story/game/peds/peds_143030550.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/frontend/frontend_143032510.h"
#include "americas/src/sub_story/game/camera/camera_143060620.h"
#include "americas/src/sub_story/game/camera/camera_143060b40.h"
#include "americas/src/sub_story/game/streaming/streaming_143062880.h"
#include "americas/src/sub_story/game/streaming/streaming_1430651f0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/network/network_1433f38e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435499a0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/camera/camera_1438cef00.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/audio/audio_1440c9cf0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/task/ai_14530f0b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/animation/animation_145b25b10.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8570.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2150.h"

int32_t sub_143041730(struct class_1463ba0c0 *a1)
{
    struct s_143041730_32 *v1;
    uint64_t v2, v3, v18, v21;
    void *v4;
    uint32_t v5, v124, v127;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121;
    uint8_t v122, v125;
    struct s_143041730_33 *v123;
    struct s_143041730_34 *v126;
    uint32_t local_20c;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[32];
    uint8_t local_108[64];

    if ((a1->f0x9a8_8 & 0x10) == 0) {
        return 0;
    }
    v1 = (struct s_143041730_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1452c9e40(((struct s_1400016d0_33 *)(v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x150_64;
    v4 = (void *)sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8);
    if (((v4 == NULL) | (v3 == 0)) != 0) {
        return 0;
    }
    v5 = a1->f0x7f8_32;
    if (!((v5 >> 11) & 1)) {
        a1->f0x7f8_16 = v5 | 0x800;
        a1->f0x8b4_32 = *(uint32_u *)&g_14a955174 - *(uint32_u *)&g_14abbef50;
    }
    local_1f8 = 0;
    *(uint64_u *)local_208 = 0;
    *(uint64_u *)&local_208[8] = 0x3f80000000000000;
    if ((uint8_t)sub_141650f60(((void *)(v3)), v4, &local_1f8, local_208) == 0) {
        return 0;
    }
    v6 = *(uint128_t *)local_208;
    v7 = *(uint32_u *)&local_208[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = local_1f8;
    v10 = v_fadd32x4(v6, v6);
    v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v8), v14, v_fmul32x4(v11, v10));
    v16 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v8));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_1e8 = v_shuffle32x4(v15, v_shuffle32x4(v17, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v16, v_shuffle32x4(v15, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v17, v_shuffle32x4(v16, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1e8[48] = v9;
    v18 = *(uint128_t *)&a1->f0x8b0_32;
    v19 = a1->f0x8b0_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = sub_144dc06c0((uint32_t)(v18 >> 32));
    if (__builtin_expect(!!(as_f32((uint32_t)v18) > 0.0f), 1)) {
        v22 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)v21 * 0.001f);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_ugt32x4(v23, v20)) == 0), 1)) {
            v24 = rcpps(v20);
            v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v23), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(v256_u *)local_168 = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_168 = 0x3f800000;
            *(uint32_u *)&local_168[20] = 0x3f800000;
            *(uint32_u *)&local_168[40] = 0x3f800000;
            sub_142b4d630(((struct s_140066da0_32 *)(local_168)), v1->f0x9c_32);
            v26 = *(uint128_t *)local_168;
            v27 = *(uint128_t *)&local_168[16];
            v28 = (uint32_t)v17;
            v29 = *(uint128_t *)&local_168[32];
            v30 = (uint32_t)v15;
            v31 = v_fmuladd32x4(v29, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            v32 = (uint32_t)v16;
            v33 = v_fmuladd32x4(v29, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            v34 = v_fmuladd32x4(v29, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
            v35 = (uint32_t)v9;
            v36 = v_shuffle32x4(v_shuffle32x4(v31, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
            v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
            v38 = v_fmuladd32x4(v29, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_168[48])));
            v39 = v_shuffle32x4(v34, v_shuffle32x4(v31, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
            v41 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
            v42 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v40), v41, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = rsqrtps(v42);
            v44 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
            v45 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
            v46 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v31, 2, 0, 5, 4);
            v47 = (uint32_t)v31;
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = v_fadd32x4(v37, v46);
            v50 = v_fsub32x4(v46, v37);
            v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v52 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
            v53 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
            v54 = (uint32_t)v51;
            v55 = (uint32_t)v_fcmp_olt32x4(0, v41);
            v56 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v42, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v45) & v_fcmp_olt32x4(v44, v45), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v42, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v44), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v42, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v42, 4, 1, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0)))));
            sub_143042220(a1, local_1a8, ((void *)(v2)));
            v57 = *(uint128_t *)local_1a8;
            v58 = *(uint128_t *)&local_1a8[16];
            v59 = *(uint128_t *)&local_1a8[32];
            v60 = *(uint32_u *)&local_1a8[40];
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
            v64 = v_fadd32x4(v63, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
            v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = (uint32_t)v_fcmp_olt32x4(0, v64);
            v67 = rsqrtps(v65);
            v68 = v_shuffle32x4(v_shuffle32x4(v58, v59, 4, 5, 2, 3), v57, 2, 0, 5, 4);
            v69 = v_shuffle32x4(v_shuffle32x4(v57, v58, 4, 5, 2, 3), v59, 0, 5, 2, 3);
            v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 4);
            v71 = v_fadd32x4(v68, v70);
            v72 = v_fsub32x4(v68, v70);
            v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v74 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
            v75 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
            v76 = (uint32_t)v73;
            v77 = *(uint32_u *)local_1a8;
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = *(uint32_u *)&local_1a8[20];
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v72, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v78, v61) & v_fcmp_olt32x4(v80, v61), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v78, v80), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v75, v75, 1, 2), v65, 0, 5, 2, 3), v_shuffle32x4(v73, v73, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
            v82 = v_fmul32x4(v56, v81);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = rcpps(v84);
            v86 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
            v87 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v84), v84, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v88 = rsqrtps(v87);
            v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87);
            v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v89);
            v91 = rcpps(v90);
            v92 = v89 ^ u128(0x8000000080000000, 0x8000000080000000);
            v93 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v94 = v_select32x4(v93, v_fmuladd32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000)), v91, v_fneg32x4(v91)), v90);
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmul32x4(v95, v95);
            v97 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v93 & ((v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v94)));
            v98 = *(uint128_t *)&local_1a8[48];
            v99 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25), v25, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v84, v86), v_select32x4(v_fcmp_olt32x4(v92, v89), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v84, v86), v_fadd32x4(v97, v_select32x4(v_fcmp_olt32x4(v89, v92), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v97)));
            v100 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v99));
            v101 = v_fmuladd32x4(v100, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v99);
            v102 = v_fmul32x4(v101, v101);
            v103 = v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v104 = rcpps(v89);
            v105 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v100) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v103, v101), v_fmuladd32x4(v_fneg32x4(v101), v103, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104));
            v106 = (uint32_t)v105;
            v107 = v_fmuladd32x4(v56, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v81));
            v108 = v_fmul32x4(v107, v107);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = rsqrtps(v110);
            v112 = v_select32x4(v_fcmp_oeq32x4(v89, v92), v81, v_fmul32x4(v107, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111)));
            v113 = v_fadd32x4(v112, v112);
            v114 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
            v115 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
            v116 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
            v117 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
            v118 = v_fmuladd32x4(v116, v113, v_fmul32x4(v117, v114));
            v119 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
            v120 = v_fmuladd32x4(v_fneg32x4(v114), v119, v_fmul32x4(v115, v113));
            v121 = v_fmuladd32x4(v_fneg32x4(v119), v116, v_fneg32x4(v_fmuladd32x4(v115, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_108 = v_shuffle32x4(v120, v_shuffle32x4(v121, v118, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[16] = v_shuffle32x4(v118, v_shuffle32x4(v120, v121, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[32] = v_shuffle32x4(v121, v_shuffle32x4(v118, v120, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[48] = v_fmuladd32x4(v25, v_fsub32x4(v38, v98), v98);
            sub_142b4d760(v1, ((struct s_140103c40_33 *)(local_108)));
            v122 = v1->f0x30_8;
            v123 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v122 << 3))));
            v124 = (uint32_t)(((uint64_t)v1 - v123->f0x0_64) / v123->f0x8_32) & 0x1ffff;
            local_20c = (((uint32_t)v122 & 0x1f) << 17) | v124 | ((*(uint32_u *)(v123->f0x28_64 + ((uint64_t)v124 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_128 = &local_20c;
            *(ptr_u *)&local_128[8] = (void *)sub_143042370;
            *(ptr_u *)&local_128[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_128)));
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    sub_142b4d210(v1, ((struct s_140118050_0 *)(local_1e8)));
    v125 = v1->f0x30_8;
    v126 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v125 << 3))));
    v127 = (uint32_t)(((uint64_t)v1 - v126->f0x0_64) / v126->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_1a8 = (((uint32_t)v125 & 0x1f) << 17) | v127 | ((*(uint32_u *)(v126->f0x28_64 + ((uint64_t)v127 << 2)) << 5) & 0xffc00000);
    *(ptr_u *)local_168 = local_1a8;
    *(ptr_u *)&local_168[8] = (void *)sub_143042370;
    *(ptr_u *)&local_168[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_168[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_168)));
    sub_1416757c0(((struct s_1408fe640_0 *)(a1)));
    return 0;
}

void sub_1430420e0(struct s_1430420e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    struct s_1430420e0_33 *v3;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)a3 << 32;
    if ((uint8_t)sub_1451a3890(v1) == 0) {
        v3 = (struct s_1430420e0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), 33, 0, 1, 5);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x70_64;
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(uint64_u *)v5 = v2 | a2;
            *(ptr_u *)(((char *)(v5)) + 8) = a1;
        }
        v3->f0x60_64 = (uint64_t)sub_1430421c0;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v6 = ((uint64_t)(((char *)(sub_1450da490(v1))) + 2148));
        *(uint32_u *)v6 = (*(uint32_u *)v6 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    }
    return;
}

void *sub_1430421c0(struct s_1430421c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)v1 + ((uint64_t)(v2 >> 5) << 2) + 2148;
        *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << (v2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & -(uint32_t)a1->f0x4_8);
    }
    return v1;
}

void sub_143042220(struct s_143042220_0 *a1, void *a2, void *a3)
{
    v256_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(v256_u *)&a1->f0x830_32;
    v2 = ((char *)(a2)) + 32;
    *(v256_u *)v2 = *(v256_u *)&a1->f0x850_32;
    *(v256_u *)a2 = v1;
    if (a3 != NULL) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 2160);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 2176);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 2192);
        local_68 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v6 = a1->f0x830_32;
        v7 = a1->f0x834_32;
        v8 = a1->f0x838_32;
        v9 = a1->f0x848_32;
        v10 = a1->f0x858_32;
        v11 = a1->f0x868_32;
        v12 = a1->f0x840_32;
        v13 = a1->f0x844_32;
        v14 = a1->f0x850_32;
        v15 = a1->f0x854_32;
        v16 = a1->f0x860_32;
        v17 = v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), local_58);
        v18 = a1->f0x864_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
        *(uint128_t *)v2 = v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17));
    }
    return;
}

uint64_t sub_143042370(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143042370_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return sub_144f1b5f0(((struct class_1462e6510 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0);
            }
        }
    }
    return v2;
}

void sub_1430423e0(struct class_1463ba0c0 *a1, uint32_t a2)
{
    if (a1->f0x240_32 != a2) {
        a1->f0x240_32 = a2;
    }
    return;
}

void sub_1430423f0(struct s_144ef3fe0_0 *a1, struct s_1430423f0_1 *a2, struct s_1430423f0_2 *a3, struct s_1430423f0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v9;
    struct class_1462b03e0 *v3;
    struct s_141314580_1 *v4;
    uint32_t v5, v8;
    struct s_14120a4f0_1 *v6;
    struct s_1430423f0_35 *v7;
    struct s_1440d2b10_0 *v10;
    uint8_t local_170[4];
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[89];

    v1 = a6;
    if (((uint64_t)(sub_144de6230(a2->f0x9c_32))) != (uint64_t)a3) {
        if (a3->f0x30_8 != 3) {
            v2 = 0;
        } else {
            v2 = sub_144ed25d0(a3->f0x9c_32);
        }
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_140))->ctor(a2, a1, a3, (uint8_t)v2, 0);
        v3->vt->vf1(v3, local_140, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_140))->dtor();
    }
    sub_141dfbe60(((struct class_1462e6510 *)(a2)), 4, 4, 0, 0);
    if (v1 == 0) {
        v4 = (struct s_141314580_1 *)a4->f0x150_64;
        v5 = a5;
        v6 = (struct s_14120a4f0_1 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, v4, a3);
        v7 = (struct s_1430423f0_35 *)sub_141314e60(a3, a2, v4, v6, v5, ((uint64_t)(local_170)), 0);
        if (v7 == NULL) {
            return;
        }
        local_168 = 0;
        local_158 = u128(0x3f80000000000000, 0x0);
        sub_141650f60(v4, v7, &local_168, &local_158);
        v8 = (uint32_t)sub_1418cf850(a2->f0x30_8, a3, ((struct s_1411886e0_37 *)(v7)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_143030550(a3, a2, a1, &local_168, ((uint64_t)(&local_158)), v7->f0x0_32, v8, 3, 0xffffffff);
        *(uint32_u *)&local_140[40] = 0;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_140[48] = 0;
        *(ptr_u *)local_140 = (void *)&g_1462f9ce8;
        *(uint32_u *)&local_140[64] = 0;
        *(uint128_u *)&local_140[72] = 0;
        *(uint8_t *)&local_140[88] = 255;
        sub_14120a4f0(((struct s_14038f2e0_39 *)(local_140)), v6, v7);
        sub_1418571c0(a4, *(uint32_u *)&local_140[64], *(uint8_t *)&local_140[88]);
        if ((int8_t)v7->f0xb5_8 <= -1) {
            sub_141fec1c0(a2, 0, 31, __noarg);
            v9 = a4->f0x7f0_64;
            if (!((v9 >> 43) & 1)) {
                a4->f0x7f0_64 = v9 | 0x80000000000;
            }
        }
    } else {
        v10 = (struct s_1440d2b10_0 *)sub_140548400(a3->f0x9c_32);
        if (v10 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 36, 1, 1, 1, 1, 5);
            v10 = (struct s_1440d2b10_0 *)sub_140548400(a3->f0x9c_32);
            if (v10 == NULL) {
                return;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_16c = 2;
        sub_1440d4200(v10, a2, &local_16c);
    }
    return;
}

int32_t sub_143042700(struct s_143042700_0 *a1, uint64_t a2, struct s_1406e2d90_0 *a3)
{
    uint32_t v1, v4, v5, v6, v15;
    uint64_t v2, v8, v10, v11, v12, v13, v16, v20;
    struct s_143042700_33 *v3;
    void *v7, *v17, *v18, *v19;
    struct s_143042700_34 *v9;
    bool v14;
    uint32_t local_24;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v6 = ((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4);
    v7 = (void *)(v6 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
    if (__builtin_expect(!!(a3 == NULL || v7 == NULL), 0)) {
        return (uint64_t)v6;
    }
    sub_1406e2d90(a3, 0);
    v8 = sub_14509ce30(a3, 1, 0, 0);
    if (a1->f0x0_64 == 0) {
        return v8;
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
            ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v18))->ctor(((void *)(a1->f0x0_64)));
            local_24 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_24 = 0;
            }
            sub_141675010(((struct s_1408fe640_0 *)(v18)), ((struct s_1400016d0_33 *)(v7)), a1->f0xc_32, 0, 0, 0, 0, ((uint64_t)(&local_24)), 1, 0);
            v19 = ((char *)(v18)) + 2472;
            v20 = *(uint64_u *)v19;
            if (!((v20 >> 27) & 1)) {
                *(uint64_u *)v19 = v20 | 0x8000000;
            }
            sub_143042900(((struct class_1463ba0c0 *)(v18)));
            return sub_141a88f90(a3, ((struct s_1400016d0_33 *)(v18)));
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_143042900(struct class_1463ba0c0 *a1)
{
    uint64_t v1;
    struct s_1416753d0_0 *v2;

    v1 = a1->f0x9a8_64;
    if (!((v1 >> 28) & 1)) {
        a1->f0x9a8_64 = v1 | 0x10000000;
    }
    v2 = (struct s_1416753d0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1416753d0(v2, 1); return;
    }
    return;
}

struct class_1463bf710 *sub_143042930(struct s_14598fe20_1 *a1, void *a2, void *a3)
{
    struct s_143042930_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v12;
    struct class_1463bf710 *v10;
    uint128_t v11;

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
            v10 = ((struct class_1463bf710 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463bf710 *)(v10))->ctor(a1, 0x100001, 0);
            v11 = *(uint128_t *)a3;
            v12 = ((char *)((void *)v10)) + 976;
            *(uint128_t *)v12 = v_shuffle32x4(v11, *(uint128_u *)v12, 4, 5, 6, 3);
            *(uint128_t *)v12 = v_shuffle32x4(v11, *(uint128_u *)a2, 4, 5, 6, 3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *sub_143042a00(struct s_143042a00_0 *a1)
{
    struct s_143042a00_32 *v1;
    void *v2;

    if ((a1->f0xed_8 & 1) != 0 && a1->f0x30_8 == 3) {
        v1 = (struct s_143042a00_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 7);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return ((void *)(sub_140b07760(a1)));
}

uint64_t sub_143042a50(uint8_t a1, uint32_t a2)
{
    struct s_143042a50_32 *v1;

    if (a1 == 3) {
        v1 = (struct s_143042a50_32 *)sub_144da10f0(a2);
        if (v1 != NULL) {
            return sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 7);
        }
    }
    return 0;
}

int8_t sub_143042a90(uint32_t a1, uint64_t a2)
{
    struct s_143042a90_32 *v1;
    struct s_143042a90_33 *v2;
    uint64_t v3;

    v1 = (struct s_143042a90_32 *)sub_14038fb50(a1);
    v2 = (struct s_143042a90_33 *)sub_1408fe800(v1->f0x40_32, v1->f0x58_8);
    if (v2 != NULL) {
        v3 = ~v2->f0xb0_64 & a2;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143042ad0(uint32_t a1, uint64_t a2)
{
    struct s_143042ad0_32 *v1;
    struct s_143042ad0_33 *v2;

    v1 = (struct s_143042ad0_32 *)sub_14038fb50(a1);
    v2 = (struct s_143042ad0_33 *)sub_1408fe800(v1->f0x40_32, v1->f0x58_8);
    if (v2 != NULL) {
        if ((v2->f0xb0_64 & a2) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143042b10(struct s_14522cfc0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2, v6;
    struct s_143042b10_32 *v5;
    struct s_143042b10_33 *v7;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = sub_14522cfb0(a1, local_58, 6);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == 0) {
        return v2;
    }
    v3 = *(uint64_u *)a2;
    v4 = 0;
    do {
        v5 = ((struct s_140001440_32 *)(*(ptr_u *)(local_78 + (v4 << 3) + 32)));
        if (v5 == NULL) goto continue_143042b73;
        v6 = v5->f0x9c_32;
        v7 = (struct s_143042b10_33 *)sub_14038fb50(v6);
        if (sub_1408fe800(v7->f0x40_32, v7->f0x58_8) == 0) goto continue_143042b73;
        if ((uint8_t)sub_143042a90(v6, v3) == 0) {
            return 0;
        }
    continue_143042b73:
        v4 = v4 + 1;
    } while ((uint32_t)v1 != v4);
    return v2;
}

int32_t sub_143042b90(struct s_14522cfc0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_143042b90_32 *v5;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = (uint32_t)sub_14522cfb0(a1, local_58, 6);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)a2;
        v4 = 1;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = ((struct s_140001440_32 *)(*(ptr_u *)(local_78 + (v4 << 3) + 24)));
            if (v5 != NULL) {
                if ((uint8_t)sub_143042a90(v5->f0x9c_32, v3) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
            if (v4 != v1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143042c10(struct s_14522cfc0_0 *a1)
{
    uint64_t local_10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_10 = 0x20000000000008;
    return sub_1409f4d30(a1, &local_10);
}

int32_t sub_143042c60(struct s_143042c60_0 *a1)
{
    uint64_t rdi;
    struct s_143042c60_34 *v1;
    uint8_t v2;
    struct s_142b4c7b0_0 *v3;
    uint64_t local_20;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_20 = 0x1000000000;
    if (__builtin_expect(!!((uint8_t)sub_143042b10(a1, &local_20) == 0), 0)) {
        rdi = 0;
        return rdi;
    }
    v1 = (struct s_143042c60_34 *)sub_144f3a1d0(a1->f0x9c_32);
    if (!(v1 == NULL)) {
        v2 = v1->f0x1894_8;
        if (__builtin_expect(!!((uint8_t)sub_141241980(a1) != 0), 0)) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v2 != 0), 1)) {
                return rdi;
            }
        }
    } else {
        sub_141241980(a1);
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_1492de73e != 1) {
        return rdi;
    }
    if ((uint8_t)sub_144f3e8f0() == 0) {
        return rdi;
    }
    v3 = (struct s_142b4c7b0_0 *)sub_140d2e5c0(a1->f0x30_8, a1->f0x9c_32);
    if (v3 == NULL) {
        return rdi;
    }
    if ((int32_t)sub_142b4c7b0(v3, *(uint8_t *)&g_1492de73d) < 0) {
        return rdi;
    }
    rdi = 0;
    return rdi;
}

int32_t sub_143042d30(struct s_14522cfc0_0 *a1)
{
    uint64_t local_10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_10 = 512;
    return sub_143042b10(a1, &local_10);
}

void sub_143042d80(struct s_143042d80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v3, v6, v7, v11, v14, v15, v19, v22, v23, v28, v29, v30, v32, v37, v39, v40, v41, v45,
        v47, v48, v52, v53, v55, v62, v64, v65, v66, v67;
    struct s_143042d80_32 *v2;
    uint64_t v4, v12, v20, v31, v33, v35, v50, v69, v70;
    struct s_143042d80_34 *v5;
    void *v8, *v9, *v16, *v24, *v54;
    bool v10;
    struct s_143042d80_44 *v13;
    uint8_t v17, v44, v49, v60;
    struct s_143042d80_36 *v18;
    struct s_143042d80_38 *v21;
    struct s_143042d80_39 *v25;
    struct s_143042d80_40 *v26;
    struct s_143042d80_41 *v27;
    struct s_143042d80_42 *v34;
    struct s_143042d80_43 *v36;
    struct s_14114fdc0_0 *v38;
    struct s_143042d80_45 *v42, *v43;
    struct s_143042d80_46 *v46;
    struct s_143042d80_49 *v51;
    struct s_143042d80_50 *v56;
    struct s_143042d80_51 *v57;
    struct s_14182f350_0 *v58;
    struct s_141a8c6c0_0 *v59;
    struct s_143042d80_47 *v61;
    struct s_143042d80_48 *v63;
    struct s_143042d80_52 *v68;
    uint32_t local_94;
    uint8_t local_90[4];
    uint8_t local_8c[12];
    uint8_t local_78[8];

    if (a4 == 6) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143042d80_32 *)sub_144f3f020(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), a3))) + 8);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    v10 = a4 != 3;
    if (!v10) {
        v11 = *(uint32_u *)(a5 + 12);
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = v13->f0x30_32;
                v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (__builtin_expect(!!((uint64_t)v9 == ((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0)), 0)) {
                    return;
                }
            }
        }
    }
    v16 = ((char *)(v9)) + 48;
    v17 = *(uint8_t *)v16;
    if (v17 == 4) {
        v18 = (struct s_143042d80_36 *)sub_141f7d270(v1, v9, 0);
        if (a4 == 0 && v18 != NULL) {
            if ((uint8_t)sub_14308bdf0(v18->f0xd0_32, v18->f0x518_64) != 0) {
                v19 = *(uint32_u *)(a5 + 12);
                v20 = (uint64_t)v19 & 0x1ffff;
                if (v20 == 0x1ffff) {
                    return;
                }
                v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 == NULL) {
                    return;
                }
                v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                if (((v22 >> 17) & 0x3ff) != v19 >> 22) {
                    return;
                }
                v23 = v21->f0x30_32;
                if ((v22 & v23) != v23 || v21->f0x0_64 == 0) {
                    return;
                }
            }
        }
    }
    v24 = ((char *)(v9)) + 156;
    v25 = (struct s_143042d80_39 *)sub_1450da490(*(uint32_u *)v24);
    if (__builtin_expect(!!(v25 == NULL), 0)) {
        return;
    }
    v26 = (struct s_143042d80_40 *)sub_1413129c0(a1, 0);
    if (v26 != NULL && (v26->f0x8_8 & 1) == 0) {
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v28 = ((uint64_t)v9 - v27->f0x0_64) / v27->f0x8_32;
        v29 = v26->f0x1c_32;
        if (v29 != 0) {
            v30 = v28 & 0x1ffff;
            v31 = (uint64_t)v29 << 2;
            v32 = (((uint32_t)v17 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
            v33 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)v26)) + v33 + 32) == v32) {
                    return;
                }
                v33 = v33 + 4;
            } while (v31 != v33);
        }
    }
    if (((uint32_t)v25->f0x14_16 & 0x1004) != 0) {
        return;
    }
    *(uint64_u *)local_78 = 6;
    v34 = (struct s_143042d80_42 *)sub_14546d520(((struct s_1400016d0_33 *)(v9)));
    v35 = ((uint64_t)(sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), v9, ((struct s_140754e20_0 *)(v34)), a1)));
    sub_14302f4e0(local_78, a1, ((struct s_1400016d0_33 *)(v9)), v34, v35, 0, ((uint64_t)(local_90)), 32);
    v36 = (struct s_143042d80_43 *)a5;
    if ((v36->f0x8_8 & 8) == 0 && *(uint32_u *)&local_78[4] != 0) {
        if (!v10) {
            v37 = a1->f0x9c_32;
            v38 = (struct s_14114fdc0_0 *)sub_144f3e9a0(v37, 0, 0xffffffff);
            if (v38 == NULL) {
                v39 = v37;
            } else {
                if ((uint8_t)sub_14114fdc0(v38) != 0) {
                    v36 = (struct s_143042d80_43 *)a5;
                    goto L_b43;
                }
                v39 = a1->f0x9c_32;
            }
            if (__builtin_expect(!!(sub_144e58940(v39) != 0), 0)) {
                v36 = (struct s_143042d80_43 *)a5;
            } else {
                sub_14300d4e0(local_8c, a3);
                v40 = *(uint32_u *)local_8c;
                if ((uint8_t)sub_141347610(v40) == 0) {
                    v41 = v40;
                } else {
                    sub_14149f8e0(&local_94, v40);
                    v41 = local_94;
                }
                if ((uint8_t)sub_141b3e120(a1, ((struct s_1400016d0_33 *)(v9)), v41) == 0) {
                    v36 = (struct s_143042d80_43 *)a5;
                } else {
                    v36 = (struct s_143042d80_43 *)a5;
                    if ((uint8_t)sub_143043530(a1, ((struct s_1400016d0_33 *)(v9)), v41, 0, v36->f0x4_32 == 0, 0) != 0) {
                        return;
                    }
                }
            }
        }
    L_b43:
        if ((uint8_t)sub_143030db0(a1, ((struct s_1400016d0_33 *)(v9)), 0, 1) != 0) {
            return;
        }
    }
    v42 = (struct s_143042d80_45 *)sub_144dd7540(a1->f0x9c_32);
    if (v42 != NULL && (v42->f0x10_8 & 0x20) != 0 && v42->f0x898_64 != 0) {
        v43 = (struct s_143042d80_45 *)sub_1450da490(*(uint32_u *)v24);
        if (v43 != NULL) {
            if ((uint8_t)sub_1440c9cf0(((struct s_1440c9cf0_0 *)(v43)), a4 == 3) != 0) {
                return;
            }
        }
    }
    v44 = (uint8_t)((v36->f0x8_32 & 0x10) >> 4) & (*(uint8_t *)v16 == 3);
    if ((v44 & (a2 != a3)) != 0) {
        return;
    }
    if ((uint32_t)sub_1401e85d0(((struct s_1400016d0_33 *)(v9))) != 0) {
        v45 = 64;
        v46 = (struct s_143042d80_46 *)a5;
        v44 = v44 | ((v46->f0x8_32 & v45) != 0);
    } else if (*(uint8_t *)v16 != 4) {
        v46 = (struct s_143042d80_46 *)a5;
    } else {
        v47 = 32;
        v46 = (struct s_143042d80_46 *)a5;
        v44 = v44 | ((v46->f0x8_32 & v47) != 0);
    }
    if (v44 == 0) {
        v48 = v46->f0xc_32;
        v49 = 1;
        v50 = (uint64_t)v48 & 0x1ffff;
        if (__builtin_expect(!!(v50 != 0x1ffff), 0)) {
            v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
            if (v51 != NULL) {
                v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                if (((v52 >> 17) & 0x3ff) == v48 >> 22) {
                    v53 = v51->f0x30_32;
                    if ((v52 & v53) == v53) {
                        v54 = (void *)v51->f0x0_64;
                        if (v54 != NULL) {
                            v55 = *(uint32_u *)(((char *)(v54)) + (uint32_t)v50 * v51->f0x8_32 + 156);
                            if ((uint8_t)sub_144f9a620(v55) != 0) {
                                v56 = (struct s_143042d80_50 *)sub_144eaa5c0(v55);
                                if (v56 == NULL) {
                                    v46 = (struct s_143042d80_46 *)a5;
                                } else {
                                    v57 = (struct s_143042d80_51 *)v56->f0x1f08_64;
                                    if (v57 == NULL) {
                                        v46 = (struct s_143042d80_46 *)a5;
                                    } else {
                                        v58 = (struct s_14182f350_0 *)v57->f0x28_64;
                                        v46 = (struct s_143042d80_46 *)a5;
                                        if (v58 != NULL) {
                                            v49 = (uint8_t)sub_14182f350(v58, a1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v34 != NULL && v49 != 0 && (v34->f0xc7_8 & 1) != 0) {
            if ((uint8_t)sub_143030db0(a1, ((struct s_1400016d0_33 *)(v9)), 0, 1) != 0) {
                return;
            }
        }
        if ((uint8_t)sub_144eacc20(a1->f0x9c_32) == 0) {
            return;
        }
        if ((uint8_t)sub_14302edd0(a1, ((struct s_1400016d0_33 *)(v9)), (uint8_t)(((v46->f0x4_32 == 1) << 1) + 1), 0) == 0) {
            return;
        }
        if (v46->f0x4_32 != 0) {
            v59 = (struct s_141a8c6c0_0 *)sub_1450da490(a1->f0x9c_32);
            if (__builtin_expect(!!(v59 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v59 = (struct s_141a8c6c0_0 *)sub_1450da490(a1->f0x9c_32);
                if (v59 == NULL) goto L_b81;
            }
            *(uint64_u *)local_8c = 0x100000003;
            v60 = *(uint8_t *)v16;
            v61 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v60 << 3))));
            v62 = (uint32_t)(((uint64_t)v9 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_8c[8] = (((uint32_t)v60 & 0x1f) << 17) | v62 | ((*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) << 5) & 0xffc00000);
            v63 = (struct s_143042d80_48 *)((void * (*)(FD_ANYARGS))sub_141a8c6c0)(v59, 0, local_8c, __noarg);
            if (v63 != NULL) {
                v64 = v63->f0x78_32;
                v65 = (v64 & 0x100000) | a4;
                v66 = ((uint32_t)(v65 == 0) << 20) | v64;
                v67 = v66 | 4;
                if ((((uint8_t)v64 >> 2) & (v65 != 0)) == 0) {
                    v63->f0x78_32 = v67;
                }
                if (v46->f0x4_32 != 1 || (v64 & 0x10) != 0) {
                    return;
                }
                v63->f0x78_32 = v66 | 0x14;
                return;
            }
        }
    L_b81:
        sub_141318fa0(a1, ((struct s_1400016d0_33 *)(v9)), 0, 0, 0, 0);
        v68 = (struct s_143042d80_52 *)sub_141564050(((struct s_1400016d0_33 *)(v9)));
        if (v68 != NULL) {
            v69 = v68->f0x7f0_64;
            if (!((v69 >> 12) & 1)) {
                v68->f0x7f0_64 = v69 | 0x1000;
            }
        }
    } else {
        v70 = sub_143043630(a4);
        sub_141bd34a0(((struct s_141bd34a0_0 *)(v25)), 1, (uint32_t)v70);
    }
    return;
}

int32_t sub_143043530(struct s_143043530_0 *a1, struct s_143043530_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v7;
    uint8_t v3;
    struct s_143043530_32 *v4;
    struct s_140ceba60_0 *v5;
    struct s_1417b7110_0 *v6;
    uint8_t local_2a;
    uint8_t local_29;

    if (a2 == NULL) {
        return 0;
    }
    if (a1 == NULL || (a2->f0xec_32 & 0x100) == 0) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a5;
    v2 = ((uint64_t)(sub_143043640(a1, a2, a3, a4, ((uint64_t)(&local_29)), ((uint64_t)(&local_2a)), 0, v1)));
    v3 = local_29;
    if (((v3 > -1) & (v2 != 0)) != 1) {
        return 0;
    }
    v4 = (struct s_143043530_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_140ceba60_0 *)sub_144eb7510(((struct class_146628a10 *)(v4->f0x668_64)), 298);
        if (v5 != NULL) {
            v6 = (struct s_1417b7110_0 *)sub_142b45e90(v5, a2);
            if (v6 != NULL) {
                v7 = sub_1417b7110(v6, *(uint32_u *)v2, (uint8_t)v3, (local_2a | v1) & 1, v1, 0, a6);
                return v7;
            }
        }
    }
    return 0;
}

uint64_t sub_143043630(uint32_t a1)
{
    return ((uint64_t)(a1 == 0) << 2) + 1;
}

void *sub_143043640(struct s_143043640_0 *a1, struct s_143043640_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    void *v1, *v18, *v24, *v34, *v42;
    uint32_t v2, v4, v5, v6, v16, v17, v23, v26, v29, v31, v33, v38, v40, v44, v46, v47, v49, v51, v53,
        v54, v56;
    struct s_1452fbe00_1 *v3;
    bool v7, v8;
    struct s_143043640_32 *v9;
    struct s_140cebb50_0 *v10;
    struct s_143043640_33 *v11;
    struct s_143043640_34 *v12;
    int16_t v13, v35;
    uint8_t v14, v15;
    int8_t v19, v30, v41, v50, v57;
    uint64_t v20, v21, v25, v36;
    struct s_143043640_38 *v22;
    struct s_143043640_40 *v27;
    struct s_143043640_41 *v28;
    struct s_143043640_35 *v32;
    struct s_143043640_36 *v37;
    struct s_143043640_37 *v39;
    struct s_143043640_42 *v43;
    struct s_143043640_43 *v45;
    struct s_143043640_44 *v48;
    struct s_143043640_45 *v52;
    struct s_143043640_46 *v55;
    uint32_t local_12c;
    uint8_t local_125;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[89];
    uint8_t local_a8[80];

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    if (a2 == NULL) {
        return NULL;
    }
    if (a1 == NULL) {
        return NULL;
    }
    if ((a2->f0xec_32 & 0x100) == 0) {
        return NULL;
    }
    if (a1->f0x30_8 != 3) {
        return NULL;
    }
    v2 = a1->f0x9c_32;
    local_12c = a3;
    local_124 = a4;
    v3 = (struct s_1452fbe00_1 *)sub_144f3f020(v2);
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0;
    } else {
        sub_1406f8b80(v3, local_108, a2);
        v4 = a1->f0x9c_32;
        v5 = *(uint32_u *)local_108;
    }
    v6 = local_12c;
    v7 = v6 != 0;
    v8 = v5 != v6;
    v9 = (struct s_143043640_32 *)sub_144da10f0(v4);
    if (v9 == NULL) {
        return NULL;
    }
    v10 = (struct s_140cebb50_0 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x668_64)), 298);
    if (v10 == NULL) {
        return NULL;
    }
    v11 = (struct s_143043640_33 *)sub_141ca7430(v10, a2);
    if (v11 == NULL) {
        return NULL;
    }
    v12 = (struct s_143043640_34 *)v11->f0x888_64;
    if (v12 == NULL) {
        return NULL;
    }
    v13 = v12->f0xb8_16;
    if (v13 == 0) {
        return NULL;
    }
    v14 = a7;
    v15 = v7 & v8;
    if (v14 == 0) {
        v16 = local_12c;
        local_110 = (uint64_t)a2;
        local_125 = (v15 ^ 1) | v14;
        v17 = 0;
        v18 = NULL;
        v19 = 0;
        do {
            v20 = v17;
            v21 = v20 << 3;
            v22 = ((struct s_140222c10_32 *)(*(ptr_u *)(v12->f0xb0_64 + v21)));
            if (v22 == NULL || (a8 == 0 && (v22->f0x6d_8 & 4) != 0)) goto continue_b44;
            v23 = v22->f0x4_32;
            if (__builtin_expect(!!(v15 == 0), 1)) {
                if (((v23 != 0) & (v23 != v5)) != 0) goto continue_b44;
            } else if (v23 != v16) goto continue_b44;
            v24 = (void *)a6;
            local_120 = (uint64_t)v18;
            if (__builtin_expect(!!((uint8_t)sub_141ff09b0(a1, a2, ((struct s_141ff09b0_2 *)(v22)), v24) == 0), 0)) {
                if (local_125 == 0) {
                    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_a8))->ctor();
                    *(uint32_u *)&local_108[40] = 0;
                    *(v256_u *)&local_108[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_108 = (void *)&g_1462f9ce8;
                    *(uint32_u *)&local_108[64] = 0;
                    *(uint128_u *)&local_108[48] = 0;
                    *(uint128_u *)&local_108[72] = 0;
                    *(uint8_t *)&local_108[88] = 255;
                    v25 = ((uint64_t)(sub_14546d520(a2)));
                    local_114 = (uint32_t)sub_141b479f0(((struct s_14038f2e0_39 *)(local_108)), ((struct s_14038f2e0_39 *)(&g_14aaf4008)), *(uint32_u *)(*(uint64_u *)(v12->f0xb0_64 + v21) + 4), a1, local_110, v25, ((uint64_t)(local_a8)), 0, 0);
                    sub_1409edeb0(((struct class_146506700 *)(local_a8)));
                    if (local_114 == 0) {
                        v16 = local_12c;
                        v18 = (void *)local_120;
                        goto continue_b44;
                    }
                }
                v26 = *(uint32_u *)*(uint64_u *)(v12->f0xb0_64 + v21);
                if (v26 != 0) {
                    v27 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
                    v28 = (struct s_143043640_41 *)sub_1400ff260(((struct s_1400262f0_0 *)(v27->f0x160_64)), v27->f0x168_16, v26);
                    v29 = local_124;
                    if (v28 != NULL && v28->f0xa8_32 == v29) {
                        *(uint8_t *)v1 = v19;
                        return *(ptr_u *)(v12->f0xb0_64 + (v20 << 3));
                    }
                }
                v18 = (void *)local_120;
                v16 = local_12c;
                if (((v18 == NULL) & v15) == 1) {
                    *(uint8_t *)v1 = v19;
                    v18 = *(ptr_u *)(v12->f0xb0_64 + v21);
                }
            } else {
                v16 = local_12c;
                v18 = (void *)local_120;
            }
        continue_b44:
            v30 = v19 + 1;
            v17 = v30;
            v19 = v30;
        } while (v12->f0xb8_16 > (int32_t)v19);
        return v18;
    }
    v31 = local_12c;
    if (v15 != 0) {
        v32 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
        v33 = 0;
        v34 = (void *)v12->f0xb0_64;
        v18 = NULL;
        v19 = 0;
        v35 = v13;
        do {
            v20 = v33;
            v36 = v20 << 3;
            v37 = ((struct s_143043640_36 *)(*(ptr_u *)(((char *)(v34)) + v36)));
            if (v37 == NULL || (a8 == 0 && (v37->f0x6d_8 & 4) != 0) || v37->f0x4_32 != v31) goto continue_b23;
            v38 = v37->f0x0_32;
            if (v38 != 0) {
                v39 = (struct s_143043640_37 *)sub_1400ff260(((struct s_1400262f0_0 *)(v32->f0x160_64)), v32->f0x168_16, v38);
                v31 = local_12c;
                v40 = local_124;
                if (v39 != NULL && v39->f0xa8_32 == v40) {
                    *(uint8_t *)v1 = v19;
                    return *(ptr_u *)(v12->f0xb0_64 + (v20 << 3));
                }
            }
            if (v18 == NULL) {
                *(uint8_t *)v1 = v19;
                v34 = (void *)v12->f0xb0_64;
                v35 = v12->f0xb8_16;
                v18 = *(ptr_u *)(((char *)(v34)) + v36);
            }
        continue_b23:
            v41 = v19 + 1;
            v33 = v41;
            v19 = v41;
        } while (v35 > (int32_t)v19);
        return v18;
    }
    v42 = (void *)v12->f0xb0_64;
    v43 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    if (a8 != 0) {
        v44 = 0;
        v19 = 0;
        do {
            v20 = v44;
            v45 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(v42)) + (v20 << 3))));
            if (v45 == NULL || (v46 = v45->f0x4_32, ((v46 != 0) & (v46 != v5)) != 0)) goto continue_143043a91;
            v47 = v45->f0x0_32;
            if (v47 == 0) goto continue_143043a91;
            v48 = (struct s_143043640_44 *)sub_1400ff260(((struct s_1400262f0_0 *)(v43->f0x160_64)), v43->f0x168_16, v47);
            v49 = local_124;
            if (v48 != NULL && v48->f0xa8_32 == v49) {
                *(uint8_t *)v1 = v19;
                return *(ptr_u *)(v12->f0xb0_64 + (v20 << 3));
            }
        continue_143043a91:
            v50 = v19 + 1;
            v44 = v50;
            v19 = v50;
        } while (v13 > (int32_t)v19);
        return NULL;
    }
    v51 = 0;
    v19 = 0;
    do {
        v20 = v51;
        v52 = ((struct s_143043640_36 *)(*(ptr_u *)(((char *)(v42)) + (v20 << 3))));
        if (v52 == NULL || (v52->f0x6d_8 & 4) != 0 || (v53 = v52->f0x4_32, ((v53 != 0) & (v53 != v5)) != 0)) goto continue_143043afc;
        v54 = v52->f0x0_32;
        if (v54 == 0) goto continue_143043afc;
        v55 = (struct s_143043640_46 *)sub_1400ff260(((struct s_1400262f0_0 *)(v43->f0x160_64)), v43->f0x168_16, v54);
        v56 = local_124;
        if (v55 != NULL && v55->f0xa8_32 == v56) {
            *(uint8_t *)v1 = v19;
            return *(ptr_u *)(v12->f0xb0_64 + (v20 << 3));
        }
    continue_143043afc:
        v57 = v19 + 1;
        v51 = v57;
        v19 = v57;
    } while (v13 > (int32_t)v19);
    return NULL;
}

void sub_143043b20(struct s_143043b20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v7, v9, v13, v14, v15, v16, v17, v19, v20, v21, v23, v24, v27, v28;
    struct s_143043b20_33 *v2;
    struct s_141d0b690_0 *v4;
    uint64_t v5, v12, v18, v22, v25, v26;
    struct s_1452fbe00_1 *v6;
    struct s_143043b20_35 *v8;
    struct s_143043b20_36 *v10;
    struct s_141d0b690_0 *v11;
    uint8_t local_c8[36];
    uint32_t local_a4;
    uint8_t local_a0[44];
    uint8_t local_70[48];

    *(uint32_u *)&local_c8[32] = a3;
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143043b20_33 *)sub_142750900(v1, a2);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_141d0b690_0 *)sub_1450da490(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = sub_143043630(*(uint32_u *)&local_c8[32]);
            sub_141d0b690(v4, (uint8_t)v5);
            v3 = a1->f0x9c_32;
        }
    }
    v6 = (struct s_1452fbe00_1 *)sub_144f3f020(v3);
    if (v6 == NULL) {
        return;
    }
    sub_1452fbe00(((struct s_1452fbe00_0 *)(local_a0)), v6);
    sub_14156cc90(((struct s_1437e7dc0_0 *)(local_a0)), ((uint64_t)(local_70)), a2, 1);
    sub_14522d530(((struct s_141e2ad70_0 *)(local_70)), ((struct s_144eb0f20_0 *)(local_a0)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v7 = *(uint32_u *)&local_a0[40];
    if (v7 == -1) {
        return;
    }
    v8 = ((struct s_140014650_34 *)(*(ptr_u *)&local_a0[8]));
    v9 = v7;
    do {
        sub_140c39280(((void *)(*(uint64_u *)sub_144f3f250(((struct s_144f3f250_0 *)(local_a0))))), &local_a4);
        v10 = (struct s_143043b20_36 *)sub_142750900(a1->f0x9c_32, local_a4);
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v11 = (struct s_141d0b690_0 *)sub_1450da490(v10->f0x9c_32);
            if (v11 != NULL) {
                v12 = sub_143043630(*(uint32_u *)&local_c8[32]);
                sub_141d0b690(v11, (uint8_t)v12);
            }
        }
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v13 = 63;
        } else {
            v14 = v8->f0x1c_32;
            v13 = v14 == 0 ? 63 : v14 - 1;
        }
        v15 = v13 >> 6;
        for (;;) {
            v16 = v9 + 1;
            v17 = v16 >> 6;
            if (v17 > v15) {
                v9 = 0xffffffff;
            } else {
                v18 = *(uint64_u *)(local_c8 + ((uint64_t)v17 << 3) + 56);
                if (v18 != 0) {
                    v19 = v16 & 0x3f;
                    if (v19 == 0) {
                        v20 = v17;
                        v21 = (v20 << 6) - (uint32_t)clz64(-v18 & v18) + 63;
                        v9 = v21 > v13 ? 0xffffffff : v21;
                        goto L_b21;
                    }
                    v22 = shl64(lshr64(v18, (uint8_t)v19), (uint8_t)v19);
                    if (v22 != 0) {
                        v23 = v17;
                        v24 = (v23 << 6) - (uint32_t)clz64(-v22 & v22) + 63;
                        v9 = v24 > v13 ? 0xffffffff : v24;
                        goto L_b21;
                    }
                    v25 = v17;
                } else {
                    v25 = v17;
                }
                for (;;) {
                    if (v15 == v25) {
                        v9 = 0xffffffff;
                        break;
                    }
                    v26 = *(uint64_u *)(local_c8 + (v25 << 3) + 64);
                    v25 = v25 + 1;
                    if (v26 != 0) {
                        v27 = v25;
                        v28 = (v27 << 6) - (uint32_t)clz64(-v26 & v26) + 63;
                        v9 = v28 > v13 ? 0xffffffff : v28;
                        break;
                    }
                }
            }
        L_b21:
            *(uint32_u *)&local_a0[40] = v9;
            if ((uint8_t)sub_144eb1010(((struct s_144eb0f20_0 *)(local_a0)), v9) != 0) break;
            if ((uint8_t)sub_144eb1250(v8, v9) == 0) break;
        }
    } while (v9 != -1);
    return;
}

void sub_143043d80(struct s_143043d80_0 *a1, uint64_t a2)
{
    uint32_t v1, v8, v9, v11, v12, v15, v16, v23, v24, v25, v26, v27, v29, v30, v31, v33, v34, v37, v38;
    struct s_1452fbe00_1 *v2;
    uint64_t v3, v7, v13, v20, v21, v22, v28, v32, v35, v36;
    uint8_t v4, v5, v6;
    struct s_143043d80_38 *v10;
    struct s_143043d80_40 *v14;
    void *v17, *v18;
    struct s_143043d80_41 *v19;
    uint8_t local_118[40];
    uint8_t local_f0[64];
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_70[48];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_144f3e9a0(v1, 0, 0xffffffff)));
    *(uint64_u *)&local_f0[56] = v3 == 0 ? v3 : v3 + 296;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452fbe00(((struct s_1452fbe00_0 *)(local_70)), v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_ac = 0xfffffffe;
    sub_1405487b0(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_f0)), 0xac227af4, &local_ac, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_a8 = *(uint128_u *)local_f0;
        if (v4 == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_f0[16];
            if (v5 != 0) {
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_f0[24];
            } else {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_f0[24];
                if (v6 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_f0[16];
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_f0[24];
        }
    } else {
        *(uint128_t *)local_a8 = *(uint128_u *)local_f0;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_f0[16];
        *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_f0[24];
    }
    *(uint64_u *)&local_f0[48] = a2;
    v7 = *(uint64_u *)&local_f0[32];
    v8 = *(uint32_u *)&local_f0[40];
    *(uint32_u *)&local_a8[28] = 10;
    *(uint64_u *)&local_a8[32] = v7;
    *(uint32_u *)&local_a8[40] = v8;
    ((void (*)(FD_ANYARGS))sub_14522d530)(local_a8, local_f0, (uint8_t)v8);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v9 = *(uint32_u *)&local_f0[40];
    if (v9 == -1) {
        return;
    }
    v10 = ((struct s_140014650_34 *)(*(ptr_u *)&local_f0[8]));
    v11 = v9;
    do {
        v12 = *(uint32_u *)(sub_144f3f250(((struct s_144f3f250_0 *)(local_f0))) + 8);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) == v16) {
                        v17 = (void *)v14->f0x0_64;
                        if (v17 != NULL) {
                            v18 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
                            if ((uint8_t)sub_1430441b0(v18, ((struct s_140073030_34 *)(*(uint64_u *)&local_f0[56]))) != 0) {
                                v19 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f0[48]));
                                v20 = v19->f0x0_64;
                                v21 = v19->f0x8_64;
                                if (v20 == 0) {
                                    v22 = ((fn_t)v21)(v18);
                                } else {
                                    v22 = ((fn_t)v21)(v20, v18);
                                }
                                if ((uint8_t)v22 != 0) {
                                    sub_141dfbe60(((struct class_1462e6510 *)(v18)), 48, 0, 0, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v10 == NULL) {
            v23 = 63;
        } else {
            v24 = v10->f0x1c_32;
            v23 = v24 == 0 ? 63 : v24 - 1;
        }
        v25 = v23 >> 6;
        for (;;) {
            v26 = v11 + 1;
            v27 = v26 >> 6;
            if (v27 > v25) {
                v11 = 0xffffffff;
            } else {
                v28 = *(uint64_u *)(local_118 + ((uint64_t)v27 << 3) + 56);
                if (__builtin_expect(!!(v28 != 0), 1)) {
                    v29 = v26 & 0x3f;
                    if (v29 == 0) {
                        v30 = v27;
                        v31 = (v30 << 6) - (uint32_t)clz64(-v28 & v28) + 63;
                        v11 = v31 > v23 ? 0xffffffff : v31;
                        goto L_b25;
                    }
                    v32 = shl64(lshr64(v28, (uint8_t)v29), (uint8_t)v29);
                    if (v32 != 0) {
                        v33 = v27;
                        v34 = (v33 << 6) - (uint32_t)clz64(-v32 & v32) + 63;
                        v11 = v34 > v23 ? 0xffffffff : v34;
                        goto L_b25;
                    }
                    v35 = v27;
                } else {
                    v35 = v27;
                }
                for (;;) {
                    if (v25 == v35) {
                        v11 = 0xffffffff;
                        break;
                    }
                    v36 = *(uint64_u *)(local_118 + (v35 << 3) + 64);
                    v35 = v35 + 1;
                    if (v36 != 0) {
                        v37 = v35;
                        v38 = (v37 << 6) - (uint32_t)clz64(-v36 & v36) + 63;
                        v11 = v38 > v23 ? 0xffffffff : v38;
                        break;
                    }
                }
            }
        L_b25:
            *(uint32_u *)&local_f0[40] = v11;
            if ((uint8_t)sub_144eb1010(((struct s_144eb0f20_0 *)(local_f0)), v11) != 0) break;
            if ((uint8_t)sub_144eb1250(v10, v11) == 0) break;
        }
    } while (v11 != -1);
    return;
}

int8_t sub_1430441b0(void *a1, struct s_1430441b0_1 *a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        rax = sub_1458e3040(((void *)(a2->f0x10_64)), a2->f0x18_16, a1);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1430441e0(void *a1, uint16_t a2)
{
    uint64_t v1;
    int32_t v2, v3, v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a1)) + (v1 << 3) + 4);
        v4 = v2 > v3 ? v2 : v3;
        v1 = v1 + 1;
        v2 = v4;
    } while (a2 != v1);
    return v4;
}

float sub_143044210(struct s_140de9b50_0 *a1, struct s_140de9b90_2 *a2, struct s_144fa4cb0_1 *a3, uint8_t a4)
{
    float v1, v3;
    struct s_143044210_32 *v2;

    v1 = (float)(int32_t)sub_140de9b50(a1, a2, a3, a4);
    v2 = ((struct s_14249f9f0_32 *)(*(ptr_u *)&g_14ab7f988));
    v3 = v1 / (float)(int32_t)sub_1430441e0(((void *)(v2->f0xf8_64)), v2->f0x100_16);
    return v3;
}

void sub_143044250(void *a1, struct s_144fe47a0_0 *a2)
{
    struct s_143044250_32 *v1;
    struct s_140cebb50_0 *v2;
    struct s_143044250_33 *v3;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = (struct s_143044250_32 *)sub_1411c4f40(a2);
    if (v1 != NULL) {
        v2 = (struct s_140cebb50_0 *)sub_140d2e5c0(v1->f0x30_8, v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143044250_33 *)sub_141ca7430(v2, a2);
            if (v3 != NULL) {
                sub_14120a580(a1, ((struct s_1403c5e10_32 *)(v3->f0x888_64))); return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_1430442c0(struct s_1430442c0_0 *a1, struct s_1430442c0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_143043640_1 *v2;
    uint64_t v3, v4, v11, v12;
    uint8_t v5, v6;
    struct s_1430442c0_32 *v7;
    struct s_140ceba60_0 *v8;
    struct s_1417b7110_0 *v9;
    struct s_1417b7110_0 *v10;
    uint8_t local_54;
    uint8_t local_53[1];
    uint8_t local_52;
    uint8_t local_51[9];
    uint32_t local_44;

    if ((a2->f0xed_8 & 1) == 0 || a1->f0x30_8 != 3) {
        return;
    }
    sub_140dcf0a0(&local_44, a2, a1);
    v1 = local_44;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143043640_1 *)sub_1401e8190(a1->f0x9c_32, a3);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_143043640(a1, a2, a3, a4, ((uint64_t)(&local_54)), ((uint64_t)(local_51)), 1, 1)));
    v4 = ((uint64_t)(sub_143043640(a1, v2, v1, a4, ((uint64_t)(&local_52)), ((uint64_t)(local_53)), 1, 1)));
    *(uint64_u *)&local_51[1] = v3;
    v5 = local_52;
    v6 = local_54;
    if (((v5 > -1) & ((v6 > -1) & (v3 != 0)) & (v4 != 0)) != 1) {
        return;
    }
    v7 = (struct s_1430442c0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140ceba60_0 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x668_64)), 298);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1417b7110_0 *)sub_142b45e90(v8, a2);
    v10 = (struct s_1417b7110_0 *)sub_142b45e90(v8, v2);
    if (((v10 == NULL) | (v9 == NULL)) == 0) {
        v11 = sub_1417b7110(v9, *(uint32_u *)*(uint64_u *)&local_51[1], (uint8_t)v6, 1, 1, 1, 0);
        v12 = sub_1417b7110(v10, *(uint32_u *)v4, (uint8_t)v5, 1, 1, 1, 0);
        if ((uint8_t)v11 == 0 || (uint8_t)v12 == 0) {
            sub_142b4d110(v9);
            sub_142b4d110(v10);
        }
    }
    return;
}

struct s_1430444a0_16 *sub_1430444a0(struct s_1430444a0_0 *a1)
{
    struct s_1430444a0_16 *v1;

    v1 = (struct s_1430444a0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x140_64 = a1->f0x0_64;
    }
    return v1;
}

int8_t sub_1430444d0(struct s_140ac8600_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_48[36];
    uint8_t local_24[12];

    if (a2 == 0) {
        return 0;
    }
    *(uint64_u *)local_24 = 3;
    sub_140ac8600(a1, ((struct s_140642130_1 *)(local_24)));
    v1 = *(uint32_u *)&local_24[4];
    if (v1 == 0) {
        return 0;
    }
    if (*(uint32_u *)&local_24[8] == a2) {
        return 1;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint32_u *)(local_48 + (v3 << 2) + 48) == a2) break;
        v3 = v4;
    }
    return v4 < v1;
}

void sub_143044530(struct s_143044530_0 *a1)
{
    struct s_1440b7f00_0 *v1;

    v1 = (struct s_1440b7f00_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440b7f00(v1, a1->f0x0_32, a1->f0x4_8); return;
}

uint64_t sub_143044570(struct s_143044570_0 *a1, struct s_143044570_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1->f0x4_32;
    v2 = a2->f0x4_32;
    if (v1 == 0) {
        v3 = v1;
    } else {
        v3 = a1->f0x8_32;
    }
    if (v2 == 0) {
        v4 = v2;
    } else {
        v4 = a2->f0x8_32;
    }
    if (v1 < 2) {
        v5 = 0;
    } else {
        v5 = a1->f0xc_32;
    }
    if (v2 < 2) {
        v6 = 0;
    } else {
        v6 = a2->f0xc_32;
    }
    if (v1 < 3) {
        v7 = 0;
    } else {
        v7 = a1->f0x10_32;
    }
    v8 = v3 + v5;
    v9 = v4 + v6;
    if (v2 < 3) {
        v10 = 0;
    } else {
        v10 = a2->f0x10_32;
    }
    v11 = v8 + v7;
    return ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11 == v9 + v10);
}

int32_t sub_1430445e0(struct s_1430445e0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint128_t v3, v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (sub_144fe4680(a1) != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x9c_32;
        sub_142f8cd20(&local_38, v2);
        sub_14152e8a0(&local_48, v2);
        v3 = *(uint128_t *)a2;
        local_78 = local_38;
        v4 = local_48;
        local_68 = v4;
        local_88 = v3;
        sub_143062880(&local_58, &local_68, &local_78, &local_88);
        v1 = local_58 != 0 ? (uint32_t)87 : 1;
    }
    return v1;
}

int8_t sub_143044690(struct s_143044690_0 *a1, void *a2)
{
    struct s_143044690_32 *v1;
    uint8_t v2;
    float v3;

    *(uint32_u *)a2 = 0xbf800000;
    v1 = (struct s_143044690_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xa20_f32;
        *(float_u *)a2 = v3;
        v2 = v3 >= 0.0f;
    }
    return v2;
}

void sub_1430446d0(struct s_1430446d0_0 *a1, float a2)
{
    struct s_1430446d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1430446d0_32 *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v1 = (struct s_1430446d0_32 *)sub_1450da490(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0xa1c_32 = as_u32(a2);
    v2 = v1->f0x10_32;
    if (!((v2 >> 25) & 1)) {
        return;
    }
    v1->f0x10_32 = v2 & 0xfdffffff;
    if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
        return;
    }
    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 25); return;
}

void sub_143044790(struct s_143044790_0 *a1, float a2)
{
    struct s_143044790_32 *v1;
    uint32_t v2;

    v1 = (struct s_143044790_32 *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v1 = (struct s_143044790_32 *)sub_1450da490(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0xa20_32 = as_u32(a2);
    v2 = v1->f0x10_32;
    if ((v2 >> 26) & 1) {
        return;
    }
    v1->f0x10_32 = v2 | 0x4000000;
    if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
        return;
    }
    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 26); return;
}

void *sub_143044850(struct s_143044850_0 *a1)
{
    uint64_t v1;
    struct s_143044850_32 *v2;
    uint8_t local_24[8];
    uint64_t local_18;

    local_18 = 0;
    v1 = sub_142f8d740(a1, &local_18);
    v2 = (struct s_143044850_32 *)local_18;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        if (v2->f0x30_8 == 3) {
            *(uint32_u *)&local_24[4] = 0;
            if ((uint8_t)sub_14124ea50(a1->f0x9c_32, ((struct s_14001b020_1 *)(local_24))) != 0 && ((uint8_t)~*(uint32_u *)&local_24[4] & 3) == 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void *sub_1430448c0(struct s_1430448c0_0 *a1)
{
    uint64_t v1, v3;
    struct s_1430448c0_32 *v2;
    void *v4;
    uint8_t local_34[8];
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    v1 = sub_142f8d740(a1, &local_20);
    v2 = (struct s_1430448c0_32 *)local_20;
    if (((v2 != NULL) & (uint8_t)v1) == 1 && v2->f0x30_8 == 3) {
        local_28 = 0;
        v3 = sub_142fec5e0(a1, &local_28);
        v4 = (void *)local_28;
        if (((v4 == v2) | (((uint8_t)v3 ^ 1) | (v4 == NULL))) != 1) {
            *(uint32_u *)&local_34[4] = 0;
            if ((uint8_t)sub_14124ea50(a1->f0x9c_32, ((struct s_14001b020_1 *)(local_34))) != 0 && (*(uint32_u *)&local_34[4] & 3) == 2) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

int8_t sub_143044960(struct s_143044960_0 *a1)
{
    struct s_143044960_32 *v1;

    v1 = (struct s_143044960_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x20_8 != 0) {
            return 1;
        }
        if ((int32_t)(v1->f0x4ac_32 << 28) >= 536870913) {
            return sub_140a34da0(a1, 1);
        }
    }
    return 0;
}

int32_t sub_1430449b0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1430449b0_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_1430449b0_33 *v4;
    uint8_t v5;

    v1 = (struct s_1430449b0_32 *)sub_144f12500(a1);
    if (v1 == NULL) {
        rsi = 0;
        return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)v1);
    }
    v2 = (void *)v1->f0x30_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144f12550(v2, 0) != 0) {
            v1 = (struct s_1430449b0_32 *)sub_144f124c0(v2, 0);
            if (v1->f0x30c_32 != 1) {
                rsi = 0;
                return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)v1);
            }
            rsi = 0;
        }
    }
    v1 = (struct s_1430449b0_32 *)sub_144dd11b0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        rsi = 0;
        return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(uint64_t)v1);
    }
    v3 = a1;
    for (;;) {
        v4 = (struct s_1430449b0_33 *)sub_144de6230(v3);
        if (v4 == NULL) {
            rsi = 0;
            break;
        }
        v5 = v4->f0x30_8;
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v5 != 4), 1)) {
            if (v5 != 2) break;
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)(((uint64_t)v4 & 0xffffffffffffff00) | 1));
        }
        if ((v4->f0xb4_32 & 0x3e) != 42) break;
        v3 = v4->f0x9c_32;
    }
    return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)0);
}

int32_t sub_143044a50(struct s_140c7b450_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2, v3;
    int32_t v4;
    uint64_t v5;
    uint8_t local_28;
    uint8_t local_20;
    uint8_t local_18;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a3 - 2;
    if (v4 > 4) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        local_20 = v3;
        local_28 = v2;
        local_18 = 0;
        break;
    case 1: case 4:
        local_20 = v3;
        local_28 = v2;
        local_18 = 1;
        break;
    case 2:
        v5 = sub_1430651f0(a1, ((uint64_t)(a2)), a4, v1, v3);
        return v5;
    case 3:
        return 0;
    default:
        __unreachable();
    }
    v5 = sub_142facae0(a1, ((uint64_t)(a2)), a4, v1, local_28, local_20, local_18);
    return v5;
}

int32_t sub_143044ad0(struct s_143044ad0_0 *a1, uint32_t a2)
{
    struct s_143044ad0_32 *v1;
    struct s_141220200_2 *v2;
    struct s_141032460_2 *v3;
    struct s_1412200e0_1 *v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint32_t local_2c;

    if ((uint8_t)sub_1408fe920(a1) != 0) {
        return 0;
    }
    v1 = (struct s_143044ad0_32 *)a1->f0x10_64;
    v2 = (struct s_141220200_2 *)a1->f0x150_64;
    v3 = (struct s_141032460_2 *)a1->f0x328_64;
    v4 = (struct s_1412200e0_1 *)sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8);
    local_2c = 0xffffffff;
    if ((uint8_t)sub_1408fe8b0(&local_2c, a2) == 0) {
        return 0;
    }
    v5 = local_2c;
    if (__builtin_expect(!!(((v1 == NULL) | (v5 != 8)) != 0), 0)) {
        v6 = v5;
    } else if (v1->f0x30_8 != 3) {
        v6 = 8;
    } else {
        if ((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0) {
            return 0;
        }
        v6 = 8;
    }
    v7 = sub_14121fe60(v6, v2, v4, v3, ((uint64_t)(v1)), 0);
    return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
}

int8_t sub_143044ba0(void *a1, void *a2, void *a3, struct s_143044ba0_3 *a4, uint64_t a5)
{
    struct s_143044ba0_32 *v1;
    struct s_143044ba0_33 *v2;
    void *v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint64_t local_30;

    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    *(uint8_t *)a3 = 255;
    if (a4 == NULL) {
        return 0;
    }
    v1 = (struct s_143044ba0_32 *)sub_144da10f0(a4->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143044ba0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 13);
    if (v2 == NULL) {
        return 0;
    }
    sub_141778e60(v2, a1, &local_30);
    v3 = (void *)local_30;
    if (v3 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   == 4) {
            *(ptr_u *)a2 = v3;
            *(uint8_t *)a3 = (uint8_t)sub_1412eb2d0(v2->f0x158_64, v2->f0x3a4_32);
            v4 = v2->f0xd0_32;
            if ((((v4 & 0x1f80000) == 0x80000) | (uint8_t)sub_141792840(v4)) != 0) {
                v5 = a5;
                v6 = sub_1412f15d0(v2->f0x158_64, v2->f0x3a4_32);
                return v6 == v5;
            }
        }
    }
    return 0;
}

int8_t sub_143044c90(void *a1, void *a2, void *a3, struct s_143044c90_3 *a4, uint64_t a5)
{
    struct s_143044c90_32 *v1;
    struct s_143044c90_33 *v2;
    void *v3, *v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint64_t local_30;

    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    *(uint8_t *)a3 = 255;
    if (a4 == NULL) {
        return 0;
    }
    v1 = (struct s_143044c90_32 *)sub_144da10f0(a4->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143044c90_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 13);
    if (v2 == NULL) {
        return 0;
    }
    sub_141778e60(v2, a1, &local_30);
    v3 = (void *)local_30;
    if (v3 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   != 3) {
        return 0;
    }
    *(ptr_u *)a2 = v3;
    *(uint8_t *)a3 = (uint8_t)sub_1412eb2d0(v2->f0x158_64, v2->f0x3a4_32);
    v4 = (void *)sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32);
    if (v4 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 2) {
            v5 = v2->f0xd0_32;
            if ((((v5 & 0x1f80000) == 0x80000) | (uint8_t)sub_141792840(v5)) != 0) {
                v6 = a5;
                v7 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32))), 0)));
                return v7 == v6;
            }
        }
    }
    return 0;
}

void sub_143044dc0(void *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_144f662d0_0 *v3;
    struct s_143044dc0_32 *v4;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144f662d0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_14099c860(v3, 0);
    *(uint32_u *)a1 = 0x1ffff;
    return;
}

void sub_143044e50(struct s_143044e50_0 *a1, uint64_t a2, void *a3)
{
    struct s_143044e50_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v10;
    uint16_t v4;
    struct s_143044e50_33 *v5, *v7;
    void *v9;
    uint8_t local_120[258];

    v1 = (struct s_143044e50_32 *)sub_14059eba0(((struct s_140007b80_0 *)(a1->f0x128_64)), a1->f0x130_16, a2);
    if (v1 == NULL) {
        v2 = 0x99f31749;
    } else {
        v3 = v1->f0x18_32;
        if (v3 == 0) {
            v2 = 0x99f31749;
        } else {
            v4 = a1->f0x1c8_16;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v2 = v3;
            } else {
                v5 = (struct s_143044e50_33 *)a1->f0x1c0_64;
                v6 = v4;
                v7 = v5;
                do {
                    v8 = v6 >> 1;
                    v9 = ((char *)((void *)v7)) + (v8 << 4);
                    v10 = *(uint32_u *)v9;
                    v6 = v10 >= v3 ? v8 : ~v8 + v6;
                    v7 = (struct s_143044e50_33 *)(v10 < v3 ? (uint64_t)v9 + 16 : (uint64_t)v7);
                } while ((int64_t)v6 > 0);
                if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v4 << 4)), 0)) {
                    v2 = v3;
                } else {
                    if (v7->f0x0_32 == v3) {
                        *(uint64_u *)a3 = v7->f0x8_64;
                        return;
                    }
                    v2 = v3;
                }
            }
        }
    }
    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    sub_14530f0b0(((struct s_1400704c0_1 *)(local_120)), ((struct s_1413a1940_33 *)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x1d8_64)), a1->f0x1e0_16, v2))), a3);
    return;
}

int8_t sub_143044f70(struct s_14546d520_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1401e85d0(a1) == 3;
    return v1;
}

int8_t sub_143044f90(struct s_14522cfc0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14546d520_0 *v3;
    uint8_t local_68[32];
    uint8_t local_48[56];

    if (__builtin_expect(!!(((a1 == NULL) | (a2 ^ 1)) != 0), 0)) {
        return 0;
    }
    v1 = (uint32_t)sub_14522cfa0(a1, local_48, 6);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_68 + (v2 << 3) + 32)));
        if (v3 == NULL) goto continue_143044fce;
        v4 = sub_141bd9110(v3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 1;
        }
    continue_143044fce:
        v2 = v2 + 1;
    } while (v1 != v2);
    return 0;
}

void sub_143044ff0(struct s_14522cfc0_0 *a1, uint32_t a2, struct s_143044ff0_2 *a3)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v5, v9;
    struct s_14546d520_0 *v3;
    void *v6;
    uint8_t local_98[32];
    uint8_t local_78[56];

    if (a1 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_14522cfa0(a1, local_78, 6);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_98 + (v2 << 3) + 32)));
        if (v3 == NULL) goto continue_b13;
        if ((uint32_t)sub_1401e85d0(v3) != a2) goto continue_b13;
        v4 = a3->f0x4_32;
        if (v4 != a3->f0x0_32) {
            v5 = v4;
            v6 = (void *)a3->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = a3->f0x4_32;
            if (v8 != 0) {
                memcpy(v6, ((void *)(a3->f0x8_64)), (uint64_t)v8 << 3);
            }
            v9 = a3->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a3->f0x8_64 = (uint64_t)v6;
            a3->f0x0_32 = v7;
            v5 = a3->f0x4_32;
        }
        a3->f0x4_32 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    continue_b13:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

int32_t sub_1430450e0(struct s_1430450e0_0 *a1, struct s_1430450e0_1 *a2, struct s_1430450e0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1430450e0_32 *v1;
    uint64_t v2;
    uint32_t v3, v8, v16, v17, v18, v21, v22, v23;
    bool v4;
    struct s_1430450e0_33 *v5;
    void *v6, *v15;
    struct s_1430450e0_34 *v7;
    uint8_t v9;
    struct s_1430450e0_36 *v10;
    uint16_t v11;
    struct s_1430450e0_37 *v12, *v13;
    struct s_1430450e0_2 *v14, *v20;
    struct s_1430450e0_38 *v19;
    struct s_1430450e0_39 *v24;
    struct s_140cebb50_0 *v25;
    struct s_1430450e0_40 *v26;
    struct s_1430450e0_41 *v27;
    uint32_t local_4c;
    uint8_t local_48[8];

    if (__builtin_expect(!!(((a3 == NULL) | (a1 == NULL)) != 0 || (int8_t)a3->f0xc8_8 < 0), 0)) {
        return 0;
    }
    v1 = (struct s_1430450e0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 128;
        v3 = 0x968bae3;
    } else {
        v4 = (v1->f0x2b_8 & 8) == 0;
        v2 = ((uint64_t)v4 << 3) + 128;
        v3 = v4 ? (uint32_t)0xd0f4280f : 0x968bae3;
    }
    v5 = ((struct s_14059dd40_34 *)(*(ptr_u *)(((char *)((void *)a3)) + v2)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)a5;
    if (a2 != NULL) {
        if ((v5->f0x8_32 & 2) != 0) {
            v7 = (struct s_1430450e0_34 *)sub_14523b630(a2->f0x9c_32);
            if (v7 != NULL) {
                v8 = v7->f0x1c_32;
                if (v8 == 0) {
                    a3 = (struct s_1430450e0_2 *)(uint64_t)v8;
                } else {
                    v9 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) ^ 1;
                    v10 = (struct s_1430450e0_36 *)sub_140065fb0(v9, v8);
                    if (v10 == NULL) {
                        a3 = (struct s_1430450e0_2 *)(uint64_t)v8;
                    } else {
                        v11 = v10->f0x38_16;
                        if (v11 == 0) {
                            a3 = (struct s_1430450e0_2 *)(uint64_t)v8;
                        } else {
                            v12 = (struct s_1430450e0_37 *)v10->f0x30_64;
                            a3 = (struct s_1430450e0_2 *)(uint64_t)v11;
                            v13 = v12;
                            do {
                                v14 = (struct s_1430450e0_2 *)((uint64_t)a3 >> 1);
                                v15 = ((char *)((void *)v13)) + (((uint64_t)v14 + ((uint64_t)a3 & 0xfffffffffffffffe)) << 3);
                                v16 = *(uint32_u *)v15;
                                a3 = (struct s_1430450e0_2 *)(v16 >= v3 ? (uint64_t)v14 : ~(uint64_t)v14 + (uint64_t)a3);
                                v13 = (struct s_1430450e0_37 *)(v16 < v3 ? (uint64_t)v15 + 24 : (uint64_t)v13);
                            } while ((int64_t)a3 > 0);
                            if ((uint64_t)v13 != (uint64_t)v12 + (uint64_t)v11 * 24 && v13->f0x0_32 == v3 && v13->f0xc_32 != 0) {
                                v17 = *(uint32_u *)v13->f0x10_64;
                                *(uint32_u *)a4 = v17;
                                if (v17 != 0) goto L_b23;
                                goto L_b22;
                            }
                        }
                        *(uint32_u *)a4 = 0;
                    }
                }
            }
        }
    }
L_b22:
    *(uint32_u *)a4 = v5->f0x0_32;
L_b23:
    v18 = v5->f0x4_32;
    *(uint32_u *)v6 = v18;
    if (v18 == 0) {
        *(uint32_u *)v6 = 0x44e21c90;
    } else {
        v19 = ((struct s_1419667b0_33 *)(*(ptr_u *)&g_14ab7f988));
        v20 = (struct s_1430450e0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v19->f0xe0_64)), v19->f0xe8_16, v18);
        if (v20 != NULL) {
            v21 = a7;
            v22 = a6;
            sub_141d25600(local_48);
            *(uint32_u *)local_48 = v22;
            *(uint32_u *)&local_48[4] = v21;
            sub_142fb57b0(((struct s_142fb57b0_0 *)(v20)), &local_4c, a1, a2, ((uint64_t)(local_48)));
            *(uint32_u *)v6 = local_4c;
            a3 = v20;
        }
    }
    v23 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((v5->f0x8_8 & 1) == 0) {
        return v23;
    }
    v24 = (struct s_1430450e0_39 *)sub_144da10f0(a1->f0x9c_32);
    if (v24 == NULL) {
        return v23;
    }
    v25 = (struct s_140cebb50_0 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x668_64)), 298);
    if (v25 == NULL) {
        return v23;
    }
    v26 = (struct s_1430450e0_40 *)sub_141ca7430(v25, a2);
    if (v26 == NULL) {
        return v23;
    }
    v27 = (struct s_1430450e0_41 *)v26->f0x888_64;
    if (v27 == NULL) {
        return v23;
    }
    return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((int32_t)v27->f0xa4_32 > -1);
}

int8_t sub_143045340(struct s_143045340_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else if (a1->f0x80_64 != 0) {
        v1 = 1;
    } else {
        v1 = a1->f0x88_64 != 0;
    }
    return v1;
}

int8_t sub_143045370(struct s_143045370_0 *a1)
{
    struct s_143045370_32 *v1;
    struct s_143045370_33 *v2;
    uint64_t v3, v6;
    struct s_143045370_34 *v4;
    struct s_143045370_35 *v5;

    if ((uint8_t)sub_143045340(a1) == 0) {
        return 0;
    }
    v1 = (struct s_143045370_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        v2 = ((struct s_1419667b0_33 *)(*(ptr_u *)&g_14ab7f988));
        v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0xe0_64)), v2->f0xe8_16, v1->f0x4_32)));
        if (v3 != 0) {
            return 1;
        }
    }
    v4 = (struct s_143045370_34 *)a1->f0x88_64;
    if (v4 != NULL) {
        v5 = ((struct s_1419667b0_33 *)(*(ptr_u *)&g_14ab7f988));
        v6 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0xe0_64)), v5->f0xe8_16, v4->f0x4_32)));
        if (v6 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143045400(struct s_143045400_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2, v4;
    uint32_t v3;
    struct s_143045400_32 *v5;
    struct s_143045400_33 *v6;
    struct s_143045400_34 *v7;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = sub_141fefcd0(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (uint32_t)sub_14522cfb0(a1, local_58, 6);
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = 1;
        for (;;) {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_78 + (v4 << 3) + 24)));
            if (v5 == NULL) goto continue_14304548b;
            v6 = (struct s_143045400_33 *)sub_14038fb50(v5->f0x9c_32);
            v7 = (struct s_143045400_34 *)sub_1408fe800(v6->f0x40_32, v6->f0x58_8);
            if (v7 != NULL && (v7->f0xb0_8 & 0x20) == 0) {
                if (sub_14546d520(v5) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        continue_14304548b:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v3);
            if (v4 != v3) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1430454b0(struct s_1430454b0_0 *a1, void *a2)
{
    struct s_1430454b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1430454b0_32 *)sub_142751110(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (v2 != 0) {
            *(uint32_u *)a2 = v2;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1430454e0(struct s_1430454e0_0 *a1, struct s_14079e350_0 *a2)
{
    struct s_1430454e0_32 *v1;
    uint8_t v2;
    bool v3;
    uint64_t v4;

    v1 = (struct s_1430454e0_32 *)sub_142751110(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x37_8;
        v3 = v2 < 0;
        if ((v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)v1->f0x30_16) != 0) {
            v4 = v1->f0x28_64;
            sub_14079e350(a2, ((void *)(v3 ? (uint64_t)&v1->f0x28_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))));
            return 1;
        }
    }
    return 0;
}

int8_t sub_143045550(uint32_t a1)
{
    struct s_143045550_32 *v1;
    uint32_t v2;

    if (sub_1450da490(a1) != 0) {
        if ((uint8_t)sub_144e71090(a1) != 0) {
            v1 = (struct s_143045550_32 *)sub_144eda820(a1);
            if (v1 != NULL) {
                v2 = ~v1->f0x3c_32;
                return ((v2 & 0x1800) == 0) | (((uint8_t)v2 & 0xc) == 0);
            }
        }
    }
    return 0;
}

void sub_1430455a0(uint32_t a1)
{
    struct s_1430455a0_32 *v1;

    v1 = (struct s_1430455a0_32 *)sub_144eda820(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x10_8 = v1->f0x10_8 & 0xfb;
        sub_145cd8570(v1, 0);
        v1->f0x10_8 = v1->f0x10_8 & 0xef;
    }
    return;
}

void sub_1430455d0(struct s_1430455d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct class_146210750 *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (struct class_146210750 *)sub_140871a00();
    if (v2 == NULL) {
        v3 = a1->f0x9c_32;
        v2 = NULL;
    } else {
        ((struct class_146210750 *)(v2))->ctor_2(*(uint32_u *)a2, *(uint32_u *)a3, *(uint32_u *)a4, *(uint32_u *)v1, 0);
        v3 = a1->f0x9c_32;
    }
    sub_140871790(v3, v2); return;
}

void sub_143045640(struct s_144ef66b0_0 *a1, uint32_t a2, struct s_142b84ae0_0 *a3)
{
    struct s_143045640_32 *v1;

    v1 = (struct s_143045640_32 *)sub_144ef65c0(a1, a2, 0, 0, 1);
    if (v1 == NULL) {
        return;
    }
    sub_142b84ae0(a3, v1->f0x20_32); return;
}

int8_t sub_143045680(struct s_143045680_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xc5_8 >> 7;
}

void sub_1430456a0(struct s_1430456a0_0 *a1)
{
    struct class_1462b03e0 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v9;
    struct s_1430456a0_32 *v5;
    struct s_1415bea90_0 *v6;
    struct s_1430456a0_33 *v7, *v10;
    struct s_1430456a0_35 *v8;
    struct s_1414dd630_1 *v11;
    uint32_t v12;
    struct s_14176aa50_0 *v13;
    uint8_t local_e5[1];
    uint32_t local_e4;
    uint64_t local_e0;

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v2 = v1->f0xa0c_32;
    if (v2 >= 1) {
        v3 = ((char *)((void *)v1)) + 8;
        v4 = 0;
        do {
            v5 = ((struct s_1430456a0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 2316) << 4) + 8)));
            if (v5 != NULL && v5->f0x10_32 == 302) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
            }
            v4 = v4 + 1;
        } while ((uint64_t)v2 != v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v6 = (struct s_1415bea90_0 *)sub_140b082c0(((struct s_140b082c0_0 *)(a1->f0x8_64 + 4176)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x18_32, 0, 0, 0, 10);
    if (v6 == NULL) {
        return;
    }
    if ((*(uint32_u *)(a1->f0x10_64 + 52) & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_1415bea90(v6, *(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return;
    }
    v7 = (struct s_1430456a0_33 *)a1->f0x10_64;
    v8 = (struct s_1430456a0_35 *)v7->f0x20_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x60_64;
    }
    ((struct class_14622ba60 *)((struct class_14622ba60 *)&local_e0))->ctor(a1->f0x18_32, v9, 0, 0, ((uint64_t)(v7)));
    v1->vt->vf1(v1, &local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)&local_e0))->dtor();
    v10 = (struct s_1430456a0_33 *)a1->f0x10_64;
    if ((v10->f0xb4_32 & 0x3e) != 44) {
        sub_14099c860(v10, 0);
        return;
    }
    v11 = (struct s_1414dd630_1 *)sub_141b99b50(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v10);
    v10 = (struct s_1430456a0_33 *)a1->f0x10_64;
    if (v11 != NULL) {
        sub_1433f3920(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), ((uint64_t)(&local_e4)), v11, v10);
        v12 = local_e4;
        if (v12 != 0) {
            v13 = ((struct s_14176aa50_0 *)(*(ptr_u *)&g_149df7ad8));
            local_e0 = 0;
            sub_14176aa50(v13, v11, v12, ((uint64_t)(&local_e0)), ((uint64_t)(local_e5)), 0);
        }
        v10 = (struct s_1430456a0_33 *)a1->f0x10_64;
    }
    sub_14099c860(v10, 0);
    return;
}

void sub_143045860(uint32_t a1, struct class_1463bbee0 *a2)
{
    sub_145ed2150(a1, ((struct s_144c31770_35 *)(a2)), 0); return;
}

int8_t sub_143045870(uint64_t a1)
{
    if (__builtin_expect(!!((int32_t)a1 > 135), 0)) {
        if (__builtin_expect(!!((uint32_t)(a1 - 152) < 2 || (uint32_t)a1 == 136), 0)) {
            return 1;
        }
    } else if ((int32_t)a1 < 47) {
        if ((uint32_t)a1 == 26) {
            return 1;
        }
    } else if ((uint32_t)a1 != 47 && (uint32_t)a1 != 69 && (uint32_t)a1 == 87) {
        return 1;
    }
    return 0;
}

int32_t sub_1430458c0(struct s_1430458c0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v16, v17, v20;
    uint64_t v2, v6, v8, v12, v14, v18, v21, v22, v23;
    void *v3, *v9, *v15;
    struct s_144ef63d0_1 *v19;
    uint8_t local_80[64];
    uint8_t local_40[40];

    sub_140c182c0(((struct s_140081f60_0 *)(local_80)));
    v1 = *(uint32_u *)&local_80[20];
    if (v1 != *(uint32_u *)&local_80[16]) {
        v2 = v1;
        v3 = *(ptr_u *)&local_80[24];
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = *(uint32_u *)&local_80[20];
        if (v5 != 0) {
            memcpy(v3, ((void *)(*(uint64_u *)&local_80[24])), (uint64_t)v5 << 2);
        }
        v6 = *(uint64_u *)&local_80[24];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&local_80[24] = v3;
        *(uint32_u *)&local_80[16] = v4;
        v2 = *(uint32_u *)&local_80[20];
    }
    *(uint32_u *)&local_80[20] = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = 0xe67af088;
    v7 = *(uint32_u *)&local_80[20];
    if (v7 != *(uint32_u *)&local_80[16]) {
        v8 = v7;
        v9 = *(ptr_u *)&local_80[24];
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = *(uint32_u *)&local_80[20];
        if (v11 != 0) {
            memcpy(v9, ((void *)(*(uint64_u *)&local_80[24])), (uint64_t)v11 << 2);
        }
        v12 = *(uint64_u *)&local_80[24];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)&local_80[24] = v9;
        *(uint32_u *)&local_80[16] = v10;
        v8 = *(uint32_u *)&local_80[20];
    }
    *(uint32_u *)&local_80[20] = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = 0x175c8bbe;
    v13 = *(uint32_u *)&local_80[20];
    if (v13 != *(uint32_u *)&local_80[16]) {
        v14 = v13;
        v15 = *(ptr_u *)&local_80[24];
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
        v17 = *(uint32_u *)&local_80[20];
        if (v17 != 0) {
            memcpy(v15, ((void *)(*(uint64_u *)&local_80[24])), (uint64_t)v17 << 2);
        }
        v18 = *(uint64_u *)&local_80[24];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(ptr_u *)&local_80[24] = v15;
        *(uint32_u *)&local_80[16] = v16;
        v14 = *(uint32_u *)&local_80[20];
    }
    *(uint32_u *)&local_80[20] = v14 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 2)) = 0xb2bddcfc;
    v19 = (struct s_144ef63d0_1 *)sub_144e59150(a1->f0x9c_32);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        sub_144ef63d0(((struct s_144ef63d0_0 *)(local_40)), v19);
        v20 = (uint32_t)sub_140081f60(((struct s_140081f60_0 *)(local_80)), ((struct s_140081f60_1 *)(local_40)));
    }
    *(uint32_u *)&local_80[52] = 0;
    v21 = *(uint64_u *)&local_80[56];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_80[48] = 0;
    *(uint64_u *)&local_80[56] = 0;
    *(uint32_u *)&local_80[36] = 0;
    v22 = *(uint64_u *)&local_80[40];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[40] = 0;
    *(uint32_u *)&local_80[20] = 0;
    v23 = *(uint64_u *)&local_80[24];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    return v20;
}

int32_t sub_143045af0(struct s_143045af0_0 *a1, struct s_14302edd0_1 *a2, struct class_1463bbee0 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_143045af0_32 *v4;
    struct s_143045af0_33 *v5;

    sub_143045bb0(a2, a3);
    if ((uint8_t)sub_14302edd0(a1, a2, 5, a3) == 0) {
        return 0;
    }
    v1 = sub_143045bc0(a1, a2, 0);
    if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
        sub_143045860((uint32_t)v1, a3);
        return 0;
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        return v2;
    }
    v3 = sub_140ba41e0(((struct class_1465b6020 *)(sub_145073c10())));
    if (((uint8_t)sub_145268800(a1) & (uint8_t)v3) != 1) {
        return v2;
    }
    v4 = (struct s_143045af0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v4 == NULL) {
        v1 = 49;
    } else {
        v5 = (struct s_143045af0_33 *)v4->f0x1e68_64;
        if (v5 != NULL && v5->f0x16_8 != 0) {
            return v2;
        }
        v1 = 49;
    }
    sub_143045860((uint32_t)v1, a3);
    return 0;
}

void sub_143045bb0(void *a1, struct class_1463bbee0 *a2)
{
    a2->f0x50_64 = (uint64_t)a1;
    return;
}

int32_t sub_143045bc0(struct s_143045bc0_0 *a1, struct s_143045bc0_1 *a2, uint8_t a3)
{
    uint32_t v1, v7, v16;
    struct s_143045bc0_32 *v2;
    uint8_t v3, v15;
    struct s_143045bc0_33 *v4;
    struct s_143045bc0_34 *v5;
    uint64_t v6, v14;
    struct s_143045bc0_35 *v8;
    struct s_143045bc0_36 *v9;
    struct s_143045bc0_37 *v10;
    struct s_144f3ea40_0 *v11;
    struct s_1438cef00_0 *v12;
    void *v13, *v17;
    struct s_14134c740_0 *v18;
    uint8_t local_35[1];
    uint32_t local_34;

    if (__builtin_expect(!!((uint8_t)sub_141ff1190(a1) == 0), 0)) {
        return 90;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143045bc0_32 *)sub_144fa1860(v1);
    v3 = v2->f0xe40_64;
    if ((v3 & 4) != 0) {
        return 93;
    }
    v4 = (struct s_143045bc0_33 *)sub_144d9f7c0(v1);
    if (v4 != NULL && v4->f0x1bd0_32 != -1) {
        return 93;
    }
    if ((v3 & 0x10) != 0) {
        return 94;
    }
    if ((v3 & 8) != 0) {
        return 95;
    }
    if ((v2->f0xe49_8 & 8) != 0) {
        return 130;
    }
    v5 = (struct s_143045bc0_34 *)sub_144dd7540(v1);
    if (v5 != NULL) {
        if ((int8_t)v5->f0x38_8 < 0) {
            return 184;
        }
    }
    v6 = ((uint64_t)(sub_140380320(a2->f0x9c_32)));
    if (__builtin_expect(!!(((v6 != 0) & (v6 != (uint64_t)a1)) != 0), 0)) {
        return 106;
    }
    if ((uint8_t)sub_141d5d2d0(a1, local_35, 0) != 0) {
        return 123;
    }
    v7 = a1->f0x9c_32;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v8 = (struct s_143045bc0_35 *)sub_140558120(v7, 0);
        if (__builtin_expect(!!(v8 != NULL && ((v8->f0x531_8 & 2) == 0 || (v8->f0xd0_32 & 0x1fc0000) != 0x140000)), 1)) {
            if (((uint64_t)(sub_140a09cc0(((void *)(v8->f0x138_64)), v8->f0x140_16))) == (uint64_t)a2) {
                return 187;
            }
        }
        v9 = (struct s_143045bc0_36 *)sub_140558120(v7, 1);
        if (v9 != NULL && ((v9->f0x531_8 & 2) == 0 || (v9->f0xd0_32 & 0x1fc0000) != 0x140000)) {
            if (((uint64_t)(sub_140a09cc0(((void *)(v9->f0x138_64)), v9->f0x140_16))) == (uint64_t)a2) {
                return 187;
            }
        }
    }
    v10 = (struct s_143045bc0_37 *)sub_144da10f0(v7);
    if (v10 != NULL) {
        v11 = (struct s_144f3ea40_0 *)v10->f0x650_64;
        v12 = (struct s_1438cef00_0 *)sub_144f3ea40(v11, 16);
        if (v12 != NULL) {
            if ((uint8_t)sub_1438cef00(v12, &local_34, a2, 0) != 0) {
                return 1;
            }
            return local_34;
        }
        v13 = (void *)sub_144f3ea40(v11, 17);
        if (v13 != NULL) {
            v14 = VCALL(v13, 132)(v13);
            v15 = v14;
            v16 = 56;
            if (v15 == 0) {
                return v16;
            }
            return 1;
        }
        v17 = (void *)sub_144f3ea40(v11, 156);
        if (v17 != NULL) {
            v14 = VCALL(v17, 136)(v17);
            v15 = v14;
            v16 = 56;
            if (v15 == 0) {
                return v16;
            }
            return 1;
        }
    }
    v18 = (struct s_14134c740_0 *)sub_144f661b0(a1, 0);
    if (v18 != NULL) {
        v15 = (uint8_t)sub_14134c740(v18, 1, 0, 0, 0);
        v16 = 146;
        if (v15 == 0) {
            return v16;
        }
        return 1;
    }
    return 53;
}

void *sub_143045e40(uint32_t a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint128_t local_28;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147f03940;
    if (v1 != NULL && *(uint32_u *)&g_147f03948 == a1) {
        local_28 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_28)   != 0) {
            return (void *)&g_147f03940;
        }
    }
    v2 = *(ptr_u *)&g_147f03960;
    if (v2 != NULL && *(uint32_u *)&g_147f03968 == a1) {
        local_28 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, &local_28)   != 0) {
            return (void *)&g_147f03960;
        }
    }
    v3 = *(ptr_u *)&g_147f03980;
    if (v3 != NULL && *(uint32_u *)&g_147f03988 == a1) {
        local_28 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, &local_28)   != 0) {
            return (void *)&g_147f03980;
        }
    }
    v4 = *(ptr_u *)&g_147f039a0;
    if (v4 != NULL && *(uint32_u *)&g_147f039a8 == a1) {
        local_28 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 22))(v4, &local_28)   != 0) {
            return (void *)&g_147f039a0;
        }
    }
    v5 = *(ptr_u *)&g_147f039c0;
    if (v5 != NULL && *(uint32_u *)&g_147f039c8 == a1) {
        local_28 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_28)   != 0) {
            return (void *)&g_147f039c0;
        }
    }
    return NULL;
}

struct class_1463ba0c0 *sub_143045f80(struct class_1463ba0c0 *a1, uint64_t a2)
{
    struct class_1463ba0c0 *v1;

    v1 = (struct class_1463ba0c0 *)((struct class_1463ba0c0 *)(a1))->vf4();
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        v1->f0x150_64 = a2;
    }
    return (struct class_1463ba0c0 *)v1;
}

int32_t sub_143045fb0(struct s_143045fb0_0 *a1, void *a2, void *a3)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_144fe47a0_0 *v3;
    v256_t v5;
    uint8_t local_58[64];

    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 24) = 0;
    v1 = ((char *)(a3)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 48) = 0;
    *(uint32_u *)a2 = 0;
    v2 = a1->f0x9a8_64;
    if (((uint8_t)v2 & 0x10) == 0) {
        return (v2 & 0x10) >> 4;
    }
    *(uint32_u *)a2 = a1->f0x8b0_32;
    v3 = (struct s_144fe47a0_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)sub_1452c9e40(v3);
    }
    sub_143042220(((struct class_1463ba0c0 *)(a1)), local_58, v4);
    v5 = *(v256_u *)local_58;
    *(v256_u *)v1 = *(v256_u *)&local_58[32];
    *(v256_u *)a3 = v5;
    return (v2 & 0x10) >> 4;
}

void sub_143046060(struct s_143046060_0 *a1, uint8_t a2, struct s_144fdb1c0_1 *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = a1->f0x9a8_64;
    v2 = !((v1 >> 24) & 1) & a4;
    v3 = !((v1 >> 8) & 1) & a2;
    if (((((uint8_t)v1 & 0x40) == 0) | v2 | v3) == 1) {
        a1->f0x9a8_64 = ((uint32_t)v3 << 8) | (((uint32_t)v2 << 24) | v1) | 0x40;
    }
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 840)), a3); return;
}

int32_t sub_1430460c0(struct s_1430460c0_0 *a1)
{
    struct s_1430460c0_32 *v1;
    struct s_1430460c0_33 *v2, *v4;
    uint32_t v3;
    uint8_t local_60[57];

    v1 = (struct s_1430460c0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_1430460c0_33 *)a1->f0x150_64;
    if ((uint8_t)sub_140754e70(v2) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e23920(v1->f0x9c_32) != 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140754e60(v2) != 0), 1)) {
        return 2;
    }
    sub_145b25b10(((struct s_1403315c0_1 *)(local_60)), v1, v2);
    if (__builtin_expect(!!((*(uint8_t *)&local_60[56] & 1) != 0), 0)) {
        v3 = 3;
    } else {
        v4 = (struct s_1430460c0_33 *)a1->f0x150_64;
        if (v4 == NULL || (v4->f0x10_32 & 0xfffffffd) != 0) {
            v3 = 0;
        } else {
            v3 = 3;
        }
    }
    return v3;
}

int8_t sub_143046170(struct s_1430460c0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1430460c0(a1) != 0;
    return v1;
}

void sub_143046190(struct s_143046190_0 *a1, struct s_143046190_1 *a2)
{
    a1->f0x7c0_32 = a2->f0x8_32;
    a1->f0x7b8_64 = a2->f0x0_64;
    return;
}

void *sub_1430461b0(struct s_1430461b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x7f0_64;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        if ((v1 & 0x40000000000000) == 0) {
            a1->f0x9b0_32 = a2;
            return (void *)v1;
        }
        v1 = v1 & 0xffbfffffffffffff;
    } else {
        if ((v1 & 0x40000000000000) != 0) {
            a1->f0x9b0_32 = a2;
            return (void *)v1;
        }
        v1 = v1 | 0x40000000000000;
    }
    a1->f0x7f0_64 = v1;
    a1->f0x9b0_32 = a2;
    return (void *)v1;
}

void sub_143046200(struct s_143046200_0 *a1, struct s_143046200_1 *a2)
{
    struct s_143046200_32 *v1, *v2;

    if (a2 == NULL) {
        return;
    }
    a2->f0xb2c_8 = a2->f0xb2c_8 & 0xf7;
    v1 = (struct s_143046200_32 *)a1->f0x170_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
            sub_1454d6430(((char *)((void *)a1)) + 368, a2); return;
        }
        sub_14020d670(a1, a2, 0); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x170_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_143046200_32 *)a1->f0x170_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 368);
        }
        a1->f0x170_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        sub_1454d6430(((char *)((void *)a1)) + 368, a2); return;
    }
    sub_14020d670(a1, a2, 0); return;
}

struct s_1430462c0_0 *sub_1430462c0(struct s_1430462c0_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 1), 0)) {
        return NULL;
    }
    return a1;
}

int8_t sub_1430462e0(struct s_1430462e0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x509_8;
    if (v1 == 0) {
        a1->f0x509_8 = 1;
    }
    return v1 ^ 1;
}

struct class_1463ba520 *class_1463ba520::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463ba520_vtbl *)((void *)&g_1463ba520));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 256)));
    this->f0x110_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 272);
    }
    this->f0x118_64 = 0;
    this->f0x120_32 = a3;
    this->f0x124_32 = a4;
    this->f0x128_8 = v1;
    this->f0x129_8 = 0;
    this->f0x12c_32 = 0xbf800000;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 304)))->ctor_5();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 448)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x15e;
    if ((*(uint8_t *)&g_14a95503b & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550bb & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 0x40000000);
    }
    return this;
}

struct class_1463ba520 *class_1463ba520::deleting_dtor(uint32_t a2)
{
    struct s_1430463f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143047a20(this);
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

struct class_1463ba520 *class_1463ba520::vf4()
{
    struct s_1430464c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463ba520 *v10;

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
            v10 = ((struct class_1463ba520 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ba520 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x110_64)), this->f0x120_32, this->f0x124_32, this->f0x128_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463ba520::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143046930(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143046860(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143046f00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1430469b0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1430473c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143047150(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1430475d0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143047560(this);
            return 0;
        case 4:
            if (a3 == 1) {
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

int32_t class_1463ba520::vf28()
{
    struct s_143046650_32 *v1;
    uint32_t v2;
    struct s_143046650_33 *v3;

    if ((this->f0x129_8 & 1) != 0) {
        return 1;
    }
    if ((this->f0x128_8 & 0x10) == 0) {
        return 0;
    }
    v1 = (struct s_143046650_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143046650_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x225_8 = v3->f0x225_8 | 0x10;
        }
        v2 = 0;
    }
    return v2;
}

uint64_t class_1463ba520::vf31()
{
    uint64_t v1;
    struct s_1430466a0_33 *v2;
    float v3;

    v1 = this->f0x10_64 + 156;
    v2 = (struct s_1430466a0_33 *)sub_144ef6280(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0x40_8 = v2->f0x40_8 & 0xdf;
    }
    v3 = this->f0x12c_f32;
    if (v3 >= 0.0f) {
        v2 = (struct s_1430466a0_33 *)sub_140512920(*(uint32_u *)v1);
        if (v2 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v2, 3, v3, 0);
            return ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v2, 3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        }
    }
    return (uint64_t)v2;
}

int8_t class_1463ba520__vf32(uint64_t a1, uint32_t a2, struct s_143046730_2 *a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_143046730_32 *v3;

    v1 = 1;
    if (((a3 == NULL) | (a2 == 1)) != 0) {
        return v1;
    }
    v2 = a3->f0x10_32;
    if (v2 != 45) {
        if ((v2 & 0xfffffffe) != 84) {
            return v1;
        }
    } else {
        v3 = (struct s_143046730_32 *)a3->f0xb0_64;
        if (v3 == NULL) {
            return v1;
        }
        if ((v3->f0xd0_32 & 0x7ff) != 350) {
            return v1;
        }
    }
    return 0;
}

uint64_t class_1463ba520__vf59(uint64_t a1, uint64_t a2, struct s_143046780_2 *a3)
{
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
    }
    a3->f0x98_64 = 0x2e00000001;
    return 0x2e00000001;
}

int8_t class_1463ba520::vf83(struct class_1463ca1c0 *a2)
{
    struct s_1430467b0_33 *v1;
    struct s_1430467b0_34 *v2, *v3;

    v1 = (struct s_1430467b0_33 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1 != NULL;
    }
    v2 = (struct s_1430467b0_34 *)this->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        if (this->f0x118_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_1430467b0_34 *)this->f0x118_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)this)) + 280);
            }
            this->f0x118_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_1454d6430(((char *)((void *)this)) + 280, a2);
    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    return v1 != NULL;
}

void sub_143046860(struct class_1463ba520 *a1)
{
    void *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6;
    struct s_1405129b0_0 *v7;

    v1 = ((char *)((void *)a1)) + 256;
    sub_144d9c190(((struct s_140003c80_0 *)(v1)));
    v2 = a1->f0x120_32;
    if (v2 != 0 && a1->f0x124_32 != 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(v1)), v2, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    v3 = a1->f0x10_64 + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_144ed25d0(v4) == 0) {
        v5 = v4;
    } else {
        v6 = sub_144ef6280(v4) + 64;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x20;
        v5 = *(uint32_u *)v3;
    }
    v7 = (struct s_1405129b0_0 *)sub_140512920(v5);
    if (v7 == NULL) {
        return;
    }
    a1->f0x12c_32 = (uint32_t)sub_145158630(v7, 3, 0);
    sub_1405129b0(v7, 3);
    ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v7, 3, 0, 0); return;
}

void sub_143046930(struct class_1463ba520 *a1)
{
    uint64_t v1;

    if (a1->f0x120_32 == 0 || a1->f0x124_32 == 0) {
        v1 = (uint32_t)((a1->f0x128_8 & 2) == 0) + 1;
    } else if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x100_64))) == 0) {
        if (10.0f >= a1->f0xd4_f32) {
            return;
        }
        a1->f0x120_64 = 0;
        v1 = 2;
    } else {
        v1 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1430469b0(struct class_1463ba520 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_1430469b0_32 *v2;
    struct s_14529f360_0 *v3;
    uint32_t v4, v8, v10, v24;
    float v5, v6, v9, v11;
    bool v7, v23;
    uint128_t v12;
    uint64_t v13, v19, v20, v21, v22, v25, v29, v30;
    v256_t v14, v15, v16, v28;
    struct class_14641c4c0 *v17;
    struct s_1430469b0_33 *v18;
    void *v26, *v27;
    uint8_t local_7f8[8];
    uint8_t local_7e8[8];
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint8_t local_7b8[20];
    uint8_t local_798[16];
    uint8_t local_788[64];
    uint8_t local_748[404];
    uint8_t local_5a8[304];
    uint8_t local_478[64];
    uint8_t local_438[20];
    uint8_t local_418[724];
    uint8_t local_d8[144];

    v1 = (struct s_145224ba0_1 *)a1->f0x110_64;
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v2 = (struct s_1430469b0_32 *)a1->f0x10_64;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((a1->f0x128_8 & 8) == 0) {
        local_7c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_7c8, local_7e8);
        local_7d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_7d8, local_7f8);
        sub_145071840(((struct s_1400ff690_0 *)(local_478)));
        sub_140fc9250(((struct s_1400ff690_0 *)(local_478)), v1);
        ((struct class_1466e1790 *)((struct class_1466e1790 *)local_7b8))->ctor();
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_478)), local_438);
        sub_1451b9ca0(local_788, local_438);
        v4 = *(uint32_u *)&g_14a954e4c;
        *(uint32_u *)&local_5a8[228] = *(uint32_u *)&g_1499f74cc;
        v5 = *(float_u *)&g_14a954e40;
        v6 = *(float_u *)&local_788[48];
        v7 = f32_unordered(v5, v6);
        if (f32_lessgreater(v5, v6) || v7) {
            v8 = *(uint32_u *)&g_14a954e48;
            v9 = *(float_u *)&g_14a954e44;
        } else {
            v10 = *(uint32_u *)&g_14a954e48;
            if (v4 != *(uint32_u *)&local_788[60]) {
                v8 = v10;
                v9 = *(float_u *)&g_14a954e44;
            } else if (v10 != *(uint32_u *)&local_788[56]) {
                v8 = v10;
                v9 = *(float_u *)&g_14a954e44;
            } else {
                v9 = *(float_u *)&g_14a954e44;
                v11 = *(float_u *)&local_788[52];
                if (f32_lessgreater(v9, v11)) {
                    v8 = v10;
                } else {
                    if (!f32_unordered(v9, v11)) goto L_143046c1d;
                    v8 = v10;
                }
            }
        }
        *(float_u *)&local_788[48] = v5;
        *(float_u *)&local_788[52] = v9;
        *(uint32_u *)&local_788[60] = v4;
        *(uint32_u *)&local_788[56] = v8;
    L_143046c1d:
        v12 = atan2f(*(float_u *)local_7e8 - *(float_u *)local_7f8, *(float_u *)&local_7f8[4] - *(float_u *)&local_7e8[4]);
        *(ptr_u *)local_438 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_418)));
        *(ptr_u *)local_438 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_418[176] = 0;
        *(uint32_u *)&local_418[180] = 0x3f800000;
        *(uint8_t *)&local_418[192] = 0;
        *(uint64_u *)&local_418[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_418[216] = 0x4234000041a00000;
        *(uint32_u *)&local_438[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_418)));
        v13 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_418[112] = 0;
        *(uint64_u *)&local_418[136] = v13;
        *(uint64_u *)&local_418[120] = 0;
        *(uint32_u *)&local_418[160] = 0xbf800000;
        *(uint32_u *)&local_418[152] = 0;
        *(uint8_t *)&local_418[176] = 0;
        *(uint8_t *)&local_418[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_438)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_438)), v12);
        *(uint32_u *)&local_748[400] = *(uint32_u *)&local_438[16];
        sub_140792d60(((struct class_1464029b0 *)(local_5a8)), ((struct s_140792d60_1 *)(local_418)));
        v14 = *(v256_u *)&local_418[132];
        v15 = *(v256_u *)&local_418[176];
        v16 = *(v256_u *)&local_418[192];
        *(v256_u *)&local_5a8[112] = *(v256_u *)&local_418[112];
        *(v256_u *)&local_5a8[132] = v14;
        *(v256_u *)&local_5a8[176] = v15;
        *(v256_u *)&local_5a8[192] = v16;
        *(uint8_t *)&local_5a8[257] = *(uint8_t *)&local_5a8[257] | 0xe;
        sub_140402630(((struct s_1401bd0b0_0 *)(local_748)), 14, 1);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_748)), 13, 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_3((uint64_t)(13));
        v17 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_418[40]));
        if (v17 != NULL) {
            v17->vt->vf0(v17, 1);
            *(uint64_u *)&local_418[40] = 0;
        }
        if (*(uint32_u *)&local_418[720] != 36) {
            *(uint32_u *)&local_418[720] = 36;
        }
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v19 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0xfffffe) break;
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0xffffff) | (v19 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
            v23 = v19 == v22;
            if (v19 == v22) {
                v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                v25 = v18->f0x28_64 + v20;
                *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                v26 = (void *)v18->f0x0_64;
                if (v26 == NULL) break;
                v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                if (v18->f0x18_64 != 0) {
                    sub_14004c030(v18, v27);
                }
                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v27))->ctor(((struct s_140f21460_2 *)(local_7b8)));
                *(ptr_u *)v27 = (void *)&g_1466e1790;
                v28 = *(v256_u *)&local_5a8[272];
                *(v256_u *)(((char *)(v27)) + 784) = *(v256_u *)&local_5a8[256];
                *(v256_u *)(((char *)(v27)) + 800) = v28;
                if (*(uint64_u *)&local_418[40] != (uint64_t)v27) {
                    *(ptr_u *)&local_418[40] = v27;
                    *(uint8_t *)&local_418[48] = 0;
                }
                sub_140f20540(v3, ((struct class_1461bf888 *)(local_d8)), ((struct class_14641c458 *)(local_438)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 448)), ((struct class_1461bf888 *)(local_d8)));
                v29 = (uint64_t)local_438;
                ((struct class_14641c458 *)((struct class_14641c458 *)v29))->dtor();
                return;
            }
            v19 = v23 ? v19 : v22;
        }
        __trap("bp");
    }
    *(ptr_u *)local_7b8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_798)));
    *(ptr_u *)local_7b8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_7b8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_798)));
    v30 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_748[32] = 0;
    *(uint64_u *)&local_748[56] = v30;
    *(uint64_u *)&local_748[40] = 0;
    *(uint32_u *)&local_748[80] = 0xbf800000;
    *(uint32_u *)&local_748[72] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_7b8)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_7b8)), v1);
    sub_14087ac80(((struct class_1466e16d8 *)(local_7b8)), 1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_8(((struct s_140003340_34 *)(local_7b8)), 0);
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_d8)), ((struct class_14641c458 *)(local_438)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 448)), ((struct class_1461bf888 *)(local_d8)));
    v29 = (uint64_t)local_438;
    ((struct class_14641c458 *)((struct class_14641c458 *)v29))->dtor();
    return;
}

void sub_143046f00(struct class_1463ba520 *a1)
{
    void *v1, *v5;
    struct s_143046f00_32 *v2;
    uint32_t v3;
    struct s_1403e5eb0_0 *v4;
    uint128_t v6;
    uint64_t v7, v8, v9, v10, v11;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[8];
    uint8_t local_1e8[8];
    uint8_t local_1d8[20];
    uint8_t local_1b8[224];
    uint8_t local_d8[144];

    v1 = (void *)a1->f0x110_64;
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v2 = (struct s_143046f00_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v3);
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 448;
        if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(v5))) == 0) {
            if ((uint8_t)sub_1403e5eb0(v4, ((struct class_1461bf888 *)(v5))) == 0) {
                if ((a1->f0x128_8 & 8) != 0) goto L_b11;
                local_208 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_208, local_1e8);
                local_218 = *(uint128_t *)(((char *)(v1)) + 112);
                sub_144dc3790(&local_218, local_1f8);
                v6 = atan2f(*(float_u *)local_1e8 - *(float_u *)local_1f8, *(float_u *)&local_1f8[4] - *(float_u *)&local_1e8[4]);
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
                *(ptr_u *)local_1d8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_1b8)));
                *(ptr_u *)local_1d8 = (void *)&g_1466e16d8;
                *(uint32_u *)&local_1b8[180] = 0x3f800000;
                *(uint8_t *)&local_1b8[176] = 0;
                *(uint8_t *)&local_1b8[192] = 0;
                *(uint64_u *)&local_1b8[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_1b8[216] = 0x4234000041a00000;
                *(uint32_u *)&local_1d8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_1b8)));
                v7 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_1b8[112] = 0;
                *(uint64_u *)&local_1b8[136] = v7;
                *(uint64_u *)&local_1b8[120] = 0;
                *(uint32_u *)&local_1b8[160] = 0xbf800000;
                *(uint32_u *)&local_1b8[152] = 0;
                *(uint8_t *)&local_1b8[176] = 0;
                *(uint8_t *)&local_1b8[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_1d8)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_1d8)), v6);
                sub_1405bd7f0(v4, ((struct s_140003340_34 *)(local_1d8)), ((struct class_1461bf888 *)(local_d8)));
                goto L_b11;
            }
            v8 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
            goto L_b11;
        }
    }
    if ((a1->f0x128_8 & 4) != 0) {
        v9 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
    } else {
        v10 = ((uint64_t)(sub_144d9f7c0(v3)));
        if (v10 != 0) {
            if ((uint8_t)sub_141445f30(((struct s_140030170_0 *)(v10 + 8144))) != 0) {
                v11 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
            }
        }
    }
L_b11:
    if (a1->f0xd4_f32 > 10.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    return;
}

void sub_143047150(struct class_1463ba520 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v21, v27;
    struct s_143047150_33 *v2;
    void *v4, *v9, *v12, *v23, *v24;
    uint128_t v6, v10;
    struct s_143047150_35 *v15;
    uint64_t v16, v17, v18, v19, v22, v25, v26;
    bool v20;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (a1->f0x10_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    if (a1->f0x110_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v1 = a1->f0x120_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x124_32 == 0) {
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
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_1430471f6;
                if ((v14 | (v8 << 4)) == -1) {
                    return;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 == 0x1fffe) break;
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                    v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                    v20 = v16 == v19;
                    if (v16 == v19) {
                        v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                        v22 = v15->f0x28_64 + v17;
                        *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                        v23 = (void *)v15->f0x0_64;
                        if (v23 == NULL) break;
                        v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                        if (v15->f0x18_64 != 0) {
                            sub_14004c030(v15, v24);
                        }
                        v25 = *(uint64_u *)&g_14a02dbe8;
                        local_18 = *(uint64_u *)&g_14a02dc00;
                        v26 = *(uint64_u *)&g_14a02dbf0;
                        local_20 = v25;
                        local_30 = 1;
                        local_28 = v26;
                        ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v24))->ctor_2(a1->f0x120_32, a1->f0x124_32, 0, 0x3f000000, 0x3f000000, ((uint64_t)(&local_30)), 0, ((uint64_t)(&local_28)), 0xbf800000, 0, ((uint64_t)(&local_20)), ((uint64_t)(&local_18)), 0, 0, 0, 0, 0);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), 0); return;
                    }
                    v16 = v20 ? v16 : v19;
                }
                __trap("bp");
            continue_1430471f6:
                v27 = (v13 - 1) & v13;
                v13 = v27;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_1430473c0(struct class_1463ba520 *a1)
{
    struct s_1430473c0_32 *v1;
    struct s_140316b40_1 *v2;
    uint64_t v3, v10;
    struct s_1430473c0_33 *v4;
    uint32_t v5, v7;
    struct s_1430473c0_34 *v6;
    struct s_14529f360_0 *v8;
    void *v9;
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_1430473c0_32 *)a1->f0x10_64;
    v2 = (struct s_140316b40_1 *)a1->f0x110_64;
    sub_143047640(a1->f0x128_8, v1, v2);
    if (__builtin_expect(!!(a1->f0x118_64 == 0), 1)) {
        if ((uint8_t)sub_143047730(v1, ((struct s_140001440_32 *)(v2)), (a1->f0x128_8 & 2) == 0) == 0) {
            v3 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        } else {
            v4 = (struct s_1430473c0_33 *)a1->f0x20_64;
            if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v4->f0xd0_32 & 0x7ff) != 1) {
                sub_143060b40(v1);
                sub_143060620(v1);
                v5 = v1->f0x9c_32;
                v6 = (struct s_1430473c0_34 *)sub_144d9f7c0(v5);
                if (v6 == NULL) {
                    v7 = v5;
                } else {
                    v6->f0x16c_32 = (v6->f0x16c_32 & 0xffcfffff) | 0x100000;
                    v7 = v1->f0x9c_32;
                }
                v8 = (struct s_14529f360_0 *)sub_144dd79f0(v7);
                if (v8 != NULL) {
                    v9 = ((char *)((void *)a1)) + 304;
                    if ((uint8_t)sub_1407fb410(v8, ((struct class_1461bf888 *)(v9))) != 0) {
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_4(6, 0xffffffff, 0);
                        sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v1->f0x9c_32))), ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
                        sub_140f20b70(((struct class_1461bf888 *)(v9)), ((struct class_1461bf888 *)(local_428)));
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
                    }
                }
            }
        }
    } else {
        v10 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
    }
    if ((a1->f0x128_8 & 0x10) != 0) {
        if ((uint8_t)sub_1436e3960(v2, v1) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            return;
        }
    }
    if (!(a1->f0xd4_f32 > 15.0f)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

void sub_143047560(struct class_1463ba520 *a1)
{
    struct s_1452dfc40_1 *v1;

    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x118_64)), 0);
    if (__builtin_expect(!!(a1->f0x118_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfc40_1 *)a1->f0x118_64;
    if (v1 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 280);
    }
    a1->f0x118_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_1430475d0(struct class_1463ba520 *a1)
{
    struct s_1430475d0_32 *v1;

    v1 = (struct s_1430475d0_32 *)a1->f0x10_64;
    v1->f0xec_32 = v1->f0xec_32 | 1;
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_141cc8640(((struct s_141cc8640_0 *)(sub_144e63d10(v1->f0x9c_32))), 10.0f, 1, 0, 0);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_143047640(uint8_t a1, struct s_143047640_1 *a2, struct s_140316b40_1 *a3)
{
    struct s_140315fb0_0 *v1;
    uint32_t v2;
    uint128_t local_a8;
    uint8_t local_98[106];

    if (a2 != NULL && a3 != NULL) {
        if ((a1 & 1) != 0) {
            v1 = (struct s_140315fb0_0 *)sub_14531ddb0(a2->f0x9c_32);
            if (v1 != NULL) {
                local_a8 = u128(0x3f80000000000000, 0x0);
                sub_140316b40(((struct s_140316b40_0 *)(local_98)), a3, 0x34c53e77, &local_a8, 0, 3, 0, 0);
                ((void (*)(FD_ANYARGS))sub_1451621d0)(local_98, 1, 119);
                ((void (*)(FD_ANYARGS))sub_1451621c0)(local_98, 1, 119);
                *(uint32_u *)&local_98[102] = 0x3010001;
                *(uint16_u *)&local_98[97] = 1;
                v2 = *(uint32_u *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 16);
                *(uint16_u *)&local_98[84] = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144def740)(v2, 64, 119)   != 0 ? (uint32_t)1000 : 100;
                ((uint64_t (*)(FD_ANYARGS))sub_1451d3090)(v1, local_98, 0x34c53e77);
            }
        }
    }
    return;
}

int8_t sub_143047730(struct s_143047730_0 *a1, struct s_143047730_1 *a2, uint8_t a3)
{
    struct s_143047730_32 *v1;
    int32_t v2, v7, v9, v10;
    struct s_143047730_33 *v3;
    uint64_t v4, v14, v16, v20;
    struct s_143047730_34 *v5;
    struct s_143047730_35 *v6;
    struct s_143047730_36 *v8;
    int32_t v11, v15, v18, v21;
    struct s_143047730_37 *v12, *v13;
    struct s_143047970_0 *v17;
    struct s_143047730_38 *v19;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_143047730_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_143047730_33 *)sub_144dd7540(v2);
    v4 = sub_144e72530(v2);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        if (!(v3 == NULL)) {
            v4 = sub_14501bf10(v3);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                v4 = sub_144ed25d0(v2);
                if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                    v5 = (struct s_143047730_34 *)v3->f0x8e8_64;
                    if (__builtin_expect(!!(((v5 != NULL) & (v3->f0x11_8 >> 3)) != 1), 1)) {
                        return 0;
                    }
                    v6 = (struct s_143047730_35 *)sub_144f03110(v5->f0x9c_32);
                    if (v6 == NULL) {
                        return 0;
                    }
                    v7 = v6->f0x50_32;
                    if (v7 == 0x1ffff) {
                        v4 = 0;
                    } else {
                        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v9 = v7 & 0x1ffff;
                        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                        if ((~v10 & v8->f0x30_32) != 0) {
                            v4 = 0;
                        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                            v4 = 0;
                        } else {
                            v4 = v9 * v8->f0x8_32 + v8->f0x0_64;
                        }
                    }
                    if (v4 != (uint64_t)a1) {
                        return 0;
                    }
                }
            }
        } else {
            v4 = sub_144ed25d0(v2);
            if ((uint8_t)v4 == 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        return 1;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 349) != -1) {
        return 0;
    }
    v11 = v1->f0x1a4_32;
    if (v11 < 1) {
        return 0;
    }
    v12 = ((struct s_143047730_37 *)(((char *)((void *)v1)) + 424));
    v13 = v12;
    v14 = v11;
    do {
        if (v13->f0x0_32 < 0xffffff00) goto continue_1430478a4;
        v15 = v13->f0x4_32;
        if (((uint32_t)v15 & 0x7fffffff) != 0x5163e81b) goto continue_1430478a4;
        if (v15 < 0) {
            return 0;
        }
        if ((v13->f0x8_8 & 1) == 0) {
            return 0;
        }
        v16 = v11;
        for (;;) {
            if (v12->f0x0_32 < 0xffffff00) goto continue_b27;
            if ((v12->f0x4_32 & 0x7fffffff) != 0x131ccdb5) goto continue_b27;
            v17 = (struct s_143047970_0 *)v12->f0x8_64;
        L_b42:
            v4 = sub_143047970(v17, a1);
            if ((uint8_t)v4 == 0) {
                return 0;
            }
            return 1;
        continue_b27:
            if (__builtin_expect(!!(v16 == 1), 0)) {
                v18 = v1->f0x28c_32;
                if (v18 < 1) {
                    v17 = NULL;
                    goto L_b42;
                }
                v19 = ((struct s_143047730_38 *)(((char *)((void *)v1)) + 656));
                v20 = v18;
                do {
                    if (v19->f0x0_32 < 0xffffff00) goto continue_b32;
                    v21 = v19->f0x4_32;
                    if (((uint32_t)v21 & 0x7fffffff) != 0x131ccdb5) goto continue_b32;
                    if (v21 < 0) {
                        v17 = (struct s_143047970_0 *)v19->f0x10_64;
                        goto L_b42;
                    }
                    v17 = (struct s_143047970_0 *)v19->f0x8_64;
                    goto L_b42;
                continue_b32:
                    v19 = ((struct s_143047730_38 *)(((char *)((void *)v19)) + 24));
                    v20 = v20 - 1;
                } while (v20 != 0);
                v17 = NULL;
                goto L_b42;
            }
            v12 = ((struct s_143047730_37 *)(((char *)((void *)v12)) + 16));
            v16 = v16 - 1;
        }
    continue_1430478a4:
        v13 = ((struct s_143047730_37 *)(((char *)((void *)v13)) + 16));
        v14 = v14 - 1;
    } while (v14 != 0);
    return 0;
}

int32_t sub_143047970(struct s_143047970_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v7;
    uint8_t v2;
    struct s_143047970_32 *v3;
    struct s_143047970_33 *v5;
    uint64_t v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == a2) {
        return v1;
    }
    v2 = a1->f0x30_8;
    if (!(v2 == 2)) {
        if (v2 != 3) {
            return 0;
        }
        v3 = (struct s_143047970_32 *)sub_144f03110(a1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x50_32;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
                if (v8 != (uint64_t)a2) {
                    return 0;
                }
                return v1;
            }
        }
        v8 = 0;
        if (v8 == (uint64_t)a2) {
            return v1;
        }
    } else {
        if (sub_144eb3750(a1->f0x9c_32) == (uint64_t)a2) {
            return v1;
        }
    }
    return 0;
}

void sub_143047a20(struct class_1463ba520 *a1)
{
    struct s_143047a20_32 *v1, *v2, *v3;
    struct s_1450cb0e0_0 *v4;

    v1 = (struct s_143047a20_32 *)a1->f0x118_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x118_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_143047a20_32 *)a1->f0x118_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 280);
            }
            a1->f0x118_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_143047a20_32 *)a1->f0x118_64;
            if (v3 != NULL) {
                sub_1450cb0e0(v3, ((char *)((void *)a1)) + 280);
            }
        }
    }
    a1->f0x118_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x110_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 272);
    }
    a1->f0x110_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 256)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_143047ae0(struct s_143047ae0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 160;
        v2 = 0;
        do {
            v3 = a1->f0x9c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x9c_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_1402d9100(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x2e0_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_143047b50(struct s_143047b50_0 *a1, struct s_141314580_1 *a2, struct s_1430450e0_0 *a3, struct s_1430450e0_1 *a4)
{
    uint32_t v1, v11, v12;
    uint64_t v2, v5, v13;
    struct s_141ff0da0_0 *v3;
    int32_t v4, v7, v10;
    struct s_143047b50_33 *v6;
    void *v8;
    int64_t v9;
    uint8_t local_128[72];
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[12];
    uint64_t local_c8;

    v1 = a1->f0x2f4_32;
    *(ptr_u *)&local_128[64] = a1;
    if (__builtin_expect(!!(v1 == a1->f0x2f0_32), 0)) {
        sub_141315380(((struct s_140ced3b0_0 *)(*(uint64_u *)&local_128[64]))); return;
    }
    if (a2 == NULL) {
        a2 = ((struct s_140754e20_0 *)(*(ptr_u *)*(uint64_u *)&local_128[64]));
    }
    *(uint32_u *)local_d4 = 0;
    local_d8 = 0;
    if ((uint8_t)sub_1430450e0(a3, a4, ((struct s_1400702e0_0 *)(a2)), local_d4, ((uint64_t)(&local_d8)), 0xffffffff, 0) != 0) {
        sub_143047d10(((struct s_142ff53f0_35 *)(*(uint64_u *)&local_128[64])), a3, *(uint32_u *)local_d4, local_d8);
        if ((uint8_t)sub_143045370(((struct s_143045340_0 *)(a2))) != 0) {
            v2 = *(uint64_u *)&local_128[64] + 808;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
        }
    }
    v3 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
    local_c8 = 16;
    v4 = (uint32_t)sub_141ff0da0(v3, ((struct s_140196350_32 *)(&local_c8)), a2);
    if (__builtin_expect(!!(v4 < 1), 1)) {
        sub_141315380(((struct s_140ced3b0_0 *)(*(uint64_u *)&local_128[64]))); return;
    }
    *(uint64_u *)&local_d4[4] = (uint32_t)v4;
    v5 = 0;
    do {
        v6 = ((struct s_1408fe830_33 *)(*(ptr_u *)(local_128 + (v5 << 3) + 104)));
        if (v6 == NULL) goto continue_b18;
        v7 = v6->f0x4f0_32;
        if (v7 < 1) goto continue_b18;
        v8 = ((char *)((void *)v6)) + 176;
        v9 = 0;
        v10 = v7;
        do {
            v11 = *(uint32_u *)(((char *)(v8)) - 160);
            if (v11 == 0) goto continue_b17;
            v12 = *(uint32_u *)v8;
            if (v12 == 0) goto continue_b17;
            local_dc = 0;
            local_e0 = 0;
            if ((uint8_t)sub_1430450e0(a3, a4, ((struct s_1400702e0_0 *)(a2)), &local_dc, ((uint64_t)(&local_e0)), v12, v11) != 0) {
                sub_143047d10(((struct s_142ff53f0_35 *)(*(uint64_u *)&local_128[64])), a3, local_dc, local_e0);
                if ((uint8_t)sub_143045370(((struct s_143045340_0 *)(a2))) != 0) {
                    v13 = *(uint64_u *)&local_128[64] + 808;
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
                }
            }
            v10 = v6->f0x4f0_32;
        continue_b17:
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 208;
        } while (v9 < v10);
    continue_b18:
        v5 = v5 + 1;
    } while (v5 != *(uint64_u *)&local_d4[4]);
    sub_141315380(((struct s_140ced3b0_0 *)(*(uint64_u *)&local_128[64]))); return;
}

void sub_143047d10(struct s_143047d10_0 *a1, struct s_143047d10_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5;
    uint8_t v2;
    struct s_145037e50_0 *v3;
    uint64_t v4;
    void *v6, *v7;
    uint8_t local_90[12];
    uint8_t local_84[11];
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x2f4_32;
    if (v1 == a1->f0x2f0_32) {
        return;
    }
    v2 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1;
    sub_141a67930(((struct s_141a678a0_0 *)(local_84)), a3, v2, a4);
    *(uint8_t *)&local_84[10] = 15;
    if (*(uint32_u *)local_84 == 0) {
        return;
    }
    if (v1 != 0) {
        v3 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 760));
        v4 = v1;
        do {
            if ((uint8_t)sub_145037e50(v3, ((struct s_1401807d0_0 *)(local_84))) != 0) {
                return;
            }
            v3 = ((struct s_1401807d0_0 *)(((char *)((void *)v3)) + 12));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    local_78 = 0;
    sub_1407a0e80(((struct s_14001b020_1 *)(local_90)), ((struct s_1401807d0_0 *)(local_84)), 2, &local_78, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
    if (*(uint32_u *)local_90 != 0) {
        v5 = a1->f0x2f4_32;
        a1->f0x2f4_32 = v5 + 1;
        v6 = ((char *)((void *)a1)) + (uint64_t)v5 * 12;
        v7 = ((char *)(v6)) + 760;
        sub_1451e87f0(((struct s_1401807d0_0 *)(v7)));
        *(uint64_u *)v7 = *(uint64_u *)local_90;
        *(uint32_u *)(((char *)(v6)) + 768) = *(uint32_u *)&local_90[8];
    }
    return;
}
