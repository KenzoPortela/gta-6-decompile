#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/physics/physics_1403dc190.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/scene/scene_140762df0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/camera/camera_1407e9040.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_14081cef0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b90.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf590.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0030.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0090.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_1412ea570.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_1412f1590.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134c710.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_14134cc40.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138db10.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc80.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dd50.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/network/network_1414726c0.h"
#include "americas/src/sub_story/game/network/network_141472770.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/network/network_1414727d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/scene/scene_14154dae0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/renderer/renderer_14159e370.h"
#include "americas/src/sub_story/game/scene/scene_14159e3e0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_141698080.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/camera/camera_1417133d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/camera/camera_14182cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/stats/stats_1418be740.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ae00.h"
#include "americas/src/sub_story/game/script/script_14196e0d0.h"
#include "americas/src/sub_story/game/camera/camera_1419b9e50.h"
#include "americas/src/sub_story/game/camera/camera_1419caf80.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cdf80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce230.h"
#include "americas/src/sub_story/game/peds/peds_141a0fa50.h"
#include "americas/src/sub_story/game/frontend/frontend_141a343d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade270.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/network/network_141b2aba0.h"
#include "americas/src/sub_story/game/network/network_141b2ace0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"
#include "americas/src/sub_story/game/network/network_141b89f10.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb25c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd35e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6730.h"
#include "americas/src/sub_story/game/camera/camera_141bffb50.h"
#include "americas/src/sub_story/game/camera/camera_141bffbd0.h"
#include "americas/src/sub_story/game/physics/physics_141c67f30.h"
#include "americas/src/sub_story/game/physics/physics_141c680f0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/physics/physics_141febdd0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/peds/peds_141fec970.h"
#include "americas/src/sub_story/game/peds/peds_141fecab0.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/audio/audio_141fed9a0.h"
#include "americas/src/sub_story/game/audio/audio_141fed9d0.h"
#include "americas/src/sub_story/game/audio/audio_141feda50.h"
#include "americas/src/sub_story/game/audio/audio_141fefd00.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427504d0.h"
#include "americas/src/sub_story/game/scene/scene_142b66500.h"
#include "americas/src/sub_story/game/animation/animation_142b6e330.h"
#include "americas/src/sub_story/game/script/script_142f78a90.h"
#include "americas/src/sub_story/game/text/text_142f78ac0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c580.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/camera/camera_142f812a0.h"
#include "americas/src/sub_story/game/camera/camera_142f812d0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f8efa0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/camera/camera_142faec20.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/camera/camera_142fcb130.h"
#include "americas/src/sub_story/game/camera/camera_142fcb140.h"
#include "americas/src/sub_story/game/camera/camera_142fcb1f0.h"
#include "americas/src/sub_story/game/camera/camera_142fcb2d0.h"
#include "americas/src/sub_story/game/peds/peds_142fcb800.h"
#include "americas/src/sub_story/game/camera/camera_142fcba70.h"
#include "americas/src/sub_story/game/camera/camera_142fcbad0.h"
#include "americas/src/sub_story/game/camera/camera_142fcbbc0.h"
#include "americas/src/sub_story/game/camera/camera_142fcbbf0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/script/script_1430b09c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db360.h"
#include "americas/src/sub_story/game/network/network_1436e7880.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/audio/audio_1440c98e0.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4700.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/animation/animation_145218b30.h"
#include "americas/src/sub_story/game/animation/animation_14521c9b0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_14542d4b0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_14572e080.h"
#include "americas/src/sub_story/game/renderer/renderer_145750860.h"
#include "americas/src/sub_story/game/audio/audio_1457bdec0.h"
#include "americas/src/sub_story/game/audio/audio_1457bdef0.h"
#include "americas/src/sub_story/game/audio/audio_1457bdf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457bdfd0.h"
#include "americas/src/sub_story/game/audio/audio_1457bdfe0.h"
#include "americas/src/sub_story/game/audio/audio_1457be020.h"
#include "americas/src/sub_story/game/vfx/vfx_1457be260.h"
#include "americas/src/sub_story/game/audio/audio_1457be7b0.h"
#include "americas/src/sub_story/game/camera/camera_1457be860.h"
#include "americas/src/sub_story/game/camera/camera_1457bf0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bf370.h"
#include "americas/src/sub_story/game/audio/audio_1457bff70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c270.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_14583db80.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/camera/camera_1458555a0.h"
#include "americas/src/sub_story/game/control/control_145868ab0.h"
#include "americas/src/sub_story/game/network/network_14587aab0.h"
#include "americas/src/sub_story/game/network/network_14587cb50.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fe10.h"
#include "americas/src/sub_story/game/peds/peds_14589bbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d65d0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed8e0.h"
#include "americas/src/sub_story/game/network/network_145938660.h"
#include "americas/src/sub_story/game/vfx/vfx_145c40240.h"
#include "americas/src/sub_story/game/audio/audio_145d23ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d25570.h"
#include "americas/src/sub_story/game/renderer/renderer_145d256d0.h"
#include "americas/src/sub_story/game/task/ai_145d258e0.h"
#include "americas/src/sub_story/game/task/ai_145d25a30.h"
#include "americas/src/sub_story/game/task/ai_145d25a70.h"
#include "americas/src/sub_story/game/vfx/vfx_145d25b20.h"
#include "americas/src/sub_story/game/task/ai_145d25e60.h"
#include "americas/src/sub_story/game/task/ai_145d25e80.h"
#include "americas/src/sub_story/game/audio/audio_145d66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8de00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1200.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1230.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1250.h"

int32_t class_1463b0070::vf27(uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_141777610_1 *v3;

    if (this->f0x5e8_32 != 0) {
        v1 = this->f0xd0_32 & 0x1fc0000;
        if (v1 != 0x200000) {
            sub_1458d65d0(this, v1);
            sub_14177b310(this, 8);
            return 0;
        }
    }
    if ((int32_t)a2 < 0) {
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v2 = 0;
    } else {
        if (a2 > 8) {
            return 1;
        }
        v3 = (struct s_141777610_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                sub_1457bdec0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            return sub_14177f7d0(this, v3);
        case 1:
            if ((uint32_t)a3 == 1) {
                return sub_141777610(this, v3);
            }
            if ((uint32_t)a3 == 2) {
                sub_1457bdef0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            return sub_14177c250(this, v3);
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_1417801d0(this, v3, a3, 0x46754758);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1457bff70(this, v3);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141780cb0(this, v3);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_14177c310(this, v3, a3, 0x46754758);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1457bdf50(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457bf370(this, v3);
            return 0;
        case 4:
            if ((uint32_t)a3 == 1) {
                sub_141777930(this, v3);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1457be020(this, v3);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457be860(this, v3);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                sub_142fc3aa0(this, v3);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_142fc38c0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142fc37b0(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_142fc3ba0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142fc3af0(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 2) {
                sub_142fc4050(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_142fc3d80(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_142fc3cd0(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                return sub_142fc42e0(this, v3);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142fc4210(this, v3);
            return 0;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t sub_141777610(struct class_1463b0070 *a1, struct s_141777610_1 *a2)
{
    struct s_141777610_32 *v1;
    void *v2;
    struct s_1419caf80_1 *v3;
    uint64_t v4, v9, v10, v15, v16, v17;
    uint32_t v5, v12, v14;
    struct s_141777610_33 *v6;
    bool v7;
    struct s_1419cb1b0_1 *v8;
    struct s_141777610_34 *v11;
    struct s_141293e30_0 *v13;
    uint32_t local_54;
    uint8_t local_50[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141777610_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 368;
        v3 = (struct s_1419caf80_1 *)sub_1416a4a50(a1);
        if ((uint8_t)sub_142fcba70(a1, a2, v2)   != 0) {
            if ((a1->f0x5e8_32 | a1->f0x5d0_32) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0), 0)) {
                    if ((uint8_t)sub_1458d65d0(a1, __noarg) != 0) goto L_b30;
                }
            }
            v4 = a1->f0x150_64;
            if (__builtin_expect(!!((v4 >> 55) & 1), 0)) {
                a1->f0x150_64 = v4 & 0xff7fffffffffffff;
                v5 = 0;
                sub_144ecf9b0();
                return v5;
            }
            VCALL(v1, 41)(v1);
            v6 = (struct s_141777610_33 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
            v7 = v6 == NULL;
            if (!v7 && (v6->f0x100_8 & 0x10) != 0) {
                sub_14177abb0(a1);
            }
            if (__builtin_expect(!!((a1->f0x13a_8 & 1) == 0), 1)) {
                v8 = (struct s_1419cb1b0_1 *)sub_1412f15d0(a1->f0x158_64, a1->f0x3a4_32);
                v9 = sub_1419caf80(((struct s_1404f4ef0_43 *)(a1)), v3, v8);
                v10 = sub_144f399e0(a2->f0x9c_32);
                if (__builtin_expect(!!((uint8_t)v9 != 0 && (uint8_t)v10 != 0), 1)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 42))(v1)   != 0) {
                        if (a2->f0x30_8 == 3) {
                            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                                    v5 = 2;
                                    sub_144ecf9b0();
                                    return v5;
                                }
                            }
                        }
                        sub_14177edf0(v1, ((struct s_1400010f0_32 *)(sub_1410c0070(a1->f0x158_64, a1->f0x3a4_32))));
                        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
                        v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                        local_54 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                        *(ptr_u *)local_50 = &local_54;
                        *(ptr_u *)&local_50[8] = (void *)sub_142fcbad0;
                        *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                        if (!v7) {
                            sub_141fed9d0(a1);
                        }
                        if ((a1->f0x138_8 & 8) == 0) {
                            v13 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
                            v14 = a1->f0x448_32;
                            v15 = ((uint64_t)(sub_141febdd0(v13, ((struct s_1403c5e10_32 *)(sub_141778f20(a1->f0x158_64, a1->f0x3a4_32))), v14)));
                            if (v15 != 0) {
                                sub_14194ae00(v1, v15);
                            }
                        }
                        v16 = (uint32_t)sub_14582bfb0(a1);
                        goto L_b31;
                    }
                }
                if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
                    if ((uint8_t)sub_141859a40(a1->f0xd4_32, 1.75f) != 0) {
                        v17 = a1->f0x150_64;
                        if (((uint8_t)v17 & 8) != 0) goto L_b30;
                        a1->f0x150_64 = v17 | 8;
                        goto L_b30;
                    }
                }
                if ((v1->f0x18_8 & 2) == 0) {
                    if ((uint8_t)sub_141859a40(a1->f0xd4_32, 10.0f) == 0) {
                        v5 = 0;
                        sub_144ecf9b0();
                        return v5;
                    }
                    VCALL(v1, 43)(v1, 10.0f);
                    sub_142fc91a0(a1);
                    sub_14177b310(a1, 8);
                    v5 = 0;
                    sub_144ecf9b0();
                    return v5;
                }
            }
            sub_142fc91a0(a1);
        }
    }
L_b30:
    v16 = 8;
L_b31:
    sub_14177b310(a1, v16);
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}

void sub_141777930(struct class_1463b0070 *a1, struct s_141777930_1 *a2)
{
    struct s_141777930_32 *v1;
    uint64_t v2, v5, v7, v8, v9, v10, v13, v15, v18, v19, v25, v26, v30, v32, v39, v40, v43, v44, v45,
        v54, v57, v64, v65, v68, v71, v75, v76;
    uint128_t v3, v6, v11, v58, v59;
    struct s_141777930_33 *v4;
    struct s_141777930_34 *v12, *v37, *v50;
    uint32_t v14, v16, v20, v31, v33, v34, v35, v38, v47, v55, v60, v66, v70, v74;
    struct s_141777930_35 *v17;
    struct s_141777930_37 *v21;
    struct s_141777930_38 *v22;
    int32_t v23, v24, v69;
    int64_t v27, v28;
    int8_t v29, v41, v46, v48, v49, v61, v67;
    struct s_141777930_40 *v36;
    struct s_14143b0f0_0 *v42;
    struct s_141778760_2 *v51;
    float v52;
    bool v53;
    uint16_t v56;
    struct s_1403b5d70_0 *v62;
    struct class_1462fcaa0 *v63;
    struct class_1462fcaa0 *v72;
    struct s_141777930_39 *v73;
    struct s_141777930_36 *v77;
    struct s_141777930_41 *v78;
    uint8_t local_d9;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c4[12];
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[52];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141777930_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 == NULL) {
        v2 = 12;
        v3 = 0xbf800000;
        sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v2, v3);
        sub_14177b310(a1, 7);
    } else {
        sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_b8, &local_a8);
        v4 = (struct s_141777930_33 *)local_a8;
        if (v4 == NULL) {
            v5 = 14;
            v6 = 0xbf800000;
        } else {
            v7 = VCALL(v4, 5)(v4);
            if ((uint8_t)sub_14138dc70((uint32_t)v7) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_141778450(a1->f0x158_64, a1->f0x3a4_32) == 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_141859a40(a1->f0xd4_32, 16.0f) != 0), 1)) {
                        sub_142fc91a0(a1);
                        v8 = 13;
                        sub_142f85410(((struct s_1404f4ef0_43 *)(a1)), v8);
                        sub_14177b310(a1, 7);
                        sub_144ecf9b0();
                        return;
                    }
                }
                if ((uint8_t)sub_141778b70(a1) != 0) {
                    sub_142fc91a0(a1);
                    v9 = 15;
                    sub_142f85410(((struct s_1404f4ef0_43 *)(a1)), v9);
                    sub_14177b310(a1, 7);
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)sub_141778780(a1, a2, ((char *)((void *)a1)) + 368)   == 0) {
                    v10 = 24;
                    v11 = 0xbf800000;
                    sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v10, v11);
                    sub_14177b310(a1, 7);
                    sub_144ecf9b0();
                    return;
                }
                v12 = ((struct s_14002fc40_0 *)(*(ptr_u *)(((char *)((void *)v4)) + ((uint64_t)((a1->f0x138_8 & 8) == 0) << 3) + 752)));
                v13 = sub_141778ac0(((struct s_1404f4ef0_43 *)(a1)));
                v14 = v13;
                if (__builtin_expect(!!((uint8_t)v13 != 0 && (a1->f0x138_8 & 8) != 0), 0)) {
                    v15 = a1->f0x158_64;
                    v16 = a1->f0x3a4_32;
                    *(uint8_t *)local_d0 = v13;
                    if (__builtin_expect(!!((uint8_t)sub_141778600(v15, v16) != 0), 0)) {
                        sub_1457bf0f0(((struct s_1404f4ef0_43 *)(a1)), 0, 0);
                        v14 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_d0;
                    } else {
                        v17 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
                        v18 = sub_1412f15d0(v15, v16);
                        v19 = sub_1416a4a50(a1);
                        sub_1410fadd0(((struct s_1400262f0_0 *)(v17->f0x2c8_64)), v17->f0x2d0_16, &local_ac, v4->f0x304_32, ((uint64_t)(a2)), v19, v18);
                        v20 = local_ac;
                        if (v20 != 0) {
                            v21 = (struct s_141777930_37 *)VCALL(v12, 7)(v12, v1);
                            if ((uint8_t)sub_14177c790(v21, local_c4, v20) == 0) {
                                v14 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_d0;
                            } else if (v21 == NULL) {
                                v14 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_d0;
                            } else {
                                *(uint64_u *)local_a0 = v21->f0x40_64;
                                *(uint64_u *)&local_a0[8] = 0xffffffff;
                                *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
                                *(uint64_u *)&local_a0[24] = 0;
                                *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
                                *(uint64_u *)&local_a0[40] = 0x7ea9dfc47ea9dfc4;
                                *(uint32_u *)&local_a0[48] = 0xafad5cd3;
                                sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                                sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                                v22 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
                                v23 = *(uint32_u *)&local_a0[8];
                                v24 = v22->f0x1c_32 & 0x7fffffff;
                                if (((v23 >= *(int32_u *)&local_a0[16]) & (v23 < v24)) == 0) {
                                    v14 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_d0;
                                } else {
                                    v25 = v22->f0x20_64;
                                    v26 = (uint64_t)&v22->f0x20_64 + v25;
                                    if (!(((v26 == 0) | (v25 == 1)) != 0)) {
                                        v27 = (int32_t)(v23 + *(uint32_u *)&local_a0[12]);
                                        v28 = v27 / (uint32_t)v24;
                                        if ((int32_t)v28 != v28) __trap("de");
                                        if (!(*(float_u *)local_c4 > *(float_u *)(v26 + (uint64_t)(uint32_t)(v27 % (uint32_t)v24) * 80 + 72))) {
                                            v14 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_d0;
                                        } else {
                                            sub_1457bf0f0(((struct s_1404f4ef0_43 *)(a1)), 0, 0);
                                            v14 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_d0;
                                        }
                                    } else {
                                        v14 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_d0;
                                    }
                                }
                            }
                        } else {
                            v14 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_d0;
                        }
                    }
                }
                v29 = a2->f0x30_8;
                local_d9 = v29;
                *(uint64_u *)local_d0 = v29 == 3 ? (uint64_t)a2 : 0;
                if (v29 == 3) {
                    v30 = sub_14527f5c0(a2, 1, 0, 1);
                    v31 = a2->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v31) != 0), 0)) {
                        local_d8 = (uint64_t)a2;
                        v32 = a1->f0x158_64;
                        if ((!((v32 >> 10) & 1) & (uint8_t)((int8_t (*)(FD_ANYARGS))sub_141778600)(v32, a1->f0x3a4_32, 0)) != 1) {
                            v33 = v31;
                            a2 = (struct s_141777930_1 *)local_d8;
                            v14 = v14;
                        } else {
                            v34 = v4->f0x8c_32;
                            v35 = (uint8_t)v30 == 0 ? v34 : (v34 != 0 ? v34 : 0xb3bb5c45);
                            if (v35 == 0) {
                                v33 = v31;
                                a2 = (struct s_141777930_1 *)local_d8;
                                v14 = v14;
                            } else {
                                v14 = v14;
                                a2 = (struct s_141777930_1 *)local_d8;
                                if (__builtin_expect(!!((~(uint8_t)v30 & ((v4->f0x14b_8 & 0x20) == 0)) != 0), 1)) {
                                    v33 = v31;
                                } else {
                                    sub_140b2cb00(v35, 17, 0, 1.0f, 0);
                                    a1->f0x159_8 = a1->f0x159_8 | 4;
                                    v33 = a2->f0x9c_32;
                                }
                            }
                        }
                    } else {
                        v33 = v31;
                    }
                    if (__builtin_expect(!!((uint8_t)v30 != 0), 0)) {
                        v36 = (struct s_141777930_40 *)sub_144fa1860(v33);
                        if (v36 != NULL) {
                            v36->f0xe5f_8 = v36->f0xe5f_8 | 0x80;
                            v33 = a2->f0x9c_32;
                        }
                    }
                    v37 = (struct s_141777930_34 *)sub_144d9f7c0(v33);
                    if (v37 != NULL && v12 != NULL) {
                        v38 = v12->f0x18_32;
                        if (__builtin_expect(!!(v38 != 0xee717723), 0)) {
                            v39 = a1->f0x158_64;
                            v40 = sub_1410c0030(v39, a1->f0x3a4_32);
                            if (__builtin_expect(!!((!((v39 >> 11) & 1) & (uint8_t)v40) != 1), 1)) {
                                v41 = 0;
                            } else {
                                a1->f0x158_64 = v39 | 0x800;
                                v41 = 1;
                            }
                            *(uint64_u *)&local_a0[8] = 2;
                            *(uint64_u *)local_a0 = 0x3f000000bf800000;
                            sub_140e232d0(v37, v38, 3, 0.0, 0, v41, ((uint64_t)(local_a0)));
                            v33 = a2->f0x9c_32;
                            v12 = v37;
                        }
                    }
                    v42 = (struct s_14143b0f0_0 *)sub_14531ddb0(v33);
                    if (v42 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_141779bf0(a1, a2) == 0), 0)) {
                            if ((uint8_t)sub_141778f70(a1, v4, __noarg, __noarg) == 0) {
                                sub_14143b0f0(v42, 3, 1, 0);
                            }
                        }
                        sub_14143b0f0(v42, 9, 1, 0);
                    }
                    sub_141778530(((struct s_1404f4ef0_43 *)(a1)), a2);
                }
                VCALL(v1, 49)(v1, v14, 0, -1.0f);
                if ((uint8_t)sub_141778500(a1->f0x158_64, a1->f0x3a4_32) != 0) {
                    VCALL(v1, 17)(v1, 0);
                }
                sub_141778870(a1);
                sub_1417784e0(a1);
                sub_14177a480(a1, 0);
                if ((uint8_t)sub_1417787f0(a1, ((struct s_1409f3b00_33 *)(v4))) != 0) {
                    v43 = (a1->f0x160_8 & 9) != 0;
                } else {
                    v43 = 0;
                }
                v44 = sub_141778640(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)local_d0)), ((struct s_1409f3b00_33 *)(v4)));
                v45 = a1->f0x160_64;
                v46 = (uint8_t)v44 | (uint8_t)v43;
                v47 = (v44 & 0xffffffffffffff00) | v46;
                if (__builtin_expect(!!((v45 >> 30) & 1), 0)) {
                    v43 = v47;
                    v47 = (v43 & 0xffffffffffffff00) | (v46 | (sub_141779190(((struct s_1404f4ef0_43 *)(a1)), ((struct s_141779190_1 *)(v4)), local_a0) != 0));
                    v45 = a1->f0x160_64;
                }
                if ((uint8_t)v47 != 0) {
                    v48 = local_d9;
                    v49 = 1;
                } else if ((v45 & 0x20000000000) != 0) {
                    v48 = local_d9;
                    v49 = 1;
                } else {
                    v50 = (struct s_141777930_34 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
                    if (v50 == NULL) {
                        v50 = v12;
                        v49 = 0;
                    } else {
                        if (__builtin_expect(!!((v50->f0x10_8 & 0x20) != 0), 1)) {
                            v48 = local_d9;
                            v49 = 1;
                            goto L_b40;
                        }
                        if ((uint8_t)sub_141778450(a1->f0x158_64, a1->f0x3a4_32) != 0) {
                            v49 = 0;
                        } else {
                            v51 = (struct s_141778760_2 *)local_b8;
                            if (__builtin_expect(!!((uint8_t)sub_141778690(a1, v51, ((struct s_14121fe60_34 *)(v4)), 0) == 0), 0)) {
                                v49 = 0;
                            } else {
                                v52 = a1->f0xd4_f32;
                                v53 = f32_unordered(v52, 0.0f);
                                if (f32_lessgreater(v52, 0.0f) || v53) {
                                    *(ptr_u *)&local_c4[4] = v1;
                                    v54 = sub_145d258e0(a1);
                                    v55 = a1->f0x5f0_32;
                                    v56 = (uint32_t)(uint16_t)v54 & 0xfffffffd;
                                    v57 = sub_142fc9890(a1->f0x158_64, a1->f0x3a4_32);
                                    local_d8 = (uint64_t)a2;
                                    ((void (*)(FD_ANYARGS))sub_145c40240)(a2, v51, v4, v56, v57, v55,   &v58);
                                    if (!(as_f32((uint32_t)v58) > 0.0f)) {
                                        v49 = 0;
                                    } else {
                                        v59 = sub_142b6e330(((struct s_142b6e330_0 *)(v50)));
                                        v60 = v_fcmp_ole32x4(0, v59) & v_fcmp_ole32x4(v59, v58);
                                        v49 = (uint8_t)v60 & 1;
                                    }
                                    a2 = (struct s_141777930_1 *)local_d8;
                                    v1 = ((struct s_141777930_32 *)(*(ptr_u *)&local_c4[4]));
                                } else {
                                    v49 = 0;
                                }
                            }
                        }
                    }
                    v61 = local_d9;
                    v48 = v61;
                    if (__builtin_expect(!!(v61 == 3), 0)) {
                        if (v49 == 0 && (a1->f0x150_64 & 0x800000040) == 0x800000000) {
                            v62 = (struct s_1403b5d70_0 *)sub_1451cc460(a2->f0x9c_32);
                            if (v62 == NULL) {
                                v49 = 1;
                                goto L_b40;
                            }
                            v63 = (struct class_1462fcaa0 *)class_1462fcaa0__vf39((struct class_1462fcaa0 *)a1);
                            v64 = sub_1403b5d70(v62, (uint32_t)(uint64_t)v63);
                            v65 = a1->f0x158_64;
                            if ((int16_t)v65 > -1) {
                                if ((uint32_t)v64 == 1) {
                                    a1->f0x158_64 = v65 | 0x8000;
                                }
                            } else {
                                v49 = (uint32_t)v64 == 1 ? (uint32_t)v49 : 1;
                            }
                        }
                    }
                    if (v49 == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_141778450(a1->f0x158_64, a1->f0x3a4_32) != 0), 1)) {
                            if ((uint8_t)sub_142fc98c0(a1) != 0) {
                                v48 = local_d9;
                                v49 = 1;
                                goto L_b40;
                            }
                            v49 = (uint8_t)sub_142fc99a0(a1);
                            v48 = local_d9;
                        }
                    }
                    if (v49 == 0) {
                        if ((uint8_t)sub_141778590(a1) != 0) {
                            if ((uint8_t)sub_142fc99f0(a1) != 0) {
                                sub_142fc9a80(a1);
                                v49 = 1;
                            }
                        }
                    }
                }
            L_b40:
                v66 = (v1->f0x1b_8 & 0x10) == 0 ? (uint32_t)v49 : 1;
                if ((a1->f0x138_8 & 8) == 0) {
                    if ((int32_t)a1->f0x448_32 > -1) {
                        sub_14177b310(a1, 7);
                        sub_144ecf9b0();
                        return;
                    }
                    v67 = (v4->f0x144_8 & 0x10) != 0 ? 0 : v66;
                } else if ((uint8_t)v66 != 0) {
                    v67 = v66;
                } else if ((uint8_t)sub_1417792f0(((struct s_1404f4ef0_43 *)(a1))) != 0) {
                    if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0) {
                        sub_14177b310(a1, 7);
                        sub_144ecf9b0();
                        return;
                    }
                    if ((a1->f0x155_8 & 0x40) != 0) {
                        sub_14177b310(a1, 7);
                        sub_144ecf9b0();
                        return;
                    }
                    v67 = v66;
                } else {
                    v67 = v66;
                }
                if (v67 != 0) {
                    sub_14177b310(a1, 7);
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)sub_141778960(a1) != 0) {
                    a1->f0x5f8_32 = 0xffffffff;
                    v68 = a1->f0x150_64;
                } else if (a1->f0xd4_f32 > 0.0f) {
                    v69 = a1->f0x5f8_32;
                    if (v69 < 0) {
                        v70 = *(uint32_u *)&g_14abbef40;
                        a1->f0x5f8_32 = v70;
                        v71 = v70;
                    } else {
                        v71 = (uint32_t)v69;
                    }
                    v68 = a1->f0x150_64;
                    if ((uint8_t)sub_1457bdfe0(v71, *(uint32_u *)(g_146169880 + ((uint64_t)((v68 & 0x1800000000) == 0) << 2))) != 0) {
                        sub_14177b310(a1, 7);
                        sub_144ecf9b0();
                        return;
                    }
                } else {
                    a1->f0x5f8_32 = 0xffffffff;
                    v68 = a1->f0x150_64;
                }
                if (__builtin_expect(!!(!((v68 >> 38) & 1)), 0)) {
                    if (*(uint8_t *)&g_149e43e42 == 1 && a2->f0x30_8 == 3) {
                        if ((v68 & 0x1800000000) == 0 && (~a1->f0x160_64 & 0x18000000000) == 0) {
                            v72 = (struct class_1462fcaa0 *)class_1462fcaa0__vf39((struct class_1462fcaa0 *)a1);
                            sub_1417807f0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, (uint32_t)(uint64_t)v72);
                            v68 = a1->f0x150_64;
                        }
                        if ((v68 & 0x800000000) != 0) {
                            if ((uint8_t)sub_1417790b0(((struct s_1404f4ef0_43 *)(a1)), 1) == 0) {
                                v73 = (struct s_141777930_39 *)sub_1450da490(a2->f0x9c_32);
                                if (v73 != NULL) {
                                    v73->f0x59_8 = v73->f0x59_8 | 1;
                                }
                            }
                        }
                    }
                }
                v74 = a1->f0x5d0_32;
                v75 = sub_141778560(v74, a1->f0x5e8_32);
                v76 = sub_1417784d0(v74);
                if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), (uint8_t)v76, (uint8_t)v75, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0 && (a1->f0x5e8_32 | a1->f0x5d0_32) != 0) {
                    if ((uint8_t)sub_1458d65d0(a1, __noarg) != 0) {
                        sub_14177b310(a1, 7);
                        sub_144ecf9b0();
                        return;
                    }
                }
                sub_141778fb0(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)local_d0)));
                if ((a1->f0x150_64 & 0x4000000000) == 0) {
                    sub_144ecf9b0();
                    return;
                }
                if (v48 == 3) {
                    v77 = (struct s_141777930_36 *)sub_144da6540(a2->f0x9c_32);
                    if (__builtin_expect(!!(v77 != NULL), 0)) {
                        v78 = (struct s_141777930_41 *)v77->f0x1080_64;
                        if (v78 != NULL) {
                            v78->f0x101_8 = v78->f0x101_8 | 0x20;
                        }
                    }
                }
                sub_14177abb0(a1);
                sub_144ecf9b0();
                return;
            }
            v5 = 14;
            v6 = 0xbf800000;
        }
        sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v5, v6);
        sub_14177b310(a1, 7);
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_141778450(uint8_t a1, uint32_t a2)
{
    struct s_141778450_32 *v1;

    v1 = (struct s_141778450_32 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141778480(((struct s_141778490_0 *)(v1->f0x2298_64)));
}

int8_t sub_141778480(struct s_141778490_0 *a1)
{
    return sub_141778490(a1);
}

int8_t sub_141778490(struct s_141778490_0 *a1)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = VCALL(a1, 5)(a1);
        v2 = sub_14138dc70((uint32_t)v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0 && (a1->f0x328_8 & 2) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1417784d0(uint32_t a1)
{
    return (a1 == 4) | (a1 == 7);
}

void sub_1417784e0(struct class_1463b0070 *a1)
{
    struct s_1417784e0_32 *v1;

    v1 = (struct s_1417784e0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((v1->f0x30_8 & 0xfe) == 2) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    return;
}

int8_t sub_141778500(uint8_t a1, uint32_t a2)
{
    struct s_141778500_32 *v1;
    uint8_t v2;

    v1 = (struct s_141778500_32 *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x230c_32 != 0;
    }
    return v2;
}

uint64_t sub_141778530(struct s_141778530_0 *a1, struct s_1412c6f00_0 *a2)
{
    uint32_t v1;

    v1 = a1->f0xa5c_32;
    sub_141778c40(a1, a2);
    return ((uint64_t)(sub_141778a00(a1, a2, v1)).reg[0]);
}

uint64_t sub_141778560(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 | a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a1 <= 25) {
        if (((uint32_t)0x2020040 >> (a1 & 0x1f)) & 1) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (a2 <= 25) {
        v2 = (uint32_t)0x2020040 >> ((uint8_t)a2 & 0x1f);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_141778590(struct class_1463b0070 *a1)
{
    uint64_t v1;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = 0;
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_18, &local_20);
    v1 = sub_1417785e0(((struct s_1403c5e10_32 *)(local_18)), ((struct s_1403c5e10_32 *)(local_20)));
    return sub_1417785d0((uint32_t)v1);
}

int8_t sub_1417785d0(uint32_t a1)
{
    return (a1 & 0xfffffffc) == 12;
}

int32_t sub_1417785e0(struct s_1417785e0_0 *a1, struct s_1417785e0_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x2b0_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return v1;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x108_32;
}

int8_t sub_141778600(uint8_t a1, uint32_t a2)
{
    struct s_141778600_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_141778600_32 *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x10_8 & 8) == 0), 1)) {
        v2 = 0;
    } else {
        v3 = v1->f0x2298_64;
        v2 = (v3 == v1->f0x2290_64) & (v3 != 0);
    }
    return v2;
}

int32_t sub_141778640(struct class_1463b0070 *a1, struct s_141778640_1 *a2, struct s_141778640_2 *a3)
{
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if ((a3->f0x145_8 & 0x40) != 0) {
        if ((uint8_t)sub_1417790b0(((struct s_1404f4ef0_43 *)(a1)), 1) != 0) {
            if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
                return sub_141698080(a2, 1, 0);
            }
        }
    }
    return 0;
}

int8_t sub_141778690(struct class_1463b0070 *a1, struct s_141778760_2 *a2, struct s_141778750_2 *a3, uint8_t a4)
{
    struct s_141778690_32 *v1;
    struct s_141778690_33 *v2;
    uint32_t v3;
    uint8_t local_19[1];

    v1 = ((struct s_141778690_32 *)(*(ptr_u *)&g_14ab7f650));
    v2 = (struct s_141778690_33 *)sub_141778700(((struct s_1400262f0_0 *)(v1->f0x58_64)), v1->f0x60_16, a2, a3);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            return 1;
        }
    } else {
        v3 = v2->f0x50_32;
        if (__builtin_expect(!!(a4 != 0), 0)) {
            if (((uint8_t)v3 & 1) != 0) {
                return 0;
            }
            v2 = (struct s_141778690_33 *)(uint64_t)v3;
            return 1;
        }
        if (((uint8_t)v3 & 2) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141778690_33 *)sub_141779190(((struct s_1404f4ef0_43 *)(a1)), ((struct s_141779190_1 *)(a3)), local_19);
    if (v2 != NULL) {
        return 1;
    }
    return 0;
}

void *sub_141778700(struct s_1400ff260_0 *a1, uint16_t a2, struct s_141778760_2 *a3, struct s_141778750_2 *a4)
{
    void *v1;

    if (a4 != NULL) {
        v1 = (void *)sub_141778750(a1, a2, a4);
        if (v1 != NULL) {
            return v1;
        }
    }
    return ((void *)(sub_141778760(a1, a2, a3)));
}

uint64_t sub_141778750(struct s_1400ff260_0 *a1, uint16_t a2, struct s_141778750_2 *a3)
{
    return ((uint64_t)(sub_1400ff260(a1, a2, a3->f0x38_32)));
}

uint64_t sub_141778760(struct s_1400ff260_0 *a1, uint16_t a2, struct s_141778760_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1400ff260(a1, a2, a3->f0x44_32)));
}

int32_t sub_141778780(struct class_1463b0070 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x138_8 & 8) != 0) {
        v2 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
        if (v2 != NULL) {
            v3 = sub_1412f1570(((struct s_1404f4ef0_43 *)(a1)));
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 120))(v2, a2, a3, (uint32_t)v3)   == 1), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1417787f0(struct class_1463b0070 *a1, struct s_1417787f0_1 *a2)
{
    struct s_14134cb70_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    if ((a1->f0x138_8 & 8) == 0) {
        return 0;
    }
    v1 = (struct s_14134cb70_0 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        v2 = sub_14134cb70(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v3 = 1;
            if (__builtin_expect(!!((a2->f0x145_8 & 0x10) != 0), 1)) {
                return v3;
            }
        }
    }
    if (__builtin_expect(!!((a2->f0x145_8 & 0x20) != 0), 0)) {
        v4 = sub_1417792f0(((struct s_1404f4ef0_43 *)(a1)));
        v5 = sub_141779340(((struct s_1404f4ef0_43 *)(a1)), ((struct s_1403097b0_32 *)(a2)), (uint8_t)v4);
        if (v5 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_141778870(struct class_1463b0070 *a1)
{
    struct s_141778870_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141778870_32 *)sub_141778900(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((a1->f0x166_8 & 0x40) != 0 && (v1->f0x28_8 & 1) != 0) {
        sub_142fc4920(a1);
    }
    v2 = a1->f0x158_64;
    if ((v2 >> 38) & 1) {
        sub_142fc4930(a1, v1->f0x10_32);
        v3 = 0xffffffbfffffffff;
    } else {
        if (!((v2 >> 37) & 1)) {
            return;
        }
        if ((uint8_t)sub_142fc49f0(((struct s_1404f4ef0_43 *)(a1)), v1) == 0) {
            return;
        }
        v3 = 0xffffffdfffffffff;
    }
    a1->f0x158_64 = a1->f0x158_64 & v3;
    return;
}

uint64_t sub_141778900(struct class_1463b0070 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    if ((a1->f0x138_8 & 8) == 0) {
        return sub_142fc5530(v1, v2);
    }
    return sub_141778930(v1, v2);
}

uint64_t sub_141778930(uint8_t a1, uint32_t a2)
{
    struct s_141778930_32 *v1;
    struct s_141778930_33 *v2;

    v1 = (struct s_141778930_32 *)sub_14138dc30(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_141778930_33 *)v1->f0x2f0_64;
        if (v2 != NULL) {
            return v2->f0x48_64;
        }
    }
    return 0;
}

int8_t sub_141778960(struct class_1463b0070 *a1)
{
    struct s_141778960_32 *v1;
    struct s_141778960_33 *v2;
    struct s_141778960_34 *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_141778960_35 *v6;

    v1 = (struct s_141778960_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x30_8 == 3), 1)) {
            v2 = (struct s_141778960_33 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v2 == NULL) {
                return 0;
            }
            v3 = (struct s_141778960_34 *)v2->f0x6e68_64;
            if (v3 == NULL) {
                return 0;
            }
            if (__builtin_expect(!!((a1->f0x154_8 & 0x40) == 0), 0)) {
                v4 = sub_1406d3bd0(v3->f0x30_32, 0xcdbf2eb3);
            } else {
                v4 = sub_1409c4860(v3->f0x44_32, ((void *)(v3->f0x48_64)), 0x1a34c285);
            }
            if ((uint8_t)v4 == 0) {
                v5 = 0;
            } else {
                v5 = 1;
            }
            return v5;
        }
    }
    v6 = (struct s_141778960_35 *)a1->f0x20_64;
    if (((v6 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return 0;
    }
    if ((v6->f0xd0_32 & 0x7ff) == 330) {
        return 1;
    }
    return 0;
}

__regs_t sub_141778a00(struct s_141778a00_0 *a1, struct s_141778a00_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    struct s_145584bc0_0 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a1->f0xa5c_32;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_141ade270)(v1, a2->f0x9c_32, 0,   &xmm0);
        rax = (struct s_145584bc0_0 *)sub_144f12500(a2->f0x9c_32);
        if (rax != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402007f0)(rax, 1, 8, 0x5a962d2, 0x3f800000, 1,   &rax,   &xmm0);
        }
    }
    if (a1->f0xa5c_32 == a3) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = a2->f0x9c_32;
    rax = (struct s_145584bc0_0 *)sub_144d9f7c0(v2);
    if (rax != NULL) {
        if (a3 == 0) {
            v3 = v2;
        } else {
            sub_1430b0ae0(a3, v2);
            v3 = a2->f0x9c_32;
        }
        sub_141a343d0(v3);
        v4 = ((char *)((void *)rax)) + 8144;
        sub_140437dc0(((struct s_140030170_0 *)(v4)));
        return __tailcall(sub_140fc8c50(((struct s_140030170_0 *)(v4))));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

int8_t sub_141778ac0(struct s_141778ac0_0 *a1)
{
    struct s_141778ac0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_141778ac0_34 *v5;
    struct s_141778ac0_33 *v6;
    uint64_t v7;

    v1 = (struct s_141778ac0_32 *)a1->f0x10_64;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 == 4 || (v2 == 2 && (a1->f0x154_8 & 2) != 0)), 1)) {
        if (__builtin_expect(!!((a1->f0x165_8 & 4) != 0), 1)) {
            return 1;
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v3 = v1->f0x30_8;
    if (v3 == 3) {
        return 0;
    }
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v4) == 0) {
        return 0;
    }
    if (!(v3 == 2)) {
        if (v3 != 4) {
            return 0;
        }
        if ((uint8_t)sub_1450712c0(v4) == 0) {
            return 0;
        }
        v6 = (struct s_141778ac0_33 *)sub_1427504d0(v4);
    } else {
        v5 = (struct s_141778ac0_34 *)sub_144e2a2d0(v4);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_141778ac0_33 *)sub_144f124c0(((void *)(v5->f0x30_64)), 0);
    }
    v7 = v6->f0x218_64;
    return v7 != 0;
}

uint64_t sub_141778b70(struct class_1463b0070 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v7;
    struct s_141778b70_32 *v3;
    struct s_141778b70_33 *v4;
    struct s_141778b70_34 *v5;

    v1 = a1->f0x3a4_32;
    v2 = a1->f0x158_64;
    v3 = (struct s_141778b70_32 *)sub_141778ed0(v2, v1);
    if (__builtin_expect(!!((a1->f0x138_8 & 8) == 0), 0)) {
        if (v3 == NULL) {
            return 0;
        }
        return VCALL(v3, 107)(v3);
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_14134cb70(v3) != 0) {
            return VCALL(v3, 107)(v3);
        }
    }
    v4 = (struct s_141778b70_33 *)a1->f0x10_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        if (v3 == NULL) {
            return 0;
        }
        return VCALL(v3, 107)(v3);
    }
    v5 = (struct s_141778b70_34 *)sub_141778eb0(v2, v1);
    if ((uint8_t)sub_142f97eb0(v5, 3) == 0 || (v5 != NULL && (v6 = v5->f0x170_32, ((uint8_t)((v6 & 8) >> 3) | (v6 == 0)) == 0))) {
        v7 = ((int32_t (*)(FD_ANYARGS))sub_140dcf140)(v4->f0x9c_32, 3);
        if ((uint8_t)v7 != 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
    if (v3 == NULL) {
        return 0;
    }
    return VCALL(v3, 107)(v3);
}

void sub_141778c40(struct s_141778c40_0 *a1, struct s_1412c6f00_0 *a2)
{
    struct s_141778c40_32 *v1;
    int64_t v2, v3, v5, v6;
    struct s_141778d50_0 *v4;

    sub_141778d60(a1, 0, 0);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1417794f0)(a1, a2, 0)   == 0) {
        return;
    }
    v1 = (struct s_141778c40_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = sub_141778da0(a1, a2);
        if ((uint32_t)v2 == 0) {
            return;
        }
    } else {
        v3 = v1->f0x18_64;
        v2 = sub_141778da0(a1, a2);
        if ((uint32_t)v2 == 0) {
            if (__builtin_expect(!!((v3 >> 61) & 1), 0)) {
                v1->f0x1f_8 = v1->f0x1f_8 & 0xdf;
            }
            return;
        }
        if ((v3 >> 61) & 1) {
            return;
        }
    }
    v4 = (struct s_141778d50_0 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = sub_1417790f0(a1, a2, (uint32_t)v2);
    } else {
        v6 = sub_141778d50(v4);
        v5 = sub_1417790f0(a1, a2, (uint32_t)v2);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v5 = sub_1430b09c0(v6, a2, (uint32_t)v2, (uint32_t)v5);
        }
    }
    sub_141778d60(a1, (uint32_t)v5, 0); return;
}

uint64_t sub_141778d50(struct s_141778d50_0 *a1)
{
    return a1->f0x2d8_64;
}

void sub_141778d60(struct s_141778d60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    a1->f0xa5c_32 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x158_64;
        a1->f0x158_64 = a3 == 0 ? (v1 & 0xfffffffff9ffffff) | 0x2000000 : v1 | 0x6000000;
    }
    return;
}

int32_t sub_141778da0(struct s_141778e60_0 *a1, struct s_141778da0_1 *a2)
{
    struct s_1452fbe00_1 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_141778f40_1 *v4;
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = (struct s_1452fbe00_1 *)sub_144f3f020(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        local_40 = 0;
        sub_141778e60(a1, local_38, &local_40);
        v3 = sub_141779710(a2, v1, 0, 0, 1);
        v4 = (struct s_141778f40_1 *)local_40;
        if ((uint8_t)sub_141778f40((uint32_t)v3, v4) != 0) {
            v2 = v3;
        } else {
            v5 = sub_141779710(a2, v1, 1, 0, 1);
            v2 = (uint8_t)sub_141778f40((uint32_t)v5, v4) != 0 ? (uint32_t)v5 : 0;
        }
    }
    return v2;
}

uint64_t sub_141778e60(struct s_141778e60_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x158_64;
    *(uint64_u *)a2 = ((uint64_u)(sub_141778f20(v1, a1->f0x3a4_32)));
    v2 = ((uint64_t)(sub_141778eb0(v1, a1->f0x3a4_32)));
    *(uint64_u *)a3 = v2;
    return v2;
}

void *sub_141778eb0(uint8_t a1, uint32_t a2)
{
    struct s_141778eb0_32 *v1;
    void *v2;

    v1 = (struct s_141778eb0_32 *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2298_64;
    }
    return v2;
}

void *sub_141778ed0(uint8_t a1, uint32_t a2)
{
    void *v1;
    struct s_141778ed0_32 *v2;
    uint32_t v3, v4, v5;

    if (__builtin_expect(!!((a1 & 0x20) != 0), 1)) {
        return NULL;
    }
    if (a2 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a2 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v1 = NULL;
        } else {
            v1 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return v1;
}

void *sub_141778f20(uint8_t a1, uint32_t a2)
{
    struct s_141778f20_32 *v1;
    void *v2;

    v1 = (struct s_141778f20_32 *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2238_64;
    }
    return v2;
}

int8_t sub_141778f40(uint64_t a1, struct s_141778f40_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if ((uint32_t)(a1 - 4) < 3) {
        return v1;
    }
    if (((a2 == NULL) | ((uint32_t)a1 != 8)) != 0 || (a2->f0x14e_8 & 8) == 0) {
        v1 = 0;
    }
    return v1;
}

int32_t sub_141778f70(struct class_1463b0070 *a1, struct s_141778f70_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL || (a2->f0x144_8 & 8) == 0), 0)) {
        if ((a1->f0x156_8 & 0x20) == 0) {
            v1 = sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), 1, 0, (a4 & 0xffffffffffffff00) | 1, 0);
            return v1;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void sub_141778fb0(struct class_1463b0070 *a1, struct s_141778fb0_1 *a2)
{
    uint64_t v1, v2;
    struct s_141778fb0_32 *v3;
    struct s_141778fb0_33 *v4;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x150_64;
    if ((v1 >> 38) & 1) {
        v2 = a1->f0x158_64;
        if ((v2 >> 21) & 1) {
            return;
        }
        v3 = (struct s_141778fb0_32 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
        if (v3 == NULL) {
            return;
        }
        if (((uint8_t)v1 & 0x40) != 0) {
            if ((v3->f0x11_8 & 4) == 0) {
                return;
            }
            if (!(v3->f0x5c_f32 >= *(float_u *)&g_149e43df8)) {
                return;
            }
        } else {
            if ((v3->f0x4_8 & 0x40) == 0) {
                return;
            }
            v4 = (struct s_141778fb0_33 *)sub_141778eb0(v2, a1->f0x3a4_32);
            if (v4 != NULL && (v4->f0x14a_8 & 0x20) != 0) {
                return;
            }
            if (!(v3->f0x5c_f32 >= *(float_u *)&g_149e43dfc)) {
                return;
            }
        }
        sub_1417807f0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0);
        a1->f0x15a_8 = a1->f0x15a_8 | 0x20;
    } else if ((uint8_t)sub_1417790b0(((struct s_1404f4ef0_43 *)(a1)), 0) != 0) {
        if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_141698080(a2, 1, 0) != 0) {
                sub_142fc9c20(a1, a2); return;
            }
        }
    }
    return;
}

int32_t sub_1417790b0(struct s_1417790b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_142f87430(a1);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x160_64;
        if (((uint8_t)v2 & 6) != 0) {
            v3 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & a2);
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1417790f0(struct s_1417790f0_0 *a1, struct s_1417790f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t local_1c;

    local_1c = 0;
    v1 = a1->f0x158_64;
    if (!((v1 >> 25) & 1)) {
        if ((uint8_t)sub_14196e0d0(a2->f0x9c_32) != 0) {
            sub_1430b0bb0(&local_1c, a2->f0x9c_32);
            return local_1c;
        }
        v1 = a1->f0x158_64;
    }
    v2 = (void *)sub_141778ed0(v1, a1->f0x3a4_32);
    if (v2 == NULL) {
        sub_1430b0bb0(&local_1c, a2->f0x9c_32);
        return local_1c;
    }
    if (a3 - 5 > 1) {
        if (a3 != 4) {
            sub_1430b0bb0(&local_1c, a2->f0x9c_32);
            return local_1c;
        }
        v3 = VCALL(v2, 92)(v2);
    } else {
        v3 = VCALL(v2, 91)(v2);
    }
    local_1c = v3;
    sub_1430b0bb0(&local_1c, a2->f0x9c_32);
    return local_1c;
}

void *sub_141779190(struct s_141779190_0 *a1, struct s_141779190_1 *a2, void *a3)
{
    uint32_t v1, v6;
    uint64_t v2, v7;
    struct s_141779190_32 *v3;
    uint8_t v4;
    struct s_141293e30_0 *v5;

    *(uint8_t *)a3 = 0;
    v2 = a1->f0x158_64;
    v1 = a1->f0x3a4_32;
    v3 = (struct s_141779190_32 *)sub_141778ed0(v2, v1);
    v4 = a1->f0x138_32;
    if (a2 != NULL) {
        if (__builtin_expect(!!((v4 & 0x40) != 0 || (v3 != NULL && (a2->f0x148_32 & 0x40000) != 0 && (v3->f0x1d_8 & 0x40) != 0)), 1)) {
            return NULL;
        }
    }
    if (__builtin_expect(!!((v4 & 8) == 0), 0)) {
        v5 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
        v6 = a1->f0x448_32;
        v7 = ((uint64_t)(sub_141febdd0(v5, ((struct s_1403c5e10_32 *)(sub_141778f20(v2, v1))), v6)));
    } else if ((uint8_t)sub_1417792f0(a1) != 0 && (a2->f0x149_8 & 8) == 0) {
        v7 = a1->f0x450_64;
        *(uint8_t *)a3 = 1;
    } else {
        v7 = ((int64_t)(a1->f0x158_64 << 23) >> 63) & (uint64_t)a2;
    }
    if (v3 == NULL || v7 != 0) {
        return (void *)v7;
    }
    if (__builtin_expect(!!((uint8_t)sub_14134cb70(((struct class_1463b5c60 *)(v3))) != 0), 0)) {
        v7 = sub_142f78a90(((struct s_142f78a90_0 *)(v3)));
        if (v7 != 0) {
            return (void *)v7;
        }
        return sub_1410c0070(a1->f0x158_64, a1->f0x3a4_32);
    }
    if (__builtin_expect(!!((a1->f0x138_8 & 8) == 0), 0)) {
        return NULL;
    }
    return ((void *)(sub_141779340(a1, ((struct s_1403097b0_32 *)(a2)), *(uint8_t *)a3)));
}

int32_t sub_1417792f0(struct s_1417792f0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1417792f0_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x450_64 == 0), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x138_8 & 8) == 0) {
        return v1;
    }
    v2 = (struct s_1417792f0_32 *)sub_1417133d0(a1);
    if (v2 == NULL) {
        return v1;
    }
    v3 = ((uint64_t)(sub_140380320(v2->f0x9c_32)));
    if (v3 == a1->f0x10_64) {
        return v1;
    }
    return 0;
}

uint64_t sub_141779340(struct s_141779340_0 *a1, struct s_141779340_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v8, v13;
    uint32_t v2, v6, v11;
    struct s_141779340_32 *v3, *v4;
    struct s_141779340_33 *v7;
    uint8_t v9;
    struct s_141293e30_2 *v10;
    bool v12;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a2->f0x144_32;
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v3 = (struct s_141779340_32 *)sub_1417133d0(a1);
            if (!((v2 >> 23) & 1)) goto L_b4;
            if (v3 == NULL) goto L_b4;
            v4 = (struct s_141779340_32 *)sub_144de6230(v3->f0x9c_32);
        } else {
            v3 = (struct s_141779340_32 *)sub_1416a4a50(a1);
            if (!((v2 >> 23) & 1)) goto L_b4;
            v4 = (struct s_141779340_32 *)sub_1404e2c40(a1->f0x2c0_32);
        }
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = NULL;
        } else {
            v3 = ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1 ? v4 : NULL;
        }
    L_b4:
        v5 = a1->f0x158_64;
        v6 = a1->f0x3a4_32;
        v7 = (struct s_141779340_33 *)sub_141778ed0(v5, v6);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = sub_141779470(v5, v6);
            v9 = (uint32_t)v8 == 2;
            v10 = NULL;
            v11 = 0;
        } else {
            v10 = (struct s_141293e30_2 *)v7->f0x2238_64;
            v12 = (uint32_t)sub_141779470(v5, v6) == 2;
            v13 = VCALL(v7, 30)(v7);
            v9 = (uint8_t)v13 | v12;
            v11 = (v7->f0x18_32 >> 28) & 1;
        }
        v1 = ((uint64_t)(sub_141779490(((void *)(a1->f0x10_64)), v3, a2, v10, (uint8_t)(v9 | v11))));
    }
    return v1;
}

int32_t sub_141779470(uint8_t a1, uint32_t a2)
{
    struct s_141779470_32 *v1;
    uint32_t v2;

    v1 = (struct s_141779470_32 *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x2928_32;
    }
    return v2;
}

void *sub_141779490(void *a1, void *a2, void *a3, struct s_141293e30_2 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    v1 = a5;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return NULL;
    }
    v2 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v1 << 2) + 24);
    if (v2 != 0) {
        v3 = (void *)sub_14182f130(((uint64_t)(a1)), ((uint64_t)(a2)), v2, 0);
        if (v3 != NULL) {
            return v3;
        }
        if (a4 != NULL) {
            return sub_142f78ac0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), a4, v2);
        }
    }
    return NULL;
}

int8_t sub_1417794f0(struct s_1417794f0_0 *a1, struct s_1412c6f00_0 *a2)
{
    uint64_t v1, v4, v11, v12;
    uint32_t v2, v3, v8;
    uint8_t v5;
    struct s_1417794f0_32 *v6;
    struct s_1417794f0_33 *v7;
    int32_t v9;
    struct s_1417794f0_35 *v10;
    uint8_t local_80[49];

    v1 = a1->f0x158_64;
    if (__builtin_expect(!!(!((v1 >> 47) & 1)), 0)) {
        return 0;
    }
    v2 = a1->f0x138_32;
    if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((v2 >> 17) & 1), 0)) {
        v3 = a1->f0x68_32;
        if ((uint8_t)sub_14134c710(((struct class_1463ca1c0 *)(a1->f0x28_64)), v3) != 0) {
            if ((uint8_t)sub_1412c6f00(a2) != 0) {
                return 0;
            }
        }
    }
    if ((v1 >> 25) & 1) {
        v4 = sub_1417796f0(a1->f0x450_64, a1->f0x4a0_32);
        v5 = 1;
        if ((v1 & 0x100004000000) != 0) {
            return v5;
        }
        if ((uint8_t)v4 != 0) {
            return v5;
        }
        if ((a1->f0x157_8 & 8) != 0) {
            return v5;
        }
    }
    v6 = (struct s_1417794f0_32 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
    if (v6 != NULL) {
        v7 = (struct s_1417794f0_33 *)v6->f0x68_64;
        if (v7 != NULL) {
            *(uint64_u *)local_80 = v7->f0x40_64;
            *(uint64_u *)&local_80[8] = 0xffffffff;
            *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[32] = 0x3f80000000000000;
            *(uint32_u *)&local_80[40] = 0x14c9d21c;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_80)));
            v8 = *(uint32_u *)(*(uint64_u *)local_80 + 28) & 0x7fffffff;
            if (__builtin_expect(!!(*(uint32_u *)&local_80[16] != v8), 0)) {
                return (a1->f0x164_8 & 2) >> 1;
            }
            *(uint64_u *)local_80 = v7->f0x40_64;
            *(uint64_u *)&local_80[8] = 0xffffffff;
            *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[32] = 0x3f80000000000000;
            *(uint64_u *)&local_80[40] = 0x44cd768a849365d9;
            *(uint8_t *)&local_80[48] = 1;
            sub_14521c9b0(((struct s_14521c9b0_0 *)(local_80)));
            sub_14521c9b0(((struct s_14521c9b0_0 *)(local_80)));
            v9 = *(uint32_u *)&local_80[8];
            if (v9 >= *(int32_u *)&local_80[16]) {
                v10 = ((struct s_140014650_34 *)(*(ptr_u *)local_80));
                if (v9 < (int32_t)(v10->f0x1c_32 & 0x7fffffff)) {
                    v11 = v10->f0x20_64;
                    if (__builtin_expect(!!(v11 != 1 && v11 != 0xffffffffffffffe0 - (uint64_t)v10 && (v6->f0xf_8 & 1) == 0), 1)) {
                        return (a1->f0x156_8 & 8) >> 3;
                    }
                }
            }
        }
    }
    v12 = sub_14134c740(a1, 0, 0, 0, 0);
    return (uint8_t)v12 ^ 1;
}

int8_t sub_1417796f0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = 1;
    } else {
        v2 = ((uint64_t)(sub_1407e9040(a2)));
        v1 = v2 != 0;
    }
    return v1;
}

uint64_t sub_141779710(struct s_141779710_0 *a1, struct s_1452fbe00_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v2, v6, v7, v9, v13, v14, v18, v19;
    uint64_t v3, v8, v12, v15;
    struct s_141779710_34 *v4;
    struct s_141779a10_1 *v5;
    uint8_t v10, v11;
    struct s_141779a10_1 *v16;
    struct s_141779710_37 *v17;
    void *v20;
    uint32_t local_e4;
    uint8_t local_e0[24];
    uint8_t local_c8[44];
    uint8_t local_98[44];
    uint8_t local_60[48];

    *(ptr_u *)local_e0 = a2;
    *(ptr_u *)&local_e0[8] = &local_e4;
    *(ptr_u *)&local_e0[16] = a1;
    local_e4 = a3;
    v1 = a3 == 1 ? (uint32_t)0xc9843c43 : 0xe4b1cf68;
    sub_1452fbe00(((struct s_1452fbe00_0 *)(local_c8)), a2);
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_c8)), ((uint64_t)(local_98)), v1, 1, 1);
    v2 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_98))))) + 8);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_141779a10_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    v8 = sub_141779a10(((struct s_141779a10_0 *)(local_e0)), v5);
    if (__builtin_expect(!!((uint32_t)v8 != 0), 1)) {
        return v8;
    }
    if (a4 != 0) {
        sub_1452fbe00(((struct s_1452fbe00_0 *)(local_60)), a2);
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_60)), ((uint64_t)(local_c8)), v1, 1, 2);
        v9 = *(uint32_u *)&local_c8[28] & 0xffffffdf;
        *(uint128_t *)local_98 = *(uint128_u *)local_c8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_c8[16];
            if (v10 != 0) {
                *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
            } else {
                sub_1455db994();
                v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
                if (v11 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_c8[16];
            *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
        }
        v12 = *(uint64_u *)&local_c8[32];
        v13 = *(uint32_u *)&local_c8[40];
        *(uint32_u *)&local_98[28] = v9;
        *(uint64_u *)&local_98[32] = v12;
        *(uint32_u *)&local_98[40] = v13;
        v14 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f3f090)(local_98, (uint8_t)v13)))   + 8);
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                v16 = NULL;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                v16 = (struct s_141779a10_1 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
            }
        }
    } else {
        v16 = NULL;
    }
    v8 = sub_141779a10(((struct s_141779a10_0 *)(local_e0)), v16);
    if ((uint32_t)v8 != 0 || a5 == 0) {
        return v8;
    }
    v20 = (void *)sub_144f12500(a1->f0x9c_32);
    if (v20 == NULL) {
        v8 = 0;
    } else if ((int8_t)sub_145214910(v20, 7, 1) > 0) {
        v8 = (uint64_t)((uint8_t)sub_141779bd0(v20, 7) != 13) * 9;
    } else {
        v8 = 0;
    }
    return v8;
}

int32_t sub_141779a10(struct s_141779a10_0 *a1, struct s_141779a10_1 *a2)
{
    uint32_t v1, v5, v9, v10;
    uint8_t v2;
    struct s_141779a10_32 *v3;
    struct s_141779a10_33 *v4;
    uint64_t v6, v8;
    struct s_141779a10_37 *v7;
    struct s_141779a10_38 *v11;
    struct s_141779a10_39 *v12;
    struct s_141779a10_36 *v13;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = a2->f0x30_8;
        if (v2 == 4) {
            v3 = (struct s_141779a10_32 *)sub_144eaa5a0(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_141779a10_33 *)a1->f0x0_64;
                v5 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v4->f0x30_64)), ((void *)(v4->f0x40_64)), *(uint32_u *)a1->f0x8_64 == 1 ? (uint32_t)0xdc2c816 : 0x926b7841))) + 8);
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        v9 = v7->f0x30_32;
                        v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
                    }
                } else {
                    v8 = 0;
                }
                if (v8 == (uint64_t)a2) {
                    return 7;
                }
                v11 = (struct s_141779a10_38 *)v3->f0x28_64;
                if (v11 == NULL) {
                    return 8;
                }
                v12 = (struct s_141779a10_39 *)v11->f0x28_64;
                if (v12 == NULL) {
                    return 8;
                }
                if ((uint8_t)sub_1450e1330(v11, 129) != 0) {
                    return 8;
                }
                if ((uint8_t)sub_1450e1330(v11, 10) != 0) {
                    return 6;
                }
                return (uint32_t)(*(uint32_u *)(v12->f0x10_64 + 48) == 3) | 4;
            }
            v13 = (struct s_141779a10_36 *)sub_144f3e9a0(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0xffffffff);
            if (v13 != NULL) {
                if ((uint8_t)sub_1458e3040(((void *)(v13->f0x138_64)), v13->f0x140_16, a2) != 0) {
                    return 3;
                }
            }
        }
        if (((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1) {
            if ((a2->f0xed_8 & 1) != 0) {
                return 2;
            }
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_141779bd0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 30), 0)) {
        return 255;
    }
    return *(uint8_t *)(((char *)(a1)) + a2 + 1726);
}

int32_t sub_141779bf0(struct class_1463b0070 *a1, struct s_1452a2530_0 *a2)
{
    uint32_t v1, v3, v13, v17, v18, v19, v21, v22, v23, v27, v28, v29, v32, v33;
    uint64_t v2, v12, v14, v20, v24, v30, v36;
    struct s_14177a1b0_0 *v4;
    struct s_141779bf0_32 *v5;
    struct s_141779bf0_33 *v6, *v10;
    struct s_141779bf0_34 *v7;
    bool v8, v34;
    struct s_141779bf0_38 *v9;
    struct s_145224ba0_1 *v11;
    uint8_t v15;
    struct s_141779bf0_35 *v16;
    struct s_140316b40_1 *v25;
    struct s_141779bf0_36 *v26;
    struct s_141779bf0_37 *v31;
    uint128_t v35;
    int32_t v37;
    int64_t v38;
    uint8_t local_565;
    uint32_t local_564;
    uint64_t local_560;
    uint8_t local_558[21];
    uint8_t local_540[32];
    uint128_t local_518;
    uint64_t local_500;
    uint8_t local_4f8[106];
    uint8_t local_488[16];
    uint128_t local_478;
    uint8_t local_468[32];
    uint8_t local_448[21];
    uint8_t local_430[32];
    uint8_t local_2c0[216];
    uint8_t local_1e8[21];
    uint8_t local_1d0[124];
    uint8_t local_60[32];

    if (__builtin_expect(!!((a1->f0x138_8 & 8) == 0), 0)) {
        v1 = 0;
        sub_14177a330(a1, 0);
        return v1;
    }
    v3 = a1->f0x3a4_32;
    v2 = a1->f0x158_64;
    v4 = (struct s_14177a1b0_0 *)sub_141778ed0(v2, v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v1 = 0;
        sub_14177a330(a1, 0);
        return v1;
    }
    v5 = (struct s_141779bf0_32 *)sub_141778eb0(v2, v3);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v1 = 0;
        sub_14177a330(a1, 0);
        return v1;
    }
    *(ptr_u *)local_468 = local_448;
    v6 = (struct s_141779bf0_33 *)v5->f0x2a0_64;
    *(ptr_u *)&local_468[8] = (void *)sub_142fca5a0;
    local_500 = 0;
    *(ptr_u *)local_448 = &local_500;
    *(ptr_u *)&local_468[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_468[24] = (void *)sub_140004380;
    sub_14177a1b0(v4, ((struct s_140007b80_0 *)(local_468)));
    v7 = (struct s_141779bf0_34 *)local_500;
    v8 = v7 != NULL;
    if (__builtin_expect(!!(v8), 0)) {
        v9 = (struct s_141779bf0_38 *)v7->f0x10_64;
        if (v9 != NULL) {
            v10 = (struct s_141779bf0_33 *)v9->f0x130_64;
            v6 = v10 != NULL ? v10 : v6;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14177a250(a1, ((struct s_140006c10_32 *)(v6))) == 0), 0)) {
        v1 = 0;
        sub_14177a330(a1, 0);
        return v1;
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_558)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 368)));
    if (__builtin_expect(!!(v8), 0)) {
        v11 = (struct s_145224ba0_1 *)v7->f0x0_64;
        if (v11 != NULL) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_448)), v11);
            v12 = *(uint64_u *)&local_448[13];
            *(uint128_t *)local_558 = *(uint128_t *)local_448;
            *(uint64_u *)&local_558[13] = v12;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_540)), ((struct s_1400028d0_0 *)(local_430)));
            *(uint64_u *)&local_540[24] = *(uint64_u *)&local_430[24];
        }
    }
    v13 = *(uint32_u *)&local_540[16];
    v14 = (uint64_t)v13 & 0x1ffff;
    if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
        v15 = v6 != NULL;
    } else {
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            v15 = v6 != NULL;
        } else {
            v15 = v6 != NULL;
            if (v6 != NULL) {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                if (__builtin_expect(!!(((v17 >> 17) & 0x3ff) == v13 >> 22), 0)) {
                    v18 = v16->f0x30_32;
                    if (__builtin_expect(!!((v17 & v18) == v18 && v16->f0x0_64 != 0), 0)) {
                        v19 = v6->f0x0_32;
                        if (v19 != 0) {
                            local_478 = 0;
                            sub_141029040(((struct s_1400ff690_0 *)(local_558)), ((struct s_1400016d0_33 *)(sub_144dd0bd0(v13))), v19, &local_478);
                        }
                        v15 = 1;
                    }
                }
            }
        }
    }
    v20 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_558)))));
    if ((uint8_t)v20 == 0) {
        v1 = v20;
        sub_14177a330(a1, 0);
        return v1;
    }
    local_565 = v15;
    if (v15 != 0) {
        if ((v6->f0xc_8 & 4) == 0) {
            v21 = (a1->f0x160_32 >> 9) & 1;
        } else {
            v21 = 64;
        }
    } else {
        v21 = (a1->f0x160_32 >> 9) & 1;
    }
    v22 = *(uint32_u *)&local_540[16];
    v23 = *(uint32_u *)&local_540[24];
    local_560 = (uint64_t)v6;
    local_518 = 0;
    v24 = (uint64_t)v22 & 0x1ffff;
    if (v24 == 0x1ffff) {
        v25 = NULL;
    } else {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v26 == NULL), 0)) {
            v25 = NULL;
        } else {
            v27 = v26->f0x30_32;
            v28 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
            v25 = (struct s_140316b40_1 *)((((v22 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64 : 0);
        }
    }
    local_564 = v20;
    sub_140316b40(((struct s_140316b40_0 *)(local_4f8)), v25, v23, &local_518, v21, 3, 0, 0);
    v29 = *(uint32_u *)&local_540[16];
    v30 = (uint64_t)v29 & 0x1ffff;
    if (v30 != 0x1ffff) {
        v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
        if (v31 != NULL) {
            v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
            if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                v33 = v31->f0x30_32;
                if ((v32 & v33) == v33 && v31->f0x0_64 != 0) goto L_b23;
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_558)), local_488);
    sub_1406becb0(local_4f8, local_488);
L_b23:
    *(uint32_u *)&local_4f8[80] = 0xdd2bc8b7;
    v34 = (a1->f0x160_64 >> 9) & 1;
    if (!v34) {
        *(uint16_u *)&local_4f8[96] = 516;
        *(uint8_t *)&local_4f8[98] = 0;
        *(uint16_u *)&local_4f8[104] = 771;
        *(uint32_u *)&local_4f8[100] = 0x3030102;
    }
    *(uint16_u *)&local_4f8[84] = 0xffff;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_1e8)));
    v35 = *(uint128_t *)local_558;
    v36 = *(uint64_u *)&local_558[13];
    *(uint32_u *)&local_1d0[120] = 0x8bd5ea06;
    *(uint128_t *)local_1e8 = v35;
    *(uint64_u *)&local_1e8[13] = v36;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_1d0)), ((struct s_1400028d0_0 *)(local_540)));
    *(uint64_u *)&local_1d0[24] = *(uint64_u *)&local_540[24];
    sub_14177a140(((struct s_140762e30_33 *)(local_1e8)), ((struct s_1400df830_33 *)(local_4f8)));
    if (__builtin_expect(!!(local_565 != 0), 0)) {
        v37 = *(uint32_u *)(local_560 + 8);
        if (__builtin_expect(!!(v37 < 1), 1)) {
            v38 = 0xffffffff;
            v1 = local_564;
        } else {
            v1 = local_564;
            if (v34 && (*(uint8_t *)(local_560 + 12) & 8) == 0) {
                v38 = 0xffffffff;
            } else {
                v38 = (uint32_t)v37;
            }
        }
    } else {
        v38 = 0xffffffff;
        v1 = local_564;
    }
    sub_140908a10(((struct s_140908a10_0 *)(local_448)), 0, 58, v38, ((uint64_t)(local_1e8)), 1, 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 2524, ((struct s_1401013c0_1 *)(local_448)), 1);
    sub_1452a2430(local_2c0);
    sub_1452a2430(local_60);
    return v1;
}

void sub_14177a140(struct s_14177a140_0 *a1, struct s_14177a140_1 *a2)
{
    v256_t v1, v2, v3;
    uint8_t v4;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v3 = *(v256_u *)&a2->f0x40_32;
    *(v256_u *)(((char *)((void *)a1)) + 320) = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)a1)) + 304) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 272) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v1;
    v4 = a1->f0x194_8;
    a1->f0x194_8 = v4 | 1;
    if (sub_1450fb340(a2->f0x40_32) != 0) {
        a1->f0x194_8 = v4 | 3;
    }
    return;
}

void sub_14177a1b0(struct s_14177a1b0_0 *a1, struct s_14177a1b0_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v10;
    int64_t v3, v9, v11;
    struct s_14177a1b0_32 *v4;
    uint64_t v5, v6, v8;

    v1 = a1->f0x2540_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x2538_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14177a1b0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == (uint64_t)v3) {
            return;
        }
    }
    for (;;) {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        v7 = ((char *)((void *)v4)) + 8;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v8 = ((fn_t)v6)(v7);
        } else {
            v8 = ((fn_t)v6)(v5, v7);
        }
        if ((uint8_t)v8 == 0) break;
        v4 = (struct s_14177a1b0_32 *)v4->f0x70_64;
        if (v4 != NULL) continue;
        v9 = (int32_t)a1->f0x2540_32;
        v10 = (void *)a1->f0x2538_64;
        v11 = (int32_t)v3;
        do {
            v3 = v11 + 1;
            if (v3 >= v9) {
                return;
            }
            v4 = ((struct s_14177a1b0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) + 8)));
            v11 = v3;
        } while (v4 == NULL);
    }
    return;
}

int32_t sub_14177a250(struct class_1463b0070 *a1, struct s_14177a250_1 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint8_t v2;
    struct s_1412f1590_1 *v3;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (__builtin_expect(!!((a1->f0x150_8 & 0x40) != 0), 0)) {
            if ((a1->f0x161_8 & 2) == 0) {
                rdi = 0;
                return rdi;
            }
            v1 = a2->f0xc_32;
            if (((uint8_t)v1 & 0x10) != 0) {
                rdi = 0;
                return rdi;
            }
            v2 = v1;
        } else {
            v2 = a2->f0xc_32;
        }
        if ((v2 & 1) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14134ca50(((struct s_1404f4ef0_43 *)(a1)), 1) != 0) {
                return rdi;
            }
            if (0.0f >= a1->f0xd4_f32) {
                return rdi;
            }
            if (a1->f0x68_32 == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_1412f1590_1 *)a1->f0x20_64;
            }
            if ((uint8_t)sub_1412f1590((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), v3) != 0) {
                if (((sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32) != 0) & ((v2 & 2) == 0)) == 0) {
                    return rdi;
                }
                goto L_b7;
            }
        }
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((v2 & 2) != 0) {
            return rdi;
        }
    L_b7:
        if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
            rdi = 0;
        } else if ((a1->f0x161_8 & 2) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
        } else {
            rdi = 0;
        }
    } else {
        rdi = (rdi & 0xffffffffffffff00) | ((a1->f0x161_8 & 2) >> 1);
    }
    return rdi;
}

void sub_14177a330(struct class_1463b0070 *a1, uint8_t a2)
{
    struct s_14177a330_32 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_1c;

    v1 = (struct s_14177a330_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144f99170(v2);
    if (v3 == NULL) {
        return;
    }
    local_1c = 0xffffffff;
    if ((uint8_t)sub_14177a3b0(v3, a1->f0x9dc_32, &local_1c) != 0 && (a2 != 0 || (int32_t)local_1c <= 0)) {
        sub_14541a710(v2, ((char *)((void *)a1)) + 2524, 0);
    }
    return;
}

int8_t sub_14177a3b0(void *a1, uint32_t a2, void *a3)
{
    struct s_14177a3b0_32 *v1;
    bool v2;
    uint32_t v3, v4, v5, v9, v11;
    uint32_t v6, v7, v8;
    uint8_t v10;
    uint64_t v12;

    v1 = (struct s_14177a3b0_32 *)sub_1452a3bb0(a1, a2);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        return v2 & (uint8_t)__clobbered_rdx;
    }
    v3 = v1->f0x1a0_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = v1->f0x1a8_32;
        if (__builtin_expect(!!(v5 != -1), 0)) {
            v4 = v5 + v3 + v1->f0x1a4_32;
        } else {
            v4 = 0xffffffff;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f982f0(v4) != 0), 0)) {
        v6 = (uint32_t)sub_1401a7910(v4);
    } else {
        v6 = 0;
    }
    v7 = v1->f0x1a8_32;
    v8 = v7 != -1 ? v6 : v7;
    *(uint32_u *)a3 = v6 > -1 ? v8 : -1;
    v9 = v1->f0x1a0_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = v1->f0x1a8_32;
        if (v11 == -1) {
            v10 = 1;
        } else {
            v12 = sub_144db7770(v11 + v9 + v1->f0x1a4_32);
            v10 = (uint8_t)v12 ^ 1;
        }
    }
    return v2 & v10;
}

void sub_14177a480(struct class_1463b0070 *a1, uint64_t a2)
{
    struct s_14177a480_32 *v1;
    struct s_14177a480_33 *v2;
    struct s_14177a480_34 *v3;
    struct s_144fa4df0_1 *v4;
    struct s_14177a480_35 *v5;
    struct class_1461f5dd0 *v6, *v37;
    uint32_t v7, v10, v29, v31, v34;
    uint8_t v8, v9, v21, v35;
    struct s_14177a480_38 *v11;
    uint64_t v12, v13, v19, v25, v28, v36;
    struct s_14177a480_39 *v14;
    bool v15;
    struct s_14177a480_40 *v16;
    int32_t v17, v23, v26;
    struct s_14177a480_41 *v18;
    struct s_14177a480_42 *v20;
    struct s_14177a480_43 *v22;
    struct s_14177a480_44 *v24;
    struct s_14177a480_45 *v27;
    void *v30;
    struct s_142f85420_2 *v32;
    struct s_14177a480_36 *v33;
    struct s_14177a480_37 *v38;
    uint8_t local_a9[1];
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[52];

    v1 = (struct s_14177a480_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14177a480_33 *)VCALL(v1, 96)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14177a480_34 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_1452fec40(v3->f0xd0_32, ((struct class_146628a10 *)(v3->f0x1e0_64)), 0) != 0) {
            return;
        }
    }
    v4 = (struct s_144fa4df0_1 *)sub_144fa45e0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 368)), 1);
    if (v4 != NULL) {
        if ((uint8_t)sub_144fa4c80(v4, 25) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!((v1->f0x1e_8 & 1) != 0), 1)) {
        return;
    }
    v5 = (struct s_14177a480_35 *)VCALL(v1, 97)(v1);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v5)), 25) != 0) {
        return;
    }
    if ((a1->f0x154_8 & 1) != 0) {
        v6 = (struct class_1461f5dd0 *)a1->f0xa50_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return;
        }
        if ((uint8_t)sub_144da4370(v6->f0x3c_16) == 0) {
            return;
        }
        v7 = v6->f0x8_32;
        v8 = v6->f0x3e_8;
        v9 = v8;
        if ((uint8_t)sub_14179b450(v7, v8) != 0) {
            v10 = v7;
        } else {
            sub_141fefd00(v2->f0x9c_32, 1);
            sub_1453085a0(((struct s_14012eab0_0 *)(v6)));
            v10 = v6->f0x8_32;
            v9 = v6->f0x3e_8;
        }
        if ((uint8_t)sub_14179b450(v10, v9) == 0) {
            return;
        }
        v11 = (struct s_14177a480_38 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
        if (v11 == NULL) {
            return;
        }
        if ((uint8_t)sub_140f40b90(v11) == 0) {
            return;
        }
        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v11->f0x1e0_64)), ((void *)(v11->f0x3f0_64))) == 0) {
            if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
                return;
            }
            if (*(uint8_t *)&g_149e43e88 != 1) {
                sub_14179b460(v6); return;
            }
        }
        sub_142f85410(((struct s_1404f4ef0_43 *)(a1)), 16);
        sub_14179b460(v6); return;
    }
    v12 = sub_1412ea570(v1, v2);
    if ((uint8_t)a2 == 0) {
        v13 = a1->f0x160_64;
        if ((((uint8_t)v12 ^ 1) | (uint8_t)((uint32_t)(v13 >> 49) & 1)) != 0) {
            if ((v13 >> 49) & 1) goto L_b13;
        } else if ((v13 >> 50) & 1) goto L_b13;
        if (*(uint8_t *)&g_149e43e09 == 0 && *(uint8_t *)&g_149e43e08 != 1) {
            return;
        }
        v14 = (struct s_14177a480_39 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
        if (v14 == NULL) {
            v15 = (uint8_t)v12 == 0;
        } else {
            v16 = (struct s_14177a480_40 *)v14->f0x68_64;
            if (v16 == NULL) {
                v15 = (uint8_t)v12 == 0;
            } else {
                if ((uint8_t)v12 == 0) {
                    *(uint64_u *)&local_a0[8] = 0xffffffff;
                    *(uint64_u *)local_a0 = v16->f0x40_64;
                    *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_a0[24] = 0;
                    *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_a0[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_a0[48] = 0x313417be;
                    sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                    sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                    goto L_b62;
                }
                *(uint64_u *)local_a0 = v16->f0x40_64;
                *(uint64_u *)&local_a0[8] = 0xffffffff;
                *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_a0[24] = 0;
                *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
                *(uint64_u *)&local_a0[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_a0[48] = 0xbc94a1d4;
                sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                v17 = *(uint32_u *)&local_a0[8];
                if (v17 < *(int32_u *)&local_a0[16]) {
                    v15 = 0;
                } else {
                    v18 = ((struct s_14177a480_41 *)(*(ptr_u *)local_a0));
                    if (v17 >= (int32_t)(v18->f0x1c_32 & 0x7fffffff)) {
                        v15 = 0;
                    } else {
                        v19 = v18->f0x20_64;
                        v15 = ((v19 == 0xffffffffffffffe0 - (uint64_t)v18) | (v19 == 1)) == 0;
                    }
                }
            }
        }
        if (!v15) {
            if (__builtin_expect(!!(*(uint8_t *)&g_149e43e09 == 1), 0)) {
                if (((uint64_t)(sub_144de6230(v5->f0x9c_32))) == (uint64_t)v2) goto L_b13;
            }
        }
    L_b62:
        if (*(uint8_t *)&g_149e43e08 != 1) {
            return;
        }
        v20 = (struct s_14177a480_42 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
        v21 = 1;
        if (v20 != NULL) {
            v22 = (struct s_14177a480_43 *)v20->f0x68_64;
            if (v22 != NULL) {
                *(uint64_u *)local_a0 = v22->f0x40_64;
                *(uint64_u *)&local_a0[8] = 0xffffffff;
                *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_a0[24] = 0;
                *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
                *(uint64_u *)&local_a0[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_a0[48] = 0x313417be;
                sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                v23 = *(uint32_u *)&local_a0[8];
                if (v23 >= *(int32_u *)&local_a0[16]) {
                    v24 = ((struct s_14177a480_41 *)(*(ptr_u *)local_a0));
                    if (v23 < (int32_t)(v24->f0x1c_32 & 0x7fffffff)) {
                        v25 = v24->f0x20_64;
                        if (((v25 != 1) & (v25 != 0xffffffffffffffe0 - (uint64_t)v24)) != 0) {
                            v21 = 0;
                            goto L_b73;
                        }
                    }
                }
                if ((uint8_t)v12 != 0) {
                    *(uint64_u *)local_a0 = v22->f0x40_64;
                    *(uint64_u *)&local_a0[8] = 0xffffffff;
                    *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_a0[24] = 0;
                    *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_a0[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_a0[48] = 0xbc94a1d4;
                    sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                    sub_14177d5c0(((struct s_140a0dee0_0 *)(local_a0)));
                    v26 = *(uint32_u *)&local_a0[8];
                    if (v26 >= *(int32_u *)&local_a0[16]) {
                        v27 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
                        if (__builtin_expect(!!(v26 < (int32_t)(v27->f0x1c_32 & 0x7fffffff) && (v28 = v27->f0x20_64, ((v28 == 0xffffffffffffffe0 - (uint64_t)v27) | (v28 == 1)) == 0)), 0)) {
                            v21 = 0;
                        }
                    }
                }
            }
        }
    L_b73:
        if (__builtin_expect(!!((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), v21, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0), 1)) {
            return;
        }
    }
L_b13:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 98))(v1, 0)   == 0) {
        return;
    }
    *(uint32_u *)local_a0 = 0xbf800000;
    if (__builtin_expect(!!((((uint8_t)sub_1413133b0(local_a0, 1, v2, ((struct s_1400016d0_33 *)(v5)), 0) ^ 1) | (uint8_t)v12) == 1), 0)) {
        if ((uint8_t)v12 != 0) {
            v29 = 0;
        } else {
            v29 = 0xbf800000;
        }
        *(uint32_u *)local_a0 = v29;
    }
    v30 = (void *)v1->f0x2538_64;
    v31 = v1->f0x2540_32;
    sub_1414727d0(v30, v31, &local_a4, v5);
    v32 = (struct s_142f85420_2 *)sub_1419cdf40(v30, v31, local_a4);
    v33 = (struct s_14177a480_36 *)sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32);
    if (v33 == NULL) {
        v34 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v33, 5))(v33)   != 3) {
        v34 = 0;
    } else {
        sub_14177cf30(&local_a8, v33, local_a9, v2, ((uint64_t)(v5)));
        v34 = local_a8;
    }
    if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v5)), 49) != 0) {
        sub_1410bf320(a1);
    }
    v35 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 88))(v1);
    if ((uint8_t)sub_142f85420(v2, ((struct s_1400016d0_33 *)(v5)), v32, ((struct s_1404f4ef0_43 *)(a1)), v35, v34, *(uint32_u *)local_a0) == 0) {
        return;
    }
    v36 = a1->f0x150_64;
    if ((v36 & 0x100000000) == 0) {
        a1->f0x150_64 = v36 | 0x100000000;
    }
    sub_141fefd00(v2->f0x9c_32, 1);
    sub_141215fe0(v5, 4);
    v37 = (struct class_1461f5dd0 *)a1->f0xa50_64;
    if (v37 != NULL) {
        if ((uint8_t)sub_144da4370(v37->f0x3c_16) != 0) {
            sub_1453085a0(((struct s_14012eab0_0 *)(v37)));
        }
    }
    sub_142f85680(v5, 0);
    if ((uint8_t)sub_140661910(((void *)(v5->f0x20_64))) != 0) {
        v38 = (struct s_14177a480_37 *)sub_141655380(v2);
        if (v38 != NULL) {
            v38->f0x66_8 = 1;
        }
    }
    if ((uint8_t)v12 != 0) {
        sub_14572e080(a1);
    }
    if (v32 != NULL) {
        sub_142f7c580(v32);
    }
    return;
}

void sub_14177abb0(struct class_1463b0070 *a1)
{
    struct s_14177abb0_32 *v1;
    struct s_14529f360_0 *v2;
    uint64_t v3, v9, v10, v11, v12, v15, v33, v34, v35, v36, v39, v43, v44, v46, v48, v49, v50, v51, v52;
    bool v4, v13, v37;
    struct s_14177abb0_34 *v5;
    uint32_t v6, v7, v14, v21, v38;
    struct s_14177abb0_33 *v8;
    void *v16, *v17, *v28, *v40, *v41;
    uint8_t v18;
    struct s_14177abb0_35 *v19;
    struct s_14177abb0_37 *v20;
    uint128_t v22, v23, v24, v25, v26, v42;
    float v27;
    struct s_14177abb0_41 *v29;
    struct s_14177abb0_43 *v30;
    struct class_1465c1168 *v31;
    struct s_14177abb0_44 *v32;
    struct s_14177abb0_38 *v45;
    struct s_14177abb0_40 *v47;
    uint8_t local_4f0[16];
    uint8_t local_4e0[52];
    uint8_t local_4a8[859];
    uint8_t local_f8[144];

    if (__builtin_expect(!!((a1->f0x13b_8 & 4) != 0), 1)) {
        sub_145ed0de0(a1, 0); return;
    }
    v1 = (struct s_14177abb0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = a1->f0x150_64;
    v4 = v2 == NULL;
    if (!v4) {
        if ((v3 >> 35) & 1) {
            if (((uint8_t)v3 & 0x40) != 0) {
                v5 = (struct s_14177abb0_34 *)sub_1412eaca0(v1, a1->f0x5f0_32);
                if (v5 != NULL && (v5->f0x11_8 & 4) != 0) {
                    if (v5->f0x5c_f32 >= *(float_u *)&g_149e43df8) goto L_b6;
                }
            }
        } else if ((a1->f0x159_8 & 2) == 0) goto L_b6;
        if ((v3 & 0x200000000000000) != 0) {
            if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2104))) == 0) goto L_b32;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4a8))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_f8)), ((struct class_14641c458 *)(local_4a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2104)), ((struct class_1461bf888 *)(local_f8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4a8))->dtor();
        v3 = a1->f0x150_64;
    L_b32:
        if ((~v3 & 0x200000000200000) == 0) {
            return;
        }
        a1->f0x150_64 = v3 | 0x200000000200000;
        return;
    }
L_b6:
    if ((v3 & 0x200000000000000) != 0) {
        sub_145ed0de0(a1, 0);
    }
    if ((uint8_t)sub_141b89f10(a1) != 0) {
        sub_145ed0de0(a1, 0); return;
    }
    if ((uint8_t)sub_14138db10(a1) == 0) {
        sub_145ed0de0(a1, 0); return;
    }
    v6 = v1->f0x9c_32;
    if (sub_144fd7720(v6, 1) != 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v6) == 0) {
        return;
    }
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            return;
        }
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_4a8))->ctor();
        if (*(uint32_u *)&local_4a8[64] != 0) {
            *(uint32_u *)&local_4a8[64] = 0;
        }
        v7 = *(uint32_u *)&local_4a8[784];
        if ((~v7 & 0x10200004) != 0) {
            *(uint32_u *)&local_4a8[784] = v7 | 0x10200004;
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
                ((struct class_1463425e0 *)((struct class_1463425e0 *)v17))->ctor(((struct s_141416500_1 *)(local_4a8)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 1);
                goto L_b81;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    if (v4) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451565c0)(a1->f0x878_32, a1->f0x890_32, 0)   == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140fe2040)(v2, 25, 0)   == 0) {
            v18 = 1;
        } else {
            v19 = (struct s_14177abb0_35 *)sub_144da10f0(v6);
            if (v19 == NULL) {
                v18 = 1;
            } else {
                v20 = ((struct s_14177abb0_37 *)(*(ptr_u *)(v19->f0x660_64 + 32)));
                if (v20 == NULL) {
                    v18 = 1;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 47))(v20)   == 0 || (v20->f0xd0_32 & 0x7ff) != 14) {
                    v18 = 1;
                } else {
                    v21 = v20->f0x49c_32;
                    *(uint32_u *)local_4a8 = v21;
                    *(uint64_u *)&local_4a8[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_4a8)), v21);
                    a1->f0x9a0_32 = *(uint32_u *)local_4a8;
                    a1->f0x9a4_32 = 0x3f000000;
                    a1->f0x9a8_64 = *(uint64_u *)&local_4a8[8];
                    v18 = 0;
                }
            }
        }
    } else {
        v18 = 0;
    }
    v22 = *(uint64_u *)&g_14a94ff78;
    *(uint128_u *)local_4f0 = *(uint128_u *)&g_14a94ff78;
    if (!((int32_t)(a1->f0xd0_32 << 7) < 67108864)) {
        v24 = (a1->f0x160_8 & 4) == 0;
        v25 = v_shl32x4(v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
        v22 = v_select32x4(v25, (uint128_t)*(uint64_u *)&g_14a954e40, (uint128_t)*(uint64_u *)&g_14a954e50);
        v23 = v_select32x4(v25, (uint128_t)*(uint64_u *)&g_14a954e48, (uint128_t)*(uint64_u *)&g_14a954e58);
        *(uint128_u *)local_4f0 = insert128(v22, (uint64_t)v23, 64, 64);
    } else {
        v23 = *(uint64_u *)&g_14a94ff80;
    }
    if (v18 == 0) {
        v26 = sub_1451289a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 2464)), v1, 2);
        v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(local_4f0)), v1, 2));
        v18 = 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v26, as_u32(v27), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v27) ? (uint32_t)v18 : 1;
    }
    v28 = ((char *)((void *)a1)) + 2104;
    if (v18 == 0) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v28))) == 0) {
            return;
        }
        v29 = (struct s_14177abb0_41 *)sub_144da10f0(v1->f0x9c_32);
        if (v29 != NULL) {
            v30 = ((struct s_14050c850_32 *)(*(ptr_u *)(v29->f0x660_64 + 32)));
            if (v30 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 47))(v30)   != 0) {
                    if ((v30->f0xd0_32 & 0x7ff) == 14) {
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140fe2040(v2, 25) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140d49890(v2, ((struct class_1461bf888 *)(v28))) == 0), 1)) {
            ((struct class_14651bef0 *)((struct class_14651bef0 *)local_4e0))->ctor();
            *(uint32_u *)&local_4e0[48] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_4f0)), v1, local_4a8, 0, 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_4a8))->ctor_3();
            v31 = ((struct class_1465c1168 *)(*(ptr_u *)&local_4a8[72]));
            if (v31 != NULL) {
                v31->vt->vf0_deleting_dtor(v31, 1);
                *(uint64_u *)&local_4a8[72] = 0;
            }
            if (*(uint32_u *)&local_4a8[752] != 25) {
                *(uint32_u *)&local_4a8[752] = 25;
            }
            v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v33 = v32->f0x20_64;
            for (;;) {
                if ((uint32_t)v33 == 0xfffffe) break;
                v34 = (uint64_t)(uint32_t)v33 << 2;
                v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0xffffff) | (v33 & 0xffffffff00000000);
                v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
                v37 = v33 == v36;
                if (v33 == v36) {
                    v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                    v39 = v32->f0x28_64 + v34;
                    *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
                    v40 = (void *)v32->f0x0_64;
                    if (v40 == NULL) break;
                    v41 = ((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33;
                    if (v32->f0x18_64 != 0) {
                        sub_14004c030(v32, v41);
                    }
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v41))->ctor();
                    *(ptr_u *)v41 = (void *)&g_14651bef0;
                    *(uint32_u *)(((char *)(v41)) + 48) = *(uint32_u *)&local_4e0[48];
                    if (*(uint64_u *)&local_4a8[72] != (uint64_t)v41) {
                        *(ptr_u *)&local_4a8[72] = v41;
                        *(uint8_t *)&local_4a8[80] = 0;
                    }
                    *(uint8_t *)&local_4a8[858] = 1;
                    sub_140f20540(v2, ((struct class_1461bf888 *)(local_f8)), ((struct class_14641c458 *)(local_4a8)));
                    sub_140f20b70(((struct class_1461bf888 *)(v28)), ((struct class_1461bf888 *)(local_f8)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_4a8))->dtor();
                    v43 = *(uint64_u *)&local_4f0[8];
                    v42 = *(uint64_u *)local_4f0;
                    *(uint128_t *)&a1->f0x9a0_32 = insert128(v42, v43, 64, 64);
                    goto L_b81;
                }
                v33 = v37 ? v33 : v36;
            }
            __trap("bp");
        }
        v44 = v23;
        *(uint128_t *)&a1->f0x9a0_32 = insert128(v22, v44, 64, 64);
    } else {
        v45 = (struct s_14177abb0_38 *)sub_144da10f0(v1->f0x9c_32);
        if (v45 == NULL) {
            v46 = v23;
            *(uint128_t *)&a1->f0x9a0_32 = insert128(v22, v46, 64, 64);
        } else {
            v47 = ((struct s_14177abb0_37 *)(*(ptr_u *)(v45->f0x660_64 + 32)));
            if (v47 == NULL) {
                v48 = v23;
                *(uint128_t *)&a1->f0x9a0_32 = insert128(v22, v48, 64, 64);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v47, 47))(v47)   == 0) {
                v49 = v23;
                *(uint128_t *)&a1->f0x9a0_32 = insert128(v22, v49, 64, 64);
            } else if ((v47->f0xd0_32 & 0x7ff) != 14) {
                v50 = v23;
                *(uint128_t *)&a1->f0x9a0_32 = insert128(v22, v50, 64, 64);
            } else {
                v47->f0x49c_32 = (uint32_t)sub_1451289a0(((struct s_140341340_1 *)(local_4f0)), v1, 0);
                v51 = v23;
                *(uint128_t *)&a1->f0x9a0_32 = insert128(v22, v51, 64, 64);
            }
        }
    }
L_b81:
    v52 = a1->f0x150_64;
    if (!((v52 >> 21) & 1)) {
        a1->f0x150_64 = v52 | 0x200000;
    }
    return;
}

void sub_14177b310(struct class_1463b0070 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;
    struct s_1412f1590_1 *v6;
    struct s_14177b310_32 *v7;

    v1 = a1->f0x68_32;
    if ((uint8_t)sub_14134c710(((struct class_1463ca1c0 *)(a1->f0x28_64)), v1) == 0) {
        v2 = v1;
    } else {
        v3 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v4 = VCALL(v3, 90)(v3);
            v5 = a1->f0x68_32;
            if ((uint8_t)v4 == 0) {
                v2 = v5;
            } else {
                if (v5 == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1412f1590_1 *)a1->f0x20_64;
                }
                if (__builtin_expect(!!((uint8_t)sub_1412f1590(a2, v6) != 0), 0)) {
                    a1->f0xca_8 = a1->f0xca_8 | 0x10;
                    v2 = v5;
                } else {
                    v7 = (struct s_14177b310_32 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
                    if (v7 == NULL || (v7->f0x100_8 & 0x10) == 0) {
                        v2 = v5;
                    } else {
                        a1->f0xca_8 = a1->f0xca_8 | 0x10;
                        v2 = v5;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1418be740(((struct s_14006a130_0 *)(a1->f0x30_64)), v2) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 0x80;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

void class_1463b57f0::vf49(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v10, v11, v18, v20, v22, v25, v29, v32, v56, v64, v65, v67, v70, v73, v88, v89;
    struct s_14177b3c0_33 *v2;
    uint8_t v3, v6, v14, v69, v81, v90, v92, v93;
    struct s_14177b3c0_34 *v4, *v9;
    struct s_14177b3c0_35 *v5;
    struct s_14177b3c0_37 *v8;
    uint32_t v12, v16, v27, v35, v38, v40, v42, v43, v48, v50, v51, v52, v55, v58, v60, v61, v62, v63,
        v71, v74, v75, v76, v77, v79, v80, v82, v84, v86, v87, v95, v96, v98, v99, v103, v106, v108, v109,
        v110;
    struct s_14177b3c0_58 *v13;
    struct s_14177b3c0_59 *v15;
    struct s_14120a580_1 *v17;
    uint32_t v19, v21, v24;
    struct s_14177b3c0_60 *v23;
    struct s_14177b3c0_61 *v26;
    struct s_14177b3c0_62 *v28;
    struct s_14177b3c0_36 *v30, *v33;
    struct s_14177b3c0_38 *v31;
    struct s_14177b3c0_39 *v34;
    struct s_144ec04e0_0 *v36;
    struct s_14177b3c0_40 *v37;
    struct s_14177b3c0_41 *v39;
    struct s_14177b3c0_42 *v41;
    struct s_14177b3c0_43 *v44;
    struct s_14132ff90_0 *v45;
    struct s_1440b7020_0 *v46;
    struct s_14177b3c0_44 *v47;
    struct s_14177b3c0_53 *v49;
    void *v53, *v111, *v112, *v115;
    struct s_14177b3c0_45 *v54;
    bool v57;
    struct s_14177b3c0_46 *v59;
    struct s_143039a60_0 *v66;
    struct s_14177b3c0_54 *v68;
    struct s_14177b3c0_49 *v72;
    struct s_14177b3c0_65 *v78;
    struct s_14177b3c0_67 *v83;
    struct s_14177b3c0_68 *v85;
    struct s_14177b3c0_50 *v91;
    struct s_14177b3c0_51 *v94;
    struct s_14177b3c0_52 *v97;
    struct s_141220200_2 *v100;
    struct s_143039a60_0 *v101;
    struct s_141220200_1 *v102;
    struct s_14177b3c0_55 *v104;
    struct s_1417b6c00_0 *v105;
    struct s_14177b3c0_56 *v107;
    uint128_t v113;
    struct s_14177b3c0_57 *v114;
    uint16_t v116;
    uint8_t local_238[104];
    uint8_t local_1ca[1];
    uint8_t local_1c9[1];
    uint8_t local_1c8[20];
    uint32_t local_1b4;
    uint8_t local_1b0[44];
    uint32_t local_17c;
    uint8_t local_178[44];
    uint32_t local_70;

    v1 = a2;
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf49((uint64_t)(0), (uint64_t)(0));
    v2 = (struct s_14177b3c0_33 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (uint8_t)a2 ^ 1;
    v4 = (struct s_14177b3c0_34 *)((v1 & 0xffffffffffffff00) | v3);
    if ((((this->f0x294b_8 & 0x10) == 0) | v3) == 0) {
        sub_1403c84d0(((struct class_1463b5c60 *)(this)));
        this->f0x294b_8 = this->f0x294b_8 & 0xef;
    }
    sub_1418bcd00(this, 0);
    v5 = (struct s_14177b3c0_35 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    v6 = this->f0x2940_8;
    if (__builtin_expect(!!((((v6 & 2) == 0) | (uint8_t)a3) == 0), 1)) {
        v7 = this->f0x2948_64;
        if ((v7 >> 12) & 1) {
            if ((v6 & 8) != 0) {
                return;
            }
            if (__builtin_expect(!!(((uint8_t)((uint32_t)(v7 >> 38) & 1) | v3) == 0), 0)) {
                v8 = (struct s_14177b3c0_37 *)sub_14134d010(((void *)(this->f0x2298_64)));
                if (v8 != NULL) {
                    if ((v8->f0x3b7_8 & 2) != 0) {
                        v9 = (struct s_14177b3c0_34 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 1);
                        if (v9 != NULL) {
                            v10 = ((uint64_t)(sub_144fe4780(v9)));
                            if ((this->f0x10_8 & 1) != 0) {
                                v11 = this->f0x28_64;
                            } else {
                                v11 = sub_14134d000(this);
                            }
                            if (v10 != v11) {
                                v4 = v9;
                            } else {
                                v12 = v9->f0x9c_32;
                                v13 = (struct s_14177b3c0_58 *)sub_1450da490(v12);
                                if (v13 == NULL || (int8_t)v13->f0x12_8 > -1) {
                                    v4 = v9;
                                } else {
                                    v14 = v9->f0x30_8;
                                    *(ptr_u *)&local_238[96] = v13;
                                    v15 = (struct s_14177b3c0_59 *)sub_1408fea90(v14, v12);
                                    if (v15 == NULL) {
                                        v4 = v9;
                                    } else if ((v15->f0xd0_32 & 0x1fc0000) != 0x180000) {
                                        v4 = v9;
                                    } else if ((uint8_t)sub_142b66500(v15->f0xd4_32, v15->f0x538_32) == 0) {
                                        v4 = v9;
                                    } else {
                                        v16 = v8->f0x3d0_32;
                                        if (__builtin_expect(!!(v16 == 0), 0)) {
                                            v17 = (struct s_14120a580_1 *)__clobbered_rdx;
                                            v18 = __clobbered_r9;
                                        } else {
                                            v19 = v15->f0x68_32;
                                            if (__builtin_expect(!!(v19 < 1), 0)) {
                                                v4 = v9;
                                                goto L_b6;
                                            }
                                            v20 = (int64_t)v19 + 1;
                                            v21 = 0;
                                            do {
                                                v22 = *(uint64_u *)(((char *)((void *)v15)) + (v20 << 3) + 16);
                                                if (v22 != 0) {
                                                    *(uint64_u *)(local_238 + ((int64_t)v21 << 3) + 192) = v22;
                                                    v21 = v21 + 1;
                                                }
                                                v20 = v20 - 1;
                                            } while (v20 > 1);
                                            if (__builtin_expect(!!(v21 == 0), 1)) {
                                                v4 = v9;
                                                goto L_b6;
                                            }
                                            v18 = __clobbered_r9;
                                            for (;;) {
                                                v23 = ((struct s_14177b3c0_60 *)(*(ptr_u *)(local_238 + ((int64_t)v21 << 3) + 184)));
                                                if ((v23->f0xd0_32 & 0x7ff) == 323) break;
                                                v24 = v23->f0x68_32;
                                                v21 = v21 - 1;
                                                if (v24 < 1) goto continue_b166;
                                                v25 = (int64_t)v24 + 1;
                                                do {
                                                    v18 = *(uint64_u *)(((char *)((void *)v23)) + (v25 << 3) + 16);
                                                    if (v18 != 0) {
                                                        *(uint64_u *)(local_238 + ((int64_t)v21 << 3) + 192) = v18;
                                                        v21 = v21 + 1;
                                                    }
                                                    v25 = v25 - 1;
                                                } while (v25 > 1);
                                            continue_b166:
                                                if (__builtin_expect(!!(v21 == 0), 0)) {
                                                    v4 = v9;
                                                    goto L_b6;
                                                }
                                            }
                                            v17 = (struct s_14120a580_1 *)v23->f0x288_64;
                                            if (v17 == NULL) {
                                                v4 = v9;
                                                goto L_b6;
                                            }
                                            sub_14120a580(local_178, v17);
                                            if (*(uint32_u *)local_178 != v16) {
                                                v4 = v9;
                                                goto L_b6;
                                            }
                                        }
                                        sub_141fec1c0(v9, ((uint64_t)v17 & 0xffffffffffffff00) | 1, 31, v18);
                                        v26 = ((struct s_14047a810_16 *)(*(ptr_u *)&local_238[96]));
                                        v27 = v26->f0x10_32;
                                        if ((v27 >> 23) & 1) {
                                            v26->f0x10_32 = v27 & 0xff7fffff;
                                            if ((v26->f0x28_64 | v26->f0x18_64) != 0) {
                                                ((fn_t)v26->f0x30_64)(((char *)((void *)v26)) + 24, 23);
                                            }
                                        }
                                        v28 = (struct s_14177b3c0_62 *)sub_141564050(v9);
                                        if (v28 == NULL) {
                                            this->f0x2948_64 = this->f0x2948_64 | 0x4000000000;
                                            v4 = v9;
                                        } else {
                                            v29 = v28->f0x9a8_64;
                                            if ((int32_t)v29 > -1) {
                                                this->f0x2948_64 = this->f0x2948_64 | 0x4000000000;
                                                v4 = v9;
                                            } else {
                                                v28->f0x9a8_64 = v29 & 0xffffffff7fffffff;
                                                this->f0x2948_64 = this->f0x2948_64 | 0x4000000000;
                                                v4 = v9;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            sub_142fbdeb0(this, 0);
        }
    L_b6:
        if ((this->f0x2949_8 & 0x20) != 0) {
            if ((this->f0x10_8 & 1) != 0) {
                v30 = (struct s_14177b3c0_36 *)this->f0x28_64;
            } else {
                v30 = (struct s_14177b3c0_36 *)sub_14134d000(this);
            }
            sub_142fbfd10(this, v30, v5);
        }
        if (__builtin_expect(!!((this->f0x2940_8 & 8) == 0 && v5 != NULL), 1)) {
            if (((uint32_t)this->f0x18_64 & 0x4000) != 0) {
                v31 = (struct s_14177b3c0_38 *)sub_144fa4a90(v5->f0x9c_32);
                if (v31 != NULL) {
                    if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v31->f0x18_64))) != 0) {
                        sub_14177d110(((struct class_1463b5c60 *)(this)), 0);
                    }
                }
            }
        }
    }
    v32 = this->f0x2948_64;
    if (!((v32 >> 9) & 1)) {
        if ((this->f0x2940_8 & 2) != 0) {
            if ((this->f0x10_8 & 1) != 0) {
                v33 = (struct s_14177b3c0_36 *)this->f0x28_64;
            } else {
                v33 = (struct s_14177b3c0_36 *)sub_14134d000(this);
            }
            if (v33 != NULL && v33->f0x30_8 == 3) {
                v34 = (struct s_14177b3c0_39 *)sub_144dd7540(v33->f0x9c_32);
                if (v34 != NULL) {
                    v4 = (struct s_14177b3c0_34 *)v34->f0x898_64;
                    if (((v4 == NULL) | ((v34->f0x10_8 & 0x20) == 0)) == 0) {
                        v35 = v4->f0x9c_32;
                        *(uint32_u *)&local_238[96] = v35;
                        v36 = (struct s_144ec04e0_0 *)sub_144f1bf10(v35);
                        if (v36 != NULL) {
                            v37 = (struct s_14177b3c0_40 *)sub_14092e560(v4, v33);
                            if (v37 != NULL) {
                                v38 = (int16_t)v37->f0x64_16;
                                if ((uint8_t)sub_144ec04e0(v36, v38) == 0) {
                                    if ((uint8_t)sub_14507cca0(*(uint32_u *)&local_238[96], v38) == 0) {
                                        v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                        v4 = ((struct s_1400016d0_33 *)(((char *)((void *)v4)) - v39->f0x0_64));
                                        v40 = (uint32_t)((uint64_t)v4 / v39->f0x8_32) & 0x1ffff;
                                        *(uint32_u *)local_1b0 = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                                        *(uint32_u *)&local_1b0[4] = v38;
                                        *(ptr_u *)local_178 = local_1b0;
                                        *(ptr_u *)&local_178[8] = (void *)sub_142fc04f0;
                                        *(ptr_u *)&local_178[16] = (void *)sub_14236c450;
                                        *(ptr_u *)&local_178[24] = (void *)sub_140004380;
                                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_178)));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((this->f0x10_8 & 1) == 0) {
            v32 = this->f0x2948_64 | 0x200;
            this->f0x2948_64 = v32;
        } else {
            v41 = (struct s_14177b3c0_42 *)this->f0x2238_64;
            if (v41 == NULL) {
                v32 = this->f0x2948_64 | 0x200;
                this->f0x2948_64 = v32;
            } else if ((v41->f0x101_8 & 8) == 0) {
                v32 = this->f0x2948_64 | 0x200;
                this->f0x2948_64 = v32;
            } else {
                *(uint64_u *)&local_238[96] = this->f0x28_64;
                v4 = (struct s_14177b3c0_34 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
                v42 = v41->f0x48_32;
                if (v42 == 0) {
                    v43 = 0;
                } else {
                    v44 = ((struct s_14177b3c0_43 *)(*(ptr_u *)&g_14ab7f650));
                    if (sub_1400ff260(((struct s_1400262f0_0 *)(v44->f0x148_64)), v44->f0x150_16, v42) != 0) {
                        v32 = this->f0x2948_64 | 0x200;
                        this->f0x2948_64 = v32;
                        goto L_b59;
                    }
                    v43 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(sub_1419ce230(v44, *(uint64_u *)&local_238[96], v4, v42) != 0);
                }
                if (v4 != NULL) {
                    if ((uint8_t)v43 == 0) {
                        v45 = (struct s_14132ff90_0 *)sub_1450da490(v4->f0x9c_32);
                        if (v45 != NULL) {
                            if ((uint8_t)sub_14132ff90(v45) != 0) {
                                v46 = (struct s_1440b7020_0 *)sub_1418bcb80(v45);
                                if (v46 != NULL) {
                                    sub_1440b7020(v46, local_178, ((void *)(*(uint64_u *)&local_238[96])), v4);
                                    v47 = ((struct s_141220200_32 *)(*(ptr_u *)&g_14ab7f650));
                                    v43 = sub_142fb6430(((struct s_1400262f0_0 *)(v47->f0x148_64)), v47->f0x150_16, *(uint64_u *)local_178) == 0 ? (uint32_t)(uint8_t)v43 : 1;
                                }
                            }
                        }
                        if ((uint8_t)v43 == 0 && v4->f0x30_8 == 3) {
                            v43 = sub_141316fe0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), v4) == 0 ? (uint32_t)(uint8_t)v43 : 1;
                        }
                        if (v5 != NULL) {
                            if ((uint8_t)v43 == 0) {
                                v43 = (uint8_t)sub_142fc0580(v5) == 0 ? (uint32_t)(uint8_t)v43 : 1;
                            }
                        }
                    }
                }
                if ((uint8_t)v43 != 0) {
                    v32 = this->f0x2948_64 | 0x200;
                    this->f0x2948_64 = v32;
                    v4 = (struct s_14177b3c0_34 *)(uint64_t)v43;
                } else {
                    this->f0x294a_8 = this->f0x294a_8 | 1;
                    v32 = this->f0x2948_64 | 0x200;
                    this->f0x2948_64 = v32;
                    v4 = (struct s_14177b3c0_34 *)(uint64_t)v43;
                }
            }
        }
    }
L_b59:
    if (((uint8_t)(((uint32_t)v32 >> 18) & 1) | (uint8_t)a3) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf36)(this, 0)   == 0) {
            this->f0x294a_8 = this->f0x294a_8 | 4;
        } else if ((uint8_t)sub_14159e370(this, ((struct s_14159e370_1 *)(v2))) == 0) {
            this->f0x294a_8 = this->f0x294a_8 | 4;
        } else if ((uint8_t)sub_14159e3e0(this) == 0 && ((uint8_t)a2 != 0 || *(uint8_t *)&g_149e43eac == 0)) {
            sub_141bd6730(((struct class_1463b5c60 *)(this)), 0);
            this->f0x294a_8 = this->f0x294a_8 | 4;
        } else {
            v48 = this->f0x2988_32;
            if (__builtin_expect(!!(v48 != 0x1ffff), 0)) {
                v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
                v50 = v48 & 0x1ffff;
                v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                if ((v48 ^ v51) > 0x1ffff) {
                    sub_141bd6730(((struct class_1463b5c60 *)(this)), 1);
                } else {
                    v52 = v49->f0x30_32;
                    if ((v51 & v52) != v52) {
                        sub_141bd6730(((struct class_1463b5c60 *)(this)), 1);
                    } else {
                        v53 = (void *)v49->f0x0_64;
                        if (v53 == NULL) {
                            sub_141bd6730(((struct class_1463b5c60 *)(this)), 1);
                        } else if (*(uint64_u *)(((char *)(v53)) + v50 * v49->f0x8_32 + 688) == 0) {
                            sub_141bd6730(((struct class_1463b5c60 *)(this)), 1);
                        }
                    }
                }
            } else {
                sub_141bd6730(((struct class_1463b5c60 *)(this)), 1);
            }
        }
    }
    v54 = (struct s_14177b3c0_45 *)sub_14177cea0(this);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf36)(this, 1)   != 0) {
        if ((uint8_t)sub_141290530(v5) != 0) {
            v55 = this->f0x2948_64;
            v56 = v55 & 1;
            v57 = (v55 & 0x2000001) != 0;
            v58 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)v57;
            if ((uint8_t)a2 != 0 && (v2->f0x3b4_8 & 0x20) != 0) {
                sub_142fbcd40(this);
            }
            v59 = (struct s_14177b3c0_46 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
            if (v59 == NULL) {
                this->f0x294a_8 = this->f0x294a_8 & 0xef;
                v60 = 0;
            } else {
                if ((v59->f0x154_8 & 1) == 0) {
                    if (sub_1452c9e40(v5) == (uint64_t)v54) {
                        sub_140dcf0a0(local_178, v5, v54);
                        v61 = *(uint32_u *)local_178;
                        this->f0x294a_8 = this->f0x294a_8 & 0xef;
                        v62 = v2->f0x360_32;
                        if (v61 == v62) {
                            v60 = 0;
                            v63 = v58;
                            goto L_b81;
                        }
                        v1 = (uint64_t)local_178;
                    } else {
                        this->f0x294a_8 = this->f0x294a_8 & 0xef;
                    }
                    v64 = this->vt->vf140(this);
                    v60 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if (v54 == NULL) {
                        v63 = v58;
                        goto L_b81;
                    }
                    if ((uint8_t)v64 == 0) {
                        v63 = v58;
                        goto L_b81;
                    }
                    if (v54->f0x30_8 != 3) {
                        v65 = v60;
                    } else {
                        v1 = ((uint64_t)(sub_14546d520(v5)));
                        v66 = (struct s_143039a60_0 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), v5, ((struct s_140754e20_0 *)(v1)), v54);
                        v67 = ((uint64_t)(sub_143039a60(v66, v2->f0x360_32)));
                        if (v67 == 0) {
                            v65 = __clobbered_rcx;
                        } else {
                            sub_141315da0(v54, ((struct s_1412200e0_1 *)(v67)), ((struct s_1403c5e10_32 *)(sub_1412201c0(((struct s_1412200e0_1 *)(v67)), ((struct s_140754e20_0 *)(v1)), v5))), 0);
                            v65 = __clobbered_rcx;
                            v1 = v67;
                        }
                    }
                    if (((this->f0x18_64 & 0x80000000000) | v56) != 0) {
                        v60 = (v65 & 0xffffffffffffff00) | 1;
                        v56 = (v56 & 0xffffffffffffff00) | 1;
                        v63 = (v1 & 0xffffffffffffff00) | 1;
                        goto L_b81;
                    }
                    v68 = (struct s_14177b3c0_54 *)sub_141fed240(((struct s_14006a130_0 *)(this->f0x80_64)));
                    if (v68 != NULL) {
                        v56 = 0;
                        v63 = (v68->f0xa_8 & 4) == 0 ? (uint32_t)v57 : 1;
                        goto L_b81;
                    }
                    v56 = 0;
                    v63 = v58;
                    goto L_b81;
                }
                this->f0x294a_8 = this->f0x294a_8 & 0xef;
                v60 = 0;
            }
            v63 = v58;
        L_b81:
            v69 = this->f0x10_8 & 1;
            *(uint32_u *)&local_1c8[16] = v60;
            if (v69 != 0) {
                v70 = this->f0x28_64;
            } else {
                v70 = sub_14134d000(this);
            }
            sub_14177cf30(&local_1b4, v2, local_1c9, ((void *)(v70)), ((uint64_t)(v5)));
            if ((uint8_t)v56 != 0 || (uint8_t)v63 != 0 || (this->f0x1d_8 & 8) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144f3ef00(((struct s_142e7a2e0_3 *)(&local_70)), v54);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v71 = local_1b4;
                local_17c = 0xfffffffe;
                *(uint32_u *)&local_1c8[12] = v71;
                sub_1405487b0(((struct s_1437e7dc0_0 *)(&local_70)), ((uint64_t)(local_1b0)), v71, &local_17c, 0);
                *(ptr_u *)&local_1b0[32] = v5;
                v72 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_238[96] = v63;
                if (__builtin_expect(!!(v72->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v73 = *(uint64_u *)&local_1b0[16];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v74 = *(uint32_u *)&local_1b0[24];
                    } else {
                        sub_1455db994();
                        v75 = *(uint32_u *)&local_1b0[24];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v76 = *(uint32_u *)&local_1b0[28];
                            v77 = *(uint32_u *)&local_1b0[40];
                            v78 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint64_u *)local_1c8 = *(uint64_u *)&local_1b0[32];
                            *(uint32_u *)&local_1c8[8] = v77;
                            if (v78->f0x8_8 != 0) {
                                v79 = v76;
                                v74 = v75;
                                *(uint128_t *)local_178 = *(uint128_u *)local_1b0;
                                v80 = v79 & 0xfffffff1;
                                *(uint64_u *)&local_178[16] = v73;
                                goto L_b97;
                            }
                            sub_1455db994();
                            v80 = v76 & 0xfffffff1;
                            v81 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint128_t *)local_178 = *(uint128_u *)local_1b0;
                            if (v81 != 0) {
                                v82 = v75;
                                *(uint64_u *)&local_178[16] = v73;
                                *(uint32_u *)&local_178[24] = v82;
                                goto L_b98;
                            }
                            sub_1455db994();
                            v83 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint64_u *)&local_178[16] = v73;
                            if (v83->f0x8_8 != 0) {
                                v84 = v75;
                                *(uint32_u *)&local_178[24] = v84;
                                goto L_b98;
                            }
                            sub_1455db994();
                            v85 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint32_u *)&local_178[24] = v75;
                            if (v85->f0x8_8 != 0) goto L_b98;
                            sub_1455db994();
                            goto L_b98;
                        }
                        v74 = v75;
                    }
                } else {
                    v73 = *(uint64_u *)&local_1b0[16];
                    v74 = *(uint32_u *)&local_1b0[24];
                }
                v86 = *(uint32_u *)&local_1b0[28];
                v87 = *(uint32_u *)&local_1b0[40];
                *(uint64_u *)local_1c8 = *(uint64_u *)&local_1b0[32];
                *(uint32_u *)&local_1c8[8] = v87;
                *(uint128_t *)local_178 = *(uint128_u *)local_1b0;
                v80 = v86 & 0xfffffff1;
                *(uint64_u *)&local_178[16] = v73;
            L_b97:
                *(uint32_u *)&local_178[24] = v74;
            L_b98:
                v88 = *(uint64_u *)local_1c8;
                *(uint32_u *)&local_178[28] = v80;
                *(uint64_u *)&local_178[32] = v88;
                *(uint32_u *)&local_178[40] = *(uint32_u *)&local_1c8[8];
                v89 = sub_140c70250(((struct s_141e2aca0_0 *)(local_178)));
                v90 = *(uint32_u *)&local_238[96];
                if ((uint8_t)v89 == 0) {
                    v91 = (struct s_14177b3c0_50 *)sub_1450da490(v5->f0x9c_32);
                    if (v91 != NULL) {
                        v92 = *(uint32_u *)&local_1c8[16];
                        this->f0x294a_8 = this->f0x294a_8 | 0x10;
                        if ((v92 & v90) == 1) {
                            *(uint8_t *)local_178 = 2;
                            v93 = v5->f0x30_8;
                            v94 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v93 << 3))));
                            v95 = (uint32_t)(((uint64_t)v5 - v94->f0x0_64) / v94->f0x8_32) & 0x1ffff;
                            v96 = *(uint32_u *)&local_1c8[12];
                            *(uint32_u *)&local_178[4] = (((uint32_t)v93 & 0x1f) << 17) | v95 | ((*(uint32_u *)(v94->f0x28_64 + ((uint64_t)v95 << 2)) << 5) & 0xffc00000);
                            *(uint32_u *)&local_178[8] = 0x1ffff;
                            *(uint32_u *)&local_178[24] = v96;
                            *(uint64_u *)&local_178[16] = 0;
                            *(uint64_u *)&local_178[28] = 0;
                            *(uint32_u *)&local_178[36] = 0xffffffff;
                            sub_1440b73e0(((struct s_140e432b0_32 *)(local_178)), 100);
                            v97 = (struct s_14177b3c0_52 *)sub_1450da490(v5->f0x9c_32);
                            if (v97 != NULL) {
                                v98 = v97->f0x10_32;
                                if ((v98 >> 10) & 1) {
                                    v97->f0x10_32 = v98 & 0xfffffbff;
                                    if ((v97->f0x28_64 | v97->f0x18_64) != 0) {
                                        ((fn_t)v97->f0x30_64)(((char *)((void *)v97)) + 24, 10);
                                    }
                                }
                            }
                            v99 = v2->f0x3a0_32;
                            if (v99 == 0) {
                                if ((v2->f0x3b6_8 & 0x20) != 0) {
                                    v100 = (struct s_141220200_2 *)sub_14546d520(v5);
                                    v101 = (struct s_143039a60_0 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), v5, v100, v54);
                                    v102 = (struct s_141220200_1 *)sub_143039a60(v101, v2->f0x360_32);
                                    if (v102 != NULL) {
                                        sub_141220200(&local_70, v102, v100, v5);
                                        v103 = local_70;
                                        if (v103 != 0) {
                                            v104 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
                                            *(uint64_u *)local_1b0 = 0;
                                            v105 = (struct s_1417b6c00_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v104->f0x160_64)), v104->f0x168_16, v103);
                                            *(uint128_u *)&local_238[64] = 0;
                                            if ((uint8_t)sub_1417b6c00(v105, v54, v5, 1, ((uint64_t)(local_1b0)), ((uint64_t)(local_1c8)), ((uint64_t)(local_1ca)), 0, __unset(stack_48), __unset(stack_50), 0) != 0) {
                                                sub_14120a580(&local_178[32], ((struct s_1403c5e10_32 *)(*(uint64_u *)local_1b0)));
                                            }
                                        }
                                    }
                                }
                            } else {
                                *(uint32_u *)&local_178[32] = v99;
                            }
                            sub_141bd35e0(v54, ((struct s_140a36cc0_32 *)(local_178)));
                        }
                        if ((uint8_t)v56 != 0) {
                            v91->f0x59_8 = v91->f0x59_8 | 4;
                            this->f0x294b_8 = this->f0x294b_8 | 2;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf36)(this, 0)   != 0) {
            sub_142fbcdb0(this, v5, v54, ((struct s_142fbcdb0_3 *)(v2)));
        }
    }
    if (__builtin_expect(!!((this->f0x10_8 & 1) != 0), 0)) {
        sub_142fc05b0(this);
    }
    v106 = this->f0x2988_32;
    if (v106 == 0x1ffff) {
        return;
    }
    v107 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v108 = v106 & 0x1ffff;
    v109 = *(uint32_u *)(v107->f0x28_64 + ((uint64_t)v108 << 2));
    if ((v106 ^ v109) > 0x1ffff) {
        return;
    }
    v110 = v107->f0x30_32;
    if ((v109 & v110) != v110) {
        return;
    }
    v111 = (void *)v107->f0x0_64;
    if (v111 == NULL) {
        return;
    }
    v112 = ((char *)(v111)) + v108 * v107->f0x8_32;
    ((void (*)(FD_ANYARGS))sub_142faf860)(this->f0x80_64,   &v113);
    sub_1430de420(((struct s_14151d2b0_0 *)(v112)), v113);
    if (((uint8_t)~*(uint32_u *)(((char *)(v112)) + 148) & 0x81) != 0 || (v2->f0x3b7_8 & 1) != 0) {
        return;
    }
    v114 = (struct s_14177b3c0_57 *)sub_141aea490(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v114 != NULL) {
        v115 = ((char *)(v112)) + 168;
        if ((uint8_t)sub_141315fd0(*(uint32_u *)v115) != 0) {
            v116 = 16;
        } else {
            if ((uint8_t)sub_140dcf0f0(*(uint32_u *)v115) == 0) {
                return;
            }
            v116 = 32;
        }
        v114->f0x14_16 = v114->f0x14_16 | v116;
    }
    return;
}

int32_t sub_14177c250(struct class_1463b0070 *a1, struct s_14177c250_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x138_8 & 8) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) == 0) goto L_b7;
            v1 = 2;
            sub_144ecf9b0();
            return v1;
        }
    }
    v2 = a1->f0x150_64;
    if (!((v2 >> 55) & 1)) {
        a1->f0x150_64 = v2 | 0x80000000000000;
    }
L_b7:
    *(ptr_u *)local_38 = &local_40;
    local_40 = (uint64_t)a1;
    *(ptr_u *)&local_38[8] = (void *)sub_142fcbbc0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_14177c310(struct class_1463b0070 *a1, struct s_14177c310_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v8, v11, v18, v21, v23;
    uint32_t v2, v14, v19, v22;
    struct s_14177c310_32 *v3;
    struct s_14177ec30_2 *v4;
    struct s_14177c310_33 *v5;
    bool v9;
    struct s_14177c310_34 *v10;
    struct s_14177c310_35 *v12;
    uint128_t v13;
    float v15, v17;
    struct s_14177c310_36 *v16;
    struct s_14177c310_37 *v20;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x5e8_32 | a1->f0x5d0_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), 1, 0, (a4 & 0xffffffffffffff00) | 1, 0) != 0), 0)) {
            if ((uint8_t)sub_1458d65d0(a1, __noarg) != 0) {
                sub_14177b310(a1, 8);
                sub_144ecf9b0(); return;
            }
        }
    }
    if ((uint8_t)sub_141778780(a1, a2, ((char *)((void *)a1)) + 368)   == 0) {
        sub_14177b310(a1, 8);
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    v3 = (struct s_14177c310_32 *)sub_141778ed0(v1, v2);
    if (v3 == NULL) {
        sub_14177b310(a1, 8);
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_14177ec30_2 *)sub_1416a4a50(a1);
    v5 = (struct s_14177c310_33 *)sub_141778eb0(v1, v2);
    if (v5 == NULL || (int8_t)v5->f0x144_8 >= 0) {
        v6 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)a1->f0x154_16 & 0x4002) != 0);
    } else {
        v6 = 0;
    }
    if ((uint8_t)v6 == 0) {
        if (__builtin_expect(!!(a1->f0xd4_f32 >= 1.0f), 1)) {
            if (a2->f0x30_8 != 3) {
                v6 = (v6 & 0xffffffffffffff00) | 1;
            } else if ((uint8_t)sub_1451540e0(a2->f0x9c_32, 1) == 0) {
                v6 = (v6 & 0xffffffffffffff00) | 1;
            }
        }
    }
    VCALL(v3, 46)(v3, (uint32_t)v6);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 47))(v3)   != 0) {
        v7 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v8 = *(uint64_u *)(v7 + ((uint64_t)(uint8_t)sub_141c680f0(((struct s_1404f4ef0_43 *)(a1))) << 3) + 368);
            if (__builtin_expect(!!(a2->f0x30_8 == 3), 1)) {
                v9 = ((uint8_t)v3->f0x18_64 & 0x10) == 0;
                if (!v9 && v3->f0x28e8_64 == *(uint64_u *)&g_14abb6908) {
                    if (v3->f0x28e0_64 == *(uint64_u *)&g_14abb6900) goto L_b23;
                }
                v10 = ((struct s_14001cf20_0 *)(*(ptr_u *)(v7 + 2832)));
                if (v10 != NULL && v10->f0x48_32 != 0) goto L_b33;
                v11 = sub_141a8b7c0(a2);
                if (v9 || (uint8_t)v11 != 0) goto L_b33;
            }
        L_b23:
            if (v8 != 0) goto L_b33;
        }
        if ((uint8_t)sub_14134cc40(((struct s_1404f4ef0_43 *)(a1))) != 0) {
            if ((uint8_t)sub_14134cb70(v3) == 0) {
                v12 = (struct s_14177c310_35 *)sub_14138dc80(((struct s_1404f4ef0_43 *)(a1)));
                if (v12 != NULL) {
                    if ((uint8_t)sub_14177ec30(v12, a2, v4, 1) != 0) {
                        v13 = *(uint128_t *)(((char *)((void *)a1)) + 2416);
                        v14 = a1->f0x150_32;
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 2448);
                        local_58 = v13;
                        if ((uint8_t)sub_142fca650(v12, a2, &local_58, &local_68, (uint8_t)((v14 >> 24) & 1), (uint8_t)((v14 >> 25) & 1)) == 0) {
                            v15 = a1->f0xd4_f32;
                            v16 = (struct s_14177c310_36 *)v12->f0x50_64;
                            if (v16 != NULL) {
                                v17 = v16->f0x48_f32;
                                if (v17 >= 0.0f && v15 > v17) goto L_b41;
                            }
                            if ((uint8_t)sub_141859a40(v15, 2.5f) == 0) goto L_b33;
                        }
                    }
                }
            }
        }
    L_b41:
        v18 = a1->f0x158_64;
        v19 = a1->f0x3a4_32;
        v20 = (struct s_14177c310_37 *)sub_141778eb0(v18, v19);
        if (__builtin_expect(!!((uint8_t)sub_14134c9a0(v18, v19) != 0), 0)) {
            if ((uint8_t)sub_14134cb70(v3) == 0) {
                if ((uint8_t)sub_142f8afc0(a1->f0x158_64, a1->f0x3a4_32) == 0) {
                    sub_142fc91a0(a1);
                    sub_142f85410(((struct s_1404f4ef0_43 *)(a1)), 15);
                }
            } else {
                v21 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_1410c0090(a1, 1, 1, 0);
                sub_142fad0e0(v3, v21, 0);
                VCALL(v3, 112)(v3, v20, 1);
                sub_142f84430(v3, 0, 0);
                sub_14587aab0(a1);
                sub_1458555a0(a1, 1);
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145d25a70(a1->f0x158_64, a1->f0x3a4_32, a2) != 0), 1)) {
            sub_142fc91a0(a1);
            sub_14177b310(a1, 8);
            sub_144ecf9b0(); return;
        }
        v22 = a1->f0x138_32;
        if (__builtin_expect(!!((v22 >> 9) & 1), 0)) {
            sub_1410bfb00(((struct s_1404f4ef0_43 *)(a1)), 1);
            sub_14177b310(a1, 8);
            sub_144ecf9b0(); return;
        }
        v23 = sub_14587cb50(v20, (uint8_t)((v22 & 8) >> 3));
        sub_14177b310(a1, (uint32_t)v23);
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000 || v20 == NULL || (a1->f0x138_32 & 8) == 0), 0)) {
            sub_144ecf9b0(); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 8))(v20)   == 0) {
            sub_144ecf9b0(); return;
        }
        sub_1457bf0f0(((struct s_1404f4ef0_43 *)(a1)), 0, 0);
        sub_144ecf9b0(); return;
    }
L_b33:
    if (a2->f0x30_8 == 3) {
        sub_141779bf0(a1, a2);
        sub_141778530(((struct s_1404f4ef0_43 *)(a1)), a2);
        if ((a1->f0xd0_32 & 0xfe000000) == 0x2000000) {
            sub_14177abb0(a1);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141859a40(a1->f0xd4_32, 7.5f) == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    VCALL(v3, 48)(v3, 7.5f);
    sub_142fc91a0(a1);
    sub_14177b310(a1, 8);
    sub_144ecf9b0(); return;
}

int8_t sub_14177c790(struct s_14177c790_0 *a1, void *a2, uint64_t a3)
{
    struct s_14177c790_32 *v1, *v38;
    uint32_t v2, v3, v6, v7, v9, v13, v16, v17, v22, v23, v24, v28, v29, v31, v36, v39, v40, v43, v44,
        v46, v50, v53, v54, v59, v60, v61, v65, v66, v68;
    uint64_t v4, v5, v8, v11, v18, v19, v21, v26, v32, v33, v41, v42, v45, v48, v55, v56, v58, v63, v69,
        v70;
    struct s_14177c790_33 *v10;
    bool v12, v27, v49, v64;
    struct s_14177c790_34 *v14;
    float v15, v52;
    void *v20, *v37, *v57;
    struct s_14177c790_35 *v25;
    struct s_14177c790_36 *v30;
    uint64_t v34, v35, v71, v72;
    struct s_14177c790_37 *v47;
    struct s_14177c790_38 *v51;
    struct s_14177c790_39 *v62;
    struct s_14177c790_40 *v67;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[72];

    *(uint32_u *)a2 = 0xbf800000;
    if (a1 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_88[56] = a2;
    if ((uint32_t)a3 != 0) {
        v1 = (struct s_14177c790_32 *)a1->f0x40_64;
        *(ptr_u *)local_88 = v1;
        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
        *(uint64_u *)&local_88[40] = 0x1b60404d8c90d6c2;
        *(uint32_u *)&local_88[48] = a3;
        v2 = v1->f0x1c_32;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        v3 = v2 & 0x7fffffff;
        if (v3 != 0) {
            *(uint64_u *)&local_88[64] = v3;
            local_94 = a3;
            local_90 = (uint64_t)a1;
            v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            for (;;) {
                v9 = (int32_t)(v5 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v5 & 0x1f);
                if ((v9 & v6) == 0) {
                    v10 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_88));
                    v11 = v10->f0x20_64;
                    v12 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_88)), ((struct s_1400525e0_35 *)((v11 != 1 ? v11 + (uint64_t)v10 + 32 : 0) + v8))) != 0;
                    if (v12) {
                        v13 = v9;
                    } else {
                        v13 = 0;
                    }
                    if (v12) break;
                    v6 = v6 | v9;
                    v7 = v7 | v13;
                } else if ((v9 & v7) != 0) break;
                v8 = v8 + 80;
                if (v4 == v8) {
                    v5 = *(uint64_u *)&local_88[64];
                    break;
                }
                v5 = v5 + 1;
            }
            v14 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
            v15 = *(float_u *)&local_88[32];
            v16 = v14->f0x1c_32;
            *(uint32_u *)&local_88[16] = v5;
            v17 = v16 & 0x7fffffff;
            if (__builtin_expect(!!(!(v15 > 0.0f)), 0)) {
                a3 = local_94;
                a1 = (struct s_14177c790_0 *)local_90;
                v18 = 0;
            } else {
                a1 = (struct s_14177c790_0 *)local_90;
                a3 = local_94;
                if (v17 == 0) goto L_b32;
                v19 = v14->f0x20_64;
                v20 = (void *)((v19 == 1 ? 0 : v19 + (uint64_t)v14 + 32) + 72);
                v18 = 0;
                while (!(*(float_u *)v20 >= v15)) {
                    v18 = v18 + 1;
                    if (v17 == v18) {
                        v18 = 0;
                        break;
                    }
                    v20 = ((char *)(v20)) + 80;
                }
            }
            *(uint32_u *)&local_88[12] = v18;
            *(uint32_u *)&local_88[8] = 0xffffffff;
            *(uint32_u *)&local_88[28] = 0;
            *(uint64_u *)&local_88[20] = 0xffffffff;
            if (v17 != 0) {
                v21 = 0;
                v22 = 0;
                v23 = 0;
                for (;;) {
                    v24 = (int32_t)(v21 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v21 & 0x1f);
                    if ((v24 & v22) == 0) {
                        v25 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_88));
                        v26 = v25->f0x20_64;
                        v27 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_88)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v18 + v21) % v17) * 80 + (v26 != 1 ? v26 + (uint64_t)v25 + 32 : 0)))) != 0;
                        v28 = v27 ? v24 : 0;
                        if (v27) break;
                        v22 = v22 | v24;
                        v23 = v23 | v28;
                    } else if ((v24 & v23) != 0) break;
                    v29 = (uint32_t)v21 + 1;
                    if (v17 == v29) {
                        v21 = v17;
                        break;
                    }
                    v21 = v29;
                }
                v30 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                a1 = (struct s_14177c790_0 *)local_90;
                a3 = local_94;
                v31 = v30->f0x1c_32 & 0x7fffffff;
                if ((uint32_t)v21 < v31) {
                    v32 = v30->f0x20_64;
                    v33 = (uint64_t)&v30->f0x20_64 + v32;
                    if (((v33 == 0) | (v32 == 1)) == 0) {
                        v34 = (int32_t)((uint32_t)v21 + *(uint32_u *)&local_88[12]);
                        v35 = v34 / v31;
                        if ((int32_t)v35 != v35) __trap("de");
                        v36 = *(uint32_u *)(v33 + (uint64_t)(uint32_t)(v34 % v31) * 80 + 72);
                        v37 = *(ptr_u *)&local_88[56];
                        *(uint32_u *)v37 = v36;
                        return 1;
                    }
                }
            }
        }
    L_b32:
        if ((uint32_t)a3 != 0x1ce8de97) {
            return 0;
        }
    }
    v38 = (struct s_14177c790_32 *)a1->f0x40_64;
    *(ptr_u *)local_88 = v38;
    *(uint64_u *)&local_88[32] = 0x3f80000000000000;
    *(uint64_u *)&local_88[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_88[48] = 0xcd676a56;
    v39 = v38->f0x1c_32;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    v40 = v39 & 0x7fffffff;
    if (__builtin_expect(!!(v40 == 0), 0)) {
        return 0;
    }
    local_90 = v40;
    v41 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 6);
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    for (;;) {
        v46 = (int32_t)(v42 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v42 & 0x1f);
        if ((v46 & v43) == 0) {
            v47 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_88));
            v48 = v47->f0x20_64;
            v49 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_88)), ((struct s_1400525e0_35 *)((v48 != 1 ? v48 + (uint64_t)v47 + 32 : 0) + v45))) != 0;
            if (v49) {
                v50 = v46;
            } else {
                v50 = 0;
            }
            if (v49) break;
            v43 = v43 | v46;
            v44 = v44 | v50;
        } else if ((v46 & v44) != 0) break;
        v45 = v45 + 80;
        if (__builtin_expect(!!(v41 == v45), 0)) {
            v42 = local_90;
            break;
        }
        v42 = v42 + 1;
    }
    v51 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
    v52 = *(float_u *)&local_88[32];
    v53 = v51->f0x1c_32;
    v54 = v53 & 0x7fffffff;
    *(uint32_u *)&local_88[16] = v42;
    if (__builtin_expect(!!(!(v52 > 0.0f)), 0)) {
        v55 = 0;
    } else {
        if (v54 == 0) {
            return 0;
        }
        v56 = v51->f0x20_64;
        v57 = (void *)((v56 == 1 ? 0 : v56 + (uint64_t)v51 + 32) + 72);
        v55 = 0;
        while (!(*(float_u *)v57 >= v52)) {
            v55 = v55 + 1;
            if (v54 == v55) {
                v55 = 0;
                break;
            }
            v57 = ((char *)(v57)) + 80;
        }
    }
    *(uint32_u *)&local_88[12] = v55;
    *(uint32_u *)&local_88[8] = 0xffffffff;
    *(uint32_u *)&local_88[28] = 0;
    *(uint64_u *)&local_88[20] = 0xffffffff;
    if (v54 == 0) {
        return 0;
    }
    v58 = 0;
    v59 = 0;
    v60 = 0;
    for (;;) {
        v61 = (int32_t)(v58 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v58 & 0x1f);
        if ((v61 & v59) == 0) {
            v62 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_88));
            v63 = v62->f0x20_64;
            v64 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_88)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v55 + v58) % v54) * 80 + (v63 != 1 ? v63 + (uint64_t)v62 + 32 : 0)))) != 0;
            v65 = v64 ? v61 : 0;
            if (v64) break;
            v59 = v59 | v61;
            v60 = v60 | v65;
        } else if ((v61 & v60) != 0) break;
        v66 = (uint32_t)v58 + 1;
        if (v54 == v66) {
            v58 = v54;
            break;
        }
        v58 = v66;
    }
    v67 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
    v68 = v67->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v58 < v68) {
        v69 = v67->f0x20_64;
        v70 = (uint64_t)&v67->f0x20_64 + v69;
        if (__builtin_expect(!!(((v70 == 0) | (v69 == 1)) == 0), 0)) {
            v71 = (int32_t)((uint32_t)v58 + *(uint32_u *)&local_88[12]);
            v72 = v71 / v68;
            if ((int32_t)v72 != v72) __trap("de");
            v36 = *(uint32_u *)(v70 + (uint64_t)(uint32_t)(v71 % v68) * 80 + 72);
            v37 = *(ptr_u *)&local_88[56];
            *(uint32_u *)v37 = v36;
            return 1;
        }
    }
    return 0;
}

void sub_14177cc60(struct class_1463b0070 *a1)
{
    uint64_t v1, v5, v9, v12, v15, v17;
    uint32_t v2, v16;
    struct s_14177cc60_32 *v3;
    bool v4;
    struct s_14177cc60_34 *v6;
    uint16_t v7, v10;
    void *v8, *v11;
    struct s_14177cc60_35 *v13;
    struct s_14177cc60_33 *v14;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = a1->f0x158_64;
    if ((v1 >> 8) & 1) {
        return;
    }
    v2 = a1->f0x3a4_32;
    v3 = (struct s_14177cc60_32 *)sub_141778ed0(v1, v2);
    v4 = v3 == NULL;
    if (!v4) {
        *(uint8_t *)local_40 = 0;
        v5 = ((uint64_t)(sub_141779190(((struct s_1404f4ef0_43 *)(a1)), ((struct s_141779190_1 *)(sub_141778eb0(v1, v2))), local_40)));
        VCALL(v3, 50)(v3, v5, *(uint8_t *)local_40);
    }
    sub_14177a330(a1, 0);
    if (__builtin_expect(!!((a1->f0x164_8 & 0x40) != 0), 0)) {
        sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_48, local_40);
        v6 = ((struct s_14177cc60_34 *)(*(ptr_u *)local_40));
        if (v6 != NULL) {
            if ((uint8_t)sub_141472770(((struct s_1401329f0_0 *)(local_48)), v6) != 0) {
                v7 = v6->f0x280_16;
                if (v7 != 0) {
                    v8 = ((char *)((void *)a1)) + 2064;
                    v9 = 0;
                    v10 = v7;
                    do {
                        v11 = *(ptr_u *)(v6->f0x278_64 + (v9 << 3));
                        if (v11 != NULL) {
                            sub_142f87cd0(((struct s_1400016d0_33 *)(sub_1416a4a50(a1))), v11, ((struct s_140001550_33 *)(v8)));
                            v10 = v6->f0x280_16;
                        }
                        v9 = v9 + 1;
                    } while (v9 < v10);
                }
            }
        }
    }
    if (__builtin_expect(!!(!v4), 0)) {
        if ((uint8_t)sub_14134cb70(v3) != 0) {
            v12 = a1->f0x158_64;
            v13 = (struct s_14177cc60_35 *)sub_141778f20(v12, a1->f0x3a4_32);
            if (v13 == NULL) {
                a1->f0x158_64 = v12 | 0x100;
                return;
            }
            v12 = v12 | ((v13->f0x100_32 >> 1) & 0x10000000);
            a1->f0x158_64 = v12 | 0x100;
            return;
        }
    }
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_48, local_40);
    if (__builtin_expect(!!((a1->f0x151_8 & 0x20) == 0), 0)) {
        if ((uint8_t)sub_1457bfb50(a1->f0x158_64, a1->f0x3a4_32) == 0) goto L_b10;
    }
    v14 = (struct s_14177cc60_33 *)local_48;
    if (v14 == NULL || (int8_t)v14->f0x104_8 >= 0) {
        sub_1410bf320(a1);
    }
L_b10:
    v15 = a1->f0x158_64;
    v16 = a1->f0x3a4_32;
    v17 = sub_1412eb2d0(v15, v16);
    sub_1410bfcd0(a1, ((struct s_140101200_32 *)(sub_1415a2710(((struct s_140852bc0_43 *)(sub_141778eb0(v15, v16))), (uint8_t)v17))), 0);
    sub_1410bf590(a1, 1);
    if (!v4) {
        if ((a1->f0x138_32 & 8) != 0) {
            sub_1457be260(v3);
        }
    }
    v12 = a1->f0x158_64;
    a1->f0x158_64 = v12 | 0x100;
    return;
}

uint64_t sub_14177cea0(struct class_1463b57f0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_1d;
    uint8_t local_1c[4];

    local_1d = 0;
    v1 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 0)));
    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
        v2 = sub_14134d000(a1);
    } else {
        v2 = a1->f0x28_64;
    }
    sub_14177cf30(local_1c, ((struct s_14177a480_36 *)(sub_14134d010(((void *)(a1->f0x2298_64))))), &local_1d, ((void *)(v2)), v1);
    return ((uint64_t)(sub_14177cf10(((struct class_1463b5c60 *)(a1)), local_1d)));
}

void *sub_14177cf10(struct s_14177cf10_0 *a1, uint8_t a2)
{
    if ((a1->f0x2940_8 & 2) != 0) {
        return sub_142f881c0(a1);
    }
    if (a2 != 0) {
        return ((void *)(sub_14134d000(a1)));
    }
    return (void *)a1->f0x28_64;
}

int32_t sub_14177cf30(void *a1, struct s_14177cf30_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = a5;
    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v2 = (void *)&g_14671a1d0;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)a1 = v3;
        return v3;
    }
    if (a2->f0x360_32 == 0) {
        a2 = (struct s_14177cf30_1 *)sub_141779490(a4, ((void *)(v1)), a2, 0, 0);
        if (a2 == NULL) {
            v2 = (void *)&g_14671a1d0;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)a1 = v3;
            return v3;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 3 || a2->f0x360_32 == 0) {
            a2 = (struct s_14177cf30_1 *)sub_141779490(a4, ((void *)(v1)), a2, 0, 0);
            if (a2 == NULL) {
                v2 = (void *)&g_14671a1d0;
                v3 = *(uint32_u *)v2;
                *(uint32_u *)a1 = v3;
                return v3;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 3 || a2->f0x360_32 == 0) {
                a2 = (struct s_14177cf30_1 *)sub_141779490(a4, ((void *)(v1)), a2, 0, 0);
                if (a2 == NULL) {
                    v2 = (void *)&g_14671a1d0;
                    v3 = *(uint32_u *)v2;
                    *(uint32_u *)a1 = v3;
                    return v3;
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 3 || a2->f0x360_32 == 0) {
                    a2 = (struct s_14177cf30_1 *)sub_141779490(a4, ((void *)(v1)), a2, 0, 0);
                    if (a2 == NULL) {
                        v2 = (void *)&g_14671a1d0;
                        v3 = *(uint32_u *)v2;
                        *(uint32_u *)a1 = v3;
                        return v3;
                    }
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 3 || a2->f0x360_32 == 0) {
                        a2 = (struct s_14177cf30_1 *)sub_141779490(a4, ((void *)(v1)), a2, 0, 0);
                        if (a2 == NULL) {
                            v2 = (void *)&g_14671a1d0;
                            v3 = *(uint32_u *)v2;
                            *(uint32_u *)a1 = v3;
                            return v3;
                        }
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 3 || a2->f0x360_32 == 0) {
                            a2 = (struct s_14177cf30_1 *)sub_141779490(a4, ((void *)(v1)), a2, 0, 0);
                            if (a2 == NULL) {
                                v2 = (void *)&g_14671a1d0;
                                v3 = *(uint32_u *)v2;
                                *(uint32_u *)a1 = v3;
                                return v3;
                            }
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 3) {
                                v2 = (void *)&g_14671a1d0;
                                v3 = *(uint32_u *)v2;
                                *(uint32_u *)a1 = v3;
                                return v3;
                            }
                            if (a2->f0x360_32 != 0) goto L_b20;
                            v2 = (void *)&g_14671a1d0;
                            v3 = *(uint32_u *)v2;
                            *(uint32_u *)a1 = v3;
                            return v3;
                        }
                    }
                }
            }
        }
    L_b20:
        v2 = ((char *)((void *)a2)) + 864;
    } else {
        v2 = ((char *)((void *)a2)) + 864;
    }
    *(uint8_t *)a3 = a2->f0x3a4_8 & 1;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)a1 = v3;
    return v3;
}

int32_t sub_14177d110(struct s_14177d110_0 *a1, struct s_14177d200_1 *a2)
{
    struct s_14177d200_1 *v1;
    uint8_t v2;
    uint16_t v3;
    struct s_140e34740_0 *v4;
    struct s_14177d110_32 *v5;

    if (__builtin_expect(!!((uint8_t)sub_1412ea4e0(a1->f0x10_32, a1->f0x2940_8) != 0), 0)) {
        v1 = (struct s_14177d200_1 *)sub_14134cfa0(a1, 0);
        if (a2 != NULL) {
            if (v1 != a2) {
                v1 = a2;
                v2 = 0;
                goto L_b5;
            }
            v1 = a2;
        }
        v3 = a1->f0x2948_64;
        if ((v3 >> 8) & 1) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        if ((v3 >> 10) & 1) {
            return 0;
        }
        v2 = 1;
    L_b5:
        if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
            v4 = (struct s_140e34740_0 *)sub_14134d000(a1);
        } else {
            v4 = (struct s_140e34740_0 *)a1->f0x28_64;
        }
        if (v4 != NULL) {
            v5 = (struct s_14177d110_32 *)sub_140e34740(v4, 1);
            if (v5 != NULL && v5->f0x5e8_32 == 3) {
                return 0;
            }
        }
        if ((a1->f0x2940_8 & 2) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1457be7b0(a1, __noarg, __noarg, __noarg) != 0), 0)) {
                a1->f0x2949_8 = a1->f0x2949_8 | 1;
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
        return sub_14177d200(a1, v1, v2, __noarg);
    }
    a1->f0x2949_8 = a1->f0x2949_8 | 1;
    return 0;
}

int32_t sub_14177d200(struct s_14177d200_0 *a1, struct s_14177d200_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v5, v18, v21;
    struct s_14177d200_32 *v2, *v7;
    struct s_14177d200_33 *v3;
    uint8_t v4, v9;
    uint32_t v6, v10, v13, v14, v15, v16, v19;
    struct s_14177d200_35 *v8;
    struct s_14177d200_36 *v11;
    struct s_14177d200_37 *v12;
    struct s_14177d200_38 *v17;
    struct s_14177d200_34 *v20;
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    if (a1->f0x230c_32 == 0) {
        v1 = 0;
    } else {
        v1 = ((uint32_t)(uint8_t)sub_142f91c90(a1, __noarg, __noarg, a4) << 6) | 0x20;
    }
    if ((a1->f0x10_8 & 1) != 0) {
        v2 = (struct s_14177d200_32 *)a1->f0x28_64;
    } else {
        v2 = (struct s_14177d200_32 *)sub_14134d000(a1);
    }
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = (struct s_14177d200_33 *)sub_14134d010(((void *)(a1->f0x2298_64)));
        v2 = NULL;
    } else if (v2->f0x30_8 != 3) {
        v3 = (struct s_14177d200_33 *)sub_14134d010(((void *)(a1->f0x2298_64)));
        v2 = NULL;
    } else {
        v3 = (struct s_14177d200_33 *)sub_14134d010(((void *)(a1->f0x2298_64)));
        if (a2->f0x30_8 == 4) {
            local_75 = 0;
            sub_14177cf30(&local_74, ((struct s_14177a480_36 *)(v3)), &local_75, v2, ((uint64_t)(a2)));
            if (local_74 == 0 || local_75 == (a1->f0x10_8 & 1)) {
                v4 = 0;
            } else {
                v5 = sub_1412eb360(a2, v2, 0);
                v4 = 1;
                if ((uint8_t)v5 != 0) {
                    sub_141bffb50(a1);
                }
            }
            v6 = a1->f0x2948_64;
            if ((uint8_t)sub_142f914a0(a2, v2, v4, (uint16_t)v1, (uint8_t)((v6 >> 29) & 1)) != 0) {
                if ((a1->f0x2940_8 & 0xa) == 2) {
                    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
                        if ((a1->f0x10_8 & 1) != 0) {
                            v7 = (struct s_14177d200_32 *)sub_14134d000(a1);
                        } else {
                            v7 = (struct s_14177d200_32 *)a1->f0x28_64;
                        }
                        if (v7 != NULL) {
                            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v9 = v7->f0x30_8;
                            v10 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v13 = (uint32_t)(((uint64_t)v7 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                            v14 = (((uint32_t)v9 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                            v15 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                            v16 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
                            *(uint32_u *)local_70 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                            *(uint32_u *)&local_70[4] = v14;
                            *(ptr_u *)local_60 = local_70;
                            *(uint32_u *)&local_70[8] = v16 | v15;
                            *(ptr_u *)&local_60[8] = (void *)sub_142fbda00;
                            *(ptr_u *)&local_60[16] = (void *)sub_1423b0af0;
                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_60)));
                        }
                    }
                }
                if (a3 == 0) {
                    return (v1 & 0xffffffffffffff00) | 1;
                }
                a1->f0x2949_8 = a1->f0x2949_8 | 1;
                v17 = (struct s_14177d200_38 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
                if (v17 != NULL) {
                    v18 = v17->f0x150_64;
                    if (!((v18 >> 22) & 1)) {
                        v17->f0x150_64 = v18 | 0x400000;
                    }
                }
                if (!((v6 >> 29) & 1) && (int8_t)a1->f0x19_8 >= 0) {
                    sub_14099c7f0(((char *)((void *)a1)) + 0x2980);
                }
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((uint8_t)sub_141290530(a2) != 0) {
        if (v3 != NULL) {
            if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v3)) + 864))) == 0 || (v3->f0x3a5_8 & 8) != 0) {
                *(ptr_u *)&local_60[8] = (void *)sub_142fbdb10;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)local_70 = a2;
                *(ptr_u *)&local_70[8] = v2;
                *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            }
        }
        v19 = (v1 & 0xffffffffffffff00) | 1;
        if (a3 == 0) {
            return v19;
        }
        a1->f0x2949_8 = a1->f0x2949_8 | 1;
        v20 = (struct s_14177d200_34 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
        if (v20 == NULL) {
            return v19;
        }
        v21 = v20->f0x150_64;
        if ((v21 >> 22) & 1) {
            return v19;
        }
        v20->f0x150_64 = v21 | 0x400000;
        return v19;
    }
    if ((a1->f0x2940_8 & 2) != 0 && a2->f0x30_8 == 4) {
        sub_14099c860(a2, 0);
        return 0;
    }
    return 0;
}

void sub_14177d580(void *a1, void *a2, struct s_14177d580_2 *a3)
{
    uint32_t v1, v2;

    if (a3 != NULL) {
        v1 = a3->f0x4_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    if (a2 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    VCALL(a2, 9)(a2, a1);
    if (*(uint32_u *)a1 != 0) {
        return;
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14177d5c0(struct s_14177d5c0_0 *a1)
{
    struct s_14177d5c0_32 *v1, *v11;
    float v2;
    uint32_t v3, v6, v7, v10, v14;
    uint64_t v4, v5, v8, v12;
    void *v9;
    uint8_t v13;

    v1 = (struct s_14177d5c0_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (!(v2 > 0.0f)) {
        v4 = 0;
    } else {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            goto L_b15;
        }
        v8 = v1->f0x20_64;
        v9 = (void *)((v8 == 1 ? 0 : v8 + (uint64_t)v1 + 32) + 72);
        v4 = 0;
        while (!(*(float_u *)v9 >= v2)) {
            v4 = v4 + 1;
            if (v3 == v4) {
                v4 = 0;
                break;
            }
            v9 = ((char *)(v9)) + 80;
        }
    }
    a1->f0xc_32 = v4;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0x14_64 = 0xffffffff;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v10 = (int32_t)(v5 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            if ((v10 & v6) == 0) {
                v11 = (struct s_14177d5c0_32 *)a1->f0x0_64;
                v6 = v6 | v10;
                v12 = v11->f0x20_64;
                v13 = (uint8_t)sub_140a0dee0(a1, ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v4 + v5) % v3) * 80 + (v12 != 1 ? v12 + (uint64_t)v11 + 32 : 0))));
                v7 = v7 | (v13 == 0 ? 0 : v10);
                if (v13 != 0) break;
            } else if ((v10 & v7) != 0) break;
            v14 = (uint32_t)v5 + 1;
            if (v3 == v14) {
                v5 = v3;
                break;
            }
            v5 = v14;
        }
    }
L_b15:
    a1->f0x8_32 = v5;
    a1->f0x18_32 = v6;
    a1->f0x1c_32 = v7;
    a1->f0x10_32 = v5;
    return;
}

void sub_14177d710(struct s_14177d710_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3, v7, v8;
    void *v4, *v9;
    uint64_t v5, v11;
    struct s_14177d710_32 *v6;
    int64_t v10;
    uint8_t local_88[29];
    uint8_t local_68[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a6;
    v2 = a5;
    v3 = a1->f0x2540_32;
    if (v3 >= 1) {
        v4 = (void *)a1->f0x2538_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_14177d710_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v3 == v5) goto L_b13;
        }
        do {
            sub_142f890e0(((struct s_142f890e0_0 *)(((char *)((void *)v6)) + 8)));
            v6 = (struct s_14177d710_32 *)v6->f0x70_64;
            if (v6 != NULL) continue;
            v7 = a1->f0x2540_32;
            v8 = v5 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)a1->f0x2538_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v6 = ((struct s_14177d710_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v6 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v5 = v10 - 1;
        } while (v6 != NULL);
    }
L_b13:
    v11 = sub_14134cb70(a1);
    *(ptr_u *)local_88 = a1;
    *(ptr_u *)&local_88[8] = a2;
    *(uint8_t *)&local_88[16] = a3;
    *(uint8_t *)&local_88[17] = v11;
    *(uint32_u *)&local_88[20] = a4;
    *(uint32_u *)&local_88[24] = v1;
    *(ptr_u *)local_68 = local_88;
    *(ptr_u *)&local_68[8] = (void *)sub_142fc5450;
    *(uint8_t *)&local_88[28] = v2;
    *(ptr_u *)&local_68[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    return;
}

uint64_t sub_14177d840(uint32_t a1, struct s_14177d840_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14177d840_32 *v2;

    if (__builtin_expect(!!(a2 == NULL || (a2->f0x14d_8 & 8) == 0), 1)) {
        v1 = 0;
    } else {
        v2 = (struct s_14177d840_32 *)a2->f0x200_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (((a1 & 8) >> 3) ^ 1) | ((uint32_t)(uint8_t)(clz32((uint32_t)(v2->f0x28_8 & 0x20)) - 24) >> 3);
        }
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 == a3);
}

void class_1463b4f30::vf61(struct s_1400016d0_33 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t local_38;
    uint64_t local_30;

    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_14177d840(v1, ((struct s_1403c5e10_32 *)(this->f0x2298_64)), a4) == 0) {
        return;
    }
    if (a2 == NULL) {
        a2 = (struct s_142faec20_1 *)sub_14134d000(this);
        if (a2 == NULL) {
            return;
        }
    }
    sub_1412ea550(((struct class_1463b5c60 *)(this)), &local_38, &local_30);
    if ((uint8_t)sub_141472770(((struct s_1401329f0_0 *)(local_38)), ((void *)(local_30))) != 0) {
        this->sub_142faec20(a2, a3);
    }
    return;
}

void sub_14177d920(struct class_1463b0070 *a1)
{
    struct s_14177d920_32 *v1;
    struct s_14177d920_35 *v2;
    uint32_t v3, v11, v18, v19, v24, v25, v26;
    struct s_14177d920_37 *v4;
    struct s_14177d920_36 *v5;
    uint64_t v6, v7, v8, v9, v12, v20, v27;
    bool v10, v23;
    void *v13, *v14;
    struct s_14177d920_33 *v15;
    struct s_140315990_0 *v16;
    struct s_14177d920_34 *v17, *v21;
    struct class_1467137a0 *v22;
    uint8_t local_40[16];
    uint64_t local_30;

    v1 = (struct s_14177d920_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = (struct s_14177d920_35 *)sub_142fc9d20(a1);
        if (v2 == NULL) {
            return;
        }
        v3 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 330);
        if ((int32_t)v3 >= 0 && a1->f0x68_32 > v3 && *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 32) != 0) {
            v4 = (struct s_14177d920_37 *)v2->f0x50_64;
            if (v4 == NULL || (v4->f0x22c_8 & 2) == 0) {
                sub_142fc9dd0(a1, a1->f0x798_32); return;
            }
            sub_1402f0750(((struct class_14633aab0 *)(v4)), 0xdfaa36ee); return;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_146333ee0 *)((struct class_146333ee0 *)v14))->ctor_2(((struct s_145868ab0_1 *)(((char *)((void *)a1)) + 1744)), 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
                v4 = (struct s_14177d920_37 *)v2->f0x50_64;
                if (v4 == NULL || (v4->f0x22c_8 & 2) == 0) {
                    sub_142fc9dd0(a1, a1->f0x798_32); return;
                }
                sub_1402f0750(((struct class_14633aab0 *)(v4)), 0xdfaa36ee); return;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    v15 = (struct s_14177d920_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return;
    }
    v16 = (struct s_140315990_0 *)v15->f0x6e68_64;
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        return;
    }
    local_30 = (uint64_t)a1;
    sub_1458ed8e0(((struct s_1405f0ff0_0 *)(local_40)), &local_30, ((struct s_1458ed910_2 *)(((char *)((void *)a1)) + 1744)));
    v17 = (struct s_14177d920_34 *)a1->f0x6c8_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 1)(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v17, 2)(v17);
            }
        }
    }
    v20 = *(uint64_u *)local_40;
    a1->f0x6c0_64 = v20;
    v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_40[8]));
    a1->f0x6c8_64 = (uint64_t)v21;
    v22 = (struct class_1467137a0 *)sub_144f97130(24);
    v23 = v22 == NULL;
    if (!v23) {
        if (v21 == NULL) {
            v22->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v22->f0x8_64 = 0;
            if (v20 != 0) {
                v22->f0x8_64 = v20;
            }
        } else {
            v24 = atomic_add32((uint64_t)&v21->f0xc_32, 1);
            v22->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v22->f0x8_64 = 0;
            if (v20 != 0) {
                v22->f0x8_64 = v20;
                v22->f0x10_64 = (uint64_t)v21;
                v25 = atomic_add32((uint64_t)&v21->f0xc_32, 1);
            }
            v26 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
            if (v26 == 1) {
                VCALL(v21, 2)(v21);
            }
        }
    }
    if ((a1->f0x154_8 & 0x40) != 0) {
        v27 = sub_140315990(v16, 0x1a34c285, v22);
        if (!v23 && (uint8_t)v27 == 0) {
            v22->vt->vf0_deleting_dtor(v22, 1);
        }
    } else {
        sub_140315750(v16, 0xcdbf2eb3, v22);
    }
    a1->f0x15c_8 = a1->f0x15c_8 | 0x80;
    return;
}

void sub_14177dbd0(struct s_14177dbd0_0 *a1, struct s_14177dbd0_1 *a2)
{
    struct s_14177dbd0_32 *v1;
    struct s_14177dbd0_33 *v2;
    uint32_t v3, v6, v9, v13;
    struct s_14177dbd0_34 *v4;
    struct s_14177dbd0_35 *v5;
    struct s_14177dbd0_36 *v7;
    struct s_14177dbd0_37 *v8;
    void *v10;
    struct s_14177dbd0_38 *v11;
    struct s_14177dbd0_39 *v12;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_14177dbd0_32 *)a1->f0x28_64;
    if (v1 != NULL && a2->f0x308_32 != 0 && v1->f0x30_8 == 4) {
        if (class_1462e6510__vf36((struct class_1462e6510 *)v1) == 0) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_88 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142fca5f0;
            *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        }
    }
    v4 = (struct s_14177dbd0_34 *)sub_14134d000(a1);
    if (v4 != NULL && a2->f0x30c_32 != 0 && v4->f0x30_8 == 4) {
        if (class_1462e6510__vf36((struct class_1462e6510 *)v4) == 0) {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = (uint32_t)(((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_88 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142fca5f0;
            *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        }
    }
    v7 = (struct s_14177dbd0_36 *)VCALL(a1, 10)(a1);
    if (v7 != NULL && a2->f0x310_32 != 0 && v7->f0x30_8 == 4) {
        if (class_1462e6510__vf36((struct class_1462e6510 *)v7) == 0) {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = (uint32_t)(((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_88 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142fca5f0;
            *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    if (__builtin_expect(!!(a2->f0x314_32 == 0), 1)) {
        return;
    }
    v10 = ((char *)((void *)a1)) + 464;
    if ((uint8_t)sub_141d14710(((struct s_1401013c0_1 *)(local_68)), v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), ((struct s_141d14510_3 *)(sub_145d25a30(((void *)(a1->f0x2238_64)), ((struct s_1403c5e10_32 *)(a1->f0x2298_64))))), ((uint64_t)(v10))) == 0) {
        return;
    }
    v11 = (struct s_14177dbd0_38 *)sub_144fa45e0(((struct s_1401013c0_1 *)(local_68)), 1);
    if (v11 != NULL && v11->f0x30_8 == 4) {
        if (class_1462e6510__vf36((struct class_1462e6510 *)v11) == 0) {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v13 = (uint32_t)(((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            local_8c = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            *(ptr_u *)local_88 = &local_8c;
            *(ptr_u *)&local_88[8] = (void *)sub_142fca5f0;
            *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
        }
    }
    return;
}

void sub_14177de90(struct class_1463b0070 *a1, uint32_t a2)
{
    struct s_14177de90_32 *v1;
    struct s_14177ec30_2 *v2;
    struct s_14177de90_33 *v3;
    int32_t v4;
    uint64_t v5, v8, v9, v10, v11;
    struct s_14177ec30_0 *v6;
    uint32_t v7;
    struct s_1440c98e0_0 *v12;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[80];

    v1 = (struct s_14177de90_32 *)a1->f0x10_64;
    v2 = (struct s_14177ec30_2 *)sub_1416a4a50(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((a2 != 0) & (v1->f0x30_8 == 3)) != 1) {
        return;
    }
    v3 = (struct s_14177de90_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 != NULL) {
        if (__builtin_expect(!!((v3->f0x3c0_8 & 2) != 0), 0)) {
            v4 = v3->f0x3b8_32;
            if (v4 >= 1) {
                v5 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0x10000) {
                        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 1) == 0) break;
                        return;
                    }
                    v5 = v5 + 1;
                } while ((uint64_t)v4 != v5);
            }
        }
    }
    v6 = (struct s_14177ec30_0 *)sub_14138dd50(((struct s_14138dd50_0 *)(*(uint64_u *)&g_14ab7f650)), v1, v2, a2);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_14177ec30(v6, v1, v2, 1) == 0) {
        return;
    }
    v7 = a1->f0x138_32;
    if (__builtin_expect(!!(((uint8_t)v7 & 0x10) == 0), 0)) {
        if (((uint8_t)((v7 >> 17) & 1) | ((uint8_t)sub_145d256d0(v1, 1) ^ 1)) == 0) {
            v8 = sub_141b8a0e0(v1, &local_e8, 1);
            sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
            sub_141b527c0(a1->f0x158_64, a1->f0x3a4_32, ((struct s_140a0ad50_0 *)(local_88)));
            sub_141fec970(((struct s_1401013c0_1 *)(local_c8)), v6, ((struct s_1401013c0_1 *)(sub_141fed9a0(a1))), ((struct s_140380920_0 *)(local_88)));
            local_d8 = local_e8;
            v9 = sub_141fecab0(v1, v6, &local_d8, ((struct s_1401013c0_1 *)(local_c8)));
            if ((uint8_t)v9 != 0 || (uint8_t)v8 == 0) {
                if ((uint8_t)sub_142fc55a0(a1, v1, v6, (uint8_t)v9, (uint8_t)v9) != 0) {
                    v10 = sub_141b8a0e0(v1, &local_e8, 1);
                    v11 = a1->f0x150_64;
                    if ((uint8_t)v10 != (uint8_t)(((uint32_t)v11 >> 27) & 1)) {
                        a1->f0x150_64 = ((uint32_t)(uint8_t)v10 << 27) | (v11 & 0xfffffffff7ffffff);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14134cc40(((struct s_1404f4ef0_43 *)(a1))) != 0) {
        return;
    }
    v12 = (struct s_1440c98e0_0 *)sub_1450da490(v1->f0x9c_32);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v12 = (struct s_1440c98e0_0 *)sub_1450da490(v1->f0x9c_32);
        if (v12 == NULL) {
            return;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    sub_141b527c0(a1->f0x158_64, a1->f0x3a4_32, ((struct s_140a0ad50_0 *)(local_88)));
    if ((uint8_t)sub_141fec970(((struct s_1401013c0_1 *)(local_c8)), v6, ((struct s_1401013c0_1 *)(sub_141fed9a0(a1))), ((struct s_140380920_0 *)(local_88))) != 0) {
        sub_1440c99d0(v12, v6, v1, ((struct s_1400ca9a0_35 *)(local_c8)));
    }
    return;
}

void sub_14177e170(struct class_1463b0070 *a1, struct s_14177e170_1 *a2)
{
    struct s_14177e170_32 *v1;
    uint32_t v2, v16, v20, v23, v24, v26, v28, v34, v36, v38, v41, v43, v46, v52, v54;
    struct s_140c86290_0 *v3;
    void *v4, *v5, *v9, *v18, *v19, *v22, *v25, *v30, *v31, *v48, *v49;
    struct s_14177e170_33 *v6;
    struct class_1464a7620 *v7;
    bool v8, v15;
    struct s_14177e170_34 *v10;
    uint64_t v11, v12, v13, v14, v17, v21;
    struct s_14177e170_41 *v27;
    struct s_140d24360_0 *v29;
    struct s_1454ba4b0_1 *v32;
    uint8_t v33, v39, v44, v51;
    struct s_14177e170_36 *v35;
    struct s_14177e170_37 *v37;
    struct s_14177e170_38 *v40;
    struct s_14177e170_39 *v42;
    struct s_14177e170_40 *v45;
    struct s_140d24360_0 *v47;
    struct s_1454ba4b0_1 *v50;
    struct s_14177e170_35 *v53;
    uint8_t local_60[8];
    uint8_t local_58[32];

    if (__builtin_expect(!!((uint8_t)sub_14134c9d0(a1->f0xb18_32, a1->f0xb1c_32) != 0), 0)) {
        return;
    }
    v1 = (struct s_14177e170_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x2bc_32;
    if (v2 > 6) {
        return;
    }
    if (__builtin_expect(!!(((uint32_t)108 >> (v2 & 0x1f)) & 1), 1)) {
        v3 = ((struct s_140c86290_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = ((char *)((void *)v1)) + 48;
        v5 = ((char *)((void *)v3)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        *(uint64_u *)local_58 = 0;
        v6 = (struct s_14177e170_33 *)sub_140c86290(v3, 0xc51e826, ((struct s_1401013c0_1 *)(v4)), local_58);
        v7 = ((struct class_1464a7620 *)(*(ptr_u *)local_58));
        v8 = v7 != NULL;
        if (((v6 == NULL) | v8) == 0) {
            v9 = (void *)sub_140c84880(0xc51e826);
            if (v9 != NULL) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140c832e0)(38)   == 0) {
                    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
                    v11 = v10->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v11 == 0x1fffe) break;
                        v12 = (uint64_t)(uint32_t)v11 << 2;
                        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                        v15 = v11 == v14;
                        if (__builtin_expect(!!(v11 == v14), 0)) {
                            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                            v17 = v10->f0x28_64 + v12;
                            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                            v18 = (void *)v10->f0x0_64;
                            if (v18 == NULL) break;
                            v7 = ((struct class_1464a7620 *)(((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11));
                            if (v10->f0x18_64 != 0) {
                                sub_14004c030(v10, v7);
                            }
                            ((struct class_1464a7620 *)(v7))->ctor(v9, ((struct s_1404e9720_34 *)(v4)), a1, v2);
                            v19 = ((char *)((void *)v7)) + 328;
                            *(uint8_t *)v19 = *(uint8_t *)v19 | 0x20;
                            sub_140c86430(((struct s_1402af490_44 *)(v7)));
                            v20 = v6->f0x4_32;
                            if (__builtin_expect(!!(v20 != v6->f0x0_32), 0)) {
                                v21 = v20;
                                v22 = (void *)v6->f0x8_64;
                            } else {
                                v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                                if (v23 < 5) {
                                    v24 = v20;
                                    v22 = ((char *)((void *)v6)) + 16;
                                } else {
                                    v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                                    v24 = v6->f0x4_32;
                                }
                                if (v24 != 0) {
                                    memcpy(v22, ((void *)(v6->f0x8_64)), (uint64_t)v24 << 3);
                                }
                                v25 = (void *)v6->f0x8_64;
                                if (((v25 == NULL) | ((uint64_t)v6 + 16 == (uint64_t)v25)) == 0) {
                                    sub_144d9c130(((uint64_t)(v25)));
                                }
                                v6->f0x8_64 = (uint64_t)v22;
                                v6->f0x0_32 = v23;
                                v21 = v6->f0x4_32;
                            }
                            v6->f0x4_32 = v21 + 1;
                            *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3)) = v7;
                            sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                            goto L_b49;
                        }
                        v11 = v15 ? v11 : v14;
                    }
                    __trap("bp");
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
            v26 = 0x1ffff;
            a1->f0xb1c_32 = v26;
            return;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
        if (!v8) {
            v26 = 0x1ffff;
            a1->f0xb1c_32 = v26;
            return;
        }
    L_b49:
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149aa4180));
        v28 = (uint32_t)(((uint64_t)v7 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        a1->f0xb1c_32 = v26;
        return;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        if (sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa0a304fe) != 0) {
            return;
        }
        v29 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v30 = ((char *)((void *)v1)) + 48;
        v31 = ((char *)((void *)v29)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v31)));
        *(uint8_t *)local_58 = 0;
        *(uint8_t *)local_60 = 0;
        v32 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v29)), 0xa0a304fe, ((struct s_1404e9720_34 *)(v30)), local_58, ((uint64_t)(local_60)));
        v33 = *(uint8_t *)local_60;
        if (v33 == 1) {
            v32 = (struct s_1454ba4b0_1 *)sub_142fc8f00(((struct s_1404e9720_34 *)(v30)), 7, a1);
        }
        if (v32 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v31)));
            v34 = 0x1ffff;
        } else {
            sub_1454ba4b0(v29, v32, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_58, v33);
            sub_144d9dab0(((struct s_140004b40_0 *)(v31)));
            v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v36 = (uint32_t)(((uint64_t)v32 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
            v34 = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
        }
        a1->f0xb18_32 = v34;
        v37 = (struct s_14177e170_37 *)a1->f0x10_64;
        if (v37 == NULL) {
            v38 = 0x1ffff;
        } else {
            v39 = v37->f0x30_8;
            v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3))));
            v41 = (uint32_t)(((uint64_t)v37 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
            v38 = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
        }
        v42 = (struct s_14177e170_39 *)sub_144fa4640(v1->f0x58_32);
        if (v42 == NULL) {
            v43 = 0x1ffff;
        } else {
            v44 = v42->f0x30_8;
            v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3))));
            v46 = (uint32_t)(((uint64_t)v42 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
            v43 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x15c_8 = a1->f0x15c_8 | 1;
        *(uint32_u *)local_60 = v38;
        *(uint32_u *)&local_60[4] = v43;
        *(ptr_u *)local_58 = local_60;
        *(ptr_u *)&local_58[8] = (void *)sub_142fc8fe0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    } else {
        if (__builtin_expect(!!(v2 != 4), 1)) {
            return;
        }
        if (__builtin_expect(!!(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa0a304fe) != 0), 0)) {
            return;
        }
        v47 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v48 = ((char *)((void *)v1)) + 48;
        v49 = ((char *)((void *)v47)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v49)));
        *(uint8_t *)local_58 = 0;
        *(uint8_t *)local_60 = 0;
        v50 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v47)), 0xa0a304fe, ((struct s_1404e9720_34 *)(v48)), local_58, ((uint64_t)(local_60)));
        v51 = *(uint8_t *)local_60;
        if (v51 == 1) {
            v50 = (struct s_1454ba4b0_1 *)sub_142fc8f00(((struct s_1404e9720_34 *)(v48)), 9, a1);
        }
        if (v50 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v49)));
            v52 = 0x1ffff;
        } else {
            sub_1454ba4b0(v47, v50, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_58, v51);
            sub_144d9dab0(((struct s_140004b40_0 *)(v49)));
            v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v54 = (uint32_t)(((uint64_t)v50 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
            v52 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
        }
        a1->f0xb18_32 = v52;
    }
    return;
}

void class_1463b6648::sub_14177e6b0(struct s_1403c5e10_32 *a2, void *a3)
{
    if (this != NULL) {
        this->sub_14580c270(a2, ((uint64_t)(a3))); return;
    }
    return;
}

void sub_14177e6c0(struct s_14177e6c0_0 *a1, struct s_142f8bce0_1 *a2)
{
    struct s_14177e6c0_32 *v1;

    v1 = (struct s_14177e6c0_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        v1->f0x22a0_8 = (uint8_t)sub_142f8bce0(((struct s_1404d4da0_42 *)(v1)), a2, a1->f0x7a8_32);
    }
    return;
}

int8_t class_1463b4f30::vf106()
{
    struct s_14177e710_32 *v1;
    struct s_14177e710_33 *v2;
    uint64_t v3;

    v1 = (struct s_14177e710_32 *)this->f0x2298_64;
    v2 = (struct s_14177e710_33 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v2 != NULL) {
        v3 = v2->f0x150_64;
        if (((uint8_t)v3 & 8) != 0) {
            return 0;
        }
        if (__builtin_expect(!!((this->f0x11_8 & 1) != 0 || (v1 != NULL && (v1->f0x146_8 & 0x20) != 0)), 0)) {
            v2 = (struct s_14177e710_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
            if ((v3 & 0x200001000) != 0) {
                return (uint64_t)v2;
            }
        }
    }
    v2 = (struct s_14177e710_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    if ((this->f0x1d_8 & 4) != 0 || (this->f0x10_8 & 0x40) != 0 || (v1 != NULL && (v1->f0x146_8 & 0x10) != 0)) {
        return (uint64_t)v2;
    }
    return 0;
}

__regs_t sub_14177e790(uint32_t a1, uint8_t a2)
{
    uint128_t xmm0;
    void *v1, *v4;
    struct s_14177e790_32 *v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (void *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_14177e790_32 *)sub_144e6ea40(a1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(v2);
    if ((uint32_t)sub_1403dc190(v2->f0x40e4_32, ((void *)(v2->f0x40e8_64)), 0xff029ec5) != -1) {
        ((uint64_t (*)(FD_ANYARGS))sub_14542d4b0)(v2, 0xff029ec5, 0xff029ec5);
    }
    v4 = ((char *)(v1)) + 8144;
    local_21 = 1;
    sub_140264ac0(v3, 0xf35a04b9, &local_21, 0x8000);
    if (a2 != 0) {
        local_22 = 1;
        sub_140264ac0(v3, 0xdc64675f, &local_22, 0x8000);
    }
    sub_140fc8c50(((struct s_140030170_0 *)(v4)));
    return __tailcall(sub_140437dc0(((struct s_140030170_0 *)(v4))));
}

int8_t sub_14177e870(struct s_14177e870_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_14177e870_32 *v4;
    uint32_t v5;
    uint8_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x1e8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x1e0_64;
    v3 = 0;
    do {
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 == NULL) goto continue_14177e8ac;
        v5 = v4->f0x8_32;
        v6 = 1;
        if (v5 == 0x66552816 || v5 == 0x702277e0) {
            return v6;
        }
    continue_14177e8ac:
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0;
}

int32_t class_1463b57f0::vf23(struct s_140de5aa0_34 *a2)
{
    struct s_14177e8c0_32 *v1;
    struct s_142fb65b0_2 *v2;
    struct s_1418bcb80_0 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7, v10;
    struct s_14177e8c0_33 *v8;
    uint32_t v9;

    if (__builtin_expect(!!(a2 == NULL || (this->f0x2940_8 & 2) == 0), 0)) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf23(a2);
    }
    v1 = (struct s_14177e8c0_32 *)sub_142fbe410(this);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1418bcb80_0 *)sub_1450da490(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_142fb65b0_2 *)sub_1418bcb80(v3);
        }
    }
    v4 = a2->f0x1e8_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)a2->f0x1e0_64;
    v6 = (uint32_t)v4 << 3;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if (v8 == NULL) goto continue_14177e949;
        v9 = v8->f0x8_32;
        if (v9 == 0x66552816) {
            v10 = sub_142fb65b0(((struct class_1463b44d8 *)(((char *)((void *)this)) + 9888)), ((struct s_142fa9960_1 *)(v8)), v2);
            break;
        }
        if (v9 == 0x702277e0) {
            sub_142fb65b0(((struct class_1463b44d8 *)(((char *)((void *)this)) + 9568)), ((struct s_142fa9960_1 *)(v8)), v2);
            this->f0x269a_8 = this->f0x269a_8 | 8;
            v10 = this->vt->vf24(this);
            break;
        }
    continue_14177e949:
        v7 = v7 + 8;
        if (v6 == v7) {
            return 0;
        }
    }
    return (v10 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14177e9a0(struct class_1463b0070 *a1)
{
    struct s_14177e9a0_32 *v1;
    uint64_t v2;
    struct s_14177e9a0_34 *v3, *v6;
    uint32_t v4, v8;
    uint128_t v5, v9;
    struct s_14177e9a0_38 *v7;

    v1 = (struct s_14177e9a0_32 *)sub_14177eb60(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14177e9a0_32 *)sub_144fbbe70(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x150_64;
    if (!((v2 >> 48) & 1)) {
        a1->f0x150_64 = v2 | 0x1000000000000;
    }
    v3 = ((struct class_146303640 *)(*(ptr_u *)(((char *)((void *)v1)) + 64)));
    v4 = v3->f0x34_32;
    if ((((v4 & 0x280000) == 0x80000) | (((uint8_t)v4 & 1) == 0)) == 0) {
        a1->f0x158_64 = a1->f0x158_64 | 0x1000000000000;
    }
    __unknown("unlifted vcvtph2ps",   v3->f0xea_16,   &v5);
    if (0.0f > as_f32((uint32_t)v5)) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v5)) {
        a1->f0x15e_8 = a1->f0x15e_8 | 2;
    } else if ((uint8_t)sub_145218b30(insert128(v5, v3->f0xf0_16, 0, 16), *(uint8_t *)(((char *)((void *)v1)) + 128)) != 0) {
        a1->f0x15e_8 = a1->f0x15e_8 | 2;
    }
    v6 = ((struct class_146303640 *)(*(ptr_u *)(((char *)((void *)v1)) + 64)));
    if ((uint8_t)sub_140e7c070(v6, (uint8_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)v1)) + 80) + 6)) != 0) {
        a1->f0x15e_8 = a1->f0x15e_8 | 4;
    }
    v1 = (struct s_14177e9a0_32 *)sub_140c82270(v6->f0x18_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14177e9a0_32 *)sub_144fbbe70(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v7 = ((struct class_146303640 *)(*(ptr_u *)(((char *)((void *)v1)) + 64)));
    v8 = v7->f0x34_32;
    if ((((v8 & 0x280000) == 0x80000) | (((uint8_t)v8 & 1) == 0)) == 0) {
        a1->f0x15e_8 = a1->f0x15e_8 | 8;
    }
    __unknown("unlifted vcvtph2ps",   v7->f0xea_16,   &v9);
    if (0.0f > as_f32((uint32_t)v9)) {
        v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v9)) {
        a1->f0x15e_8 = a1->f0x15e_8 | 0x10;
    } else if ((uint8_t)sub_145218b30(insert128(v9, v7->f0xf0_16, 0, 16), *(uint8_t *)(((char *)((void *)v1)) + 128)) != 0) {
        a1->f0x15e_8 = a1->f0x15e_8 | 0x10;
    }
    v1 = (struct s_14177e9a0_32 *)sub_140e7c070(((struct class_146303640 *)(*(uint64_u *)(((char *)((void *)v1)) + 64))), (uint8_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)v1)) + 80) + 6));
    if ((uint8_t)(uint64_t)v1 != 0) {
        a1->f0x15e_8 = a1->f0x15e_8 | 0x20;
    }
    return (uint64_t)v1;
}

void *sub_14177eb60(struct class_1463b0070 *a1)
{
    struct s_14177eb60_32 *v1;
    uint32_t v2;
    struct s_14177eb60_33 *v3;

    if (__builtin_expect(!!((uint8_t)sub_14177ebe0(((struct s_1404f4ef0_43 *)(a1)), 0) == 0), 1)) {
        return NULL;
    }
    v1 = (struct s_14177eb60_32 *)sub_1416a4a50(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144f51b50(v2) != 0) {
        return (void *)v1;
    }
    v3 = (struct s_14177eb60_33 *)sub_140a0aa60(v2);
    if (v3 != NULL) {
        v1 = (struct s_14177eb60_32 *)sub_140b961e0(v3->f0x3d0_32);
        if (v1 != NULL && ((uint32_t)28 >> (*(uint32_u *)(((char *)((void *)v1)) + 48) & 0x1f)) & 1) {
            if ((uint8_t)sub_144fd4710(v1->f0x9c_32) != 0) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}

int32_t sub_14177ebe0(struct s_14177ebe0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_14177ebe0_32 *v2;

    v1 = sub_140ad8080(a1->f0xaf8_32);
    if (__builtin_expect(!!((a2 & (uint8_t)v1) == 1), 0)) {
        v2 = (struct s_14177ebe0_32 *)sub_1416a4a50(a1);
        if (v2 != NULL) {
            return sub_144f51b50(v2->f0x9c_32);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_14177ec30(struct s_14177ec30_0 *a1, struct s_144fa4df0_1 *a2, struct s_14177ec30_2 *a3, uint8_t a4)
{
    uint64_t r14;
    uint64_t v1, v3;
    uint8_t v2;
    struct s_14177ec30_32 *v4;
    uint8_t local_138[258];

    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x68_8 & 0x20) != 0), 1)) {
        if ((uint8_t)sub_144fa4c80(a2, 28) != 0) {
            return 0;
        }
        if (a3 != NULL && ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)sub_144fa4c80(a3, 28) != 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x60_64 != 0), 0)) {
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, a2);
        sub_144ed0120(local_138, 1, a3);
        v1 = sub_14519fae0(((struct class_146600350 *)(a1->f0x60_64)), ((struct s_1400704c0_1 *)(local_138)));
        v2 = (uint8_t)v1 & a4;
        v3 = (uint32_t)v1;
    } else {
        v2 = a4;
        v3 = (r14 & 0xffffffffffffff00) | 1;
    }
    if (v2 == 0) {
        return v3;
    }
    v4 = (struct s_14177ec30_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v4->f0x50_64 != 0) {
            *(uint8_t *)&local_138[2] = 1;
            *(uint16_u *)local_138 = 0;
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_138, 0, a2);
            sub_144ed0120(local_138, 1, a3);
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v4->f0x50_64)), ((struct s_1400704c0_1 *)(local_138))) == 0) {
                return 0;
            }
            v3 = 0;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

void sub_14177edf0(struct s_14177edf0_0 *a1, struct s_14177edf0_1 *a2)
{
    struct s_14177edf0_33 *v1, *v2;
    struct s_14177edf0_34 *v3;
    uint64_t v4, v5, v6, v13, v14;
    struct s_14114fe10_0 *v7;
    uint8_t v8;
    uint32_t v9, v11, v12;
    uint16_t v10;
    uint8_t local_c8[80];
    uint8_t local_78[24];
    uint8_t local_60[32];
    uint8_t local_40[12];

    if ((a1->f0x10_8 & 1) != 0) {
        v1 = (struct s_14177edf0_33 *)a1->f0x28_64;
    } else {
        v1 = (struct s_14177edf0_33 *)sub_14134d000(a1);
    }
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8 == 3 ? v1 : NULL;
    v3 = (struct s_14177edf0_34 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v3 != NULL && (v3->f0x139_8 & 0xa) != 0) {
        return;
    }
    v4 = a1->f0x2238_64;
    if (v4 == 0) {
        return;
    }
    v5 = VCALL(a1, 10)(a1);
    v6 = sub_14134d000(a1);
    sub_14182e740(((uint64_t)(((char *)((void *)a1)) + 8772)), ((void *)(v4)), ((struct s_140deccb0_2 *)(a2)), (a1->f0x10_8 & 1) == 0, ((uint64_t)(v1)), v6, v5);
    if (a1->f0x2248_32 == 0) {
        return;
    }
    v7 = (struct s_14114fe10_0 *)sub_140890620(v1->f0x9c_32);
    if (v7 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 14, 1, 1, 1, 1, 5);
        v7 = (struct s_14114fe10_0 *)sub_140890620(v1->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
    }
    *(uint32_u *)&local_78[4] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_78[8] = 0;
    }
    *(uint32_u *)&local_78[12] = 0x1ffff;
    *(uint32_u *)local_78 = (a2->f0x130_32 >> 17) & 1;
    v8 = *(uint8_t *)&g_149e43f2c;
    if (v8 != 1) {
        v9 = 128;
        *(uint32_u *)&local_78[8] = v9;
    } else {
        *(uint32_u *)&local_78[4] = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 89))(a1, v2)   != 0;
        v10 = a2->f0x130_32;
        if ((v10 >> 9) & 1) {
            *(uint32_u *)&local_78[4] = 0;
        } else if ((v10 >> 10) & 1) {
            if ((uint8_t)sub_140fd6b60(v2, 0, 1) != 0) {
                *(uint32_u *)&local_78[4] = 0;
            }
        }
        if ((a1->f0x18_8 & 8) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 79))(a1)   != 0) {
                v11 = 2;
                *(uint32_u *)&local_78[8] = v11;
            }
        }
    }
    v12 = a1->f0x2248_32;
    *(uint32_u *)&local_78[16] = 8;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = v13 + 1;
            *(uint32_u *)(local_c8 + (v13 << 2) + 104) = *(uint32_u *)(((char *)((void *)a1)) + (v13 << 3) + 8780);
            v13 = v14;
        } while (v12 != v13);
    }
    *(ptr_u *)local_40 = local_60;
    *(uint32_u *)&local_78[20] = v12;
    *(uint32_u *)&local_40[8] = v12;
    sub_14114fe10(v7, ((struct s_140004ce0_1 *)(local_40)), 1, ((struct s_14114fe10_3 *)(local_78)));
    return;
}

int32_t sub_14177f050(struct class_1463b0070 *a1, struct s_14177f050_1 *a2, uint8_t a3)
{
    uint32_t v1, v8, v15, v17, v21, v27, v32, v37, v39, v44, v49, v52, v60, v62, v63, v65, v67;
    struct s_14588fe10_0 *v2;
    void *v3, *v4, *v22, *v35, *v56;
    uint64_t v5, v6, v12, v16, v23, v24, v25, v26, v28, v29, v30, v36, v38, v40, v43, v45, v46, v47, v50,
        v51, v53, v54;
    struct s_14177f050_32 *v7;
    struct s_14177f050_33 *v9;
    struct s_14177f050_34 *v10;
    struct s_14177f050_35 *v11;
    struct s_14177f050_36 *v13;
    struct s_14177f050_37 *v14;
    uint16_t v18, v33;
    uint8_t v19, v20;
    struct s_14177f050_38 *v31;
    struct s_14177f050_39 *v34;
    uint128_t v41, v48;
    float v42;
    struct s_14177f050_42 *v55;
    struct s_14521d3d0_0 *v57;
    struct s_14177f050_41 *v58, *v59, *v61, *v64, *v66;
    uint8_t local_79;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    local_79 = a3;
    v2 = (struct s_14588fe10_0 *)sub_1450da490(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v2 = (struct s_14588fe10_0 *)sub_1450da490(a2->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = ((char *)((void *)a1)) + 368;
    v4 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) == 0 ? NULL : v3;
    v5 = ((uint64_t)(sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32)));
    v6 = sub_141c680f0(((struct s_1404f4ef0_43 *)(a1)));
    *(uint64_u *)&local_68[24] = v5;
    v7 = (struct s_14177f050_32 *)sub_14588fe10(v2, v5, ((struct s_14048a690_39 *)(v4)), (uint8_t)v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = a1->f0x5f0_32;
    v9 = (struct s_14177f050_33 *)sub_1410bf0a0(((struct class_1462e6510 *)(a1->f0x10_64)), v8);
    local_48 = 0;
    *(uint64_u *)local_68 = 0;
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_48, local_68);
    if (__builtin_expect(!!(local_79 != 0 || (a1->f0x138_8 & 8) != 0), 0)) {
        v10 = NULL;
    } else {
        v10 = (struct s_14177f050_34 *)sub_1416a4a50(a1);
        v11 = ((struct s_141778490_0 *)(*(ptr_u *)local_68));
        if (((v11 != NULL) & (v10 != NULL)) == 1) {
            v12 = VCALL(v11, 5)(v11);
            if ((uint8_t)sub_14138dc70((uint32_t)v12) != 0 && (v11->f0x328_8 & 1) == 0) {
                v13 = (struct s_14177f050_36 *)sub_1450da490(v10->f0x9c_32);
                if (v13 != NULL) {
                    v14 = (struct s_14177f050_37 *)v13->f0x180_64;
                    if (v14 == NULL) {
                        v14 = (struct s_14177f050_37 *)v13->f0x188_64;
                        if (v14 == NULL) goto L_b11;
                    }
                    v7->f0x80_32 = v14->f0x48_32;
                }
            }
        }
    }
L_b11:
    v15 = a1->f0xd0_32 & 0x1fc0000;
    *(uint32_u *)&local_68[12] = v8;
    if (v15 != 0x80000) {
        v16 = a1->f0x150_64;
        if ((v16 >> 38) & 1) {
            v17 = v7->f0xc_16;
            v7->f0xc_16 = v17 | 1;
            if (((uint8_t)v16 & 0x40) != 0) {
                v18 = v17 | 0x11;
                v7->f0x8_32 = v8;
            } else {
                if (v9 == NULL || (v9->f0x11_8 & 4) != 0) goto L_b23;
                v18 = v17 | 0x41;
            }
            v7->f0xc_16 = v18;
        } else if (v9 != NULL) {
            v19 = v9->f0x10_32;
            if ((v19 & 1) != 0) {
                v20 = (v19 & 4) == 0;
                goto L_b24;
            }
        }
    } else {
        v7->f0xc_8 = v7->f0xc_8 | 4;
    }
L_b23:
    v20 = 0;
L_b24:
    if ((uint8_t)v6 != 0) {
        v7->f0xc_8 = v7->f0xc_8 | 9;
    }
    if (*(uint8_t *)&g_149e43e34 == 1 && v9 != NULL) {
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v20 = (v9->f0x10_8 & 4) == 0 ? (uint32_t)v20 : 1;
        }
    }
    if ((a1->f0x13a_8 & 2) != 0) {
        v7->f0xc_8 = v7->f0xc_8 | 2;
    }
    if ((uint64_t)a1 + 2000 != (uint64_t)&v7->f0x14_32) {
        v7->f0x18_32 = 0;
        v21 = a1->f0x7d4_32;
        if (v21 != 0) {
            v22 = ((char *)((void *)a1)) + 2008;
            v23 = (uint64_t)v21 << 2;
            if (v7->f0x14_32 < v21) {
                v7->f0x14_32 = v21;
            }
            memcpy(((char *)((void *)v7)) + 28, v22, v23);
            v7->f0x18_32 = v21;
        }
    }
    if (__builtin_expect(!!(local_79 == 0), 1)) {
        v10 = ((struct s_14177f050_34 *)(*(ptr_u *)local_68));
        if (((v10 != NULL) & (a1->f0x138_8 >> 3)) != 1) goto L_b60;
        v24 = VCALL(v10, 5)(v10);
        if ((uint8_t)sub_14138dc70((uint32_t)v24) == 0) goto L_b60;
        v25 = v10->f0x2f0_64;
        *(uint64_u *)&local_68[16] = v25;
        if (v25 == 0) goto L_b60;
        v26 = a1->f0x158_64;
        v27 = a1->f0x3a4_32;
        v28 = sub_141778600(v26, v27);
        *(uint32_u *)local_78 = 0x1ce8de97;
        if ((uint8_t)v28 == 0) {
            *(uint64_u *)local_78 = *(uint64_u *)&g_14ab7f650;
            v29 = sub_1412f15d0(v26, v27);
            v30 = sub_1416a4a50(a1);
            v31 = ((struct s_14059ec00_32 *)(*(ptr_u *)local_78));
            sub_1410fadd0(((struct s_1400262f0_0 *)(v31->f0x2c8_64)), v31->f0x2d0_16, local_70, v10->f0x304_32, ((uint64_t)(a2)), v30, v29);
            v32 = *(uint32_u *)local_70;
            *(uint32_u *)local_78 = v32;
            if (v32 == 0) {
                v33 = a1->f0x150_64;
                if ((a1->f0x139_8 & 4) != 0) {
                    *(uint32_u *)local_78 = 0x2b45c43c;
                    if (!((v33 >> 12) & 1)) goto L_b45;
                } else if (!((v33 >> 12) & 1)) goto L_b60;
                v34 = (struct s_14177f050_39 *)local_48;
                *(uint32_u *)local_78 = 0x2b45c43c;
                if ((v34->f0x101_8 & 1) == 0) {
                    if (*(int8_t *)(*(uint64_u *)&local_68[16] + 80) < 0) goto L_b38;
                    goto L_b60;
                }
            }
        }
    L_b45:
        v35 = *(ptr_u *)&local_68[16];
        v36 = *(uint64_u *)&local_68[24];
        *(uint32_u *)local_70 = 0xbf800000;
        v10 = (struct s_14177f050_34 *)VCALL(v35, 7)(v35, v36);
        v37 = *(uint32_u *)local_78;
        if ((uint8_t)sub_14177c790(((struct s_141777930_37 *)(v10)), local_70, v37) == 0) {
            if (v37 != 0x1ce8de97) goto L_b60;
            v38 = a1->f0x150_64;
            if ((v38 >> 10) & 1) goto L_b60;
            a1->f0x150_64 = v38 | 0x400;
            goto L_b60;
        }
        v39 = *(uint32_u *)local_70;
        v7->f0x80_32 = v39;
        v40 = a1->f0x150_64;
        if (!((v40 >> 10) & 1)) {
            a1->f0x150_64 = v40 | 0x400;
        }
        sub_142fc9eb0(a1, ((struct s_14000b810_32 *)(v10)), v39);
        goto L_b60;
    }
L_b38:
    ((void (*)(FD_ANYARGS))sub_141b7ea50)(a1,   &v41);
    v7->f0x80_32 = v41;
    if (v9 != NULL) {
        v7->f0x10_32 = v9->f0x10_32;
    }
L_b60:
    v42 = a1->f0x7a0_f32;
    if (__builtin_expect(!!(!(v42 >= 0.0f)), 1)) {
        v43 = a1->f0x158_64;
        v44 = a1->f0x3a4_32;
        *(uint32_u *)local_78 = v7->f0x0_32;
        v45 = sub_1412eb2d0(v43, v44);
        v46 = ((uint64_t)(sub_1415a2710(((struct s_140852bc0_43 *)(sub_141778eb0(v43, v44))), (uint8_t)v45)));
        v47 = sub_145d258e0(a1);
        ((void (*)(FD_ANYARGS))sub_145c40240)(a2, local_48, *(uint64_u *)local_68, (uint16_t)v47, v46, *(uint32_u *)local_78,   &v48);
        v42 = as_f32((uint32_t)v48);
        v10 = (struct s_14177f050_34 *)(uint64_t)(uint32_t)v45;
    }
    a1->f0x798_f32 = v42;
    v7->f0x84_f32 = v42;
    a1->f0x7a0_32 = 0xbf800000;
    v49 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    a1->f0x79c_32 = v7->f0x80_32;
    if (v20 != 0) {
        if (((v9 == NULL) | ((uint8_t)sub_141778960(a1) ^ 1)) == 0 && (((v9->f0x11_8 >> 2) ^ v7->f0xc_8) & 1) == 0) {
            v7->f0x4_32 = *(uint32_u *)&local_68[12];
            v7->f0x10_32 = v9->f0x10_32;
            v50 = a1->f0x150_64;
            if ((v50 >> 37) & 1) {
                a1->f0x150_64 = v50 & 0xffffffdfffffffff;
            }
            v49 = 0;
        }
    }
    if (a2->f0x30_8 != 3) {
        a1->f0x5f4_32 = v7->f0x0_32;
        return v49;
    }
    if ((a1->f0x155_8 & 0x40) == 0) {
        v51 = a1->f0x158_64;
        v52 = a1->f0x3a4_32;
        v53 = ((uint64_t)(sub_141778eb0(v51, v52)));
        if (v53 != 0) {
            if (v53 == ((uint64_t)(sub_1410c0070(v51, v52)))) {
                v54 = sub_14134cb70(((struct class_1463b5c60 *)(*(uint64_u *)&local_68[24])));
                if (((uint8_t)v54 | local_79) == 0) {
                    if (a1->f0x7b0_64 == 0) {
                        v55 = (struct s_14177f050_42 *)sub_144f12500(a2->f0x9c_32);
                        if (v55 == NULL) {
                            a1->f0x5f4_32 = v7->f0x0_32;
                            return v49;
                        }
                        v56 = (void *)v55->f0x30_64;
                        if (v56 == NULL) {
                            a1->f0x5f4_32 = v7->f0x0_32;
                            return v49;
                        }
                        v57 = (struct s_14521d3d0_0 *)sub_144f97130(64);
                        if (v57 == NULL) {
                            sub_140433170(local_70);
                            v58 = ((struct s_140034e90_1 *)(*(ptr_u *)local_70));
                            a1->f0x7b0_64 = (uint64_t)v58;
                        } else {
                            sub_14521d3d0(v57, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(v56) + 136))), 0, 0, 1);
                            sub_1400f2130(local_70, v57);
                            v59 = (struct s_14177f050_41 *)a1->f0x7b0_64;
                            v58 = ((struct s_140034e90_1 *)(*(ptr_u *)local_70));
                            a1->f0x7b0_64 = (uint64_t)v58;
                            if (v59 != NULL) {
                                v60 = atomic_add32((uint64_t)&v59->f0x30_32, 0xffffffff);
                                if (v60 == 1) {
                                    sub_144e3f350(v59);
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 64);
                                }
                                v58 = (struct s_14177f050_41 *)a1->f0x7b0_64;
                            }
                        }
                        v61 = (struct s_14177f050_41 *)v7->f0x88_64;
                        if (__builtin_expect(!!(v61 != v58), 0)) {
                            if (v58 != NULL) {
                                v62 = atomic_add32((uint64_t)&v58->f0x30_32, 1);
                                v61 = (struct s_14177f050_41 *)v7->f0x88_64;
                            }
                            if (v61 != NULL) {
                                v63 = atomic_add32((uint64_t)&v61->f0x30_32, 0xffffffff);
                                if (v63 == 1) {
                                    sub_144e3f350(v61);
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 64);
                                }
                            }
                            v7->f0x88_64 = (uint64_t)v58;
                        }
                        v7->f0xc_8 = v7->f0xc_8 | 0x80;
                        a1->f0x5f4_32 = v7->f0x0_32;
                        return v49;
                    }
                }
            }
        }
    }
    if ((v7->f0xc_8 & 1) == 0) {
        a1->f0x5f4_32 = v7->f0x0_32;
        return v49;
    }
    v64 = (struct s_14177f050_41 *)a1->f0x7b0_64;
    if (v64 == NULL) {
        a1->f0x5f4_32 = v7->f0x0_32;
        return v49;
    }
    if (v7->f0x88_64 == (uint64_t)v64) {
        a1->f0x5f4_32 = v7->f0x0_32;
        return v49;
    }
    v65 = atomic_add32((uint64_t)&v64->f0x30_32, 1);
    v66 = (struct s_14177f050_41 *)v7->f0x88_64;
    if (__builtin_expect(!!(v66 != NULL), 0)) {
        v67 = atomic_add32((uint64_t)&v66->f0x30_32, 0xffffffff);
        if (v67 == 1) {
            sub_144e3f350(v66);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 64);
        }
    }
    v7->f0x88_64 = (uint64_t)v64;
    a1->f0x5f4_32 = v7->f0x0_32;
    return v49;
}

int32_t sub_14177f7d0(struct class_1463b0070 *a1, struct s_14177f7d0_1 *a2)
{
    bool v1, v10, v47;
    struct s_14177f7d0_32 *v2;
    struct s_14177f7d0_33 *v3;
    uint32_t v4, v8, v9, v12, v13, v15, v18, v19, v20, v22, v23, v25, v27, v29, v38, v39, v40, v41, v48,
        v75;
    struct s_14177f7d0_34 *v5;
    uint8_t v6;
    struct s_14177f7d0_35 *v7;
    struct s_14177f7d0_45 *v11;
    struct s_14177f7d0_36 *v14;
    struct s_141500bb0_0 *v16;
    struct s_14177f7d0_37 *v17;
    struct s_14177f7d0_38 *v21;
    uint16_t v24, v55, v60, v63, v66, v69, v73;
    uint64_t v26, v30, v32, v37, v43, v44, v45, v46, v49, v56, v57, v58;
    struct s_14177f7d0_39 *v28;
    struct s_140066b50_0 *v31;
    uint128_t v33, v77;
    float v34;
    struct s_14177f7d0_40 *v35;
    struct s_14177f7d0_41 *v36;
    struct s_14177f7d0_42 *v42;
    void *v50, *v51, *v52, *v53, *v61, *v64, *v67, *v70, *v74;
    struct s_14177f7d0_43 *v54;
    struct s_14542dfb0_0 *v59;
    struct s_14542dfb0_0 *v62;
    struct s_14542dfb0_0 *v65;
    struct s_14542dfb0_0 *v68;
    struct s_14177f7d0_44 *v71;
    struct s_14542dfb0_0 *v72;
    struct s_1414727a0_0 *v76;
    uint64_t local_410;
    uint32_t local_404;
    uint8_t local_400[8];
    uint8_t local_3f8[788];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x30_8 != 3;
    if (!v1) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_142fcbbf0(((struct s_1404f4ef0_43 *)(a1))) != 0) {
                v2 = (struct s_14177f7d0_32 *)sub_141d0d350(a2);
                if (v2 != NULL && (v2->f0xa9_8 & 2) != 0) {
                    VCALL(v2, 16)(v2, 1, 0);
                }
            }
        }
    }
    if (a1->f0x150_64 != 0) {
        a1->f0x150_64 = 0;
    }
    v3 = (struct s_14177f7d0_33 *)sub_1450da490(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v3 = (struct s_14177f7d0_33 *)sub_1450da490(a2->f0x9c_32);
        if (v3 == NULL) goto L_b15;
    }
    v4 = v3->f0x10_32;
    if (((uint8_t)v4 & 8) == 0) {
        v3->f0x10_32 = v4 | 8;
        if (__builtin_expect(!!((v3->f0x28_64 | v3->f0x18_64) != 0), 0)) {
            ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 3);
        }
    }
    if (v3->f0x1038_64 != 0 && v3->f0x1040_64 != 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 2872) = *(uint128_u *)&v3->f0x1038_64;
        a1->f0xb34_32 = v3->f0x1030_32;
        v3->f0x1030_32 = 0xffffffff;
        *(uint128_u *)&v3->f0x1038_64 = *(uint128_t *)&g_14abb6900;
    }
L_b15:
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_410, local_400);
    v5 = (struct s_14177f7d0_34 *)sub_1416a4a50(a1);
    if (v1) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_144da28f0(a2->f0x9c_32);
    }
    if (a2->f0x30_8 == 4) {
        if ((uint8_t)sub_145ed1250(((struct s_140080e00_33 *)(local_410)), (a1->f0x138_32 & 8) >> 3) != 0) {
            if ((uint8_t)sub_144f399e0(a2->f0x9c_32) != 0) {
                if (VCALL(a2, 21)(a2)   != 0) {
                    sub_1412160d0(a2, 1, 1);
                    goto L_b26;
                }
            }
            if (v6 == 0) {
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                local_404 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
                *(ptr_u *)local_3f8 = &local_404;
                *(ptr_u *)&local_3f8[8] = (void *)sub_142fb4710;
                *(ptr_u *)&local_3f8[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_3f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3f8)));
            } else {
                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                    v9 = 2;
                    sub_144ecf9b0();
                    return v9;
                }
                sub_1412160d0(a2, 1, 1);
            }
        }
    }
L_b26:
    v10 = v5 == NULL;
    if (v10 || (a1->f0x138_32 & 8) == 0) {
        if (v10) goto L_b43;
    } else if (v5->f0x30_8 == 4) {
        if ((uint8_t)sub_145ed1250(((struct s_140080e00_33 *)(local_410)), 0) != 0) {
            if ((uint8_t)sub_144f399e0(v5->f0x9c_32) != 0) {
                if (VCALL(v5, 21)(v5)   != 0) {
                    sub_1412160d0(v5, 1, 1);
                    goto L_b36;
                }
            }
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v12 = (uint32_t)(((uint64_t)v5 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                local_404 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                *(ptr_u *)local_3f8 = &local_404;
                *(ptr_u *)&local_3f8[8] = (void *)sub_142fb4710;
                *(ptr_u *)&local_3f8[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_3f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3f8)));
            } else {
                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                    v9 = 2;
                    sub_144ecf9b0();
                    return v9;
                }
                sub_1412160d0(v5, 1, 1);
            }
        }
    }
L_b36:
    v13 = v5->f0x9c_32;
    v14 = (struct s_14177f7d0_36 *)sub_1450da490(v13);
    if (v14 == NULL || (v14->f0xde8_8 & 4) == 0) {
        v15 = v13;
    } else {
        sub_140f98730(v14);
        v15 = v5->f0x9c_32;
    }
    v16 = (struct s_141500bb0_0 *)sub_140a0aa60(v15);
    if (v16 != NULL) {
        sub_1419cdf80(v16, 0, 3);
    }
    sub_141fed9d0(a1);
    if ((a1->f0x138_8 & 8) != 0) {
        sub_1457da2f0(a1);
    }
L_b43:
    v17 = (struct s_14177f7d0_37 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (a2->f0x30_8 == 3) {
        v18 = a2->f0x9c_32;
        if ((uint8_t)sub_1412c6ec0(v18, 1) == 0) {
            v19 = v18;
        } else {
            v20 = a1->f0x138_32;
            if ((v20 >> 22) & 1) {
                v19 = v18;
            } else {
                a1->f0x138_32 = v20 | 0x400000;
                v19 = a2->f0x9c_32;
            }
        }
        v21 = (struct s_14177f7d0_38 *)sub_144eda820(v19);
        if (v21 != NULL && (v21->f0x10_8 & 0x40) != 0) {
            v22 = a1->f0x138_32;
            if (!((v22 >> 28) & 1)) {
                a1->f0x138_32 = v22 | 0x10000000;
            }
        }
        sub_145d25e80(a2);
        v23 = a1->f0x138_32;
        if (((((uint8_t)v23 & 1) == 0) & (uint8_t)sub_144e23920(a2->f0x9c_32)) != 1) {
            v24 = v23;
        } else {
            v25 = v23 | 1;
            a1->f0x138_32 = v25;
            v24 = v25;
        }
        v26 = a1->f0x158_64;
        if (!((v26 >> 24) & 1)) {
            v27 = a2->f0x9c_32;
            v28 = (struct s_14177f7d0_39 *)sub_144d9f7c0(v27);
            if (v28 == NULL) {
                v29 = v27;
            } else {
                a1->f0x9d0_32 = v28->f0x14_32;
                v29 = a2->f0x9c_32;
            }
            v30 = sub_144e6ea40(v29);
            if (v30 != 0) {
                v31 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v30)));
                a1->f0x9d4_32 = (uint32_t)sub_1402648b0(v31, 0xa29600f1);
                v32 = sub_140066b50(v31, 0xfd5dd0aa);
                a1->f0x9d8_8 = (a1->f0x9d8_8 & 0xfe) | (uint8_t)v32;
                v26 = a1->f0x158_64;
                v24 = a1->f0x138_32;
            }
            a1->f0x158_64 = v26 | 0x1000000;
        }
        if ((v24 >> 13) & 1) {
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(a2,   &v33);
                v34 = *(float_u *)&g_149e43e7c;
                if (as_f32((uint32_t)v33) >= v34 * v34) {
                    sub_141083330(local_3f8, a2, 0);
                    *(uint128_t *)(((char *)((void *)a1)) + 2496) = *(uint128_t *)local_3f8;
                }
            }
            v35 = (struct s_14177f7d0_40 *)sub_144da6540(a2->f0x9c_32);
            if (v35 != NULL) {
                v36 = (struct s_14177f7d0_41 *)v35->f0x10a8_64;
                if (v36 != NULL && (v36->f0xcb2_8 & 0x14) != 0) {
                    v37 = a1->f0x150_64;
                    if (!((v37 >> 50) & 1)) {
                        a1->f0x150_64 = v37 | 0x4000000000000;
                    }
                }
            }
            v38 = a1->f0x138_32;
            if ((v38 >> 17) & 1) {
                if (v17 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 90))(v17)   == 0) {
                        v39 = a1->f0x138_32;
                        if ((v39 >> 17) & 1) {
                            a1->f0x138_32 = v39 & 0xfffdffff;
                        }
                        v17->f0x10_8 = v17->f0x10_8 & 0xdf;
                    }
                } else {
                    a1->f0x138_32 = v38 & 0xfffdffff;
                }
            } else if (((v17 == NULL) | ((uint8_t)sub_1412c6f00(a2) ^ 1)) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 90))(v17)   != 0) {
                    v40 = a1->f0x138_32;
                    if (!((v40 >> 17) & 1)) {
                        a1->f0x138_32 = v40 | 0x20000;
                    }
                    v17->f0x10_8 = v17->f0x10_8 | 0x20;
                }
            }
            if ((a1->f0x138_32 & 0x2020000) == 0x20000) {
                ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3f8))->ctor();
                if (__builtin_expect(!!(*(uint32_u *)&local_3f8[64] != 0), 0)) {
                    *(uint32_u *)&local_3f8[64] = 0;
                }
                v41 = *(uint32_u *)&local_3f8[784];
                if ((~v41 & 0x200024) != 0) {
                    *(uint32_u *)&local_3f8[784] = v41 | 0x200024;
                }
                v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v43 = v42->f0x20_64;
                for (;;) {
                    if ((uint32_t)v43 == 0x1fffe) break;
                    v44 = (uint64_t)(uint32_t)v43 << 2;
                    v45 = (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000);
                    v46 = atomic_cas64((uint64_t)&v42->f0x20_64, v43, v45);
                    v47 = v43 == v46;
                    if (__builtin_expect(!!(v43 == v46), 0)) {
                        v48 = atomic_add32((uint64_t)&v42->f0x10_32, 1);
                        v49 = v42->f0x28_64 + v44;
                        *(uint32_u *)v49 = *(uint32_u *)v49 | v42->f0x30_32;
                        v50 = (void *)v42->f0x0_64;
                        if (v50 == NULL) break;
                        v51 = ((char *)(v50)) + v42->f0x8_32 * (uint32_t)v43;
                        if (v42->f0x18_64 != 0) {
                            sub_14004c030(v42, v51);
                        }
                        ((struct class_1463425e0 *)((struct class_1463425e0 *)v51))->ctor(((struct s_141416500_1 *)(local_3f8)));
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v51)), 1);
                        goto L_b93;
                    }
                    v43 = v47 ? v43 : v46;
                }
                __trap("bp");
            }
        }
    L_b93:
        v52 = ((char *)((void *)a1)) + 1768;
        v53 = ((char *)((void *)a1)) + 256;
        if (a1->f0x700_64 != 0) {
            v54 = (struct s_14177f7d0_43 *)sub_1453b9a20(((struct class_1466dff70 *)(v52)));
            if (v54 != NULL) {
                v55 = a1->f0x6f8_16;
                if (v55 != 0) {
                    v56 = 0;
                    do {
                        sub_1453b5fd0(v54->f0x1790_32, ((void *)(v54->f0x1798_64)), *(uint32_u *)(a1->f0x6f0_64 + (v56 << 2)), a1->f0x700_64);
                        v56 = v56 + 1;
                    } while (v55 != v56);
                }
            }
        }
        a1->f0x6f8_16 = 0;
        a1->f0x708_64 = (uint64_t)a2;
        a1->f0x700_64 = (uint64_t)v53;
        if (a1->f0x6fa_16 <= 4) {
            v57 = a1->f0x6f0_64;
            v58 = sub_144d9c140(4, 20);
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            a1->f0x6fa_16 = 5;
            a1->f0x6f0_64 = v58;
            if (a1->f0x700_64 == 0) goto L_b113;
        }
        v59 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v52)));
        if (v59 != NULL) {
            v61 = (void *)a1->f0x6f0_64;
            v60 = a1->f0x6f8_16;
            a1->f0x6f8_16 = v60 + 1;
            *(uint32_u *)(((char *)(v61)) + ((uint64_t)v60 << 2)) = 61;
            sub_1453b9a10(v59, 61, a1->f0x700_64);
        }
        if (a1->f0x700_64 != 0) {
            v62 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v52)));
            if (v62 != NULL) {
                v64 = (void *)a1->f0x6f0_64;
                v63 = a1->f0x6f8_16;
                a1->f0x6f8_16 = v63 + 1;
                *(uint32_u *)(((char *)(v64)) + ((uint64_t)v63 << 2)) = 62;
                sub_1453b9a10(v62, 62, a1->f0x700_64);
            }
            if (a1->f0x700_64 != 0) {
                v65 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v52)));
                if (v65 != NULL) {
                    v67 = (void *)a1->f0x6f0_64;
                    v66 = a1->f0x6f8_16;
                    a1->f0x6f8_16 = v66 + 1;
                    *(uint32_u *)(((char *)(v67)) + ((uint64_t)v66 << 2)) = 69;
                    sub_1453b9a10(v65, 69, a1->f0x700_64);
                }
                if (a1->f0x700_64 != 0) {
                    v68 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v52)));
                    if (v68 != NULL) {
                        v70 = (void *)a1->f0x6f0_64;
                        v69 = a1->f0x6f8_16;
                        a1->f0x6f8_16 = v69 + 1;
                        *(uint32_u *)(((char *)(v70)) + ((uint64_t)v69 << 2)) = 32;
                        sub_1453b9a10(v68, 32, a1->f0x700_64);
                    }
                }
            }
        }
    L_b113:
        v71 = (struct s_14177f7d0_44 *)local_410;
        if (v71 != NULL) {
            if ((v71->f0x101_8 & 0x40) == 0 && a1->f0x700_64 != 0) {
                v72 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v52)));
                if (v72 != NULL) {
                    v74 = (void *)a1->f0x6f0_64;
                    v73 = a1->f0x6f8_16;
                    a1->f0x6f8_16 = v73 + 1;
                    *(uint32_u *)(((char *)(v74)) + ((uint64_t)v73 << 2)) = 56;
                    sub_1453b9a10(v72, 56, a1->f0x700_64);
                }
            }
            if ((int8_t)v71->f0x101_8 <= -1) {
                v75 = a1->f0x138_32;
                if (!((v75 >> 20) & 1)) {
                    a1->f0x138_32 = v75 | 0x100000;
                }
            }
        }
    }
    sub_142fae290(((struct s_1404f4ef0_43 *)(a1)));
    if (v17 != NULL) {
        sub_141bb25c0(((struct class_1463b5c60 *)(v17)));
        sub_14159f760(((struct class_1463b5c60 *)(v17)), 0);
        ((void (*)(FD_ANYARGS))sub_14583db80)(v17, 0);
    }
    v76 = (struct s_1414727a0_0 *)VCALL(v17, 105)(v17);
    if (v76 != NULL) {
        if ((uint8_t)sub_1414726c0(v17, v76) != 0) {
            ((void (*)(FD_ANYARGS))sub_141a0fa50)(v76,   &v77);
            a1->f0xa40_32 = v77;
        }
    }
    sub_145d25570(a1, 1);
    v9 = 0;
    sub_144ecf9b0();
    return v9;
}

void sub_1417801d0(struct class_1463b0070 *a1, struct s_1417801d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v9, v10, v11, v17, v19, v22, v23, v25, v27, v28, v33, v34, v37, v40, v43,
        v45, v47;
    uint32_t v4, v24, v35, v36, v38;
    struct s_1417801d0_32 *v5;
    void *v7, *v29, *v44;
    struct s_1417801d0_33 *v8;
    struct s_1417801d0_34 *v12;
    struct s_141778f70_1 *v13;
    struct s_14143b0f0_0 *v14;
    int32_t v15, v18, v21;
    uint8_t v16, v26;
    struct s_1417801d0_35 *v20;
    struct s_142b6e330_0 *v30;
    struct s_141778750_2 *v31;
    struct s_141778760_2 *v32;
    struct s_1415a2710_0 *v39;
    uint128_t v41;
    float v42;
    struct s_1417801d0_36 *v46;
    uint8_t local_1c8[64];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x5e8_32 | a1->f0x5d0_32) != 0) {
        if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), 1, 0, (a4 & 0xffffffffffffff00) | 1, 0) != 0) {
            if ((uint8_t)sub_1458d65d0(a1, __noarg) != 0) {
                v1 = 8;
                sub_14177b310(a1, v1);
                sub_144ecf9b0();
                return;
            }
        }
    }
    if ((uint8_t)sub_141778780(a1, a2, ((char *)((void *)a1)) + 368)   == 0) {
        v2 = 8;
        sub_14177b310(a1, v2);
        sub_144ecf9b0();
        return;
    }
    v3 = a1->f0x158_64;
    v4 = a1->f0x3a4_32;
    v5 = (struct s_1417801d0_32 *)sub_141778ed0(v3, v4);
    if (v5 == NULL) {
        v6 = 8;
        sub_14177b310(a1, v6);
        sub_144ecf9b0();
        return;
    }
    v7 = (void *)sub_141778ed0(v3, v4);
    if (v7 != NULL) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   == 2), 1)) {
            v8 = (struct s_1417801d0_33 *)sub_1416a4a50(a1);
            if (v8 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v8->f0x9c_32) == 0), 1)) {
                    if (__builtin_expect(!!((v8->f0xed_8 & 1) != 0 || v8->f0x30_8 == 3), 1)) {
                        if ((uint8_t)sub_141feda50(v8) == 0 && *(uint8_t *)&g_1499a815d == 1) {
                            if (__builtin_expect(!!(*(uint8_t *)&g_1499a815c != 1), 1)) {
                                v9 = 8;
                                sub_14177b310(a1, v9);
                                sub_144ecf9b0();
                                return;
                            }
                            sub_14059ed50(local_170, v8);
                            if (*(uint32_u *)local_170 == 0) {
                                v10 = 8;
                                sub_14177b310(a1, v10);
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    local_178 = 0;
    local_180 = 0;
    sub_145938660(a1, &local_178, &local_180);
    if (local_178 == 0) {
        v11 = 3;
    } else {
        v12 = (struct s_1417801d0_34 *)local_180;
        if (v12 == NULL) {
            v11 = 3;
        } else {
            if ((v12->f0x40_8 & 2) == 0) {
                *(ptr_u *)local_170 = &local_188;
                local_188 = (uint64_t)a1;
                *(ptr_u *)&local_170[8] = (void *)sub_142fcad60;
                *(ptr_u *)&local_170[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_170[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_170)));
            }
            sub_145d25b20(a1);
            if (__builtin_expect(!!(a2->f0x30_8 == 3), 1)) {
                if ((uint8_t)sub_141779bf0(a1, a2) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1412f1570(((struct s_1404f4ef0_43 *)(a1))) != 0), 0)) {
                        v13 = (struct s_141778f70_1 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
                        if ((uint8_t)sub_141778f70(a1, v13, __noarg, __noarg) == 0) {
                            v14 = (struct s_14143b0f0_0 *)sub_14531ddb0(a2->f0x9c_32);
                            if (v14 != NULL) {
                                sub_14143b0f0(v14, 3, 1, 0);
                            }
                        }
                    }
                }
                sub_141778530(((struct s_1404f4ef0_43 *)(a1)), a2);
            }
            v15 = a1->f0x68_32;
            if (v15 < 1) {
                v16 = 1;
            } else {
                v17 = (int64_t)v15 + 1;
                v18 = 0;
                do {
                    v19 = *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3) + 16);
                    if (v19 != 0) {
                        *(uint64_u *)(local_1c8 + ((int64_t)v18 << 3) + 88) = v19;
                        v18 = v18 + 1;
                    }
                    v17 = v17 - 1;
                } while (v17 > 1);
                if (v18 == 0) {
                    v16 = 1;
                } else {
                    for (;;) {
                        v20 = ((struct s_1412eab00_33 *)(*(ptr_u *)(local_1c8 + ((int64_t)v18 << 3) + 80)));
                        if ((v20->f0xd0_32 & 0x7ff) == 349) break;
                        v21 = v20->f0x68_32;
                        v18 = v18 - 1;
                        if (v21 < 1) goto continue_b41;
                        v22 = (int64_t)v21 + 1;
                        do {
                            v23 = *(uint64_u *)(((char *)((void *)v20)) + (v22 << 3) + 16);
                            if (v23 != 0) {
                                *(uint64_u *)(local_1c8 + ((int64_t)v18 << 3) + 88) = v23;
                                v18 = v18 + 1;
                            }
                            v22 = v22 - 1;
                        } while (v22 > 1);
                    continue_b41:
                        if (v18 == 0) {
                            v16 = 1;
                            goto L_b43;
                        }
                    }
                    v24 = v20->f0x2e0_32;
                    if (v24 != 0) {
                        *(uint8_t *)local_170 = 0;
                        v25 = sub_142fcada0(v24, local_170);
                        v26 = *(uint8_t *)local_170;
                        if ((uint8_t)v25 == 0) {
                            if ((v26 & 1) != 0) {
                                sub_142fc91a0(a1);
                            }
                            sub_142f85410(((struct s_1404f4ef0_43 *)(a1)), 19);
                        } else {
                            if ((v26 & 1) == 0) goto L_b53;
                            sub_142fc91a0(a1);
                            sub_142f85410(((struct s_1404f4ef0_43 *)(a1)), 19);
                        }
                        v27 = 8;
                        sub_14177b310(a1, v27);
                        sub_144ecf9b0();
                        return;
                    }
                L_b53:
                    if ((uint8_t)sub_145750860(v20, 0) == 0) {
                        if ((v20->f0x15a_8 & 0x20) == 0) {
                            v16 = 0;
                        } else {
                            *(uint32_u *)local_170 = 0xbf800000;
                            if ((uint8_t)sub_144b8cfb0(((struct s_144b8cfb0_0 *)(v20)), local_170) == 0) {
                                v16 = 0;
                            } else {
                                v28 = sub_141778ac0(((struct s_1404f4ef0_43 *)(a1)));
                                v29 = (void *)v5->f0x0_64;
                                VTCALL(v29, 49)(v5, (uint32_t)v28, 1, v29);
                                v16 = 0;
                            }
                        }
                    } else {
                        if ((a1->f0x154_8 & 2) != 0) {
                            if ((a1->f0x165_8 & 2) != 0) {
                                v11 = 3;
                                goto L_b89;
                            }
                            if ((a1->f0x138_8 & 8) != 0) {
                                if ((uint8_t)sub_1417792f0(((struct s_1404f4ef0_43 *)(a1))) != 0 && (a1->f0x160_8 & 8) != 0) {
                                    v11 = 3;
                                    goto L_b89;
                                }
                            }
                            sub_1457bef30(a1, ((struct s_14000b810_32 *)(sub_144b82960(v20, __noarg))));
                            v30 = (struct s_142b6e330_0 *)sub_1410bf0a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x5f0_32);
                            if (v30 != NULL) {
                                *(uint64_u *)local_170 = 0;
                                local_188 = 0;
                                sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), local_170, &local_188);
                                v31 = (struct s_141778750_2 *)local_188;
                                v32 = ((struct s_140189130_33 *)(*(ptr_u *)local_170));
                                if (__builtin_expect(!!((uint8_t)sub_141778690(a1, v32, v31, 1) != 0), 0)) {
                                    v33 = a1->f0x158_64;
                                    if (((uint8_t)v33 & 8) == 0) {
                                        sub_142fcadc0(((struct s_142fcadc0_0 *)(v5)), ((struct s_140de5aa0_34 *)(v31)));
                                        v33 = a1->f0x158_64 | 8;
                                        a1->f0x158_64 = v33;
                                    }
                                    v34 = sub_145d258e0(a1);
                                    v35 = a1->f0x3a4_32;
                                    *(uint32_u *)&local_1c8[60] = (uint32_t)(uint16_t)v34 & 0xfffffffe;
                                    v36 = a1->f0x5f0_32;
                                    *(uint32_u *)&local_1c8[52] = v35;
                                    *(uint32_u *)&local_1c8[56] = v36;
                                    v37 = sub_1412eb2d0(v33, v35);
                                    v38 = *(uint32_u *)&local_1c8[52];
                                    *(uint8_t *)&local_1c8[51] = v37;
                                    v39 = (struct s_1415a2710_0 *)sub_141778eb0(v33, v38);
                                    v40 = ((uint64_t)(sub_1415a2710(v39, *(uint8_t *)&local_1c8[51])));
                                    ((void (*)(FD_ANYARGS))sub_145c40240)(a2, v32, v31, (uint16_t)*(uint32_u *)&local_1c8[60], v40, *(uint32_u *)&local_1c8[56],   &v41);
                                    if (as_f32((uint32_t)v41) > 0.0f) {
                                        v42 = as_f32((uint32_t)sub_142b6e330(v30));
                                        if (v42 >= 0.0f) {
                                            if (as_f32((uint32_t)v41) >= v42) {
                                                v11 = 3;
                                                goto L_b89;
                                            }
                                        }
                                    }
                                }
                            }
                            sub_141c67f30(((struct s_1404f4ef0_43 *)(a1)));
                            v43 = sub_141778ac0(((struct s_1404f4ef0_43 *)(a1)));
                            v44 = (void *)v5->f0x0_64;
                            VTCALL(v44, 49)(v5, (uint32_t)v43, 1, v44);
                        } else if (a2->f0x30_8 == 3) {
                            if ((uint8_t)sub_14177f050(a1, a2, 0) != 0) {
                                sub_14177d920(a1);
                                v45 = a1->f0x150_64;
                                if ((v45 & 0x200000000) == 0) {
                                    a1->f0x150_64 = v45 | 0x200000000;
                                }
                            }
                        }
                        if (v20->f0x498_64 != 0) {
                            v16 = 0;
                        } else {
                            v46 = (struct s_1417801d0_36 *)sub_1410bf0a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x5f0_32);
                            if (v46 == NULL) {
                                v16 = 0;
                            } else {
                                sub_14589bbd0(((char *)((void *)v20)) + 1176, ((struct s_1400016d0_33 *)(v46->f0xa0_64)));
                                v16 = 0;
                            }
                        }
                    }
                }
            }
        L_b43:
            if (a1->f0x5b0_64 != 0 && (a1->f0x15d_8 & 8) != 0) {
                sub_144ecf9b0();
                return;
            }
            if ((v16 | (uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 349)) != 1) {
                sub_144ecf9b0();
                return;
            }
            if ((a1->f0x139_8 & 2) != 0) {
                sub_1410bfb00(((struct s_1404f4ef0_43 *)(a1)), 1);
                v47 = 8;
                sub_14177b310(a1, v47);
                sub_144ecf9b0();
                return;
            }
            v11 = 3;
        }
    }
L_b89:
    sub_14177b310(a1, v11);
    sub_144ecf9b0();
    return;
}

void sub_1417807f0(struct class_1463b0070 *a1, uint8_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v15, v18, v20, v26, v32;
    struct s_1417807f0_32 *v2;
    uint32_t v3, v5, v7, v11, v14, v17, v25, v34, v35;
    struct s_141779190_1 *v4;
    uint8_t v6, v10, v12, v22, v37;
    struct s_1417807f0_33 *v8;
    struct s_1417807f0_34 *v9;
    struct s_1417807f0_35 *v13;
    struct s_1417807f0_36 *v16;
    void *v19, *v21, *v31;
    struct s_1417807f0_39 *v23;
    struct s_1417807f0_40 *v24;
    float v27;
    uint128_t v28;
    bool v29, v30;
    struct class_14647d5e0 *v33;
    struct class_14647d580 *v36;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[24];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!((a2 | (uint8_t)a3) != 1), 0)) {
        return;
    }
    v1 = a1->f0x158_64;
    if (!((v1 >> 39) & 1)) {
        return;
    }
    v2 = (struct s_1417807f0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    v3 = a1->f0x3a4_32;
    local_7c = a4;
    v4 = (struct s_141779190_1 *)sub_141778eb0(v1, v3);
    v5 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v5) != 0), 0)) {
        v6 = sub_141779190(((struct s_1404f4ef0_43 *)(a1)), v4, local_68) == 0;
        v7 = v2->f0x9c_32;
    } else if ((uint8_t)sub_144e71090(v5) == 0) {
        v7 = v5;
        v6 = 0;
    } else {
        v6 = sub_141779190(((struct s_1404f4ef0_43 *)(a1)), v4, local_68) == 0;
        v7 = v2->f0x9c_32;
    }
    v8 = (struct s_1417807f0_33 *)sub_144d9f7c0(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1417807f0_34 *)v8->f0x6e68_64;
    if (v9 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v10 = a3;
        v11 = 0;
    } else {
        if (v6 == 0) {
            v11 = (uint32_t)sub_1406d3bd0(v9->f0x30_32, 0xcdbf2eb3);
            sub_14049c360(v9, 0xcdbf2eb3);
        } else {
            sub_1419b9e50(v9, 0xcdbf2eb3);
            v11 = 0;
        }
        v10 = a3;
    }
    if (__builtin_expect(!!(v10 == 0 || (a1->f0x154_8 & 0x40) == 0), 0)) {
        v12 = 0;
    } else {
        local_80 = v11;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v12 = (uint8_t)sub_1409c4860(v9->f0x44_32, ((void *)(v9->f0x48_64)), 0x1a34c285);
            ((uint64_t (*)(FD_ANYARGS))sub_14089ac80)(v9, 0x1a34c285, 0x1a34c285);
        } else {
            sub_141a67730(v9, 0x1a34c285);
            v12 = 0;
        }
        v11 = local_80;
    }
    if (((uint8_t)v11 | v12) != 1) {
        return;
    }
    if ((a1->f0x156_8 & 0x40) != 0) {
        return;
    }
    v13 = (struct s_1417807f0_35 *)v8->f0x6e70_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x14_32;
    if (v14 == 0) {
        return;
    }
    v15 = v13->f0x18_64;
    local_80 = v11;
    *(uint64_u *)&local_68[8] = v15 + ((uint64_t)v14 << 3);
    do {
        *(uint64_u *)&local_68[16] = v15;
        v16 = ((struct s_140006c10_32 *)(*(ptr_u *)v15));
        do {
            v17 = v16->f0xc_32;
            local_70 = (uint64_t)v16;
            if (v17 == 0) goto continue_b34;
            v18 = (uint64_t)v17 << 3;
            v19 = *(ptr_u *)(local_70 + 16);
            v20 = 0;
            do {
                v21 = *(ptr_u *)(((char *)(v19)) + v20);
                if (v21 == NULL) goto continue_b33;
                local_78 = (uint64_t)v21;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)*(uint64_u *)v21))(local_78, 0x74593e97)   == 0) goto continue_b33;
                *(uint64_u *)local_68 = 0;
                local_50 = 0;
                sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), local_68, &local_50);
                v22 = local_80;
                if (v22 == 0) {
                    v23 = NULL;
                } else {
                    v23 = (struct s_1417807f0_39 *)sub_144f97130(48);
                    if (v23 != NULL) {
                        sub_140805b00(v23);
                    }
                }
                if (v12 == 0) {
                    v24 = NULL;
                } else {
                    v24 = (struct s_1417807f0_40 *)sub_144f97130(48);
                    if (v24 != NULL) {
                        sub_140805b00(v24);
                    }
                }
                v25 = local_7c;
                if (((a2 ^ 1) | (uint8_t)a3) == 0) {
                    v26 = (__clobbered_r9 & 0xffffffffffffff00) | ((v25 == 0) & ((a1->f0x150_8 & 0x40) >> 6));
                } else {
                    v26 = 0;
                }
                v27 = a1->f0x7a4_f32;
                if (!(0.0f > v27)) {
                    v28 = (uint128_t)as_u32(v27);
                } else {
                    ((void (*)(FD_ANYARGS))sub_145d23ee0)(v2, *(uint64_u *)local_68, local_50, v26, a1->f0x5f0_32, v2,   &v28);
                }
                v29 = v23 == NULL;
                if (!v29) {
                    v23->f0x0_32 = v28;
                }
                v30 = v24 == NULL;
                if (!v30) {
                    v24->f0x0_32 = v28;
                }
                sub_145d66a80(v2->f0x9c_32, v28);
                if (((v22 ^ 1) | v29) == 0) {
                    if ((a1->f0x163_8 & 8) != 0) {
                        v23->f0x1c_32 = 0x9ca5faa3;
                        v23->f0x20_16 = 257;
                    }
                    if (local_7c == 0) {
                        sub_1403c7d20(((void *)(local_78)), v23, 1, 0);
                        v31 = (void *)local_78;
                    } else {
                        v32 = a1->f0x150_64;
                        if ((v32 >> 38) & 1) {
                            sub_1403c7d20(((void *)(local_78)), v23, 1, 0);
                            v31 = (void *)local_78;
                        } else {
                            v33 = (struct class_14647d5e0 *)sub_144f97130(64);
                            if (v33 != NULL) {
                                ((struct class_14647d5e0 *)(v33))->ctor();
                            }
                            v23->f0x28_64 = (uint64_t)v33;
                            v23->f0xc_8 = 1;
                            v33->f0x8_8 = 1;
                            v33->f0xc_32 = 0x72c16ffb;
                            v33->f0x18_32 = 0xfe26369c;
                            if (*(uint8_t *)&g_149e43e43 == 1) {
                                v33->f0x34_32 = 1;
                            }
                            if (*(uint8_t *)&g_149e43e44 == 1) {
                                sub_142f812a0(a1->f0x158_64, a1->f0x3a4_32, &local_44);
                                sub_142f812d0(a1->f0x158_64, a1->f0x3a4_32, &local_48);
                                v35 = local_48;
                                v34 = local_44;
                                if (((v35 != 0) & (v34 != 0)) == 1) {
                                    v36 = (struct class_14647d580 *)sub_144f97130(32);
                                    ((struct class_14647d580 *)(v36))->ctor();
                                    v37 = *(uint8_t *)&g_149e43e45;
                                    v36->f0x10_32 = v34;
                                    v36->f0x14_32 = v35;
                                    v33->f0x28_64 = (uint64_t)v36;
                                    v36->f0x18_64 = 0x3f800000;
                                    if (v37 == 1) {
                                        v33->f0x34_32 = 1;
                                    }
                                }
                                v32 = a1->f0x150_64;
                            }
                            v33->f0x38_32 = (uint32_t)class_1462fcaa0__vf39((struct class_1462fcaa0 *)a1);
                            if ((v32 >> 35) & 1) {
                                sub_1403c7d20(((void *)(local_78)), v23, 1, 0);
                                v31 = (void *)local_78;
                            } else {
                                a1->f0x150_64 = v32 | 0x800000000;
                                sub_1403c7d20(((void *)(local_78)), v23, 1, 0);
                                v31 = (void *)local_78;
                            }
                        }
                    }
                } else {
                    v31 = (void *)local_78;
                    if (__builtin_expect(!!(v23 != NULL), 1)) {
                        sub_1403c7d20(((void *)(local_78)), v23, 1, 0);
                        v31 = (void *)local_78;
                    }
                }
                if (v30) {
                    return;
                }
                sub_1403c7d20(v31, v24, 1, 1);
                return;
            continue_b33:
                v20 = v20 + 8;
            } while (v18 != v20);
        continue_b34:
            v16 = ((struct s_140006c10_32 *)(*(ptr_u *)(local_70 + 40)));
        } while (v16 != NULL);
        v15 = *(uint64_u *)&local_68[16] + 8;
    } while (v15 != *(uint64_u *)&local_68[8]);
    return;
}

void sub_141780cb0(struct class_1463b0070 *a1, struct s_141780cb0_1 *a2)
{
    struct s_141780cb0_32 *v1;
    struct s_141780cb0_33 *v2;
    struct s_141780cb0_34 *v3;
    uint32_t v4, v5, v8, v9, v10, v11, v13, v15, v16, v19, v23, v33, v36, v40, v42, v45, v50, v57, v58,
        v67, v69, v72, v73;
    struct s_141780cb0_35 *v6;
    bool v7, v12, v32;
    struct s_141780cb0_36 *v14;
    uint64_t v17, v20, v22, v26, v28, v29, v30, v31, v34, v38, v48, v49, v51, v52, v56, v60, v63, v74,
        v75, v77, v80;
    void *v18, *v35, *v37, *v66, *v78;
    struct s_141b2aba0_0 *v21;
    uint8_t v24, v43;
    struct s_145ed1230_0 *v25;
    struct s_141780cb0_37 *v27;
    struct s_141780cb0_38 *v39;
    struct s_141780cb0_39 *v41;
    struct s_141780cb0_40 *v44;
    struct s_141160a80_0 *v46;
    struct s_141780cb0_41 *v47;
    struct s_141778750_2 *v53;
    struct s_141778760_2 *v54;
    uint128_t v55, v61, v76;
    struct s_1415a2710_0 *v59;
    struct s_141d14710_3 *v62;
    struct s_141780cb0_43 *v64;
    struct s_141780cb0_44 *v65;
    struct s_141780cb0_45 *v68;
    struct s_141780cb0_46 *v70;
    struct s_141780cb0_47 *v71;
    struct s_141780cb0_49 *v79;
    uint8_t local_ed;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[40];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_a0 = 0;
    local_e0 = 0;
    sub_145938660(a1, &local_a0, &local_e0);
    if (local_a0 != 0) {
        v1 = (struct s_141780cb0_32 *)local_e0;
        if (v1 != NULL) {
            v2 = (struct s_141780cb0_33 *)sub_1410c0070(a1->f0x158_64, a1->f0x3a4_32);
            if (a2->f0x30_8 == 3) {
                sub_1457bfad0(a1, a2->f0x9c_32);
                sub_1457bfaa0(a1->f0x158_64, a1->f0x160_64, a2->f0x9c_32, v2);
            }
            local_a8 = 0;
            local_b0 = 0;
            sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_a8, &local_b0);
            v3 = (struct s_141780cb0_34 *)local_a8;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v4 = 0x60042;
            } else {
                v4 = (v3->f0x100_32 >> 31 << 12) | 0x60042;
            }
            v5 = (a1->f0x138_32 & 0x2000) | v4;
            v6 = (struct s_141780cb0_35 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
            v7 = v6 != NULL;
            if (v7) {
                v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 72))(v6)   != 0 ? v5 + 0x400000 : v5;
                if (__builtin_expect(!!((v1->f0x40_8 & 2) == 0), 1)) {
                    v8 = v8 | 4;
                } else if ((v6->f0x18_8 & 8) != 0) {
                    v8 = v8 | 4;
                }
            } else if ((v1->f0x40_8 & 2) == 0) {
                v9 = v5;
                v8 = v9 | 4;
            } else {
                v8 = v5;
            }
            v10 = (uint8_t)sub_14582c1a0(a1) != 0 ? v8 : v8 | 0x100;
            v11 = (uint8_t)sub_145ed1200(a1) != 0 ? v10 : v10 | 0x200;
            v12 = v6 == NULL;
            if (v12) {
                v13 = v11;
            } else {
                v13 = v11 | ((v6->f0x10_32 << 8) & 0x800000);
            }
            sub_1457bfd10(a1);
            sub_1457bfbb0(a1);
            sub_14177e9a0(a1);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                if (__builtin_expect(!!(!v12), 0)) {
                    if (__builtin_expect(!!(*(uint8_t *)&g_149e43f90 != 0), 0)) {
                        sub_142fcae80(((struct s_1404f4ef0_43 *)(a1)));
                    } else {
                        v14 = (struct s_141780cb0_36 *)v1->f0x18_64;
                        if (v14 == NULL) {
                            sub_142fcae80(((struct s_1404f4ef0_43 *)(a1)));
                        } else if (v14->f0x8_32 == 4) {
                            sub_142fcae80(((struct s_1404f4ef0_43 *)(a1)));
                        }
                    }
                }
                v15 = a1->f0x138_32 & 8;
                v16 = v15 >> 3;
                v17 = sub_14182cff0(((struct s_14182cff0_0 *)(((char *)((void *)v2)) + 144)), (uint8_t)v16);
                v18 = (void *)v2->f0x0_64;
                v19 = ((v2->f0x130_32 << 2) & 0x400) | ((uint8_t)v17 == 0 ? v13 : v13 | 4);
                if (v15 != 0) {
                    v20 = VTCALL(v18, 7)(v2, v16);
                } else {
                    v20 = VTCALL(v18, 8)(v2, v16);
                }
                if (__builtin_expect(!!((uint8_t)v20 != 0), 1)) {
                    v13 = v19;
                } else {
                    v13 = v19 | 0x4000;
                }
                v21 = (struct s_141b2aba0_0 *)sub_145d25e60(a1->f0x158_64, a1->f0x3a4_32);
                if (v21 != NULL) {
                    v22 = VCALL(v2, 5)(v2);
                    if ((uint8_t)sub_14138dc70((uint32_t)v22) == 0 || (v2->f0x145_8 & 2) == 0) {
                        if ((uint8_t)sub_141b2aba0(v21) != 0) {
                            v13 = v13 | 0x80000;
                        } else if ((uint8_t)sub_141b2ace0(v21) != 0) {
                            v13 = v13 | 0x80000;
                        }
                    }
                }
                if ((a1->f0x138_8 & 8) != 0 && a2->f0x30_8 == 3) {
                    v23 = v2->f0x240_32;
                    if (__builtin_expect(!!(((uint8_t)v23 & 1) == 0), 0)) {
                        v24 = v23;
                    } else {
                        sub_141bffbd0(v6, a2->f0x9c_32, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0, 0, 0, 0, 0);
                        v24 = v2->f0x240_32;
                    }
                    if ((v24 & 2) != 0) {
                        sub_141bffbd0(v6, a2->f0x9c_32, 1, 0, 0, 0, 0, 0, 0, 0);
                    }
                }
            }
            if (v7) {
                v25 = (struct s_145ed1230_0 *)sub_145d25a30(((void *)(v6->f0x2238_64)), ((struct s_1403c5e10_32 *)(v6->f0x2298_64)));
            } else {
                v25 = NULL;
            }
            *(ptr_u *)&local_d8[32] = v25;
            v26 = sub_145ed1230(v25);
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
                    v36 = v27->f0x8_32;
                    local_e8 = (uint64_t)a2;
                    v37 = ((char *)(v35)) + v36 * (uint32_t)v28;
                    if (v27->f0x18_64 != 0) {
                        sub_14004c030(v27, v37);
                    }
                    v38 = local_a0;
                    v39 = (struct s_141780cb0_38 *)local_e0;
                    v40 = (uint8_t)v26 == 0 ? v13 : v13 | 0x200000;
                    sub_141b527c0(a1->f0x158_64, a1->f0x3a4_32, ((struct s_140a0ad50_0 *)(local_98)));
                    ((struct class_1466e07f0 *)((struct class_1466e07f0 *)v37))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 368)), ((struct s_141302cd0_1 *)(local_98)), v38, ((uint64_t)(v39)), v40, 0);
                    v41 = (struct s_141780cb0_39 *)sub_1412f15d0(a1->f0x158_64, a1->f0x3a4_32);
                    if (v41 == NULL) {
                        v42 = 0x1ffff;
                    } else {
                        v43 = v41->f0x30_8;
                        v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
                        v45 = (uint32_t)(((uint64_t)v41 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
                        v42 = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint32_u *)(((char *)(v37)) + 416) = v42;
                    v46 = (struct s_141160a80_0 *)local_e8;
                    *(ptr_u *)&local_d8[16] = v39;
                    v47 = (struct s_141780cb0_41 *)v39->f0x18_64;
                    if (v47 != NULL) {
                        if (v47->f0x8_32 != 0) {
                            if ((*(uint8_t *)(*(uint64_u *)&local_d8[16] + 64) & 1) != 0) {
                                *(ptr_u *)local_d8 = (void *)sub_142fcaed0;
                                *(uint32_u *)&local_d8[8] = 0;
                                sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_d8, 16);
                                *(ptr_u *)&local_98[24] = (void *)sub_1403b5120;
                                *(v256_u *)(((char *)(v37)) + 704) = *(v256_u *)local_98;
                            }
                            *(ptr_u *)local_d8 = (void *)sub_142fcaf60;
                            *(uint32_u *)&local_d8[8] = 0;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_d8, 16);
                            *(ptr_u *)&local_98[24] = (void *)sub_142fcb130;
                            *(v256_u *)(((char *)(v37)) + 1232) = *(v256_u *)local_98;
                            *(ptr_u *)local_d8 = (void *)sub_142fcb140;
                            *(uint32_u *)&local_d8[8] = 0;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_d8, 16);
                            *(ptr_u *)&local_98[24] = (void *)sub_1403b5120;
                            *(v256_u *)(((char *)(v37)) + 1264) = *(v256_u *)local_98;
                            *(ptr_u *)local_d8 = (void *)sub_142fcb1f0;
                            *(uint32_u *)&local_d8[8] = 0;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_d8, 16);
                            *(ptr_u *)&local_98[24] = (void *)sub_1403b5120;
                            *(v256_u *)(((char *)(v37)) + 1296) = *(v256_u *)local_98;
                            *(ptr_u *)local_d8 = (void *)sub_142fcb2d0;
                            *(uint32_u *)&local_d8[8] = 0;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_d8, 16);
                            *(ptr_u *)&local_98[24] = (void *)sub_1403b5120;
                            *(v256_u *)(((char *)(v37)) + 1328) = *(v256_u *)local_98;
                            *(ptr_u *)local_d8 = (void *)sub_142fcb800;
                            *(uint32_u *)&local_d8[8] = 0;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_d8, 16);
                            *(ptr_u *)&local_98[24] = (void *)sub_142fcb840;
                            *(v256_u *)(((char *)(v37)) + 1360) = *(v256_u *)local_98;
                            *(ptr_u *)local_d8 = (void *)sub_142fcb860;
                            *(uint32_u *)&local_d8[8] = 0;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_d8, 16);
                            *(ptr_u *)&local_98[24] = (void *)sub_142fcb840;
                            *(v256_u *)(((char *)(v37)) + 1200) = *(v256_u *)local_98;
                            v48 = sub_145d258e0(a1);
                            v49 = a1->f0x158_64;
                            v50 = a1->f0x3a4_32;
                            local_ec = a1->f0x5f0_32;
                            v51 = sub_1412eb2d0(v49, v50);
                            v52 = ((uint64_t)(sub_1415a2710(((struct s_140852bc0_43 *)(sub_141778eb0(v49, v50))), (uint8_t)v51)));
                            v53 = (struct s_141778750_2 *)local_b0;
                            v54 = (struct s_141778760_2 *)local_a8;
                            v46 = (struct s_141160a80_0 *)local_e8;
                            ((void (*)(FD_ANYARGS))sub_145c40240)(v46, v54, v53, (uint16_t)v48, v52, local_ec,   &v55);
                            *(uint32_u *)(((char *)(v37)) + 1540) = v55;
                            if ((uint8_t)sub_141778690(a1, v54, v53, 1) != 0) {
                                *(ptr_u *)&local_d8[24] = v53;
                                v56 = a1->f0x158_64;
                                v57 = a1->f0x3a4_32;
                                v58 = a1->f0x5f0_32;
                                local_ec = (uint32_t)(uint16_t)v48 & 0xfffffffe;
                                local_ed = (uint8_t)sub_1412eb2d0(v56, v57);
                                v59 = (struct s_1415a2710_0 *)sub_141778eb0(v56, v57);
                                v60 = ((uint64_t)(sub_1415a2710(v59, local_ed)));
                                v46 = (struct s_141160a80_0 *)local_e8;
                                ((void (*)(FD_ANYARGS))sub_145c40240)(v46, v54, *(uint64_u *)&local_d8[24], (uint16_t)local_ec, v60, v58,   &v61);
                                if (as_f32((uint32_t)v61) > 0.0f) {
                                    *(uint32_u *)(((char *)(v37)) + 1544) = v61;
                                }
                            }
                        }
                    }
                    v62 = ((struct s_141d14510_3 *)(*(ptr_u *)&local_d8[32]));
                    if (v2 != NULL) {
                        v63 = VCALL(v2, 5)(v2);
                        if ((uint8_t)sub_14138dc70((uint32_t)v63) != 0) {
                            v64 = (struct s_141780cb0_43 *)v2->f0x2f0_64;
                            if (v64 != NULL) {
                                v65 = (struct s_141780cb0_44 *)VCALL(v64, 7)(v64, v6);
                                if (v65 != NULL) {
                                    v66 = ((char *)(v37)) + 1184;
                                    if (*(uint64_u *)v66 != (uint64_t)v65) {
                                        v67 = atomic_add32((uint64_t)&v65->f0x10_32, 1);
                                        v68 = (struct s_141780cb0_45 *)v65->f0x18_64;
                                        if (v68 != NULL) {
                                            v69 = atomic_add32((uint64_t)&v68->f0x10_32, 1);
                                        }
                                        v70 = ((struct s_141780cb0_46 *)(*(ptr_u *)v66));
                                        if (v70 != NULL) {
                                            v71 = (struct s_141780cb0_47 *)v70->f0x18_64;
                                            v72 = atomic_add32((uint64_t)&v70->f0x10_32, 0xffffffff);
                                            if (__builtin_expect(!!(v72 == 1), 0)) {
                                                VCALL(v70, 0)(v70, 1);
                                            }
                                            if (__builtin_expect(!!(v71 != NULL), 0)) {
                                                v73 = atomic_add32((uint64_t)&v71->f0x10_32, 0xffffffff);
                                                if (v73 == 1) {
                                                    VCALL(v71, 0)(v71, 1);
                                                }
                                            }
                                        }
                                        *(ptr_u *)v66 = v65;
                                    }
                                }
                                v74 = sub_1412f15d0(a1->f0x158_64, a1->f0x3a4_32);
                                v75 = sub_1416a4a50(a1);
                                ((void (*)(FD_ANYARGS))sub_14584e010)(v2->f0x2f0_64, v46, v75, v74,   &v76);
                                *(uint32_u *)(((char *)(v37)) + 1536) = v76;
                            }
                        }
                    }
                    if (v62 != NULL) {
                        sub_145071840(((struct s_1400ff690_0 *)(local_98)));
                        if ((uint8_t)sub_141d14710(((struct s_1401013c0_1 *)(local_98)), ((struct s_1400016d0_33 *)(v6->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)v6)) + 48)), v62, 0) != 0) {
                            v77 = sub_144fa45e0(((struct s_1401013c0_1 *)(local_98)), 0);
                            if (v77 != 0) {
                                *(uint64_u *)(((char *)(v37)) + 624) = v77;
                            }
                        }
                    }
                    v78 = ((char *)(v37)) + 1120;
                    if ((void *)v78 != &a1->f0x5fc_64) {
                        *(uint64_u *)v78 = a1->f0x5fc_64;
                        *(uint64_u *)(((char *)(v37)) + 1128) = a1->f0x604_64;
                    }
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v37)), 0);
                    v79 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&local_d8[16] + 24)));
                    if (v79 != NULL && v79->f0x8_32 == 0) {
                        a1->f0x15e_8 = a1->f0x15e_8 | 0x40;
                    }
                    sub_1417784e0(a1);
                    sub_1457bfa90(((struct s_1410bee90_33 *)(a1->f0x6e0_64)));
                    v80 = a1->f0x150_64;
                    if ((v80 & 0x4220000840) != 0) {
                        a1->f0x150_64 = v80 & 0xffffffbddffff7bf;
                    }
                    *(uint128_u *)&a1->f0x158_64 = *(uint128_u *)&a1->f0x158_64 & u128(0xfffffdc000000000, 0xfffffffffffffefe);
                    sub_144ecf9b0();
                    return;
                }
                v28 = v32 ? v28 : v31;
            }
            __trap("bp");
        }
    }
    sub_14177b310(a1, 3);
    sub_144ecf9b0();
    return;
}
