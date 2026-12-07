#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1400f6420.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7be0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754ea0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6ce0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/stats/stats_140b44d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140dc1600.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc470.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/text/text_140f1fbb0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0090.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffab0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/streaming/streaming_14120d460.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea570.h"
#include "americas/src/sub_story/game/camera/camera_1412ea6a0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/audio/audio_141320150.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/scene/scene_14133da40.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/scene/scene_141345600.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6b00.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d180.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d280.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/scene/scene_14159e640.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1415a7f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0010.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621250.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/physics/physics_1416ce190.h"
#include "americas/src/sub_story/game/physics/physics_1416d1820.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792850.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/network/network_14184df20.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/network/network_141924000.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ae00.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc80.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/camera/camera_141a42080.h"
#include "americas/src/sub_story/game/camera/camera_141a420b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a67820.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/task/ai_141a88c70.h"
#include "americas/src/sub_story/game/task/ai_141a88d20.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb730.h"
#include "americas/src/sub_story/game/streaming/streaming_141aea370.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/text/text_141b472d0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/system/system_141b998b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2920.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2930.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6730.h"
#include "americas/src/sub_story/game/network/network_141bffd20.h"
#include "americas/src/sub_story/game/camera/camera_141cec110.h"
#include "americas/src/sub_story/game/audio/audio_141cf08a0.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83a80.h"
#include "americas/src/sub_story/game/scene/scene_141d99360.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7dc40.h"
#include "americas/src/sub_story/game/weapons/weapons_141faab00.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/frontend/frontend_141fec1b0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/audio/audio_141fed4a0.h"
#include "americas/src/sub_story/game/audio/audio_141fed5a0.h"
#include "americas/src/sub_story/game/audio/audio_141fed7f0.h"
#include "americas/src/sub_story/game/audio/audio_141fed8a0.h"
#include "americas/src/sub_story/game/audio/audio_141fed910.h"
#include "americas/src/sub_story/game/audio/audio_141fefd00.h"
#include "americas/src/sub_story/game/audio/audio_141ff0bb0.h"
#include "americas/src/sub_story/game/camera/camera_1420012e0.h"
#include "americas/src/sub_story/game/camera/camera_142001310.h"
#include "americas/src/sub_story/game/camera/camera_142001340.h"
#include "americas/src/sub_story/game/audio/audio_1420844c0.h"
#include "americas/src/sub_story/game/camera/camera_142144e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/control/control_1426b1470.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/peds/peds_142788e80.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_142b4da20.h"
#include "americas/src/sub_story/game/peds/peds_142b4da80.h"
#include "americas/src/sub_story/game/peds/peds_142b66630.h"
#include "americas/src/sub_story/game/task/ai_142b66c00.h"
#include "americas/src/sub_story/game/animation/animation_142b6e320.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142dc6990.h"
#include "americas/src/sub_story/game/animation/animation_142dc90c0.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c310.h"
#include "americas/src/sub_story/game/camera/camera_142f7fc30.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f8e9e0.h"
#include "americas/src/sub_story/game/camera/camera_142f8ee30.h"
#include "americas/src/sub_story/game/camera/camera_142f8ee60.h"
#include "americas/src/sub_story/game/camera/camera_142f8f700.h"
#include "americas/src/sub_story/game/camera/camera_142f8fbb0.h"
#include "americas/src/sub_story/game/camera/camera_142f90820.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142facfe0.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/camera/camera_142faeb00.h"
#include "americas/src/sub_story/game/camera/camera_142faf820.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"
#include "americas/src/sub_story/game/camera/camera_142fc0e10.h"
#include "americas/src/sub_story/game/text/text_14300d050.h"
#include "americas/src/sub_story/game/peds/peds_14302b830.h"
#include "americas/src/sub_story/game/peds/peds_14302ca60.h"
#include "americas/src/sub_story/game/peds/peds_14302d060.h"
#include "americas/src/sub_story/game/peds/peds_14302d520.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/physics/physics_143048370.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da3c0.h"
#include "americas/src/sub_story/game/camera/camera_1431a7000.h"
#include "americas/src/sub_story/game/animation/animation_1431a7040.h"
#include "americas/src/sub_story/game/peds/peds_143c93160.h"
#include "americas/src/sub_story/game/renderer/renderer_14404e660.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/audio/audio_1440b7110.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_1440c7d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/peds/peds_14433a890.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389470.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b7bb0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/audio/audio_1457c27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809ad0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/network/network_145896060.h"
#include "americas/src/sub_story/game/text/text_1458d0870.h"
#include "americas/src/sub_story/game/camera/camera_1458e9380.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"
#include "americas/src/sub_story/game/peds/peds_1459365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595ee00.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"
#include "americas/src/sub_story/game/scene/scene_145a0df20.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d5d0.h"
#include "americas/src/sub_story/game/animation/animation_145b91d30.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"
#include "americas/src/sub_story/game/vfx/vfx_145c264f0.h"
#include "americas/src/sub_story/game/peds/peds_145cad850.h"
#include "americas/src/sub_story/game/script/script_145cece90.h"
#include "americas/src/sub_story/game/task/ai_145d243c0.h"
#include "americas/src/sub_story/game/task/ai_145d24e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bc90.h"
#include "americas/src/sub_story/game/peds/peds_145d3bcd0.h"
#include "americas/src/sub_story/game/task/ai_145d9fe10.h"
#include "americas/src/sub_story/game/task/ai_145de4900.h"
#include "americas/src/sub_story/game/peds/peds_145ebef30.h"

int32_t sub_142fb0350(struct s_142fb0350_0 *a1, struct s_142fb0350_1 *a2, struct s_142fb0350_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v7;
    uint8_t v3;
    struct s_142fb0350_32 *v4;
    struct s_1400746e0_0 *v5;
    uint64_t v6;
    struct s_1452fbe00_1 *v8;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v1;
    }
    if (((a1 == NULL) | ((uint8_t)sub_14182f020(a3) ^ 1)) != 0) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (a3->f0x44_32 >> 11) & 1;
    if (__builtin_expect(!!(v3 == (uint8_t)(((uint64_t)(sub_144de6230(v2))) == (uint64_t)a1)), 0)) {
        return 0;
    }
    if (a3->f0x0_32 == 0) {
        if (a3->f0x8_32 == 0) {
            return 0;
        }
        v4 = (struct s_142fb0350_32 *)sub_1450ed6c0(v2);
        if (v4 != NULL) {
            v5 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
            if (v5 != NULL) {
                local_38 = 0xffffffff;
                v6 = sub_1400746e0(v5, a3->f0x8_32, &local_38);
                v7 = local_38;
                if (((v7 != -1) & (uint8_t)v6) == 1 && v7 == (uint32_t)(int16_t)v4->f0x148_16) {
                    return v1;
                }
            }
        }
    } else {
        v8 = (struct s_1452fbe00_1 *)sub_144f3f020(a1->f0x9c_32);
        if (v8 != NULL) {
            sub_1406f8b80(v8, &local_34, ((struct s_1400016d0_33 *)(a2)));
            if (local_34 == a3->f0x0_32) {
                return v1;
            }
        }
    }
    return 0;
}

void sub_142fb0450(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142fb0450_32 *v3;
    void *v6, *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                sub_142f87020(((struct s_1400016d0_33 *)(v7)), 0);
                sub_14099c860(((struct s_1400016d0_33 *)(v7)), 0); return;
            }
        }
    }
    return;
}

void sub_142fb04e0(struct s_142fb04e0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142fb04e0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0x0_32;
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
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            sub_142f87020(((struct s_1400016d0_33 *)(v7)), 0);
            if ((*(uint32_u *)(((char *)(v7)) + 180) & 0x3e) == 4) {
                sub_1409a12c0(((struct s_1400016d0_33 *)(v7)), a1->f0x4_8, 0, 1); return;
            }
        }
    }
    return;
}

void sub_142fb0590(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142fb0590_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_142f87020(((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0); return;
            }
        }
    }
    return;
}

uint64_t sub_142fb0600(struct s_142fb0600_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v15;
    uint64_t v2, v8;
    struct s_142fb0600_32 *v3;
    void *v6, *v12, *v13, *v14;
    struct s_142fb0600_33 *v9;
    struct s_141a88f90_1 *v16;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return v2;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return v2;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
        return v2;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return v2;
    }
    v13 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v14 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
    if ((*(uint8_t *)(((char *)(v13)) + 237) & 1) == 0) {
        v15 = a1->f0x8_32;
        if (v15 != 0) {
            v16 = (struct s_141a88f90_1 *)sub_141a88d20(v15, 0);
            v2 = ((uint64_t)(sub_142fa4910(((struct s_1400016d0_33 *)(v13)), ((struct s_1400016d0_33 *)(v14)), ((struct s_1403c84d0_34 *)(((char *)((void *)a1)) + 16)), 0, ((uint64_t)(v16)), 1, 0, 0, 0)));
            if (v16 == NULL) {
                return v2;
            }
            sub_141a88f90(((struct s_1400016d0_33 *)(v13)), v16);
            return sub_142f85140(((struct s_1400016d0_33 *)(v13)), 1, 0);
        }
    }
    v2 = ((uint64_t)(sub_142fa4910(((struct s_1400016d0_33 *)(v13)), ((struct s_1400016d0_33 *)(v14)), ((struct s_1403c84d0_34 *)(((char *)((void *)a1)) + 16)), 0, 0, 1, 0, 0, 0)));
    return v2;
}

void sub_142fb07c0(struct s_142fb07c0_0 *a1, struct s_142fb07c0_1 *a2)
{
    uint64_t v1, v2;
    v256_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_32 = a2->f0x10_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x14_32 = 0;
    }
    a1->f0x14_32 = a2->f0x14_32;
    v3 = *(v256_u *)(((char *)((void *)a2)) + 24);
    *(v256_u *)(((char *)((void *)a1)) + 52) = *(v256_u *)(((char *)((void *)a2)) + 52);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x54_32 = 0;
    }
    a1->f0x54_32 = a2->f0x54_32;
    return;
}

void sub_142fb0890(struct s_142fb0890_0 *a1)
{
    sub_14194ac90(a1->f0x48_64); return;
}

uint64_t sub_142fb08a0(struct s_142fb08a0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v11, v12;
    struct s_142fb08a0_33 *v2;
    struct s_142fb08a0_32 *v3;
    void *v6, *v7, *v13, *v14;
    struct s_142fb08a0_35 *v9;
    uint8_t v15;
    struct s_142fb08a0_34 *v16;

    v1 = a1->f0x0_32;
    v2 = (struct s_142fb08a0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142fb08a0_33 *)(uint64_t)((uint32_t)(uint64_t)v2 * v3->f0x8_32);
    v7 = ((char *)(v6)) + (uint64_t)v2;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 4) {
        return (uint64_t)v2;
    }
    v8 = a1->f0x4_32;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) <= 0x1ffff) {
            v12 = v9->f0x30_32;
            if ((v11 & v12) == v12) {
                v13 = (void *)v9->f0x0_64;
                if (v13 != NULL) {
                    v14 = ((char *)(v13)) + v10 * v9->f0x8_32;
                    if ((*(uint32_u *)(((char *)(v14)) + 208) & 0x7ff) == 1) {
                        sub_140e28390(((struct class_1466cb1e0 *)(v14)), 0.125f, 11);
                        *(uint32_u *)(((char *)(v14)) + 1312) = *(uint32_u *)&g_14abbef40;
                        *(uint32_u *)(((char *)(v14)) + 1316) = 0;
                        *(uint8_t *)(((char *)(v14)) + 1320) = 1;
                    }
                }
            }
        }
    }
    v2 = (struct s_142fb08a0_33 *)sub_14523f870(*(uint32_u *)(((char *)(v7)) + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    if ((v2->f0x11cb_8 & 1) == 0) {
        return (uint64_t)v2;
    }
    sub_1412f69b0(v2, 0.125f, 0, 0);
    v2 = (struct s_142fb08a0_33 *)class_1462e6510__vf36((struct class_1462e6510 *)v7);
    if (v2 != NULL) {
        v15 = *(uint8_t *)(((char *)((void *)v2)) + *(uint8_t *)&g_14ab7f600 + 192);
        if (v15 != 255) {
            v16 = ((struct s_14016e410_2 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v15 << 3) + 16)));
            if (v16 != NULL) {
                v16->f0x70_8 = 1;
                return sub_1401ad260(((struct s_1401ad260_0 *)(v16)), 1);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1463b4f30::vf49(uint64_t x1, uint64_t x2)
{
    struct s_142fb0a40_32 *v1;
    struct s_142fb0a40_33 *v2;
    uint16_t v3;
    void *v4, *v5, *v6, *v11, *v12, *v15, *v20, *v24;
    uint64_t v7, v8, v13, v16, v18;
    struct s_142fb0a40_34 *v9;
    uint32_t v10, v19;
    int32_t v14, v22, v23;
    struct s_142fb0a40_35 *v17;
    struct s_142fb0a40_36 *v21;
    int64_t v25;
    struct s_142fb0a40_37 *v26;
    uint8_t local_58[17];

    v1 = (struct s_142fb0a40_32 *)sub_141fed240(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v1 != NULL) {
        if (v1->f0x5c_f32 > 0.6f) {
            v2 = (struct s_142fb0a40_33 *)this->f0x2298_64;
            if (v2 != NULL) {
                v3 = v2->f0x1e8_16;
                if (v3 != 0) {
                    v4 = (void *)v2->f0x1e0_64;
                    v5 = ((char *)((void *)this)) + 9888;
                    v6 = ((char *)((void *)this)) + 9568;
                    v7 = (uint32_t)v3 << 3;
                    v8 = 0;
                    do {
                        v9 = ((struct s_142fb0a40_34 *)(*(ptr_u *)(((char *)(v4)) + v8)));
                        if (v9 == NULL || (int8_t)v9->f0x139_8 > -1) goto continue_b8;
                        v10 = v9->f0x8_32;
                        if (sub_1419cdf40(((void *)(this->f0x2538_64)), this->f0x2540_32, v10) != 0) goto continue_b8;
                        if (v10 == 0x702277e0) {
                            v11 = v6;
                            *(ptr_u *)local_58 = v11;
                        } else if (v10 != 0x66552816) {
                            *(ptr_u *)local_58 = v9;
                        } else {
                            v12 = v5;
                            *(ptr_u *)local_58 = v12;
                        }
                        *(uint64_u *)&local_58[8] = 0;
                        *(uint8_t *)&local_58[16] = *(uint8_t *)&local_58[16] & 0xf0;
                        this->sub_145c264f0(((struct s_142fa9710_2 *)(local_58)));
                    continue_b8:
                        v8 = v8 + 8;
                    } while (v7 != v8);
                }
            }
        }
    }
    v13 = this->f0x18_64;
    if ((v13 >> 54) & 1) {
        v14 = this->f0x2540_32;
        if (v14 < 1) {
            v13 = v13 & 0xffbfffffffffffff;
            this->f0x18_64 = v13;
        } else {
            v15 = (void *)this->f0x2538_64;
            v16 = 0;
            for (;;) {
                v17 = ((struct s_142fb0a40_35 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                if (v17 != NULL) break;
                v16 = v16 + 1;
                if ((uint64_t)v14 == v16) {
                    v13 = v13 & 0xffbfffffffffffff;
                    this->f0x18_64 = v13;
                    goto L_b39;
                }
            }
            v18 = 0;
            do {
                v19 = v18;
                if ((v17->f0x68_8 & 8) != 0) {
                    v20 = (void *)v17->f0x8_64;
                    v18 = (v18 & 0xffffffffffffff00) | 1;
                    if (v20 != NULL) {
                        v21 = (struct s_142fb0a40_36 *)this->f0x2890_64;
                        if (v21 != NULL && v21->f0x129c_32 != 0) {
                            if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)v21)) + 4760))) != 0) {
                                sub_141fec1c0(v20, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg);
                                v17->f0x68_8 = v17->f0x68_8 & 0xf7;
                                v18 = v19;
                            }
                        }
                    }
                } else {
                    v18 = v19;
                }
                v17 = (struct s_142fb0a40_35 *)v17->f0x70_64;
                if (v17 != NULL) continue;
                v22 = this->f0x2540_32;
                v23 = v16 + 1;
                if (v23 >= v22) continue;
                v24 = (void *)this->f0x2538_64;
                v25 = (int64_t)v23 + 1;
                for (;;) {
                    v17 = ((struct s_142fb0a40_35 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3) - 8)));
                    if (v17 != NULL) break;
                    if (v25 < v22) {
                        v25 = v25 + 1;
                    } else {
                        break;
                    }
                }
                v16 = v25 - 1;
            } while (v17 != NULL);
            v13 = this->f0x18_64;
            if (((uint8_t)v18 & 1) == 0) {
                v13 = v13 & 0xffbfffffffffffff;
                this->f0x18_64 = v13;
            }
        }
    }
L_b39:
    if (!((v13 >> 62) & 1)) {
        return v13;
    }
    if ((this->f0x10_8 & 1) != 0) {
        v26 = (struct s_142fb0a40_37 *)this->f0x28_64;
    } else {
        v26 = (struct s_142fb0a40_37 *)sub_14134d000(this);
        v13 = (uint64_t)v26;
    }
    if (v26 != NULL && v26->f0x30_8 == 3) {
        v13 = sub_14433a890(v26);
        if ((uint8_t)v13 != 0) {
            v13 = ((uint64_t)(sub_144d9f7c0(v26->f0x9c_32)));
            if (v13 != 0) {
                v13 = v13 + 8144;
                sub_1409d4f50(((struct s_140030170_0 *)(v13)), 64);
            }
        }
    }
    this->f0x1f_8 = this->f0x1f_8 & 0xbf;
    return v13;
}

void sub_142fb0c90(struct class_1463b5c60 *a1)
{
    void *v1, *v16;
    uint64_t v2, v4, v14, v20, v21, v23;
    uint32_t v3;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v11;
    struct s_140f0a560_0 *v12;
    uint16_t v13;
    struct s_142fb0c90_33 *v15, *v17;
    struct s_1400d0320_1 *v18;
    struct s_1400d0320_1 *v19;
    struct s_142fb0c90_35 *v22;
    uint8_t local_dc8[16];
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = ((char *)((void *)a1)) + 0x29d0;
    if ((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(v1))) == 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x2950))) == 0) {
            return;
        }
        if (a1->f0x29b8_64 == 0) goto L_142fb0d0e;
        v2 = 0x29c0;
    } else {
        if (a1->f0x2a28_64 == 0) goto L_142fb0d0e;
        v2 = 0x2a20;
    }
    if ((*(uint64_u *)(((char *)((void *)a1)) + v2) & 0xffffffffffff) != 0xffff00000000) {
        return;
    }
L_142fb0d0e:
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v3 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8b8[32] = v3;
            }
            memcpy(local_890, local_d80, v4);
            *(uint32_u *)&local_8b8[36] = v3;
        }
        v5 = *(v256_u *)&local_d80[1024];
        v6 = *(v256_u *)&local_d80[1101];
        v7 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v8 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v6;
        *(v256_u *)&local_890[1088] = v7;
        *(v256_u *)&local_890[1024] = v5;
        v9 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v8;
        v10 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v9;
        *(v256_u *)&local_418[48] = v10;
    }
    v11 = *(uint32_u *)&g_1499f7354;
    *(ptr_u *)local_8b8 = local_418;
    *(uint64_u *)&local_da8[16] = 0;
    *(uint128_t *)local_da8 = 0;
    *(uint64_u *)&local_da8[24] = 0x20ffffffff;
    *(uint32_u *)&local_da8[32] = 0;
    *(uint8_t *)&local_da8[36] = 0;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), local_dc8);
    v12 = (struct s_140f0a560_0 *)sub_144febb80(local_8b8);
    local_db8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    sub_140f0a560(v12, local_dc8, &local_db8);
    *(ptr_u *)&local_418[376] = local_da8;
    sub_144ec6720();
    v13 = *(uint16_u *)&local_da8[28];
    v14 = (uint32_t)v13 << 6;
    v15 = (struct s_142fb0c90_33 *)sub_144f97130(v14);
    if (__builtin_expect(!!(v13 != 0 && v15 != NULL), 1)) {
        v16 = ((char *)((void *)v15)) + v14;
        v17 = v15;
        do {
            *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v17 = v256(0, 0, 0, 0);
            v17->f0x20_64 = 0xffffffff00000000;
            v17->f0x28_16 = 0xffff;
            v17 = ((struct s_1400dd220_37 *)(((char *)((void *)v17)) + 64));
        } while (v17 != v16);
    }
    *(ptr_u *)local_da8 = v15;
    sub_144ec6670();
    *(uint8_t *)&local_da8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(*(uint64_u *)local_da8)), *(uint16_u *)&local_da8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_da8;
    *(uint64_u *)&local_890[1096] = 0x20022c4;
    *(uint64_u *)&local_890[1112] = 0x2000c08d0000;
    v18 = (struct s_1400d0320_1 *)a1->f0x28_64;
    if (v18 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8b8, v18, 0, 0);
    }
    v19 = (struct s_1400d0320_1 *)a1->vt->vf10(a1);
    if (v19 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_8b8)), v19, 0);
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    if (*(uint32_u *)&local_da8[32] == 4 && *(uint16_u *)&local_da8[30] != 0) {
        if ((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(v1))) == 0) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x2950))) == 0) goto L_b27;
            v20 = 0x29b8;
            v21 = 0x29c0;
        } else {
            v20 = 0x2a28;
            v21 = 0x2a20;
        }
        v22 = ((struct s_1415c9630_1 *)(*(ptr_u *)local_da8));
        *(uint32_u *)(((char *)((void *)a1)) + v20) = v22->f0x1c_32;
        *(uint32_u *)(((char *)((void *)a1)) + v20 + 4) = v22->f0xc_32;
        *(uint64_u *)(((char *)((void *)a1)) + v21) = v22->f0x20_64;
    }
L_b27:
    sub_144e510e0(((struct class_1463708a0 *)(local_da8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v23 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_142fb10b0(struct s_142fb10b0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142fb10b0_32 *v2;
    void *v6, *v7;
    uint8_t v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                sub_141cec110(((struct class_1463b5c60 *)(v7)), a1->f0x4_8);
                v8 = a1->f0x4_8;
                sub_142fad0e0(((struct class_1463b5c60 *)(v7)), (__clobbered_rdx & 0xffffffffffffff00) | v8, v8); return;
            }
        }
    }
    return;
}

uint64_t sub_142fb1130(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    void *v1, *v2, *v10, *v57, *v58, *v67, *v117, *v118, *v142, *v183, *v205, *v211, *v231, *v234, *v253,
        *v255, *v279, *v305, *v321, *v406, *v447, *v448, *v531, *v532, *v575, *v617, *v621, *v627, *v654;
    uint64_t v3, v36, v61, v63, v64, v65, v66, v94, v115, v119;
    uint64_t v4, v5, v6, v7, v8, v9, v12, v13, v18, v24, v33, v37, v39, v40, v47, v59, v62, v69, v70,
        v75, v81, v91, v93, v95, v97, v98, v105, v116, v121, v122, v127, v131, v144, v145, v153, v164,
        v169, v173, v184, v185, v186, v188, v189, v194, v199, v213, v214, v222, v235, v240, v244, v258,
        v259, v263, v264, v268, v281, v282, v290, v301, v307, v311, v324, v325, v329, v333, v345, v346,
        v354, v365, v370, v374, v386, v387, v391, v395, v408, v409, v417, v428, v433, v437, v451, v452,
        v456, v457, v461, v473, v481, v491, v492, v497, v498, v502, v514, v522, v534, v535, v540, v541,
        v545, v557, v565, v577, v578, v583, v584, v588, v600, v608, v626, v629, v630, v635, v639, v649,
        v650, v656, v660;
    uint32_t v11, v15, v16, v17, v21, v22, v23, v34, v35, v38, v42, v43, v45, v46, v56, v60, v68, v72,
        v73, v74, v78, v79, v80, v90, v92, v96, v100, v101, v103, v104, v114, v120, v124, v125, v126,
        v129, v130, v137, v141, v143, v147, v148, v149, v151, v152, v162, v163, v166, v167, v168, v171,
        v172, v182, v187, v191, v192, v193, v197, v198, v206, v210, v212, v216, v217, v218, v220, v221,
        v232, v233, v237, v238, v239, v242, v243, v254, v256, v257, v261, v262, v266, v267, v274, v278,
        v280, v284, v285, v286, v288, v289, v299, v300, v303, v304, v306, v309, v310, v320, v322, v323,
        v327, v328, v331, v332, v339, v343, v344, v348, v349, v350, v352, v353, v363, v364, v367, v368,
        v369, v372, v373, v383, v384, v385, v389, v390, v393, v394, v401, v405, v407, v411, v412, v413,
        v415, v416, v426, v427, v430, v431, v432, v435, v436, v446, v449, v450, v454, v455, v459, v460,
        v462, v463, v472, v475, v476, v477, v479, v480, v490, v494, v495, v496, v500, v501, v503, v504,
        v513, v516, v517, v518, v520, v521, v533, v537, v538, v539, v543, v544, v546, v547, v556, v559,
        v560, v561, v563, v564, v574, v576, v580, v581, v582, v586, v587, v589, v590, v599, v602, v603,
        v604, v606, v607, v618, v619, v620, v622, v623, v624, v625, v628, v632, v633, v634, v637, v638,
        v648, v652, v653, v655, v658, v659, v669;
    struct s_142fb1130_84 *v14;
    uint8_t v19, v76;
    struct s_142fb1130_85 *v20;
    uint128_t v25, v26, v27, v28, v29, v30, v31, v32, v48, v49, v50, v51, v52, v53, v54, v55, v82, v83,
        v84, v85, v86, v87, v88, v89, v106, v107, v108, v109, v110, v111, v112, v113, v132, v133, v134,
        v135, v136, v138, v139, v140, v154, v155, v156, v157, v158, v159, v160, v161, v174, v175, v176,
        v177, v178, v179, v180, v181, v200, v201, v202, v203, v204, v207, v208, v209, v223, v224, v225,
        v226, v227, v228, v229, v230, v245, v246, v247, v248, v249, v250, v251, v252, v269, v270, v271,
        v272, v273, v275, v276, v277, v291, v292, v293, v294, v295, v296, v297, v298, v312, v313, v314,
        v315, v316, v317, v318, v319, v334, v335, v336, v337, v338, v340, v341, v342, v355, v356, v357,
        v358, v359, v360, v361, v362, v375, v376, v377, v378, v379, v380, v381, v382, v396, v397, v398,
        v399, v400, v402, v403, v404, v418, v419, v420, v421, v422, v423, v424, v425, v438, v439, v440,
        v441, v442, v443, v444, v445, v464, v465, v466, v467, v468, v469, v470, v471, v482, v483, v484,
        v485, v486, v487, v488, v489, v505, v506, v507, v508, v509, v510, v511, v512, v523, v524, v525,
        v526, v527, v528, v529, v530, v548, v549, v550, v551, v552, v553, v554, v555, v566, v567, v568,
        v569, v570, v571, v572, v573, v591, v592, v593, v594, v595, v596, v597, v598, v609, v610, v611,
        v612, v613, v614, v615, v616, v640, v641, v642, v643, v644, v645, v646, v647, v661, v662, v663,
        v664, v665, v666, v667, v668;
    struct s_142fb1130_82 *v41;
    struct s_142fb1130_83 *v44;
    struct s_142fb1130_86 *v71;
    struct s_142fb1130_87 *v77;
    struct s_142fb1130_88 *v99;
    struct s_142fb1130_89 *v102;
    struct s_142fb1130_37 *v123;
    struct s_142fb1130_39 *v128;
    struct s_142fb1130_42 *v146;
    struct s_142fb1130_43 *v150;
    struct s_142fb1130_46 *v165;
    struct s_142fb1130_47 *v170;
    struct s_142fb1130_36 *v190;
    bool v195;
    struct s_142fb1130_38 *v196;
    struct s_142fb1130_40 *v215;
    struct s_142fb1130_41 *v219;
    struct s_142fb1130_44 *v236;
    struct s_142fb1130_45 *v241;
    struct s_142fb1130_48 *v260;
    struct s_142fb1130_49 *v265;
    struct s_142fb1130_50 *v283;
    struct s_142fb1130_51 *v287;
    struct s_142fb1130_52 *v302;
    struct s_142fb1130_53 *v308;
    struct s_142fb1130_54 *v326;
    struct s_142fb1130_55 *v330;
    struct s_142fb1130_56 *v347;
    struct s_142fb1130_57 *v351;
    struct s_142fb1130_58 *v366;
    struct s_142fb1130_59 *v371;
    struct s_142fb1130_60 *v388;
    struct s_142fb1130_61 *v392;
    struct s_142fb1130_62 *v410;
    struct s_142fb1130_63 *v414;
    struct s_142fb1130_64 *v429;
    struct s_142fb1130_65 *v434;
    struct s_142fb1130_66 *v453;
    struct s_142fb1130_67 *v458;
    struct s_142fb1130_68 *v474;
    struct s_142fb1130_69 *v478;
    struct s_142fb1130_70 *v493;
    struct s_142fb1130_71 *v499;
    struct s_142fb1130_72 *v515;
    struct s_142fb1130_73 *v519;
    struct s_142fb1130_74 *v536;
    struct s_142fb1130_75 *v542;
    struct s_142fb1130_76 *v558;
    struct s_142fb1130_77 *v562;
    struct s_142fb1130_78 *v579;
    struct s_142fb1130_79 *v585;
    struct s_142fb1130_80 *v601;
    struct s_142fb1130_81 *v605;
    struct s_142fb1130_32 *v631;
    struct s_142fb1130_33 *v636;
    struct s_142fb1130_34 *v651;
    struct s_142fb1130_35 *v657;
    uint64_t local_488;
    uint64_t local_480;
    uint128_t local_478;
    uint8_t local_468[80];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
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
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_480 = a4;
    v1 = ((char *)(a2)) - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 1)) {
        local_488 = (uint64_t)a1;
        v2 = a2;
        do {
            *(ptr_u *)&local_468[40] = a2;
            v3 = (uint64_t)v1 >> 3;
            if (a3 < 1) {
                v4 = local_488;
                *(ptr_u *)&local_468[72] = v1;
                v5 = (uint64_t)v1 >> 2;
                v6 = v5 - 1;
                *(uint64_u *)&local_468[64] = v5;
                *(uint64_u *)&local_468[56] = v6;
                v7 = v6 >> 1;
                for (;;) {
                    v8 = v3 - 1;
                    *(uint64_u *)&local_468[32] = *(uint32_u *)(v4 + (v3 << 2) - 4);
                    if (v3 <= (int64_t)v7) {
                        v9 = v8;
                        do {
                            v10 = (void *)(v4 + (v9 << 3));
                            v11 = *(uint32_u *)(((char *)(v10)) + 8);
                            v12 = (uint64_t)v11 & 0x1ffff;
                            if (__builtin_expect(!!(v12 == 0x1ffff), 1)) {
                                v13 = 0;
                            } else {
                                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                                if (v14 == NULL) {
                                    v13 = 0;
                                } else {
                                    v15 = v14->f0x30_32;
                                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                                    if ((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0) {
                                        v13 = (uint32_t)v12 * v14->f0x8_32 + v14->f0x0_64;
                                    } else {
                                        v13 = 0;
                                    }
                                }
                            }
                            v17 = *(uint32_u *)(((char *)(v10)) + 4);
                            v18 = (uint64_t)v17 & 0x1ffff;
                            if (__builtin_expect(!!(v18 == 0x1ffff), 1)) {
                                v19 = v13 != 0;
                            } else {
                                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                                if (v20 == NULL) {
                                    v19 = v13 != 0;
                                } else {
                                    v21 = v20->f0x30_32;
                                    v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                                    v23 = ((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21);
                                    if (v23 == 0) {
                                        v24 = (uint32_t)v18 * v20->f0x8_32 + v20->f0x0_64;
                                    } else {
                                        v24 = 0;
                                    }
                                    v19 = v13 != 0;
                                    if (v13 != 0 && v24 != 0) {
                                        local_368 = *(uint128_t *)(v13 + 112);
                                        sub_144dc3790(&local_368, local_468);
                                        v25 = *(uint128_t *)local_468;
                                        v26 = *(uint128_t *)local_480;
                                        local_378 = *(uint128_t *)(v24 + 112);
                                        v27 = v_fsub32x4(v25, v26);
                                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                        sub_144dc3790(&local_378, &local_478);
                                        v30 = v_fsub32x4(local_478, v26);
                                        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                                    }
                                }
                            }
                            if (__builtin_expect(!!(v19 != 0), 0)) {
                                v33 = (v9 << 1) + 1;
                            } else {
                                v33 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(v4 + (v9 << 2)) = *(uint32_u *)(v4 + (v33 << 2));
                            v9 = v33;
                        } while (v9 < v7);
                    } else {
                        v33 = v8;
                    }
                    if ((*(uint8_t *)&local_468[72] & 4) == 0 && v33 == v7) {
                        v33 = *(uint64_u *)&local_468[56];
                        *(uint32_u *)(v4 + (v7 << 2)) = *(uint32_u *)(v4 + (*(uint64_u *)&local_468[64] << 2) - 4);
                    }
                    if ((int64_t)v33 < v3) goto continue_b397;
                    v34 = *(uint64_u *)&local_468[32];
                    v35 = v34 & 0x1ffff;
                    *(uint64_u *)&local_468[24] = (v34 >> 17) & 0x1f;
                    *(uint32_u *)&local_468[48] = v34 >> 22;
                    do {
                        v36 = (int64_t)(v33 - 1) >> 1;
                        v37 = v36 << 2;
                        v38 = *(uint32_u *)(v4 + v37);
                        v39 = (uint64_t)v38 & 0x1ffff;
                        if (__builtin_expect(!!(v39 == 0x1ffff), 0)) {
                            v40 = 0;
                        } else {
                            v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                            if (v41 == NULL) {
                                v40 = 0;
                            } else {
                                v42 = *(uint32_u *)(v41->f0x28_64 + (v39 << 2));
                                v43 = v41->f0x30_32;
                                v40 = (((v38 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v43) ^ v43)) != 0 ? 0 : v41->f0x8_32 * (uint32_t)v39 + v41->f0x0_64;
                            }
                        }
                        if (v35 != 0x1ffff) {
                            v44 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (*(uint64_u *)&local_468[24] << 3))));
                            if (v44 != NULL) {
                                v45 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v35 << 2));
                                v46 = v44->f0x30_32;
                                v47 = (((v45 & v46) ^ v46) | (((v45 >> 17) & 0x3ff) ^ *(uint32_u *)&local_468[48])) != 0 ? 0 : v44->f0x8_32 * v35 + v44->f0x0_64;
                                if (v40 != 0 && v47 != 0) {
                                    local_388 = *(uint128_t *)(v40 + 112);
                                    sub_144dc3790(&local_388, local_468);
                                    v48 = *(uint128_t *)local_468;
                                    v49 = *(uint128_t *)local_480;
                                    local_398 = *(uint128_t *)(v47 + 112);
                                    v50 = v_fsub32x4(v48, v49);
                                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                    sub_144dc3790(&local_398, &local_478);
                                    v53 = v_fsub32x4(local_478, v49);
                                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))))) {
                                        v4 = local_488;
                                        goto continue_b397;
                                    }
                                    v4 = local_488;
                                    v56 = *(uint32_u *)(v4 + v37);
                                    goto continue_b372;
                                }
                                v4 = local_488;
                            }
                        }
                        if (v40 == 0) goto continue_b397;
                        v56 = v38;
                    continue_b372:
                        *(uint32_u *)(v4 + (v33 << 2)) = v56;
                        v33 = v36;
                    } while ((int64_t)v33 >= v3);
                    v33 = v36;
                continue_b397:
                    *(uint32_u *)(v4 + (v33 << 2)) = *(uint64_u *)&local_468[32];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                v57 = *(ptr_u *)&local_468[40];
                v1 = ((char *)(v57)) - v4;
                if ((int64_t)v1 < 5) {
                    return (uint64_t)v1;
                }
                for (;;) {
                    v58 = ((char *)(v57)) - 4;
                    v59 = *(uint32_u *)v58;
                    v60 = *(uint32_u *)v4;
                    *(ptr_u *)&local_468[40] = v58;
                    v61 = (uint64_t)v58 - v4;
                    *(uint64_u *)&local_468[48] = v61;
                    v62 = v61 >> 2;
                    v63 = v62 - 1;
                    *(uint64_u *)&local_468[24] = v63;
                    v64 = v63 >> 1;
                    *(uint64_u *)&local_468[32] = v59;
                    *(uint32_u *)v58 = v60;
                    if (__builtin_expect(!!(v64 < 1), 1)) {
                        v65 = 0;
                    } else {
                        v66 = 0;
                        do {
                            v67 = (void *)(v4 + (v66 << 3));
                            v68 = *(uint32_u *)(((char *)(v67)) + 8);
                            v69 = (uint64_t)v68 & 0x1ffff;
                            if (__builtin_expect(!!(v69 == 0x1ffff), 1)) {
                                v70 = 0;
                            } else {
                                v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3))));
                                if (__builtin_expect(!!(v71 == NULL), 0)) {
                                    v70 = 0;
                                } else {
                                    v72 = v71->f0x30_32;
                                    v73 = *(uint32_u *)(v71->f0x28_64 + (v69 << 2));
                                    if ((((v68 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v72) ^ v72)) == 0) {
                                        v70 = (uint32_t)v69 * v71->f0x8_32 + v71->f0x0_64;
                                    } else {
                                        v70 = 0;
                                    }
                                }
                            }
                            v74 = *(uint32_u *)(((char *)(v67)) + 4);
                            v75 = (uint64_t)v74 & 0x1ffff;
                            if (__builtin_expect(!!(v75 == 0x1ffff), 0)) {
                                v76 = v70 != 0;
                            } else {
                                v77 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
                                if (v77 == NULL) {
                                    v76 = v70 != 0;
                                } else {
                                    v78 = v77->f0x30_32;
                                    v79 = *(uint32_u *)(v77->f0x28_64 + (v75 << 2));
                                    v80 = ((v74 >> 22) ^ ((v79 >> 17) & 0x3ff)) | ((v79 & v78) ^ v78);
                                    if (v80 == 0) {
                                        v81 = (uint32_t)v75 * v77->f0x8_32 + v77->f0x0_64;
                                    } else {
                                        v81 = 0;
                                    }
                                    v76 = v70 != 0;
                                    if (v70 != 0 && v81 != 0) {
                                        local_3a8 = *(uint128_t *)(v70 + 112);
                                        sub_144dc3790(&local_3a8, local_468);
                                        v82 = *(uint128_t *)local_468;
                                        v83 = *(uint128_t *)local_480;
                                        local_3b8 = *(uint128_t *)(v81 + 112);
                                        v84 = v_fsub32x4(v82, v83);
                                        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                        sub_144dc3790(&local_3b8, &local_478);
                                        v87 = v_fsub32x4(local_478, v83);
                                        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                        v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                                    }
                                }
                            }
                            if (v76 != 0) {
                                v65 = (v66 << 1) + 1;
                            } else {
                                v65 = (v66 << 1) + 2;
                            }
                            *(uint32_u *)(v4 + (v66 << 2)) = *(uint32_u *)(v4 + (v65 << 2));
                            v66 = v65;
                        } while (v66 < v64);
                    }
                    if ((*(uint8_t *)&local_468[48] & 4) != 0) {
                        v57 = *(ptr_u *)&local_468[40];
                    } else {
                        v57 = *(ptr_u *)&local_468[40];
                        if (v65 == v64) {
                            v65 = *(uint64_u *)&local_468[24];
                            *(uint32_u *)(v4 + (v64 << 2)) = *(uint32_u *)(v4 + (v62 << 2) - 4);
                        }
                    }
                    if (v65 < 1) goto continue_b448;
                    v90 = *(uint64_u *)&local_468[32];
                    v91 = (v90 >> 17) & 0x1f;
                    v92 = v90 & 0x1ffff;
                    *(uint32_u *)&local_468[24] = v90 >> 22;
                    do {
                        v93 = v65 - 1;
                        v94 = v93 >> 1;
                        v95 = v94 << 2;
                        v96 = *(uint32_u *)(v4 + v95);
                        v97 = (uint64_t)v96 & 0x1ffff;
                        if (v97 == 0x1ffff) {
                            v98 = 0;
                        } else {
                            v99 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v96 >> 17) & 0x1f) << 3))));
                            if (v99 == NULL) {
                                v98 = 0;
                            } else {
                                v100 = *(uint32_u *)(v99->f0x28_64 + (v97 << 2));
                                v101 = v99->f0x30_32;
                                v98 = (((v96 >> 22) ^ ((v100 >> 17) & 0x3ff)) | ((v100 & v101) ^ v101)) != 0 ? 0 : v99->f0x8_32 * (uint32_t)v97 + v99->f0x0_64;
                            }
                        }
                        if (__builtin_expect(!!(v92 != 0x1ffff), 1)) {
                            v102 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v91 << 3))));
                            if (v102 != NULL) {
                                v103 = *(uint32_u *)(v102->f0x28_64 + ((uint64_t)v92 << 2));
                                v104 = v102->f0x30_32;
                                v105 = (((v103 & v104) ^ v104) | (((v103 >> 17) & 0x3ff) ^ *(uint32_u *)&local_468[24])) != 0 ? 0 : v102->f0x8_32 * v92 + v102->f0x0_64;
                                if (__builtin_expect(!!(v98 != 0 && v105 != 0), 0)) {
                                    local_3c8 = *(uint128_t *)(v98 + 112);
                                    sub_144dc3790(&local_3c8, local_468);
                                    v106 = *(uint128_t *)local_468;
                                    v107 = *(uint128_t *)local_480;
                                    local_3d8 = *(uint128_t *)(v105 + 112);
                                    v108 = v_fsub32x4(v106, v107);
                                    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                    sub_144dc3790(&local_3d8, &local_478);
                                    v111 = v_fsub32x4(local_478, v107);
                                    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)))) {
                                        v114 = *(uint32_u *)(local_488 + v95);
                                        v57 = *(ptr_u *)&local_468[40];
                                        goto continue_b443;
                                    }
                                    v57 = *(ptr_u *)&local_468[40];
                                    v4 = local_488;
                                    goto continue_b448;
                                }
                                v57 = *(ptr_u *)&local_468[40];
                            }
                        }
                        if (v98 != 0) {
                            v114 = v96;
                            goto continue_b443;
                        }
                        v4 = local_488;
                        goto continue_b448;
                    continue_b443:
                        v4 = local_488;
                        *(uint32_u *)(v4 + (v65 << 2)) = v114;
                        v65 = v94;
                    } while (v93 > 1);
                    v65 = 0;
                continue_b448:
                    v115 = *(uint64_u *)&local_468[48];
                    v1 = *(ptr_u *)&local_468[32];
                    *(uint32_u *)(v4 + (v65 << 2)) = (uint32_t)(uint64_t)v1;
                    if (v115 <= 4) {
                        return (uint64_t)v1;
                    }
                }
            }
            v116 = local_488;
            v117 = ((char *)(a2)) - 4;
            *(uint64_u *)&local_468[48] = a3;
            *(ptr_u *)&local_468[32] = v2;
            v118 = (void *)(v116 + (v3 << 2));
            v119 = (int64_t)((uint64_t)v117 - v116) >> 2;
            if (!(v119 < 41)) {
                v184 = v119 + 1;
                v185 = v184 >> 3;
                v186 = v185 << 2;
                v187 = *(uint32_u *)(v116 + v186);
                v188 = (uint64_t)v187 & 0x1ffff;
                if (v188 == 0x1ffff) {
                    v189 = 0;
                } else {
                    v190 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v187 >> 17) & 0x1f) << 3))));
                    if (v190 == NULL) {
                        v189 = 0;
                    } else {
                        v191 = *(uint32_u *)(v190->f0x28_64 + (v188 << 2));
                        v192 = v190->f0x30_32;
                        v189 = (((v187 >> 22) ^ ((v191 >> 17) & 0x3ff)) | ((v191 & v192) ^ v192)) != 0 ? 0 : v190->f0x8_32 * (uint32_t)v188 + v190->f0x0_64;
                    }
                }
                v193 = *(uint32_u *)local_488;
                v194 = (uint64_t)v193 & 0x1ffff;
                if (v194 == 0x1ffff) {
                    v195 = v189 == 0;
                } else {
                    v196 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v193 >> 17) & 0x1f) << 3))));
                    if (v196 == NULL) {
                        v195 = v189 == 0;
                    } else {
                        v197 = v196->f0x30_32;
                        v198 = *(uint32_u *)(v196->f0x28_64 + (v194 << 2));
                        v199 = (((v193 >> 22) ^ ((v198 >> 17) & 0x3ff)) | ((v198 & v197) ^ v197)) != 0 ? 0 : v196->f0x8_32 * (uint32_t)v194 + v196->f0x0_64;
                        v195 = v189 == 0;
                        if (!v195 && v199 != 0) {
                            local_e8 = *(uint128_t *)(v189 + 112);
                            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_e8, local_468, 0);
                            v200 = *(uint128_t *)local_468;
                            v201 = *(uint128_t *)local_480;
                            local_f8 = *(uint128_t *)(v199 + 112);
                            v202 = v_fsub32x4(v200, v201);
                            v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
                            v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                            sub_144dc3790(&local_f8, &local_478);
                            v205 = (void *)local_488;
                            v206 = *(uint32_u *)(((char *)(v205)) + v186);
                            v207 = v_fsub32x4(local_478, v201);
                            v208 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                            v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))))) goto L_b59;
                            v210 = *(uint32_u *)v205;
                            goto L_b58;
                        }
                    }
                }
                v205 = (void *)local_488;
                if (v195) {
                    v206 = v187;
                } else {
                    v210 = v193;
                    v206 = v187;
                L_b58:
                    v211 = ((char *)(v205)) + v186;
                    *(uint32_u *)v211 = v210;
                    *(uint32_u *)v205 = v206;
                    v206 = *(uint32_u *)v211;
                }
            L_b59:
                v212 = *(uint32_u *)(((char *)(v205)) + (v184 & 0xfffffffffffffff8));
                *(uint64_u *)&local_468[24] = v185 << 1;
                v213 = (uint64_t)v212 & 0x1ffff;
                if (v213 == 0x1ffff) {
                    v214 = 0;
                } else {
                    v215 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v212 >> 17) & 0x1f) << 3))));
                    if (v215 == NULL) {
                        v214 = 0;
                    } else {
                        v216 = *(uint32_u *)(v215->f0x28_64 + (v213 << 2));
                        v217 = v215->f0x30_32;
                        v214 = (((v212 >> 22) ^ ((v216 >> 17) & 0x3ff)) | ((v216 & v217) ^ v217)) != 0 ? 0 : v215->f0x8_32 * (uint32_t)v213 + v215->f0x0_64;
                    }
                }
                v218 = v206 & 0x1ffff;
                if (v218 != 0x1ffff) {
                    v219 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v206 >> 17) & 0x1f) << 3))));
                    if (v219 != NULL) {
                        v220 = v219->f0x30_32;
                        v221 = *(uint32_u *)(v219->f0x28_64 + ((uint64_t)v218 << 2));
                        v222 = (((v206 >> 22) ^ ((v221 >> 17) & 0x3ff)) | ((v221 & v220) ^ v220)) != 0 ? 0 : v218 * v219->f0x8_32 + v219->f0x0_64;
                        if (v214 != 0 && v222 != 0) {
                            local_108 = *(uint128_t *)(v214 + 112);
                            sub_144dc3790(&local_108, local_468);
                            v223 = *(uint128_t *)local_468;
                            v224 = *(uint128_t *)local_480;
                            local_118 = *(uint128_t *)(v222 + 112);
                            v225 = v_fsub32x4(v223, v224);
                            v226 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
                            v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                            sub_144dc3790(&local_118, &local_478);
                            v228 = v_fsub32x4(local_478, v224);
                            v229 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
                            v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7))))) goto L_b106;
                            v231 = (void *)local_488;
                            v232 = *(uint32_u *)(((char *)(v231)) + (*(uint64_u *)&local_468[24] << 2));
                            v206 = *(uint32_u *)(((char *)(v231)) + v186);
                            v233 = v232;
                            v213 = v232 & 0x1ffff;
                            goto L_b83;
                        }
                    }
                }
                if (v214 != 0) {
                    v233 = v212;
                L_b83:
                    v234 = (void *)local_488;
                    *(uint32_u *)(((char *)(v234)) + (*(uint64_u *)&local_468[24] << 2)) = v206;
                    *(uint32_u *)(((char *)(v234)) + v186) = v233;
                    if ((uint32_t)v213 == 0x1ffff) {
                        v235 = 0;
                    } else {
                        v236 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v233 >> 17) & 0x1f) << 3))));
                        if (v236 == NULL) {
                            v235 = 0;
                        } else {
                            v237 = v236->f0x30_32;
                            v238 = *(uint32_u *)(v236->f0x28_64 + ((uint64_t)(uint32_t)v213 << 2));
                            v235 = (((v233 >> 22) ^ ((v238 >> 17) & 0x3ff)) | ((v238 & v237) ^ v237)) != 0 ? 0 : (uint32_t)v213 * v236->f0x8_32 + v236->f0x0_64;
                        }
                    }
                    v239 = *(uint32_u *)local_488;
                    v240 = (uint64_t)v239 & 0x1ffff;
                    if (v240 != 0x1ffff) {
                        v241 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v239 >> 17) & 0x1f) << 3))));
                        if (v241 != NULL) {
                            v242 = v241->f0x30_32;
                            v243 = *(uint32_u *)(v241->f0x28_64 + (v240 << 2));
                            v244 = (((v239 >> 22) ^ ((v243 >> 17) & 0x3ff)) | ((v243 & v242) ^ v242)) != 0 ? 0 : v241->f0x8_32 * (uint32_t)v240 + v241->f0x0_64;
                            if (v235 != 0 && v244 != 0) {
                                local_128 = *(uint128_t *)(v235 + 112);
                                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_128, local_468, 0);
                                v245 = *(uint128_t *)local_468;
                                v246 = *(uint128_t *)local_480;
                                local_138 = *(uint128_t *)(v244 + 112);
                                v247 = v_fsub32x4(v245, v246);
                                v248 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                                v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                                sub_144dc3790(&local_138, &local_478);
                                v250 = v_fsub32x4(local_478, v246);
                                v251 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                                v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7))))) goto L_b106;
                                v253 = (void *)local_488;
                                v254 = *(uint32_u *)v253;
                                v233 = *(uint32_u *)(((char *)(v253)) + v186);
                                goto L_b105;
                            }
                        }
                    }
                    if (v235 == 0) goto L_b106;
                    v254 = v239;
                L_b105:
                    v255 = (void *)local_488;
                    *(uint32_u *)(((char *)(v255)) + v186) = v254;
                    *(uint32_u *)v255 = v233;
                }
            L_b106:
                v256 = *(uint32_u *)v118;
                v257 = *(uint32_u *)(((char *)(v118)) - v186);
                v258 = (uint64_t)v256 & 0x1ffff;
                if (v258 == 0x1ffff) {
                    v259 = 0;
                } else {
                    v260 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v256 >> 17) & 0x1f) << 3))));
                    if (v260 == NULL) {
                        v259 = 0;
                    } else {
                        v261 = *(uint32_u *)(v260->f0x28_64 + (v258 << 2));
                        v262 = v260->f0x30_32;
                        v259 = (((v256 >> 22) ^ ((v261 >> 17) & 0x3ff)) | ((v261 & v262) ^ v262)) != 0 ? 0 : v260->f0x8_32 * (uint32_t)v258 + v260->f0x0_64;
                    }
                }
                v263 = -v185;
                v264 = (uint64_t)v257 & 0x1ffff;
                if (v264 != 0x1ffff) {
                    v265 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v257 >> 17) & 0x1f) << 3))));
                    if (v265 != NULL) {
                        v266 = v265->f0x30_32;
                        v267 = *(uint32_u *)(v265->f0x28_64 + (v264 << 2));
                        v268 = (((v257 >> 22) ^ ((v267 >> 17) & 0x3ff)) | ((v267 & v266) ^ v266)) != 0 ? 0 : v265->f0x8_32 * (uint32_t)v264 + v265->f0x0_64;
                        if (v259 != 0 && v268 != 0) {
                            local_148 = *(uint128_t *)(v259 + 112);
                            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_148, local_468, 0);
                            v269 = *(uint128_t *)local_468;
                            v270 = *(uint128_t *)local_480;
                            local_158 = *(uint128_t *)(v268 + 112);
                            v271 = v_fsub32x4(v269, v270);
                            v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                            v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                            sub_144dc3790(&local_158, &local_478);
                            v274 = *(uint32_u *)v118;
                            v275 = v_fsub32x4(local_478, v270);
                            v276 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
                            v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7))))) goto L_b118;
                            v278 = *(uint32_u *)(((char *)(v118)) + (v263 << 2));
                            goto L_b117;
                        }
                    }
                }
                if (v259 == 0) {
                    v274 = v256;
                } else {
                    v278 = v257;
                    v274 = v256;
                L_b117:
                    *(uint32_u *)v118 = v278;
                    *(uint32_u *)(((char *)(v118)) + (v263 << 2)) = v274;
                    v274 = *(uint32_u *)v118;
                }
            L_b118:
                v279 = ((char *)(v118)) + v186;
                v280 = *(uint32_u *)v279;
                v281 = (uint64_t)v280 & 0x1ffff;
                if (v281 == 0x1ffff) {
                    v282 = 0;
                } else {
                    v283 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v280 >> 17) & 0x1f) << 3))));
                    if (v283 == NULL) {
                        v282 = 0;
                    } else {
                        v284 = *(uint32_u *)(v283->f0x28_64 + (v281 << 2));
                        v285 = v283->f0x30_32;
                        v282 = (((v280 >> 22) ^ ((v284 >> 17) & 0x3ff)) | ((v284 & v285) ^ v285)) != 0 ? 0 : v283->f0x8_32 * (uint32_t)v281 + v283->f0x0_64;
                    }
                }
                v286 = v274 & 0x1ffff;
                if (v286 != 0x1ffff) {
                    v287 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v274 >> 17) & 0x1f) << 3))));
                    if (v287 != NULL) {
                        v288 = v287->f0x30_32;
                        v289 = *(uint32_u *)(v287->f0x28_64 + ((uint64_t)v286 << 2));
                        v290 = (((v274 >> 22) ^ ((v289 >> 17) & 0x3ff)) | ((v289 & v288) ^ v288)) != 0 ? 0 : v286 * v287->f0x8_32 + v287->f0x0_64;
                        if (v282 != 0 && v290 != 0) {
                            local_168 = *(uint128_t *)(v282 + 112);
                            sub_144dc3790(&local_168, local_468);
                            v291 = *(uint128_t *)local_468;
                            v292 = *(uint128_t *)local_480;
                            local_178 = *(uint128_t *)(v290 + 112);
                            v293 = v_fsub32x4(v291, v292);
                            v294 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
                            v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
                            sub_144dc3790(&local_178, &local_478);
                            v296 = v_fsub32x4(local_478, v292);
                            v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
                            v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7))))) goto L_b143;
                            v299 = *(uint32_u *)v279;
                            v274 = *(uint32_u *)v118;
                            v300 = v299;
                            v281 = v299 & 0x1ffff;
                            goto L_b129;
                        }
                    }
                }
                if (v282 != 0) {
                    v300 = v280;
                L_b129:
                    *(uint32_u *)v279 = v274;
                    *(uint32_u *)v118 = v300;
                    if ((uint32_t)v281 == 0x1ffff) {
                        v301 = 0;
                    } else {
                        v302 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v300 >> 17) & 0x1f) << 3))));
                        if (v302 == NULL) {
                            v301 = 0;
                        } else {
                            v303 = v302->f0x30_32;
                            v304 = *(uint32_u *)(v302->f0x28_64 + ((uint64_t)(uint32_t)v281 << 2));
                            v301 = (((v300 >> 22) ^ ((v304 >> 17) & 0x3ff)) | ((v304 & v303) ^ v303)) != 0 ? 0 : (uint32_t)v281 * v302->f0x8_32 + v302->f0x0_64;
                        }
                    }
                    v305 = ((char *)(v118)) + (v263 << 2);
                    v306 = *(uint32_u *)v305;
                    v307 = (uint64_t)v306 & 0x1ffff;
                    if (v307 != 0x1ffff) {
                        v308 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v306 >> 17) & 0x1f) << 3))));
                        if (v308 != NULL) {
                            v309 = v308->f0x30_32;
                            v310 = *(uint32_u *)(v308->f0x28_64 + (v307 << 2));
                            v311 = (((v306 >> 22) ^ ((v310 >> 17) & 0x3ff)) | ((v310 & v309) ^ v309)) != 0 ? 0 : v308->f0x8_32 * (uint32_t)v307 + v308->f0x0_64;
                            if (v301 != 0 && v311 != 0) {
                                local_188 = *(uint128_t *)(v301 + 112);
                                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_188, local_468, 0);
                                v312 = *(uint128_t *)local_468;
                                v313 = *(uint128_t *)local_480;
                                local_198 = *(uint128_t *)(v311 + 112);
                                v314 = v_fsub32x4(v312, v313);
                                v315 = v_shuffle32x4(v_fmul32x4(v314, v314), 0, 0, 1, 2, 7);
                                v316 = v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7));
                                sub_144dc3790(&local_198, &local_478);
                                v317 = v_fsub32x4(local_478, v313);
                                v318 = v_shuffle32x4(v_fmul32x4(v317, v317), 0, 0, 1, 2, 7);
                                v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7))))) goto L_b143;
                                v320 = *(uint32_u *)v305;
                                v300 = *(uint32_u *)v118;
                                goto L_b142;
                            }
                        }
                    }
                    if (v301 == 0) goto L_b143;
                    v320 = v306;
                L_b142:
                    *(uint32_u *)v118 = v320;
                    *(uint32_u *)v305 = v300;
                }
            L_b143:
                v321 = ((char *)(v117)) + (v263 << 2);
                v322 = *(uint32_u *)v321;
                v323 = *(uint32_u *)(((char *)(v117)) - (*(uint64_u *)&local_468[24] << 2));
                v324 = (uint64_t)v322 & 0x1ffff;
                if (v324 == 0x1ffff) {
                    v325 = 0;
                } else {
                    v326 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v322 >> 17) & 0x1f) << 3))));
                    if (v326 == NULL) {
                        v325 = 0;
                    } else {
                        v327 = *(uint32_u *)(v326->f0x28_64 + (v324 << 2));
                        v328 = v326->f0x30_32;
                        v325 = (((v322 >> 22) ^ ((v327 >> 17) & 0x3ff)) | ((v327 & v328) ^ v328)) != 0 ? 0 : v326->f0x8_32 * (uint32_t)v324 + v326->f0x0_64;
                    }
                }
                *(uint64_u *)&local_468[24] = -*(uint64_u *)&local_468[24];
                v329 = (uint64_t)v323 & 0x1ffff;
                if (v329 != 0x1ffff) {
                    v330 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v323 >> 17) & 0x1f) << 3))));
                    if (v330 != NULL) {
                        v331 = v330->f0x30_32;
                        v332 = *(uint32_u *)(v330->f0x28_64 + (v329 << 2));
                        v333 = (((v323 >> 22) ^ ((v332 >> 17) & 0x3ff)) | ((v332 & v331) ^ v331)) != 0 ? 0 : v330->f0x8_32 * (uint32_t)v329 + v330->f0x0_64;
                        if (v325 != 0 && v333 != 0) {
                            local_1a8 = *(uint128_t *)(v325 + 112);
                            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_1a8, local_468, 0);
                            v334 = *(uint128_t *)local_468;
                            v335 = *(uint128_t *)local_480;
                            local_1b8 = *(uint128_t *)(v333 + 112);
                            v336 = v_fsub32x4(v334, v335);
                            v337 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
                            v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
                            sub_144dc3790(&local_1b8, &local_478);
                            v339 = *(uint32_u *)v321;
                            v340 = v_fsub32x4(local_478, v335);
                            v341 = v_shuffle32x4(v_fmul32x4(v340, v340), 0, 0, 1, 2, 7);
                            v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7))))) goto L_b155;
                            v343 = *(uint32_u *)(((char *)(v117)) + (*(uint64_u *)&local_468[24] << 2));
                            goto L_b154;
                        }
                    }
                }
                if (v325 == 0) {
                    v339 = v322;
                } else {
                    v343 = v323;
                    v339 = v322;
                L_b154:
                    *(uint32_u *)v321 = v343;
                    *(uint32_u *)(((char *)(v117)) + (*(uint64_u *)&local_468[24] << 2)) = v339;
                    v339 = *(uint32_u *)v321;
                }
            L_b155:
                v344 = *(uint32_u *)v117;
                v345 = (uint64_t)v344 & 0x1ffff;
                if (v345 == 0x1ffff) {
                    v346 = 0;
                } else {
                    v347 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v344 >> 17) & 0x1f) << 3))));
                    if (v347 == NULL) {
                        v346 = 0;
                    } else {
                        v348 = *(uint32_u *)(v347->f0x28_64 + (v345 << 2));
                        v349 = v347->f0x30_32;
                        v346 = (((v344 >> 22) ^ ((v348 >> 17) & 0x3ff)) | ((v348 & v349) ^ v349)) != 0 ? 0 : v347->f0x8_32 * (uint32_t)v345 + v347->f0x0_64;
                    }
                }
                v350 = v339 & 0x1ffff;
                if (v350 != 0x1ffff) {
                    v351 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v339 >> 17) & 0x1f) << 3))));
                    if (v351 != NULL) {
                        v352 = v351->f0x30_32;
                        v353 = *(uint32_u *)(v351->f0x28_64 + ((uint64_t)v350 << 2));
                        v354 = (((v339 >> 22) ^ ((v353 >> 17) & 0x3ff)) | ((v353 & v352) ^ v352)) != 0 ? 0 : v350 * v351->f0x8_32 + v351->f0x0_64;
                        if (v346 != 0 && v354 != 0) {
                            local_1c8 = *(uint128_t *)(v346 + 112);
                            sub_144dc3790(&local_1c8, local_468);
                            v355 = *(uint128_t *)local_468;
                            v356 = *(uint128_t *)local_480;
                            local_1d8 = *(uint128_t *)(v354 + 112);
                            v357 = v_fsub32x4(v355, v356);
                            v358 = v_shuffle32x4(v_fmul32x4(v357, v357), 0, 0, 1, 2, 7);
                            v359 = v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7));
                            sub_144dc3790(&local_1d8, &local_478);
                            v360 = v_fsub32x4(local_478, v356);
                            v361 = v_shuffle32x4(v_fmul32x4(v360, v360), 0, 0, 1, 2, 7);
                            v362 = v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7))))) goto L_b178;
                            v363 = *(uint32_u *)v117;
                            v339 = *(uint32_u *)v321;
                            v364 = v363;
                            v345 = v363 & 0x1ffff;
                            goto L_b166;
                        }
                    }
                }
                if (v346 != 0) {
                    v364 = v344;
                L_b166:
                    *(uint32_u *)v117 = v339;
                    *(uint32_u *)v321 = v364;
                    if ((uint32_t)v345 == 0x1ffff) {
                        v365 = 0;
                    } else {
                        v366 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v364 >> 17) & 0x1f) << 3))));
                        if (v366 == NULL) {
                            v365 = 0;
                        } else {
                            v367 = v366->f0x30_32;
                            v368 = *(uint32_u *)(v366->f0x28_64 + ((uint64_t)(uint32_t)v345 << 2));
                            v365 = (((v364 >> 22) ^ ((v368 >> 17) & 0x3ff)) | ((v368 & v367) ^ v367)) != 0 ? 0 : (uint32_t)v345 * v366->f0x8_32 + v366->f0x0_64;
                        }
                    }
                    v369 = *(uint32_u *)(((char *)(v117)) + (*(uint64_u *)&local_468[24] << 2));
                    v370 = (uint64_t)v369 & 0x1ffff;
                    if (v370 != 0x1ffff) {
                        v371 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v369 >> 17) & 0x1f) << 3))));
                        if (v371 != NULL) {
                            v372 = v371->f0x30_32;
                            v373 = *(uint32_u *)(v371->f0x28_64 + (v370 << 2));
                            v374 = (((v369 >> 22) ^ ((v373 >> 17) & 0x3ff)) | ((v373 & v372) ^ v372)) != 0 ? 0 : v371->f0x8_32 * (uint32_t)v370 + v371->f0x0_64;
                            if (v365 != 0 && v374 != 0) {
                                local_1e8 = *(uint128_t *)(v365 + 112);
                                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_1e8, local_468, 0);
                                v375 = *(uint128_t *)local_468;
                                v376 = *(uint128_t *)local_480;
                                local_1f8 = *(uint128_t *)(v374 + 112);
                                v377 = v_fsub32x4(v375, v376);
                                v378 = v_shuffle32x4(v_fmul32x4(v377, v377), 0, 0, 1, 2, 7);
                                v379 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
                                sub_144dc3790(&local_1f8, &local_478);
                                v380 = v_fsub32x4(local_478, v376);
                                v381 = v_shuffle32x4(v_fmul32x4(v380, v380), 0, 0, 1, 2, 7);
                                v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7))))) goto L_b178;
                                v383 = *(uint32_u *)(((char *)(v117)) + (*(uint64_u *)&local_468[24] << 2));
                                v364 = *(uint32_u *)v321;
                                goto L_b177;
                            }
                        }
                    }
                    if (v365 == 0) goto L_b178;
                    v383 = v369;
                L_b177:
                    *(uint32_u *)v321 = v383;
                    *(uint32_u *)(((char *)(v117)) + (*(uint64_u *)&local_468[24] << 2)) = v364;
                }
            L_b178:
                v384 = *(uint32_u *)v118;
                v385 = *(uint32_u *)(local_488 + v186);
                v386 = (uint64_t)v384 & 0x1ffff;
                if (v386 == 0x1ffff) {
                    v387 = 0;
                } else {
                    v388 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v384 >> 17) & 0x1f) << 3))));
                    if (v388 == NULL) {
                        v387 = 0;
                    } else {
                        v389 = *(uint32_u *)(v388->f0x28_64 + (v386 << 2));
                        v390 = v388->f0x30_32;
                        v387 = (((v384 >> 22) ^ ((v389 >> 17) & 0x3ff)) | ((v389 & v390) ^ v390)) != 0 ? 0 : v388->f0x8_32 * (uint32_t)v386 + v388->f0x0_64;
                    }
                }
                v391 = (uint64_t)v385 & 0x1ffff;
                if (v391 != 0x1ffff) {
                    v392 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v385 >> 17) & 0x1f) << 3))));
                    if (v392 != NULL) {
                        v393 = v392->f0x30_32;
                        v394 = *(uint32_u *)(v392->f0x28_64 + (v391 << 2));
                        v395 = (((v385 >> 22) ^ ((v394 >> 17) & 0x3ff)) | ((v394 & v393) ^ v393)) != 0 ? 0 : v392->f0x8_32 * (uint32_t)v391 + v392->f0x0_64;
                        if (v387 != 0 && v395 != 0) {
                            local_208 = *(uint128_t *)(v387 + 112);
                            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_208, local_468, 0);
                            v396 = *(uint128_t *)local_468;
                            v397 = *(uint128_t *)local_480;
                            local_218 = *(uint128_t *)(v395 + 112);
                            v398 = v_fsub32x4(v396, v397);
                            v399 = v_shuffle32x4(v_fmul32x4(v398, v398), 0, 0, 1, 2, 7);
                            v400 = v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7));
                            sub_144dc3790(&local_218, &local_478);
                            v401 = *(uint32_u *)v118;
                            v402 = v_fsub32x4(local_478, v397);
                            v403 = v_shuffle32x4(v_fmul32x4(v402, v402), 0, 0, 1, 2, 7);
                            v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7))))) goto L_b190;
                            v405 = *(uint32_u *)(local_488 + v186);
                            goto L_b189;
                        }
                    }
                }
                if (v387 == 0) {
                    v401 = v384;
                } else {
                    v405 = v385;
                    v401 = v384;
                L_b189:
                    v406 = (void *)local_488;
                    *(uint32_u *)v118 = v405;
                    *(uint32_u *)(((char *)(v406)) + v186) = v401;
                    v401 = *(uint32_u *)v118;
                }
            L_b190:
                v407 = *(uint32_u *)v321;
                v408 = (uint64_t)v407 & 0x1ffff;
                if (v408 == 0x1ffff) {
                    v409 = 0;
                } else {
                    v410 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v407 >> 17) & 0x1f) << 3))));
                    if (v410 == NULL) {
                        v409 = 0;
                    } else {
                        v411 = *(uint32_u *)(v410->f0x28_64 + (v408 << 2));
                        v412 = v410->f0x30_32;
                        v409 = (((v407 >> 22) ^ ((v411 >> 17) & 0x3ff)) | ((v411 & v412) ^ v412)) != 0 ? 0 : v410->f0x8_32 * (uint32_t)v408 + v410->f0x0_64;
                    }
                }
                v413 = v401 & 0x1ffff;
                if (v413 != 0x1ffff) {
                    v414 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v401 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v351 != NULL), 1)) {
                        v415 = v414->f0x30_32;
                        v416 = *(uint32_u *)(v414->f0x28_64 + ((uint64_t)v413 << 2));
                        v417 = (((v401 >> 22) ^ ((v416 >> 17) & 0x3ff)) | ((v416 & v415) ^ v415)) != 0 ? 0 : v413 * v414->f0x8_32 + v414->f0x0_64;
                        if (v409 != 0 && v417 != 0) {
                            local_228 = *(uint128_t *)(v409 + 112);
                            sub_144dc3790(&local_228, local_468);
                            v418 = *(uint128_t *)local_468;
                            v419 = *(uint128_t *)local_480;
                            local_238 = *(uint128_t *)(v417 + 112);
                            v420 = v_fsub32x4(v418, v419);
                            v421 = v_shuffle32x4(v_fmul32x4(v420, v420), 0, 0, 1, 2, 7);
                            v422 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
                            sub_144dc3790(&local_238, &local_478);
                            v423 = v_fsub32x4(local_478, v419);
                            v424 = v_shuffle32x4(v_fmul32x4(v423, v423), 0, 0, 1, 2, 7);
                            v425 = v_fadd32x4(v_shuffle32x4(v424, v424, 0, 2, 4, 6), v_shuffle32x4(v424, v424, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v425, v425, 0, 2, 4, 6), v_shuffle32x4(v425, v425, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7))))) goto L_b213;
                            v426 = *(uint32_u *)v321;
                            v401 = *(uint32_u *)v118;
                            v427 = v426;
                            v408 = v426 & 0x1ffff;
                            goto L_b201;
                        }
                    }
                }
                if (v409 == 0) goto L_b213;
                v427 = v407;
            L_b201:
                *(uint32_u *)v321 = v401;
                *(uint32_u *)v118 = v427;
                if ((uint32_t)v408 == 0x1ffff) {
                    v428 = 0;
                } else {
                    v429 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v427 >> 17) & 0x1f) << 3))));
                    if (v429 == NULL) {
                        v428 = 0;
                    } else {
                        v430 = v429->f0x30_32;
                        v431 = *(uint32_u *)(v429->f0x28_64 + ((uint64_t)(uint32_t)v408 << 2));
                        v428 = (((v427 >> 22) ^ ((v431 >> 17) & 0x3ff)) | ((v431 & v430) ^ v430)) != 0 ? 0 : (uint32_t)v408 * v429->f0x8_32 + v429->f0x0_64;
                    }
                }
                v432 = *(uint32_u *)(local_488 + v186);
                v433 = (uint64_t)v432 & 0x1ffff;
                if (v433 != 0x1ffff) {
                    v434 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v432 >> 17) & 0x1f) << 3))));
                    if (v434 != NULL) {
                        v435 = v434->f0x30_32;
                        v436 = *(uint32_u *)(v434->f0x28_64 + (v433 << 2));
                        v437 = (((v432 >> 22) ^ ((v436 >> 17) & 0x3ff)) | ((v436 & v435) ^ v435)) != 0 ? 0 : v434->f0x8_32 * (uint32_t)v433 + v434->f0x0_64;
                        if (v428 != 0 && v437 != 0) {
                            local_248 = *(uint128_t *)(v428 + 112);
                            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_248, local_468, 0);
                            v438 = *(uint128_t *)local_468;
                            v439 = *(uint128_t *)local_480;
                            local_258 = *(uint128_t *)(v437 + 112);
                            v440 = v_fsub32x4(v438, v439);
                            v441 = v_shuffle32x4(v_fmul32x4(v440, v440), 0, 0, 1, 2, 7);
                            v442 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
                            sub_144dc3790(&local_258, &local_478);
                            v443 = v_fsub32x4(local_478, v439);
                            v444 = v_shuffle32x4(v_fmul32x4(v443, v443), 0, 0, 1, 2, 7);
                            v445 = v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v445, v445, 0, 2, 4, 6), v_shuffle32x4(v445, v445, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7))))) goto L_b213;
                            v446 = *(uint32_u *)(local_488 + v186);
                            v427 = *(uint32_u *)v118;
                            goto L_b212;
                        }
                    }
                }
                if (v428 == 0) goto L_b213;
                v446 = v432;
            L_b212:
                v447 = (void *)local_488;
                *(uint32_u *)v118 = v446;
                *(uint32_u *)(((char *)(v447)) + v186) = v427;
            } else {
                v120 = *(uint32_u *)v118;
                v121 = (uint64_t)v120 & 0x1ffff;
                if (v121 == 0x1ffff) {
                    v122 = 0;
                } else {
                    v123 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v120 >> 17) & 0x1f) << 3))));
                    if (v123 == NULL) {
                        v122 = 0;
                    } else {
                        v124 = *(uint32_u *)(v123->f0x28_64 + (v121 << 2));
                        v125 = v123->f0x30_32;
                        v122 = (((v120 >> 22) ^ ((v124 >> 17) & 0x3ff)) | ((v124 & v125) ^ v125)) != 0 ? 0 : v123->f0x8_32 * (uint32_t)v121 + v123->f0x0_64;
                    }
                }
                v126 = *(uint32_u *)local_488;
                v127 = (uint64_t)v126 & 0x1ffff;
                if (v127 != 0x1ffff) {
                    v128 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v126 >> 17) & 0x1f) << 3))));
                    if (v128 != NULL) {
                        v129 = v128->f0x30_32;
                        v130 = *(uint32_u *)(v128->f0x28_64 + (v127 << 2));
                        v131 = (((v126 >> 22) ^ ((v130 >> 17) & 0x3ff)) | ((v130 & v129) ^ v129)) != 0 ? 0 : v128->f0x8_32 * (uint32_t)v127 + v128->f0x0_64;
                        if (v122 != 0 && v131 != 0) {
                            local_88 = *(uint128_t *)(v122 + 112);
                            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_88, local_468, 0);
                            v132 = *(uint128_t *)local_468;
                            v133 = *(uint128_t *)local_480;
                            local_98 = *(uint128_t *)(v131 + 112);
                            v134 = v_fsub32x4(v132, v133);
                            v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                            sub_144dc3790(&local_98, &local_478);
                            v137 = *(uint32_u *)v118;
                            v138 = v_fsub32x4(local_478, v133);
                            v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))))) goto L_b72;
                            v141 = *(uint32_u *)local_488;
                            goto L_b71;
                        }
                    }
                }
                if (v122 == 0) {
                    v137 = v120;
                } else {
                    v141 = v126;
                    v137 = v120;
                L_b71:
                    v142 = (void *)local_488;
                    *(uint32_u *)v118 = v141;
                    *(uint32_u *)v142 = v137;
                    v137 = *(uint32_u *)v118;
                }
            L_b72:
                v143 = *(uint32_u *)v117;
                v144 = (uint64_t)v143 & 0x1ffff;
                if (v144 == 0x1ffff) {
                    v145 = 0;
                } else {
                    v146 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v143 >> 17) & 0x1f) << 3))));
                    if (v146 == NULL) {
                        v145 = 0;
                    } else {
                        v147 = *(uint32_u *)(v146->f0x28_64 + (v144 << 2));
                        v148 = v146->f0x30_32;
                        v145 = (((v143 >> 22) ^ ((v147 >> 17) & 0x3ff)) | ((v147 & v148) ^ v148)) != 0 ? 0 : v146->f0x8_32 * (uint32_t)v144 + v146->f0x0_64;
                    }
                }
                v149 = v137 & 0x1ffff;
                if (v149 != 0x1ffff) {
                    v150 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v137 >> 17) & 0x1f) << 3))));
                    if (v150 != NULL) {
                        v151 = v150->f0x30_32;
                        v152 = *(uint32_u *)(v150->f0x28_64 + ((uint64_t)v149 << 2));
                        v153 = (((v137 >> 22) ^ ((v152 >> 17) & 0x3ff)) | ((v152 & v151) ^ v151)) != 0 ? 0 : v149 * v150->f0x8_32 + v150->f0x0_64;
                        if (v145 != 0 && v153 != 0) {
                            local_a8 = *(uint128_t *)(v145 + 112);
                            sub_144dc3790(&local_a8, local_468);
                            v154 = *(uint128_t *)local_468;
                            v155 = *(uint128_t *)local_480;
                            local_b8 = *(uint128_t *)(v153 + 112);
                            v156 = v_fsub32x4(v154, v155);
                            v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                            sub_144dc3790(&local_b8, &local_478);
                            v159 = v_fsub32x4(local_478, v155);
                            v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))))) goto L_b213;
                            v162 = *(uint32_u *)v117;
                            v137 = *(uint32_u *)v118;
                            v163 = v162;
                            v144 = v162 & 0x1ffff;
                            goto L_b94;
                        }
                    }
                }
                if (v145 == 0) goto L_b213;
                v163 = v143;
            L_b94:
                *(uint32_u *)v117 = v137;
                *(uint32_u *)v118 = v163;
                if ((uint32_t)v144 == 0x1ffff) {
                    v164 = 0;
                } else {
                    v165 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v163 >> 17) & 0x1f) << 3))));
                    if (v165 == NULL) {
                        v164 = 0;
                    } else {
                        v166 = v165->f0x30_32;
                        v167 = *(uint32_u *)(v165->f0x28_64 + ((uint64_t)(uint32_t)v144 << 2));
                        v164 = (((v163 >> 22) ^ ((v167 >> 17) & 0x3ff)) | ((v167 & v166) ^ v166)) != 0 ? 0 : (uint32_t)v144 * v165->f0x8_32 + v165->f0x0_64;
                    }
                }
                v168 = *(uint32_u *)local_488;
                v169 = (uint64_t)v168 & 0x1ffff;
                if (__builtin_expect(!!(v433 != 0x1ffff), 1)) {
                    v170 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v168 >> 17) & 0x1f) << 3))));
                    if (v170 != NULL) {
                        v171 = v170->f0x30_32;
                        v172 = *(uint32_u *)(v170->f0x28_64 + (v169 << 2));
                        v173 = (((v168 >> 22) ^ ((v172 >> 17) & 0x3ff)) | ((v172 & v171) ^ v171)) != 0 ? 0 : v170->f0x8_32 * (uint32_t)v169 + v170->f0x0_64;
                        if (v164 != 0 && v173 != 0) {
                            local_c8 = *(uint128_t *)(v164 + 112);
                            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_c8, local_468, 0);
                            v174 = *(uint128_t *)local_468;
                            v175 = *(uint128_t *)local_480;
                            local_d8 = *(uint128_t *)(v173 + 112);
                            v176 = v_fsub32x4(v174, v175);
                            v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                            sub_144dc3790(&local_d8, &local_478);
                            v179 = v_fsub32x4(local_478, v175);
                            v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                            v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))))) goto L_b213;
                            v182 = *(uint32_u *)local_488;
                            v163 = *(uint32_u *)v118;
                            goto L_b140;
                        }
                    }
                }
                if (v164 == 0) goto L_b213;
                v182 = v168;
            L_b140:
                v183 = (void *)local_488;
                *(uint32_u *)v118 = v182;
                *(uint32_u *)v183 = v163;
            }
        L_b213:
            v2 = v118;
            for (;;) {
                v448 = ((char *)(v2)) - 4;
                v449 = *(uint32_u *)v448;
                v450 = *(uint32_u *)v2;
                v451 = (uint64_t)v449 & 0x1ffff;
                if (v451 == 0x1ffff) {
                    v452 = 0;
                } else {
                    v453 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v449 >> 17) & 0x1f) << 3))));
                    if (v453 == NULL) {
                        v452 = 0;
                    } else {
                        v454 = *(uint32_u *)(v453->f0x28_64 + (v451 << 2));
                        v455 = v453->f0x30_32;
                        v452 = (((v449 >> 22) ^ ((v454 >> 17) & 0x3ff)) | ((v454 & v455) ^ v455)) != 0 ? 0 : v453->f0x8_32 * (uint32_t)v451 + v453->f0x0_64;
                    }
                }
                v456 = (uint64_t)v450 & 0x1ffff;
                if (v456 != 0x1ffff) {
                    v457 = (v450 >> 17) & 0x1f;
                    v458 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v457 << 3))));
                    if (v458 != NULL) {
                        v459 = *(uint32_u *)(v458->f0x28_64 + (v456 << 2));
                        v460 = v458->f0x30_32;
                        v461 = (((v450 >> 22) ^ ((v459 >> 17) & 0x3ff)) | ((v459 & v460) ^ v460)) != 0 ? 0 : v458->f0x8_32 * (uint32_t)v456 + v458->f0x0_64;
                        if (v452 == 0 || v461 == 0) {
                            if (v452 != 0) break;
                            v462 = v450;
                            v463 = v449;
                            goto L_b228;
                        }
                        local_268 = *(uint128_t *)(v452 + 112);
                        sub_144dc3790(&local_268, local_468);
                        v464 = *(uint128_t *)local_468;
                        v465 = *(uint128_t *)local_480;
                        local_278 = *(uint128_t *)(v461 + 112);
                        v466 = v_fsub32x4(v464, v465);
                        v467 = v_shuffle32x4(v_fmul32x4(v466, v466), 0, 0, 1, 2, 7);
                        v468 = v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7));
                        sub_144dc3790(&local_278, &local_478);
                        v469 = v_fsub32x4(local_478, v465);
                        v470 = v_shuffle32x4(v_fmul32x4(v469, v469), 0, 0, 1, 2, 7);
                        v471 = v_fadd32x4(v_shuffle32x4(v470, v470, 0, 2, 4, 6), v_shuffle32x4(v470, v470, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v471, v471, 0, 2, 4, 6), v_shuffle32x4(v471, v471, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7)))) break;
                        v472 = *(uint32_u *)v2;
                        v456 = v472 & 0x1ffff;
                        v462 = v472;
                        v463 = *(uint32_u *)v448;
                        goto L_b225;
                    }
                }
                if (v452 != 0) break;
                v462 = v450;
                v463 = v449;
            L_b225:
                if ((uint32_t)v456 == 0x1ffff) {
                    v473 = 0;
                    goto L_b231;
                }
                v457 = (v462 >> 17) & 0x1f;
            L_b228:
                v474 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v457 << 3))));
                if (v474 == NULL) {
                    v473 = 0;
                } else {
                    v475 = v474->f0x30_32;
                    v476 = *(uint32_u *)(v474->f0x28_64 + ((uint64_t)(uint32_t)v456 << 2));
                    v473 = (((v462 >> 22) ^ ((v476 >> 17) & 0x3ff)) | ((v476 & v475) ^ v475)) != 0 ? 0 : (uint32_t)v456 * v474->f0x8_32 + v474->f0x0_64;
                }
            L_b231:
                v477 = v463 & 0x1ffff;
                if (v477 != 0x1ffff) {
                    v478 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v463 >> 17) & 0x1f) << 3))));
                    if (v478 != NULL) {
                        v479 = v478->f0x30_32;
                        v480 = *(uint32_u *)(v478->f0x28_64 + ((uint64_t)v477 << 2));
                        v481 = (((v463 >> 22) ^ ((v480 >> 17) & 0x3ff)) | ((v480 & v479) ^ v479)) != 0 ? 0 : v477 * v478->f0x8_32 + v478->f0x0_64;
                        if (v473 != 0 && v481 != 0) {
                            local_288 = *(uint128_t *)(v473 + 112);
                            sub_144dc3790(&local_288, local_468);
                            v482 = *(uint128_t *)local_468;
                            v483 = *(uint128_t *)local_480;
                            local_298 = *(uint128_t *)(v481 + 112);
                            v484 = v_fsub32x4(v482, v483);
                            v485 = v_shuffle32x4(v_fmul32x4(v484, v484), 0, 0, 1, 2, 7);
                            v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
                            sub_144dc3790(&local_298, &local_478);
                            v487 = v_fsub32x4(local_478, v483);
                            v488 = v_shuffle32x4(v_fmul32x4(v487, v487), 0, 0, 1, 2, 7);
                            v489 = v_fadd32x4(v_shuffle32x4(v488, v488, 0, 2, 4, 6), v_shuffle32x4(v488, v488, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7))))) goto continue_b238;
                            break;
                        }
                    }
                }
                if (v473 != 0) break;
            continue_b238:
                if ((uint64_t)v448 <= local_488) {
                    v2 = v448;
                    break;
                }
                v2 = v448;
            }
            for (;;) {
                v118 = ((char *)(v118)) + 4;
                if ((uint64_t)v118 >= (uint64_t)a2) break;
                v490 = *(uint32_u *)v118;
                v491 = (uint64_t)v490 & 0x1ffff;
                if (v491 == 0x1ffff) {
                    v492 = 0;
                } else {
                    v493 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v490 >> 17) & 0x1f) << 3))));
                    if (v493 == NULL) {
                        v492 = 0;
                    } else {
                        v494 = *(uint32_u *)(v493->f0x28_64 + (v491 << 2));
                        v495 = v493->f0x30_32;
                        v492 = (((v490 >> 22) ^ ((v494 >> 17) & 0x3ff)) | ((v494 & v495) ^ v495)) != 0 ? 0 : v493->f0x8_32 * (uint32_t)v491 + v493->f0x0_64;
                    }
                }
                v496 = *(uint32_u *)v2;
                v497 = (uint64_t)v496 & 0x1ffff;
                if (v497 != 0x1ffff) {
                    v498 = (v496 >> 17) & 0x1f;
                    v499 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v498 << 3))));
                    if (v499 != NULL) {
                        v500 = *(uint32_u *)(v499->f0x28_64 + (v497 << 2));
                        v501 = v499->f0x30_32;
                        v502 = (((v496 >> 22) ^ ((v500 >> 17) & 0x3ff)) | ((v500 & v501) ^ v501)) != 0 ? 0 : v499->f0x8_32 * (uint32_t)v497 + v499->f0x0_64;
                        if (v492 == 0 || v502 == 0) {
                            if (v492 != 0) break;
                            v503 = v496;
                            v504 = v490;
                            goto L_b254;
                        }
                        local_2a8 = *(uint128_t *)(v492 + 112);
                        sub_144dc3790(&local_2a8, local_468);
                        v505 = *(uint128_t *)local_468;
                        v506 = *(uint128_t *)local_480;
                        local_2b8 = *(uint128_t *)(v502 + 112);
                        v507 = v_fsub32x4(v505, v506);
                        v508 = v_shuffle32x4(v_fmul32x4(v507, v507), 0, 0, 1, 2, 7);
                        v509 = v_fadd32x4(v_shuffle32x4(v508, v508, 0, 2, 4, 6), v_shuffle32x4(v508, v508, 1, 3, 5, 7));
                        sub_144dc3790(&local_2b8, &local_478);
                        v510 = v_fsub32x4(local_478, v506);
                        v511 = v_shuffle32x4(v_fmul32x4(v510, v510), 0, 0, 1, 2, 7);
                        v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v509, v509, 0, 2, 4, 6), v_shuffle32x4(v509, v509, 1, 3, 5, 7)))) break;
                        v513 = *(uint32_u *)v2;
                        v497 = v513 & 0x1ffff;
                        v503 = v513;
                        v504 = *(uint32_u *)v118;
                        goto L_b251;
                    }
                }
                if (v492 != 0) break;
                v503 = v496;
                v504 = v490;
            L_b251:
                if ((uint32_t)v497 == 0x1ffff) {
                    v514 = 0;
                    goto L_b257;
                }
                v498 = (v503 >> 17) & 0x1f;
            L_b254:
                v515 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v498 << 3))));
                if (v515 == NULL) {
                    v514 = 0;
                } else {
                    v516 = v515->f0x30_32;
                    v517 = *(uint32_u *)(v515->f0x28_64 + ((uint64_t)(uint32_t)v497 << 2));
                    v514 = (((v503 >> 22) ^ ((v517 >> 17) & 0x3ff)) | ((v517 & v516) ^ v516)) != 0 ? 0 : (uint32_t)v497 * v515->f0x8_32 + v515->f0x0_64;
                }
            L_b257:
                v518 = v504 & 0x1ffff;
                if (v518 != 0x1ffff) {
                    v519 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v504 >> 17) & 0x1f) << 3))));
                    if (v519 != NULL) {
                        v520 = v519->f0x30_32;
                        v521 = *(uint32_u *)(v519->f0x28_64 + ((uint64_t)v518 << 2));
                        v522 = (((v504 >> 22) ^ ((v521 >> 17) & 0x3ff)) | ((v521 & v520) ^ v520)) != 0 ? 0 : v518 * v519->f0x8_32 + v519->f0x0_64;
                        if (v514 != 0 && v522 != 0) {
                            local_2c8 = *(uint128_t *)(v514 + 112);
                            sub_144dc3790(&local_2c8, local_468);
                            v523 = *(uint128_t *)local_468;
                            v524 = *(uint128_t *)local_480;
                            local_2d8 = *(uint128_t *)(v522 + 112);
                            v525 = v_fsub32x4(v523, v524);
                            v526 = v_shuffle32x4(v_fmul32x4(v525, v525), 0, 0, 1, 2, 7);
                            v527 = v_fadd32x4(v_shuffle32x4(v526, v526, 0, 2, 4, 6), v_shuffle32x4(v526, v526, 1, 3, 5, 7));
                            sub_144dc3790(&local_2d8, &local_478);
                            v528 = v_fsub32x4(local_478, v524);
                            v529 = v_shuffle32x4(v_fmul32x4(v528, v528), 0, 0, 1, 2, 7);
                            v530 = v_fadd32x4(v_shuffle32x4(v529, v529, 0, 2, 4, 6), v_shuffle32x4(v529, v529, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v530, v530, 0, 2, 4, 6), v_shuffle32x4(v530, v530, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v527, v527, 0, 2, 4, 6), v_shuffle32x4(v527, v527, 1, 3, 5, 7))))) continue;
                            break;
                        }
                    }
                }
                if (v514 != 0) break;
            }
            v531 = v118;
            v532 = v2;
            for (;;) {
                if ((uint64_t)v118 < (uint64_t)a2) {
                    v533 = *(uint32_u *)v2;
                    v534 = (uint64_t)v533 & 0x1ffff;
                    if (v534 == 0x1ffff) {
                        v535 = 0;
                    } else {
                        v536 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v533 >> 17) & 0x1f) << 3))));
                        if (v536 == NULL) {
                            v535 = 0;
                        } else {
                            v537 = *(uint32_u *)(v536->f0x28_64 + (v534 << 2));
                            v538 = v536->f0x30_32;
                            v535 = (((v533 >> 22) ^ ((v537 >> 17) & 0x3ff)) | ((v537 & v538) ^ v538)) != 0 ? 0 : v536->f0x8_32 * (uint32_t)v534 + v536->f0x0_64;
                        }
                    }
                    v539 = *(uint32_u *)v118;
                    v540 = (uint64_t)v539 & 0x1ffff;
                    if (v540 != 0x1ffff) {
                        v541 = (v539 >> 17) & 0x1f;
                        v542 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v541 << 3))));
                        if (v542 != NULL) {
                            v543 = *(uint32_u *)(v542->f0x28_64 + (v540 << 2));
                            v544 = v542->f0x30_32;
                            v545 = (((v539 >> 22) ^ ((v543 >> 17) & 0x3ff)) | ((v543 & v544) ^ v544)) != 0 ? 0 : v542->f0x8_32 * (uint32_t)v540 + v542->f0x0_64;
                            if (v535 == 0 || v545 == 0) {
                                if (v535 != 0) {
                                    v118 = ((char *)(v118)) + 4;
                                    continue;
                                }
                                v546 = v539;
                                v547 = v533;
                                goto L_b283;
                            }
                            local_2e8 = *(uint128_t *)(v535 + 112);
                            sub_144dc3790(&local_2e8, local_468);
                            v548 = *(uint128_t *)local_468;
                            v549 = *(uint128_t *)local_480;
                            local_2f8 = *(uint128_t *)(v545 + 112);
                            v550 = v_fsub32x4(v548, v549);
                            v551 = v_shuffle32x4(v_fmul32x4(v550, v550), 0, 0, 1, 2, 7);
                            v552 = v_fadd32x4(v_shuffle32x4(v551, v551, 0, 2, 4, 6), v_shuffle32x4(v551, v551, 1, 3, 5, 7));
                            sub_144dc3790(&local_2f8, &local_478);
                            v553 = v_fsub32x4(local_478, v549);
                            v554 = v_shuffle32x4(v_fmul32x4(v553, v553), 0, 0, 1, 2, 7);
                            v555 = v_fadd32x4(v_shuffle32x4(v554, v554, 0, 2, 4, 6), v_shuffle32x4(v554, v554, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v552, v552, 0, 2, 4, 6), v_shuffle32x4(v552, v552, 1, 3, 5, 7))))) {
                                v556 = *(uint32_u *)v118;
                                v540 = v556 & 0x1ffff;
                                v546 = v556;
                                v547 = *(uint32_u *)v2;
                                goto L_b281;
                            }
                            v118 = ((char *)(v118)) + 4;
                            continue;
                        }
                    }
                    if (v535 != 0) {
                        v118 = ((char *)(v118)) + 4;
                        continue;
                    }
                    v546 = v539;
                    v547 = v533;
                L_b281:
                    if ((uint32_t)v540 == 0x1ffff) {
                        v557 = 0;
                        goto L_b286;
                    }
                    v541 = (v546 >> 17) & 0x1f;
                L_b283:
                    v558 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v541 << 3))));
                    if (v558 == NULL) {
                        v557 = 0;
                    } else {
                        v559 = v558->f0x30_32;
                        v560 = *(uint32_u *)(v558->f0x28_64 + ((uint64_t)(uint32_t)v540 << 2));
                        v557 = (((v546 >> 22) ^ ((v560 >> 17) & 0x3ff)) | ((v560 & v559) ^ v559)) != 0 ? 0 : (uint32_t)v540 * v558->f0x8_32 + v558->f0x0_64;
                    }
                L_b286:
                    v561 = v547 & 0x1ffff;
                    if (v561 != 0x1ffff) {
                        v562 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v547 >> 17) & 0x1f) << 3))));
                        if (v562 != NULL) {
                            v563 = v562->f0x30_32;
                            v564 = *(uint32_u *)(v562->f0x28_64 + ((uint64_t)v561 << 2));
                            v565 = (((v547 >> 22) ^ ((v564 >> 17) & 0x3ff)) | ((v564 & v563) ^ v563)) != 0 ? 0 : v561 * v562->f0x8_32 + v562->f0x0_64;
                            if (v557 != 0 && v565 != 0) {
                                local_308 = *(uint128_t *)(v557 + 112);
                                sub_144dc3790(&local_308, local_468);
                                v566 = *(uint128_t *)local_468;
                                v567 = *(uint128_t *)local_480;
                                local_318 = *(uint128_t *)(v565 + 112);
                                v568 = v_fsub32x4(v566, v567);
                                v569 = v_shuffle32x4(v_fmul32x4(v568, v568), 0, 0, 1, 2, 7);
                                v570 = v_fadd32x4(v_shuffle32x4(v569, v569, 0, 2, 4, 6), v_shuffle32x4(v569, v569, 1, 3, 5, 7));
                                sub_144dc3790(&local_318, &local_478);
                                v571 = v_fsub32x4(local_478, v567);
                                v572 = v_shuffle32x4(v_fmul32x4(v571, v571), 0, 0, 1, 2, 7);
                                v573 = v_fadd32x4(v_shuffle32x4(v572, v572, 0, 2, 4, 6), v_shuffle32x4(v572, v572, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v573, v573, 0, 2, 4, 6), v_shuffle32x4(v573, v573, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v570, v570, 0, 2, 4, 6), v_shuffle32x4(v570, v570, 1, 3, 5, 7))))) goto L_b324;
                                goto L_b291;
                            }
                        }
                    }
                    if (v557 != 0) goto L_b291;
                L_b324:
                    if (v118 == v531) {
                        v531 = ((char *)(v531)) + 4;
                        v118 = ((char *)(v118)) + 4;
                        continue;
                    }
                    v574 = *(uint32_u *)v531;
                    *(uint32_u *)v531 = *(uint32_u *)v118;
                    *(uint32_u *)v118 = v574;
                    v531 = ((char *)(v531)) + 4;
                    v118 = ((char *)(v118)) + 4;
                    continue;
                }
            L_b291:
                if ((uint64_t)v532 <= local_488) {
                    v575 = v532;
                } else {
                    do {
                        v575 = ((char *)(v532)) - 4;
                        v576 = *(uint32_u *)v575;
                        v577 = (uint64_t)v576 & 0x1ffff;
                        if (v577 == 0x1ffff) {
                            v578 = 0;
                        } else {
                            v579 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v576 >> 17) & 0x1f) << 3))));
                            if (v579 == NULL) {
                                v578 = 0;
                            } else {
                                v580 = *(uint32_u *)(v579->f0x28_64 + (v577 << 2));
                                v581 = v579->f0x30_32;
                                v578 = (((v576 >> 22) ^ ((v580 >> 17) & 0x3ff)) | ((v580 & v581) ^ v581)) != 0 ? 0 : v579->f0x8_32 * (uint32_t)v577 + v579->f0x0_64;
                            }
                        }
                        v582 = *(uint32_u *)v2;
                        v583 = (uint64_t)v582 & 0x1ffff;
                        if (v583 != 0x1ffff) {
                            v584 = (v582 >> 17) & 0x1f;
                            v585 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v584 << 3))));
                            if (v585 != NULL) {
                                v586 = *(uint32_u *)(v585->f0x28_64 + (v583 << 2));
                                v587 = v585->f0x30_32;
                                v588 = (((v582 >> 22) ^ ((v586 >> 17) & 0x3ff)) | ((v586 & v587) ^ v587)) != 0 ? 0 : v585->f0x8_32 * (uint32_t)v583 + v585->f0x0_64;
                                if (v578 == 0 || v588 == 0) {
                                    a2 = *(ptr_u *)&local_468[40];
                                    if (v578 != 0) goto continue_b321;
                                    v589 = v582;
                                    v590 = v576;
                                    goto L_b309;
                                }
                                local_328 = *(uint128_t *)(v578 + 112);
                                sub_144dc3790(&local_328, local_468);
                                v591 = *(uint128_t *)local_468;
                                v592 = *(uint128_t *)local_480;
                                local_338 = *(uint128_t *)(v588 + 112);
                                v593 = v_fsub32x4(v591, v592);
                                v594 = v_shuffle32x4(v_fmul32x4(v593, v593), 0, 0, 1, 2, 7);
                                v595 = v_fadd32x4(v_shuffle32x4(v594, v594, 0, 2, 4, 6), v_shuffle32x4(v594, v594, 1, 3, 5, 7));
                                sub_144dc3790(&local_338, &local_478);
                                a2 = *(ptr_u *)&local_468[40];
                                v596 = v_fsub32x4(local_478, v592);
                                v597 = v_shuffle32x4(v_fmul32x4(v596, v596), 0, 0, 1, 2, 7);
                                v598 = v_fadd32x4(v_shuffle32x4(v597, v597, 0, 2, 4, 6), v_shuffle32x4(v597, v597, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v598, v598, 0, 2, 4, 6), v_shuffle32x4(v598, v598, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v595, v595, 0, 2, 4, 6), v_shuffle32x4(v595, v595, 1, 3, 5, 7))))) {
                                    v599 = *(uint32_u *)v2;
                                    v583 = v599 & 0x1ffff;
                                    v589 = v599;
                                    v590 = *(uint32_u *)v575;
                                    goto L_b307;
                                }
                                goto continue_b321;
                            }
                        }
                        if (v578 != 0) goto continue_b321;
                        v589 = v582;
                        v590 = v576;
                    L_b307:
                        if ((uint32_t)v583 == 0x1ffff) {
                            v600 = 0;
                            goto L_b312;
                        }
                        v584 = (v589 >> 17) & 0x1f;
                    L_b309:
                        v601 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v584 << 3))));
                        if (v601 == NULL) {
                            v600 = 0;
                        } else {
                            v602 = v601->f0x30_32;
                            v603 = *(uint32_u *)(v601->f0x28_64 + ((uint64_t)(uint32_t)v583 << 2));
                            v600 = (((v589 >> 22) ^ ((v603 >> 17) & 0x3ff)) | ((v603 & v602) ^ v602)) != 0 ? 0 : (uint32_t)v583 * v601->f0x8_32 + v601->f0x0_64;
                        }
                    L_b312:
                        v604 = v590 & 0x1ffff;
                        if (v604 != 0x1ffff) {
                            v605 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v590 >> 17) & 0x1f) << 3))));
                            if (v605 != NULL) {
                                v606 = v605->f0x30_32;
                                v607 = *(uint32_u *)(v605->f0x28_64 + ((uint64_t)v604 << 2));
                                v608 = (((v590 >> 22) ^ ((v607 >> 17) & 0x3ff)) | ((v607 & v606) ^ v606)) != 0 ? 0 : v604 * v605->f0x8_32 + v605->f0x0_64;
                                if (v600 != 0 && v608 != 0) {
                                    local_348 = *(uint128_t *)(v600 + 112);
                                    sub_144dc3790(&local_348, local_468);
                                    v609 = *(uint128_t *)local_468;
                                    v610 = *(uint128_t *)local_480;
                                    local_358 = *(uint128_t *)(v608 + 112);
                                    v611 = v_fsub32x4(v609, v610);
                                    v612 = v_shuffle32x4(v_fmul32x4(v611, v611), 0, 0, 1, 2, 7);
                                    v613 = v_fadd32x4(v_shuffle32x4(v612, v612, 0, 2, 4, 6), v_shuffle32x4(v612, v612, 1, 3, 5, 7));
                                    sub_144dc3790(&local_358, &local_478);
                                    v614 = v_fsub32x4(local_478, v610);
                                    v615 = v_shuffle32x4(v_fmul32x4(v614, v614), 0, 0, 1, 2, 7);
                                    v616 = v_fadd32x4(v_shuffle32x4(v615, v615, 0, 2, 4, 6), v_shuffle32x4(v615, v615, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v616, v616, 0, 2, 4, 6), v_shuffle32x4(v616, v616, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v613, v613, 0, 2, 4, 6), v_shuffle32x4(v613, v613, 1, 3, 5, 7))))) goto L_b319;
                                    v575 = v532;
                                    goto L_b330;
                                }
                            }
                        }
                        if (v600 != 0) {
                            v575 = v532;
                            goto L_b330;
                        }
                    L_b319:
                        v617 = ((char *)(v2)) - 4;
                        if (v532 == v2) {
                            v2 = v617;
                        } else {
                            v618 = *(uint32_u *)v617;
                            *(uint32_u *)v617 = *(uint32_u *)v575;
                            *(uint32_u *)v575 = v618;
                            v2 = v617;
                        }
                    continue_b321:
                        v532 = v575;
                    } while ((uint64_t)v532 > local_488);
                }
            L_b330:
                a1 = (void *)local_488;
                if (v118 == a2 && v575 == a1) break;
                if (v575 == a1) {
                    v619 = *(uint32_u *)v2;
                    if (v531 == v118) {
                        v620 = v619;
                    } else {
                        *(uint32_u *)v2 = *(uint32_u *)v531;
                        *(uint32_u *)v531 = v619;
                        v620 = *(uint32_u *)v2;
                    }
                    *(uint32_u *)v2 = *(uint32_u *)v118;
                    *(uint32_u *)v118 = v620;
                    v118 = ((char *)(v118)) + 4;
                    v2 = ((char *)(v2)) + 4;
                    v531 = ((char *)(v531)) + 4;
                    v532 = v575;
                } else {
                    v532 = ((char *)(v575)) - 4;
                    if (v118 == a2) {
                        v621 = ((char *)(v2)) - 4;
                        v622 = *(uint32_u *)v621;
                        if (v575 == v2) {
                            v623 = v622;
                        } else {
                            v624 = *(uint32_u *)v532;
                            *(uint32_u *)v532 = v622;
                            *(uint32_u *)v621 = v624;
                            v623 = v624;
                        }
                        v531 = ((char *)(v531)) - 4;
                        *(uint32_u *)v621 = *(uint32_u *)v531;
                        *(uint32_u *)v531 = v623;
                        v2 = v621;
                    } else {
                        v625 = *(uint32_u *)v118;
                        *(uint32_u *)v118 = *(uint32_u *)v532;
                        *(uint32_u *)v532 = v625;
                        v118 = ((char *)(v118)) + 4;
                    }
                }
            }
            v626 = *(uint64_u *)&local_468[48];
            a3 = (v626 >> 2) + (v626 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_468[32] - (uint64_t)v531)) {
                sub_142fb1130(v531, a2, a3, local_480);
                v531 = a1;
                a2 = v2;
            } else {
                sub_142fb1130(a1, v2, a3, local_480);
                v2 = a2;
                a1 = v531;
            }
            local_488 = (uint64_t)v531;
            v1 = ((char *)(v2)) - (uint64_t)v531;
        } while ((int64_t)v1 > 128);
    }
    if (a1 == a2) {
        return (uint64_t)v1;
    }
    v1 = ((char *)(a1)) + 4;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    *(ptr_u *)&local_468[40] = a2;
    v627 = a1;
    do {
        v628 = *(uint32_u *)(((char *)(v627)) + 4);
        v629 = (uint64_t)v628 & 0x1ffff;
        if (v629 == 0x1ffff) {
            v630 = 0;
        } else {
            v631 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v628 >> 17) & 0x1f) << 3))));
            if (v631 == NULL) {
                v630 = 0;
            } else {
                v632 = *(uint32_u *)(v631->f0x28_64 + (v629 << 2));
                v633 = v631->f0x30_32;
                v630 = (((v628 >> 22) ^ ((v632 >> 17) & 0x3ff)) | ((v632 & v633) ^ v633)) != 0 ? 0 : v631->f0x8_32 * (uint32_t)v629 + v631->f0x0_64;
            }
        }
        v634 = *(uint32_u *)a1;
        *(uint64_u *)&local_468[48] = v628;
        v635 = (uint64_t)v634 & 0x1ffff;
        if (v635 != 0x1ffff) {
            v636 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v634 >> 17) & 0x1f) << 3))));
            if (v636 != NULL) {
                v637 = v636->f0x30_32;
                v638 = *(uint32_u *)(v636->f0x28_64 + (v635 << 2));
                v639 = (((v634 >> 22) ^ ((v638 >> 17) & 0x3ff)) | ((v638 & v637) ^ v637)) != 0 ? 0 : v636->f0x8_32 * (uint32_t)v635 + v636->f0x0_64;
                if (v630 != 0 && v639 != 0) {
                    local_3e8 = *(uint128_t *)(v630 + 112);
                    sub_144dc3790(&local_3e8, local_468);
                    v640 = *(uint128_t *)local_468;
                    v641 = *(uint128_t *)local_480;
                    local_3f8 = *(uint128_t *)(v639 + 112);
                    v642 = v_fsub32x4(v640, v641);
                    v643 = v_shuffle32x4(v_fmul32x4(v642, v642), 0, 0, 1, 2, 7);
                    v644 = v_fadd32x4(v_shuffle32x4(v643, v643, 0, 2, 4, 6), v_shuffle32x4(v643, v643, 1, 3, 5, 7));
                    sub_144dc3790(&local_3f8, &local_478);
                    v645 = v_fsub32x4(local_478, v641);
                    v646 = v_shuffle32x4(v_fmul32x4(v645, v645), 0, 0, 1, 2, 7);
                    v647 = v_fadd32x4(v_shuffle32x4(v646, v646, 0, 2, 4, 6), v_shuffle32x4(v646, v646, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v647, v647, 0, 2, 4, 6), v_shuffle32x4(v647, v647, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v644, v644, 0, 2, 4, 6), v_shuffle32x4(v644, v644, 1, 3, 5, 7))))) goto L_b13;
                    sub_140301860(a1, v1, ((char *)(v627)) + 8);
                    v627 = v1;
                    v1 = a1;
                    goto continue_b31;
                }
            }
        }
        if (v630 != 0) {
            sub_140301860(a1, v1, ((char *)(v627)) + 8);
            v627 = v1;
            v1 = a1;
            goto continue_b31;
        }
    L_b13:
        v648 = *(uint64_u *)&local_468[48];
        *(ptr_u *)&local_468[32] = v1;
        v649 = (v648 >> 17) & 0x1f;
        local_488 = v629;
        *(uint32_u *)&local_468[24] = v648 >> 22;
        for (;;) {
            if ((uint32_t)v629 == 0x1ffff) {
                v650 = 0;
            } else {
                v651 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v649 << 3))));
                if (v651 == NULL) {
                    v650 = 0;
                } else {
                    v652 = *(uint32_u *)(v651->f0x28_64 + (local_488 << 2));
                    v653 = v651->f0x30_32;
                    v650 = (((v652 & v653) ^ v653) | (((v652 >> 17) & 0x3ff) ^ *(uint32_u *)&local_468[24])) != 0 ? 0 : v651->f0x8_32 * (uint32_t)v629 + v651->f0x0_64;
                }
            }
            v654 = ((char *)(v1)) - 4;
            v655 = *(uint32_u *)v654;
            v656 = (uint64_t)v655 & 0x1ffff;
            if (v656 != 0x1ffff) {
                v657 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v655 >> 17) & 0x1f) << 3))));
                if (v657 != NULL) {
                    v658 = v657->f0x30_32;
                    v659 = *(uint32_u *)(v657->f0x28_64 + (v656 << 2));
                    v660 = (((v655 >> 22) ^ ((v659 >> 17) & 0x3ff)) | ((v659 & v658) ^ v658)) != 0 ? 0 : v657->f0x8_32 * (uint32_t)v656 + v657->f0x0_64;
                    if (v650 != 0 && v660 != 0) {
                        local_408 = *(uint128_t *)(v650 + 112);
                        sub_144dc3790(&local_408, local_468);
                        v661 = *(uint128_t *)local_468;
                        v662 = *(uint128_t *)local_480;
                        local_418 = *(uint128_t *)(v660 + 112);
                        v663 = v_fsub32x4(v661, v662);
                        v664 = v_shuffle32x4(v_fmul32x4(v663, v663), 0, 0, 1, 2, 7);
                        v665 = v_fadd32x4(v_shuffle32x4(v664, v664, 0, 2, 4, 6), v_shuffle32x4(v664, v664, 1, 3, 5, 7));
                        sub_144dc3790(&local_418, &local_478);
                        v666 = v_fsub32x4(local_478, v662);
                        v667 = v_shuffle32x4(v_fmul32x4(v666, v666), 0, 0, 1, 2, 7);
                        v668 = v_fadd32x4(v_shuffle32x4(v667, v667, 0, 2, 4, 6), v_shuffle32x4(v667, v667, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v668, v668, 0, 2, 4, 6), v_shuffle32x4(v668, v668, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v665, v665, 0, 2, 4, 6), v_shuffle32x4(v665, v665, 1, 3, 5, 7))))) break;
                        v669 = *(uint32_u *)v654;
                        goto continue_b26;
                    }
                }
            }
            if (v650 == 0) break;
            v669 = v655;
        continue_b26:
            *(uint32_u *)v1 = v669;
            v1 = v654;
        }
        v627 = *(ptr_u *)&local_468[32];
    continue_b31:
        *(uint32_u *)v1 = *(uint64_u *)&local_468[48];
        v1 = ((char *)(v627)) + 4;
    } while ((uint64_t)v1 != *(uint64_u *)&local_468[40]);
    return (uint64_t)v1;
}

void *sub_142fb4410(struct s_142fb4410_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v20;
    void *v7, *v11, *v17;
    struct s_142fb4410_32 *v8, *v9;
    struct s_142fb4410_33 *v15, *v16;
    struct s_142fb4410_34 *v19;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_142fb4410_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 4;
        }
        v9 = (struct s_142fb4410_32 *)v9->f0x8_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 == v2) {
        if (a1->f0x17_8 == 0) {
            v11 = v7;
        } else {
            v12 = (uint32_t)sub_1400f6200(v2);
            v13 = (uint64_t)v12 << 3;
            v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
            memset(v11, 0, v13);
            v14 = 0;
            do {
                v15 = ((struct s_142fb4410_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_142fb4410_33 *)v15->f0x8_64;
                    v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                    v15->f0x8_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v2);
            a1->f0x8_32 = v12;
            if (v7 == NULL) {
                v18 = v12;
            } else {
                sub_144d9c130(((uint64_t)(v7)));
                v18 = a1->f0x8_32;
            }
            a1->f0x0_64 = (uint64_t)v11;
            v2 = v18;
            v7 = v11;
        }
        v6 = *(uint32_u *)a2 % v2;
        v8 = ((struct s_142fb4410_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v19 = (struct s_142fb4410_34 *)sub_144f97130(16);
    if (v19 != NULL) {
        v19->f0x0_32 = *(uint32_u *)a2;
        v19->f0x4_8 = 0;
        v19->f0x8_64 = (uint64_t)v8;
    }
    v20 = v6 << 3;
    *(ptr_u *)(((char *)(v7)) + v20) = v19;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v20) + 4);
}

uint64_t class_1463b4f30::vf45()
{
    sub_14159f790(((struct s_14159f790_0 *)(this)), 3);
    this->f0x18_64 = this->f0x18_64 & 0xffff7fffefffbdff;
    return 0xffff7fffefffbdff;
}

void sub_142fb45d0(struct s_142fb45d0_0 *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2, *v10, *v11, *v16, *v17, *v18;
    uint64_t v3, v4;
    uint32_t v5, v7, v8, v9, v12, v14, v15;
    struct s_142fb45d0_32 *v6;
    struct s_142fb45d0_33 *v13;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_14573c3b0(((struct s_1401f16c0_32 *)(a1)), 3); return;
    }
    v1 = a1->f0x140_16;
    if (v1 == 0) {
        sub_14573c3b0(((struct s_1401f16c0_32 *)(a1)), 3); return;
    }
    v2 = (void *)a1->f0x138_64;
    v3 = (uint32_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        if (v5 == 0x1ffff) goto continue_b5;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) goto continue_b5;
        v9 = v6->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b5;
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) goto continue_b5;
        v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
        v12 = *(uint32_u *)(((char *)(v11)) + 348);
        if (v12 == 0x1ffff) goto continue_b5;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) goto continue_b5;
        if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b5;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b5;
        v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
        if ((uint8_t)sub_140661910(((void *)(*(uint64_u *)(((char *)(v17)) + 32)))) == 0 && (*(uint8_t *)(((char *)(v11)) + 252) & 2) == 0) {
            sub_1409a12c0(((struct s_1400016d0_33 *)(v17)), 0, 1, 1);
            sub_1417bbfc0(((struct s_140551590_0 *)(v11)), 1);
            v18 = ((char *)(v11)) + 521;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
        }
    continue_b5:
        v4 = v4 + 4;
    } while (v3 != v4);
    sub_14573c3b0(((struct s_1401f16c0_32 *)(a1)), 3); return;
}

void sub_142fb4710(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142fb4710_32 *v2;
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
                sub_1412160d0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 1, 1); return;
            }
        }
    }
    return;
}

void sub_142fb4770(struct s_142fb4770_0 *a1, struct s_142fb4770_1 *a2, uint32_t a3, uint32_t a4)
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
    v1 = a1->f0x1c4_32;
    if (v1 == a1->f0x1c0_32) {
        return;
    }
    v2 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1;
    sub_141a67930(((struct s_141a678a0_0 *)(local_84)), a3, v2, a4);
    *(uint8_t *)&local_84[10] = 15;
    if (*(uint32_u *)local_84 == 0) {
        return;
    }
    if (v1 != 0) {
        v3 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 456));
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
        v5 = a1->f0x1c4_32;
        a1->f0x1c4_32 = v5 + 1;
        v6 = ((char *)((void *)a1)) + (uint64_t)v5 * 12;
        v7 = ((char *)(v6)) + 456;
        sub_1451e87f0(((struct s_1401807d0_0 *)(v7)));
        *(uint64_u *)v7 = *(uint64_u *)local_90;
        *(uint32_u *)(((char *)(v6)) + 464) = *(uint32_u *)&local_90[8];
    }
    return;
}

void sub_142fb48a0(struct s_142fb48a0_0 *a1, uint32_t a2)
{
    sub_14194b120(a1);
    a1->f0xa14_8 = 1;
    sub_1415a80c0(a1, a2); return;
}

void sub_142fb48d0(struct s_142fb48d0_0 *a1, uint32_t a2)
{
    sub_14194b0d0(a1);
    a1->f0x104_8 = 1;
    sub_1415a8060(a1, a2); return;
}

void sub_142fb4900(struct s_142fb4900_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint8_t local_20[5];

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    if (a1->f0x864_32 == a1->f0x860_32) {
        return;
    }
    sub_140805840(((struct s_1400554e0_0 *)(local_20)));
    sub_140dc1770(((struct s_1400554e0_0 *)(local_20)), a2);
    v1 = a1->f0x864_32;
    a1->f0x864_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 3);
    v3 = ((char *)(v2)) + 2152;
    *(uint32_u *)v3 = 0;
    v4 = ((char *)(v2)) + 2156;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
    if (*(uint32_u *)local_20 != 0) {
        sub_140dc1770(((struct s_1400554e0_0 *)(v3)), local_20);
        if (__builtin_expect(!!((uint8_t)sub_1404e3730((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_20[4]) != 0), 0)) {
            sub_140f1ff90(((struct s_1400554e0_0 *)(v3)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
    }
    sub_14020f230(((struct s_1400554e0_0 *)(local_20)));
    return;
}

void sub_142fb49b0(struct s_142fb4770_0 *a1, struct s_142fb49b0_1 *a2, struct s_142fb49b0_2 *a3, struct s_141290530_0 *a4)
{
    uint8_t v1;
    struct s_14120a580_1 *v2;
    uint32_t v3, v12, v14, v15;
    struct s_142fb49b0_34 *v4;
    uint64_t v5, v6, v16;
    struct s_142fb49b0_32 *v7;
    struct s_142f7fc30_2 *v8;
    struct s_142fb49b0_33 *v9;
    void *v10;
    struct s_142fb49b0_35 *v11;
    struct s_142fb58f0_1 *v13;
    uint8_t local_88[68];
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[8];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x28_32;
    if ((v1 & 1) != 0) {
        if (a4 == NULL) {
            return;
        }
        if ((uint8_t)sub_141290530(a4) != 0) {
            v2 = (struct s_14120a580_1 *)sub_14546d520(a4);
            if (v2 != NULL) {
                if ((uint8_t)sub_143045340(((struct s_143045340_0 *)(v2))) != 0) {
                    sub_14120a580(&local_40, v2);
                    sub_142fb5690(a1, a3, a4, local_40); return;
                }
            }
        }
    } else {
        v3 = a2->f0x0_32;
        if (v3 == 0 && a2->f0x10_64 == 0) {
            return;
        }
        if ((v1 & 4) != 0) {
            v4 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
            sub_1410fadd0(((struct s_1400262f0_0 *)(v4->f0x2c8_64)), v4->f0x2d0_16, local_3c, v3, ((uint64_t)(a3)), ((uint64_t)(a4)), 0);
            v5 = *(uint32_u *)local_3c;
            v6 = 0;
        } else {
            v7 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
            sub_1410fadd0(((struct s_1400262f0_0 *)(v7->f0x2c8_64)), v7->f0x2d0_16, &local_44, a2->f0x4_32, ((uint64_t)(a3)), ((uint64_t)(a4)), 0);
            v8 = (struct s_142f7fc30_2 *)a2->f0x10_64;
            if (v8 != NULL) {
                v9 = (struct s_142fb49b0_33 *)sub_142f7fc30(((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0x9c_32, v8);
                if (v9 != NULL) {
                    v10 = (void *)v9->f0x38_64;
                    v5 = *(uint32_u *)(v10 != NULL ? (uint64_t)v10 + 8 : (uint64_t)&g_14671a1d0);
                    v6 = local_44;
                    sub_142fb4770(a1, a3, v5, v6);
                    return;
                }
            }
            v11 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
            v12 = a2->f0x0_32;
            v13 = (struct s_142fb58f0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v11->f0x2c8_64)), v11->f0x2d0_16, v12);
            if (v13 != NULL) {
                *(uint32_u *)&local_3c[4] = 0;
                sub_142fb58f0(((struct s_142fb58f0_0 *)(local_3c)), v13);
                v14 = *(uint32_u *)&local_3c[4];
                if (v14 == 0) {
                    return;
                }
                v15 = local_44;
                v16 = 0;
                do {
                    sub_142fb4770(a1, a3, *(uint32_u *)(local_88 + (v16 << 2) + 84), v15);
                    v16 = v16 + 1;
                } while (v14 != v16);
                return;
            }
            v5 = v12;
            v6 = local_44;
        }
        sub_142fb4770(a1, a3, v5, v6);
    }
    return;
}

void sub_142fb4bd0(struct s_142fb4bd0_0 *a1, struct s_142fb4bd0_1 *a2, struct s_142fb4bd0_2 *a3, struct s_142fb4bd0_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_142fb4bd0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v18;
    uint8_t v6, v8;
    struct s_142fb4bd0_33 *v7;
    struct s_14132ff90_0 *v9;
    struct s_142fb5200_1 *v10;
    struct s_14132ff90_0 *v11;
    struct s_142fb5200_1 *v12;
    struct s_142fb4bd0_34 *v13;
    uint32_t v14;
    struct s_142fb4bd0_35 *v15;
    struct s_141acb730_2 *v16;
    int32_t v17;
    struct s_142fb4bd0_36 *v19;
    uint8_t local_188[64];
    uint8_t local_148[258];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_142fb4bd0_32 *)a5;
    if (a3->f0x190_64 != 0) {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, a4);
        sub_144ed0120(local_148, 1, v1);
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(a3->f0x190_64)), ((struct s_1400704c0_1 *)(local_148))) == 0) {
            return;
        }
    }
    VCALL(a3, 6)(a3, a1);
    v2 = a3->f0x1e8_16;
    if (v2 != 0) {
        v3 = (void *)a3->f0x1e0_64;
        *(ptr_u *)&local_188[56] = a2;
        *(ptr_u *)&local_188[48] = a3;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            sub_1416ce190(a1, v7, a4, v1, 0);
            v5 = v5 + 8;
            v8 = v6 | (v7->f0x8_32 == 0x702277e0);
            v6 = v8;
        } while (v4 != v5);
        a3 = ((struct s_1418bcf30_35 *)(*(ptr_u *)&local_188[48]));
        a2 = ((struct s_140003340_34 *)(*(ptr_u *)&local_188[56]));
        if ((v8 & 1) != 0) {
            if (a4 != NULL) {
                v9 = (struct s_14132ff90_0 *)sub_1450da490(a4->f0x9c_32);
                if (v9 != NULL) {
                    if ((uint8_t)sub_14132ff90(v9) != 0) {
                        v10 = (struct s_142fb5200_1 *)sub_1418bcb80(v9);
                        sub_142fb5200(a1, v10, a4, v1, a6, 1);
                        sub_142fb5200(a1, ((struct s_141aeec50_1 *)(sub_1440b8dc0(((struct s_1440b8dc0_0 *)(v9))))), a4, v1, 7, 0);
                    }
                }
            }
            if (v1 != NULL) {
                v11 = (struct s_14132ff90_0 *)sub_1450da490(v1->f0x9c_32);
                if (v11 != NULL) {
                    if ((uint8_t)sub_14132ff90(v11) != 0) {
                        v12 = (struct s_142fb5200_1 *)sub_1418bcb80(v11);
                        sub_142fb5200(a1, v12, a4, v1, a6, 1);
                        sub_142fb5200(a1, ((struct s_141aeec50_1 *)(sub_1440b8dc0(((struct s_1440b8dc0_0 *)(v11))))), a4, v1, 7, 0);
                    }
                }
            }
        }
    }
    v13 = (struct s_142fb4bd0_34 *)a3->f0x200_64;
    if (v13 != NULL) {
        sub_141233b40(a1, v13->f0x10_32);
        v14 = *(uint32_u *)(a3->f0x200_64 + 32);
        if (v14 != 0) {
            if (a1->f0x1518_64 == 0) {
                a1->f0x1518_64 = ((uint64_t)(sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), v14)));
            }
        }
    }
    if (a4 != NULL && a4->f0x30_8 == 3) {
        sub_142fb49b0(a1, ((struct s_142fb49b0_1 *)(((char *)((void *)a3)) + 536)), a4, v1);
    }
    if (v1 != NULL && v1->f0x30_8 == 3) {
        sub_142fb49b0(a1, ((struct s_142fb49b0_1 *)(((char *)((void *)a3)) + 584)), v1, a4);
    }
    v15 = ((struct s_142fb4bd0_35 *)(*(ptr_u *)&g_14ab7f650));
    v16 = (struct s_141acb730_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v15->f0x70_64)), v15->f0x78_16, a2->f0x10_32);
    sub_141fed4a0(a1, ((struct s_141fed4a0_1 *)(sub_141acb730(((struct s_1400262f0_0 *)(v15->f0x88_64)), v15->f0x90_16, v16, a3->f0x24_32))));
    v17 = (uint32_t)sub_1415a26a0(((struct s_1405a6a00_1 *)(local_148)), ((struct s_140852bc0_43 *)(a3)));
    if (v17 < 1) {
        return;
    }
    v18 = 0;
    do {
        v19 = ((struct s_142fb4bd0_36 *)(*(ptr_u *)(local_188 + (v18 << 3) + 72)));
        if (v19 != NULL) {
            sub_141fed5a0(a1, ((struct s_1410d43b0_32 *)(v19->f0x38_64)));
            sub_141fed5a0(a1, ((struct s_1410d43b0_32 *)(v19->f0x40_64)));
        }
        v18 = v18 + 1;
    } while ((uint32_t)v17 != v18);
    return;
}

void sub_142fb4f30(struct s_142fb4f30_0 *a1, uint32_t a2, struct s_142fb4f30_2 *a3, struct s_1413e6b00_1 *a4, uint32_t a5)
{
    bool v1;
    uint64_t v2, v8, v10, v17, v19;
    struct s_142fb4f30_2 *v3;
    uint32_t v4, v7, v12;
    uint16_t v5, v15;
    struct s_142fb4f30_32 *v6, *v9;
    void *v11;
    struct s_142fb4f30_33 *v13;
    struct s_142fb4f30_34 *v14;
    struct s_142fb4f30_35 *v16;
    struct s_142fb4f30_36 *v18;
    struct s_142fb4f30_37 *v20;
    uint8_t local_4d;
    uint8_t local_4c[12];

    if (((a4 == NULL) | (a2 == 0)) != 0) {
        return;
    }
    v1 = a3 == NULL;
    if (v1) {
        v2 = (uint64_t)local_4c;
        v3 = NULL;
    } else {
        if (a3->f0x30_8 != 4) {
            return;
        }
        v2 = (uint64_t)local_4c;
        v3 = a3;
    }
    sub_1424b82b0(((void *)(v2)), a4, a2, v3);
    v4 = *(uint32_u *)local_4c;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint16_u *)&g_14ab72ec0;
    if (v5 == 0) {
        return;
    }
    v6 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
    v7 = a5;
    v8 = v5;
    v9 = v6;
    do {
        v10 = v8 >> 1;
        v11 = ((char *)((void *)v9)) + (v10 << 4);
        v12 = *(uint32_u *)v11;
        v8 = v12 >= v4 ? v10 : ~v10 + v8;
        v9 = (struct s_142fb4f30_32 *)(v12 < v4 ? (uint64_t)v11 + 16 : (uint64_t)v9);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v9 == (uint64_t)v6 + ((uint32_t)v5 << 4) || v9->f0x0_32 != v4) {
        return;
    }
    v13 = (struct s_142fb4f30_33 *)v9->f0x8_64;
    if (v13 == NULL) {
        return;
    }
    if (a1->f0x8_32 == v13->f0x8_32) {
        return;
    }
    sub_14133da40(a1);
    sub_1424b7c40(&local_4d);
    sub_1413e6b00(a1, a4, v13, 0, v7, local_4d, ((uint64_t)(a3)));
    if (v1) {
        return;
    }
    v14 = (struct s_142fb4f30_34 *)sub_141f7dc40(v13->f0x48_32, v13->f0x190_32);
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x8_16;
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_142fb4f30_35 *)a3->f0x20_64;
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x60_64;
    }
    v18 = (struct s_142fb4f30_36 *)v14->f0x0_64;
    *(ptr_u *)&local_4c[4] = v18;
    v19 = 0;
    for (;;) {
        if (v18->f0x18_16 != 0) {
            v20 = (struct s_142fb4f30_37 *)v18->f0x10_64;
            if ((uint8_t)sub_1424bcc40(v20->f0x8_64, (uint8_t)v20->f0x34_32, v17) != 0) break;
        }
        v19 = v19 + 1;
        if (v19 >= v15) {
            v18 = ((struct s_1413e6870_33 *)(*(ptr_u *)&local_4c[4]));
            break;
        }
        v18 = ((struct s_1413e6870_33 *)(((char *)((void *)v18)) + 48));
    }
    sub_1424bd230(a1, a4, v18, a3, ((uint64_t)(v13)), 0);
    return;
}

void sub_142fb5100(struct s_142fb5100_0 *a1)
{
    a1->f0xa14_8 = 0;
    sub_142fb5190(((struct s_142fb5190_0 *)(a1))); return;
}

void sub_142fb5110(struct s_142fb5110_0 *a1)
{
    a1->f0x104_8 = 0;
    sub_142fb5120(((struct s_142b47710_0 *)(a1))); return;
}

void sub_142fb5120(struct s_142fb5120_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 64;
        v2 = 0;
        do {
            v3 = a1->f0x3c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x3c_32 = v3 + 1;
            sub_1402d8ce0(((struct s_140003c80_0 *)(v4)));
            sub_1402d8d00(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x100_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142fb5190(struct s_142fb5190_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 528;
        v2 = 0;
        do {
            v3 = a1->f0x20c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x20c_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_1402d9100(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0xa10_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142fb5200(struct s_141d99360_0 *a1, struct s_142fb5200_1 *a2, struct s_142fb5200_2 *a3, struct s_141316fe0_1 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v6, v7;
    uint64_t v2;
    uint8_t v3;
    struct s_142fb5200_32 *v4;
    struct s_142fb5200_33 *v5;
    uint8_t local_40[8];
    uint32_t local_34;

    if (a2 == NULL) {
        return;
    }
    sub_1440b7110(a2->f0x88_32, a2->f0xa0_32, &local_34, a3, ((uint64_t)(a4)));
    v1 = local_34;
    if (v1 == 0) {
        sub_1440b7020(a2, local_40, a3, a4);
        v2 = *(uint64_u *)local_40;
        if (v2 != 0) {
            v3 = a6;
            sub_141d99360(a1, v2);
            if (((v3 ^ 1) | (a3 == NULL)) == 0 && a3->f0x30_8 == 3) {
                v4 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
                v5 = (struct s_142fb5200_33 *)sub_1400ff550(((struct s_1400ff550_0 *)(v4->f0x370_64)), v4->f0x378_16, v2, 0);
                if (v5 != NULL) {
                    v6 = v5->f0xd8_32;
                    if (v6 != 0) {
                        sub_142fb4f30(((struct class_14651fb48 *)(((char *)((void *)a1)) + 88)), v6, a4, a3, a5);
                    }
                }
            }
        }
    } else {
        sub_142fb5330(a1, v1, a3);
    }
    sub_141aeedc0(a2, local_40, a3, a4);
    v7 = *(uint32_u *)local_40;
    if (v7 != 0) {
        sub_142fb5690(a1, a3, a4, v7);
    }
    return;
}

void sub_142fb5330(struct s_142fb5330_0 *a1, uint32_t a2, struct s_142fb5330_2 *a3)
{
    struct s_142fb5330_32 *v1;
    uint32_t v2, v3, v5, v8, v9, v16, v21, v22, v25, v31;
    void *v4, *v13, *v20, *v32;
    uint64_t v6, v7, v17, v19, v27, v29;
    uint8_t v10;
    struct s_142fb5330_34 *v11;
    struct s_142fb5330_35 *v12;
    uint16_t v14;
    struct s_142fb5330_36 *v15, *v18;
    struct s_142fb5330_37 *v23;
    struct s_142fb57b0_0 *v24;
    struct s_145037e50_0 *v26, *v28, *v30;
    uint8_t local_f4[12];
    uint8_t local_e8[16];
    uint64_t local_d0;
    uint8_t local_c4[12];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (struct s_142fb5330_32 *)sub_1414739b0(a2);
    if (v1 == NULL) {
        v2 = a1->f0x194_32;
        if (v2 == a1->f0x190_32) {
            return;
        }
        sub_141a67930(((struct s_141a678a0_0 *)(local_f4)), a2, 0, 0x44e21c90);
        v3 = v2;
        v4 = ((char *)((void *)a1)) + 404;
    } else {
        if (__builtin_expect(!!(v1->f0xb_8 == 1), 1)) {
            v5 = a1->f0x1b4_32;
            if (v5 == a1->f0x1b0_32) {
                return;
            }
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = __clobbered_rdx;
            } else {
                v7 = (uint64_t)v5 << 2;
                v6 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a1)) + v6 + 440) == a2) {
                        return;
                    }
                    v6 = v6 + 4;
                } while (v7 != v6);
            }
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            if ((uint8_t)sub_1427977a0(a2, (v6 & 0xffffffffffffff00) | 2, local_78, local_58) == 0) {
                return;
            }
            v8 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v8 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 440) = a2;
            sub_14278edc0(&local_d0, a2);
            sub_141d99360(a1, local_d0);
            if (a3 == NULL) {
                return;
            }
            if (a3->f0x30_8 != 3) {
                return;
            }
            v9 = v1->f0xc_32;
            if (v9 == 0) {
                return;
            }
            v10 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) ^ 1;
            v11 = (struct s_142fb5330_34 *)sub_140065fb0(v10, v9);
            if (v11 == NULL) {
                return;
            }
            v12 = (struct s_142fb5330_35 *)sub_144e59150(a3->f0x9c_32);
            if (v12 == NULL) {
                v13 = (void *)&g_1463ba090;
            } else {
                v13 = (v12->f0x2b_8 & 8) == 0 ? (void *)&g_1463ba094 : (void *)&g_1463ba090;
            }
            v14 = v11->f0x38_16;
            if (v14 == 0) {
                return;
            }
            v15 = (struct s_142fb5330_36 *)v11->f0x30_64;
            v16 = *(uint32_u *)v13;
            v17 = v14;
            v18 = v15;
            do {
                v19 = v17 >> 1;
                v20 = ((char *)((void *)v18)) + ((v19 + (v17 & 0xfffffffffffffffe)) << 3);
                v21 = *(uint32_u *)v20;
                v17 = v21 >= v16 ? v19 : ~v19 + v17;
                v18 = (struct s_142fb5330_36 *)(v21 < v16 ? (uint64_t)v20 + 24 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 == (uint64_t)v15 + (uint64_t)v14 * 24 || v18->f0x0_32 != v16 || v18->f0xc_32 == 0) {
                return;
            }
            v22 = *(uint32_u *)v18->f0x10_64;
            if (v22 == 0) {
                return;
            }
            v23 = ((struct s_1419667b0_33 *)(*(ptr_u *)&g_14ab7f988));
            v24 = (struct s_142fb57b0_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v23->f0xe0_64)), v23->f0xe8_16, 0xe3e47aee);
            if (v24 == NULL) {
                return;
            }
            sub_142fb57b0(v24, local_e8, a3, 0, 0);
            sub_142fb4770(a1, a3, v22, *(uint32_u *)local_e8);
            return;
        }
        v25 = a1->f0x194_32;
        if (v25 == a1->f0x190_32) {
            return;
        }
        sub_141a67820(((struct s_141a678a0_0 *)(local_f4)), v1);
        v3 = v25;
        v4 = ((char *)((void *)a1)) + 404;
    }
    if (*(uint32_u *)local_f4 == 0) {
        return;
    }
    v26 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 408));
    *(uint8_t *)&local_f4[10] = 15;
    if (v3 == 0) {
        v27 = 0;
        v28 = v26;
    } else {
        v27 = v3;
        v29 = (v27 << 2) + (v27 << 3);
        v30 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + v29 + 408));
        v28 = v26;
        for (;;) {
            if ((uint8_t)sub_145037e50(v28, ((struct s_1401807d0_0 *)(local_f4))) != 0) break;
            if (v29 == 12) {
                v28 = v30;
                break;
            }
            v28 = ((struct s_1401807d0_0 *)(((char *)((void *)v28)) + 12));
            v29 = v29 - 12;
        }
    }
    if ((uint64_t)v28 != (uint64_t)v26 + v27 * 12) {
        return;
    }
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint128_t *)local_e8 = 0;
    sub_1407a0e80(((struct s_14001b020_1 *)(local_c4)), ((struct s_1401807d0_0 *)(local_f4)), 2, local_e8, ((uint64_t)(local_b8)), ((uint64_t)(local_98)));
    if ((uint8_t)sub_145389470(((struct s_1401807d0_0 *)(local_c4)), ((struct s_1401807d0_0 *)(&g_14aaeb6ec))) == 0) {
        return;
    }
    v31 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v31 + 1;
    v32 = ((char *)((void *)v26)) + (uint64_t)v31 * 12;
    *(uint32_u *)(((char *)(v32)) + 8) = *(uint32_u *)&local_f4[8];
    *(uint64_u *)v32 = *(uint64_u *)local_f4;
    return;
}

void sub_142fb5690(struct s_142fb5690_0 *a1, struct s_142fb5690_1 *a2, struct s_141316fe0_1 *a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_142fb5690_32 *v5;
    struct s_141220200_2 *v6;
    void *v7;
    uint32_t local_44;

    if (a4 == 0) {
        return;
    }
    v1 = a1->f0x1fc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 * 816;
        v4 = 0;
        do {
            sub_14120a580(&local_44, ((struct s_1403c5e10_32 *)(*(uint64_u *)(((char *)((void *)a1)) + v4 + 512))));
            if (local_44 == a4) {
                return;
            }
            v4 = v4 + 816;
        } while (v3 != v4);
        v2 = v1;
    }
    if (v2 == a1->f0x1f8_32) {
        return;
    }
    v5 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v6 = (struct s_141220200_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x8_64)), v5->f0x10_16, a4);
    if (v6 == NULL) {
        return;
    }
    a1->f0x1fc_32 = v1 + 1;
    v7 = ((char *)((void *)a1)) + (uint64_t)v1 * 816 + 512;
    sub_140ced3b0(((struct s_140ced3b0_0 *)(v7)));
    sub_1413152e0(((struct s_140ced3b0_0 *)(v7)), v6, a3, 7);
    if (a2 != NULL && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_143045340(((struct s_143045340_0 *)(v6))) != 0) {
            sub_143047b50(((struct s_140ced3b0_0 *)(v7)), v6, a2, ((struct class_1462e6510 *)(a3))); return;
        }
    }
    return;
}

void sub_142fb57b0(struct s_142fb57b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v9;
    uint32_t v2, v10;
    uint64_t v3, v6, v8;
    int16_t v4;
    struct s_142fb57b0_32 *v5, *v7;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = sub_140591ea0(v1);
    v4 = a1->f0x20_16;
    if (v4 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v5 = (struct s_142fb57b0_32 *)a1->f0x18_64;
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 3);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= (uint32_t)v3 ? v8 : ~v8 + v6;
        v7 = (struct s_142fb57b0_32 *)(v10 < (uint32_t)v3 ? (uint64_t)v9 + 8 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + ((uint64_t)v4 << 3) || v7->f0x0_32 != (uint32_t)v3) {
        v2 = 0;
    } else {
        v2 = v7->f0x4_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_142fb5830(struct s_142fb5830_0 *a1, struct s_142fb5830_1 *a2, struct s_142fb5830_2 *a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6, v7;
    uint32_t v8;

    a2->f0x0_64 = 32;
    v1 = a1->f0xd8_16;
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0xd0_64)), v1, a3->f0x0_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        a2->f0x4_32 = 1;
        a2->f0x8_64 = v2;
        v3 = 1;
    }
    v4 = a3->f0x10_16;
    if (v4 == 0) {
        return v3;
    }
    v5 = (uint32_t)v4 << 4;
    v6 = 0;
    do {
        v7 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0xd0_64)), v1, *(uint32_u *)(a3->f0x8_64 + v6))));
        if ((((uint32_t)v3 == 32) | (v7 == 0)) == 0) {
            v8 = v3 + 1;
            a2->f0x4_32 = v8;
            *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v3 << 3) + 8) = v7;
            v3 = v8;
        }
        v6 = v6 + 16;
    } while (v5 != v6);
    return v3;
}

void sub_142fb58f0(struct s_142fb58f0_0 *a1, struct s_142fb58f0_1 *a2)
{
    uint32_t v1, v7;
    uint16_t v2, v5;
    uint64_t v3, v4, v6, v8;

    a1->f0x0_64 = 3;
    if (a2->f0x0_32 == 0) {
        v1 = 0;
    } else {
        a1->f0x4_64 = 1;
        a1->f0x8_32 = a2->f0x0_32;
        v1 = 1;
    }
    v2 = a2->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = a2->f0x8_64 + v3;
        if (((v1 == 3) | (*(uint32_u *)v6 == 0)) == 0) {
            v7 = v1 + 1;
            a1->f0x4_32 = v7;
            v8 = (uint64_t)a1 + ((uint64_t)v1 << 2) + 8;
            *(uint32_u *)v8 = 0;
            *(uint32_u *)v8 = *(uint32_u *)v6;
            v5 = a2->f0x10_16;
            v1 = v7;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    return;
}

void sub_142fb5970(struct s_142fb5970_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    sub_141345600(a1);
    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 160));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x98_64 = 36;
    a1->f0x0_64 = 36;
    return;
}

uint64_t sub_142fb59c0(struct s_140b44cc0_0 *a1, struct s_142fb59c0_1 *a2, struct s_1413141a0_2 *a3, uint32_t a4)
{
    uint64_t v1, v6;
    uint32_t v2, v3, v9;
    struct s_1418bcb80_0 *v4, *v5;
    struct s_142fb59c0_32 *v7;
    struct s_1418b7e20_0 *v8;
    uint8_t local_58[16];
    uint8_t local_40[8];
    uint32_t local_34;

    if (a2->f0x30_8 != 2) {
        v1 = 0;
    } else {
        if (a3 != NULL) {
            *(uint128_u *)local_58 = 0;
            sub_142fb5c70(local_40, a2, a3, a4, *(uint64_u *)local_58, *(uint64_u *)&local_58[8]);
            v2 = *(uint32_u *)local_40;
            if (v2 != 0) {
                v3 = v2;
                goto L_b10;
            }
        }
        v4 = (struct s_1418bcb80_0 *)sub_1450da490(a2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1418bcb80_0 *)sub_1418bcb80(v4);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                sub_1440b7020(((struct s_141aeec50_1 *)(v5)), local_40, a1, a2);
                sub_142fb5c70(&local_34, a2, 0, a4, 0, *(uint64_u *)local_40);
                v3 = local_34;
            }
        }
        if (((a1 == NULL) | (v3 != 0)) == 0) {
            v6 = ((uint64_t)(sub_140b44cc0(a1)));
            if (v6 == 0) {
                v3 = 0;
                goto L_b14;
            }
            sub_142fb5c70(local_40, a2, 0, a4, v6, 0);
            v3 = *(uint32_u *)local_40;
        }
        if (v3 == 0) goto L_b14;
    L_b10:
        v7 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v1 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0xb8_64)), v7->f0xc0_16, v3)));
        if (v1 != 0) {
            return v1;
        }
    L_b14:
        v8 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        v9 = (uint32_t)sub_142f87dd0(a4);
        v1 = ((uint64_t)(sub_1418b7e20(v8, a1, a2, v3, v9, ((uint64_t)(a3)), 0)));
    }
    return v1;
}

uint64_t sub_142fb5b30(struct s_142fb5b30_0 *a1, struct s_1400ff2c0_3 *a2, struct s_1413141a0_2 *a3)
{
    struct s_142fb5b30_32 *v1;
    uint32_t v2, v6;
    struct s_142fb5b30_33 *v3;
    uint64_t v4;
    struct s_142fb5b30_34 *v5;

    if (a3 == NULL) {
        if (a1 != NULL) {
            if (a1->f0x30_8 == 3) {
                a3 = (struct s_1413141a0_2 *)sub_140dfc470(a1, 3);
                if (a3 != NULL) goto L_b1;
            }
        }
        a3 = NULL;
        goto L_b13;
    }
L_b1:
    v1 = (struct s_142fb5b30_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a3, 0);
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
            v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xb8_64)), v3->f0xc0_16, v2)));
            if (v4 != 0) {
                return v4;
            }
            v4 = ((uint64_t)(sub_1418b7e20(v3, a1, a2, v2, 3, ((uint64_t)(a3)), 0)));
            if (v4 != 0) {
                return v4;
            }
        }
    }
    v5 = (struct s_142fb5b30_34 *)sub_141314150(a3);
    if (v5 != NULL) {
        v6 = v5->f0x38_32;
        if (v6 != 0) {
            v4 = ((uint64_t)(sub_1418b7e20(((struct s_140d24550_32 *)(*(uint64_u *)&g_14ab7f650)), a1, a2, v6, 3, ((uint64_t)(a3)), 0)));
            if (v4 != 0) {
                return v4;
            }
        }
    }
L_b13:
    v4 = ((uint64_t)(sub_1418b7e20(((struct s_140d24550_32 *)(*(uint64_u *)&g_14ab7f650)), a1, a2, 0xce8fc96e, 3, ((uint64_t)(a3)), 0)));
    return v4;
}

void sub_142fb5c70(void *a1, struct s_142fb5f90_2 *a2, struct s_1413141a0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_142fb5c70_32 *v1;
    uint64_t v2, v6, v7, v20, v27;
    struct s_142fb5c70_38 *v3;
    uint32_t v4, v15, v17, v19, v26;
    struct s_1400ff260_0 *v5;
    struct s_142fb5c70_37 *v8, *v22;
    struct s_142fb6160_1 *v9, *v23;
    struct s_142fb5c70_35 *v10, *v14, *v16;
    struct s_142fb5c70_39 *v11;
    struct s_142fb5c70_40 *v12;
    struct s_142fb5c70_41 *v13;
    struct s_142fb5c70_36 *v18;
    void *v21;
    struct s_142fb5c70_33 *v24;
    struct s_142fb5c70_34 *v25;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint32_t local_3c;

    v1 = (struct s_142fb5c70_32 *)a5;
    *(uint32_u *)a1 = 0;
    if (!(a4 == 2)) {
        if (a4 != 3) {
            return;
        }
        if (a3 == NULL) {
            if (v1 == NULL) goto L_b17;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4dd307d3)   == 0) goto L_b17;
            v22 = (struct s_142fb5c70_37 *)v1->f0x78_64;
            if (v22 == NULL) goto L_b17;
            v23 = (struct s_142fb6160_1 *)v22->f0x28_64;
            if (v23 == NULL) goto L_b17;
            v24 = (struct s_142fb5c70_33 *)sub_142fb6160(((struct s_142fb6160_0 *)(*(uint64_u *)&g_14ab7f650)), v23, a2);
        } else {
            v24 = (struct s_142fb5c70_33 *)sub_142fb5f40(((struct s_142fb6160_0 *)(*(uint64_u *)&g_14ab7f650)), a3, a2);
            if (v24 != NULL) goto L_b16;
            v25 = (struct s_142fb5c70_34 *)sub_141314150(a3);
            if (v25 == NULL) goto L_b17;
            v24 = (struct s_142fb5c70_33 *)sub_142fb5f90(((struct s_142fb5f90_0 *)(*(uint64_u *)&g_14ab7f650)), v25->f0x24_32, a2);
        }
        if (v24 != NULL) {
        L_b16:
            v26 = v24->f0x10_32;
            *(uint32_u *)a1 = v26;
            if (v26 != 0) {
                return;
            }
        }
    L_b17:
        v27 = ((uint64_t)(sub_142fb5f90(((struct s_142fb5f90_0 *)(*(uint64_u *)&g_14ab7f650)), 0x51e9d19c, a2)));
        if (v27 == 0) {
            return;
        }
        v21 = (void *)(v27 + 16);
    } else {
        if (a3 == NULL) {
            if (v1 == NULL) {
                v2 = a6;
                if (v2 == 0) goto L_b37;
                v3 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                *(uint32_u *)local_48 = 0;
                if ((uint8_t)sub_140a35100(((struct s_14059eb10_0 *)(v3)), local_48, v2, 0, 0) == 0) {
                    v4 = 0;
                    goto L_b36;
                }
                v5 = (struct s_1400ff260_0 *)v3->f0x8_64;
                v6 = v3->f0x10_16;
                v7 = *(uint32_u *)local_48;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4dd307d3)   != 0) {
                    v8 = (struct s_142fb5c70_37 *)v1->f0x78_64;
                    if (v8 == NULL) goto L_b37;
                    v9 = (struct s_142fb6160_1 *)v8->f0x28_64;
                    if (v9 == NULL) goto L_b37;
                    v10 = (struct s_142fb5c70_35 *)sub_142fb6160(((struct s_142fb6160_0 *)(*(uint64_u *)&g_14ab7f650)), v9, a2);
                    goto L_b24;
                }
                local_4c = 0;
                VCALL(v1, 5)(v1, local_48);
                v11 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                if ((uint8_t)sub_140a35100(((struct s_14059eb10_0 *)(v11)), &local_4c, *(uint64_u *)local_48, 0, 0) == 0) {
                    VCALL(v1, 6)(v1, &local_3c);
                    if ((uint8_t)sub_143048370(((struct s_14059eb10_0 *)(v11)), &local_4c, local_3c) == 0) {
                        v4 = 0;
                        goto L_b36;
                    }
                    v12 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                    v5 = (struct s_1400ff260_0 *)v12->f0x8_64;
                    v6 = v12->f0x10_16;
                    v7 = local_4c;
                } else {
                    v6 = v11->f0x10_16;
                    v5 = (struct s_1400ff260_0 *)v11->f0x8_64;
                    v7 = local_4c;
                }
            }
            v13 = (struct s_142fb5c70_41 *)sub_1400ff260(v5, v6, v7);
            if (v13 == NULL) {
                v4 = 0;
                goto L_b36;
            }
            v14 = (struct s_142fb5c70_35 *)sub_142fb5f90(((struct s_142fb5f90_0 *)(*(uint64_u *)&g_14ab7f650)), v13->f0x24_32, a2);
            if (v14 == NULL) {
                v4 = 0;
                goto L_b36;
            }
            v15 = v14->f0x14_32;
            *(uint32_u *)a1 = v15;
            v4 = v15;
            goto L_b36;
        }
        v16 = (struct s_142fb5c70_35 *)sub_142fb5f40(((struct s_142fb6160_0 *)(*(uint64_u *)&g_14ab7f650)), a3, a2);
        if (v16 != NULL) {
            v17 = v16->f0x14_32;
            *(uint32_u *)a1 = v17;
            v4 = v17;
            goto L_b36;
        }
        v18 = (struct s_142fb5c70_36 *)sub_141314150(a3);
        if (v18 != NULL) {
            v10 = (struct s_142fb5c70_35 *)sub_142fb5f90(((struct s_142fb5f90_0 *)(*(uint64_u *)&g_14ab7f650)), v18->f0x24_32, a2);
        L_b24:
            if (v10 == NULL) goto L_b37;
            v19 = v10->f0x14_32;
            *(uint32_u *)a1 = v19;
            v4 = v19;
        L_b36:
            if (__builtin_expect(!!(v26 != 0), 0)) {
                return;
            }
        }
    L_b37:
        v20 = ((uint64_t)(sub_142fb5f90(((struct s_142fb5f90_0 *)(*(uint64_u *)&g_14ab7f650)), 0x51e9d19c, a2)));
        if (v20 == 0) {
            return;
        }
        v21 = (void *)(v20 + 20);
    }
    *(uint32_u *)a1 = *(uint32_u *)v21;
    return;
}

uint64_t sub_142fb5f40(struct s_142fb6160_0 *a1, struct s_142fb5f40_1 *a2, struct s_142fb6160_2 *a3)
{
    struct s_142fb5f40_32 *v1;
    struct s_142fb5f40_33 *v2;
    struct s_142fb6160_1 *v3;

    if (a2->f0x30_8 != 4) {
        return 0;
    }
    v1 = (struct s_142fb5f40_32 *)sub_144eaa5a0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142fb5f40_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_142fb6160_1 *)v2->f0x28_64;
            if (v3 != NULL) {
                return ((uint64_t)(sub_142fb6160(a1, v3, a3)));
            }
        }
    }
    return 0;
}

void *sub_142fb5f90(struct s_142fb5f90_0 *a1, uint32_t a2, struct s_142fb5f90_2 *a3)
{
    struct s_142fb5f90_32 *v1;
    uint16_t v2, v5, v13, v28;
    struct s_142fb5f90_33 *v3;
    uint64_t v4, v7, v8, v9, v11, v16, v17, v18, v22, v23, v24, v25, v31, v33;
    void *v6, *v10, *v12, *v14, *v19, *v21, *v26, *v34;
    uint32_t v15, v20, v27, v30, v35;
    struct s_142fb5f90_34 *v29, *v32;
    uint32_t local_24;

    v1 = (struct s_142fb5f90_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x178_64)), a1->f0x180_16, a2);
    if (v1 == NULL) {
        return NULL;
    }
    if (a3 == NULL) {
        v2 = v1->f0x20_16;
    } else {
        v3 = (struct s_142fb5f90_33 *)a3->f0x20_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x60_64;
        }
        v5 = v1->f0x38_16;
        if (v5 != 0) {
            v6 = (void *)v1->f0x30_64;
            v7 = v5;
            v8 = (uint64_t)v6;
            do {
                v9 = v7 >> 1;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
                v7 = v11 >= v4 ? v9 : ~v9 + v7;
                v8 = v11 < v4 ? (uint64_t)v10 + 16 : v8;
            } while ((int64_t)v7 > 0);
            if (v8 != (uint64_t)v6 + ((uint32_t)v5 << 4) && *(uint64_u *)v8 == v4) {
                v12 = (void *)(v8 + 8);
                goto L_b23;
            }
        }
        sub_140d23130(&local_24, a3);
        v13 = v1->f0x20_16;
        if (v13 == 0) {
            v2 = v13;
        } else {
            v14 = (void *)v1->f0x18_64;
            v15 = local_24;
            v16 = v13;
            v17 = (uint64_t)v14;
            do {
                v18 = v16 >> 1;
                v19 = (void *)(v17 + (v18 << 3));
                v20 = *(uint32_u *)v19;
                v16 = v20 >= v15 ? v18 : ~v18 + v16;
                v17 = v20 < v15 ? (uint64_t)v19 + 8 : v17;
            } while ((int64_t)v16 > 0);
            if (v17 != (uint64_t)v14 + ((uint64_t)v13 << 3) && *(uint32_u *)v17 == v15) {
                v12 = (void *)(v17 + 4);
                goto L_b23;
            }
            v2 = v13;
        }
    }
    if (v2 == 0) {
        return NULL;
    }
    v21 = (void *)v1->f0x18_64;
    v22 = v2;
    v23 = v22;
    v24 = (uint64_t)v21;
    do {
        v25 = v23 >> 1;
        v26 = (void *)(v24 + (v25 << 3));
        v27 = *(uint32_u *)v26;
        v23 = v27 > 0xe4df46d4 ? v25 : ~v25 + v23;
        v24 = v27 < 0xe4df46d5 ? (uint64_t)v26 + 8 : v24;
    } while ((int64_t)v23 > 0);
    if (v24 == (uint64_t)v21 + (v22 << 3) || *(uint32_u *)v24 != 0xe4df46d5) {
        return NULL;
    }
    v12 = (void *)(v24 + 4);
L_b23:
    v28 = a1->f0x198_16;
    if (v28 == 0) {
        return NULL;
    }
    v29 = (struct s_142fb5f90_34 *)a1->f0x190_64;
    v30 = *(uint32_u *)v12;
    v31 = v28;
    v32 = v29;
    do {
        v33 = v31 >> 1;
        v34 = ((char *)((void *)v32)) + (v33 << 4);
        v35 = *(uint32_u *)v34;
        v31 = v35 >= v30 ? v33 : ~v33 + v31;
        v32 = (struct s_142fb5f90_34 *)(v35 < v30 ? (uint64_t)v34 + 16 : (uint64_t)v32);
    } while ((int64_t)v31 > 0);
    if ((uint64_t)v32 != (uint64_t)v29 + ((uint32_t)v28 << 4) && v32->f0x0_32 == v30) {
        return (void *)v32->f0x8_64;
    }
    return NULL;
}

void *sub_142fb6160(struct s_142fb6160_0 *a1, struct s_142fb6160_1 *a2, struct s_142fb6160_2 *a3)
{
    struct s_142fb6160_32 *v1;
    uint16_t v2, v7, v8, v18, v25, v40;
    struct s_1400ff260_0 *v3;
    struct s_142fb6160_33 *v4;
    uint64_t v5, v10, v11, v12, v17, v20, v21, v22, v24, v28, v29, v30, v34, v35, v36, v37, v43, v45;
    uint32_t v6, v14, v27, v32, v39, v42, v47;
    void *v9, *v13, *v15, *v19, *v23, *v26, *v31, *v33, *v38, *v46;
    struct s_142fb6160_34 *v16;
    struct s_142fb6160_35 *v41, *v44;
    uint32_t local_34;

    v1 = (struct s_142fb6160_32 *)a2->f0x10_64;
    v2 = a1->f0x180_16;
    v3 = (struct s_1400ff260_0 *)a1->f0x178_64;
    v4 = (struct s_142fb6160_33 *)sub_1400ff260(v3, v2, v1->f0x2fc_32);
    if (v4 == NULL) {
        if ((v1->f0x362_8 & 0x20) != 0 || (v1->f0x35b_8 & 0x10) != 0) {
            v5 = 0x497d2802;
        } else {
            v6 = v1->f0x30_32 - 1;
            if (v6 > 2) {
                v5 = 0x497d2802;
            } else {
                v5 = *(uint32_u *)(g_1463b6bb4 + ((uint64_t)v6 << 2));
            }
        }
        v4 = (struct s_142fb6160_33 *)sub_1400ff260(v3, v2, v5);
        if (v4 == NULL) {
            return NULL;
        }
    }
    if (a3 == NULL) {
        v7 = v4->f0x20_16;
    } else {
        if ((uint8_t)sub_140d230b0(a3) != 0) {
            v8 = v4->f0x20_16;
            if (v8 != 0) {
                v9 = (void *)v4->f0x18_64;
                v10 = v8;
                v11 = (uint64_t)v9;
                do {
                    v12 = v10 >> 1;
                    v13 = (void *)(v11 + (v12 << 3));
                    v14 = *(uint32_u *)v13;
                    v10 = v14 > 0x134f44bd ? v12 : ~v12 + v10;
                    v11 = v14 < 0x134f44be ? (uint64_t)v13 + 8 : v11;
                } while ((int64_t)v10 > 0);
                if (v11 != (uint64_t)v9 + ((uint64_t)v8 << 3) && *(uint32_u *)v11 == 0x134f44be) {
                    v15 = (void *)(v11 + 4);
                    goto L_b34;
                }
            }
        }
        v16 = (struct s_142fb6160_34 *)a3->f0x20_64;
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = v16->f0x60_64;
        }
        v18 = v4->f0x38_16;
        if (v18 != 0) {
            v19 = (void *)v4->f0x30_64;
            v20 = v18;
            v21 = (uint64_t)v19;
            do {
                v22 = v20 >> 1;
                v23 = (void *)(v21 + (v22 << 4));
                v24 = *(uint64_u *)v23;
                v20 = v24 >= v17 ? v22 : ~v22 + v20;
                v21 = v24 < v17 ? (uint64_t)v23 + 16 : v21;
            } while ((int64_t)v20 > 0);
            if (v21 != (uint64_t)v19 + ((uint32_t)v18 << 4) && *(uint64_u *)v21 == v17) {
                v15 = (void *)(v21 + 8);
                goto L_b34;
            }
        }
        sub_140d23130(&local_34, a3);
        v25 = v4->f0x20_16;
        if (v25 == 0) {
            v7 = v25;
        } else {
            v26 = (void *)v4->f0x18_64;
            v27 = local_34;
            v28 = v25;
            v29 = (uint64_t)v26;
            do {
                v30 = v28 >> 1;
                v31 = (void *)(v29 + (v30 << 3));
                v32 = *(uint32_u *)v31;
                v28 = v32 >= v27 ? v30 : ~v30 + v28;
                v29 = v32 < v27 ? (uint64_t)v31 + 8 : v29;
            } while ((int64_t)v28 > 0);
            if (v29 != (uint64_t)v26 + ((uint64_t)v25 << 3) && *(uint32_u *)v29 == v27) {
                v15 = (void *)(v29 + 4);
                goto L_b34;
            }
            v7 = v25;
        }
    }
    if (v7 == 0) {
        return NULL;
    }
    v33 = (void *)v4->f0x18_64;
    v34 = v7;
    v35 = v34;
    v36 = (uint64_t)v33;
    do {
        v37 = v35 >> 1;
        v38 = (void *)(v36 + (v37 << 3));
        v39 = *(uint32_u *)v38;
        v35 = v39 > 0xe4df46d4 ? v37 : ~v37 + v35;
        v36 = v39 < 0xe4df46d5 ? (uint64_t)v38 + 8 : v36;
    } while ((int64_t)v35 > 0);
    if (v36 == (uint64_t)v33 + (v34 << 3) || *(uint32_u *)v36 != 0xe4df46d5) {
        return NULL;
    }
    v15 = (void *)(v36 + 4);
L_b34:
    v40 = a1->f0x198_16;
    if (v40 == 0) {
        return NULL;
    }
    v41 = (struct s_142fb6160_35 *)a1->f0x190_64;
    v42 = *(uint32_u *)v15;
    v43 = v40;
    v44 = v41;
    do {
        v45 = v43 >> 1;
        v46 = ((char *)((void *)v44)) + (v45 << 4);
        v47 = *(uint32_u *)v46;
        v43 = v47 >= v42 ? v45 : ~v45 + v43;
        v44 = (struct s_142fb6160_35 *)(v47 < v42 ? (uint64_t)v46 + 16 : (uint64_t)v44);
    } while ((int64_t)v43 > 0);
    if ((uint64_t)v44 == (uint64_t)v41 + ((uint32_t)v40 << 4) || v44->f0x0_32 != v42) {
        return NULL;
    }
    return (void *)v44->f0x8_64;
}

int32_t sub_142fb63e0(struct s_142fb63e0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1440cbcf0_0 *v2;

    v1 = (void *)a5;
    *(uint64_u *)v1 = 0;
    v2 = (struct s_1440cbcf0_0 *)sub_144fa4e80(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    return sub_1440cbcf0(v2, a2, ((uint64_t)(a3)), ((uint64_t)(a4)), ((uint64_t)(v1)));
}

uint64_t sub_142fb6430(struct s_1400ff260_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_142fb6430_32 *v1;
    struct s_142fb6430_33 *v2;
    uint32_t v3;

    if (a3 != 0) {
        v1 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
        v2 = (struct s_142fb6430_33 *)sub_1400ff550(((struct s_1400ff550_0 *)(v1->f0x370_64)), v1->f0x378_16, a3, 0);
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            if (v3 != 0) {
                return ((uint64_t)(sub_1400ff260(a1, a2, v3)));
            }
        }
    }
    return 0;
}

uint64_t class_1463b4f30::sub_142fb6490(struct s_1402da0c0_46 *a2, struct s_142fb6490_2 *a3)
{
    v256_t v1, v8;
    void *v2, *v3;
    uint32_t v4, v9;
    uint8_t v5;
    struct s_1452291b0_1 *v6;
    uint64_t v7;
    uint8_t local_a8[48];
    uint8_t local_78[31];
    uint8_t local_58[48];

    sub_141302cd0(((struct s_140a0ad50_0 *)(local_a8)), ((struct s_141302cd0_1 *)(((char *)((void *)this)) + 192)));
    v1 = *(v256_u *)&local_a8[16];
    v2 = ((char *)((void *)a2)) + 48;
    *(v256_u *)a2 = *(v256_u *)local_a8;
    v3 = ((char *)((void *)a2)) + 16;
    *(v256_u *)v3 = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(v2)), ((struct s_142b7ddb0_1 *)(local_78)));
    v4 = *(uint32_u *)&local_78[27];
    a2->f0x48_32 = *(uint32_u *)&local_78[24];
    a2->f0x4b_32 = v4;
    v5 = a3->f0x28_64;
    if ((v5 & 2) != 0) {
        v6 = (struct s_1452291b0_1 *)sub_14134d000(this);
        if (v6 != NULL) goto L_b3;
    }
    v6 = (struct s_1452291b0_1 *)this->f0x28_64;
    if (((v6 == NULL) | ((v5 & 1) == 0)) != 0) {
        return sub_141b52740(((struct s_140380920_0 *)(a2)));
    }
L_b3:
    v7 = a3->f0x18_32;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0x3f80000000000000;
    *(uint128_t *)&local_58[16] = 0;
    *(uint64_u *)&local_58[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_58[40] = 0x3f8000003f800000;
    sub_1430da3c0(((struct s_1430da3c0_0 *)(local_a8)), local_58, v6, v7);
    v8 = *(v256_u *)&local_a8[16];
    *(v256_u *)a2 = *(v256_u *)local_a8;
    *(v256_u *)v3 = v8;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(v2)), ((struct s_142b7ddb0_1 *)(local_78)));
    v9 = *(uint32_u *)&local_78[27];
    a2->f0x48_32 = *(uint32_u *)&local_78[24];
    a2->f0x4b_32 = v9;
    return sub_141b52740(((struct s_140380920_0 *)(a2)));
}

uint64_t sub_142fb65b0(struct s_142fb65b0_0 *a1, struct s_142fb65b0_1 *a2, struct s_142fb65b0_2 *a3)
{
    uint64_t v1, v6, v7, v8, v11, v12, v13, v15;
    v256_t v2, v3, v14;
    uint32_t v4, v9, v16, v17, v18, v19, v20, v21, v22, v25, v27, v28, v29;
    void *v5, *v10;
    int32_t v23, v24;
    float v26;

    v1 = (uint64_t)a2 | (uint64_t)a3;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    if (a2 != NULL) {
        a1->f0x8_64 = a2->f0x8_64;
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        a1->f0x20_64 = a2->f0x20_64;
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x34_32 = a2->f0x34_32;
        v2 = *(v256_u *)(((char *)((void *)a2)) + 84);
        *(v256_u *)(((char *)((void *)a1)) + 56) = *(v256_u *)(((char *)((void *)a2)) + 56);
        *(v256_u *)(((char *)((void *)a1)) + 84) = v2;
        a1->f0x74_32 = a2->f0x74_32;
        a1->f0x80_32 = a2->f0x80_32;
        a1->f0x84_32 = a2->f0x84_32;
        v3 = *(v256_u *)(((char *)((void *)a2)) + 164);
        *(v256_u *)(((char *)((void *)a1)) + 136) = *(v256_u *)(((char *)((void *)a2)) + 136);
        *(v256_u *)(((char *)((void *)a1)) + 164) = v3;
        a1->f0xc4_32 = a2->f0xc4_32;
        *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)(((char *)((void *)a2)) + 208);
        if ((void *)a2 != a1) {
            a1->f0xe4_32 = 0;
            v4 = a2->f0xe4_32;
            if (v4 != 0) {
                v6 = (uint64_t)v4 << 3;
                v5 = (void *)a2->f0xe8_64;
                if (a1->f0xe0_32 < v4) {
                    v7 = a1->f0xe8_64;
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                    a1->f0xe8_64 = 0;
                    a1->f0xe0_32 = 0;
                    v8 = sub_144d9c140(4, v6);
                    a1->f0xe8_64 = v8;
                    if (v8 == 0) {
                        __trap("bp");
                    }
                    a1->f0xe0_32 = v4;
                }
                memcpy(((void *)(a1->f0xe8_64)), v5, v6);
                a1->f0xe4_32 = v4;
            }
            a1->f0xf4_32 = 0;
            v9 = a2->f0xf4_32;
            if (v9 != 0) {
                v11 = (uint64_t)v9 << 3;
                v10 = (void *)a2->f0xf8_64;
                if (a1->f0xf0_32 < v9) {
                    v12 = a1->f0xf8_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    a1->f0xf8_64 = 0;
                    a1->f0xf0_32 = 0;
                    v13 = sub_144d9c140(4, v11);
                    a1->f0xf8_64 = v13;
                    if (v13 == 0) {
                        __trap("bp");
                    }
                    a1->f0xf0_32 = v9;
                }
                memcpy(((void *)(a1->f0xf8_64)), v10, v11);
                a1->f0xf4_32 = v9;
            }
        }
        v14 = *(v256_u *)(((char *)((void *)a2)) + 256);
        *(v256_u *)&a1->f0x118_32 = *(v256_u *)(((char *)((void *)a2)) + 280);
        *(v256_u *)(((char *)((void *)a1)) + 256) = v14;
        v1 = a2->f0x138_64;
        a1->f0x138_64 = v1;
    }
    if (a3 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x138_64 = a1->f0x138_64 | (a3->f0x40_64 & 0xfffffffffffff);
    v16 = a3->f0x70_32;
    v15 = a3->f0x58_64;
    v17 = a3->f0x88_32;
    v18 = a3->f0xa0_32;
    if (((v18 != 0) | (v17 != 0) | ((v16 != 0) | (v15 != 0))) == 1) {
        a1->f0x10_64 = v15;
        a1->f0x18_32 = v16;
        a1->f0x1c_32 = v17;
        a1->f0x20_32 = v18;
    }
    a1->f0x120_32 = a3->f0x160_32;
    v19 = a3->f0xb8_32;
    if (v19 != 0) {
        a1->f0x10c_32 = v19;
    }
    v20 = a3->f0xd0_32;
    if (v20 != 0) {
        a1->f0x108_32 = v20;
    }
    v21 = a3->f0x100_32;
    if (v21 != 0) {
        a1->f0x110_32 = v21;
    }
    v22 = a3->f0x118_32;
    if (v22 != 0) {
        a1->f0x114_32 = v22;
    }
    v23 = a3->f0x130_32;
    if (v23 >= 0) {
        a1->f0x118_32 = v23;
    }
    v24 = a3->f0x148_32;
    if (v24 >= 0) {
        a1->f0x11c_32 = v24;
    }
    v25 = a3->f0x178_32;
    if (v25 != 0) {
        a1->f0x128_32 = v25;
    }
    v26 = a3->f0x194_f32;
    if (v26 != 1.0f) {
        a1->f0x12c_f32 = v26;
    }
    v1 = sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)a1)) + 48)));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v27 = a3->f0xe8_32;
    if (v27 != 0) {
        v1 = sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)a1)) + 128)));
        if ((uint8_t)v1 == 0) {
            v28 = v27;
        } else {
            a1->f0x30_64 = a1->f0x80_64;
            *(v256_u *)(((char *)((void *)a1)) + 84) = *(v256_u *)(((char *)((void *)a1)) + 164);
            *(v256_u *)(((char *)((void *)a1)) + 56) = *(v256_u *)(((char *)((void *)a1)) + 136);
            v29 = a1->f0xc4_32;
            a1->f0x74_32 = v29;
            v28 = a3->f0xe8_32;
            v1 = v29;
        }
        a1->f0x30_32 = v28;
    }
    return v1;
}

int8_t sub_142fb6980(void *a1, int32_t a2, void *a3)
{
    int64_t v1, v2, v5;
    struct s_142fb6980_32 *v3;
    uint8_t v4;

    if (((a2 > 0) & (a3 != NULL)) != 1) {
        return 0;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_142fb6980_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = 1;
    for (;;) {
        if (__builtin_expect(!!(v3->f0x8_64 == (uint64_t)a3), 1)) {
            return v4;
        }
        v3 = (struct s_142fb6980_32 *)v3->f0x70_64;
        if (v3 != NULL) continue;
        v5 = (int32_t)v2;
        do {
            v2 = v5 + 1;
            if (v2 >= v1) {
                return 0;
            }
            v3 = ((struct s_142fb6980_32 *)(*(ptr_u *)(((char *)(a1)) + (v5 << 3) + 8)));
            v5 = v2;
        } while (v3 == NULL);
    }
}

void class_1463b4f30::vf18(struct s_1403b6c00_1 *a2, uint8_t a3, uint32_t a4)
{
    struct class_1463b4f30 *self = this;
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v13, v14, v19, v26, v27, v40, v48, v49, v50, v56, v76, v77, v81, v85, v92, v94;
    struct class_1463b4f30 *v3;
    struct class_1463b4f30 *v4;
    uint32_t v5, v11, v25, v42, v44, v45, v46, v54, v58, v60, v61, v65, v66, v67, v68, v69, v70, v74;
    struct s_142fb69e0_41 *v6;
    bool v7, v12, v15, v39;
    struct s_142fb69e0_42 *v8;
    struct s_142fb69e0_43 *v9;
    struct class_1463b4f30 *v10;
    uint8_t v16, v17, v18, v21, v23, v24, v38, v84, v91;
    struct class_1463b4f30 *v20;
    struct s_142fb69e0_52 *v22;
    struct class_1463b4f30 *v28;
    struct s_142fb69e0_53 *v29;
    struct s_142fb69e0_54 *v30;
    uint16_t v31, v72;
    void *v32, *v62, *v73, *v75, *v80;
    struct s_1417bbfc0_0 *v33;
    struct class_1463b4f30 *v34;
    struct s_142fb69e0_44 *v35;
    struct s_142fabd40_3 *v36;
    struct class_1463b4f30 *v37;
    struct s_142fb69e0_49 *v41;
    struct s_14182f020_0 *v43, *v47;
    struct class_1463b4f30 *v51;
    struct s_142fb69e0_40 *v52;
    struct s_142fb69e0_48 *v53;
    struct s_142fb69e0_45 *v55;
    struct s_142fb69e0_46 *v57;
    struct s_142fb69e0_47 *v59;
    struct s_142fb69e0_50 *v63;
    struct s_142fb69e0_51 *v64;
    struct s_142fb69e0_32 *v71;
    struct s_142fb69e0_33 *v78;
    struct s_142fb69e0_34 *v79;
    struct s_142fb69e0_35 *v82;
    struct s_142fb69e0_36 *v83;
    struct s_142fb69e0_37 *v86;
    struct s_142fb69e0_38 *v87;
    uint128_t v88, v90;
    float v89;
    struct s_142fb69e0_39 *v93;
    uint8_t local_c9;
    uint64_t local_c8;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint8_t local_a8[48];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];

    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    v2 = sub_1420012e0(v1);
    local_c8 = (uint64_t)self;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_142001310(v1) != 0), 0)) {
            sub_1431a7000(v1, &local_64);
            sub_142f84430(((struct class_1463b5c60 *)(local_c8)), local_64, 0); return;
        }
        if ((uint8_t)sub_145d3bcd0(v1) == 0) {
            if ((uint8_t)sub_142001340(v1) == 0) {
                return;
            }
            v3 = (struct class_1463b4f30 *)local_c8;
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))v3->vt->vf6)(v3)   == 2), 0)) {
                if ((*(uint8_t *)(local_c8 + 0x2940) & 4) != 0) {
                    return;
                }
            }
            sub_1431a7000(v1, &local_70);
            v4 = (struct class_1463b4f30 *)local_c8;
            v5 = local_70;
            v6 = (struct s_142fb69e0_41 *)sub_1419cdf40(((void *)(v4->f0x2538_64)), v4->f0x2540_32, v5);
            v7 = v6 == NULL;
            if (v7) {
                v8 = NULL;
            } else {
                v8 = (struct s_142fb69e0_42 *)v6->f0x10_64;
                if (v8 == NULL || (v8->f0x138_8 & 0x20) == 0) {
                    v9 = (struct s_142fb69e0_43 *)v6->f0x0_64;
                    if (v9 != NULL) goto L_b50;
                    return;
                }
            }
            v10 = (struct class_1463b4f30 *)local_c8;
            v11 = v10->f0x10_32;
            v12 = ((uint8_t)v11 & 1) != 0;
            if (v12) {
                v9 = (struct s_142fb69e0_43 *)sub_14134d000(v10);
            } else {
                v9 = (struct s_142fb69e0_43 *)v10->f0x28_64;
            }
            if (v9 == NULL || v9->f0x30_8 != 4) {
                return;
            }
            v13 = ((uint64_t)(sub_144de6230(v9->f0x9c_32)));
            if (v12) {
                v14 = *(uint64_u *)(local_c8 + 40);
            } else {
                v14 = sub_14134d000(((void *)(local_c8)));
            }
            if (__builtin_expect(!!(v13 != v14), 1)) {
                return;
            }
        L_b50:
            v15 = v8 == NULL;
            if (v15) {
                v16 = 0;
                v17 = 0;
                v18 = 0;
            } else {
                v19 = v8->f0x138_64;
                v16 = ((uint8_t)v19 >> 1) & 1;
                v17 = (uint8_t)(v19 >> 36) & 1;
                v18 = (uint8_t)(v19 >> 35) & 1;
            }
            v20 = (struct class_1463b4f30 *)local_c8;
            if (__builtin_expect(!!(v7), 0)) {
                v21 = 0;
            } else {
                v21 = v6->f0x8_32 == 0x2c2a0274;
            }
            v22 = (struct s_142fb69e0_52 *)v20->f0x2238_64;
            if (v22 == NULL) {
                v23 = 0;
                v24 = 1;
            } else {
                v25 = v22->f0x100_32;
                v23 = (uint8_t)(v25 >> 22) & 1;
                v24 = (v22->f0x105_8 & 0x40) == 0;
            }
            *(ptr_u *)local_60 = v9;
            *(uint8_t *)&local_60[8] = v16;
            *(uint8_t *)&local_60[9] = v17;
            *(uint8_t *)&local_60[10] = v18;
            *(uint8_t *)&local_60[11] = v21;
            *(uint8_t *)&local_60[12] = v23;
            *(ptr_u *)local_a8 = local_60;
            *(ptr_u *)&local_a8[8] = (void *)sub_142fb76d0;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_a8)));
            if (v15) {
                if (v24 != 0) {
                    v26 = 0;
                    sub_1409a12c0(v9, v26, 0, 1);
                }
            } else {
                if ((v8->f0x139_8 & 4) != 0) {
                    sub_1431a7000(v1, &local_74);
                    sub_142f84430(((struct class_1463b5c60 *)(local_c8)), local_74, 0);
                }
                if (v24 != 0) {
                    v27 = (__clobbered_rdx & 0xffffffffffffff00) | (v8->f0x13a_8 & 1);
                    sub_1409a12c0(v9, v27, 0, 1);
                }
            }
            v28 = (struct class_1463b4f30 *)local_c8;
            if (__builtin_expect(!!(!v7), 1)) {
                if ((uint64_t)v9 != v28->vt->vf10(v28)) {
                    if ((uint64_t)v9 != sub_14134d000(v28)) {
                        ((struct class_1463b4f30 *)(v28))->sub_142fb7790(v6, 0);
                    }
                }
            }
            v29 = (struct s_142fb69e0_53 *)sub_144de6230(v9->f0x9c_32);
            if (v29 == NULL || v29->f0x30_8 != 3) {
                return;
            }
            v30 = (struct s_142fb69e0_54 *)sub_140d6b730(v29->f0x9c_32, 0, 0);
            if (v30 == NULL) {
                return;
            }
            v31 = v30->f0x140_16;
            v32 = (void *)v30->f0x138_64;
            v33 = (struct s_1417bbfc0_0 *)sub_140e14650(v32, v31);
            if (v33 == NULL) {
                return;
            }
            if (((uint64_t)(sub_140a09cc0(v32, v31))) == (uint64_t)v9) {
                sub_1417bbfc0(v33, 1);
                if (!v15 && (v8->f0x13b_8 & 0x40) == 0) {
                    sub_143059400(((struct s_1401f16c0_32 *)(v30)), 4, 0);
                }
            }
        } else {
            sub_1431a7000(v1, &local_68);
            if (local_68 != 0xda656e7b) {
                sub_1431a7000(v1, &local_6c);
                v34 = (struct class_1463b4f30 *)local_c8;
                v35 = (struct s_142fb69e0_44 *)sub_1419cdf40(((void *)(v34->f0x2538_64)), v34->f0x2540_32, local_6c);
                if (v35 == NULL) {
                    return;
                }
                v36 = (struct s_142fabd40_3 *)v35->f0x0_64;
                if (v36 == NULL) {
                    return;
                }
                v37 = (struct class_1463b4f30 *)local_c8;
                v38 = v37->f0x10_32;
                v39 = (v38 & 1) != 0;
                if (v39) {
                    v40 = v37->f0x28_64;
                } else {
                    v40 = sub_14134d000(v37);
                }
                v41 = (struct s_142fb69e0_49 *)v35->f0x10_64;
                if (v41 == NULL) {
                    if (v40 == 0) {
                        return;
                    }
                    sub_1431a7040(v1, &local_b8);
                    v42 = local_b8;
                    if (v42 == 0) {
                        return;
                    }
                    v43 = NULL;
                    v44 = v42;
                    v45 = 0;
                } else {
                    if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v41)) + 128))) != 0) {
                        if (((v41->f0xc4_8 ^ v38) & 1) == 0) {
                            if (v39) {
                                v40 = sub_14134d000(((void *)(local_c8)));
                            } else {
                                v40 = *(uint64_u *)(local_c8 + 40);
                            }
                        }
                    }
                    if (v40 == 0) {
                        return;
                    }
                    sub_1431a7040(v1, &local_b8);
                    v46 = local_b8;
                    if (v46 == 0x2cbca648 || v46 == 0) {
                        v44 = v41->f0x80_32;
                    } else {
                        v44 = v46;
                    }
                    if (__builtin_expect(!!(v44 == 0 && v41->f0x88_32 == 0), 1)) {
                        return;
                    }
                    if (v41->f0x80_32 == v44) {
                        v43 = ((struct s_1403c84d0_34 *)(((char *)((void *)v41)) + 128));
                    } else {
                        v47 = ((struct s_1403c84d0_34 *)(((char *)((void *)v41)) + 48));
                        v43 = (uint8_t)sub_14182f020(v47) != 0 ? v47 : ((struct s_1403c84d0_34 *)(((char *)((void *)v41)) + 128));
                    }
                    sub_142fabd40(v41->f0x10c_32, v41->f0x138_64, local_b4, v36);
                    v45 = *(uint32_u *)local_b4;
                }
                *(ptr_u *)local_a8 = v43;
                *(uint32_u *)&local_a8[8] = v44;
                *(ptr_u *)&local_a8[16] = v36;
                *(uint64_u *)&local_a8[24] = v40;
                *(uint32_u *)&local_a8[32] = v45;
                *(ptr_u *)&local_60[8] = (void *)sub_142fb75d0;
                *(ptr_u *)local_60 = local_a8;
                v48 = (uint64_t)sub_1422e66b0;
                v49 = (uint64_t)local_60;
                v50 = (uint64_t)sub_140004380;
            } else {
                v51 = (struct class_1463b4f30 *)local_c8;
                if ((v51->f0x10_8 & 1) != 0) {
                    v52 = (struct s_142fb69e0_40 *)v51->f0x28_64;
                } else {
                    v52 = (struct s_142fb69e0_40 *)sub_14134d000(v51);
                    v51 = (struct class_1463b4f30 *)local_c8;
                }
                if (v52 == NULL) {
                    return;
                }
                if (v52->f0x30_8 != 3) {
                    return;
                }
                if (((uint32_t (*)(FD_ANYARGS))v51->vt->vf6)(v51)   != 2) {
                    if (((uint32_t (*)(FD_ANYARGS))v51->vt->vf6)(v51)   != 3) {
                        return;
                    }
                    v53 = (struct s_142fb69e0_48 *)v51->vt->vf10(v51);
                } else {
                    v54 = v52->f0x9c_32;
                    v55 = (struct s_142fb69e0_45 *)sub_1450e1520(v54);
                    v56 = ((uint64_t)(sub_1450da490(v54)));
                    if (v55 != NULL && v56 != 0) {
                        if (__builtin_expect(!!(v51->f0x28c8_64 != 0 && v51->f0x28d0_64 != 0), 1)) {
                            v57 = (struct s_142fb69e0_46 *)sub_140533e30(v55->f0x17c_32, ((void *)(v55->f0x180_64)), ((char *)((void *)v51)) + 0x28c8);
                            v51 = (struct class_1463b4f30 *)local_c8;
                            if (v57 != NULL) {
                                v58 = v57->f0x18_32;
                                if (v58 != 0x1ffff) {
                                    v59 = ((struct s_142fb69e0_47 *)(*(ptr_u *)&g_14abbe2e8));
                                    v60 = v58 & 0x1ffff;
                                    v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
                                    if ((~v61 & v59->f0x30_32) == 0) {
                                        if ((v61 & 0x7fe0000) == (v58 & 0xfffe0000)) {
                                            v62 = (void *)v59->f0x0_64;
                                            if (v62 != NULL) {
                                                v53 = ((struct s_142fb69e0_48 *)(((char *)(v62)) + v60 * v59->f0x8_32));
                                                goto L_b90;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((int8_t)v51->f0x2940_8 > -1) {
                        return;
                    }
                    v53 = (struct s_142fb69e0_48 *)sub_14134cfa0(((struct class_1463b5c60 *)(v51)), 0);
                }
                if (v53 == NULL || v53->f0x30_8 != 4) {
                    return;
                }
            L_b90:
                v63 = ((struct s_142fb69e0_50 *)(*(ptr_u *)&g_14abb6918));
                v64 = ((struct s_142fb69e0_51 *)(*(ptr_u *)&g_14abbe2e8));
                v65 = (uint32_t)(((uint64_t)v52 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
                v66 = (*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v65 << 2)) & 0xfffe0000) | v65;
                v67 = (uint32_t)(((uint64_t)v53 - v64->f0x0_64) / v64->f0x8_32) & 0x1ffff;
                v68 = (*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v67 << 2)) & 0xfffe0000) | v67;
                sub_1431a7040(v1, &local_b8);
                v69 = local_b8;
                sub_14300d050(local_b4, ((struct s_1400016d0_33 *)(v52)), v69);
                *(uint32_u *)local_60 = v68;
                v70 = *(uint32_u *)local_b4;
                *(ptr_u *)local_a8 = local_60;
                *(ptr_u *)&local_a8[8] = (void *)sub_142fb73c0;
                *(uint32_u *)&local_60[4] = v70;
                *(uint32_u *)&local_60[8] = v66;
                *(uint32_u *)&local_60[12] = v69;
                v48 = (uint64_t)sub_142fb75b0;
                v49 = (uint64_t)local_a8;
                v50 = (uint64_t)sub_140004380;
            }
            *(uint64_u *)(v49 + 16) = v48;
            *(uint64_u *)(v49 + 24) = v50;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(v49)));
        }
    } else {
        v71 = (struct s_142fb69e0_32 *)self->f0x2298_64;
        if (v71 != NULL) {
            *(ptr_u *)&local_b4[4] = a2;
            local_c9 = a3;
            local_bc = a4;
            sub_1431a7000(v1, local_60);
            self = (struct class_1463b4f30 *)local_c8;
            v72 = v71->f0x1e8_16;
            if (v72 != 0) {
                v74 = *(uint32_u *)local_60;
                v73 = (void *)v71->f0x1e0_64;
                v75 = ((char *)((void *)self)) + 9568;
                v76 = (uint32_t)v72 << 3;
                *(ptr_u *)&local_a8[40] = ((char *)((void *)self)) + 9888;
                local_c9 = local_c9 << 2;
                v77 = 0;
                do {
                    v78 = ((struct s_142f7b700_33 *)(*(ptr_u *)(((char *)(v73)) + v77)));
                    if (v78 == NULL || (v74 != 0 && v74 != 0x2cbca648 && v74 != v78->f0x8_32 && v74 != 0x702277e0 && v74 != 0x66552816)) goto continue_b26;
                    v79 = (struct s_142fb69e0_34 *)self->f0x2238_64;
                    if (v79 == NULL || (v79->f0x100_8 & 0x20) == 0) {
                        if (v74 == 0x2cbca648) {
                            v80 = v75;
                        } else if (v74 == 0x66552816) {
                            v80 = (void *)(v78->f0x8_32 == 0x66552816 ? *(uint64_u *)&local_a8[40] : 0);
                        } else if (v74 != 0x702277e0 || v78->f0x8_32 != 0x702277e0) {
                            v80 = NULL;
                        } else {
                            v80 = v75;
                        }
                        v81 = v78->f0x138_64;
                        v82 = (struct s_142fb69e0_35 *)sub_1412eaae0(((struct s_14006a130_0 *)(self->f0x80_64)));
                        if (v82 == NULL) {
                            self = (struct class_1463b4f30 *)local_c8;
                            if ((v81 >> 34) & 1) goto continue_b26;
                        } else {
                            self = (struct class_1463b4f30 *)local_c8;
                            if ((v81 >> 34) & 1 && (v82->f0x15a_8 & 0x40) == 0) goto continue_b26;
                        }
                        if (__builtin_expect(!!(v80 != NULL), 0)) {
                            v83 = ((struct s_140003730_35 *)(*(ptr_u *)&local_b4[4]));
                            *(ptr_u *)local_a8 = v80;
                            *(uint32_u *)&local_a8[8] = v83->f0x18_32;
                            v84 = ((*(uint8_t *)&local_a8[16] & 0xf0) + local_c9) | 2;
                            *(uint8_t *)&local_a8[16] = v84;
                            *(uint32_u *)&local_a8[12] = local_bc;
                            v85 = self->sub_145c264f0(((struct s_142fa9710_2 *)(local_a8)));
                            self = (struct class_1463b4f30 *)local_c8;
                            if ((uint8_t)v85 != 0) {
                                self->f0x1a_8 = self->f0x1a_8 | 0x10;
                                goto continue_b26;
                            }
                        }
                        if (v74 != v78->f0x8_32) goto continue_b26;
                        v86 = ((struct s_142fb69e0_37 *)(*(ptr_u *)&local_b4[4]));
                        v87 = (struct s_142fb69e0_38 *)v86->f0x8_64;
                        v88 = v86->f0x18_32;
                        v89 = v87->f0x48_f32;
                        v90 = (uint32_t)-(int32_t)(v89 != v87->f0x4c_f32);
                        *(ptr_u *)local_a8 = v78;
                        v91 = (*(uint8_t *)&local_a8[16] & 0xf0) + local_c9;
                        *(uint32_u *)&local_a8[8] = v_select32x4(v90, v88, (uint128_t)as_u32(v89));
                        *(uint8_t *)&local_a8[16] = v91 | 2;
                        *(uint32_u *)&local_a8[12] = local_bc;
                        v92 = self->sub_145c264f0(((struct s_142fa9710_2 *)(local_a8)));
                        self = (struct class_1463b4f30 *)local_c8;
                        if ((uint8_t)v92 != 0) {
                            self->f0x1a_8 = self->f0x1a_8 | 0x10;
                        }
                    } else {
                        sub_1456b7cc0(((struct class_1463b5c60 *)(self)));
                        self = (struct class_1463b4f30 *)local_c8;
                    }
                continue_b26:
                    v77 = v77 + 8;
                } while (v76 != v77);
            }
        }
        v93 = (struct s_142fb69e0_39 *)sub_1412eaae0(((struct s_14006a130_0 *)(self->f0x80_64)));
        if (v93 != NULL) {
            v94 = v93->f0x150_64;
            if (!((v94 >> 47) & 1)) {
                v93->f0x150_64 = v94 | 0x800000000000;
            }
        }
    }
    return;
}

void sub_142fb73c0(struct s_142fb73c0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v15, v18, v19, v20;
    struct s_142fb73c0_32 *v2;
    void *v5, *v11, *v14, *v16;
    struct s_142fb73c0_33 *v7;
    uint64_t v12, v13;
    struct s_1400746e0_0 *v17;
    struct s_1400746e0_0 *v21;
    v256_t v22;
    uint8_t local_108[107];
    uint8_t local_98[80];

    v1 = a1->f0x8_32;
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
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    v10 = v6 & 0xfffe0000;
    if ((v9 & 0x7fe0000) != v10) {
        return;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v8 * v7->f0x8_32;
    v13 = v3 * v2->f0x8_32;
    v14 = ((char *)(v11)) + v12;
    sub_141fec1c0(v14, (v12 & 0xffffffffffffff00) | 1, 31, v10);
    v15 = a1->f0x4_32;
    if (v15 == 0) {
        return;
    }
    v16 = ((char *)(v5)) + v13;
    v17 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v16);
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        return;
    }
    sub_14006e840(v17, ((struct s_14002cac0_1 *)(local_108)), v15);
    v18 = *(uint32_u *)&local_108[4];
    if (((v18 != -1) & *(uint8_t *)local_108) != 1) {
        return;
    }
    sub_14031ebd0(((struct class_1462e6510 *)(v14)), 256);
    sub_145a0df20(((struct s_145a0df20_0 *)(local_98)));
    *(uint32_u *)local_98 = a1->f0xc_32;
    sub_145d243c0(((struct class_1462e68f0 *)(v14)), v16, ((struct s_140026270_2 *)(local_98)));
    v19 = *(uint32_u *)&local_98[8];
    if (v19 == 0) {
        v20 = 0xffffffff;
    } else {
        v21 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v14);
        if (v21 == NULL) {
            v20 = 0xffffffff;
        } else {
            sub_14006e840(v21, ((struct s_14002cac0_1 *)(local_108)), v19);
            if (__builtin_expect(!!(*(uint8_t *)local_108 == 0), 1)) {
                v20 = 0xffffffff;
            } else {
                v20 = *(uint32_u *)&local_108[4];
            }
        }
    }
    v22 = *(v256_u *)&local_98[48];
    *(uint8_t *)&local_108[106] = 0;
    *(ptr_u *)local_108 = v16;
    *(uint128_t *)&local_108[32] = 0;
    *(uint64_u *)&local_108[8] = 0xffffffff00000000;
    *(uint64_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[56] = 0x3f80000000000000;
    *(uint16_u *)&local_108[104] = 0;
    *(uint32_u *)&local_108[16] = v18;
    *(uint32_u *)&local_108[20] = v20;
    *(v256_u *)&local_108[64] = v22;
    *(uint64_u *)&local_108[96] = 1032;
    sub_1412854e0(((uint64_t)(v14)), local_108);
    return;
}

void sub_142fb75b0(struct s_142fb75b0_0 *a1, struct s_142fb75b0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = a2->f0xc_32;
    }
    return;
}

uint64_t sub_142fb75d0(struct s_142fb75d0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_141a88f90_1 *v3;
    struct s_142fa4910_2 *v4;
    uint64_t v5;
    uint32_t local_88;
    uint8_t local_84[85];

    v1 = a1->f0x20_32;
    v2 = 1;
    if (v1 == 0 || (*(uint8_t *)(a1->f0x10_64 + 237) & 1) != 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141a88f90_1 *)sub_141a88d20(v1, 0);
        v2 = 0;
    }
    v4 = (struct s_142fa4910_2 *)a1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_145a0df20(((struct s_145a0df20_0 *)(&local_88)));
        local_88 = a1->f0x8_32;
        *(uint32_u *)&local_84[76] = 8;
        *(uint8_t *)&local_84[84] = (*(uint8_t *)&local_84[84] & 0xfe) | v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142f98180(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_84);
        v5 = sub_142f86630(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x18_64)), ((struct s_142f86630_2 *)(&local_88)), v3);
    } else {
        v5 = ((uint64_t)(sub_142fa4910(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x18_64)), v4, a1->f0x8_32, ((uint64_t)(v3)), 1, 0, 0, 0)));
    }
    if (v3 != NULL) {
        v5 = sub_141a88f90(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3);
    }
    return v5;
}

uint64_t sub_142fb76d0(struct s_142fb76d0_0 *a1)
{
    uint8_t v1;
    void *v2;
    struct s_142fb76d0_32 *v3;

    if (a1->f0x8_8 != 0 || a1->f0x9_8 != 0 || a1->f0xa_8 == 1) {
        sub_142f87020(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
    } else {
        sub_141318fa0(0, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0, 0, 0, 0);
    }
    v1 = a1->f0x9_8;
    if (v1 != 0 || a1->f0xa_8 == 1) {
        v2 = (void *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v2 != NULL) {
            if (v1 == 0) {
                VCALL(v2, 48)(v2, *(uint8_t *)&g_149fedda8);
            } else {
                VCALL(v2, 59)(v2, 1, 0, 0);
            }
        }
    }
    v3 = (struct s_142fb76d0_32 *)a1->f0x0_64;
    if (a1->f0xb_8 == 1) {
        sub_141fec1c0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg);
        v3 = (struct s_142fb76d0_32 *)a1->f0x0_64;
    }
    return sub_142f88f60(v3, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xc_8);
}

void class_1463b4f30::sub_142fb7790(struct s_142f890e0_0 *a2, uint8_t a3)
{
    struct s_142fb7790_32 *v1, *v17;
    uint8_t v2, v8;
    struct s_142fb7790_33 *v3;
    uint32_t v4, v6, v7, v10, v11, v12;
    struct s_142fb7790_34 *v5;
    struct s_142fb7790_35 *v9;
    void *v13;
    struct s_142fb7790_36 *v14, *v15, *v16;
    uint8_t local_40[8];
    uint8_t local_38[32];

    v1 = (struct s_142fb7790_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (struct s_142fb7790_34 *)this->f0x28_64;
        v6 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        if (v5 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = v5->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)v5 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)local_40 = v6;
        *(uint32_u *)&local_40[4] = v7;
        *(ptr_u *)local_38 = local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_142fb7940;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    sub_142f890e0(a2);
    if (a3 == 0) {
        v11 = a2->f0x8_32;
        if (v11 == 0) {
            return;
        }
        v12 = this->f0x2540_32;
        if (v12 == 0) {
            return;
        }
        v13 = (void *)(this->f0x2538_64 + ((uint64_t)(v11 % v12) << 3));
        v14 = ((struct s_142fb7790_36 *)(*(ptr_u *)v13));
        if (v14 == NULL) {
            return;
        }
        v15 = v14;
        while (v11 != v15->f0x0_32) {
            v15 = (struct s_142fb7790_36 *)v15->f0x70_64;
            if (v15 == NULL) {
                return;
            }
        }
        if (v11 != v14->f0x0_32) {
            for (;;) {
                v16 = (struct s_142fb7790_36 *)v14->f0x70_64;
                if (v16 == NULL) {
                    return;
                }
                if (v11 != v16->f0x0_32) {
                    v14 = v16;
                } else {
                    break;
                }
            }
            v13 = ((char *)((void *)v14)) + 112;
            v14 = v16;
        }
        *(uint64_u *)v13 = v14->f0x70_64;
        sub_142f7c310(((struct s_142959ad0_40 *)(((char *)((void *)v14)) + 8)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 120);
        this->f0x2548_32 = this->f0x2548_32 - 1;
    } else if (a2->f0x0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v17 = (struct s_142fb7790_32 *)a2->f0x0_64;
        if (v17 != NULL) {
            sub_1452dfd90(v17, a2);
        }
        a2->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return;
}

void sub_142fb7940(struct s_142fb7940_0 *a1)
{
    uint32_t v1, v5, v6, v7, v10, v11;
    uint64_t v2, v8;
    struct s_141677b70_0 *v3;
    struct s_142fb7940_32 *v4;
    struct s_142fb7940_33 *v9;
    struct s_141677b70_2 *v12;

    v1 = a1->f0x0_32;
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
            v3 = (struct s_141677b70_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v12 = (struct s_141677b70_2 *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
            sub_141677b70(v3, 0, v12); return;
        }
    }
    v12 = NULL;
    sub_141677b70(v3, 0, v12); return;
}

uint64_t sub_142fb7a30(struct s_142fb7a30_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v18, v19, v20, v21, v23, v24, v25, v32, v35, v36, v37, v39,
        v40, v42, v44, v45, v48;
    uint64_t v2, v8, v14, v16, v31, v38;
    struct s_142fb7a30_34 *v3, *v43, *v46;
    struct s_142fb7a30_33 *v4;
    struct s_142fb7a30_36 *v9;
    struct s_142fb7a30_35 *v10;
    struct s_1413b7360_1 *v15;
    struct s_142fb7a30_37 *v17;
    struct s_142fb7a30_38 *v22;
    void *v26, *v27;
    struct s_142fb7a30_39 *v28;
    uint8_t v29, v30, v47;
    struct s_1413b7360_0 *v33;
    struct s_142fb7a30_40 *v34;
    struct s_142fb7a30_43 *v41;
    uint8_t local_d8[44];
    uint8_t local_a0[44];
    uint8_t local_70[48];

    v1 = a1->f0x4_32;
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
            v3 = (struct s_142fb7a30_34 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_142fb7a30_36 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x20_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = NULL;
        v16 = v13;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v15 = NULL;
            v16 = v13;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v14 << 2));
            v20 = ((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18);
            v15 = (struct s_1413b7360_1 *)(v20 == 0 ? v17->f0x8_32 * (uint32_t)v14 + v17->f0x0_64 : 0);
            v16 = v20;
        }
    }
    v21 = a1->f0x0_32;
    if (__builtin_expect(!!(v21 == 0x1ffff), 1)) {
        return v16;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v23 = v21 & 0x1ffff;
    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((v21 ^ v24) > 0x1ffff) {
        return v23;
    }
    v25 = v22->f0x30_32;
    if ((v24 & v25) != v25) {
        return v23;
    }
    if (v9 == NULL || v3 == NULL) {
        return v23;
    }
    v26 = (void *)v22->f0x0_64;
    if (v26 == NULL) {
        return v23;
    }
    v27 = ((char *)(v26)) + v23 * v22->f0x8_32;
    sub_141aea370(((struct class_1463b5c60 *)(v27)), 0, 1);
    v28 = (struct s_142fb7a30_39 *)sub_140890620(v9->f0x9c_32);
    if (__builtin_expect(!!(a1->f0x19_8 == 1), 1)) {
        sub_1452fbe00(((struct s_1452fbe00_0 *)(local_70)), v28);
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_a0)), *(uint32_u *)a1->f0x10_64, 2, 0);
        *(uint32_u *)&local_a0[28] = 8;
        *(uint128_t *)local_d8 = *(uint128_u *)local_a0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a0[16];
            if (v29 != 0) {
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
            } else {
                sub_1455db994();
                v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
                if (v30 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a0[16];
            *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
        }
        v31 = *(uint64_u *)&local_a0[32];
        v32 = *(uint32_u *)&local_a0[40];
        *(uint32_u *)&local_d8[28] = 8;
        *(uint64_u *)&local_d8[32] = v31;
        *(uint32_u *)&local_d8[40] = v32;
        v16 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144f3f090)(local_d8, (uint8_t)v32)));
        if (*(uint64_u *)v16 != 0) {
            return v16;
        }
    }
    if (v15 != NULL) {
        v33 = (struct s_1413b7360_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v33 != NULL) {
            sub_1413b7360(v33, v15, 0, 0xdd2bc8b7);
        }
    }
    if (v28 != NULL) {
        v34 = (struct s_142fb7a30_40 *)a1->f0x10_64;
        v35 = v34->f0x0_32;
        v36 = v34->f0x4_32;
        v37 = -(int32_t)(v36 == 0);
        v38 = ((uint64_t)(sub_140081ac0(((struct s_14156c390_33 *)(v28->f0x30_64)), ((void *)(v28->f0x40_64)), v35)));
        if (*(uint32_u *)(v38 + 60) != 0) {
            v39 = v37 | (31 - clz32(-v36 & v36));
            if (!((*(uint32_u *)(v38 + ((uint64_t)(v39 >> 5) << 2) + 60) >> (v39 & 0x1f)) & 1)) {
                *(uint64_u *)local_d8 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v40 = v35;
                } else {
                    sub_1455db994();
                    v40 = *(uint32_u *)a1->f0x10_64;
                }
                *(uint64_u *)&local_d8[8] = 0x1ffff00000080;
                sub_14133e5b0(v28, v40, v39, ((uint64_t)(local_d8)));
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14595edb0)(v27, 0,   &v41);
    v42 = *(uint32_u *)(((char *)(v27)) + 0x2980);
    if (v42 == 0x1ffff) {
        v43 = NULL;
    } else {
        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v44 = v42 & 0x1ffff;
        v45 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v44 << 2));
        if ((~v45 & v41->f0x30_32) != 0 || (v45 & 0x7fe0000) != (v42 & 0xfffe0000)) {
            v43 = NULL;
        } else {
            v43 = (struct s_142fb7a30_34 *)(v44 * v41->f0x8_32 + v41->f0x0_64);
        }
    }
    v46 = v43 == NULL ? v3 : v43;
    if ((*(uint8_t *)(((char *)(v27)) + 0x2940) & 2) != 0) {
        v47 = v3->f0xed_8 & 1;
    } else {
        v47 = 0;
    }
    v16 = ((uint64_t)(sub_142fa4910(v46, v9, ((struct s_1403c84d0_34 *)(a1->f0x10_64)), 0, 0, 1, 0, a1->f0x1c_32, v47)));
    if (a1->f0x18_8 == 0) {
        v16 = sub_141290530(v46);
        if (__builtin_expect(!!((uint8_t)v16 != 0), 1)) {
            v16 = ((uint64_t)(sub_1450da490(v46->f0x9c_32)));
            if (__builtin_expect(!!(v16 == 0), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v46, v46->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v16 = ((uint64_t)(sub_1450da490(v46->f0x9c_32)));
                if (v16 == 0) goto L_b47;
            }
            v48 = *(uint32_u *)(v16 + 16);
            if (!((v48 >> 10) & 1)) {
                *(uint32_u *)(v16 + 16) = v48 | 0x400;
                if ((*(uint64_u *)(v16 + 40) | *(uint64_u *)(v16 + 24)) != 0) {
                    v16 = ((fn_t)*(uint64_u *)(v16 + 48))(v16 + 24, 10);
                }
            }
        }
    }
L_b47:
    if (a1->f0x18_8 == 1) {
        v16 = sub_141fec1c0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg);
    }
    return v16;
}

void sub_142fb7f60(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        *(v256_u *)(((char *)(a1)) + 4) = *(v256_u *)(((char *)(a2)) + 4);
    }
    return;
}

uint64_t sub_142fb7f80(struct s_142fb7f80_0 *a1)
{
    struct s_141bb2930_0 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_142fb7f80_33 *v3;
    void *v8, *v9, *v10;
    struct s_14120a580_1 *v11;
    uint64_t v12;
    uint32_t local_24;

    v1 = (struct s_141bb2930_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff) {
        v6 = v3->f0x30_32;
        v7 = v5 & v6;
        if (v7 == v6) {
            v8 = (void *)v3->f0x0_64;
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
                v10 = ((char *)(v9)) + 48;
                v11 = ((struct s_1403c5e10_32 *)(*(ptr_u *)(((char *)(v9)) + 8760)));
                sub_14120a580(&local_24, v11);
                v12 = VCALL(v9, 6)(v9, v11, v8, v7);
                v1 = (struct s_141bb2930_0 *)sub_141bb2930(v1, ((struct s_14048a690_39 *)(v10)), (uint32_t)v12, local_24);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_142fb8040(struct s_142fb8040_0 *a1)
{
    struct s_141bb2930_0 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_142fb8040_33 *v3;
    void *v7, *v8;
    struct s_14120a580_1 *v9;
    uint64_t v10;
    uint32_t local_7c;
    uint8_t local_78[72];

    v1 = (struct s_141bb2930_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff) {
        v6 = v3->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
                sub_145071840(((struct s_1400ff690_0 *)(local_78)));
                sub_141bb2920(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v8)) + 40))), ((struct s_1400ff690_0 *)(local_78)));
                v9 = ((struct s_1403c5e10_32 *)(*(ptr_u *)(((char *)(v8)) + 8760)));
                sub_14120a580(&local_7c, v9);
                v10 = VCALL(v8, 6)(v8, v9);
                v1 = (struct s_141bb2930_0 *)sub_141bb2930(v1, ((struct s_14048a690_39 *)(local_78)), (uint32_t)v10, local_7c);
            }
        }
    }
    return (uint64_t)v1;
}

struct s_142fb8120_16 *class_1463b4f30::vf5(uint8_t a2)
{
    uint32_t v1, v9, v11, v15, v20, v28, v33;
    struct s_14546b690_1 *v2;
    void *v3, *v16, *v21, *v29, *v34;
    uint64_t v4, v6, v7, v17, v18, v19, v22, v23, v24, v30, v31, v32, v35, v36, v37;
    struct s_142fb8120_16 *v5;
    v256_t v8, v10, v12, v13, v25, v26, v27, v38;
    bool v14;
    uint8_t local_c8[48];
    uint8_t local_98[31];
    uint8_t local_78[48];
    uint8_t local_48[31];

    v1 = this->f0x10_32;
    v2 = (struct s_14546b690_1 *)this->f0x28_64;
    v3 = ((char *)((void *)this)) + 48;
    v4 = this->vt->vf6(this);
    v5 = (struct s_142fb8120_16 *)sub_1419cdaa0((uint32_t)v4, v2, ((struct s_1401013c0_1 *)(v3)), v1);
    if (v5 == NULL) {
        return v5;
    }
    if (a2 != 0) {
        v5->f0x10_8 = v5->f0x10_8 & 0xde;
    }
    v5->f0x70_32 = this->f0x70_32;
    sub_142f79d90(((struct class_1463b5c60 *)(v5)), ((struct s_1400016d0_33 *)(this->vt->vf10(this))));
    v5->f0x18_64 = (v5->f0x18_64 & 0xfff7ffffffffffff) | (this->f0x18_64 & 0x8000000000000);
    v6 = this->f0x2290_64;
    v7 = this->f0x2298_64;
    sub_14194ab90(((struct class_1463b5c60 *)(v5)), this->f0x2238_64);
    v5->f0x2230_32 = this->f0x2230_32;
    v5->f0x2290_64 = v6;
    sub_14194ae00(((struct class_1463b5c60 *)(v5)), v7);
    v5->f0x22a0_8 = this->f0x22a0_8;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_78)), ((struct s_141302cd0_1 *)(((char *)((void *)this)) + 192)));
    v8 = *(v256_u *)&local_78[16];
    *(v256_u *)(((char *)((void *)v5)) + 192) = *(v256_u *)local_78;
    *(v256_u *)(((char *)((void *)v5)) + 208) = v8;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v5)) + 240)), ((struct s_142b7ddb0_1 *)(local_48)));
    v9 = *(uint32_u *)&local_48[27];
    v5->f0x108_32 = *(uint32_u *)&local_48[24];
    v5->f0x10b_32 = v9;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_c8)), ((struct s_141302cd0_1 *)(((char *)((void *)this)) + 272)));
    v10 = *(v256_u *)&local_c8[16];
    *(v256_u *)(((char *)((void *)v5)) + 272) = *(v256_u *)local_c8;
    *(v256_u *)(((char *)((void *)v5)) + 288) = v10;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v5)) + 320)), ((struct s_142b7ddb0_1 *)(local_98)));
    v11 = *(uint32_u *)&local_98[27];
    v5->f0x158_32 = *(uint32_u *)&local_98[24];
    v5->f0x15b_32 = v11;
    v5->f0x2568_64 = this->f0x2568_64;
    v5->f0x2580_64 = this->f0x2580_64;
    *(uint128_t *)(((char *)((void *)v5)) + 9584) = *(uint128_t *)(((char *)((void *)this)) + 9584);
    v5->f0x2590_32 = this->f0x2590_32;
    v5->f0x2594_32 = this->f0x2594_32;
    v12 = *(v256_u *)(((char *)((void *)this)) + 9652);
    *(v256_u *)(((char *)((void *)v5)) + 9624) = *(v256_u *)(((char *)((void *)this)) + 9624);
    *(v256_u *)(((char *)((void *)v5)) + 9652) = v12;
    v5->f0x25d4_32 = this->f0x25d4_32;
    v5->f0x25e0_32 = this->f0x25e0_32;
    v5->f0x25e4_32 = this->f0x25e4_32;
    v13 = *(v256_u *)(((char *)((void *)this)) + 9704);
    *(v256_u *)(((char *)((void *)v5)) + 9732) = *(v256_u *)(((char *)((void *)this)) + 9732);
    *(v256_u *)(((char *)((void *)v5)) + 9704) = v13;
    v5->f0x2624_32 = this->f0x2624_32;
    *(uint128_t *)(((char *)((void *)v5)) + 9776) = *(uint128_t *)(((char *)((void *)this)) + 9776);
    v14 = (void *)v5 == this;
    if (!v14) {
        v5->f0x2644_32 = 0;
        v15 = this->f0x2644_32;
        if (v15 != 0) {
            v17 = (uint64_t)v15 << 3;
            v16 = (void *)this->f0x2648_64;
            if (v5->f0x2640_32 < v15) {
                v18 = v5->f0x2648_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                v5->f0x2648_64 = 0;
                v5->f0x2640_32 = 0;
                v19 = sub_144d9c140(4, v17);
                v5->f0x2648_64 = v19;
                if (v19 == 0) {
                    __trap("bp");
                }
                v5->f0x2640_32 = v15;
            }
            memcpy(((void *)(v5->f0x2648_64)), v16, v17);
            v5->f0x2644_32 = v15;
        }
        v5->f0x2654_32 = 0;
        v20 = this->f0x2654_32;
        if (v20 != 0) {
            v22 = (uint64_t)v20 << 3;
            v21 = (void *)this->f0x2658_64;
            if (v5->f0x2650_32 < v20) {
                v23 = v5->f0x2658_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                v5->f0x2658_64 = 0;
                v5->f0x2650_32 = 0;
                v24 = sub_144d9c140(4, v22);
                v5->f0x2658_64 = v24;
                if (v24 == 0) {
                    __trap("bp");
                }
                v5->f0x2650_32 = v20;
            }
            memcpy(((void *)(v5->f0x2658_64)), v21, v22);
            v5->f0x2654_32 = v20;
        }
    }
    v25 = *(v256_u *)(((char *)((void *)this)) + 9824);
    *(v256_u *)(((char *)((void *)v5)) + 9848) = *(v256_u *)(((char *)((void *)this)) + 9848);
    *(v256_u *)(((char *)((void *)v5)) + 9824) = v25;
    v5->f0x2698_64 = this->f0x2698_64;
    v5->f0x26a8_64 = this->f0x26a8_64;
    *(uint128_t *)(((char *)((void *)v5)) + 9904) = *(uint128_t *)(((char *)((void *)this)) + 9904);
    v5->f0x26c0_64 = this->f0x26c0_64;
    v5->f0x26d0_32 = this->f0x26d0_32;
    v5->f0x26d4_32 = this->f0x26d4_32;
    v26 = *(v256_u *)(((char *)((void *)this)) + 9972);
    *(v256_u *)(((char *)((void *)v5)) + 9944) = *(v256_u *)(((char *)((void *)this)) + 9944);
    *(v256_u *)(((char *)((void *)v5)) + 9972) = v26;
    v5->f0x2714_32 = this->f0x2714_32;
    v5->f0x2720_32 = this->f0x2720_32;
    v5->f0x2724_32 = this->f0x2724_32;
    v27 = *(v256_u *)(((char *)((void *)this)) + 0x2744);
    *(v256_u *)(((char *)((void *)v5)) + 0x2728) = *(v256_u *)(((char *)((void *)this)) + 0x2728);
    *(v256_u *)(((char *)((void *)v5)) + 0x2744) = v27;
    v5->f0x2764_32 = this->f0x2764_32;
    *(uint128_t *)(((char *)((void *)v5)) + 0x2770) = *(uint128_t *)(((char *)((void *)this)) + 0x2770);
    if (!v14) {
        v5->f0x2784_32 = 0;
        v28 = this->f0x2784_32;
        if (v28 != 0) {
            v30 = (uint64_t)v28 << 3;
            v29 = (void *)this->f0x2788_64;
            if (v5->f0x2780_32 < v28) {
                v31 = v5->f0x2788_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                v5->f0x2788_64 = 0;
                v5->f0x2780_32 = 0;
                v32 = sub_144d9c140(4, v30);
                v5->f0x2788_64 = v32;
                if (v32 == 0) {
                    __trap("bp");
                }
                v5->f0x2780_32 = v28;
            }
            memcpy(((void *)(v5->f0x2788_64)), v29, v30);
            v5->f0x2784_32 = v28;
        }
        v5->f0x2794_32 = 0;
        v33 = this->f0x2794_32;
        if (v33 != 0) {
            v35 = (uint64_t)v33 << 3;
            v34 = (void *)this->f0x2798_64;
            if (v5->f0x2790_32 < v33) {
                v36 = v5->f0x2798_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v5->f0x2798_64 = 0;
                v5->f0x2790_32 = 0;
                v37 = sub_144d9c140(4, v35);
                v5->f0x2798_64 = v37;
                if (v37 == 0) {
                    __trap("bp");
                }
                v5->f0x2790_32 = v33;
            }
            memcpy(((void *)(v5->f0x2798_64)), v34, v35);
            v5->f0x2794_32 = v33;
        }
    }
    v38 = *(v256_u *)(((char *)((void *)this)) + 0x27a0);
    *(v256_u *)(((char *)((void *)v5)) + 0x27b8) = *(v256_u *)(((char *)((void *)this)) + 0x27b8);
    *(v256_u *)(((char *)((void *)v5)) + 0x27a0) = v38;
    v5->f0x27d8_64 = this->f0x27d8_64;
    sub_142fae020(((struct class_1463b5c60 *)(v5)), ((char *)((void *)this)) + 8968, 0);
    v5->f0x2898_32 = this->f0x2898_32;
    v5->f0x2530_32 = this->f0x2530_32;
    return v5;
}

void class_1463b5c60::ctor_2()
{
    struct s_145809ad0_0 *v1;
    struct s_142fb8760_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;
    struct s_1450cb0e0_0 *v12;

    this->vt = ((struct class_1463b5c60_vtbl *)((void *)&g_1463b5c60));
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf40();
    v1 = (struct s_145809ad0_0 *)this->f0x2a70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145809ad0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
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
            sub_140189080(v2, v1);
        }
        this->f0x2a70_64 = 0;
    }
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ae0)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ac8)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ab0)));
    v12 = (struct s_1450cb0e0_0 *)this->f0x2990_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 0x2990);
    }
    this->f0x2990_64 = 0;
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor_2(); return;
}

int8_t class_1463b4f30__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xec8d60b5;
}

struct class_1463b4f30 *class_1463b4f30::vf3(uint32_t a2)
{
    struct s_142fb88c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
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

int8_t class_1463b4f30__vf22(uint64_t a1, struct s_142f7c310_0 *a2)
{
    sub_142f7c310(a2);
    return 1;
}

uint64_t class_1463b4f30::vf132()
{
    return ((uint64_t)(this->sub_1457c27c0(0)));
}

int8_t class_1463b4f30::vf138(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142fb89c0_32 *v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this)   == 0) {
        return 0;
    }
    v1 = sub_14159fa00(this->f0x2928_32);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if ((this->f0x19_8 & 0x20) != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_142fb89c0_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (v3 == NULL) {
            return 0;
        }
        v1 = sub_14159f840(v3->f0xd0_32);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v2 = 3;
    }
    *(uint32_u *)a2 = v2;
    return 1;
}

int8_t class_1463b57f0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xec8d60b5) | (a2 == 0x133fd588);
}

void *class_1463b57f0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x133fd588;
    return a2;
}

uint64_t class_1463b57f0::vf4()
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v4, v5, v6, v10, v11, v12, v14, v16;
    struct s_142fb8a60_32 *v3;
    void *v7, *v8;
    struct s_142fb8a60_33 *v9;
    uint64_t v13, v15, v17;
    bool v18;
    struct s_14194b300_0 *v19;

    if (__builtin_expect(!!(this->f0x2978_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x2978_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 0x2978);
        }
        this->f0x2978_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = this->f0x2988_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
                    sub_145809ad0(((struct s_14151d2b0_0 *)(v8)));
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
                    v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
                    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
                    v13 = v9->f0x20_64;
                    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                    v15 = v12 & 0x1ffff;
                    v16 = v12 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
                        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
                        v18 = v13 == v17;
                        if (v13 != v17) {
                            v13 = v18 ? v13 : v17;
                        } else {
                            break;
                        }
                    }
                    if (v9->f0x18_64 != 0) {
                        sub_140189080(v9, v8);
                    }
                }
            }
        }
    }
    this->f0x2988_32 = 0x1ffff;
    v19 = (struct s_14194b300_0 *)this->f0x29b8_64;
    if (v19 != NULL) {
        sub_14194b300(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 64);
    }
    this->f0x29b8_64 = 0;
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf4();
}

struct class_1463b5c60 *class_1463b57f0::vf5(uint8_t a2)
{
    struct class_1463b57f0 *self = this;
    struct s_142fb8c30_16 *v1;
    uint64_t v2, v6;
    uint8_t v3;
    int8_t v4;
    uint32_t v5;

    v1 = (struct s_142fb8c30_16 *)((struct class_1463b4f30 *)((struct class_1463b4f30 *)self))->vf5(a2);
    if (v1 == NULL) {
        return v1;
    }
    v2 = VCALL(v1, 6)(v1);
    if ((uint32_t)v2 != 2) {
        return v1;
    }
    if ((self->f0x2949_8 & 4) != 0) {
        ((void (*)(FD_ANYARGS))sub_142fc0e10)(v1,   &v2);
    }
    v3 = self->f0x2940_8;
    if ((v3 & 0x20) == 0) {
        v4 = v3;
    } else {
        v1->f0x2940_8 = v1->f0x2940_8 | 0x20;
        v4 = self->f0x2940_8;
    }
    if ((v4 & 0x10) != 0) {
        v1->f0x2940_8 = v1->f0x2940_8 | 0x10;
        v4 = self->f0x2940_8;
    }
    if ((v4 & 0x40) != 0) {
        v1->f0x2940_8 = v1->f0x2940_8 | 0x40;
        v4 = self->f0x2940_8;
    }
    if (v4 <= -1) {
        v1->f0x2940_8 = v1->f0x2940_8 | 0x80;
    }
    if (self->f0x29c0_64 != 0 && self->f0x29c8_64 != 0) {
        *(uint128_t *)(((char *)((void *)v1)) + 0x29c0) = *(uint128_t *)&self->f0x29c0_64;
    }
    if (self->f0x29d0_64 != 0 && self->f0x29d8_64 != 0) {
        *(uint128_t *)(((char *)((void *)v1)) + 0x29d0) = *(uint128_t *)&self->f0x29d0_64;
    }
    v5 = self->f0x29e0_32;
    if (v5 != 0) {
        v1->f0x29e0_32 = v5;
    }
    v6 = self->f0x29e8_64;
    if (v6 != 0) {
        v1->f0x29e8_64 = v6;
    }
    return v1;
}

int8_t class_1463b57f0::vf8(struct s_1426b1470_0 *a2, uint32_t a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4, v7;
    struct s_142fb8d30_32 *v3;

    if (__builtin_expect(!!(a3 == 1), 1)) {
        return 0;
    }
    if ((this->f0x2940_8 & 0x10) == 0 || a2->f0x10_32 != 258) {
        return 0;
    }
    if (sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0) == 0) {
        return 0;
    }
    v1 = a2->f0xbc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0)));
    if (v4 == v7) {
        return 1;
    }
    return 0;
}

int8_t class_1463b57f0::vf12()
{
    struct s_142fb8e00_32 *v1;
    uint64_t v2;

    v1 = (struct s_142fb8e00_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v1 != NULL && v1->f0xe0_64 != 0) {
        v2 = sub_144f40610(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1463b57f0::vf15()
{
    uint8_t v1;

    if (*(uint32_u *)&g_14abbef44 == this->f0x2964_32) {
        return 0;
    }
    v1 = this->f0x2940_8;
    if ((v1 & 2) == 0) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf15();
    }
    if (this->f0x2928_32 != 4) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf15();
    }
    if ((v1 & 8) != 0 && (this->f0x2949_8 & 0x10) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 1)) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf15();
    }
    if ((this->f0x294b_8 & 1) != 0) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf15();
    }
    return 0;
}

void class_1463b57f0::vf17(uint8_t a2)
{
    struct s_142fb8e90_32 *v1;
    struct s_142fb8e90_33 *v2;
    bool v3;
    uint32_t v4, v5, v8, v10, v12, v14, v19, v22, v23, v24, v27, v79, v81, v82, v85, v86, v87, v90;
    uint64_t v6, v7, v9, v11, v13, v15, v16, v20, v80, v83;
    uint128_t v17, v18, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    struct s_142fb8e90_35 *v21;
    void *v25, *v26, *v28, *v88, *v89, *v91;
    struct s_142fb8e90_34 *v84;
    uint32_t local_158;
    uint8_t local_154[4];
    uint8_t local_150[40];
    uint8_t local_128[64];

    v1 = (struct s_142fb8e90_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x230c_32 == 0) {
        return;
    }
    v2 = (struct s_142fb8e90_33 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (v2->f0x3b4_32 >> 13) & 1;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    if (v3) {
        v4 = 0x3f800001;
        v5 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = ((uint64_t)(sub_144f3f020(v1->f0x9c_32)));
        v7 = v2->f0x350_64;
        if (v7 == 0) {
            v5 = v2->f0x360_32;
        } else {
            v8 = *(uint32_u *)v7;
            if (v8 != 0) {
                v5 = v8;
            } else {
                v5 = v2->f0x360_32;
            }
        }
        if (v6 == 0) {
            v4 = (v7 & 0xffffffffffffff00) | 1;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
            v9 = __clobbered_rcx;
            v4 = (v9 & 0xffffffffffffff00) | 1;
        } else {
            v10 = v5 == 0xc9843c43 ? (uint32_t)0xa49bbd43 : 0xb35aba83;
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_150)), v10);
            if (*(uint8_t *)local_150 == 0) {
                v11 = __clobbered_rcx;
                v4 = (v11 & 0xffffffffffffff00) | 1;
            } else {
                v12 = *(uint32_u *)&local_150[4];
                if (v12 == -1) {
                    v13 = __clobbered_rcx;
                    v4 = (v13 & 0xffffffffffffff00) | 1;
                } else {
                    VCALL(v1, 29)(v1, v12, local_128);
                    v4 = 0;
                }
            }
        }
    }
    v14 = this->f0x230c_32;
    *(uint32_u *)local_154 = v4;
    local_158 = v5;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v15 = __clobbered_r9;
    } else if (a2 == 0) {
        v16 = 0;
        v17 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v15 = __clobbered_r9;
        do {
            v19 = *(uint32_u *)(((char *)((void *)this)) + (v16 << 2) + 8976);
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 == 0x1ffff) goto continue_b50;
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
            if (v21 == NULL) goto continue_b50;
            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            v23 = (v22 >> 17) & 0x3ff;
            if (__builtin_expect(!!(v23 != v19 >> 22), 0)) {
                v15 = v23;
                goto continue_b50;
            }
            v24 = v21->f0x30_32;
            if (__builtin_expect(!!((v22 & v24) != v24), 0)) {
                v15 = v23;
                goto continue_b50;
            }
            v25 = (void *)v21->f0x0_64;
            if (__builtin_expect(!!(v25 == NULL), 0)) {
                v15 = v23;
                goto continue_b50;
            }
            v26 = (void *)this->f0x2410_64;
            v27 = this->f0x2418_32;
            v28 = ((char *)(v25)) + (uint32_t)v20 * v21->f0x8_32;
            if (__builtin_expect(!!((uint8_t)sub_142f88940(v26, v27, ((struct s_1400016d0_33 *)(v28))) != 0), 0)) {
                v15 = __clobbered_r9;
                goto continue_b50;
            }
            if ((uint8_t)sub_142f91d80(v26, v27, ((struct s_1400016d0_33 *)(v28)), __noarg) != 0) {
                v15 = __clobbered_r9;
                goto continue_b50;
            }
            if ((int8_t)this->f0x2948_8 < 0) {
                sub_142fc09f0(this, ((struct s_1400016d0_33 *)(v28)), __noarg, __noarg);
                v15 = __clobbered_r9;
            } else {
                if ((this->f0x19_8 & 0x20) == 0) {
                    if (*(uint8_t *)local_154 != 0) {
                        v15 = __clobbered_r9;
                        goto continue_b50;
                    }
                    v29 = *(uint128_t *)&local_128[48];
                    v30 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v31 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                    v32 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v33 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                    *(uint128_t *)&local_150[8] = v17;
                    *(uint128_t *)&local_150[24] = v18;
                    v34 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
                    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v36 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v30);
                    v37 = v_shuffle32x4(v31, v33, 0, 4, 1, 5);
                    v38 = v_shuffle32x4(v37, v34, 0, 4, 1, 5);
                    v39 = v_shuffle32x4(v_shuffle32x4(v31, v33, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v40 = v_shuffle32x4(v37, v34, 2, 6, 3, 7);
                    v41 = v_fsub32x4(v29, v36);
                    v42 = (uint32_t)v41;
                    v43 = v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v38)));
                    v44 = *(uint128_t *)(((char *)(v28)) + 112);
                    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v46 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v45, v45, 1, 3), v44), v36);
                    v47 = (uint32_t)v46;
                    v48 = v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v38)));
                    v49 = (uint64_t)v43;
                    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_fmul32x4(v18, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                    v17 = *(uint128_t *)&local_150[8];
                    v53 = rsqrtps(v52);
                    v54 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v49), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v57 = v17 & v56;
                    v58 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
                    v59 = v_fmul32x4(v56, v56);
                    v60 = v_fmuladd32x4(v_fmul32x4(v59, v59), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v61 = rsqrtps(v58);
                    v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v58);
                    v63 = v_select32x4(v56, v_fmuladd32x4(v_fneg32x4(v60), v62, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v60, v62));
                    if (0.0f > as_f32((uint32_t)v43)) {
                        v63 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v64 = (uint64_t)v48;
                    v18 = *(uint128_t *)&local_150[24];
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v66 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v64), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v69 = v_fmul32x4(v18, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                    v70 = rsqrtps(v69);
                    v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v72 = v17 & v71;
                    v73 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72);
                    v74 = v_fmul32x4(v71, v71);
                    v75 = v_fmuladd32x4(v_fmul32x4(v74, v74), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v76 = rsqrtps(v73);
                    v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v73);
                    v78 = v_select32x4(v71, v_fmuladd32x4(v_fneg32x4(v75), v77, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v75, v77));
                    if (0.0f > as_f32((uint32_t)v48)) {
                        v78 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v79 = local_158;
                    if (v79 != 0xe4b1cf68) {
                        if (v79 != 0xc9843c43) {
                            v15 = __clobbered_r9;
                            goto continue_b50;
                        }
                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v78, v63)) != 0) {
                            v15 = __clobbered_r9;
                            goto continue_b50;
                        }
                    } else if ((v_fcmp_uge32x4(v63, v78) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v15 = __clobbered_r9;
                        goto continue_b50;
                    }
                }
                sub_142fc0a50(this, ((struct s_1400016d0_33 *)(v28)), __noarg, __noarg);
                v15 = __clobbered_r9;
            }
        continue_b50:
            v16 = v16 + 1;
        } while (v16 < this->f0x230c_32);
    } else {
        v80 = 0;
        v81 = v14;
        v15 = __clobbered_r9;
        do {
            v82 = *(uint32_u *)(((char *)((void *)this)) + (v80 << 2) + 8976);
            v83 = (uint64_t)v82 & 0x1ffff;
            if (v83 == 0x1ffff) goto continue_b26;
            v84 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v82 >> 17) & 0x1f) << 3))));
            if (v84 == NULL) goto continue_b26;
            v85 = *(uint32_u *)(v84->f0x28_64 + (v83 << 2));
            v86 = (v85 >> 17) & 0x3ff;
            if (v86 != v82 >> 22) {
                v15 = v86;
                goto continue_b26;
            }
            v87 = v84->f0x30_32;
            if ((v85 & v87) != v87) {
                v15 = v86;
                goto continue_b26;
            }
            v88 = (void *)v84->f0x0_64;
            if (v88 == NULL) {
                v15 = v86;
                goto continue_b26;
            }
            v89 = (void *)this->f0x2410_64;
            v90 = this->f0x2418_32;
            v91 = ((char *)(v88)) + (uint32_t)v83 * v84->f0x8_32;
            if (__builtin_expect(!!((uint8_t)sub_142f88940(v89, v90, ((struct s_1400016d0_33 *)(v91))) == 0), 1)) {
                if ((uint8_t)sub_142f91d80(v89, v90, ((struct s_1400016d0_33 *)(v91)), __noarg) != 0) {
                    v15 = __clobbered_r9;
                } else {
                    sub_142fc09f0(this, ((struct s_1400016d0_33 *)(v91)), __noarg, __noarg);
                    v81 = this->f0x230c_32;
                    v15 = __clobbered_r9;
                }
            } else {
                v15 = __clobbered_r9;
            }
        continue_b26:
            v80 = v80 + 1;
        } while (v80 < v81);
    }
    if ((uint8_t)sub_142f91c90(((struct class_1463b5c60 *)(this)), __noarg, __noarg, v15) != 0) {
        sub_14159f760(((struct class_1463b5c60 *)(this)), 1);
    }
    return;
}

int8_t class_1463b57f0::vf19()
{
    return (int8_t)this->f0x2948_8 > -1;
}

void class_1463b57f0::vf21(struct s_142fb96b0_1 *a2, uint8_t a3, uint64_t a4)
{
    struct s_142fb96b0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_38;
    uint8_t local_30[32];

    if (a3 == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if ((this->f0x10_32 & 1) == 0) {
        return;
    }
    v1 = (struct s_142fb96b0_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x138_8 & 0x40) == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_142fbdb50(((struct class_1463b5c60 *)(this)), a2, __noarg, a4) != 0), 0)) {
        return;
    }
    v2 = a2->f0x0_64;
    if (v2 == 0) {
        return;
    }
    if ((this->f0x10_8 & 1) != 0) {
        v3 = this->f0x28_64;
    } else {
        v3 = sub_14134d000(this);
    }
    if (v3 != 0) {
        *(ptr_u *)&local_30[8] = (void *)sub_142f88160;
        *(ptr_u *)local_30 = &local_38;
        local_38 = v2;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void class_1463b57f0::vf28(uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142fb9760_32 *v2;
    void *v6;

    if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf28(a2, a3); return;
    }
    v1 = this->f0x2988_32;
    if (v1 == 0x1ffff) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf28(a2, a3); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            sub_1458d0870(((struct s_14151d2b0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)));
            a2 = (uint32_t)a2;
        }
    }
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf28(a2, a3); return;
}

void class_1463b57f0::vf41()
{
    struct s_142fb97e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v8, v9, v12, v13, v14;
    struct s_142fb97e0_33 *v4;
    struct s_142fb97e0_34 *v5;
    struct s_142fb97e0_35 *v6;
    struct s_142fb97e0_37 *v10;
    struct s_142fb97e0_38 *v11;
    struct s_142fb97e0_36 *v15;
    struct s_1440c7d30_0 *v16;
    uint8_t local_40[8];
    uint8_t local_38[32];

    if ((uint8_t)sub_1412ea4e0(this->f0x10_32, this->f0x2940_8) != 0) {
        if ((int8_t)this->f0x294a_8 >= 0) {
            v1 = (struct s_142fb97e0_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
            if (v1 != NULL) {
                v2 = v1->f0x30_8;
                if (v2 == 3) {
                    v3 = v1->f0x9c_32;
                    if ((uint8_t)sub_144e23920(v3) == 0) {
                        if ((uint8_t)sub_144db7b40(v3) == 0) goto L_b20;
                    }
                    v4 = (struct s_142fb97e0_33 *)sub_1450da490(v3);
                    if (v4 == NULL || (v4->f0x12_8 & 0x20) == 0) {
                        this->f0x294a_16 = this->f0x294a_16 | 0x8080;
                        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
                        v7 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                        v8 = (uint32_t)(((uint64_t)this - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                        v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000;
                        *(uint32_u *)local_40 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                        *(ptr_u *)local_38 = local_40;
                        *(uint32_u *)&local_40[4] = v9 | v8;
                        *(ptr_u *)&local_38[8] = (void *)sub_142fc08c0;
                        *(ptr_u *)&local_38[16] = (void *)sub_14236c450;
                        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
                    }
                } else if (v2 == 4) {
                    if (sub_140b07760(v1) == 0) {
                        if (sub_141314150(((struct s_1400016d0_33 *)(v1))) != 0) {
                            if ((uint8_t)sub_14595ee00(this) == 0) {
                                this->f0x294a_16 = this->f0x294a_16 | 0x8080;
                                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
                                v12 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                                v13 = (uint32_t)(((uint64_t)this - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                                v14 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
                                *(uint32_u *)local_40 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                                *(ptr_u *)local_38 = local_40;
                                *(uint32_u *)&local_40[4] = v14 | v13;
                                *(ptr_u *)&local_38[8] = (void *)sub_142fc0740;
                                *(ptr_u *)&local_38[16] = (void *)sub_14236c450;
                                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
                            }
                        }
                    } else {
                        this->f0x294c_8 = this->f0x294c_8 | 0x20;
                    }
                    if ((this->f0x10_8 & 1) != 0) {
                        v15 = (struct s_142fb97e0_36 *)this->f0x28_64;
                    } else {
                        v15 = (struct s_142fb97e0_36 *)sub_14134d000(this);
                    }
                    v16 = (struct s_1440c7d30_0 *)sub_1450da490(v1->f0x9c_32);
                    if (v15 != NULL && v16 != NULL && v15->f0x30_8 == 3) {
                        sub_1440c7d30(v16, v15);
                    }
                }
            }
        }
    }
L_b20:
    this->f0x294b_8 = this->f0x294b_8 | 0x40;
    if ((uint8_t)sub_14184df20(this) != 0) {
        this->f0x294c_8 = this->f0x294c_8 | 8;
    }
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf41();
    return;
}

uint64_t class_1463b57f0::vf45()
{
    this->f0x2948_32 = this->f0x2948_32 & 0xdeff6fff;
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf45();
}

uint64_t class_1463b57f0::vf46(uint64_t a2)
{
    struct s_142fb9a60_32 *v1;
    struct s_142fb9a60_33 *v2;
    struct s_142fb9a60_34 *v3;
    struct s_142fb9a60_37 *v4;
    struct s_142fb9a60_35 *v5;
    struct s_142fb9a60_36 *v6;
    uint32_t v7, v8, v10, v12, v13, v14, v18, v19;
    uint64_t v9, v11;
    void *v15;
    struct s_142fb9a60_38 *v16;
    struct s_142fb9a60_39 *v17;
    struct s_142fb9a60_40 *v20;
    struct s_142fb9a60_41 *v21;
    uint8_t local_71;
    uint8_t local_70[32];
    uint8_t local_50[16];

    if ((this->f0x2948_8 & 0x20) != 0) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf46(a2);
    }
    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_142fb9a60_32 *)this->f0x28_64;
        local_71 = a2;
        v2 = (struct s_142fb9a60_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
        v3 = (struct s_142fb9a60_34 *)sub_14134d010(((void *)(this->f0x2298_64)));
        if (v3 == NULL || (v3->f0x3b4_8 & 0x20) == 0) {
            v4 = (struct s_142fb9a60_37 *)__clobbered_rdx;
        } else {
            if (v2 != NULL && v2->f0x30_8 == 4) {
                if ((uint8_t)sub_141290530(v2) == 0) {
                    if ((uint8_t)sub_14134d040(((struct s_14006a130_0 *)(this->f0x80_64))) == 0) {
                        if ((uint8_t)sub_144f40610(v2->f0x9c_32) == 0) {
                            v5 = (struct s_142fb9a60_35 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
                            if (__builtin_expect(!!(v5 != NULL && v5->f0x128_32 != 0), 0)) {
                                v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
                                *(ptr_u *)local_70 = local_50;
                                *(uint32_u *)local_50 = v8 | v7;
                                *(ptr_u *)&local_50[8] = v5;
                                *(ptr_u *)&local_70[8] = (void *)sub_142fc0660;
                                *(ptr_u *)&local_70[16] = (void *)sub_142254ff0;
                                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
                            }
                        }
                    }
                }
            }
            if (this->f0x230c_32 == 0) {
                v4 = (struct s_142fb9a60_37 *)__clobbered_rdx;
            } else {
                v9 = 0;
                v4 = (struct s_142fb9a60_37 *)__clobbered_rdx;
                do {
                    v10 = *(uint32_u *)(((char *)((void *)this)) + (v9 << 2) + 8976);
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 == 0x1ffff) goto continue_b23;
                    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                    if (v4 == NULL) goto continue_b23;
                    v12 = v4->f0x30_32;
                    v13 = *(uint32_u *)(v4->f0x28_64 + (v11 << 2));
                    v14 = v13 >> 17;
                    v15 = (void *)((((v10 >> 22) ^ (v14 & 0x3ff)) | ((v13 & v12) ^ v12)) != 0 ? 0 : v4->f0x8_32 * (uint32_t)v11 + v4->f0x0_64);
                    if (((v15 == NULL) | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_142f88940)(this->f0x2410_64, this->f0x2418_32, v15, (uint8_t)v14)) != 0 || *(uint8_t *)(((char *)(v15)) + 48) != 4) {
                        v4 = (struct s_142fb9a60_37 *)__clobbered_rdx;
                        goto continue_b23;
                    }
                    if ((uint8_t)sub_141290530(((struct s_1400016d0_33 *)(v15))) != 0) {
                        v4 = (struct s_142fb9a60_37 *)__clobbered_rdx;
                        goto continue_b23;
                    }
                    if ((uint8_t)sub_144f40610(*(uint32_u *)(((char *)(v15)) + 156)) != 0) {
                        v4 = (struct s_142fb9a60_37 *)__clobbered_rdx;
                        goto continue_b23;
                    }
                    v16 = (struct s_142fb9a60_38 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v15)), 0);
                    if (__builtin_expect(!!(v16 == NULL || v16->f0x128_32 == 0), 0)) {
                        v4 = (struct s_142fb9a60_37 *)__clobbered_rdx;
                    } else {
                        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v18 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                        v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                        *(ptr_u *)local_70 = local_50;
                        *(uint32_u *)local_50 = v19;
                        *(ptr_u *)&local_50[8] = v16;
                        *(ptr_u *)&local_70[8] = (void *)sub_142fc0660;
                        *(ptr_u *)&local_70[16] = (void *)sub_142254ff0;
                        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
                        v4 = (struct s_142fb9a60_37 *)__clobbered_rdx;
                    }
                continue_b23:
                    v9 = v9 + 1;
                } while (v9 < this->f0x230c_32);
            }
        }
        a2 = ((uint64_t)v4 & 0xffffffffffffff00) | local_71;
        if (v1 != NULL && ((v2 == NULL) | (v1->f0x30_8 != 3)) == 0) {
            v20 = (struct s_142fb9a60_40 *)sub_144eda820(v1->f0x9c_32);
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                if (((uint64_t)(sub_145ebef30(v20->f0x18_32))) != (uint64_t)v2) {
                    a2 = __clobbered_rdx;
                } else {
                    this->f0x2948_8 = this->f0x2948_8 | 0x10;
                    a2 = __clobbered_rdx;
                }
            }
            v21 = (struct s_142fb9a60_41 *)sub_140adfb80(v2->f0x9c_32);
            if (v21 == NULL) {
                a2 = (a2 & 0xffffffffffffff00) | local_71;
            } else {
                *(uint8_t *)local_70 = 0;
                if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v21->f0x18_64))) != 0) {
                    if ((uint8_t)sub_1411ffab0(v21, v1, local_70) == 0 && *(uint8_t *)local_70 == 1) {
                        sub_141b6fbe0(v21, 59, 1);
                    }
                }
                a2 = (__clobbered_rdx & 0xffffffffffffff00) | local_71;
            }
        }
    }
    if ((this->f0x2940_8 & 8) != 0) {
        sub_142fbc420(this);
        a2 = (uint32_t)a2;
    }
    this->f0x2948_8 = this->f0x2948_8 | 0x20;
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf46(a2);
}

uint64_t class_1463b57f0::vf51()
{
    struct s_142fb9df0_32 *v1;
    struct s_142fb9df0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_142fb9df0_32 *)sub_1412ea4e0(this->f0x10_32, this->f0x2940_8);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142fb9df0_32 *)sub_14177cea0(this);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142fb9df0_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x9c_32;
    v4 = (void *)sub_144de6230(v3);
    if (v4 != v1) {
        return (uint64_t)v4;
    }
    if (v1->f0x30_8 == 3) {
        if (v2->f0x30_8 == 3) {
            if (__builtin_expect(!!((uint8_t)sub_144e72530(v3) != 0), 0)) {
                sub_1459365c0(((struct s_1400016d0_33 *)(v1)), v2);
            }
        }
        v5 = this->f0x2948_64;
        if (((uint8_t)v5 & 0x10) != 0) {
            this->f0x2948_64 = v5 & 0xffffffffffffffef;
        }
    }
    if (v2->f0x30_8 == 4) {
        sub_141b999e0(v2);
    }
    v1 = (struct s_142fb9df0_32 *)sub_141564050(v2);
    if (v1 != NULL) {
        *(uint8_t *)(((char *)((void *)v1)) + 1289) = 0;
    }
    return (uint64_t)v1;
}

void class_1463b57f0::vf52(uint64_t a2)
{
    struct s_14182f020_0 *v1;
    struct s_142fb9eb0_33 *v2;
    struct s_142fb9eb0_34 *v3;
    struct s_142fb9eb0_35 *v4;
    uint32_t v5, v9, v10, v20, v22, v24, v27, v29, v34, v35, v38, v40, v43, v46, v47, v51, v52, v53, v56,
        v61, v66, v71, v76, v78, v80, v85, v90, v92, v95, v96, v97;
    uint64_t v6, v13, v15, v17, v18, v21, v31, v32, v39, v41, v57, v58, v59, v60, v62, v63, v64, v68,
        v69;
    struct s_142fb9eb0_37 *v7;
    struct s_142fb9eb0_36 *v8;
    struct s_141b6fbe0_0 *v11;
    struct s_142fb9eb0_38 *v12;
    bool v14, v19;
    struct s_142fb9eb0_46 *v16;
    uint8_t v23, v26, v30, v36, v49, v54, v67, v72, v73, v86, v87, v89, v93;
    struct s_142fb9eb0_64 *v25;
    struct s_142fb9eb0_66 *v28;
    struct s_142fb9eb0_52 *v33;
    struct s_142fb9eb0_56 *v37;
    struct s_142fb9eb0_57 *v42;
    struct s_142fb9eb0_59 *v44, *v48;
    struct s_142fb9eb0_58 *v45;
    struct s_142fb9eb0_60 *v50;
    struct s_142fb9eb0_61 *v55;
    void *v65, *v81;
    struct s_142fb9eb0_47 *v70;
    struct s_142fb9eb0_48 *v74;
    struct s_142fb9eb0_54 *v75;
    struct s_142fb9eb0_55 *v77;
    struct s_142fb9eb0_39 *v79;
    struct s_142fb9eb0_40 *v82;
    struct s_142fb9eb0_41 *v83;
    struct s_142fb9eb0_42 *v84;
    struct s_142fb9eb0_44 *v88;
    struct s_142fb9eb0_43 *v91;
    struct s_142fb9eb0_45 *v94;
    struct s_141621250_0 *v98;
    struct s_1412f1610_0 *v99;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e9[13];
    uint32_t local_dc;
    uint8_t local_d8[44];
    uint8_t local_a8[44];
    uint32_t local_74;
    uint8_t local_70[48];

    v1 = (struct s_14182f020_0 *)(uint64_t)(uint32_t)a2;
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf52(a2);
    if ((this->f0x10_8 & 1) != 0) {
        v2 = (struct s_142fb9eb0_33 *)this->f0x28_64;
    } else {
        v2 = (struct s_142fb9eb0_33 *)sub_14134d000(this);
    }
    v3 = (struct s_142fb9eb0_34 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    v4 = (struct s_142fb9eb0_35 *)sub_14177cea0(this);
    v5 = this->f0x2984_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_142fb9eb0_37 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0 || (this->f0x2949_8 & 4) == 0), 0)) {
        if ((uint8_t)a2 == 0 && (this->f0x19_8 & 0x20) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf106)(this)   == 0) {
                if (v4 != NULL) {
                    sub_145b91d30(v4->f0x9c_32, v3);
                }
                if (v3 == NULL) goto L_b20;
                v11 = (struct s_141b6fbe0_0 *)sub_140adfb80(v3->f0x9c_32);
                if (v11 == NULL) goto L_b20;
                sub_141b6fbe0(v11, 59, 0);
                goto L_b20;
            }
        }
        v12 = ((struct s_14177a480_36 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)((uint8_t)sub_14134cb70(((struct class_1463b5c60 *)(this))) ^ 1) << 3) + 8848)));
        if (__builtin_expect(!!(v12 != NULL), 1)) {
            v13 = VCALL(v12, 2)(v12, 0xbd4e50bc);
            v1 = (struct s_14182f020_0 *)(uint64_t)(uint32_t)v13;
            v14 = (uint8_t)v13 == 0;
            if (v14 || (v12->f0x3b4_8 & 0x20) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf36)(this, 0)   == 0) goto L_b20;
                if ((this->f0x1b_8 & 1) != 0) {
                    v15 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                } else if (this->f0x2928_32 != 4) {
                    v15 = 0;
                } else {
                    v15 = (__clobbered_rdx & 0xffffffffffffff00) | ((this->f0x269a_8 & 8) >> 3);
                }
                v16 = (struct s_142fb9eb0_46 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), v15);
                if (v16 == NULL) goto L_b20;
                if ((this->f0x2940_8 & 2) != 0 && v16->f0x30_8 == 3) goto L_b20;
                local_100 = (uint64_t)v16;
                v17 = sub_14134d000(this);
                v18 = local_100;
                if (v18 == v17) {
                    if ((uint8_t)sub_14134d040(((struct s_14006a130_0 *)(this->f0x80_64))) != 0) goto L_b20;
                    v18 = local_100;
                }
                if (__builtin_expect(!!(!v14), 0)) {
                    v19 = (v12->f0x3b4_32 & 0x38000) == 0;
                    v18 = v19 ? v18 : 0;
                    if (__builtin_expect(!!(v19), 0)) {
                        sub_14177cf30(&local_dc, v12, local_e9, v2, v18);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), v2);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v20 = local_dc;
                        local_74 = 0xfffffffe;
                        sub_1405487b0(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_d8)), v20, &local_74, 0);
                        *(uint64_u *)&local_d8[32] = v18;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                            v21 = *(uint64_u *)&local_d8[16];
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v22 = *(uint32_u *)&local_d8[24];
                            } else {
                                sub_1455db994();
                                v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint32_u *)local_f8 = *(uint32_u *)&local_d8[24];
                                if (v23 == 0) {
                                    sub_1455db994();
                                    v24 = *(uint32_u *)&local_d8[40];
                                    v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    *(uint64_u *)&local_e9[1] = *(uint64_u *)&local_d8[32];
                                    *(uint32_u *)&local_e9[9] = v24;
                                    if (v25->f0x8_8 != 0) {
                                        v22 = *(uint32_u *)local_f8;
                                        *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
                                        *(uint64_u *)&local_a8[16] = v21;
                                        goto L_b122;
                                    }
                                    sub_1455db994();
                                    v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
                                    if (v26 != 0) {
                                        v27 = *(uint32_u *)local_f8;
                                        *(uint64_u *)&local_a8[16] = v21;
                                        *(uint32_u *)&local_a8[24] = v27;
                                        goto L_b123;
                                    }
                                    sub_1455db994();
                                    v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    *(uint64_u *)&local_a8[16] = v21;
                                    if (v28->f0x8_8 != 0) {
                                        v29 = *(uint32_u *)local_f8;
                                        *(uint32_u *)&local_a8[24] = v29;
                                        goto L_b123;
                                    }
                                    sub_1455db994();
                                    v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint32_u *)&local_a8[24] = *(uint32_u *)local_f8;
                                    if (v30 != 0) goto L_b123;
                                    sub_1455db994();
                                    goto L_b123;
                                }
                                v22 = *(uint32_u *)local_f8;
                            }
                        } else {
                            v21 = *(uint64_u *)&local_d8[16];
                            v22 = *(uint32_u *)&local_d8[24];
                        }
                        v31 = *(uint64_u *)&local_d8[32];
                        *(uint32_u *)&local_e9[9] = *(uint32_u *)&local_d8[40];
                        *(uint64_u *)&local_e9[1] = v31;
                        *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
                        *(uint64_u *)&local_a8[16] = v21;
                    L_b122:
                        *(uint32_u *)&local_a8[24] = v22;
                    L_b123:
                        v32 = *(uint64_u *)&local_e9[1];
                        *(uint32_u *)&local_a8[28] = 32;
                        *(uint64_u *)&local_a8[32] = v32;
                        *(uint32_u *)&local_a8[40] = *(uint32_u *)&local_e9[9];
                        if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_a8))) != 0) goto L_b20;
                        v18 = local_100;
                    } else if (v18 == 0) goto L_b20;
                }
                local_100 = v18;
                *(uint64_u *)local_f8 = sub_14177cea0(this);
                v33 = (struct s_142fb9eb0_52 *)sub_14134d000(this);
                if (__builtin_expect(!!(!v14), 0)) {
                    v1 = ((struct s_1403c84d0_34 *)(((char *)((void *)v12)) + 864));
                    if ((uint8_t)sub_14182f020(v1) != 0 && (v12->f0x3a5_8 & 8) == 0) {
                        v34 = this->f0x2948_64;
                        v35 = (v34 >> 17) & 1;
                        if (v33 == NULL) {
                            v36 = v35;
                            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f8));
                        } else {
                            v38 = v12->f0x3b4_32;
                            if (__builtin_expect(!!(((uint8_t)v38 & 1) != 0), 0)) {
                                local_f0 = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
                                if (!((v34 >> 17) & 1)) {
                                    v39 = sub_142fbd6d0(((struct class_1463b5c60 *)(this)), local_100, v12);
                                    local_f0 = (v39 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v33 == local_100);
                                }
                            } else {
                                local_f0 = v35;
                                if (__builtin_expect(!!(local_100 != (uint64_t)v33 && (v38 & 0x100) == 0), 0)) {
                                    v40 = v33->f0x9c_32;
                                    if ((uint8_t)sub_144dd11b0(v40) != 0) {
                                        v41 = ((uint64_t)(sub_144de6230(v40)));
                                        if (v41 == *(uint64_u *)local_f8) {
                                            *(ptr_u *)local_a8 = local_d8;
                                            *(ptr_u *)&local_a8[8] = (void *)sub_142f88160;
                                            *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                                            *(ptr_u *)local_d8 = v33;
                                            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                                            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_a8)));
                                        }
                                    }
                                }
                            }
                            v42 = (struct s_142fb9eb0_57 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
                            if (v42 == NULL) {
                                v36 = local_f0;
                                v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f8));
                            } else {
                                v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f8));
                                if ((((uint8_t)local_f0 | v42->f0x154_8) & 1) != 0) goto L_b20;
                                v36 = 0;
                            }
                        }
                        if (v36 != 0) goto L_b20;
                        if ((uint8_t)sub_142fb0350(v37, ((struct class_1462e6510 *)(local_100)), v1) != 0) goto L_b20;
                        sub_14595edb0(this, 1);
                        v43 = this->f0x2980_32;
                        if (v43 == 0x1ffff) {
                            v44 = NULL;
                        } else {
                            v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v46 = v43 & 0x1ffff;
                            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                            if ((~v47 & v45->f0x30_32) != 0) {
                                v44 = NULL;
                            } else if ((v47 & 0x7fe0000) != (v43 & 0xfffe0000)) {
                                v44 = NULL;
                            } else {
                                v44 = (struct s_142fb9eb0_59 *)(v46 * v45->f0x8_32 + v45->f0x0_64);
                            }
                        }
                        v48 = (struct s_142fb9eb0_59 *)(v44 != NULL ? (uint64_t)v44 : local_100);
                        v49 = v48->f0x30_8;
                        v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v49 << 3))));
                        v51 = (uint32_t)(((uint64_t)v48 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                        v52 = (((uint32_t)v49 & 0x1f) << 17) | v51 | ((*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) << 5) & 0xffc00000);
                        if (v37 == NULL) {
                            v53 = 0x1ffff;
                        } else {
                            v54 = v37->f0x30_8;
                            v55 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v54 << 3))));
                            v56 = (uint32_t)(((uint64_t)v37 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
                            v53 = (((uint32_t)v54 & 0x1f) << 17) | v56 | ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) << 5) & 0xffc00000);
                        }
                        *(uint32_u *)local_d8 = v53;
                        *(uint32_u *)&local_d8[4] = v52;
                        *(ptr_u *)local_a8 = local_d8;
                        *(ptr_u *)&local_d8[8] = v1;
                        v57 = (uint64_t)sub_142fbf7b0;
                        v58 = (uint64_t)local_a8;
                        v59 = (uint64_t)sub_1408d04c0;
                        v60 = (uint64_t)sub_140004380;
                        goto L_b152;
                    }
                }
                v61 = *(uint32_u *)(local_100 + 156);
                v62 = sub_144dd11b0(v61);
                v63 = *(uint64_u *)local_f8;
                if ((uint8_t)v62 != 0) {
                    if (((uint64_t)(sub_144de6230(v61))) == v63) {
                        v64 = local_100;
                        *(ptr_u *)local_a8 = local_d8;
                        *(ptr_u *)&local_a8[8] = (void *)sub_142f88160;
                        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                        *(uint64_u *)local_d8 = v64;
                        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_a8)));
                    }
                }
                v65 = (void *)local_100;
                if (v33 == NULL || v65 == v33) {
                    v1 = (struct s_14182f020_0 *)(uint64_t)v61;
                    goto L_b20;
                }
                v66 = v33->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v66) == 0) {
                    v1 = (struct s_14182f020_0 *)(uint64_t)v66;
                    goto L_b20;
                }
                if (((uint64_t)(sub_144de6230(v66))) != v63) {
                    v1 = (struct s_14182f020_0 *)(uint64_t)v66;
                    goto L_b20;
                }
                *(ptr_u *)local_a8 = local_d8;
                *(ptr_u *)local_d8 = v33;
                *(ptr_u *)&local_a8[8] = (void *)sub_142f88160;
                *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                v60 = (uint64_t)sub_140004380;
                v58 = (uint64_t)local_a8;
                v1 = (struct s_14182f020_0 *)(uint64_t)v66;
                goto L_b153;
            }
            v67 = this->f0x2940_8;
            v68 = (__clobbered_rdx & 0xffffffffffffff00) | v67;
            if ((uint8_t)sub_1412ea4e0(this->f0x10_32, v67) != 0) {
                if ((uint8_t)sub_14177d110(((struct class_1463b5c60 *)(this)), 0) != 0 || ((v4 == NULL) | (v3 == NULL)) != 0) {
                    v68 = __clobbered_rdx;
                } else if (((uint64_t)(sub_144de6230(v3->f0x9c_32))) != (uint64_t)v4) {
                    v68 = __clobbered_rdx;
                } else {
                    *(ptr_u *)local_a8 = local_d8;
                    *(ptr_u *)&local_a8[8] = (void *)sub_142f88160;
                    *(ptr_u *)local_d8 = v3;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_a8)));
                    v68 = __clobbered_rdx;
                }
            }
            if (__builtin_expect(!!((this->f0x1b_8 & 1) != 0), 0)) {
                v69 = (v68 & 0xffffffffffffff00) | 1;
            } else if (this->f0x2928_32 != 4) {
                v69 = 0;
            } else {
                v69 = (v68 & 0xffffffffffffff00) | ((this->f0x269a_8 & 8) >> 3);
            }
            v70 = (struct s_142fb9eb0_47 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), v69);
            if (v70 == NULL) goto L_b20;
            if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v12)) + 864))) != 0 && (v12->f0x3a5_8 & 8) == 0) goto L_b20;
            v71 = v70->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v71) != 0) {
                if (((uint64_t)(sub_144de6230(v71))) == (uint64_t)v4 && ((void *)v70 != v7 || (this->f0x294c_8 & 1) == 0)) {
                    v72 = v70->f0x30_8;
                    if (v72 != 4) {
                        v73 = 0;
                    } else {
                        if (sub_144eaa5a0(v71) != 0) goto L_b145;
                        v74 = (struct s_142fb9eb0_48 *)sub_144fa4a90(v71);
                        if (v74 == NULL) {
                            v73 = 0;
                        } else {
                            v73 = v74->f0x80_8;
                        }
                    }
                    v75 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v72 << 3))));
                    v76 = (uint32_t)(((uint64_t)v70 - v75->f0x0_64) / v75->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_d8 = (((uint32_t)v72 & 0x1f) << 17) | v76 | ((*(uint32_u *)(v75->f0x28_64 + ((uint64_t)v76 << 2)) << 5) & 0xffc00000);
                    *(uint8_t *)&local_d8[4] = v73;
                    *(ptr_u *)local_a8 = local_d8;
                    *(ptr_u *)&local_a8[8] = (void *)sub_142fbf6f0;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_a8)));
                }
            }
        L_b145:
            v77 = (struct s_142fb9eb0_55 *)sub_14134d000(this);
            if (v77 == NULL) {
                v1 = (struct s_14182f020_0 *)(uint64_t)v71;
                goto L_b20;
            }
            if ((void *)v70 == v77) {
                v1 = (struct s_14182f020_0 *)(uint64_t)v71;
                goto L_b20;
            }
            v78 = v77->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v78) == 0) {
                v1 = (struct s_14182f020_0 *)(uint64_t)v78;
                goto L_b20;
            }
            if (((uint64_t)(sub_144de6230(v78))) != (uint64_t)v4 || ((void *)v77 == v7 && (this->f0x294c_8 & 1) != 0)) {
                v1 = (struct s_14182f020_0 *)(uint64_t)v78;
                goto L_b20;
            }
            *(ptr_u *)local_a8 = local_d8;
            *(ptr_u *)local_d8 = v77;
            v57 = (uint64_t)sub_142f88160;
            v58 = (uint64_t)local_a8;
            v59 = (uint64_t)sub_1401167b0;
            v60 = (uint64_t)sub_140004380;
            v1 = (struct s_14182f020_0 *)(uint64_t)v78;
        L_b152:
            *(uint64_u *)(v58 + 8) = v57;
            *(uint64_u *)(v58 + 16) = v59;
        L_b153:
            *(uint64_u *)(v58 + 24) = v60;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(v58)));
        }
    } else {
        sub_142fbf4c0(this, 0);
    }
L_b20:
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf36)(this, 0)   != 0) {
        sub_141fed7f0(this, v3, v4);
    }
    if ((this->f0x10_8 & 1) != 0 || (this->f0x2940_8 & 2) != 0) {
        if ((uint8_t)sub_141290530(v3) != 0) {
            v79 = (struct s_142fb9eb0_39 *)sub_141564050(v3);
            if (v79 != NULL && v79->f0x318_64 == (uint64_t)v2) {
                sub_141a8c4b0(v79, 0);
            }
        }
        if ((~this->f0x2940_8 & 0xa) == 0) {
            v80 = v2->f0x9c_32;
            v81 = (void *)sub_1450da490(v80);
            if (v81 == NULL) {
                v1 = (struct s_14182f020_0 *)(uint64_t)v80;
            } else {
                sub_140f98130(v81);
                v1 = (struct s_14182f020_0 *)(uint64_t)v2->f0x9c_32;
            }
            sub_141430060((uint32_t)(uint64_t)v1, 2);
            if ((this->f0x19_8 & 0x20) != 0) {
                sub_142fbcff0(((struct class_1463b5c60 *)(this)), v2);
                if ((this->f0x294b_8 & 1) == 0) {
                    v82 = (struct s_142fb9eb0_40 *)this->vt->vf10(this);
                    if (v82 != NULL) {
                        if (((uint64_t)(sub_144de6230(v82->f0x9c_32))) == (uint64_t)v2) {
                            sub_142f87020(v82, 0);
                        }
                    }
                }
            }
            v83 = (struct s_142fb9eb0_41 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 1);
            if (v83 != NULL) {
                v84 = (struct s_142fb9eb0_42 *)sub_1450da490(v83->f0x9c_32);
                if (v84 != NULL) {
                    v85 = v84->f0x10_32;
                    if ((v85 >> 10) & 1) {
                        v84->f0x10_32 = v85 & 0xfffffbff;
                        if ((v84->f0x28_64 | v84->f0x18_64) != 0) {
                            ((fn_t)v84->f0x30_64)(((char *)((void *)v84)) + 24, 10);
                        }
                    }
                }
            }
        }
        if (v7 != NULL && (this->f0x294c_8 & 1) == 0) {
            v86 = 1;
            if ((this->f0x19_8 & 0x20) != 0) {
                sub_141aea370(((struct class_1463b5c60 *)(this)), 0, v86);
            } else if (v7->f0x30_8 != 4) {
                v87 = 0;
                sub_141aea370(((struct class_1463b5c60 *)(this)), 0, v87);
            } else {
                v88 = (struct s_142fb9eb0_44 *)sub_144fa4a90(v7->f0x9c_32);
                if (v88 == NULL) {
                    sub_141aea370(((struct class_1463b5c60 *)(this)), 0, v86);
                } else if ((v88->f0x2b_8 & 2) != 0) {
                    sub_141aea370(((struct class_1463b5c60 *)(this)), 0, v86);
                } else {
                    v89 = 0;
                    sub_141aea370(((struct class_1463b5c60 *)(this)), 0, v89);
                }
            }
        }
        v90 = this->f0x2980_32;
        if (v90 != 0x1ffff) {
            v91 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v92 = *(uint32_u *)(v91->f0x28_64 + ((uint64_t)(v90 & 0x1ffff) << 2));
            if ((~v92 & v91->f0x30_32) == 0) {
                if ((v92 & 0x7fe0000) == (v90 & 0xfffe0000) && v91->f0x0_64 != 0) {
                    if ((this->f0x19_8 & 0x20) == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf106)(this)   == 0) goto L_b56;
                    }
                    *(ptr_u *)local_a8 = local_d8;
                    *(ptr_u *)&local_a8[8] = (void *)sub_142fbf8d0;
                    *(ptr_u *)local_d8 = this;
                    *(ptr_u *)&local_d8[8] = v3;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                }
            }
        }
    L_b56:
        if (v3 != NULL) {
            v93 = v3->f0x30_8;
            if (v93 == 3) {
                if ((int8_t)this->f0x294a_8 <= -1) {
                    if (sub_143042a50(3, v3->f0x9c_32) != 0) {
                        v94 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v95 = (uint32_t)(((uint64_t)v3 - v94->f0x0_64) / v94->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_d8 = (*(uint32_u *)(v94->f0x28_64 + ((uint64_t)v95 << 2)) & 0xfffe0000) | v95;
                        *(ptr_u *)local_a8 = local_d8;
                        *(ptr_u *)&local_a8[8] = (void *)sub_142fbf9c0;
                        *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                    }
                }
            } else if (v93 == 4) {
                v96 = v3->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_144f40610(v96) == 0 || (this->f0x19_8 & 0x20) != 0), 1)) {
                    v97 = v96;
                } else {
                    *(ptr_u *)local_a8 = local_d8;
                    *(ptr_u *)&local_a8[8] = (void *)sub_142fbf940;
                    *(ptr_u *)local_d8 = v3;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_d8[8] = v2;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_a8)));
                    v97 = v3->f0x9c_32;
                }
                v98 = (struct s_141621250_0 *)sub_1450da490(v97);
                if (v98 != NULL) {
                    sub_141621250(v98);
                }
            }
        }
        if (((v2 == NULL) | ((uint8_t)((struct class_1463b4f30 *)(this))->sub_141bffd20() ^ 1)) == 0) {
            sub_141430060(v2->f0x9c_32, 2);
        }
    }
    if ((this->f0x10_8 & 1) == 0) {
        return;
    }
    if ((this->f0x19_8 & 0x20) != 0) {
        sub_142fabfc0(((struct class_1463b5c60 *)(this)), 1);
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf106)(this)   != 0) {
        sub_142fabfc0(((struct class_1463b5c60 *)(this)), 1);
    }
    if (v3 != NULL) {
        if ((this->f0x2948_64 & 0x200000000) != 0) {
            v99 = (struct s_1412f1610_0 *)sub_1450bb780(v3->f0x9c_32);
            if (v99 != NULL) {
                sub_1412f1610(v99, 0xdd2bc8b7);
            }
        }
    }
    return;
}

void class_1463b57f0::vf55()
{
    struct class_1463b57f0 *self = this;
    struct s_14151d180_0 *rbx;
    struct s_142fbad20_32 *v1, *v30, *v57;
    uint32_t v2, v4, v5, v6, v13, v14, v15, v22, v23, v24, v26, v28, v31, v37, v42, v46, v48, v49;
    struct s_142fbad20_33 *v3;
    uint8_t v7, v8, v9, v35, v56;
    struct s_142fbad20_34 *v10;
    struct s_142fbad20_35 *v11;
    uint64_t v12, v16, v18, v27;
    struct s_142fbad20_36 *v17;
    struct s_142fbad20_37 *v19, *v20;
    struct s_142fbad20_38 *v21;
    struct s_142fbad20_39 *v25;
    struct s_142fbad20_40 *v29;
    void *v32, *v50;
    struct s_142fbad20_45 *v33;
    struct s_142fbad20_46 *v34;
    struct s_142fbad20_47 *v36;
    v256_t v38;
    uint128_t v39, v40;
    struct s_142fbad20_48 *v41;
    struct s_142fbad20_41 *v43;
    struct s_142fbad20_42 *v44;
    struct s_142fbad20_44 *v45;
    struct s_142fbad20_43 *v47;
    struct s_142fbad20_49 *v51;
    struct s_142fbad20_50 *v52;
    struct s_142fbad20_51 *v53;
    uint16_t v54;
    struct s_142fbad20_52 *v55;
    uint8_t local_169[1];
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[146];

    if ((self->f0x10_8 & 1) != 0) {
        v1 = (struct s_142fbad20_32 *)self->f0x28_64;
    } else {
        v1 = (struct s_142fbad20_32 *)sub_14134d000(self);
    }
    v2 = self->f0x2988_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_142fbad20_33 *)(*(ptr_u *)&g_147f0aa30));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                rbx = (struct s_14151d180_0 *)v3->f0x0_64;
                if (rbx != NULL) {
                    rbx = ((struct s_14151d180_0 *)(((char *)((void *)rbx)) + v4 * v3->f0x8_32));
                    sub_14151d180(rbx, v1, ((struct class_1463ca1c0 *)(sub_1412eaae0(((struct s_14006a130_0 *)(self->f0x80_64))))));
                }
            }
        }
    }
    v7 = self->f0x2940_8;
    v8 = v7;
    v9 = v1 == NULL;
    if ((v9 | ((v7 & 8) == 0)) == 0) {
        v10 = (struct s_142fbad20_34 *)sub_1419cdf40(((void *)(self->f0x2538_64)), self->f0x2540_32, 0x702277e0);
        if (v10 != NULL) {
            v11 = (struct s_142fbad20_35 *)v10->f0x0_64;
            if (v11 != NULL) {
                v12 = ((uint64_t)(sub_144de6230(v11->f0x9c_32)));
                if (v12 == sub_14134d000(self)) {
                    ((struct class_1463b4f30 *)(self))->sub_142fb7790(v10, 1);
                    v8 = self->f0x2940_8;
                }
            }
        }
    }
    v13 = self->f0x10_32;
    if ((uint8_t)sub_1412ea4e0(v13, v8) == 0) {
        v14 = v13;
    } else {
        v15 = self->f0x29ac_32;
        if (((v15 == 0) | v9) != 0) {
            v14 = v13;
        } else if (v1->f0x30_8 != 3 || (self->f0x2949_8 & 1) != 0) {
            v14 = v13;
        } else {
            v16 = ((uint64_t)(sub_1401a1810(v15)));
            if (v16 == 0) {
                v14 = v13;
            } else {
                v17 = (struct s_142fbad20_36 *)sub_1412eaae0(((struct s_14006a130_0 *)(self->f0x80_64)));
                if (v17 == NULL) {
                    v14 = v13;
                } else if ((uint8_t)sub_141fec1b0(v17->f0xd0_32) != 0) {
                    v14 = v13;
                } else {
                    v18 = sub_144dc06c0(self->f0x29b0_32);
                    if ((uint32_t)v18 <= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_149e43eb8 * 1000.0f)) {
                        v14 = v13;
                    } else {
                        self->f0x29b0_32 = *(uint32_u *)&g_14abbef40;
                        v19 = (struct s_142fbad20_37 *)sub_14134cfa0(((struct class_1463b5c60 *)(self)), 0);
                        if (v19 == NULL) {
                            v20 = NULL;
                        } else if (v19->f0x30_8 != 4) {
                            v20 = NULL;
                        } else {
                            v20 = (uint8_t)sub_1412eb360(v19, v1, 0) != 0 ? v19 : NULL;
                        }
                        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v22 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                        v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                        if (v20 == NULL) {
                            v24 = 0x1ffff;
                        } else {
                            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v20 = ((struct s_1400016d0_33 *)(((char *)((void *)v20)) - v25->f0x0_64));
                            v26 = (uint32_t)((uint64_t)v20 / v25->f0x8_32) & 0x1ffff;
                            v24 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                        }
                        *(uint32_u *)local_168 = v23;
                        *(uint32_u *)&local_168[4] = v24;
                        *(ptr_u *)local_d8 = local_168;
                        *(uint64_u *)&local_168[8] = v16;
                        *(ptr_u *)&local_d8[8] = (void *)sub_142fbf550;
                        *(ptr_u *)&local_d8[16] = (void *)sub_142467190;
                        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
                        v14 = self->f0x10_32;
                        v8 = self->f0x2940_8;
                    }
                }
            }
        }
    }
    v27 = sub_1412ea4e0(v14, v8);
    v28 = self->f0x2948_64;
    if ((uint8_t)v27 == 0) {
        if (!((v28 >> 26) & 1)) {
            return;
        }
    } else if (!((v28 >> 26) & 1)) {
        v29 = (struct s_142fbad20_40 *)sub_14134d010(((void *)(self->f0x2298_64)));
        if (v29 == NULL) {
            return;
        }
        if (((uint32_t)v29->f0x3b5_16 & 0x380) == 0) {
            return;
        }
        if ((self->f0x10_8 & 1) != 0) {
            v30 = (struct s_142fbad20_32 *)self->f0x28_64;
        } else {
            v30 = (struct s_142fbad20_32 *)sub_14134d000(self);
        }
        if (v30 == NULL) {
            return;
        }
        v31 = v30->f0x9c_32;
        v32 = (void *)sub_1450e1520(v31);
        if (v32 == NULL) {
            return;
        }
        if (self->f0x28c8_64 == 0 || self->f0x28d0_64 == 0) {
            return;
        }
        if ((int8_t)self->f0x2940_8 <= -1) {
            if (v30->f0x30_8 == 3) {
                v33 = (struct s_142fbad20_45 *)sub_1450ab0d0(v31);
                if (v33 != NULL) {
                    v34 = (struct s_142fbad20_46 *)sub_145416470(((struct s_1404dd080_0 *)(v33->f0x10_64)), ((struct s_1401eb240_34 *)(((char *)((void *)self)) + 0x28c8)));
                    if (v34 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 0))(v34, 0x4dd307d3)   != 0) {
                            sub_14068de80(((struct s_14068de80_0 *)(local_d8)), 0x3fffff, 4);
                            v35 = v30->f0x30_8;
                            v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                            v37 = (uint32_t)(((uint64_t)v30 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_d8[88] = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
                            v38 = *(v256_u *)(((char *)((void *)v30)) + 80);
                            *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)v30)) + 64);
                            *(v256_u *)&local_d8[16] = v38;
                            v39 = *(uint128_t *)(((char *)((void *)v30)) + 112);
                            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
                            *(uint8_t *)&local_d8[145] = *(uint8_t *)&local_d8[145] | 1;
                            sub_14120d460(((struct s_1404bef30_1 *)(local_d8)), v34);
                            v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
                            v42 = (uint32_t)(((uint64_t)self - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                            *(uint32_u *)local_168 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
                            self->f0x294b_8 = self->f0x294b_8 | 4;
                            *(ptr_u *)local_f8 = local_169;
                            *(ptr_u *)&local_f8[8] = (void *)sub_140004380;
                            *(v256_u *)local_138 = v256(0, 0, 0, 0);
                            *(v256_u *)local_158 = v256(0, 0, 0, 0);
                            *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
                            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                            *(ptr_u *)&local_118[8] = (void *)sub_142fbf670;
                            *(ptr_u *)local_118 = local_168;
                            *(ptr_u *)&local_118[16] = (void *)sub_1413b41f0;
                            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                            self->f0x29f0_32 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_d8)), local_118, local_f8, local_158, ((uint64_t)(local_138)));
                            return;
                        }
                    }
                }
            }
        }
        self->f0x294b_8 = self->f0x294b_8 | 4;
        *(uint128_t *)local_d8 = *(uint128_u *)&self->f0x28c8_64;
        *(uint32_u *)&local_d8[16] = 0;
        sub_14599fa90(v32, ((struct s_1401eb240_34 *)(local_d8)));
        return;
    }
    if (__builtin_expect(!!(((uint8_t)((v28 >> 27) & 1) | v9) != 0), 0)) {
        return;
    }
    if (self->vt->vf10(self, 283)   != 0) {
        return;
    }
    if (__builtin_expect(!!(self->f0x28c8_64 == 0 || self->f0x28d0_64 == 0), 0)) {
        return;
    }
    v43 = (struct s_142fbad20_41 *)sub_1450e1520(v1->f0x9c_32);
    if (v43 == NULL) {
        return;
    }
    v44 = (struct s_142fbad20_42 *)sub_140533e30(v43->f0x17c_32, ((void *)(v43->f0x180_64)), ((char *)((void *)self)) + 0x28c8);
    if (v44 == NULL) {
        return;
    }
    if ((int8_t)self->f0x2940_8 < 0) {
        v45 = (struct s_142fbad20_44 *)sub_14134cfa0(((struct class_1463b5c60 *)(self)), 0);
        if (v45 == NULL || v45->f0x30_8 != 4) {
            return;
        }
    } else {
        v46 = v44->f0x18_32;
        if (v46 == 0x1ffff) {
            return;
        }
        v47 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v48 = v46 & 0x1ffff;
        v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
        if ((~v49 & v47->f0x30_32) != 0) {
            return;
        }
        if ((v49 & 0x7fe0000) != (v46 & 0xfffe0000)) {
            return;
        }
        v50 = (void *)v47->f0x0_64;
        if (v50 == NULL) {
            return;
        }
        v45 = ((struct s_1400016d0_33 *)(((char *)(v50)) + v48 * v47->f0x8_32));
        sub_142f79d90(((struct class_1463b5c60 *)(self)), v45);
    }
    self->f0x294b_8 = self->f0x294b_8 | 8;
    if (v1->f0x30_8 != 3) {
        return;
    }
    if (self->f0x2890_64 == 0) {
        return;
    }
    v51 = (struct s_142fbad20_49 *)v44->f0x20_64;
    if (v51 == NULL) {
        return;
    }
    v52 = (struct s_142fbad20_50 *)v51->f0x28_64;
    if (v52 == NULL) {
        return;
    }
    v53 = (struct s_142fbad20_51 *)v52->f0x10_64;
    v54 = v53->f0x348_32;
    if (((uint8_t)v54 & 0x10) != 0) {
        if (!((v54 >> 10) & 1)) {
            return;
        }
    } else {
        if (!((v54 >> 10) & 1)) {
            return;
        }
        if (__builtin_expect(!!((v53->f0x34c_32 & 0x20) == 0), 0)) {
            return;
        }
    }
    v55 = (struct s_142fbad20_52 *)sub_14134d010(((void *)(self->f0x2298_64)));
    if (v55 == NULL || (v55->f0x3b6_8 & 2) == 0) {
        return;
    }
    *(uint32_u *)local_d8 = 0;
    v56 = v1->f0x30_8;
    v57 = v56 != 3 ? NULL : v1;
    *(uint32_u *)local_168 = 0;
    sub_1419667b0(v57, ((uint64_t)(v45)), local_d8, local_168, 1);
    sub_142fb4770(((struct s_141233b40_0 *)(self->f0x2890_64)), v57, *(uint32_u *)local_d8, *(uint32_u *)local_168);
    return;
}

uint64_t class_1463b57f0::vf62()
{
    struct s_142fbb430_32 *v1;
    uint64_t v2;
    struct s_142fbb430_33 *v3;
    uint32_t v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = (struct s_142fbb430_32 *)sub_14134d000(this);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_144eb1320(v1->f0x9c_32);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_142fbb430_32 *)v2;
        } else {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            local_2c = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_142fbed80;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            v1 = (struct s_142fbb430_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return (uint64_t)v1;
}

void class_1463b57f0::vf64(struct s_142fbb4d0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    uint64_t v2, v7, v12;
    struct s_142fbb4d0_32 *v3;
    struct s_142fbb4d0_33 *v8;
    void *v11;

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x133fd588)   == 0) {
        return;
    }
    v1 = this->f0x2984_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v6 = a2->f0x2984_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (uint32_t)v7 * v8->f0x8_32;
            a2->f0x2948_64 = a2->f0x2948_64 | 0x100000000;
            sub_141aea370(((struct class_1463b5c60 *)(this)), ((struct s_1400016d0_33 *)(((char *)(v11)) + v12)), 0); return;
        }
    }
    return;
}

int32_t class_1463b57f0::vf79()
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_142fbb5f0_32 *v5;
    struct s_142fbb5f0_33 *v6;
    struct s_142fbb5f0_34 *v7;
    struct s_142fbb5f0_35 *v8;
    uint8_t local_21[1];

    if ((this->f0x1e_8 & 8) != 0) {
        return 0;
    }
    v1 = this->f0x2940_8;
    v2 = this->f0x10_32;
    v3 = sub_1412ea4e0(v2, v1);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    if (((uint8_t)v2 & 1) != 0) {
        v5 = (struct s_142fbb5f0_32 *)this->f0x28_64;
    } else {
        v5 = (struct s_142fbb5f0_32 *)sub_14134d000(this);
    }
    v6 = (struct s_142fbb5f0_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), (v1 & 2) >> 1);
    if (__builtin_expect(!!(v6 == NULL && (this->f0x2940_8 & 2) != 0), 0)) {
        v7 = (struct s_142fbb5f0_34 *)sub_14134d010(((void *)(this->f0x2298_64)));
        if (v7 != NULL && (v7->f0x364_8 & 0x20) != 0) {
            return 0;
        }
    }
    if (v5 == NULL || v6 == NULL) {
        return v4;
    }
    if (v5->f0x30_8 != 3 || v6->f0x30_8 != 4) {
        return v4;
    }
    v8 = (struct s_142fbb5f0_35 *)sub_144fa4a90(v6->f0x9c_32);
    if (v8 == NULL) {
        return v4;
    }
    if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v8->f0x18_64))) == 0) {
        return v4;
    }
    if ((uint8_t)sub_145d9fe10(((struct s_140073c90_0 *)(v8)), v5, local_21) == 0) {
        return v4;
    }
    return 0;
}

int32_t class_1463b57f0::vf84()
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_142fbb6e0_32 *v2;
    struct s_140d154f0_0 *v3;
    struct s_142fbb6e0_33 *v5;
    uint32_t local_14;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0x10_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_142fbb6e0_32 *)sub_14134d000(this);
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x30_8 != 4) {
        return v1;
    }
    v3 = (struct s_140d154f0_0 *)sub_144fa4a90(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    sub_140d154f0(v3, &local_14);
    v4 = local_14;
    if (v4 != 0) {
        v5 = (struct s_142fbb6e0_33 *)sub_1411ffe60(v4);
        if (v5 != NULL && (*(uint8_t *)(v5->f0x10_64 + 841) & 4) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

int32_t class_1463b57f0::vf87()
{
    struct s_144fc0710_0 *v1;

    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_144fc0710_0 *)this->f0x28_64;
    } else {
        v1 = (struct s_144fc0710_0 *)sub_14134d000(this);
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc0710(v1) == 0), 0)) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf87();
    }
    return 0;
}

int8_t class_1463b57f0::sub_142fbb790()
{
    return (this->f0x2940_8 & 2) >> 1;
}

int32_t class_1463b57f0::vf90()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142fbb7a0_32 *v2;

    if (__builtin_expect(!!((uint8_t)((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf90() == 0), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf98)(this, 1)   == 0) {
        return v1;
    }
    if ((this->f0x10_8 & 1) != 0) {
        v2 = (struct s_142fbb7a0_32 *)this->f0x28_64;
    } else {
        v2 = (struct s_142fbb7a0_32 *)sub_14134d000(this);
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return v1;
    }
    if ((uint8_t)sub_1412ea570(((struct class_1463b5c60 *)(this)), v2) == 0) {
        return v1;
    }
    return 0;
}

int32_t class_1463b57f0::vf93()
{
    uint64_t rsi;
    struct s_1451d0d80_0 *v1;
    uint32_t v2;

    if ((this->f0x19_8 & 0x20) != 0) {
        v1 = (struct s_1451d0d80_0 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (sub_1451d0d80(v1, 1) != 0) {
            return v2;
        }
    }
    return 0;
}

void class_1463b57f0::vf95(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142fbb830_32 *v2;
    void *v6, *v7;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf95(a2, a3);
    v1 = this->f0x2988_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_14151d2b0(((struct s_14151d2b0_0 *)(v7))) != 0) {
                sub_14546b690(v7, a3); return;
            }
        }
    }
    return;
}

int8_t class_1463b57f0::vf100(struct s_140001440_32 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1;

    v1 = class_1463b4f30__vf100(((uint64_t)((struct class_1463b4f30 *)__noarg)), a2, a3);
    if ((uint8_t)v1 != 0) {
        if (a3 != NULL) {
            v1 = sub_141924000(a3, 4);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t class_1463b57f0::vf107()
{
    return (this->f0x2948_8 & 2) >> 1;
}

int8_t class_1463b57f0::vf108(uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t v2, v14, v15;
    struct s_141220200_2 *v3;
    struct s_142fbb900_32 *v4, *v11;
    int32_t v5;
    uint64_t v6, v12;
    struct s_142fbb900_33 *v7;
    struct s_141290530_0 *v8;
    struct s_142fbb900_34 *v9;
    struct s_1440d3df0_0 *v10;
    struct s_142fbb900_35 *v13;
    uint8_t local_178[67];
    uint8_t local_135[1];
    uint32_t local_134;
    uint8_t local_130[264];

    v1 = this->f0x2928_32;
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf108(a2);
    v2 = this->f0x2940_8;
    v3 = (struct s_141220200_2 *)((rbx & 0xffffffffffffff00) | v2);
    v4 = (struct s_142fbb900_32 *)sub_1412ea4e0(this->f0x10_32, v2);
    if (v1 != 4) {
        if ((uint8_t)(uint64_t)v4 != 0) {
            v5 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(local_130)), ((struct s_1403c5e10_32 *)(this->f0x2238_64)));
            if (v5 >= 1) {
                v6 = 0;
                do {
                    v7 = ((struct s_142fbb900_33 *)(*(ptr_u *)(local_178 + (v6 << 3) + 80)));
                    if (v7 == NULL) goto continue_b7;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7)   == 3 && (v7->f0x3b4_8 & 0x20) != 0) {
                        this->f0x294c_8 = this->f0x294c_8 | 4;
                        sub_14159f760(((struct class_1463b5c60 *)(this)), 4);
                        v3 = (struct s_141220200_2 *)(uint64_t)(uint32_t)v5;
                        goto L_b10;
                    }
                continue_b7:
                    v6 = v6 + 1;
                } while ((uint32_t)v5 != v6);
                v3 = (struct s_141220200_2 *)(uint64_t)(uint32_t)v5;
            }
        L_b10:
            v8 = (struct s_141290530_0 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), (((uint32_t)this->f0x2698_64 & 0x80000) | (uint64_t)((uint32_t)this->f0x18_64 & 0x1000000)) != 0);
            v9 = (struct s_142fbb900_34 *)sub_14134d000(this);
            if (v9 != NULL) {
                v10 = (struct s_1440d3df0_0 *)sub_140548400(v9->f0x9c_32);
                if (v10 != NULL) {
                    sub_1440d3df0(v10, v8, 0);
                }
            }
            v11 = (struct s_142fbb900_32 *)sub_14177cea0(this);
            if (__builtin_expect(!!(v11 != NULL && v8 != NULL && v11->f0x30_8 == 3), 0)) {
                if ((uint8_t)sub_141290530(v8) != 0) {
                    if ((this->f0x10_8 & 1) != 0) {
                        v12 = this->f0x28_64;
                    } else {
                        v12 = sub_14134d000(this);
                    }
                    sub_14177cf30(&local_134, ((struct s_14177a480_36 *)(sub_14134d010(((void *)(this->f0x2298_64))))), local_135, ((void *)(v12)), ((uint64_t)(v8)));
                    v3 = (struct s_141220200_2 *)sub_14546d520(v8);
                    this->f0x2964_32 = *(uint32_u *)&g_14abbef44;
                    v13 = (struct s_142fbb900_35 *)sub_14134d010(((void *)(this->f0x2298_64)));
                    if (v13 != NULL) {
                        v14 = (v13->f0x3b6_8 & 0x20) >> 5;
                    } else {
                        v14 = 0;
                    }
                    v15 = (uint8_t)sub_14595ee00(this);
                    sub_142fbe5c0(v11, v8, v3, local_134, this->f0x2940_8 & 1, ((uint64_t)(this)), v15, v14);
                    sub_141fefd00(v11->f0x9c_32, 1);
                    this->f0x2948_8 = this->f0x2948_8 | 4;
                    sub_14159f760(((struct class_1463b5c60 *)(this)), 4);
                }
            }
            v3 = (struct s_141220200_2 *)(((uint64_t)v3 & 0xffffffffffffff00) | this->f0x2940_8);
        }
    }
    if (((uint8_t)(uint64_t)v3 & 2) == 0) {
        return 1;
    }
    if ((this->f0x2949_8 & 0x10) == 0) {
        sub_142fbdeb0(this, 1);
        v3 = (struct s_141220200_2 *)(((uint64_t)v3 & 0xffffffffffffff00) | this->f0x2940_8);
    }
    if (((uint8_t)(uint64_t)v3 & 8) == 0) {
        sub_14159f760(((struct class_1463b5c60 *)(this)), 4);
        return 1;
    }
    if ((this->f0x10_8 & 1) != 0 && (this->f0x294b_8 & 1) == 0 && this->f0x2554_32 == 0) {
        if (this->vt->vf10(this)   != 0) {
            this->vt->vf61(this, 0, 0, 0);
        }
    }
    sub_14159f760(((struct class_1463b5c60 *)(this)), 4);
    return 1;
}

uint64_t class_1463b57f0::vf109()
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;

    v1 = this->f0x2940_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 2) == 0) {
        if ((this->f0x294c_8 & 4) == 0 || this->f0x2554_32 != 0) {
            return v2;
        }
        return sub_14177d110(((struct class_1463b5c60 *)(this)), 0);
    }
    if ((this->f0x2949_8 & 0x10) == 0) {
        ((void (*)(FD_ANYARGS))sub_142fbdeb0)(this, 1,   &v3);
        v2 = (v3 & 0xffffffffffffff00) | this->f0x2940_8;
    }
    if (((uint8_t)v2 & 8) == 0) {
        if ((this->f0x294c_8 & 4) == 0 || this->f0x2554_32 != 0) {
            return v2;
        }
        return sub_14177d110(((struct class_1463b5c60 *)(this)), 0);
    }
    if ((this->f0x10_8 & 1) != 0 && (this->f0x294b_8 & 1) == 0 && this->f0x2554_32 == 0) {
        v2 = this->vt->vf10(this);
        if (v2 != 0) {
            v2 = this->vt->vf61(this, 0, 0, 0);
        }
    }
    if ((this->f0x294c_8 & 4) == 0 || this->f0x2554_32 != 0) {
        return v2;
    }
    return sub_14177d110(((struct class_1463b5c60 *)(this)), 0);
}

uint64_t class_1463b57f0::vf110()
{
    struct s_142fbbc10_33 *v1;
    struct s_142fbbc10_34 *v2, *v3, *v4, *v10;
    struct s_142fbbc10_35 *v5;
    struct s_14132ff90_0 *v6;
    struct s_14546d520_0 *v7;
    uint64_t v8, v15, v20, v22;
    struct s_142fbbc10_36 *v9;
    int32_t v11, v13;
    bool v12;
    void *v14, *v21;
    float v16, v19;
    struct s_142fbbc10_39 *v17;
    uint32_t v18;
    uint8_t local_1c8[60];
    uint32_t local_18c;
    uint8_t local_188[16];
    uint32_t local_174;
    uint8_t local_170[264];

    v1 = (struct s_142fbbc10_33 *)this->f0x2238_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf110();
    }
    v2 = (struct s_142fbbc10_34 *)this->f0x28_64;
    v3 = (struct s_142fbbc10_34 *)sub_14134d000(this);
    v4 = (v1->f0x102_8 & 4) == 0 ? v3 : v2;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_14132ff90_0 *)sub_1450da490(v4->f0x9c_32);
        if (v6 == NULL) {
            v5 = NULL;
        } else if ((uint8_t)sub_14132ff90(v6) == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_142fbbc10_35 *)sub_1418bcb80(v6);
        }
    }
    v7 = (struct s_14546d520_0 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), (this->f0x2940_8 & 2) >> 1);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = ((uint64_t)(sub_14546d520(v7)));
    }
    if (v5 != NULL && v8 == 0) {
        if ((v5->f0x41_8 & 8) != 0) {
            if ((uint8_t)sub_140b081e0(v3, 0) != 0) {
                v8 = 0;
                goto L_b14;
            }
        }
        v9 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
        sub_141aeedc0(v5, &local_174, v2, v3);
        v8 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v9->f0x8_64)), v9->f0x10_16, local_174)));
    }
L_b14:
    v10 = (struct s_142fbbc10_34 *)(v3 == NULL ? (uint64_t)v2 : ((v1->f0x102_8 & 4) != 0 ? (uint64_t)v3 : (uint64_t)v2));
    if (v10 == NULL) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf110();
    }
    *(uint128_t *)local_188 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_18c = 0;
    }
    v11 = (uint32_t)sub_145d24e00(this, ((struct s_140003fc0_0 *)(local_188)), ((uint64_t)(&local_18c)), v10, ((uint64_t)(v7)), v8, ((uint64_t)(v5)));
    v12 = v11 < 1;
    if (!v12) {
        v13 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(local_170)), ((struct s_1403c5e10_32 *)(v1)));
        if (v13 < 1) {
            v1 = NULL;
        } else {
            v14 = *(ptr_u *)&local_188[8];
            v15 = 0;
            v1 = NULL;
            v16 = 3.4028235e38f;
            do {
                v17 = ((struct s_142fbbc10_39 *)(*(ptr_u *)(local_1c8 + (v15 << 3) + 96)));
                if (v17 == NULL) goto continue_b36;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17)   != 3) goto continue_b36;
                v18 = v17->f0x360_32;
                if (v18 == 0) {
                    v19 = 3.4028235e38f;
                } else {
                    v20 = 0;
                    for (;;) {
                        v21 = ((char *)(v14)) + (v20 << 3);
                        if (*(uint32_u *)v21 == v18) break;
                        v20 = v20 + 1;
                        if ((uint32_t)v11 == v20) goto continue_b36;
                    }
                    v19 = *(float_u *)(((char *)(v21)) + 4);
                }
                if ((v17->f0x156_8 & 0x40) != 0) {
                    v1 = (struct s_142fbbc10_33 *)v17;
                    goto L_b41;
                }
                if (v17->f0x18_32 != 0) goto continue_b36;
                if (v1 == NULL) {
                    v1 = (struct s_142fbbc10_33 *)v17;
                    v16 = v19;
                } else if (v16 > v19) {
                    v1 = (struct s_142fbbc10_33 *)v17;
                    v16 = v19;
                }
            continue_b36:
                v15 = v15 + 1;
            } while (v15 != (uint32_t)v13);
        }
    }
L_b41:
    v22 = *(uint64_u *)&local_188[8];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    if (!v12) {
        return (uint64_t)v1;
    }
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf110();
}

int32_t class_1463b57f0::vf113()
{
    struct s_142fbbed0_32 *v1;

    if ((this->f0x2940_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_142fbbed0_32 *)this->f0x2978_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1463b57f0::vf119(struct s_1400016d0_33 *a2, struct s_1401013c0_1 *a3)
{
    struct s_142fbbf10_32 *v1;
    struct s_144fe47a0_0 *v2;
    uint64_t v3;
    uint8_t local_70[80];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf38)(this)   != 0) {
        return 1;
    }
    v1 = (struct s_142fbbf10_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if ((uint8_t)sub_141fed8a0(this) != 0) {
        if ((uint8_t)sub_145311e80(a3) == 0) {
            return 4;
        }
        if (v1 != NULL) {
            if ((uint8_t)sub_140d0dbf0(v1) != 0) {
                return 4;
            }
        }
    }
    if ((this->f0x2940_8 & 1) != 0) {
        if (this->f0x2978_64 == 0) {
            return 8;
        }
    } else if ((uint8_t)sub_141fed910(((struct s_1403c5e10_32 *)(this->f0x2238_64))) == 0) {
        v2 = (struct s_144fe47a0_0 *)sub_144fa45e0(a3, 1);
        if (v2 != NULL) {
            if (sub_144fe4680(v2) != 0) {
                if ((uint8_t)sub_14530eff0(v2, 24) == 0) {
                    return 147;
                }
            }
        }
    }
    if (a2->f0x30_8 != 3) {
        return 1;
    }
    if ((uint8_t)sub_141290530(v1) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1418b7fa0(((struct class_1462e6510 *)(v1)), a2, ((struct class_1462e6510 *)(v1))) == 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            if ((uint8_t)sub_144f40610(v1->f0x9c_32) != 0) {
                return 1;
            }
        }
        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_70))->ctor();
        v3 = sub_141b472d0(a2, v1, 0, ((struct s_144c31770_35 *)(local_70)));
        sub_1409edeb0(((struct class_146506700 *)(local_70)));
        if ((uint8_t)v3 == 0) {
            return 144;
        }
    }
    return 1;
}

int32_t class_1463b57f0::vf120(struct s_1400016d0_33 *a2, struct s_1401013c0_1 *a3, uint8_t a4)
{
    struct s_142fbc080_32 *v1;
    bool v2;
    struct s_144fe47a0_0 *v3;
    uint64_t v4, v6, v7;
    int32_t v5;
    uint8_t local_81[1];
    uint32_t local_80;

    v1 = (struct s_142fbc080_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if ((uint8_t)sub_141fed8a0(this) != 0) {
        if ((uint8_t)sub_145311e80(a3) == 0) {
            return 4;
        }
        v2 = v1 == NULL;
        if (!v2) {
            if ((uint8_t)sub_140d0dbf0(v1) != 0) {
                return 4;
            }
        }
        if ((this->f0x2940_8 & 1) != 0) {
            if (this->f0x2978_64 == 0) {
                return 8;
            }
        } else if (a4 == 0) {
            if ((uint8_t)sub_141fed910(((struct s_1403c5e10_32 *)(this->f0x2238_64))) == 0) {
                v3 = (struct s_144fe47a0_0 *)sub_144fa45e0(a3, 1);
                if (v3 != NULL) {
                    if (sub_144fe4680(v3) != 0) {
                        if ((uint8_t)sub_14530eff0(v3, 24) == 0) {
                            return 147;
                        }
                    }
                }
            }
        }
        if (!v2 && (v1->f0xed_8 & 1) == 0) {
            if ((this->f0x10_8 & 1) != 0) {
                v4 = this->f0x28_64;
            } else {
                v4 = sub_14134d000(this);
            }
            if (__builtin_expect(!!((this->f0x294c_8 & 0x20) != 0), 0)) {
                if (sub_14177cea0(this) == v4) {
                    sub_14177cf30(&local_80, ((struct s_14177a480_36 *)(sub_14134d010(((void *)(this->f0x2298_64))))), local_81, ((void *)(v4)), ((uint64_t)(v1)));
                    if (local_80 != 0) {
                        return 10;
                    }
                }
            }
            if ((this->f0x294b_8 & 1) != 0) {
                v5 = this->f0x2968_32;
                if (v5 >= 0) {
                    v6 = sub_144dc06d0((uint32_t)v5, *(uint32_u *)&g_14abbef40);
                    if ((float)(int64_t)(uint64_t)(uint32_t)v6 * 0.001f > *(float_u *)&g_149e43eb4) {
                        return 10;
                    }
                }
            }
        }
    }
    if (a4 != 0 || a2->f0x30_8 != 3) {
        return 1;
    }
    if ((uint8_t)sub_141290530(v1) == 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418b7fa0(((struct class_1462e6510 *)(v1)), a2, ((struct class_1462e6510 *)(v1))) == 0), 1)) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            if ((uint8_t)sub_144f40610(v1->f0x9c_32) != 0) {
                return 1;
            }
        }
        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)&local_80))->ctor();
        v7 = sub_141b472d0(a2, v1, 0, ((struct s_144c31770_35 *)(&local_80)));
        sub_1409edeb0(((struct class_146506700 *)(&local_80)));
        if ((uint8_t)v7 == 0) {
            return 144;
        }
    }
    return 1;
}

uint64_t class_1463b57f0::vf122()
{
    struct s_142fbc2b0_33 *v1;
    struct s_142fbc2b0_32 *v2;
    uint64_t v3, v6, v8, v11, v12;
    uint8_t v4;
    uint32_t v5, v7, v10;
    struct s_142fbc2b0_35 *v9;
    uint8_t local_138[296];

    v1 = (struct s_142fbc2b0_33 *)sub_1412ea4e0(this->f0x10_32, this->f0x2940_8);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142fbc2b0_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    v3 = sub_141290530(((struct s_1400016d0_33 *)(v2)));
    v4 = (uint8_t)v3 ^ 1;
    if (((v2 == NULL) | v4) != 0) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    v1 = (struct s_142fbc2b0_33 *)sub_140b07760(v2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142fbc2b0_33 *)v1->f0x328_64;
    if ((uint64_t)v1 != this->f0x28_64) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142fbc2b0_33 *)sub_1408fea90(v2->f0x30_8, v2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v5 = *(uint32_u *)(((char *)((void *)v1)) + 104);
    if (v5 < 1) {
        return (uint64_t)v1;
    }
    v6 = (int64_t)v5 + 1;
    v7 = 0;
    do {
        v8 = *(uint64_u *)(((char *)((void *)v1)) + (v6 << 3) + 16);
        if (v8 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v7 << 3) + 32) = v8;
            v7 = v7 + 1;
        }
        v6 = v6 - 1;
    } while (v6 > 1);
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    for (;;) {
        v9 = ((struct s_142fbc2b0_35 *)(*(ptr_u *)(local_138 + ((int64_t)v7 << 3) + 24)));
        if ((v9->f0xd0_32 & 0x7ff) == 325) break;
        v10 = v9->f0x68_32;
        v7 = v7 - 1;
        if (v10 < 1) goto continue_b19;
        v11 = (int64_t)v10 + 1;
        do {
            v12 = *(uint64_u *)(((char *)((void *)v9)) + (v11 << 3) + 16);
            if (v12 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v7 << 3) + 32) = v12;
                v7 = v7 + 1;
            }
            v11 = v11 - 1;
        } while (v11 > 1);
    continue_b19:
        if (v7 == 0) {
            return 2047;
        }
    }
    v9->f0x33d_8 = v9->f0x33d_8 | 1;
    return 2047;
}

int8_t sub_142fbc3c0(struct s_142fbc3c0_0 *a1, struct s_142fbc3c0_1 *a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;

    v1 = (a2 == NULL) | (a1 == NULL);
    if (((a3 == NULL) | v1) != 0 || (a2->f0x101_8 & 4) != 0) {
        return 0;
    }
    v2 = VCALL(a3, 8)(a3, a2, a3, v1);
    if ((uint8_t)v2 == 0) {
        if (a1->f0x30_8 != 3) {
            return 0;
        }
        v2 = sub_144e23920(a1->f0x9c_32);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142fbc420(struct class_1463b57f0 *a1)
{
    struct s_142fbc420_32 *v1;
    struct s_142f79de0_2 *v2;
    struct s_142fbc420_33 *v3;
    struct s_141d83a80_0 *v4;

    if ((a1->f0x2940_8 & 8) == 0) {
        return;
    }
    if (a1->vt->vf10(a1)   != 0) {
        return;
    }
    if ((a1->f0x10_8 & 1) != 0) {
        v1 = (struct s_142fbc420_32 *)a1->f0x28_64;
    } else {
        v1 = (struct s_142fbc420_32 *)sub_14134d000(a1);
    }
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f79de0_2 *)sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 1);
    if (v2 == NULL) {
        v2 = (struct s_142f79de0_2 *)sub_142fbc4e0(a1, v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_142fbc420_33 *)sub_14134d010(((void *)(a1->f0x2298_64)));
    if (v3 == NULL || (v3->f0x364_8 & 0x20) == 0) {
        sub_142f79d90(((struct class_1463b5c60 *)(a1)), v2);
        sub_1419cdc80(a1);
        v4 = (struct s_141d83a80_0 *)a1->f0x2890_64;
        if (v4 != NULL) {
            sub_141d83a80(v4, v1, ((struct s_1401b6170_1 *)(a1->f0x2300_64)), 0); return;
        }
    }
    return;
}

void *sub_142fbc4e0(struct class_1463b57f0 *a1, uint32_t a2)
{
    struct s_142fbc4e0_32 *v1;
    struct s_142fbc4e0_33 *v2;
    uint64_t v3, v7;
    uint32_t v4, v5, v6, v9, v10;
    struct s_142fbc4e0_35 *v8;

    v1 = (struct s_142fbc4e0_32 *)sub_144f3f020(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_142fbc4e0_33 *)sub_14134d010(((void *)(a1->f0x2298_64)));
    if (v2 == NULL) {
        v3 = a1->f0x2590_32;
    } else {
        v4 = v2->f0x3b0_32;
        if (v4 != 0) {
            v3 = v4;
        } else {
            v3 = a1->f0x2590_32;
        }
    }
    if ((uint32_t)v3 == 0) {
        v5 = a1->f0x25e0_32;
        if (v5 == 0) {
            return NULL;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v1->f0x30_64)), ((void *)(v1->f0x40_64)), v3))) + 8);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            return (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
        }
    }
    return NULL;
}

int8_t class_1463b4f30::sub_142fbc5b0(struct s_14000b830_32 *a2)
{
    uint64_t v1, v4;
    struct s_142fbc5b0_32 *v2;
    struct s_142fbc5b0_33 *v3;
    struct s_142fbc5b0_34 *v5;
    uint8_t v6;

    v1 = this->f0x2300_64;
    this->f0x2300_64 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v2 = (struct s_142fbc5b0_32 *)this->f0x2238_64;
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x101_8 & 8) != 0), 1)) {
        v3 = ((struct s_141220200_32 *)(*(ptr_u *)&g_14ab7f650));
        v4 = sub_142fb6430(((struct s_1400262f0_0 *)(v3->f0x148_64)), v3->f0x150_16, a2->f0x60_64);
        this->f0x2300_64 = v4;
        if (__builtin_expect(!!(v4 != v1), 1)) {
            v5 = (struct s_142fbc5b0_34 *)sub_141aea490(((struct s_14006a130_0 *)(this->f0x80_64)));
            v6 = 1;
            if (v5 == NULL) {
                return v6;
            }
            v5->f0x14_8 = v5->f0x14_8 | 4;
            return v6;
        }
    }
    return 0;
}

void *sub_142fbc640(struct s_142fbc640_0 *a1, struct s_1412eaae0_0 *a2)
{
    struct s_142fbc640_32 *v1;
    struct s_140b44d10_0 *v2;

    v1 = (struct s_142fbc640_32 *)sub_1412eaae0(a2);
    if (v1 != NULL) {
        return ((void *)(sub_142fbc970(v1->f0xb34_32)));
    }
    if (a1 != NULL && a1->f0x30_8 == 3) {
        v2 = (struct s_140b44d10_0 *)sub_1450da490(a1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_140b44d10(v2) != 0) {
                return (void *)a1;
            }
        }
    }
    a1 = NULL;
    return (void *)a1;
}

void sub_142fbc6a0(struct s_142fbc6a0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10;
    struct s_142fbc6a0_32 *v2;
    void *v5, *v11, *v14, *v15;
    struct s_142fbc6a0_33 *v7;
    uint64_t v12, v13;
    struct s_142fbc6a0_34 *v16;
    uint8_t local_28[16];

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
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
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) <= 0x1ffff && (v10 = v7->f0x30_32, (v9 & v10) == v10)) {
        v11 = (void *)v7->f0x0_64;
        if (v11 != NULL) {
            v12 = v8 * v7->f0x8_32;
            v13 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
            if (v13 != 0) {
                v14 = (void *)(v13 + 8144);
                v15 = ((char *)(v11)) + v12 + 0x299c;
                sub_1414f56d0(((struct s_1414f56d0_0 *)(v15)));
                v16 = (struct s_142fbc6a0_34 *)a1->f0x8_64;
                sub_141a42080(v14, ((struct s_14007c4d0_32 *)(local_28)), *(uint32_u *)(v16->f0x10_64 + 48), v16->f0x20_32);
                sub_141a420b0(((struct s_1414f56d0_0 *)(v15)), ((struct s_14045dc30_0 *)(local_28)));
            }
        }
    }
    return;
}

void sub_142fbc7b0(struct s_142fbc7b0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v19, v23, v24;
    struct s_142fbc7b0_32 *v2;
    void *v5, *v11, *v14, *v26;
    struct s_142fbc7b0_33 *v7;
    uint64_t v12, v16, v21, v25;
    struct s_142dc7910_0 *v13;
    uint8_t v15, v17, v20;
    uint128_t v18;
    struct s_142fbc7b0_34 *v22;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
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
    v6 = a1->f0x8_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
        return;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v8 * v7->f0x8_32;
    v13 = (struct s_142dc7910_0 *)sub_1451cada0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v13 == NULL) {
        return;
    }
    v14 = ((char *)(v11)) + v12;
    v15 = *(uint8_t *)&g_149e43ebc;
    v16 = ((uint64_t)(sub_1412eaae0(((struct s_14006a130_0 *)(*(uint64_u *)(((char *)(v14)) + 128))))));
    if (v16 == 0) {
        v17 = 8;
    } else {
        v17 = (*(uint8_t *)&g_149e43ebf << 1) | ((*(uint8_t *)&g_149e43ebe << 2) | *(uint8_t *)&g_149e43ebd) | 8;
    }
    v18 = *(uint32_u *)&g_149e43eb8;
    v20 = v15 << 3;
    v19 = a1->f0x4_32;
    if (v19 == 0x1ffff) {
        v21 = 0;
    } else {
        v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v23 = v19 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0) {
            v21 = 0;
        } else if ((v24 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v21 = 0;
        } else {
            v21 = v23 * v22->f0x8_32 + v22->f0x0_64;
        }
    }
    v25 = sub_142dc7910(v13, ((struct s_1400b2bd0_32 *)(a1->f0x10_64)), v21, v18, v17, v20);
    v26 = ((char *)(v14)) + 0x2948;
    *(uint64_u *)v26 = ((uint64_t)(uint8_t)v25 << 36) | (*(uint64_u *)v26 & 0xffffffefffffffff);
    return;
}

void sub_142fbc950(struct s_142fbc950_0 *a1, struct s_142fbc950_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x10_64 = a2->f0x10_64;
    }
    return;
}

uint64_t sub_142fbc970(uint32_t a1)
{
    struct s_142fbc970_32 *v1;
    struct s_142fbc970_33 *v2;

    v1 = (struct s_142fbc970_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 != NULL) {
        v2 = (struct s_142fbc970_33 *)v1->f0x130_64;
        if (v2 != NULL && v2->f0x30_8 == 3) {
            return (uint64_t)v2;
        }
    }
    return 0;
}

void sub_142fbc9a0(struct s_142fbc9a0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142fbc9a0_32 *v2;
    void *v6, *v9, *v10;
    uint64_t v7, v8;
    uint8_t local_28[16];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v3 * v2->f0x8_32;
            v8 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v8 != 0) {
                v9 = (void *)(v8 + 8144);
                v10 = ((char *)(v6)) + v7 + 0x298c;
                sub_1414f56d0(((struct s_1414f56d0_0 *)(v10)));
                sub_1416d1820(v9, ((struct s_14007c4d0_32 *)(local_28)), *(uint32_u *)(a1->f0x8_64 + 152), 0);
                sub_141a420b0(((struct s_1414f56d0_0 *)(v10)), ((struct s_14045dc30_0 *)(local_28)));
            }
        }
    }
    return;
}

void sub_142fbca60(struct s_142fbca60_0 *a1, uint32_t a2)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x2e4_8 != 0), 0)) {
        a1->f0x2e0_32 = a2;
        return;
    }
    if (a1->f0x2e0_32 == a2) {
        return;
    }
    if (a1->f0x9c_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 160));
        v2 = 0;
        do {
            sub_145364dc0(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x9c_32);
    }
    a1->f0x2e0_32 = a2;
    return;
}

void sub_142fbcac0(struct class_1463b57f0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142fbcac0_32 *v2;
    void *v6, *v7;
    struct s_142fbcac0_33 *v8;
    struct s_142fbcac0_34 *v9;
    struct s_142fbcac0_35 *v10;
    struct s_142fbcac0_36 *v11;
    uint64_t v12, v14, v15, v17, v20, v22, v23, v25, v28, v29, v31;
    int32_t v13, v16, v21, v24, v27;
    struct s_142fbcac0_37 *v18;
    uint8_t v19, v30;
    struct s_142fbcac0_38 *v26;
    uint8_t local_158[304];

    v1 = a1->f0x2988_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                    if (__builtin_expect(!!((uint8_t)sub_14151d280(((struct s_140fa4b30_39 *)(v7))) != 0), 0)) {
                        sub_1458d0870(((struct s_14151d2b0_0 *)(v7)));
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 1)) {
        return;
    }
    v8 = (struct s_142fbcac0_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 0);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142fbcac0_34 *)sub_14177cea0(a1);
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x30_8 != 3) {
        return;
    }
    v10 = (struct s_142fbcac0_35 *)sub_140b07760(v8);
    if (v10 == NULL || v10->f0x328_64 != (uint64_t)v9) {
        return;
    }
    v11 = (struct s_142fbcac0_36 *)sub_1408fea90(v8->f0x30_8, v8->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = ((uint64_t)(sub_14134d010(((void *)(a1->f0x2298_64)))));
    v13 = v11->f0x68_32;
    if (v13 < 1) {
        return;
    }
    v14 = (int64_t)v13 + 1;
    v15 = v14;
    v16 = 0;
    do {
        v17 = *(uint64_u *)(((char *)((void *)v11)) + (v15 << 3) + 16);
        if (v17 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v16 << 3) + 40) = v17;
            v16 = v16 + 1;
        }
        v15 = v15 - 1;
    } while (v15 > 1);
    while (v16 != 0) {
        v18 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v16 << 3) + 32)));
        if ((v18->f0xd0_32 & 0x7ff) == 325) {
            if ((a1->f0x19_8 & 0x20) != 0) {
                v19 = 1;
            } else {
                v20 = ((uint64_t)(sub_144de6230(v8->f0x9c_32)));
                v19 = v20 == (uint64_t)v9;
            }
            sub_142b66630(((struct class_146331a40 *)(v18)), v9, a1->f0x2238_64, v12, v19);
            return;
        }
        v21 = v18->f0x68_32;
        v16 = v16 - 1;
        if (v21 < 1) continue;
        v22 = (int64_t)v21 + 1;
        do {
            v23 = *(uint64_u *)(((char *)((void *)v18)) + (v22 << 3) + 16);
            if (v23 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v16 << 3) + 40) = v23;
                v16 = v16 + 1;
            }
            v22 = v22 - 1;
        } while (v22 > 1);
    }
    v24 = 0;
    do {
        v25 = *(uint64_u *)(((char *)((void *)v11)) + (v14 << 3) + 16);
        if (v25 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v24 << 3) + 40) = v25;
            v24 = v24 + 1;
        }
        v14 = v14 - 1;
    } while (v14 > 1);
    if (v24 == 0) {
        return;
    }
    for (;;) {
        v26 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v24 << 3) + 32)));
        if ((v26->f0xd0_32 & 0x7ff) == 326) break;
        v27 = v26->f0x68_32;
        v24 = v24 - 1;
        if (v27 < 1) goto continue_b39;
        v28 = (int64_t)v27 + 1;
        do {
            v29 = *(uint64_u *)(((char *)((void *)v26)) + (v28 << 3) + 16);
            if (v29 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v24 << 3) + 40) = v29;
                v24 = v24 + 1;
            }
            v28 = v28 - 1;
        } while (v28 > 1);
    continue_b39:
        if (v24 == 0) {
            return;
        }
    }
    if ((a1->f0x19_8 & 0x20) != 0) {
        v30 = 1;
    } else {
        v31 = ((uint64_t)(sub_144de6230(v8->f0x9c_32)));
        v30 = v31 == (uint64_t)v9;
    }
    sub_142b66c00(((struct s_142b66c00_0 *)(v26)), v9, a1->f0x2238_64, v12, v30);
    return;
}

void sub_142fbcd40(struct class_1463b57f0 *a1)
{
    struct s_142fbcd40_32 *v1;

    if ((a1->f0x2940_8 & 1) != 0) {
        return;
    }
    if ((a1->f0x2948_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_142fbcd40_32 *)sub_14177cea0(a1);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if (sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 0) != 0) {
            sub_143039d80(v1, sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 0), 0);
            a1->f0x2948_8 = a1->f0x2948_8 | 4;
        }
    }
    return;
}

void sub_142fbcdb0(struct class_1463b57f0 *a1, struct s_1410142f0_0 *a2, struct s_142fbcdb0_2 *a3, struct s_142fbcdb0_3 *a4)
{
    uint64_t v1, v3;
    uint128_t v2, v7;
    uint8_t v4;
    uint32_t v5;
    struct s_142fbcdb0_32 *v6;
    float v8, v10, v11;
    bool v9;
    struct s_142fbcdb0_33 *v12;
    struct s_142fbcdb0_34 *v13;
    struct s_142dc9970_0 *v14;
    uint8_t local_64[9];

    if ((a1->f0x10_8 & 8) != 0) {
        v1 = a1->f0x2298_64;
        if (__builtin_expect(!!(v1 != 0 && v1 == a1->f0x2290_64), 1)) {
            return;
        }
    }
    v2 = a4->f0x33c_32;
    v3 = sub_141290530(a2);
    v4 = 1;
    if ((uint8_t)sub_1412eb360(a2, a3, 1) == 0) {
        v5 = (uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(a1->f0x2238_64)), ((struct s_1403c5e10_32 *)(a4)));
        v4 = v5 == 2;
        if ((uint8_t)v3 == 0) {
            if (v5 == 2) goto L_b13;
            return;
        }
    } else if ((uint8_t)v3 == 0) goto L_b13;
    v6 = (struct s_142fbcdb0_32 *)sub_141fed240(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v6 == NULL) {
        v7 = v2;
        goto L_b18;
    }
    v8 = v6->f0x7c_f32;
    v9 = !(v8 > 0.0f);
    if (v9) {
        v7 = v2;
    } else {
        v7 = (uint128_t)as_u32(v8);
    }
    if ((v9 & v4) != 1) {
        goto L_b18;
    L_b13:
        v6 = (struct s_142fbcdb0_32 *)sub_141fed240(((struct s_14006a130_0 *)(a1->f0x80_64)));
        if (v6 == NULL) {
            v4 = 1;
            v7 = v2;
            goto L_b18;
        }
    }
    v10 = v6->f0x8c_f32;
    v4 = 1;
    if (!(v10 > 0.0f)) {
        v7 = v2;
    } else {
        v7 = (uint128_t)as_u32(v10);
    }
L_b18:
    if ((a1->f0x1d_8 & 8) != 0) {
        v11 = a4->f0x340_f32;
        if (v11 >= 0.0f) {
            v7 = (uint128_t)as_u32(v11);
        }
    }
    if (!(as_f32((uint32_t)v7) >= 0.0f)) {
        return;
    }
    if ((uint8_t)v3 != 0) {
        sub_141ff0bb0(a2, v7, 0); return;
    }
    if (((v4 ^ 1) | (a3 == NULL)) != 0 || a3->f0x30_8 != 3) {
        return;
    }
    v12 = (struct s_142fbcdb0_33 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct s_142fbcdb0_34 *)v12->f0x6e68_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_1409c4860(v13->f0x44_32, ((void *)(v13->f0x48_64)), 0xa5cf3702) != 0) {
                sub_141fed7f0(a1, a2, a3);
                goto L_b32;
            }
        }
        *(uint32_u *)local_64 = (uint32_t)sub_1406151a0(a1);
        *(uint8_t *)&local_64[8] = 1;
        *(uint32_u *)&local_64[4] = v7;
        sub_1418b4b70(((struct s_140214c90_0 *)(v12)), ((struct s_1418b4b70_1 *)(local_64)), 3, 1);
    }
L_b32:
    if ((uint8_t)sub_141792850(((struct s_14018f440_16 *)(a4)), (a1->f0x10_8 & 1) == 0) != 0) {
        return;
    }
    v14 = (struct s_142dc9970_0 *)sub_1451cada0(a3->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    *(uint32_u *)local_64 = (uint32_t)sub_1406151a0(a1);
    *(uint8_t *)&local_64[8] = 1;
    *(uint32_u *)&local_64[4] = v7;
    sub_142dc9970(v14, ((struct s_1418b4b70_1 *)(local_64)), 1, 1);
    return;
}

void sub_142fbcff0(struct s_142fbcff0_0 *a1, struct s_142fbcff0_1 *a2)
{
    struct s_142fbcff0_32 *v1;
    uint64_t v2;
    struct s_142fbcff0_33 *v3;
    uint16_t v4;
    void *v5;
    struct s_1417bbfc0_0 *v6;

    if ((a1->f0x2949_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_142fbcff0_32 *)sub_14134d010(((void *)(a1->f0x2298_64)));
    if (v1 != NULL && (v1->f0x364_8 & 0x20) != 0) {
        sub_142fbd270(a1, a2); return;
    }
    v2 = VCALL(a1, 10)(a1);
    if (v2 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        v3 = (struct s_142fbcff0_33 *)sub_145cad850(a2->f0x9c_32, ((void *)(v2)), 1);
        if (v3 != NULL) {
            v4 = v3->f0x140_16;
            v5 = (void *)v3->f0x138_64;
            v6 = (struct s_1417bbfc0_0 *)sub_140e14650(v5, v4);
            if (v6 != NULL) {
                if (((uint64_t)(sub_140a09cc0(v5, v4))) == v2) {
                    sub_1417bbfc0(v6, 1);
                    sub_141a19200(v6, a2, 0, 0, 19, 0, 0);
                    if (__builtin_expect(!!((uint8_t)sub_1424bc400(a2->f0x9c_32, ((struct s_14006a130_0 *)(v3))) == 0), 0)) {
                        sub_14573c3b0(v3, 19);
                    } else {
                        sub_1424bc510(a2);
                    }
                    a1->f0x19_8 = a1->f0x19_8 | 0x20;
                }
            }
        }
    }
    if ((a1->f0x2940_8 & 4) == 0) {
        a1->f0x2949_8 = a1->f0x2949_8 | 0x10;
    }
    return;
}

void sub_142fbd130(void *a1)
{
    struct s_141564050_0 *v1;
    struct s_14303a240_0 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = (struct s_14303a240_0 *)sub_141564050(v1);
        if (v2 != NULL) {
            sub_14303a240(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

void sub_142fbd160(void *a1)
{
    struct s_141564050_0 *v1;
    struct s_142fbd160_32 *v2;
    uint64_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = (struct s_142fbd160_32 *)sub_141564050(v1);
        if (v2 != NULL) {
            v3 = v2->f0x7f0_64;
            if (!((v3 >> 56) & 1)) {
                v2->f0x7f0_64 = v3 | 0x100000000000000;
            }
        }
    }
    return;
}

void sub_142fbd1a0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142fbd1a0_32 *v3;
    void *v6, *v8;
    struct s_141899670_1 *v7;
    struct s_14404e660_0 *v9;
    struct s_1421be1e0_0 *v10;

    v1 = *(uint32_u *)a1;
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
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 128)));
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)sub_144e3bfa0(v7);
    v9 = (struct s_14404e660_0 *)sub_144e8f430(v8, *(uint32_u *)&g_14999ee54);
    if (v9 != NULL) {
        sub_14404e660(v9, v7);
    }
    v10 = (struct s_1421be1e0_0 *)sub_144e8f430(v8, *(uint32_u *)&g_1492d79dc);
    if (v10 != NULL) {
        sub_1421be1e0(v10, v7); return;
    }
    return;
}

void sub_142fbd270(struct s_142fbd270_0 *a1, struct s_142fbd270_1 *a2)
{
    struct s_142fbd270_32 *v1;
    uint32_t v2, v9, v10, v14, v15, v16;
    struct s_142fbd270_33 *v3;
    uint64_t v4, v5, v7;
    void *v6;
    struct s_142fbd270_34 *v8;
    uint128_t v11;
    struct s_142fbd270_35 *v12;
    struct s_142fbd270_36 *v13;
    uint128_t local_78;
    uint8_t local_68[28];
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    if (((uint32_t)a1->f0x2948_64 & 0x4000) != 0) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_142fbd270_32 *)sub_14134d010(((void *)(a1->f0x2298_64)));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x364_8 & 0x20) == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142fbd270_33 *)sub_1450e1520(v2);
    v4 = ((uint64_t)(sub_1451cada0(v2)));
    if (__builtin_expect(!!(((v4 == 0) | (v3 == NULL)) != 0), 0)) {
        return;
    }
    v5 = ((uint64_t)(sub_140b44cc0(a2)));
    if (v5 != 0) {
        v6 = (void *)(v5 + 32);
        v7 = sub_140535600(((struct s_1400b2bd0_32 *)(v4 + 5136)), v6, 0);
        if (v7 != 0) goto L_b9;
    }
    v7 = sub_140087ad0(((struct s_140407090_0 *)(v4 + 5136)), 0);
    if (v7 == 0) {
        return;
    }
L_b9:
    v8 = (struct s_142fbd270_34 *)v3->f0x88_64;
    if (v8 == NULL) {
        v9 = 0x150504d5;
    } else {
        v10 = v8->f0x30_32;
        v9 = v10 != 0 ? v10 : 0x150504d5;
    }
    v11 = *(uint128_u *)(v7 + 8);
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
    local_78 = v11;
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v15 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
    *(uint32_u *)local_68 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    *(ptr_u *)local_48 = local_68;
    *(uint32_u *)&local_68[4] = v16 | v15;
    *(uint128_u *)&local_68[8] = v11;
    *(uint32_u *)&local_68[24] = v9;
    *(ptr_u *)&local_48[8] = (void *)sub_142fbd420;
    *(ptr_u *)&local_48[16] = (void *)sub_142c4d470;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_48)));
    a1->f0x2949_8 = a1->f0x2949_8 | 0x40;
    return;
}

void sub_142fbd420(struct s_142fbd420_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    struct s_142fbd420_34 *v2;
    struct s_142fbd420_33 *v3;
    struct s_142fbd420_35 *v7;
    void *v11, *v14, *v16, *v18, *v19;
    bool v12;
    uint8_t v13;
    uint64_t v15;
    struct s_142f79de0_2 *v17;
    uint8_t local_99;
    uint128_t local_98;
    uint8_t local_88[5];

    v1 = a1->f0x4_32;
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
            v2 = (struct s_142fbd420_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x0_32;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff) {
        return;
    }
    v10 = v7->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v7->f0x0_64;
    v12 = v2 == NULL;
    v13 = (v11 == NULL) | v12;
    if (v13 != 0) {
        return;
    }
    v14 = ((char *)(v11)) + v8 * v7->f0x8_32;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14, v7, v12, v13)   != 2) {
        return;
    }
    v15 = ((uint64_t)(sub_1451cada0(v2->f0x9c_32)));
    if (v15 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (void *)(v15 + 5136);
    local_99 = 24;
    local_98 = 0;
    v17 = (struct s_142f79de0_2 *)sub_145bb2730(((struct s_140407090_0 *)(v16)), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 8)), &local_99, &local_98, 52, 0, 0);
    if (v17 != NULL) {
        sub_142f79d90(((struct class_1463b5c60 *)(v14)), v17);
        sub_145a0df20(((struct s_145a0df20_0 *)(local_88)));
        *(uint32_u *)local_88 = a1->f0x18_32;
        *(uint8_t *)&local_88[4] = *(uint8_t *)&local_88[4] | 0x20;
        sub_142f86630(v17, v2, ((struct s_142f86630_2 *)(local_88)), 0);
        v18 = ((char *)(v14)) + 25;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 0x20;
        if ((*(uint8_t *)(((char *)(v14)) + 0x2940) & 4) == 0) {
            v19 = ((char *)(v14)) + 0x2949;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 0x10;
        }
    }
    return;
}

void sub_142fbd5d0(struct s_142fbd5e0_0 *a1)
{
    sub_142fbd5e0(a1); return;
}

void sub_142fbd5e0(struct s_142fbd5e0_0 *a1)
{
    a1->f0x2948_8 = a1->f0x2948_8 | 1;
    return;
}

uint64_t sub_142fbd5f0(struct s_142fbd600_0 *a1)
{
    return sub_142fbd600(a1);
}

uint64_t sub_142fbd600(struct s_142fbd600_0 *a1)
{
    struct s_142fbd600_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v7;
    struct s_142fbd600_33 *v4;
    void *v8;

    v1 = (struct s_142fbd600_32 *)VCALL(a1, 36)(a1, 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if ((a1->f0x294a_8 & 2) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142fbd600_32 *)sub_14134d010(((void *)(a1->f0x2298_64)));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x3b4_8 & 1) == 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = ((uint64_t)(sub_14134cfa0(a1, 0)));
    if (v2 == 0) {
        return v2;
    }
    v3 = a1->f0x2988_32;
    if (v3 == 0x1ffff) {
        return sub_142fbd6d0(a1, v2, v1);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) <= 0x1ffff) {
        v7 = v4->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v4->f0x0_64;
            if (v8 != NULL && (*(uint8_t *)(((char *)(v8)) + v5 * v4->f0x8_32 + 148) & 8) == 0) {
                return v2;
            }
        }
    }
    return sub_142fbd6d0(a1, v2, v1);
}

uint64_t sub_142fbd6d0(struct s_142fbd6d0_0 *a1, uint64_t a2, struct s_142fbd6d0_2 *a3)
{
    struct s_142fbd6d0_32 *v1;
    uint8_t v2, v4;
    uint32_t v3, v5;
    uint64_t v6;
    uint8_t local_38[10];
    uint8_t local_28[32];

    v1 = (struct s_142fbd6d0_32 *)a1->f0x2238_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x100_32;
        v2 = (uint8_t)(v3 >> 22) & 1;
    }
    if (a3 == NULL) {
        v4 = 0;
    } else {
        v5 = a3->f0x3b4_32;
        v4 = (uint8_t)(v5 >> 14) & 1;
    }
    *(uint64_u *)local_38 = a2;
    *(uint8_t *)&local_38[8] = v4;
    *(uint8_t *)&local_38[9] = v2;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142fbd760;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v6 = ((uint64_t)(sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_28)))));
    a1->f0x294a_8 = a1->f0x294a_8 | 2;
    return v6;
}

uint64_t sub_142fbd760(struct s_142fbd760_0 *a1)
{
    struct s_141318fa0_1 *v1;

    v1 = (struct s_141318fa0_1 *)a1->f0x0_64;
    if (a1->f0x8_8 != 1) {
        sub_141318fa0(0, v1, 0, 0, 0, 0);
    } else {
        sub_142f87020(v1, 0);
    }
    return sub_142f88f60(((struct s_1400016d0_33 *)(a1->f0x0_64)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x9_8);
}

void sub_142fbd7b0(void *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142fbd7b0_32 *v2;
    void *v7, *v8;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 == v5) {
        v7 = (void *)v2->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8, v5, v6)   == 2) {
                sub_141bd6730(((struct class_1463b5c60 *)(v8)), 0); return;
            }
        }
    }
    return;
}

void sub_142fbd820(void *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142fbd820_32 *v2;
    void *v7, *v8, *v9;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 == v5) {
        v7 = (void *)v2->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8, v5, v6)   == 2) {
                sub_141bd6730(((struct class_1463b5c60 *)(v8)), 0);
                v9 = ((char *)(v8)) + 0x294a;
                *(uint8_t *)v9 = *(uint8_t *)v9 & 0xdf;
            }
        }
    }
    return;
}

void *sub_142fbd890(struct s_142fbd890_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v17;
    struct s_142fbd890_32 *v2;
    uint64_t v6, v7, v8, v9, v10, v13;
    bool v11;
    void *v14, *v15;
    struct s_142fbd890_33 *v16;

    v1 = a1->f0x2988_32;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
    if (v1 != 0x1ffff) {
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = v2->f0x0_64;
            if (v6 != 0) {
                return (void *)(v6 + v3 * v2->f0x8_32);
            }
        }
    }
    v7 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v2->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v13 = v2->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v2->f0x30_32;
            v14 = (void *)v2->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v2->f0x8_32 * (uint32_t)v7;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v15);
            }
            sub_145d2bc90(((struct s_14151d180_0 *)(v15)));
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147f0aa30));
            v17 = (uint32_t)(((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            a1->f0x2988_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            return v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

uint64_t sub_142fbd9c0(struct s_142f85e00_1 *a1)
{
    return sub_14595edb0(a1, 0);
}

uint64_t sub_142fbd9d0(struct s_1458960b0_0 *a1)
{
    sub_142fbde20(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x2a88)))));
}

uint64_t sub_142fbda00(struct s_142fbda00_0 *a1)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v14, v15;
    struct s_142639060_2 *v2;
    struct s_142fbda00_32 *v3;
    uint64_t v7;
    struct s_142639060_1 *v8;
    struct s_142fbda00_33 *v9;
    struct s_142fbda00_34 *v13;
    struct s_142639060_0 *v16;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142639060_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_142639060_1 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    v12 = a1->f0x0_32;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) == 0) {
            if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                v16 = (struct s_142639060_0 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
                return sub_142639060(v16, v8, v2);
            }
        }
    }
    v16 = NULL;
    return sub_142639060(v16, v8, v2);
}

void sub_142fbdb10(struct s_142fbdb10_0 *a1)
{
    struct s_141564050_0 *v1;
    struct s_143046060_0 *v2;

    v1 = (struct s_141564050_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_143046060_0 *)sub_141564050(v1);
        if (v2 != NULL) {
            sub_143046060(v2, 1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 1); return;
        }
    }
    return;
}

int32_t sub_142fbdb50(struct s_142fbdb50_0 *a1, struct s_142fbdb50_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    void *v1, *v3;
    struct s_142fbdb50_32 *v2;
    struct s_142fbdb50_33 *v4;
    uint32_t v5;
    int32_t v6;
    uint64_t v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[41];
    uint8_t local_168[12];
    uint8_t local_158[265];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 312) & 0x40) == 0) {
        return 0;
    }
    v2 = (struct s_142fbdb50_32 *)a2->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_14177d200(a1, v2, 0, a4) != 0), 0)) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (v2 == NULL) {
        v3 = (void *)a2->f0x10_64;
    } else {
        v3 = (void *)a2->f0x10_64;
        if ((v2->f0xee_8 & 1) == 0 && (*(uint8_t *)(((char *)(v3)) + 313) & 0x10) == 0) {
            if ((a1->f0x10_8 & 1) != 0) {
                v4 = (struct s_142fbdb50_33 *)a1->f0x28_64;
            } else {
                v4 = (struct s_142fbdb50_33 *)sub_14134d000(a1);
            }
            if (v4 == NULL) {
                return 0;
            }
            if (v4->f0x30_8 != 3) {
                return 0;
            }
            *(uint128_u *)&local_198[12] = 0;
            *(uint128_t *)local_198 = 0;
            *(uint32_u *)&local_198[28] = 0x33a1a783;
            *(uint64_u *)&local_198[32] = 0;
            *(uint8_t *)&local_198[40] = 0;
            sub_14546b690(local_198, v4);
            sub_145302dc0(&local_198[8], v2);
            *(uint64_u *)&local_198[16] = sub_14134d000(a1);
            *(uint32_u *)&local_198[24] = 0;
            *(uint8_t *)&local_198[38] = 1;
            local_1a0 = 0;
            if ((uint8_t)sub_14302b830(&local_1a0, v2) != 0) {
                *(uint32_u *)&local_198[32] = local_1a0;
            }
            *(ptr_u *)local_168 = (void *)&g_146712648;
            *(uint32_u *)local_158 = 0;
            *(uint128_u *)&local_158[8] = 0;
            *(uint32_u *)&local_158[24] = 0;
            *(uint128_u *)&local_158[32] = 0;
            *(uint32_u *)&local_158[48] = 0;
            *(uint128_u *)&local_158[56] = 0;
            *(uint32_u *)&local_158[72] = 0;
            *(uint128_u *)&local_158[80] = 0;
            *(uint32_u *)&local_158[96] = 0;
            *(uint128_u *)&local_158[104] = 0;
            *(uint32_u *)&local_158[120] = 0;
            *(uint128_u *)&local_158[128] = 0;
            *(uint32_u *)&local_158[144] = 0;
            *(uint32_u *)&local_158[168] = 0;
            *(uint128_u *)&local_158[152] = 0;
            *(uint32_u *)&local_158[192] = 0;
            *(uint128_u *)&local_158[176] = 0;
            *(uint32_u *)&local_158[216] = 0;
            *(uint128_u *)&local_158[200] = 0;
            *(uint32_u *)&local_168[8] = 0;
            *(uint128_u *)&local_158[224] = 0;
            *(uint32_u *)&local_158[240] = 0;
            *(uint32_u *)&local_158[248] = 0;
            *(uint16_u *)&local_158[252] = 0;
            *(uint64_u *)&local_158[256] = 0;
            *(uint8_t *)&local_158[264] = 0;
            sub_1458f84b0(((struct s_142f85bb0_32 *)(local_168)), ((struct s_1458f84b0_1 *)(local_198)));
            sub_140312470(&local_19c, v2, v4, 1);
            v5 = local_19c;
            if (v5 != 0) {
                v6 = *(uint32_u *)&local_158[240];
                if (v6 != 10) {
                    *(uint32_u *)&local_158[240] = v6 + 1;
                    v7 = (uint64_t)local_158 + (int64_t)v6 * 24;
                    *(uint32_u *)v7 = v5;
                    *(uint64_u *)(v7 + 8) = 0;
                    *(uint64_u *)(v7 + 16) = 0x100000005;
                }
            }
            sub_14302d060(((struct s_1400016d0_33 *)(local_168)), v4, v2, 1, 0);
            sub_14302d520(v4, v2, 0);
            sub_145de4900(v4, v2);
            sub_145cece90(v2, v4, 0);
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[8]));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, &local_198[8]);
            }
            *(uint64_u *)&local_198[8] = 0;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_198));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, local_198);
            }
            return 1;
        }
    }
    if ((*(uint8_t *)(((char *)(v3)) + 313) & 0x10) != 0) {
        sub_14099c860(v2, 0);
        return 0;
    }
    return 0;
}

void sub_142fbde20(struct s_1458960b0_0 *a1)
{
    sub_1458960b0(a1); return;
}

void sub_142fbde30(struct s_142fbde30_0 *a1)
{
    struct s_141564050_0 *v1;
    struct s_143046060_0 *v2;

    v1 = (struct s_141564050_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_143046060_0 *)sub_141564050(v1);
        if (v2 != NULL) {
            sub_143046060(v2, 0, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0); return;
        }
    }
    return;
}

void sub_142fbde70(void *a1)
{
    struct s_141564050_0 *v1;
    struct s_142fbde70_32 *v2;
    uint64_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = (struct s_142fbde70_32 *)sub_141564050(v1);
        if (v2 != NULL) {
            v3 = v2->f0x7f0_64;
            if (!((v3 >> 41) & 1)) {
                v2->f0x7f0_64 = v3 | 0x20000000000;
            }
        }
    }
    return;
}

void sub_142fbdeb0(struct class_1463b57f0 *a1, uint64_t a2)
{
    struct s_142fbdeb0_33 *v1, *v20, *v23, *v52;
    uint8_t v2, v4;
    struct s_142fbdeb0_34 *v3;
    void *v5, *v39, *v40, *v48;
    uint64_t v6, v9, v10, v27, v35, v42;
    struct s_142fbdeb0_35 *v7, *v12, *v13;
    struct s_142fbdeb0_36 *v8;
    uint32_t v11, v17, v26, v31, v32, v34, v37, v38, v41, v43, v45;
    float v14, v15;
    uint128_t v16, v25;
    struct s_141d83a80_0 *v18, *v21, *v50;
    struct s_141d83a80_2 *v19, *v22, *v51;
    struct s_142fbdeb0_37 *v24;
    struct s_14096b6e0_1 *v28, *v30, *v33;
    struct s_142fbdeb0_38 *v29;
    struct s_142fbdeb0_39 *v36;
    struct s_142fbdeb0_40 *v44;
    struct s_144f661b0_0 *v46;
    struct s_142fbdeb0_32 *v47;
    struct s_142f79de0_2 *v49;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[44];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[64];
    uint8_t local_58[32];

    if ((a1->f0x2940_8 & 8) != 0) {
        if ((a1->f0x10_8 & 1) != 0) {
            v1 = (struct s_142fbdeb0_33 *)a1->f0x28_64;
            v2 = a2;
        } else {
            v1 = (struct s_142fbdeb0_33 *)sub_14134d000(a1);
            v2 = a2;
        }
        if (v1 == NULL) {
            return;
        }
        v3 = (struct s_142fbdeb0_34 *)sub_14134d010(((void *)(a1->f0x2298_64)));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = (v3->f0x364_8 & 0x20) >> 5;
        }
        v5 = ((char *)((void *)a1)) + 9568;
        v6 = sub_14134d000(a1);
        sub_1416ce300(((struct class_1463b44d8 *)(v5)), &local_110, ((struct s_1400016d0_33 *)(a1->f0x28_64)), ((void *)(v6)));
        v7 = (struct s_142fbdeb0_35 *)sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 1);
        if (v7 == NULL) {
            v7 = (struct s_142fbdeb0_35 *)sub_142fbc4e0(a1, v1->f0x9c_32);
            if (v7 == NULL) goto L_b39;
        }
        v8 = (struct s_142fbdeb0_36 *)v7->f0x20_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x60_64;
        }
        v10 = local_110;
        if (((v9 != v10) & (v10 != 0)) == 0) {
            v11 = v7->f0x9c_32;
            if (((uint64_t)(sub_144de6230(v11))) == (uint64_t)v1) {
                v12 = (struct s_142fbdeb0_35 *)sub_1450da490(v11);
                if (v12 != NULL) {
                    v13 = (struct s_142fbdeb0_35 *)sub_141fed240(((struct s_14006a130_0 *)(a1->f0x80_64)));
                    if (v13 != NULL) {
                        v14 = v13->f0x5c_f32;
                        v15 = v14 + -1.0f;
                        v16 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (0.1f >= f32_max_x86(as_f32((uint32_t)v16), v15)) {
                            v17 = v12->f0x10_32;
                            if (!((v17 >> 10) & 1)) {
                                v12->f0x10_32 = v17 | 0x400;
                                if ((v12->f0x28_64 | v12->f0x18_64) != 0) {
                                    ((fn_t)v12->f0x30_64)(((char *)((void *)v12)) + 24, 10, v16, 0.1f);
                                }
                            }
                        } else if (v14 >= *(float_u *)&g_149e43e00) {
                            v12->f0x59_8 = v12->f0x59_8 | 2;
                        }
                    }
                }
                if (v4 == 0) {
                    sub_142f79d90(((struct class_1463b5c60 *)(a1)), ((struct s_1400016d0_33 *)(v7)));
                    sub_1419cdc80(a1);
                    sub_141d83a80(((struct s_141233b40_0 *)(a1->f0x2890_64)), v1, ((struct s_1401b6170_1 *)(a1->f0x2300_64)), 0);
                    if (__builtin_expect(!!((a1->f0x10_8 & 1) != 0), 1)) {
                        if (sub_14134d000(a1) != 0) {
                            v18 = (struct s_141d83a80_0 *)a1->f0x2890_64;
                            v19 = (struct s_141d83a80_2 *)a1->f0x2300_64;
                            v20 = (struct s_142fbdeb0_33 *)sub_14134d000(a1);
                            sub_141d83a80(v18, v20, v19, 0);
                        }
                    } else if (a1->f0x28_64 != 0) {
                        v21 = (struct s_141d83a80_0 *)a1->f0x2890_64;
                        v22 = (struct s_141d83a80_2 *)a1->f0x2300_64;
                        v23 = (struct s_142fbdeb0_33 *)a1->f0x28_64;
                        sub_141d83a80(v21, v23, v22, 0);
                    }
                }
            }
        }
    L_b39:
        if ((a1->f0x19_8 & 0x40) == 0) {
            return;
        }
        if ((((a1->f0x2940_8 & 4) == 0) | v2) == 0) {
            if ((int8_t)a1->f0x2949_8 > -1) {
                return;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
            if ((a1->f0x10_8 & 1) != 0) {
                sub_140dec010(((struct class_1463b5c60 *)(a1)), ((struct s_1401013c0_1 *)(local_f8)));
            } else {
                sub_141bb2920(((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1400ff690_0 *)(local_f8)));
            }
            v24 = (struct s_142fbdeb0_37 *)sub_14134d010(((void *)(a1->f0x2298_64)));
            v25 = *(uint128_t *)(((char *)((void *)v24)) + 960);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) != 0) {
                v26 = *(uint32_u *)&local_f8[40];
                local_108 = v25;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 == 0x1ffff) {
                    v28 = NULL;
                    sub_14096b6e0(((struct s_1400ff690_0 *)(local_f8)), v28, &local_108, 0);
                } else {
                    v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                    if (v29 == NULL) {
                        v30 = NULL;
                        sub_14096b6e0(((struct s_1400ff690_0 *)(local_f8)), v30, &local_108, 0);
                    } else {
                        v31 = v29->f0x30_32;
                        v32 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                        v33 = (struct s_14096b6e0_1 *)((((v26 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64 : 0);
                        sub_14096b6e0(((struct s_1400ff690_0 *)(local_f8)), v33, &local_108, 0);
                    }
                }
            }
            v34 = *(uint32_u *)&local_f8[40];
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 != 0x1ffff) {
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v36 != NULL) {
                    v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                    if (((v37 >> 17) & 0x3ff) == v34 >> 22) {
                        v38 = v36->f0x30_32;
                        if ((v37 & v38) == v38) {
                            v39 = (void *)v36->f0x0_64;
                            if (v39 != NULL) {
                                v40 = ((char *)(v39)) + (uint32_t)v35 * v36->f0x8_32;
                                if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v40)) + 48) & 0x1f)) & 1) {
                                    if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v24)) + 864))) != 0) {
                                        v41 = v24->f0x36c_32;
                                        if (v41 != 0) {
                                            v42 = v41;
                                        } else {
                                            sub_14300d050(local_a8, ((struct s_1400016d0_33 *)(v40)), v24->f0x360_32);
                                            v43 = *(uint32_u *)local_a8;
                                            if (v43 == 0) goto L_b61;
                                            v42 = v43;
                                        }
                                        local_b8 = 0;
                                        sub_1410ea530(((struct s_1400ff690_0 *)(local_f8)), ((struct s_1400016d0_33 *)(v40)), v42, &local_b8);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b61:
            v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
            v45 = (uint32_t)(((uint64_t)a1 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_a8 = (*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
            *(ptr_u *)&local_a8[8] = v1;
            sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_f8)));
            *(ptr_u *)local_58 = local_a8;
            *(ptr_u *)&local_58[8] = (void *)sub_142fbe460;
            *(ptr_u *)&local_58[16] = (void *)sub_142fbe520;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_58)));
        } else {
            sub_142fbcff0(((struct class_1463b5c60 *)(a1)), v1);
        }
    } else {
        v46 = (struct s_144f661b0_0 *)sub_142fbe410(a1);
        if (v46 == NULL) {
            return;
        }
        v47 = (struct s_142fbdeb0_32 *)sub_144f661b0(v46, 1);
        if (v47 == NULL) {
            return;
        }
        if ((v47->f0x153_8 & 0x20) == 0) {
            return;
        }
        v48 = (void *)sub_141778ed0(v47->f0x158_64, v47->f0x3a4_32);
        if (v48 == NULL) {
            return;
        }
        v49 = (struct s_142f79de0_2 *)VCALL(v48, 10)(v48);
        if (v49 == NULL) {
            return;
        }
        sub_142f79d90(((struct class_1463b5c60 *)(a1)), v49);
        sub_1419cdc80(a1);
        v50 = (struct s_141d83a80_0 *)a1->f0x2890_64;
        v51 = (struct s_141d83a80_2 *)a1->f0x2300_64;
        if ((a1->f0x10_8 & 1) != 0) {
            v52 = (struct s_142fbdeb0_33 *)a1->f0x28_64;
        } else {
            v52 = (struct s_142fbdeb0_33 *)sub_14134d000(a1);
        }
        sub_141d83a80(v50, v52, v51, 0);
        a1->f0x19_8 = a1->f0x19_8 | 0x20;
        a1->f0x2949_8 = a1->f0x2949_8 | 0x10;
    }
    return;
}

void *sub_142fbe410(struct class_1463b57f0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x2940_8;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        if (__builtin_expect(!!((a1->f0x10_8 & 1) != 0), 0)) {
            if ((v1 & 8) == 0) {
                return ((void *)(sub_14134d000(a1)));
            }
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)sub_14134d000(a1);
            if ((v1 & 8) == 0) {
                v2 = (void *)a1->f0x28_64;
            }
        }
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_142fbe460(struct s_142fbe460_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142fbe460_32 *v2;
    void *v7, *v8, *v10;
    struct s_142fbe460_33 *v9;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8, v2, v5, v6)   != 2) {
        return;
    }
    sub_142fbcff0(((struct class_1463b5c60 *)(v8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v9 = (struct s_142fbe460_33 *)VCALL(v8, 10)(v8);
    if (v9 != NULL && v9->f0x30_8 == 4) {
        sub_142fbe540(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16)), v9, (uint8_t)((uint32_t)(*(uint64_u *)(((char *)(v8)) + 24) >> 57) & 1));
    }
    v10 = ((char *)(v8)) + 0x2949;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 0x10;
    return;
}

void sub_142fbe520(struct s_142fbe520_0 *a1, struct s_142fbe520_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 16))); return;
}

void sub_142fbe540(struct s_141318fa0_0 *a1, struct s_145311e80_0 *a2, struct s_141318fa0_1 *a3, uint8_t a4)
{
    struct s_142fbe540_32 *v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_145311e80(a2) != 0) {
            v1 = ((struct s_14024ba00_35 *)(*(ptr_u *)&g_148efed98));
            sub_141318fa0(a1, a3, sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x28_64)), v1->f0x30_16, a4 != 0 ? (uint32_t)0xdba7475a : 0x715bb460), 0, ((uint64_t)(a2)), 0);
        }
    }
    return;
}

void sub_142fbe5c0(struct s_140a0ae50_0 *a1, struct s_142fbe5c0_1 *a2, struct s_141220200_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v9;
    uint64_t v2;
    uint32_t v3, v5, v10, v12, v13;
    struct s_141220200_1 *v4;
    struct s_142fbe5c0_32 *v6;
    struct s_1417b6c00_0 *v7;
    struct s_142fbe5c0_33 *v8;
    struct s_142fbe5c0_34 *v11;
    uint128_t local_98;
    uint8_t local_76[1];
    uint8_t local_75[1];
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[28];

    if (a3 == NULL) {
        return;
    }
    v1 = a8;
    v2 = ((uint64_t)a3 & 0xffffffffffffff00) | a5;
    if (a7 != 0) {
        if (a2->f0x30_8 == 4) {
            sub_142f85df0(a2, ((struct class_1463b57f0 *)(a6)));
            v2 = (uint32_t)v2;
        }
    }
    sub_143039d80(a1, a2, v2);
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_141220200_1 *)sub_143039a60(((struct s_1408fe830_33 *)(sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, a3, a1))), a4);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_141220200(local_50, v4, a3, a2);
            v5 = *(uint32_u *)local_50;
            if (v5 == 0) {
                v3 = 0;
            } else {
                v6 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
                *(uint64_u *)local_70 = 0;
                v7 = (struct s_1417b6c00_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0x160_64)), v6->f0x168_16, v5);
                local_98 = 0;
                if ((uint8_t)sub_1417b6c00(v7, a1, a2, 1, ((uint64_t)(local_70)), ((uint64_t)(local_75)), ((uint64_t)(local_76)), 0, __unset(stack_48), __unset(stack_50), 0) == 0) {
                    v3 = 0;
                } else {
                    sub_14120a580(&local_74, ((struct s_1403c5e10_32 *)(*(uint64_u *)local_70)));
                    v3 = local_74;
                }
            }
        }
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = a2->f0x30_8;
    v10 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    *(uint32_u *)local_50 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    *(uint32_u *)&local_50[4] = (((uint32_t)v9 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
    *(ptr_u *)local_70 = local_50;
    *(ptr_u *)&local_50[8] = a3;
    *(uint8_t *)&local_50[16] = 0;
    *(uint32_u *)&local_50[20] = a4;
    *(uint32_u *)&local_50[24] = v3;
    *(ptr_u *)&local_70[8] = (void *)sub_142fbe7d0;
    *(ptr_u *)&local_70[16] = (void *)sub_142526410;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
    return;
}

void sub_142fbe7d0(struct s_142fbe7d0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v16, v18, v22, v23, v26, v27, v29, v31, v35, v36;
    struct s_142fbe7d0_33 *v2;
    void *v5, *v11, *v12, *v13;
    uint64_t v7, v15, v19, v28, v32;
    struct s_142fbe7d0_34 *v8;
    struct s_142fbe7d0_35 *v14;
    struct s_142fbe7d0_44 *v17;
    struct s_142fbe7d0_45 *v20;
    struct s_142fbe7d0_46 *v21;
    struct s_141faab00_0 *v24;
    struct s_142fbe7d0_37 *v25;
    struct s_142fbe7d0_40 *v30;
    struct s_142fbe7d0_41 *v33;
    struct s_142fbe7d0_42 *v34;
    struct s_141faab00_0 *v37;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[68];
    uint8_t local_50[25];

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
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
    v13 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v14 = (struct s_142fbe7d0_35 *)sub_141564050(((struct s_1400016d0_33 *)(v12)));
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        if ((uint8_t)sub_145b7d5d0(v14->f0xd0_32) != 0) {
            if (*(uint8_t *)(((char *)(v12)) + 48) == 3) {
                if ((uint8_t)sub_140754ea0(((struct s_140754e20_0 *)(a1->f0x8_64))) == 0) goto L_142fbe8ca;
            }
            local_100 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_100 = 0;
            }
            sub_141675010(v14, ((struct s_1400016d0_33 *)(v13)), a1->f0x14_32, 0, 0, 0, 0, ((uint64_t)(&local_100)), 1, 0);
            sub_1457eecc0(v14, 0, 1);
            sub_141674dc0(((struct class_1463ba0c0 *)(v14)), v13);
            sub_141a8c4b0(((struct s_140a0b1b0_0 *)(v14)), ((struct s_1400016d0_33 *)(v13)));
            v15 = v14->f0x9a8_64;
            if ((int32_t)v15 >= 0) {
                v14->f0x9a8_64 = v15 | 0x80000000;
            }
            if (a1->f0x10_8 == 1) {
                sub_143039800(v14, 1, 0.12f);
            }
            v16 = a1->f0x18_32;
            if (v16 != 0) {
                sub_1430461b0(((struct s_1400016d0_33 *)(v14)), v16);
                v17 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
                sub_141220d30(((struct s_1412209b0_33 *)(v14)), sub_1400ff260(((struct s_1400262f0_0 *)(v17->f0x160_64)), v17->f0x168_16, a1->f0x18_32), 0);
            }
            v18 = *(uint32_u *)(a1->f0x8_64 + 196);
            if (((uint8_t)v18 & 8) == 0) {
                sub_142f85140(((struct s_1400016d0_33 *)(v12)), 1, 1);
                return;
            }
            v19 = v14->f0x9a8_64;
            if ((int8_t)v19 >= 0) {
                v14->f0x9a8_64 = v19 | 0x80;
            }
            if (!((v18 >> 19) & 1)) {
                sub_142f85140(((struct s_1400016d0_33 *)(v12)), 1, 1);
                return;
            }
            v20 = (struct s_142fbe7d0_45 *)sub_144fa1860(*(uint32_u *)(((char *)(v13)) + 156));
            if (v20 != NULL) {
                v20->f0xe66_8 = v20->f0xe66_8 | 0x20;
            }
            v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v22 = (uint32_t)(((uint64_t)v13 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000;
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_98[8] = v23 | v22;
            *(uint32_u *)&local_98[12] = 0x1ffff;
            v24 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_14ab56d70));
            *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_98[48] = 0xffff;
            *(uint128_u *)&local_98[52] = 0;
            *(uint128_u *)local_50 = 0;
            *(uint64_u *)&local_50[16] = 0x1000001;
            *(uint8_t *)&local_50[24] = 0;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            sub_1427ada50(v24, ((struct s_1427ad370_2 *)(local_98)), ((uint64_t)(local_f8)), ((uint64_t)(local_d8)), ((uint64_t)(local_b8)));
            sub_140155cf0(((struct s_140155cf0_0 *)(local_50)));
            sub_142f85140(((struct s_1400016d0_33 *)(v12)), 1, 1);
            return;
        }
    }
L_142fbe8ca:
    sub_14120a580(&local_100, ((struct s_1403c5e10_32 *)(a1->f0x8_64)));
    v25 = (struct s_142fbe7d0_37 *)sub_141a88d20(local_100, ((struct s_1400016d0_33 *)(v13)));
    if (v25 != NULL) {
        if ((v25->f0xd0_32 & 0x7ff) != 348) {
            v26 = *(uint32_u *)(a1->f0x8_64 + 196);
            if (((uint8_t)v26 & 8) == 0) {
                sub_141a88f90(((struct s_1400016d0_33 *)(v12)), ((struct s_1400016d0_33 *)(v25)));
                sub_142f85140(((struct s_1400016d0_33 *)(v12)), 1, 1);
                return;
            }
            v27 = v26;
        } else {
            local_fc = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_fc = 0;
            }
            sub_141675010(v25, ((struct s_1400016d0_33 *)(v13)), a1->f0x14_32, 0, 0, 0, 0, ((uint64_t)(&local_fc)), 1, 0);
            sub_141674dc0(((struct class_1463ba0c0 *)(v25)), v13);
            sub_141a8c4b0(((struct s_140a0b1b0_0 *)(v25)), ((struct s_1400016d0_33 *)(v13)));
            v28 = v25->f0x9a8_64;
            if ((int32_t)v28 >= 0) {
                v25->f0x9a8_64 = v28 | 0x80000000;
            }
            if (a1->f0x10_8 == 1) {
                sub_143039800(v25, 1, 0.12f);
            }
            v29 = a1->f0x18_32;
            if (v29 != 0) {
                sub_1430461b0(((struct s_1400016d0_33 *)(v25)), v29);
                v30 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
                sub_141220d30(((struct s_1412209b0_33 *)(v25)), sub_1400ff260(((struct s_1400262f0_0 *)(v30->f0x160_64)), v30->f0x168_16, a1->f0x18_32), 0);
            }
            v31 = *(uint32_u *)(a1->f0x8_64 + 196);
            if (((uint8_t)v31 & 8) == 0) {
                sub_141a88f90(((struct s_1400016d0_33 *)(v12)), ((struct s_1400016d0_33 *)(v25)));
                sub_142f85140(((struct s_1400016d0_33 *)(v12)), 1, 1);
                return;
            }
            v32 = v25->f0x9a8_64;
            if ((int8_t)v32 < 0) {
                v27 = v31;
            } else {
                v25->f0x9a8_64 = v32 | 0x80;
                v27 = v31;
            }
        }
        if ((v27 >> 19) & 1) {
            v33 = (struct s_142fbe7d0_41 *)sub_144fa1860(*(uint32_u *)(((char *)(v13)) + 156));
            if (v33 != NULL) {
                v33->f0xe66_8 = v33->f0xe66_8 | 0x20;
            }
            v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v35 = (uint32_t)(((uint64_t)v13 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000;
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_98[8] = v36 | v35;
            *(uint32_u *)&local_98[12] = 0x1ffff;
            v37 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_14ab56d70));
            *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_98[48] = 0xffff;
            *(uint128_u *)&local_98[52] = 0;
            *(uint128_u *)local_50 = 0;
            *(uint64_u *)&local_50[16] = 0x1000001;
            *(uint8_t *)&local_50[24] = 0;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            sub_1427ada50(v37, ((struct s_1427ad370_2 *)(local_98)), ((uint64_t)(local_f8)), ((uint64_t)(local_d8)), ((uint64_t)(local_b8)));
            sub_140155cf0(((struct s_140155cf0_0 *)(local_50)));
            sub_141a88f90(((struct s_1400016d0_33 *)(v12)), ((struct s_1400016d0_33 *)(v25)));
        } else {
            sub_141a88f90(((struct s_1400016d0_33 *)(v12)), ((struct s_1400016d0_33 *)(v25)));
        }
    }
    sub_142f85140(((struct s_1400016d0_33 *)(v12)), 1, 1);
    return;
}

void sub_142fbed80(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142fbed80_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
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
                sub_141fc7960(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 1); return;
            }
        }
    }
    return;
}

void sub_142fbede0(struct class_1463b57f0 *a1, struct s_142fbede0_1 *a2, struct s_142fbede0_2 *a3)
{
    struct s_142fbede0_33 *v1;
    struct s_140754ea0_0 *v2;
    uint8_t v3, v26;
    struct s_142fbede0_34 *v4;
    uint64_t v5, v6, v7, v8, v11, v23, v24, v25, v28, v31, v33;
    bool v9, v14;
    uint32_t v10, v17, v21, v22, v30;
    void *v12;
    struct s_142fbede0_35 *v13;
    float v15;
    v256_t v16, v29;
    struct s_1412eaae0_0 *v18;
    struct s_142fbede0_38 *v19;
    struct s_142fbede0_39 *v20;
    struct s_142fbede0_40 *v27;
    struct s_142fbede0_41 *v32;
    struct s_142fbede0_42 *v34;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_142fbede0_33 *)sub_141564050(a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if ((a1->f0x2940_8 & 1) != 0) {
            return;
        }
        v2 = (struct s_140754ea0_0 *)sub_141314150(a3);
        v3 = (uint8_t)sub_140754ea0(v2);
        if (v3 == 0 || a3->f0x30_8 != 3) {
            if (__builtin_expect(!!((uint8_t)sub_143045680(v2) == 0), 1)) {
                return;
            }
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (__builtin_expect(!!(v5 == v8), 0)) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v1 = ((struct s_1408fe640_0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v1);
                }
                ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v1))->ctor(v2);
                v13 = (struct s_142fbede0_35 *)sub_14134d010(((void *)(a1->f0x2298_64)));
                v14 = v13 == NULL;
                if (v14) {
                    if (a1->f0x2298_64 == a1->f0x22f0_64) goto L_142fbf03a;
                    local_44 = 0;
                } else {
                    sub_142b4da20(&local_44, ((struct s_14121fe60_34 *)(v13)), 255);
                    sub_142b4da80(&local_3c, ((struct s_142b4da80_1 *)(v13)), 255);
                    if (local_44 != 0 && local_3c != 0) goto L_142fbf03a;
                    sub_141b29210(&local_44, ((struct s_141b29210_1 *)(v13)), &local_3c, v13->f0x3b4_8 >> 7);
                }
                local_40 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_40 = 0;
                }
                sub_141675010(v1, a2, local_44, 0, 0, 0, 0, ((uint64_t)(&local_40)), 1, 0);
                if (!v14) {
                    v15 = v13->f0x330_f32;
                    if (v15 > 0.0f) {
                        sub_143039800(v1, 1, v15);
                    }
                    sub_141ff0bb0(a3, v13->f0x33c_32, 0);
                    goto L_b27;
                L_142fbf03a:
                    sub_141674dc0(((struct class_1463ba0c0 *)(v1)), a2);
                    v16 = *(v256_u *)(((char *)((void *)a1)) + 192);
                    *(v256_u *)(((char *)((void *)v1)) + 992) = *(v256_u *)(((char *)((void *)a1)) + 208);
                    *(v256_u *)(((char *)((void *)v1)) + 976) = v16;
                    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v1)) + 1024)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 240)));
                    v17 = a1->f0x108_32;
                    *(uint32_u *)(((char *)((void *)v1)) + 1051) = a1->f0x10b_32;
                    *(uint32_u *)(((char *)((void *)v1)) + 1048) = v17;
                    if ((a1->f0x10_8 & 8) == 0) {
                        v18 = (struct s_1412eaae0_0 *)a1->f0x80_64;
                        v19 = (struct s_142fbede0_38 *)sub_1412eaae0(v18);
                        if (v19 == NULL || (v19->f0x151_8 & 4) == 0) {
                            v20 = (struct s_142fbede0_39 *)sub_1412eaae0(v18);
                            if (v20 == NULL || (v20->f0xd0_32 & 0x1fc0000) != 0x80000) goto L_b27;
                            v21 = v20->f0x7a8_32;
                            sub_142faf820(&local_44, ((struct s_14000bb80_33 *)(sub_14582c120(v20->f0x158_64, v20->f0x3a4_32))), v21);
                            v22 = local_44;
                            if (v22 == 0) goto L_b27;
                            *(uint32_u *)(((char *)((void *)v1)) + 888) = v22;
                            goto L_b27;
                        }
                    }
                    v23 = v1->f0x7f0_64;
                    v24 = ~v23 & 0x880000000;
                    if (v24 != 0) {
                        v1->f0x7f0_64 = v23 | 0x880000000;
                    }
                    v25 = VCALL(a3, 36)(a3, v24);
                    if (v25 != 0) {
                        v26 = *(uint8_t *)(v25 + *(uint8_t *)&g_149e4eb88 + 192);
                        if (v26 != 255) {
                            v27 = ((struct s_14000bb80_33 *)(*(ptr_u *)(v25 + ((uint64_t)v26 << 3) + 16)));
                            if (v27 != NULL) {
                                sub_1447b0c60(v27->f0x24_32, ((void *)(v27->f0x28_64)));
                            }
                        }
                    }
                }
            L_b27:
                if (__builtin_expect(!!(v3 == 0), 1)) {
                    sub_141a88f90(a3, ((struct s_1400016d0_33 *)(v1)));
                    if (v1 != NULL) goto L_b55;
                    return;
                }
                v28 = v1->f0x9a8_64;
                if (((uint8_t)v28 & 0x20) == 0) {
                    v1->f0x9a8_64 = v28 | 0x20;
                }
                sub_141a88f90(a3, ((struct s_1400016d0_33 *)(v1)));
                goto L_b55;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    sub_141a8c4b0(((struct s_140a0b1b0_0 *)(v1)), a2);
    v29 = *(v256_u *)(((char *)((void *)a1)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 1072) = *(v256_u *)(((char *)((void *)a1)) + 208);
    *(v256_u *)(((char *)((void *)v1)) + 1056) = v29;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v1)) + 1104)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 240)));
    v30 = a1->f0x10b_32;
    v1->f0x468_32 = a1->f0x108_32;
    v1->f0x46b_32 = v30;
    v31 = v1->f0x7f0_64;
    if (!((v31 >> 33) & 1)) {
        v31 = v31 | 0x200000000;
        v1->f0x7f0_64 = v31;
    }
    if ((a1->f0x10_8 & 8) != 0) {
        if ((~v31 & 0x880000000) != 0) {
            v1->f0x7f0_64 = v31 | 0x880000000;
        }
    } else {
        v32 = (struct s_142fbede0_41 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
        if (__builtin_expect(!!(v32 != NULL && (v32->f0x151_8 & 4) != 0), 0)) {
            if ((v31 & 0x880000000) != 0x880000000) {
                v1->f0x7f0_64 = v31 | 0x880000000;
            }
        }
    }
L_b55:
    if ((uint8_t)sub_14595ee00(a1) != 0) {
        v33 = v1->f0x9a8_64;
        if (__builtin_expect(!!(!((v33 >> 25) & 1)), 0)) {
            v1->f0x9a8_64 = v33 | 0x2000000;
        }
    }
    a1->f0x2968_32 = *(uint32_u *)&g_14abbef40;
    if (a3->f0x30_8 == 3) {
        v34 = (struct s_142fbede0_42 *)sub_144e371c0(a3->f0x9c_32);
        if (v34 != NULL) {
            v34->f0x62_8 = 1;
        }
    }
    return;
}

void sub_142fbf2e0(struct class_1463b57f0 *a1, uint128_t a2)
{
    struct s_142fbf2e0_32 *v1;
    struct s_142fbf2e0_33 *v2;
    float v3;
    uint32_t local_20;
    uint32_t local_1c;

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142fbf2e0_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    if (sub_14520f7a0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_142fbf2e0_33 *)sub_141fed240(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v2 != NULL) {
        v3 = v2->f0x4c_f32;
        if (v3 >= 0.0f) {
            a2 = (uint128_t)as_u32(v3);
        }
    }
    local_1c = 0xbf800000;
    if ((uint8_t)sub_142fbf3b0(a1, a2, &local_1c) != 0) {
        sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 0);
        if ((uint8_t)sub_142f615f0(local_1c, &local_20) != 0) {
            sub_142fbf4c0(a1, local_20);
        }
    }
    return;
}

int8_t sub_142fbf3b0(struct class_1463b57f0 *a1, float a2, void *a3)
{
    struct s_142fbf3b0_32 *v1;
    struct s_142fbf3b0_33 *v2;
    int32_t v3, v5;
    struct s_142fbf3b0_34 *v4;
    uint64_t v6, v8, v11;
    bool v7;
    int64_t v9, v10;
    float v12;
    uint128_t v13;
    uint8_t local_58[44];

    v1 = (struct s_142fbf3b0_32 *)sub_141fed240(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v1 != NULL) {
        v2 = (struct s_142fbf3b0_33 *)v1->f0x68_64;
        if (v2 != NULL) goto L_b3;
    }
    v2 = (struct s_142fbf3b0_33 *)sub_14159e640(((void *)(a1->f0x2298_64)), a1, a1->f0x10_8 & 1);
    if (v2 == NULL) {
        return 0;
    }
L_b3:
    *(uint64_u *)local_58 = v2->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
    *(uint32_u *)&local_58[40] = 0xfe8e637;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
    v3 = *(uint32_u *)&local_58[8];
    if (v3 < *(int32_u *)&local_58[16]) {
        return 0;
    }
    v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
    v5 = v4->f0x1c_32 & 0x7fffffff;
    if (v3 >= v5) {
        return 0;
    }
    v6 = v4->f0x20_64;
    v7 = v6 == 1;
    v8 = (uint64_t)&v4->f0x20_64 + v6;
    if (((v8 == 0) | v7) == 0) {
        v9 = (int32_t)(v3 + *(uint32_u *)&local_58[12]);
        v10 = v9 / (uint32_t)v5;
        if ((int32_t)v10 != v10) __trap("de");
        v11 = (uint32_t)(v9 % (uint32_t)v5);
        v12 = *(float_u *)(v8 + v11 * 80 + 72) - a2;
        v13 = VCALL(v2, 4)(v2, v11, (uint32_t)v5, v7);
        *(float_u *)a3 = as_f32((uint32_t)v13) * v12;
        return 1;
    }
    return 0;
}

void sub_142fbf4c0(struct class_1463b57f0 *a1, uint32_t a2)
{
    struct s_142fbf4c0_32 *v1, *v2;
    struct s_142f60140_1 *v3;
    uint64_t v4;

    if ((a1->f0x10_8 & 1) == 0 || (a1->f0x2949_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_142fbf4c0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x30_8 == 3 ? v1 : NULL;
    }
    v3 = (struct s_142f60140_1 *)sub_14134d000(a1);
    sub_142f60140(v2, v3, a2 == 1);
    v4 = a1->f0x2948_64;
    a1->f0x2948_64 = v4 & 0xfffffffffffffbff;
    if (a2 != 1) {
        sub_142f841a0(a1); return;
    }
    if ((int8_t)v4 <= -1) {
        sub_14177d110(((struct class_1463b5c60 *)(a1)), 0); return;
    }
    return;
}

void sub_142fbf550(struct s_142fbf550_0 *a1)
{
    uint32_t v1, v3, v4, v8, v12, v13;
    struct s_142fbf550_32 *v2;
    void *v5;
    struct s_142dc7910_0 *v6;
    uint128_t v7;
    uint8_t v9;
    uint64_t v10;
    struct s_142fbf550_33 *v11;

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
    v6 = (struct s_142dc7910_0 *)sub_1451cada0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v8 = a1->f0x4_32;
    v7 = *(uint32_u *)&g_149e43eb8;
    v9 = (*(uint8_t *)&g_149e43ebf << 1) | ((*(uint8_t *)&g_149e43ebe << 2) | *(uint8_t *)&g_149e43ebd) | 8;
    if (v8 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v12 = v8 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v13 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
        }
    }
    sub_142dc7910(v6, ((struct s_1400b2bd0_32 *)(a1->f0x8_64)), v10, v7, v9, 0);
    return;
}

void sub_142fbf670(void *a1, uint64_t a2, struct s_142f79de0_2 *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142fbf670_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_142f79d90(((struct class_1463b5c60 *)(((char *)(v6)) + v3 * v2->f0x8_32)), a3);
                sub_141fec1c0(a3, 0, 31, __noarg); return;
            }
        }
    }
    return;
}

void sub_142fbf6f0(struct s_142fbf6f0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142fbf6f0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0x0_32;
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
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            sub_142f87020(((struct s_1400016d0_33 *)(v7)), 0);
            if (a1->f0x4_8 == 1) {
                VCALL(v7, 85)(v7);
                VCALL(v7, 41)(v7, 1, 1, 6); return;
            }
        }
    }
    return;
}

void sub_142fbf7b0(struct s_142fbf7b0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v8;
    struct s_142fbf7b0_32 *v3;
    void *v6, *v12;
    struct s_142fbf7b0_33 *v9;

    v1 = a1->f0x0_32;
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
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
        v11 = v9->f0x30_32;
        if ((v10 & v11) == v11) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                sub_142fa4910(((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)), ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), ((struct s_1403c84d0_34 *)(a1->f0x8_64)), 0, 0, 1, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_142fbf8d0(struct s_142fbf8d0_0 *a1, uint64_t a2)
{
    uint64_t r9;
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((*(uint8_t *)(((char *)(v1)) + 0x2949) & 1) == 0) {
            sub_141fec1c0(v2, (a2 & 0xffffffffffffff00) | 1, 31, r9);
            v3 = (void *)a1->f0x8_64;
            VCALL(v3, 40)(v3, 0, 1, 0);
        }
    }
    if (*(int8_t *)(((char *)(v1)) + 25) < 0) {
        return;
    }
    sub_14099c7f0(((char *)(v1)) + 0x2980); return;
}

void sub_142fbf940(struct s_142fbf940_0 *a1)
{
    struct s_142fbf940_32 *v1;
    uint64_t v2;
    struct s_142fbf940_33 *v3;

    v1 = (struct s_142fbf940_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        if (((uint64_t)(sub_144de6230(v1->f0x9c_32))) == v2) {
            sub_142f87020(v1, 0);
            v1 = (struct s_142fbf940_32 *)a1->f0x0_64;
        }
    }
    v3 = (struct s_142fbf940_33 *)sub_144dd11e0(v1->f0x9c_32);
    if (v3 != NULL) {
        if ((v3->f0x306_8 & 1) != 0) {
            ((struct class_14639a6d8 *)(*(uint64_u *)&g_14a922be0))->sub_142f5b180(v1, 1); return;
        }
    }
    return;
}

void sub_142fbf9c0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142fbf9c0_32 *v2;
    void *v5;
    struct s_142fbf9c0_33 *v6;
    struct s_142fbf9c0_34 *v7;
    uint64_t v8;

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
    v6 = (struct s_142fbf9c0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = (struct s_142fbf9c0_34 *)sub_144eb7510(((struct class_146628a10 *)(v6->f0x650_64)), 7);
        if (v7 != NULL) {
            v8 = v7->f0x130_64;
            if ((v8 >> 36) & 1) {
                v7->f0x130_64 = v8 & 0xffffffefffffffff;
            }
        }
    }
    return;
}

void sub_142fbfa60(void *a1)
{
    uint32_t v1, v3, v4, v8, v11;
    struct s_142fbfa60_32 *v2;
    void *v5, *v6, *v7;
    struct s_142fbfa60_33 *v9;
    uint64_t v10;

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
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (*(int8_t *)(((char *)(v6)) + 258) < 0) {
        return;
    }
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    if ((uint8_t)sub_144f9a620(v8) == 0) {
        v9 = (struct s_142fbfa60_33 *)sub_140a0aa60(v8);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 34, 1, 1, 1, 1, 5);
            v9 = (struct s_142fbfa60_33 *)sub_140a0aa60(*(uint32_u *)v7);
            if (v9 == NULL) {
                v10 = 2;
                sub_142bf89c0(((struct class_1462e6510 *)(v6)), v10); return;
            }
        }
        sub_142bf89c0(((struct class_1462e6510 *)(v6)), 4);
        v11 = v9->f0x180_32;
        if ((v11 >> 17) & 1) {
            return;
        }
        v9->f0x180_32 = v11 | 0x20000;
        if ((v9->f0x198_64 | v9->f0x188_64) == 0) {
            return;
        }
        ((fn_t)v9->f0x1a0_64)(((char *)((void *)v9)) + 392, 17); return;
    }
    v10 = 4;
    sub_142bf89c0(((struct class_1462e6510 *)(v6)), v10); return;
}

void sub_142fbfbc0(void *a1)
{
    uint32_t v1, v3, v4, v8, v11;
    struct s_142fbfbc0_32 *v2;
    void *v5, *v6, *v7;
    struct s_142fbfbc0_33 *v9;
    uint64_t v10;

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
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    if ((uint8_t)sub_144f9a620(v8) == 0) {
        v9 = (struct s_142fbfbc0_33 *)sub_140a0aa60(v8);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 34, 1, 1, 1, 1, 5);
            v9 = (struct s_142fbfbc0_33 *)sub_140a0aa60(*(uint32_u *)v7);
            if (v9 == NULL) {
                v10 = 2;
                sub_141215fe0(((struct class_1462e68f0 *)(v6)), v10); return;
            }
        }
        sub_141215fe0(((struct class_1462e68f0 *)(v6)), 4);
        v11 = v9->f0x180_32;
        if ((v11 >> 17) & 1) {
            return;
        }
        v9->f0x180_32 = v11 | 0x20000;
        if ((v9->f0x198_64 | v9->f0x188_64) == 0) {
            return;
        }
        ((fn_t)v9->f0x1a0_64)(((char *)((void *)v9)) + 392, 17); return;
    }
    v10 = 4;
    sub_141215fe0(((struct class_1462e68f0 *)(v6)), v10); return;
}

void sub_142fbfd10(struct class_1463b57f0 *a1, struct s_142fbfd10_1 *a2, struct s_142fbfd10_2 *a3)
{
    uint32_t v1, v14, v17, v74;
    uint64_t v2, v3, v44;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v7, v8, v9, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v48, v49, v50, v51, v52,
        v56, v57, v58, v61, v62, v63, v64, v67, v68, v73;
    void *v6, *v10;
    struct s_142fbfd10_32 *v13;
    struct s_142fbfd10_33 *v15;
    struct s_142fbfd10_34 *v16;
    struct s_142f81280_0 *v43;
    struct s_142f81280_0 *v47;
    struct s_142f81280_0 *v53;
    struct s_142fbfd10_35 *v54;
    struct s_142f81280_0 *v55;
    float v59, v65, v66, v69, v70, v71, v76;
    struct s_142b6e320_0 *v60, *v72;
    uint8_t v75;
    struct s_142b6e320_0 *v77;
    uint8_t local_208[16];
    uint8_t local_1f8[60];
    uint128_t local_1b8;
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

    if ((a1->f0x2949_8 & 8) != 0) {
        return;
    }
    if (((a2 != NULL) & (a3 != NULL)) != 0) {
        v1 = a3->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v1) != 0) {
            v2 = ((uint64_t)(sub_144de6230(v1)));
            if ((a1->f0x10_8 & 1) != 0) {
                v3 = a1->f0x28_64;
            } else {
                v3 = sub_14134d000(a1);
            }
            if (v2 != v3) {
                return;
            }
        }
        v4 = (struct s_144e40a00_0 *)sub_144dd11e0(v1);
        if (v4 == NULL) {
            return;
        }
        sub_144e40a00(v4, &local_f8);
        v5 = local_f8;
        v6 = ((char *)((void *)a2)) + 112;
        local_148 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        sub_144dc3790(&local_148, &local_108);
        v10 = ((char *)((void *)a3)) + 112;
        local_158 = *(uint128_t *)v10;
        sub_144dc3790(&local_158, &local_118);
        v11 = v_fsub32x4(local_118, local_108);
        v12 = v_shuffle32x4(v11, 0, 0, 1, 6, 3);
        v13 = (struct s_142fbfd10_32 *)sub_14134d010(((void *)(a1->f0x2298_64)));
        if (v13 != NULL && (v13->f0x3b5_8 & 8) != 0) {
            v14 = a2->f0x9c_32;
            v15 = (struct s_142fbfd10_33 *)sub_144d9f7c0(v14);
            if (v15 != NULL) {
                if (a2->f0x30_8 == 3) {
                    sub_145404590(v14, local_208);
                    *(uint32_u *)&local_208[8] = 0;
                    v16 = (struct s_142fbfd10_34 *)sub_144ecfea0(v15);
                    local_168 = *(uint128_t *)v16;
                    v17 = v16->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v17, 1,   &v18);
                    v19 = (uint32_t)v18;
                    v20 = *(uint128_t *)local_208;
                    v21 = (uint128_t)as_u32(as_f32((uint32_t)v18) * 0.63661975f);
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
                    v25 = v_sitof32x4(v24);
                    v26 = v24 & u128(0x100000001, 0x100000001);
                    v27 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
                    v28 = v_fmul32x4(v27, v27);
                    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
                    v31 = v_select32x4(v_eq32x4(v26, 0), v30, v29);
                    v32 = v_select32x4(v_sub32x4(0, v26), v30, v29);
                    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v20);
                    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v20);
                    v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
                    v36 = v_fsub32x4(v35, v34);
                    v37 = v_fadd32x4(v34, v35);
                    v38 = v_shuffle32x4(v_shuffle32x4(v36, v37, 0, 4, 1, 5), v_shuffle32x4(v20, v37, 2, 1, 5, 7), 2, 1, 4, 6);
                    *(uint128_t *)local_208 = v38;
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    if (v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) != 0 && (v41 = v_shuffle32x4(v37, v36, 0, 5, 2, 3), v42 = v_fmul32x4(v11, v_shuffle32x4(v41, v41, 1, 0, 6, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))))) {
                        v43 = (struct s_142f81280_0 *)sub_140e34740(a2, 1);
                        if (v43 != NULL) {
                            sub_142f81280(v43, 3, -1.0f);
                        }
                    }
                    if ((a1->f0x10_8 & 1) != 0) {
                        v44 = sub_14134d000(a1);
                    } else {
                        v44 = a1->f0x28_64;
                    }
                    if (v44 != 0) {
                        local_178 = *(uint128_t *)v6;
                        sub_144dc3790(&local_178, local_1f8);
                        local_188 = *(uint128_t *)(v44 + 112);
                        sub_144dc3790(&local_188, &local_128);
                        v45 = v_fsub32x4(*(uint128_t *)local_1f8, local_128);
                        v46 = v_fmul32x4(v45, v45);
                        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
                            v47 = (struct s_142f81280_0 *)sub_140e34740(a2, 1);
                            if (v47 != NULL) {
                                sub_142f81280(v47, 3, -1.0f);
                            }
                        }
                    }
                    v48 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = rsqrtps(v50);
                    v52 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
                    sub_143c93160(v15->f0x8_64, local_1f8);
                    if (0.3f > f32_fma(as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)), *(float_u *)&local_1f8[20], as_f32((uint32_t)v52) * *(float_u *)&local_1f8[16])) {
                        v53 = (struct s_142f81280_0 *)sub_140e34740(a2, 1);
                        if (v53 != NULL) {
                            sub_142f81280(v53, 3, -1.0f);
                        }
                    }
                }
                v54 = (struct s_142fbfd10_35 *)sub_144e71260(v15->f0x1ea8_32, v15->f0x1eb0_64);
                if (v54 != NULL && v54->f0x100_32 == 0x2a680852) {
                    v55 = (struct s_142f81280_0 *)sub_140e34740(a2, 1);
                    if (v55 != NULL) {
                        sub_142f81280(v55, 3, -1.0f);
                    }
                }
            }
        }
        v56 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v9), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) != 0), 1)) {
            *(uint32_u *)local_208 = 0;
            sub_142fc05f0(a1, local_208);
            v59 = *(float_u *)local_208;
            if (!(v59 > 0.0f)) {
                v60 = (struct s_142b6e320_0 *)sub_141aea490(((struct s_14006a130_0 *)(a1->f0x80_64)));
                if (v60 != NULL) {
                    v61 = 0x40000000;
                    sub_142b6e320(v60, v61);
                }
            } else {
                sub_144e40a00(v4, local_1f8);
                v62 = *(uint128_t *)local_1f8;
                v63 = v_fmul32x4(v62, v62);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = as_f32(rsqrtss((uint32_t)v64));
                v66 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v64)), 0, 32) & insert128(v64, as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * as_f32((uint32_t)v64), 0.5f), v65, v65) * as_f32((uint32_t)v64)), 0, 32)));
                if (v66 > 0.0f) {
                    local_198 = *(uint128_t *)v6;
                    sub_144dc3790(&local_198, local_1f8);
                    local_1a8 = *(uint128_t *)v10;
                    sub_144dc3790(&local_1a8, &local_138);
                    v67 = v_fsub32x4(*(uint128_t *)local_1f8, local_138);
                    v68 = v_fmul32x4(v67, v67);
                    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
                    v70 = as_f32(rsqrtss(as_u32(v69)));
                    v71 = (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v69), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v70 * v70 * v69, -0.5f, 0.5f), v70, v70) * v69), 0, 32))) + -1.0f) / v66;
                    if (v71 > 0.0f) {
                        v72 = (struct s_142b6e320_0 *)sub_141aea490(((struct s_14006a130_0 *)(a1->f0x80_64)));
                        if (v72 != NULL) {
                            v73 = (uint128_t)as_u32(v59 / v71);
                            sub_142b6e320(v72, v73);
                        }
                    }
                }
            }
            v74 = a1->f0x296c_32;
            if (v74 == -1) {
                v75 = 1;
            } else {
                VCALL(a2, 29)(a2, v74, local_1f8);
                sub_144e40a00(v4, local_208);
                v76 = *(float_u *)&local_208[8];
                local_1b8 = *(uint128_t *)v10;
                sub_144dc3790(&local_1b8, local_208);
                v75 = (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v76), 0xc0000000) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(f32_fma(v76 * 2.5f, *(float_u *)&g_14abbef4c, *(float_u *)&local_208[8])), (uint128_t)*(uint32_u *)&local_1f8[56]);
            }
        } else {
            v75 = 0;
        }
        v77 = (struct s_142b6e320_0 *)sub_141aea490(((struct s_14006a130_0 *)(a1->f0x80_64)));
        if (__builtin_expect(!!(v_fcmp_olt32x4(v9, u128(0x4040000040400000, 0x4040000040400000)) == 0 && (v75 & 1) != 0), 0)) {
            return;
        }
        if (v77 != NULL) {
            sub_142b6e320(v77, 1.0f);
        }
    }
    sub_141bd6730(((struct class_1463b5c60 *)(a1)), 0);
    a1->f0x2949_8 = a1->f0x2949_8 & 0xdf;
    return;
}

void sub_142fc04f0(struct s_142fc04f0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142fc04f0_32 *v2;
    void *v5;
    struct s_141549fc0_0 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_141549fc0_0 *)sub_144f1bf10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_141549fc0(v6, a1->f0x4_32, 1.5f, 1); return;
            }
        }
    }
    return;
}

int8_t sub_142fc0580(struct s_142fc0580_0 *a1)
{
    uint64_t v1;

    if (a1->f0x20_64 != 0) {
        v1 = ((uint64_t)(sub_141316fe0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), a1)));
        if (v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142fc05b0(struct class_1463b57f0 *a1)
{
    struct s_1450caf90_0 *v1;

    if (__builtin_expect(!!((a1->f0x2940_8 & 1) != 0), 0)) {
        v1 = (struct s_1450caf90_0 *)a1->f0x28_64;
        sub_142f8aff0(v1, ((struct s_1400016d0_33 *)(a1->f0x2978_64)), 0, 0, 1);
    }
    return;
}

void sub_142fc05f0(struct class_1463b57f0 *a1, void *a2)
{
    uint128_t v1;
    struct s_142fc05f0_32 *v2;
    float v3;

    ((void (*)(FD_ANYARGS))sub_142faf860)(a1->f0x80_64,   &v1);
    v2 = (struct s_142fc05f0_32 *)sub_141fed240(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v2 != NULL) {
        v3 = v2->f0x4c_f32;
        if (v3 >= 0.0f) {
            v1 = (uint128_t)as_u32(v3);
        }
    }
    sub_142fbf3b0(a1, v1, a2); return;
}

void sub_142fc0660(struct s_142fc0660_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142fc0660_32 *v2;
    void *v5, *v6, *v7;
    struct s_1415b0010_0 *v8;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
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
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        v7 = ((char *)(v6)) + 156;
        v8 = (struct s_1415b0010_0 *)sub_140adfb80(*(uint32_u *)v7);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 0x1000b, 1, 1, 1, 1, 5);
            v8 = (struct s_1415b0010_0 *)sub_140adfb80(*(uint32_u *)v7);
            if (v8 == NULL) {
                return;
            }
        }
        sub_1415b0010(v8, *(uint32_u *)(a1->f0x8_64 + 296), 0, 0); return;
    }
    return;
}

void sub_142fc0740(struct s_142fc0740_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_142fc0740_32 *v2;
    struct s_142fc0740_33 *v6;
    struct s_142fc0740_34 *v8;
    void *v11, *v12, *v14, *v16;
    struct s_142fc0740_35 *v13;
    uint64_t v15, v19;
    struct s_142fc0740_36 *v17, *v18;

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_142fc0740_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x0_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
                    if ((uint8_t)sub_141a88c70(((struct s_1400016d0_33 *)(v12))) != 0) {
                        v13 = (struct s_142fc0740_35 *)sub_141564050(((struct s_1400016d0_33 *)(v12)));
                        if (v13 != NULL) {
                            sub_1430462e0(((struct s_14201b4c0_36 *)(v13)));
                            v14 = ((char *)(v12)) + 237;
                            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
                            v15 = v13->f0x150_64;
                            if (__builtin_expect(!!(v15 != 0), 0)) {
                                v16 = ((char *)(v12)) + 156;
                                v17 = (struct s_142fc0740_36 *)sub_1450da490(*(uint32_u *)v16);
                                if (v17 == NULL) {
                                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v12)), *(uint16_u *)(((char *)(v12)) + 192), 33, 1, 1, 1, 1, 5);
                                    v18 = (struct s_142fc0740_36 *)sub_1450da490(*(uint32_u *)v16);
                                    if (v18 != NULL) {
                                        v18->f0x890_64 = v15;
                                    }
                                } else {
                                    v17->f0x890_64 = v15;
                                }
                            }
                            if (v6 == NULL) {
                                return;
                            }
                            v19 = v6->f0x2948_64 | 0x2000000000;
                            v6->f0x2948_64 = v19 & 0xffffffff7fffffff;
                            return;
                        }
                    }
                }
            }
        }
    }
    if (v6 == NULL) {
        return;
    }
    v19 = v6->f0x2948_64;
    v6->f0x2948_64 = v19 & 0xffffffff7fffffff;
    return;
}

void sub_142fc08c0(struct s_142fc08c0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v11, v13, v15, v16, v17;
    struct s_142fc08c0_32 *v2;
    void *v5, *v18;
    uint64_t v6, v10, v19;
    struct s_142fc08c0_33 *v8;
    struct s_142fc08c0_34 *v9;
    struct s_142fc08c0_35 *v12;
    struct s_142fc08c0_36 *v14;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
                    v7 = *(uint32_u *)v6;
                    v8 = (struct s_142fc08c0_33 *)sub_144da10f0(v7);
                    if (v8 != NULL) {
                        v9 = (struct s_142fc08c0_34 *)sub_144eb7510(((struct class_146628a10 *)(v8->f0x650_64)), 7);
                        if (v9 != NULL) {
                            v10 = v9->f0x130_64;
                            if ((v10 >> 36) & 1) {
                                v11 = v7;
                            } else {
                                v9->f0x130_64 = v10 | 0x1000000000;
                                v11 = *(uint32_u *)v6;
                            }
                            v12 = (struct s_142fc08c0_35 *)sub_144e371c0(v11);
                            if (v12 != NULL) {
                                v12->f0x62_8 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v13 = a1->f0x4_32;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((v13 ^ v16) <= 0x1ffff && (v17 = v14->f0x30_32, (v16 & v17) == v17)) {
        v18 = (void *)v14->f0x0_64;
        if (v18 != NULL) {
            v19 = (uint64_t)v18 + v15 * v14->f0x8_32 + 0x2948;
            *(uint64_u *)v19 = *(uint64_u *)v19 & 0xffffffff7fffffff;
        }
    }
    return;
}

void sub_142fc09f0(struct class_1463b57f0 *a1, struct s_14177d200_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_142f91d80(((void *)(a1->f0x2410_64)), a1->f0x2418_32, a2, a4);
    if (a2 == NULL || (uint8_t)v1 != 0) {
        return;
    }
    sub_142fc0a50(a1, a2, __noarg, __noarg);
    sub_142fc0db0(a1, a2);
    sub_14177d110(((struct class_1463b5c60 *)(a1)), a2); return;
}

void sub_142fc0a50(struct class_1463b57f0 *a1, struct s_142fc0a50_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_142fc0a50_32 *v1;
    struct s_142fc0a50_33 *v2;
    uint8_t v3, v4, v6;
    struct s_142fc0a50_34 *v5;
    struct s_142fc0a50_35 *v7;
    uint32_t v8, v9, v10;
    uint8_t local_4c[9];
    uint8_t local_40[32];

    v1 = (struct s_142fc0a50_32 *)a1->f0x28_64;
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_142fc0bb0(((void *)(a1->f0x2410_64)), a1->f0x2418_32, a2, a4) != 0) {
        return;
    }
    sub_142fc0bf0(a1, a2);
    if (sub_14134d010(((void *)(a1->f0x2298_64))) == 0) {
        return;
    }
    v2 = (struct s_142fc0a50_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v2->f0xa0_8 & 0x20) != 0) {
        a1->f0x19_8 = a1->f0x19_8 | 0x80;
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = v1->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = a2->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v9 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
    *(uint32_u *)local_4c = (((uint32_t)v4 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_4c[4] = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
    *(ptr_u *)local_40 = local_4c;
    *(ptr_u *)&local_40[8] = (void *)sub_142fc0c50;
    *(uint8_t *)&local_4c[8] = v3;
    *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

int32_t sub_142fc0bb0(void *a1, uint32_t a2, struct s_142fc0bb0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2;
    struct s_142fc0bb0_32 *v3;

    v1 = (a4 & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = a3->f0x9c_32;
    v3 = ((struct s_142fc0bb0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v2 % a2) << 3))));
    for (; v3 != NULL; v3 = ((struct s_142fc0bb0_32 *)(v3->f0x8_64))) {
        if (v2 == v3->f0x0_32) {
            v1 = (a4 & 0xffffffffffffff00) | (uint8_t)(v3->f0x4_8 == 2);
            break;
        }
    }
    return v1;
}

void sub_142fc0bf0(struct class_1463b57f0 *a1, struct s_142fc0bf0_1 *a2)
{
    uint32_t v1, v2;
    struct s_142fc0bf0_32 *v3;
    uint32_t local_4;

    v1 = a1->f0x2418_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = ((struct s_142fc0bf0_32 *)(*(ptr_u *)(a1->f0x2410_64 + ((uint64_t)(v2 % v1) << 3))));
    for (; v3 != NULL; v3 = ((struct s_142fc0bf0_32 *)(v3->f0x8_64))) {
        if (v2 == v3->f0x0_32) {
            local_4 = v2;
            *(uint8_t *)sub_142fb4410(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9232)), &local_4) = 2;
            break;
        }
    }
    return;
}

void sub_142fc0c50(struct s_142fc0c50_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v12, v13, v14, v17, v18;
    uint64_t v2, v9, v15;
    struct s_142fc0c50_33 *v3;
    void *v7, *v10;
    struct s_142fc0c50_32 *v11;
    struct s_142fc0c50_34 *v16;
    struct s_142fa09a0_0 *v19;

    if (__builtin_expect(!!(a1->f0x8_8 != 1), 1)) {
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
        v5 = (v4 >> 17) & 0x3ff;
        if (v5 == v1 >> 22 && (v6 = v3->f0x30_32, (v4 & v6) == v6)) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                sub_141fec1c0(((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32, 0, 31, v5); return;
            }
        }
        return;
    }
    v8 = a1->f0x0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (void *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = a1->f0x4_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 != NULL) {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v19 = (struct s_142fa09a0_0 *)((((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0);
            sub_142fa09a0(v19, v10); return;
        }
    }
    v19 = NULL;
    sub_142fa09a0(v19, v10); return;
}

void sub_142fc0db0(struct class_1463b57f0 *a1, struct s_142fc0db0_1 *a2)
{
    uint32_t v1, v2;
    struct s_142fc0db0_32 *v3;
    uint32_t local_4;

    v1 = a1->f0x2418_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = ((struct s_142fc0db0_32 *)(*(ptr_u *)(a1->f0x2410_64 + ((uint64_t)(v2 % v1) << 3))));
    for (; v3 != NULL; v3 = ((struct s_142fc0db0_32 *)(v3->f0x8_64))) {
        if (v2 == v3->f0x0_32) {
            local_4 = v2;
            *(uint8_t *)sub_142fb4410(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9232)), &local_4) = 3;
            break;
        }
    }
    return;
}
