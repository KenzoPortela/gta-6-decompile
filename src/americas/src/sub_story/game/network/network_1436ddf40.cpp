#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eab90.h"
#include "americas/src/sub_story/game/task/ai_1402eb890.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405009f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_1406fcc10.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_1409823d0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/scene/scene_1410246f0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfb00.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/frontend/frontend_141207af0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_141226570.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/camera/camera_14134c710.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_14141d510.h"
#include "americas/src/sub_story/game/streaming/streaming_141423580.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417753e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417acf90.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/script/script_1418ac490.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/script/script_1419cda80.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31170.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ad90.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/script/script_141adea40.h"
#include "americas/src/sub_story/game/audio/audio_141b970d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba9860.h"
#include "americas/src/sub_story/game/audio/audio_141baa290.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/stats/stats_141cb2520.h"
#include "americas/src/sub_story/game/audio/audio_141feded0.h"
#include "americas/src/sub_story/game/physics/physics_141fee1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6770.h"
#include "americas/src/sub_story/game/frontend/frontend_14203fde0.h"
#include "americas/src/sub_story/game/audio/audio_142040ce0.h"
#include "americas/src/sub_story/game/text/text_142042170.h"
#include "americas/src/sub_story/game/system/system_142042e90.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b8eb0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/task/ai_14223c1b0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_1426f6f50.h"
#include "americas/src/sub_story/game/camera/camera_1426f7350.h"
#include "americas/src/sub_story/game/task/ai_142839360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/peds/peds_142d5ace0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/camera/camera_142faec20.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/camera/camera_142fcc0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec070.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec310.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc120.h"
#include "americas/src/sub_story/game/physics/physics_142fff3a0.h"
#include "americas/src/sub_story/game/peds/peds_143030450.h"
#include "americas/src/sub_story/game/peds/peds_1430304d0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/audio/audio_1430a9330.h"
#include "americas/src/sub_story/game/audio/audio_1430a9ae0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/task/ai_1430bd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea960.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_143532990.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/task/ai_1436a5480.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"
#include "americas/src/sub_story/game/task/ai_1436c3f40.h"
#include "americas/src/sub_story/game/task/ai_1436c9680.h"
#include "americas/src/sub_story/game/scene/scene_1436cab30.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/camera/camera_1438ceda0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a380.h"
#include "americas/src/sub_story/game/control/control_143e81710.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/audio/audio_1440c7290.h"
#include "americas/src/sub_story/game/audio/audio_1440c72e0.h"
#include "americas/src/sub_story/game/audio/audio_1440c7340.h"
#include "americas/src/sub_story/game/audio/audio_1440c7390.h"
#include "americas/src/sub_story/game/physics/physics_1440c7860.h"
#include "americas/src/sub_story/game/task/ai_14469c220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501be10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"
#include "americas/src/sub_story/game/audio/audio_1458fc220.h"
#include "americas/src/sub_story/game/script/script_14594d710.h"
#include "americas/src/sub_story/game/camera/camera_145cc8b50.h"
#include "americas/src/sub_story/game/peds/peds_145cc8d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee37c0.h"

void sub_1436ddf40(struct s_1436ddf40_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v4;
    struct s_1436ddf40_32 *v3;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x1bc4_32 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436ddfb0(struct s_1436ddfb0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1436ddfb0_32 *v4;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 176)));
        if (v4 == NULL) goto continue_b6;
        v5 = v4->f0x24_32;
        if (v5 == 0x1a3d21d8 || v5 == 0xe7298c29) {
            sub_1436de010(((struct s_1420b8eb0_34 *)(v4)));
            v3 = a1->f0xac_32;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1436de010(struct s_1436de010_0 *a1)
{
    a1->f0xbec_8 = a1->f0xbec_8 & 0xfc;
    return;
}

struct class_14648da20 *class_14648da20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t class_14648da20::vf2()
{
    sub_140b95400(((struct class_1466e16d8 *)(((char *)((void *)this)) + 32)));
    return 0;
}

int32_t sub_1436de070(struct class_14648da20 *a1)
{
    struct s_1436de070_32 *v1;
    struct s_1436de070_33 *v2;
    struct s_1436de070_34 *v3;
    struct s_1452dfc40_1 *v4;
    struct s_1436de070_35 *v5;
    void *v6;

    v1 = (struct s_1436de070_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
        ((void (*)(FD_ANYARGS))sub_140b95400)(((char *)((void *)a1)) + 32, 0);
    } else {
        sub_140da5ff0(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 32)));
        if ((uint8_t)sub_140f1b230(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 32))) == 0) {
            return 0;
        }
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v2 == NULL) {
            return 1;
        }
        v3 = (struct s_1436de070_34 *)sub_144da10f0(v2->f0x9c_32);
        if (v3 == NULL) {
            return 1;
        }
        v4 = (struct s_1452dfc40_1 *)sub_1436d2db0(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 32)));
        if (v4 != NULL) {
            v5 = (struct s_1436de070_35 *)v1->f0x18_64;
            if (v5 == NULL) {
                v6 = (void *)v3->f0x650_64;
                VCALL(v6, 8)(v6, v4, (uint32_t)((int32_t)(v1->f0xd0_32 << 14) >> 28));
                VCALL(&v3->f0x640_64, 5)(((char *)((void *)v3)) + 1600);
            } else {
                v5->f0xc4_8 = v5->f0xc4_8 | 1;
                sub_14020d670(v5, v4, 0);
            }
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
    }
    return 1;
}

void class_14648da20::dtor()
{
    this->vt = ((struct class_14648da20_vtbl *)((void *)&g_14648da20));
    sub_14141d510(((struct class_1466e16d8 *)(((char *)((void *)this)) + 32))); return;
}

struct class_14648da50 *class_14648da50::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4)
{
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(0xae066193, a2, a3, a4);
    this->vt = ((struct class_14648da50_vtbl *)((void *)&g_14648da50));
    this->f0xee0_8 = 0;
    return this;
}

struct class_1464a7070 *class_1464a7070::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464a7070_vtbl *)((void *)&g_1464a7070));
    this->f0xc00_64 = 0x1ffff0001ffff;
    this->f0xc08_32 = 0x1ffff;
    this->f0xc10_64 = 3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xd20_32 = 0;
    }
    this->f0xd38_64 = 96;
    sub_14003d200(((struct class_1463708a0 *)(((char *)((void *)this)) + 3384)));
    sub_14003d210(((struct s_14003d210_0 *)(((char *)((void *)this)) + 3080)), 1);
    this->f0xed8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3784) = 0;
    return this;
}

struct class_1464a7070 *sub_1436de2a0(struct class_1464a7070 *a1, uint32_t a2)
{
    struct s_1436de2a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1464a7070 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

int8_t class_14648da50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xed54a967 && a2 != 0xfed75ea2 && a2 != 0x2be2df3f) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_14648da50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfed75ea2;
    return a2;
}

void *sub_1436de3b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2be2df3f;
    return a2;
}

void *class_1464a6520::vf5(void *a2)
{
    struct s_1436de3c0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1436de3c0_33 *v4;
    struct s_1436de3c0_34 *v6;

    v1 = (struct s_1436de3c0_32 *)this->f0xa28_64;
    if (v1 != NULL) {
        v2 = v1->f0xe8_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v4 = (struct s_1436de3c0_33 *)sub_140100030(this);
    if (v4 != NULL) {
        v5 = v4->f0xa8_32;
        if (v5 != 0) {
            v3 = v5;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v6 = (struct s_1436de3c0_34 *)this->f0x1e0_64;
    if (v6 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v3 = v6->f0x138_32;
    *(uint32_u *)a2 = v3;
    return a2;
}

void *class_1464a6520::vf6(void *a2, void *a3)
{
    struct s_1436de420_32 *v1;
    bool v2, v19;
    uint32_t v3, v5, v8, v15, v16, v17, v18, v21, v22, v23, v24, v25, v29, v30, v32, v33, v34;
    uint8_t v4, v6;
    struct s_1436de420_33 *v7;
    uint64_t v9;
    struct s_1436de420_34 *v10;
    struct s_1436de420_35 *v11;
    struct s_1436de420_36 *v12;
    struct s_1436de420_37 *v13;
    void *v14, *v27;
    struct s_1436de420_38 *v20;
    struct s_1436de420_39 *v26;
    struct s_1436de420_40 *v28;
    struct s_1436de420_41 *v31;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = 0;
    *(uint32_u *)a3 = 0;
    v1 = (struct s_1436de420_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
        v4 = 1;
        v5 = 0;
        v6 = v3 == 0;
    } else {
        sub_141423580(v1, a3);
        sub_142ff2c20(v1, &local_40);
        v7 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        v8 = local_40;
        if (__builtin_expect(!!(v8 == 0 || *(uint32_u *)a3 == 0), 0)) {
            if ((uint8_t)sub_144fa4c70(v1) == 0) {
                v5 = v8;
            } else {
                *(uint32_u *)a3 = 1;
                v5 = 0xafad93f0;
            }
        } else {
            v5 = v8;
        }
        if (__builtin_expect(!!(v7 == NULL || (v5 != 0 && *(uint32_u *)a3 != 0)), 1)) {
            v9 = (uint64_t)&local_40;
        } else {
            v9 = ((uint64_t)(sub_144fa4a90(v1->f0x9c_32)));
            if (v9 == 0) {
                v9 = (uint64_t)&local_40;
            } else if ((uint8_t)sub_140d15540(((struct s_140073c90_0 *)(v9)), v7->f0x9c_32) == 0) {
                if ((uint8_t)sub_141200d00(*(uint64_u *)(v9 + 8), v7->f0x9c_32) != 0) {
                    v10 = (struct s_1436de420_34 *)sub_144eaa5c0(v1->f0x9c_32);
                    if (v10 != NULL) {
                        v11 = (struct s_1436de420_35 *)v10->f0x1f08_64;
                        if (v11 != NULL) {
                            v12 = (struct s_1436de420_36 *)v11->f0x28_64;
                            if (v12 != NULL) {
                                v13 = (struct s_1436de420_37 *)v12->f0x28_64;
                                if (v13 != NULL) {
                                    v14 = (void *)v13->f0x10_64;
                                    if ((*(uint8_t *)(((char *)(v14)) + 859) & 0x10) != 0) {
                                        v15 = 0xfd63b297;
                                        *(uint32_u *)a3 = 2;
                                        v5 = v15;
                                    } else if ((*(uint8_t *)(((char *)(v14)) + 840) & 0x10) != 0) {
                                        v16 = 0x38589907;
                                        *(uint32_u *)a3 = 2;
                                        v5 = v16;
                                    } else if ((*(uint8_t *)(((char *)(v14)) + 844) & 0x20) != 0) {
                                        v17 = 0x38589907;
                                        *(uint32_u *)a3 = 2;
                                        v5 = v17;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                v18 = 0xe2e8b6dd;
                *(uint32_u *)a3 = 2;
                v5 = v18;
            }
        }
        v19 = v5 == 0;
        v4 = v19;
        if (v19 || *(uint32_u *)a3 == 0) {
            v20 = (struct s_1436de420_38 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v1, 0);
            v21 = *(uint32_u *)a3;
            if (__builtin_expect(!!(v20 == NULL), 0)) {
                v22 = v21;
                v6 = v22 == 0;
            } else {
                if (v21 != 0) {
                    v23 = v21;
                } else {
                    v24 = v20->f0x11c_32;
                    if (v24 == 0) {
                        v23 = 0;
                    } else {
                        *(uint32_u *)a3 = v24;
                        v23 = v24;
                    }
                }
                if (v19) {
                    v25 = v20->f0x120_32;
                    v4 = v25 == 0;
                    v5 = v25;
                    v6 = v23 == 0;
                } else {
                    v4 = 0;
                    v6 = v23 == 0;
                }
            }
        } else {
            v4 = 0;
            v6 = 0;
        }
    }
    if (v4 == 0 && v6 == 0) {
        *(uint32_u *)a2 = v5;
        return a2;
    }
    v26 = (struct s_1436de420_39 *)this->f0xa28_64;
    if (v26 == NULL) {
        *(uint32_u *)a2 = v5;
        return a2;
    }
    if (v26->f0x6c_32 == 0) {
        if (v2 || (v26->f0x97_8 & 0x20) == 0) {
            *(uint32_u *)a2 = v5;
            return a2;
        }
        v27 = (void *)sub_144e3bfa0(v1);
        v28 = (struct s_1436de420_40 *)sub_144e8f430(v27, *(uint32_u *)&g_14999b05c);
        if (v28 == NULL) {
            *(uint32_u *)a2 = v5;
            return a2;
        }
        if (v1->f0x30_8 == 4) {
            if (v1->f0xc0_16 == 12 || v1->f0xc2_16 == 12) {
                *(uint32_u *)a2 = v5;
                return a2;
            }
        }
        v29 = v28->f0xc_32;
        local_3c = v28->f0x8_32;
        v30 = (uint32_t)sub_142f6a610(&local_3c, v29);
        if (v30 != 0) {
            sub_144ec8b40();
            v31 = (struct s_1436de420_41 *)sub_140c1a850(sub_140c1a840(), v30);
            if (v31 != NULL) {
                v32 = v31->f0xa9_8;
                *(uint32_u *)a3 = (v32 & 4) >> 1;
                v5 = v5 & ((int32_t)(v32 << 29) >> 31);
            }
        }
    } else {
        if (v6 != 0) {
            v33 = v26->f0x68_32;
            if (v33 != 0) {
                *(uint32_u *)a3 = v33;
            }
        }
        if (v4 != 0) {
            v34 = v26->f0x6c_32;
            v5 = v34 != 0 ? v34 : v5;
        }
    }
    *(uint32_u *)a2 = v5;
    return a2;
}

int8_t class_1464a6520::vf13(struct s_140040480_32 *a2)
{
    return (a2->f0x24_32 == 0x5891aa13) | (this->f0x24_32 == 0x5891aa13);
}

int8_t class_1464a6520::vf22()
{
    uint64_t rax;
    struct s_1436de6d0_32 *v1;

    v1 = (struct s_1436de6d0_32 *)this->f0xa28_64;
    if (v1 != NULL) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((v1->f0x8b_8 & 2) != 0) {
            return rax;
        }
    }
    if ((this->f0xbf4_8 & 1) != 0) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    rax = (rax & 0xffffffffffffff00) | ((this->f0xda_8 & 4) >> 2);
    return rax;
}

int8_t class_1464a6520::vf23()
{
    struct s_1436de700_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1436de700_32 *)this->f0xa28_64;
    if (v1 == NULL || (v1->f0x93_8 & 4) == 0) {
        v2 = sub_1415497f0(this->f0x28_32, ((struct s_140102410_32 *)(v1)));
        v3 = (this->f0x90_64 == 0) | ((uint8_t)v2 ^ 1);
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t class_1464a7070::vf24(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;
    struct s_1436de750_32 *v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0;
    local_30 = 0;
    v1 = ((uint64_t)(sub_14073afe0(this)));
    v2 = this->vt->vf177(this, a2, v1, &local_28, &local_30);
    v3 = (struct s_1436de750_32 *)local_28;
    if (v3 == NULL) {
        v4 = (uint32_t)((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf24(a2);
        return v4;
    }
    if (((uint8_t)v2 & (local_30 != 0)) == 1) {
        sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v3)));
        sub_1436e0d40(((struct class_1464a6520 *)(this)), 0);
        return 0;
    }
    if ((uint8_t)sub_1417796f0(v3->f0x450_64, v3->f0x4a0_32) == 0 || (v3->f0x155_8 & 0x20) == 0) {
        if ((uint8_t)sub_14134c740(v3, 1, 0, 0, 0) != 0) {
            v4 = (uint32_t)((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf24(a2);
            return v4;
        }
        sub_1436e1e20(((struct class_1464a6520 *)(this)), a2, ((struct class_146660100 *)(local_28)));
    }
    return 0;
}

int32_t class_1464a6520::vf25(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1436de830_32 *v1;
    struct s_1436de830_33 *v2;
    uint32_t v3;
    uint8_t local_58[72];

    v1 = (struct s_1436de830_32 *)this->f0x90_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 13) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    v2 = (struct s_1436de830_33 *)v1->f0x10_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        if ((uint8_t)sub_1436e0130(((struct class_1464de9c0 *)(this)), v1, v2, ((struct s_1401013c0_1 *)(local_58)), 0) != 0) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
        a4 = __clobbered_r9;
    }
    v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14134c740(v1, 1, 0, (a4 & 0xffffffffffffff00) | 1, 0) != 0) {
        return v3;
    }
    return 0;
}

int32_t class_14648da50::vf27(struct class_1464de9c0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x24_32;
    if (__builtin_expect(!!(v1 == 0xa7cc1e8b || v1 == 0xbb4fb459 || v1 == 0xf9dbf938), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf27(a2);
}

int8_t class_1464a6520::vf28(struct s_1436de8e0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v11, v12;
    uint64_t v2, v7, v9, v14;
    struct s_1436de8e0_32 *v3;
    void *v6;
    struct s_1436de8e0_33 *v10;
    struct s_1436de8e0_34 *v13;

    if (a2->f0x24_32 == 0x3491773f && a2->f0xee8_32 == 2) {
        v1 = this->f0x58_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            v7 = ((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156))));
                            if (v7 != 0) {
                                v8 = a2->f0x58_32;
                                v9 = (uint64_t)v8 & 0x1ffff;
                                if (v9 != 0x1ffff) {
                                    v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                                    if (v10 != NULL) {
                                        v11 = v10->f0x30_32;
                                        v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                                        if (__builtin_expect(!!(v7 == ((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0)), 0)) {
                                            return 1;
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
    v13 = (struct s_1436de8e0_34 *)this->f0x90_64;
    if (v13 != NULL) {
        if ((v13->f0xd0_32 & 0x7ff) == 13) {
            v14 = this->vt->vf27(this, a2);
            if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_1464a6520::vf30(struct s_140632300_0 *a2)
{
    struct s_1436dea40_32 *v1;
    struct s_140bc27c0_1 *v2;
    int8_t v3;
    struct s_1436dea40_33 *v4;
    uint32_t v5;
    void *v6;

    v1 = (struct s_1436dea40_32 *)this->f0x90_64;
    if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 13) {
        if ((uint8_t)sub_14134c740(v1, 1, 0, 0, 0) == 0) {
            return 38;
        }
    }
    v2 = (struct s_140bc27c0_1 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = (uint8_t)sub_140bc27c0(a2, v2);
        if (v3 != -1) {
            return (int32_t)v3;
        }
    }
    v4 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v5 = v4->f0xe94_32;
    v6 = (void *)v4->f0xe98_64;
    if ((uint8_t)sub_14014c9a0(v5, v6, 0x1adf5469) != 0) {
        return 2;
    }
    if ((uint8_t)sub_14014c9a0(v5, v6, 0x8ce3527f) != 0) {
        return 2;
    }
    return 38;
}

uint64_t class_1464a6520::vf42(struct s_14203fde0_1 *a2)
{
    void *v1;
    struct s_140312470_1 *v2;
    uint32_t v3, v7, v8, v11;
    uint64_t v4, v5;
    struct s_1436deb00_32 *v6;
    struct s_140b43950_0 *v9;
    struct s_1436deb00_33 *v10;
    uint8_t v12;
    uint8_t local_48[16];

    sub_14203fde0(this, a2);
    v1 = ((char *)((void *)this)) + 48;
    v2 = (struct s_140312470_1 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v3 = this->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    a2->f0x0_64 = v5;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)local_48;
    sub_140312470(local_48, v2, 0, 1);
    a2->f0x28_32 = *(uint32_u *)local_48;
    v10 = (struct s_1436deb00_33 *)this->vt->vf170(this, v2, this->f0x988_32);
    if (v10 != NULL) {
        a2->f0x24_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10);
        sub_14120a580(local_48, ((struct s_1403c5e10_32 *)(v10->f0x2238_64)));
        a2->f0x20_32 = *(uint32_u *)local_48;
        v10 = (struct s_1436deb00_33 *)sub_140b081e0(v9, v2);
        a2->f0x31_8 = (uint8_t)(uint64_t)v10;
        if (v2 != NULL) {
            v10 = (struct s_1436deb00_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
            if (v10 != NULL) {
                v11 = *(uint32_u *)(((char *)((void *)v10)) + 160);
                v12 = (uint8_t)(v11 >> 15) & 1;
                a2->f0x30_8 = v12;
                v10 = (struct s_1436deb00_33 *)(((uint64_t)(v11 >> 15) & 0xffffffffffffff00) | v12);
            }
        }
    }
    return (uint64_t)v10;
}

int32_t class_14648da50::vf50(void *a2)
{
    struct s_1436e0e30_1 *v1;
    uint64_t v2;

    v1 = (struct s_1436e0e30_1 *)sub_144f200a0(this->f0x58_32);
    v2 = sub_1436e0e30(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
}

int32_t class_14648da50::vf56()
{
    uint32_t v1, v3;
    struct s_1436decb0_33 *v2;
    int32_t v4;
    uint64_t v5;
    struct s_1436decb0_34 *v6;

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(this->f0x58_32))) + 156);
    v2 = (struct s_1436decb0_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        if ((v2->f0x3c3_8 & 0x40) == 0) {
            return 737;
        }
        v4 = v2->f0x3b8_32;
        if (v4 < 1) {
            return 737;
        }
        v5 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 2) + 850) << 16 == 0x15e0000) break;
            v5 = v5 + 1;
            if ((uint64_t)v4 == v5) {
                return 737;
            }
        }
        v6 = (struct s_1436decb0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 350);
        if (v6 == NULL) {
            v3 = 737;
        } else {
            v3 = (v6->f0xd0_32 & 0x1fc0000) == 0x80000 ? (uint32_t)1 : 737;
        }
    }
    return v3;
}

void class_1464a7070::vf57(void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v10, v12, v13, v15, v16, v17, v26, v27, v30, v31, v34, v37;
    struct s_1436ded60_34 *v2;
    void *v7, *v8, *v18, *v19, *v25, *v33;
    struct s_1436e0360_16 *v9;
    struct s_1436ded60_33 *v11;
    struct s_1436ded60_35 *v14;
    struct s_1436ded60_32 *v20, *v23, *v24;
    uint64_t v21, v28, v32;
    struct s_14120a580_1 *v22;
    struct s_1436ded60_36 *v29;
    uint8_t v35;
    struct s_1436ded60_37 *v36;
    uint32_t local_44;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf180)(this, *(uint64_u *)a2)   != 0) {
        v1 = this->f0xc00_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((v1 ^ v4) <= 0x1ffff) {
                v5 = v2->f0x30_32;
                v6 = v4 & v5;
                if (v6 == v5) {
                    v7 = (void *)v2->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                        if ((uint8_t)sub_141feded0(*(uint64_u *)(((char *)(v8)) + 24), ((struct s_14006a130_0 *)(*(uint64_u *)(((char *)(v8)) + 128)))) == 0) {
                            VCALL(v8, 3)(v8, 1, v6);
                        }
                    }
                }
            }
        }
        v9 = (struct s_1436e0360_16 *)sub_1436e0360(((struct class_1464a6520 *)(this)), this->f0x984_32, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
        if (v9 == NULL) {
            v10 = 0x1ffff;
        } else {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
            v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        this->f0xc00_32 = v10;
    }
    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf57();
    v13 = this->f0xc00_32;
    if (__builtin_expect(!!(v13 == 0x1ffff), 1)) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((v13 ^ v16) > 0x1ffff) {
        return;
    }
    v17 = v14->f0x30_32;
    if ((v16 & v17) != v17) {
        return;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 == NULL) {
        return;
    }
    v19 = ((char *)(v18)) + v15 * v14->f0x8_32;
    v20 = (struct s_1436ded60_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v21 = this->vt->vf172(this);
    v22 = (struct s_14120a580_1 *)sub_1436e01d0(((struct s_140d23550_0 *)(((char *)((void *)this)) + 2432)), v20, ((void *)(*(uint64_u *)a2)));
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v24 = this->f0x24_32 == 0x5891aa13 ? v23 : v20;
    if (v24 == NULL) {
        sub_1418bc400(((struct class_1463b5c60 *)(v19)), ((struct s_1418bc400_1 *)(v23)), (uint8_t)v21, v22); return;
    }
    v25 = (void *)sub_1450da490(v24->f0x9c_32);
    if (v25 == NULL) {
        sub_1418bc400(((struct class_1463b5c60 *)(v19)), ((struct s_1418bc400_1 *)(v23)), (uint8_t)v21, v22); return;
    }
    v26 = this->f0x988_32;
    if ((uint8_t)sub_1440c7340(v25, v26) != 0) {
        sub_1418bc400(((struct class_1463b5c60 *)(v19)), ((struct s_1418bc400_1 *)(v23)), (uint8_t)v21, v22); return;
    }
    sub_14120a580(&local_44, v22);
    sub_1440c7290(v25, v19, v26, local_44);
    v27 = this->f0xc04_32;
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 != 0x1ffff) {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
        if (v29 != NULL) {
            v30 = v29->f0x30_32;
            v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            v32 = (((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
            if (((v32 == (uint64_t)v24) | (v32 == 0)) == 0) {
                v33 = (void *)sub_1450da490(v24->f0x9c_32);
                if (v33 != NULL) {
                    v34 = this->f0x988_32;
                    if (((uint64_t)(sub_1440c72e0(v33, v34))) == (uint64_t)v19) {
                        sub_1440c7390(v33, v34);
                    }
                }
            }
        }
    }
    v35 = v24->f0x30_8;
    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
    v37 = (uint32_t)(((uint64_t)v24 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
    this->f0xc04_32 = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
    sub_143e81710(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 8))), v25); return;
}

void class_14648da50::vf58(void *a2)
{
    struct s_1436df080_32 *v1;
    uint64_t v2;
    struct class_14622d970 *v3;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_1436df080_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144da10f0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2 + 848)), 350) == -1) {
        sub_142f8aff0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, 0, 0, 27);
    } else if (this->f0xee0_8 == 0) {
        sub_1436e0c40(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, this->f0x24_32);
        v3 = (struct class_14622d970 *)sub_140871a00();
        if (v3 != NULL) {
            ((struct class_14622d970 *)(v3))->ctor(((void *)(*(uint64_u *)a2)), v1, 0);
        }
        *(ptr_u *)local_40 = &local_48;
        local_48 = (uint64_t)v3;
        *(ptr_u *)&local_40[8] = (void *)sub_142f885b0;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        this->f0xee0_8 = 1;
    }
    return;
}

uint64_t class_14648da50::vf59(void *a2)
{
    uint64_t v1, v4;
    struct s_1436df170_33 *v2;
    int32_t v3;

    v1 = sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != 0) {
        v2 = (struct s_1436df170_33 *)sub_144e92640(((struct s_1404e0980_0 *)(v1 + 848)), 13);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v2 != -1), 0)) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_1436df170_33 *)sub_144f200a0(this->f0x58_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1436df170_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v2 == NULL || (*(uint8_t *)(((char *)((void *)v2)) + 963) & 0x40) == 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(((char *)((void *)v2)) + 952);
    if (v3 < 1) {
        return (uint64_t)v2;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x15e0000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_1436df170_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v2)) + 1616))), 350);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint8_t *)(((char *)((void *)v2)) + 297) = *(uint8_t *)(((char *)((void *)v2)) + 297) | 1;
    return (uint64_t)v2;
}

void class_1464a6520::vf60(struct s_1436a5480_32 *a2)
{
    uint64_t v1;
    uint128_t v2;
    float v3;

    if ((this->f0xb30_64 | this->f0xb20_64) != 0) {
        v1 = ((uint64_t)(sub_144fa45a0(((struct class_1464de9c0 *)(this)))));
        v2 = ((fn_t)this->f0xb38_64)(((char *)((void *)this)) + 2848, v1);
        if (a2 != NULL) {
            if (as_f32((uint32_t)v2) > 0.0f) {
                v3 = 1.0f / as_f32((uint32_t)v2);
                sub_1422dc2b0(((struct s_14042d0f0_0 *)(a2->f0xc40_64)), insert128(0x3f800000, as_u32(v3), 0, 32));
                sub_1422dc2f0(((struct s_14042d0f0_0 *)(a2->f0xc40_64)), insert128(0x3f800000, as_u32(v3 + v3), 0, 32)); return;
            }
        }
    }
    return;
}

void class_14648da50::vf63(struct s_140001440_32 *a2)
{
    struct s_140a51600_1 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;
    uint8_t local_138[269];

    v1 = (struct s_140a51600_1 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_138[40] = 0;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_138 = (void *)&g_1466e4b68;
    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[96] = 0x1ffff;
    *(uint128_u *)&local_138[100] = 0;
    *(uint128_u *)&local_138[112] = 0;
    *(uint32_u *)&local_138[128] = 0xffffff;
    *(uint8_t *)&local_138[268] = 0;
    *(uint128_u *)&local_138[136] = 0;
    *(uint32_u *)&local_138[152] = 0;
    *(uint128_t *)&local_138[160] = 0;
    *(uint8_t *)&local_138[176] = 0;
    *(uint128_u *)&local_138[184] = 0;
    *(uint8_t *)&local_138[200] = 0;
    *(uint32_u *)&local_138[224] = 0;
    *(uint128_t *)&local_138[208] = 0;
    *(uint128_t *)&local_138[240] = 0;
    *(uint64_u *)&local_138[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_138)));
    sub_140a51600(((struct class_1466e4b68 *)(local_138)), v1);
    sub_143532990(a2->f0x9c_32, ((struct s_142ddec80_32 *)(local_138)), 8, 0);
    v2 = *(uint64_u *)&local_138[256];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[240]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_138[232]);
    }
    return;
}

uint64_t class_1464a6520::vf70()
{
    uint64_t v1, v4;
    struct s_1436df3e0_32 *v2;
    struct s_1436df3e0_33 *v3, *v5;

    v1 = sub_1415497f0(this->f0x28_32, ((struct s_140102410_32 *)(this->f0xa28_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1436df3e0_32 *)this->f0x1f0_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1436df3e0_33 *)v2->f0xc40_64;
    if (v3 == NULL) {
        v1 = sub_1436e0b00(this, 0);
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xd4472091)   == 0) {
        v1 = sub_1436e0b00(this, 0);
    } else {
        v1 = sub_14042d540(((struct class_1461a5260 *)(v2->f0xc40_64)));
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            v1 = sub_1436e0b00(this, 0);
        }
    }
    v4 = this->f0x1f0_64 + 3136;
    v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        v1 = VCALL(v5, 0)(v5, 0xd4472091);
        if ((uint8_t)v1 != 0) {
            v1 = sub_1422d74f0(((struct s_1422d74f0_0 *)(*(uint64_u *)v4)));
            if ((uint8_t)v1 != 0) {
                return sub_1436e0c00(this);
            }
        }
    }
    return v1;
}

int32_t class_1464a6520::vf74()
{
    struct s_1436df490_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((this->f0x980_8 & 1) != 0), 0)) {
        return 633;
    }
    if (__builtin_expect(!!(this->f0x90_64 != 0), 0)) {
        v1 = (struct s_1436df490_32 *)this->f0xa28_64;
        if (v1 != NULL) {
            if ((v1->f0x96_8 & 2) != 0) {
                return 701;
            }
        }
    }
    v2 = this->f0xbc8_32;
    if (v2 != 1) {
        return sub_142ffa420(v2);
    }
    return 1;
}

int32_t class_1464a6520::vf83(struct s_1400056a0_0 *a2)
{
    uint32_t v1, v4, v8, v12, v19;
    uint8_t v2, v6, v10, v15, v17;
    uint16_t v3, v7, v11, v16;
    uint64_t v5, v9, v13, v14, v18, v20;
    uint8_t local_48[17];
    uint8_t local_30[3];
    uint8_t local_2c[3];
    uint8_t local_28[3];
    uint8_t local_24[3];

    v1 = this->f0x24_32;
    if (v1 != 0x1a3d21d8 && v1 != 0xe7298c29) {
        return (uint64_t)v1;
    }
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_24)), 0xb354ed77);
    v2 = *(uint8_t *)&local_24[2];
    v3 = *(uint16_u *)local_24;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_48)), ((struct s_140143bb0_42 *)(local_24)));
        if (*(uint8_t *)&local_48[16] == 1) {
            v4 = *(uint32_u *)&local_48[12];
            v5 = (uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v4 & 0xf) << 2);
            *(uint16_u *)(v5 + 16) = v3;
            *(uint8_t *)(v5 + 18) = v2;
            *(uint8_t *)(v5 + 19) = 0;
        }
    }
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_28)), 0xc294bf44);
    v6 = *(uint8_t *)&local_28[2];
    v7 = *(uint16_u *)local_28;
    if (((v7 != 0) & (v6 != 0)) == 1) {
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_48)), ((struct s_140143bb0_42 *)(local_28)));
        if (*(uint8_t *)&local_48[16] == 1) {
            v8 = *(uint32_u *)&local_48[12];
            v9 = (uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v8 & 0xf) << 2);
            *(uint16_u *)(v9 + 16) = v7;
            *(uint8_t *)(v9 + 18) = v6;
            *(uint8_t *)(v9 + 19) = 0;
        }
    }
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_2c)), 0x390948dc);
    v10 = *(uint8_t *)&local_2c[2];
    v11 = *(uint16_u *)local_2c;
    if (((v11 != 0) & (v10 != 0)) == 1) {
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_48)), ((struct s_140143bb0_42 *)(local_2c)));
        if (*(uint8_t *)&local_48[16] == 1) {
            v12 = *(uint32_u *)&local_48[12];
            v13 = (uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v12 & 0xf) << 2);
            *(uint16_u *)(v13 + 16) = v11;
            *(uint8_t *)(v13 + 18) = v10;
            *(uint8_t *)(v13 + 19) = 0;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140b1b050)(&g_14ab77b90, local_30, 0xba60039f,   &v14);
    v15 = *(uint8_t *)&local_30[2];
    v16 = *(uint16_u *)local_30;
    v17 = v15 != 0;
    if (((v16 != 0) & v17) != 1) {
        v18 = (v14 & 0xffffffffffffff00) | v17;
    } else {
        v18 = sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_48)), ((struct s_140143bb0_42 *)(local_30)));
        if (*(uint8_t *)&local_48[16] == 1) {
            v19 = *(uint32_u *)&local_48[12];
            v18 = v19 & 0xf;
            v20 = (uint64_t)(v19 >> 4) * 80 + *(uint64_u *)local_48 + (v18 << 2);
            *(uint16_u *)(v20 + 16) = v16;
            *(uint8_t *)(v20 + 18) = v15;
            *(uint8_t *)(v20 + 19) = 0;
        }
    }
    return v18;
}

int32_t class_1464a6520::vf85(struct s_1400016d0_33 *a2)
{
    uint64_t rax;
    struct s_144fa46c0_1 *v1;

    if ((int8_t)this->f0x980_8 < 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_144fa46c0_1 *)this->f0xa28_64;
    return sub_1440c2c20(a2, ((struct s_1400016d0_33 *)(sub_144fa45a0(((struct class_1464de9c0 *)(this))))), v1);
}

int8_t class_1464a6520::vf86()
{
    struct s_144fa46c0_1 *v1;
    struct s_144fa46c0_0 *v2;
    struct s_1400ff2c0_3 *v3;
    struct s_142feecc0_0 *v4;
    struct s_1436df720_32 *v5;
    uint8_t v6;
    uint128_t local_28;

    v1 = (struct s_144fa46c0_1 *)this->f0xa28_64;
    v2 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    v3 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_28 = 0;
    v5 = (struct s_1436df720_32 *)sub_144fa46c0(v2, v1, v4, v3, __unset(stack_28), __unset(stack_30));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (v5->f0xa4_8 & 0x20) >> 5;
    }
    return v6;
}

struct s_140008d40_0 *class_1464a6520::vf109(struct s_140008d40_0 *a2, void *a3)
{
    int8_t v1;
    void *v2, *v6, *v9;
    uint128_t v3, v8;
    int64_t v4, v7, v10;
    struct s_1436df780_32 *v5;
    uint32_t local_38;
    uint8_t local_30[16];

    local_38 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_30)), 0, 0);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf178)(this, *(uint64_u *)a3, &local_38)   != 0) {
        v1 = *(uint8_t *)&local_30[15];
        v2 = *(ptr_u *)local_30;
        if (((v2 == NULL) | (v1 == -128)) == 0) {
            if (v1 < 0) {
                v3 = *(uint128_u *)local_30;
                *(uint128_u *)a2 = v3;
                sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
                return a2;
            }
            v4 = *(uint16_u *)&local_30[8];
            sub_1401bd1f0(a2, v2, v4);
            sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
            return a2;
        }
    }
    v5 = (struct s_1436df780_32 *)sub_1450735b0(this->f0xf0_64, ((struct s_140100bd0_0 *)(this->f0x1e0_64)));
    if (v5 == NULL) {
        v6 = NULL;
        v7 = 0;
        sub_1401bd1f0(a2, v6, v7);
        sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
        return a2;
    }
    if ((int8_t)v5->f0x2f_8 < 0) {
        v8 = *(uint128_u *)&v5->f0x20_64;
        *(uint128_u *)a2 = v8;
        sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
        return a2;
    }
    v9 = (void *)v5->f0x20_64;
    v10 = v5->f0x28_16;
    sub_1401bd1f0(a2, v9, v10);
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    return a2;
}

int8_t class_1464a6520::vf112()
{
    uint8_t v1;
    struct s_1436df850_32 *v2;

    v1 = 1;
    if ((int8_t)this->f0xd5_8 >= 0) {
        v2 = (struct s_1436df850_32 *)this->f0xa28_64;
        if (v2 == NULL || (v2->f0x8e_8 & 0x40) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

int32_t class_1464a6520::vf114(struct s_1400016d0_33 *a2)
{
    uint64_t rdi;
    struct s_1436df880_32 *v1;
    uint16_t v2;

    v1 = (struct s_1436df880_32 *)this->f0xa28_64;
    if (v1 != NULL) {
        v2 = v1->f0x90_32;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((v2 >> 13) & 1) {
            return rdi;
        }
        if ((v2 >> 14) & 1) {
            if ((uint8_t)sub_1412c6f00(a2) != 0) {
                return rdi;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   == 0) {
        rdi = 0;
        return rdi;
    }
    rdi = (rdi & 0xffffffffffffff00) | (this->f0xd4_8 & 1);
    return rdi;
}

void *class_1464a6520::vf121(void *a2)
{
    struct s_1436df8e0_32 *v1;
    struct s_1436df8e0_33 *v2;
    struct s_1436df8e0_34 *v3;
    void *v4;

    v1 = (struct s_1436df8e0_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 == NULL) {
        sub_14369b740(this, a2);
        return a2;
    }
    v2 = (struct s_1436df8e0_33 *)sub_144de6230(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14369b740(this, a2);
        return a2;
    }
    v3 = (struct s_1436df8e0_34 *)sub_1401b01d0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 58))(v4)   != 0) {
                *(uint32_u *)a2 = 0x4093aab6;
                return a2;
            }
        }
    }
    sub_14369b740(this, a2);
    return a2;
}

int8_t class_1464a6520::vf126()
{
    return ((int32_t)this->f0xdc_32 < 0) | ((~this->f0x980_32 & 0x810) == 0);
}

int8_t class_1464a6520::vf127()
{
    struct s_1436df970_32 *v1;
    uint8_t v2;

    v1 = (struct s_1436df970_32 *)this->f0xa28_64;
    if (!(v1 == NULL || (int8_t)v1->f0x96_8 >= 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return !((this->f0xe0_32 >> 18) & 1) & v2;
}

uint64_t class_1464a6520::vf138(struct s_1400016d0_33 *a2)
{
    uint64_t rsi;
    struct s_1436df9a0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_1436df9a0_32 *)this->f0xa28_64;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (this->f0xdc_32 >> 10) & 1;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v2);
    }
    v4 = v1->f0x94_32;
    if ((v4 >> 14) & 1) {
        v2 = 0;
        v3 = (this->f0xdc_32 >> 10) & 1;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v2);
    }
    if ((v4 >> 16) & 1) {
        if ((uint8_t)sub_140fd6b60(a2, 0, 1) != 0) {
            v2 = 0;
            v3 = (this->f0xdc_32 >> 10) & 1;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v2);
        }
        rsi = 0;
    }
    v2 = 1;
    v3 = (this->f0xdc_32 >> 10) & 1;
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v2);
}

void *class_1464a6520::vf144(void *a2, int32_t a3)
{
    struct s_1436dfa00_32 *v1;
    struct s_1436dfa00_33 *v2;
    struct s_1436dfa00_34 *v3;
    uint32_t v4, v5;
    uint16_t v6, v13;
    struct s_1436dfa00_35 *v7, *v9;
    uint64_t v8, v10, v14, v17, v18, v19;
    void *v11, *v15, *v20;
    int32_t v12, v16, v21;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_1436dfa00_32 *)this->f0xa28_64;
    if (v1 == NULL) {
        return a2;
    }
    v2 = (struct s_1436dfa00_33 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v2 == NULL) {
        return a2;
    }
    v3 = (struct s_1436dfa00_34 *)sub_1450da490(v2->f0x9c_32);
    if (v3 == NULL) {
        return a2;
    }
    if ((uint8_t)sub_141fee1f0(v2, ((struct s_140102410_32 *)(v1))) != 0 && v3->f0x1050_64 != 0) {
        v4 = v3->f0x10ac_32;
        if (v4 != 0) {
            v5 = v4;
            *(uint32_u *)a2 = v5;
            return a2;
        }
    }
    v6 = v1->f0xe0_16;
    if (v6 == 0) {
        return a2;
    }
    v7 = (struct s_1436dfa00_35 *)v1->f0xd8_64;
    v8 = v6;
    v9 = v7;
    do {
        v10 = v8 >> 1;
        v11 = ((char *)((void *)v9)) + v10 * 40;
        v12 = *(uint32_u *)v11;
        v8 = v12 >= a3 ? v10 : ~v10 + v8;
        v9 = (struct s_1436dfa00_35 *)(v12 < a3 ? (uint64_t)v11 + 40 : (uint64_t)v9);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v9 == (uint64_t)v7 + (uint64_t)v6 * 40 || v9->f0x0_32 != (uint32_t)a3) {
        return a2;
    }
    v13 = v9->f0x18_16;
    if (v13 == 0) {
        v14 = 0;
        v5 = *(uint32_u *)(v14 != 0 ? v14 : (uint64_t)v9 + 32);
        *(uint32_u *)a2 = v5;
        return a2;
    }
    v15 = (void *)v9->f0x10_64;
    v16 = this->f0xbcc_32;
    v17 = v13;
    v18 = (uint64_t)v15;
    do {
        v19 = v17 >> 1;
        v20 = (void *)(v18 + (v19 << 3));
        v21 = *(uint32_u *)v20;
        v17 = v21 >= v16 ? v19 : ~v19 + v17;
        v18 = v21 < v16 ? (uint64_t)v20 + 8 : v18;
    } while ((int64_t)v17 > 0);
    if (v18 != (uint64_t)v15 + ((uint64_t)v13 << 3) && *(uint32_u *)v18 == (uint32_t)v16) {
        v14 = v18 + 4;
        v5 = *(uint32_u *)(v14 != 0 ? v14 : (uint64_t)v9 + 32);
        *(uint32_u *)a2 = v5;
        return a2;
    }
    v14 = 0;
    v5 = *(uint32_u *)(v14 != 0 ? v14 : (uint64_t)v9 + 32);
    *(uint32_u *)a2 = v5;
    return a2;
}

int32_t class_1464a6520::vf148()
{
    struct s_1436dfb50_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v6;
    struct s_1436dfb50_33 *v4, *v8;
    struct s_1436dfb50_34 *v9;
    struct s_1436dfb50_35 *v10;
    struct s_1436dfb50_36 *v11;
    struct s_1436dfb50_37 *v12;
    struct s_1436dfb50_38 *v13;
    uint8_t local_21[1];

    v1 = (struct s_1436dfb50_32 *)this->f0xa28_64;
    v2 = sub_1415497f0(this->f0x28_32, ((struct s_140102410_32 *)(v1)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if (v1 != NULL) {
            v3 = v1->f0x94_32;
            if (__builtin_expect(!!((v3 >> 17) & 1), 0)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            if ((v3 >> 18) & 1) {
                return 0;
            }
        }
        v4 = (struct s_1436dfb50_33 *)this->f0x90_64;
        if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 13) {
            if ((uint8_t)sub_142fec310(v4, 0) != 0) {
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(sub_14073afe0(this)))) != 0) {
                    v5 = this->f0x24_32;
                    v6 = this->f0x988_32;
                    v7 = sub_142ff3bf0(v4, local_21, ((struct s_1400016d0_33 *)(sub_144fa45a0(((struct class_1464de9c0 *)(this))))), v6, 0, v5);
                    if (__builtin_expect(!!((uint32_t)v7 == 1), 0)) {
                        return (v7 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        if ((~this->f0x980_32 & 0x810) != 0) {
            return 0;
        }
        v8 = (struct s_1436dfb50_33 *)this->f0x90_64;
        if (v8 == NULL || (v8->f0xd0_32 & 0x7ff) != 13) {
            return 0;
        }
        v9 = (struct s_1436dfb50_34 *)sub_141778ed0(v8->f0x158_64, v8->f0x3a4_32);
        if (v9 == NULL) {
            return 0;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   != 2) {
            return sub_142ffbcf0(v9);
        }
        v10 = (struct s_1436dfb50_35 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
        if (v10 != NULL) {
            v11 = (struct s_1436dfb50_36 *)sub_14134cfa0(v9, 0);
            if (__builtin_expect(!!((((void *)v10 == v11) | (v11 == NULL)) == 0), 1)) {
                v12 = (struct s_1436dfb50_37 *)sub_144fa4e80(v11->f0x9c_32);
                v13 = (struct s_1436dfb50_38 *)sub_144fa4e80(v10->f0x9c_32);
                if (((v13 == NULL) | (v12 == NULL)) == 0) {
                    if (v12->f0x318_16 == v13->f0x318_16) {
                        return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        return sub_142ffbcf0(v9);
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)((this->f0xbc0_8 & 1) == 0);
}

int8_t class_1464a6520__vf158(uint64_t a1, uint32_t a2)
{
    return a2 != 0x626b1b0d;
}

int8_t class_1464a6520::vf161(struct s_1400016d0_33 *a2)
{
    struct s_1436dfd20_32 *v1;
    uint64_t v2;
    uint8_t local_11;

    local_11 = 0;
    sub_1436e0520(this, &local_11);
    v1 = (struct s_1436dfd20_32 *)sub_140e34740(a2, 1);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = v1->f0x150_64;
    if (!((v2 >> 59) & 1)) {
        v1->f0x150_64 = v2 | 0x800000000000000;
    }
    if (local_11 == 1) {
        v1 = (struct s_1436dfd20_32 *)this->sub_1436e0680(a2, ((struct class_146660100 *)(v1)));
        return (uint8_t)(uint64_t)v1 & 1;
    }
    return (uint8_t)(uint64_t)v1 & 0;
}

int8_t class_14648da50__vf165(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint8_t *)a3 = 1;
    return 1;
}

uint64_t class_1464a7070::vf169(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_1436dfda0_33 *v2;
    void *v6;
    struct s_1436dfda0_32 *v7;
    uint64_t v8, v9;

    v1 = this->f0xc00_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((struct class_1463b5c60 *)(((char *)(v6)) + v3 * v2->f0x8_32));
                    v8 = this->vt->vf172(this);
                    v9 = ((uint64_t)(sub_1436e01d0(((struct s_140d23550_0 *)(((char *)((void *)this)) + 2432)), a3, a2)));
                    sub_142ff0100(v7, ((struct s_1418bc400_1 *)(a2)), (uint32_t)v8, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 2448)), v9);
                    goto L_b7;
                }
            }
        }
    }
    v7 = (struct s_1436dfda0_32 *)sub_1436e0360(((struct class_1464a6520 *)(this)), this->f0x984_32, a2);
    if (v7 == NULL) {
        return 0;
    }
L_b7:
    if (__builtin_expect(!!(sub_1412eaae0(((struct s_14006a130_0 *)(v7->f0x80_64))) == 0), 0)) {
        return (uint64_t)v7;
    }
    return 0;
}

void class_1464a7070::vf171()
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1436dfe80_32 *v2;
    void *v7, *v8;

    v1 = this->f0xc00_32;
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
    if (v7 != NULL) {
        v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
        if ((uint8_t)sub_141feded0(*(uint64_u *)(((char *)(v8)) + 24), ((struct s_14006a130_0 *)(*(uint64_u *)(((char *)(v8)) + 128)))) == 0) {
            VCALL(v8, 3)(v8, 1, v5, v6);
        }
        this->f0xc00_32 = 0x1ffff;
    }
    return;
}

int8_t class_1464a6520::vf172()
{
    return (this->f0xa30_32 == 0) | 2;
}

void *class_1464a6520::vf175(void *a2)
{
    *(uint32_u *)a2 = this->f0xa20_32;
    return a2;
}

int32_t class_1464a6520::vf177(struct s_1400016d0_33 *a2, struct s_1401013c0_1 *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_141a8ad90_0 *v2;
    struct s_1436dff30_32 *v3, *v4, *v8;
    uint64_t v5, v9, v10;
    struct s_142f898c0_1 *v6;
    uint32_t v7;
    uint8_t local_158;
    uint64_t local_148;

    v1 = (void *)a5;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    v2 = (struct s_141a8ad90_0 *)sub_144fa45e0(a3, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1436dff30_32 *)sub_140e34740(a2, 1);
    *(ptr_u *)a4 = v3;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1436e0130(((struct class_1464de9c0 *)(this)), v3, a2, a3, 0) == 0) {
        return 0;
    }
    v4 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)a4));
    v5 = v4->f0x150_64;
    if ((~v5 & 0x600000000000) != 0) {
        v4->f0x150_64 = v5 | 0x600000000000;
    }
    *(uint64_u *)v1 = ((uint64_u)(sub_141778ed0(v4->f0x158_64, v4->f0x3a4_32)));
    v6 = (struct s_142f898c0_1 *)this->vt->vf169(this, a2, v2);
    v7 = this->f0x980_32;
    if (((uint8_t)v7 & 0x10) != 0) {
        local_148 = 64;
        sub_141a8ad90(v2, ((struct s_140001550_33 *)(&local_148)));
        v8 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)a4));
        local_158 = (v7 >> 11) & 1;
        v9 = (uint64_t)&local_148;
        v10 = (uint64_t)&local_148;
    } else {
        v8 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)a4));
        local_158 = 0;
        v9 = 0;
        v10 = 0;
    }
    sub_142f898c0(v8, v6, a3, ((struct s_140001550_33 *)(v9)), local_158);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1458fc220(v6, ((struct class_1463ca1c0 *)(*(uint64_u *)a4)));
    }
    sub_142fec470(((struct s_1404f4ef0_43 *)(*(uint64_u *)a4)), this);
    return (v10 & 0xffffffffffffff00) | 1;
}

int32_t class_1464a7070::vf180(uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_1436e0090_32 *v3;
    void *v7, *v8;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf23)(this)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1419cda80() == 0) {
        return 0;
    }
    v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    v1 = this->f0xc00_32;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
        return v2;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
    if ((uint8_t)sub_141feded0(*(uint64_u *)(((char *)(v8)) + 24), ((struct s_14006a130_0 *)(*(uint64_u *)(((char *)(v8)) + 128)))) != 0 || *(uint64_u *)(((char *)(v8)) + 40) != a2) {
        return v2;
    }
    return 0;
}

int32_t sub_1436e0130(struct s_1436e0130_0 *a1, struct s_142fec0e0_0 *a2, void *a3, struct s_144fa45e0_0 *a4, uint64_t a5)
{
    struct s_1436e0130_32 *v1;
    struct s_1440b93c0_0 *v2;
    void *v3;
    struct s_142fec0e0_3 *v4;
    uint32_t v5;

    if (a1->f0x988_32 == 2) {
        v1 = (struct s_1436e0130_32 *)sub_144fa45e0(a4, 1);
        if (v1 != NULL) {
            v2 = (struct s_1440b93c0_0 *)sub_1450da490(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_1440b93c0(v2) != 0) {
                    return 0;
                }
            }
        }
    }
    v3 = ((char *)((void *)a1)) + 2432;
    v4 = (struct s_142fec0e0_3 *)sub_1436e01d0(((struct s_140d23550_0 *)(v3)), ((struct s_1400016d0_33 *)(sub_144fa45a0(a1))), a3);
    v5 = a1->f0x988_32;
    return sub_142fec0e0(a2, ((struct s_1400016d0_33 *)(sub_144fa45a0(a1))), v5, v4, a5);
}

void *sub_1436e01d0(struct s_1436e01d0_0 *a1, struct s_1400ff2c0_3 *a2, void *a3)
{
    uint32_t v1, v4, v8, v9;
    void *v2;
    struct s_1436e01d0_32 *v3;
    uint64_t v5, v6;
    struct s_1436e01d0_33 *v7;

    v1 = a1->f0xb0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xb8_64)), v3->f0xc0_16, v1);
        if (v2 != NULL) {
            return v2;
        }
        v4 = a1->f0xb4_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
            }
        }
        v2 = (void *)sub_1418b7e20(v3, a3, a2, v1, a1->f0x8_32, v6, 0);
    }
    return v2;
}

void sub_1436e02c0(struct s_1436e02c0_0 *a1)
{
    struct s_140b079a0_0 *v1;

    v1 = (struct s_140b079a0_0 *)sub_1450da490(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        sub_1440c7860(v1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x8_8);
        if (a1->f0x9_8 == 1) {
            sub_140b079a0(v1); return;
        }
    }
    return;
}

void sub_1436e0310(struct s_1436e0310_0 *a1)
{
    struct s_140b079a0_0 *v1;

    v1 = (struct s_140b079a0_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_1440c7860(v1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x0_8);
        if (a1->f0x1_8 == 1) {
            sub_140b079a0(v1); return;
        }
    }
    return;
}

struct s_1436e0360_16 *sub_1436e0360(struct class_1464a6520 *a1, uint32_t a2, struct s_1412c6f00_0 *a3)
{
    uint32_t v1, v3, v4, v8, v9;
    struct s_1436e0360_16 *v2;
    uint64_t v5, v12;
    struct s_142f79de0_2 *v6;
    struct s_1436e0360_32 *v7;
    struct s_1436e0360_33 *v10;
    float v11;

    v1 = ((uint32_t)(uint8_t)sub_1412c6f00(a3) << 5) + 1;
    v2 = (struct s_1436e0360_16 *)sub_1419cdaa0(a2, a3, ((struct s_1401013c0_1 *)(sub_14073afe0(a1))), v1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = a1->f0x980_32;
    if ((v3 >> 14) & 1) {
        v2->f0x70_32 = a1->f0x9d0_32;
    }
    if ((v3 >> 16) & 1) {
        v2->f0x1e_8 = v2->f0x1e_8 | 8;
    }
    v4 = a1->f0xa34_32;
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
            v6 = (struct s_142f79de0_2 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    sub_142f79d90(v2, v6);
    if (a2 == 3) {
        v10 = (struct s_1436e0360_33 *)a1->f0xbd0_64;
        if (v10 != NULL) {
            v2->f0x29dd_64 = v10->f0xd_64;
            *(uint128_t *)(((char *)((void *)v2)) + 0x29d0) = *(uint128_t *)v10;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 0x29e8)), ((struct s_1400028d0_0 *)(((char *)((void *)v10)) + 24)));
            v2->f0x2a00_64 = v10->f0x30_64;
            *(v256_u *)(((char *)((void *)v2)) + 0x2a10) = *(v256_u *)(((char *)((void *)v10)) + 64);
        }
        if ((int8_t)a1->f0x981_8 <= -1) {
            sub_142fff3a0(v2, ((char *)((void *)a1)) + 2624);
        }
        v11 = a1->f0xa70_f32;
        if (v11 >= 0.0f) {
            v2->f0x2a60_f32 = v11;
        }
    }
    v12 = ((uint64_t)(sub_1436e01d0(((struct s_140d23550_0 *)(((char *)((void *)a1)) + 2432)), ((struct s_1400016d0_33 *)(sub_144fa45a0(((struct class_1464de9c0 *)(a1))))), a3)));
    if (v12 == 0) {
        sub_1418bc500(v2, 0, 0);
    } else {
        sub_14194ab90(v2, v12);
    }
    return v2;
}

int32_t sub_1436e0520(struct class_1464a6520 *a1, void *a2)
{
    uint64_t rax;
    int8_t v1, v6;
    uint16_t v2, v7;
    uint64_t v3, v5;
    uint32_t v4, v8;
    uint8_t local_54[3];
    uint64_t local_50;

    *(uint8_t *)a2 = 0;
    v2 = a1->f0x2e8_16;
    v1 = a1->f0x2ea_8;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 0)) {
        v3 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_50, v2, v1);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v4);
        if ((uint8_t)v3 != 0) {
            *(uint8_t *)a2 = 1;
            return v3;
        }
        if ((*(uint8_t *)a2 & 1) != 0) {
            return v3;
        }
    }
    if (a1->f0xa4_32 == 0) {
        return v3;
    }
    v5 = 0;
    for (;;) {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_54)), *(uint32_u *)(a1->f0xa8_64 + (v5 << 3)));
        v6 = *(uint8_t *)&local_54[2];
        v7 = *(uint16_u *)local_54;
        if (((v7 != 0) & (v6 != 0)) == 1) {
            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_50, v7, v6);
            v8 = *(uint32_u *)&g_14a9b3f50;
            v3 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v8);
            if ((uint8_t)v3 != 0) {
                *(uint8_t *)a2 = 1;
                return v3;
            }
        }
        v3 = a1->f0xa4_32;
        v5 = v5 + 1;
        if (v5 >= v3) {
            return v3;
        }
    }
}

int8_t class_1464a6520::sub_1436e0680(struct s_1400016d0_33 *a2, struct class_146660100 *a3)
{
    struct s_1400ff2c0_3 *v1;
    struct s_1436e0680_32 *v2;
    struct s_1436e0680_33 *v3;
    uint32_t v4, v8, v9;
    uint64_t v5;
    struct s_1413141a0_2 *v6;
    struct s_1436e0680_34 *v7;
    struct s_1436e0680_35 *v10;
    struct s_1436e0680_36 *v11;

    v1 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v2 = (struct s_1436e0680_32 *)sub_1436e01d0(((struct s_140d23550_0 *)(((char *)((void *)this)) + 2432)), v1, a2);
    if (v2 == NULL) {
        if (v1 != NULL) {
            v3 = (struct s_1436e0680_33 *)this->vt->vf170(this, v1, this->f0x988_32);
            if (v3 != NULL) {
                v2 = (struct s_1436e0680_32 *)v3->f0x2238_64;
                if (v2 != NULL) goto L_b9;
            }
        }
        v4 = this->f0xa34_32;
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
                v6 = (struct s_1413141a0_2 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
            }
        }
        v2 = (struct s_1436e0680_32 *)sub_1418bc600(a2, v1, this->f0x984_32, v6, 0, 0);
        if (v2 == NULL) {
            return 0;
        }
    }
L_b9:
    if ((v2->f0x101_8 & 2) == 0) {
        return 0;
    }
    v10 = (struct s_1436e0680_35 *)sub_141778ed0(a3->f0x158_64, a3->f0x3a4_32);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1436e0680_36 *)v10->f0x2238_64;
    if (v11 == NULL || (void *)v2 != v11) {
        return 0;
    }
    if ((v11->f0x100_32 & 0x200) != 0) {
        return 1;
    }
    return 0;
}

struct s_1436e07d0_0 *sub_1436e07d0(struct s_1436e07d0_0 *a1, struct s_1436e07d0_1 *a2, struct s_1436e07d0_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v8;
    struct s_1436e07d0_34 *v3;
    struct s_1436e07d0_36 *v4;
    uint32_t v5;
    struct s_1450caf90_0 *v6;
    uint64_t v7;
    v256_t v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((char *)((void *)a1)) + 4;
    v3 = ((struct s_140003fc0_33 *)(*(ptr_u *)v1));
    a1->f0x0_32 = a4;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x14_32 = 0;
    *(uint128_u *)v2 = 0;
    v4 = (struct s_1436e07d0_36 *)a3->f0x0_64;
    a1->f0x20_64 = (uint64_t)v4;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
    }
    a1->f0x28_32 = a3->f0x8_32;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 48)), ((struct s_1404e9720_34 *)(((char *)((void *)a3)) + 16)));
    v6 = (struct s_1450caf90_0 *)a3->f0x50_64;
    a1->f0x70_64 = (uint64_t)v6;
    if (v6 != NULL) {
        sub_1450caf90(v6, ((char *)((void *)a1)) + 112);
    }
    a1->f0x88_32 = a3->f0x68_32;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_u *)(((char *)((void *)a3)) + 88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = v3->f0x1448_64;
    if (v7 == 0) {
        a1->f0x90_64 = 0;
    }
    a1->f0x90_64 = a3->f0x70_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = v3->f0x1448_64;
    }
    if (v7 == 0) {
        a1->f0x98_64 = 0;
    }
    v8 = ((char *)((void *)a1)) + 232;
    a1->f0x98_64 = a3->f0x78_64;
    v9 = *(v256_u *)(((char *)((void *)a3)) + 148);
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)(((char *)((void *)a3)) + 128);
    *(v256_u *)(((char *)((void *)a1)) + 180) = v9;
    a1->f0xe0_64 = 0;
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)v8 = *(uint128_u *)a2;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), ((void *)(a2->f0x0_64)), a2->f0x8_16);
    }
    a1->f0xf8_32 = a2->f0x10_32;
    a1->f0x100_32 = 0;
    return a1;
}

int32_t sub_1436e09a0(uint32_t a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint32_t)a3 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint8_t *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

int32_t sub_1436e0a50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

uint64_t sub_1436e0b00(struct class_1464a6520 *a1, uint8_t a2)
{
    uint64_t v1, v3, v5;
    struct s_1436e0b00_32 *v2;
    uint32_t v4;
    struct s_1436e0b00_34 *v6;
    struct s_1436e0b00_33 *v7;

    v1 = sub_1415497f0(a1->f0x28_32, ((struct s_140102410_32 *)(a1->f0xa28_64)));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    if ((a1->f0xbc0_8 & 1) != 0) {
        return v1;
    }
    sub_1436c2370(a1, 1);
    v2 = (struct s_1436e0b00_32 *)a1->f0x90_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x158_64;
    v4 = v2->f0x3a4_32;
    if (a2 == 0) {
        sub_142fecad0(v3, v4, 2);
        v5 = v2->f0x158_64;
        v6 = (struct s_1436e0b00_34 *)sub_141778ed0(v5, v2->f0x3a4_32);
        if (v6 != NULL) {
            v6->f0x1b_8 = v6->f0x1b_8 | 0x10;
            v5 = v2->f0x158_64;
        }
    } else {
        sub_142fecad0(v3, v4, 1);
        v5 = v2->f0x158_64;
        v7 = (struct s_1436e0b00_33 *)sub_141778ed0(v5, v2->f0x3a4_32);
        if (v7 != NULL) {
            v7->f0x10_8 = v7->f0x10_8 | 0x40;
        }
    }
    v1 = sub_141778450(v5, v2->f0x3a4_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v1 = v2->f0x150_64;
        if (!((v1 >> 20) & 1)) {
            v1 = v1 | 0x100000;
            v2->f0x150_64 = v1;
        }
    }
    a1->f0xbc0_8 = a1->f0xbc0_8 | 1;
    return v1;
}

uint64_t sub_1436e0c00(struct class_1464a6520 *a1)
{
    uint64_t v1;
    struct s_1406fcc10_0 *v2;

    v1 = sub_1436e0b00(a1, 1);
    v2 = (struct s_1406fcc10_0 *)a1->f0x1f0_64;
    if (v2 == NULL) {
        return v1;
    }
    return sub_1406fcc10(v2, 19);
}

void sub_1436e0c40(struct s_1414029f0_2 *a1, struct s_1436e0c40_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_1436e0c40_32 *v2;
    struct s_1436e0c40_33 *v4;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = (uint32_t)sub_1436e0cf0(a3);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1436e0c40_32 *)sub_144fc0920(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_1436e0c40_33 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
        if (v4 == NULL) {
            v3 = v1;
        } else if ((uint8_t)sub_14506d5a0(v4->f0x9c_32) == 0) {
            v3 = v1;
        } else {
            sub_1414029f0(v4, 111, a1);
            local_28 = (uint64_t)a1;
            sub_142839360(v4, &local_28, &local_2c);
            v3 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_14506d5a0(v3) != 0) {
        local_28 = (uint64_t)a1;
        sub_142839360(a2, &local_28, &local_2c);
    }
    return;
}

int32_t sub_1436e0cf0(int32_t a1)
{
    if (a1 > -1152404392) {
        if (a1 == -103024328) {
            return 103;
        }
        if (a1 == -1152404391) {
            return 102;
        }
    } else {
        if (a1 == -1479795061) {
            return 104;
        }
        if (a1 == -1375313517) {
            return 101;
        }
    }
    return 0;
}

void sub_1436e0d40(struct class_1464a6520 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1436e0d40_32 *v2;
    void *v6, *v7, *v8;

    a1->f0xbe0_8 = 0;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        a1->f0xbe4_32 = 0x1ffff;
        return;
    }
    v1 = a1->f0xbe4_32;
    if (v1 == 0x1ffff) {
        a1->f0xbe4_32 = 0x1ffff;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            if ((*(uint32_u *)(((char *)(v7)) + 208) & 0x7ff) == 13) {
                v8 = ((char *)(v7)) + 349;
                *(uint8_t *)v8 = *(uint8_t *)v8 & 0xef;
            }
        }
    }
    a1->f0xbe4_32 = 0x1ffff;
    return;
}

int8_t sub_1436e0dc0(struct class_1464a6520 *a1)
{
    struct s_1436e0dc0_32 *v1;
    void *v2;
    struct s_1436e0dc0_33 *v3;

    if ((uint8_t)sub_1415497f0(a1->f0x28_32, ((struct s_140102410_32 *)(a1->f0xa28_64))) == 0) {
        return 0;
    }
    v1 = (struct s_1436e0dc0_32 *)a1->f0x1f0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0xc40_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xd4472091)   != 0) {
                v3 = (struct s_1436e0dc0_33 *)sub_144fbd2b0(((struct s_1401afbd0_36 *)(a1->f0x1f0_64)));
                if (v3->f0x14_f32 > 0.0f) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1436e0e30(struct s_1436e0e30_0 *a1, struct s_1436e0e30_1 *a2)
{
    uint32_t v1, v7, v9, v15, v17, v28, v30, v34, v50, v68;
    uint64_t v2, v3, v13, v19, v21, v23, v25, v26, v31, v36, v37, v51, v62, v69;
    struct s_1436e0e30_32 *v4;
    uint8_t v5, v6, v70;
    struct s_1436e0e30_33 *v8;
    float v10, v47, v48, v49;
    uint128_t v11, v12, v39, v41, v42, v43, v44, v45, v46, v58, v59;
    struct s_140b8eed0_0 *v14;
    struct s_1436e0e30_34 *v16;
    struct s_1436e0e30_36 *v18;
    int32_t v20, v22, v24;
    struct s_14004d4a0_0 *v27;
    struct s_140079270_0 *v29;
    void *v32, *v38, *v40, *v60, *v64;
    struct s_1436e0e30_37 *v33;
    struct s_140082c90_0 *v35;
    v256_t v52, v53, v54, v55, v56, v57;
    uint16_t v61;
    struct s_1436e0e30_39 *v63, *v65;
    struct s_1436e0e30_41 *v66;
    struct s_1436e0e30_42 *v67;
    uint8_t local_e88[37];
    uint8_t local_e58[16];
    uint8_t local_e48[16];
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1256];

    if (a2 == NULL) {
        return 33;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 129) & 8) != 0 || (*(uint8_t *)(v2 + 269) & 8) != 0) {
            return 41;
        }
    }
    v3 = sub_144ef6280(a1->f0x9c_32);
    if (v3 == 0) {
        v3 = __clobbered_rcx;
    } else if ((*(uint8_t *)(v3 + 129) & 8) != 0 || (*(uint8_t *)(v3 + 269) & 8) != 0) {
        return 41;
    }
    v4 = (struct s_1436e0e30_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = v4->f0x264_32;
        v5 = v7 == 0xdbb420eb;
        v6 = v7 == 0xc17bca34;
    }
    if ((v5 | v6) != 1) {
        return 33;
    }
    v8 = (struct s_1436e0e30_33 *)sub_144fab120(v1);
    if (!(v8 == NULL)) {
        if ((v8->f0x10_8 & 0x10) != 0) {
            return 584;
        }
        local_e28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_e28, local_de8);
        local_e38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e38, &local_e08);
        v10 = *(float_u *)&g_1499f74d0;
        v11 = v_fsub32x4(*(uint128_t *)local_de8, local_e08);
        v12 = v_fmul32x4(v11, v11);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v10 * v10) {
            return 168;
        }
        if ((uint8_t)sub_140d6c630(v1) == 0) {
            return 575;
        }
        v13 = sub_144da10f0(v1);
        if (v13 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v13 + 288)), 428) != -1) {
                return 228;
            }
        }
        v14 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v1);
        if (v14 == NULL) {
            v15 = v1;
        } else {
            if ((uint8_t)sub_140b8eed0(v14, 0) != 0) {
                return 185;
            }
            v15 = a2->f0x9c_32;
        }
        v16 = (struct s_1436e0e30_34 *)sub_144ef6110(v15);
        if (v16 != NULL) {
            if (sub_144f81f90(v16->f0x128_32) != 0) {
                if ((*(uint8_t *)(((char *)(sub_144ef6100(v16))) + 16) & 4) == 0) {
                    return 313;
                }
            }
        }
        v17 = a2->f0x9c_32;
        if ((uint8_t)sub_140dcf140(v17) != 0) {
            return 766;
        }
        v18 = (struct s_1436e0e30_36 *)sub_144da10f0(v17);
        if (v18 != NULL) {
            v19 = v18->f0x3c0_64;
            if ((v19 >> 19) & 1) {
                v20 = v18->f0x3b8_32;
                if (v20 >= 1) {
                    v21 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v21 << 2) + 850) << 16 == 0x1930000) break;
                        v21 = v21 + 1;
                        if ((uint64_t)v20 == v21) goto L_b34;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v18->f0x650_64)), 403) != 0) {
                        return 661;
                    }
                }
            }
        L_b34:
            if (v6 != 0) {
                if (__builtin_expect(!!((v19 >> 58) & 1), 1)) {
                    v22 = v18->f0x3b8_32;
                    if (v22 >= 1) {
                        v23 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v23 << 2) + 850) << 16 == 0x17a0000) break;
                            v23 = v23 + 1;
                            if ((uint64_t)v22 == v23) goto L_b42;
                        }
                        if (sub_144f3ea40(((struct class_146628a10 *)(v18->f0x650_64)), 378) != 0) {
                            return 661;
                        }
                    }
                }
            L_b42:
                if ((v19 >> 56) & 1) {
                    v24 = v18->f0x3b8_32;
                    if (v24 >= 1) {
                        v25 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v25 << 2) + 850) << 16 == 0x1780000) break;
                            v25 = v25 + 1;
                            if ((uint64_t)v24 == v25) goto L_b49;
                        }
                        if (sub_144f3ea40(((struct class_146628a10 *)(v18->f0x650_64)), 376) != 0) {
                            return 661;
                        }
                    }
                }
            }
        }
    L_b49:
        if (*(uint8_t *)&g_1499f74b5 == 1) {
            v26 = sub_144e6ea40(v17);
            if (v26 == 0) {
                return 636;
            }
            v27 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v26)));
            *(uint8_t *)local_de8 = 0;
            sub_14004d4a0(v27, 0x5be36b17, local_de8);
            if ((*(uint8_t *)local_de8 & 1) == 0) {
                return 636;
            }
        }
        if ((uint8_t)sub_140d8dd00(a1->f0x9c_32) != 0) {
            return 235;
        }
        if (sub_144e58980(a1->f0x9c_32) != 0) {
            return 299;
        }
        if ((uint8_t)sub_1451a5a90(a1) != 0) {
            return 291;
        }
        if ((uint8_t)sub_143030450(a1) == 0) {
            if ((uint8_t)sub_1430304d0(a1) != 0) {
                return 290;
            }
            v28 = a1->f0x9c_32;
            v29 = (struct s_140079270_0 *)sub_144d9f7c0(v28);
            if (v29 == NULL) {
                v30 = v28;
            } else {
                if ((uint8_t)sub_144eea730(v29, 1, 0) == 0) {
                    return 185;
                }
                v30 = a1->f0x9c_32;
            }
            if ((uint8_t)sub_140dcf140(v30) != 0) {
                return 766;
            }
            v31 = sub_144da10f0(v30);
            if (v31 != 0) {
                v32 = (void *)(v31 + 848);
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v32)), 114) != -1) {
                    return 65;
                }
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v32)), 13) != -1) {
                    return 65;
                }
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v31 + 288)), 354) != -1) {
                    return 65;
                }
            }
            v33 = (struct s_1436e0e30_37 *)sub_144fc0920(a2->f0x9c_32);
            if (v33 == NULL) {
                v34 = (uint32_t)sub_140082c90(a2, 31, a1);
                v9 = 631;
            } else {
                v35 = (struct s_140082c90_0 *)sub_140113b30(v33->f0x14_32, ((void *)(v33->f0x18_64)));
                if (v35 == NULL) {
                    v34 = 0;
                    v9 = 0;
                } else {
                    if (__builtin_expect(!!((uint32_t)sub_140082c90(v35, 35, a1) != 0), 0)) {
                        return 375;
                    }
                    if ((uint32_t)sub_140082c90(v35, 54, a1) == 0) {
                        return 376;
                    }
                    v34 = (uint32_t)sub_140082c90(v35, 38, a1);
                    v9 = 377;
                }
            }
            if (v34 != 0) {
                return v9;
            }
            v36 = sub_144e63d10(a2->f0x9c_32);
            v37 = sub_144e63d10(a1->f0x9c_32);
            if (((v37 == 0) | (v36 == 0)) != 0) {
                return 1;
            }
            v38 = (void *)(v36 + 1600);
            v39 = *(uint128_t *)v38;
            v40 = (void *)(v37 + 1600);
            v41 = *(uint128_t *)v40;
            v42 = v_fsub32x4(v41, v39);
            v43 = v_shuffle64x2(v42, v42, 1, 2);
            if (f32_max_x86(as_f32((uint32_t)(v43 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v43)) > *(float_u *)&g_1499f74d4) {
                return 288;
            }
            sub_144f7ac60(&local_e18);
            v44 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v39, v41), local_e18), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            if (f32_max_x86(as_f32((uint32_t)(v46 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v46)) > *(float_u *)&g_1499f74d8) {
                return 289;
            }
            v47 = *(float_u *)&g_1499f74dc;
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v40)), local_e48);
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v38)), local_e58);
            v48 = v47 + *(float_u *)&g_1499f74e0;
            *(uint128_t *)local_e88 = 0;
            *(uint64_u *)&local_e88[16] = 0;
            *(uint64_u *)&local_e88[24] = 0x1ffffffff;
            *(uint32_u *)&local_e88[32] = 0;
            *(uint8_t *)&local_e88[36] = 0;
            v49 = v48 + *(float_u *)&local_e48[8];
            *(float_u *)&local_e58[8] = v48 + *(float_u *)&local_e58[8];
            *(float_u *)&local_e48[8] = v49;
            *(uint32_u *)&local_948[368] = 0;
            *(uint128_u *)&local_948[376] = 0;
            *(ptr_u *)&local_948[392] = local_7b8;
            *(uint32_u *)&local_948[384] = 6;
            *(uint64_u *)&local_7b8[48] = 128;
            *(uint32_u *)&local_7b8[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_578)));
            if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
                memcpy(local_de8, local_578, 1296);
            } else {
                v50 = *(uint32_u *)&local_578[36];
                *(v256_u *)local_de8 = *(v256_u *)local_578;
                *(uint64_u *)&local_de8[32] = 256;
                if (v50 != 0) {
                    v51 = (uint64_t)v50 << 2;
                    if (v50 >= 257) {
                        *(uint32_u *)&local_de8[32] = v50;
                    }
                    memcpy(local_dc0, local_550, v51);
                    *(uint32_u *)&local_de8[36] = v50;
                }
                v52 = *(v256_u *)&local_550[1056];
                v53 = *(v256_u *)&local_550[1088];
                v54 = *(v256_u *)&local_550[1024];
                *(v256_u *)&local_dc0[1101] = *(v256_u *)&local_550[1101];
                *(v256_u *)&local_dc0[1088] = v53;
                *(v256_u *)&local_dc0[1056] = v52;
                v55 = *(v256_u *)&local_550[1144];
                v56 = *(v256_u *)&local_550[1176];
                *(v256_u *)&local_dc0[1024] = v54;
                *(v256_u *)local_948 = v55;
                *(v256_u *)&local_948[32] = v56;
                v57 = *(v256_u *)&local_550[1224];
                *(v256_u *)&local_948[64] = *(v256_u *)&local_550[1208];
                *(v256_u *)&local_948[80] = v57;
            }
            v58 = *(uint128_t *)local_e58;
            v59 = *(uint128_t *)local_e48;
            *(ptr_u *)local_de8 = local_948;
            v60 = (void *)sub_144febb80(local_de8);
            *(uint128_t *)local_578 = v59;
            local_df8 = v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0);
            *(uint128_t *)&local_578[16] = v58;
            sub_1453159b0(v60, local_578, &local_df8);
            *(ptr_u *)&local_948[376] = local_e88;
            sub_144ec6720();
            v61 = *(uint16_u *)&local_e88[28];
            v62 = (uint32_t)v61 << 6;
            v63 = (struct s_1436e0e30_39 *)sub_144f97130(v62);
            if (v61 != 0 && v63 != NULL) {
                v64 = ((char *)((void *)v63)) + v62;
                v65 = v63;
                do {
                    *(v256_u *)(((char *)((void *)v65)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v65 = v256(0, 0, 0, 0);
                    v65->f0x20_64 = 0xffffffff00000000;
                    v65->f0x28_16 = 0xffff;
                    v65 = ((struct s_1400dd220_37 *)(((char *)((void *)v65)) + 64));
                } while (v65 != v64);
            }
            *(ptr_u *)local_e88 = v63;
            sub_144ec6670();
            *(uint8_t *)&local_e88[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_de8)), ((void *)(*(uint64_u *)local_e88)), *(uint16_u *)&local_e88[28], 0);
            *(ptr_u *)(*(uint64_u *)local_de8 + 16) = local_e88;
            *(uint64_u *)&local_dc0[1104] = 0xa00000;
            *(uint64_u *)&local_dc0[1096] = 0x4002a84;
            ((void (*)(FD_ANYARGS))sub_1400d0320)(local_de8, a1, 0, 0);
            v66 = (struct s_1436e0e30_41 *)sub_144f99da0(a1->f0x9c_32);
            while (v66 != NULL) {
                sub_1400d0320(((struct s_140095710_0 *)(local_de8)), v66, 0);
                v66 = (struct s_1436e0e30_41 *)sub_144f99dc0(v66->f0x9c_32);
            }
            sub_1400d0320(((struct s_140095710_0 *)(local_de8)), a2, 0);
            v67 = (struct s_1436e0e30_42 *)sub_144f99da0(a2->f0x9c_32);
            while (v67 != NULL) {
                sub_1400d0320(((struct s_140095710_0 *)(local_de8)), v67, 0);
                v67 = (struct s_1436e0e30_42 *)sub_144f99dc0(v67->f0x9c_32);
            }
            sub_1400d0610(((struct s_140095710_0 *)(local_de8)), 0);
            v68 = *(uint32_u *)&local_e88[32];
            *(uint64_u *)&local_7b8[48] = 128;
            *(uint32_u *)&local_948[388] = 0;
            v69 = *(uint64_u *)&local_948[392];
            v70 = (*(uint16_u *)&local_e88[30] == 0) | (v68 != 4);
            if (__builtin_expect(!!((uint64_t)local_7b8 != v69 && v69 != 0), 0)) {
                sub_144d9c130(v69);
            }
            *(uint32_u *)&local_948[384] = 6;
            *(uint64_u *)&local_948[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_de8)));
            sub_144e510e0(((struct class_1463708a0 *)(local_e88)));
            if (v70 == 0) {
                return 30;
            }
            v9 = 1;
        } else {
            v9 = 290;
        }
    } else {
        v9 = 598;
    }
    return v9;
}

uint64_t sub_1436e1880(struct class_1464a6520 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0x24_32 != 0x3491773f), 0)) {
        return a1->vt->vf148(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t class_1464a6520::vf27(struct class_1464de9c0 *a2)
{
    struct s_1436e18a0_32 *rdi;
    int32_t v1;
    struct s_1436e18a0_33 *v2;
    uint64_t v3, v6, v7, v8, v9, v12, v21;
    bool v4, v17;
    uint32_t v5, v11, v14, v15, v16, v18;
    struct s_1436e18a0_32 *v10;
    struct s_1436e18a0_34 *v13;
    struct s_1436e18a0_35 *v19;
    void *v20;
    uint8_t local_38;

    v1 = a2->f0x24_32;
    if (v1 < 10986914) {
        if (v1 > -769266699) {
            if (v1 > -463090125) {
                if (v1 < -338081862) {
                    if (v1 == -463090124 || v1 == -462257234) {
                        rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                        return (uint64_t)rdi;
                    }
                } else if (v1 == -338081862 || v1 == -283779261 || v1 == -162754425) {
                    rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                    return (uint64_t)rdi;
                }
            } else if (v1 < -672213111) {
                if (v1 == -769266698 || v1 == -751256243) {
                    rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                    return (uint64_t)rdi;
                }
            } else if (v1 == -672213111 || v1 == -630510676 || v1 == -470402460) {
                rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
        } else if (v1 > -1521886725) {
            if (v1 < -1124028761) {
                if (v1 == -1521886724) {
                    if (__builtin_expect(!!(this->f0x24_32 == 0xae066193), 1)) {
                        rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                        return (uint64_t)rdi;
                    }
                } else if (v1 == -1145803941) {
                    rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                    return (uint64_t)rdi;
                }
            } else if (v1 == -1124028761 || v1 == -1119203955 || v1 == -921415597) {
                rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
        } else if (v1 < -1876486062) {
            if (v1 == -2032065763 || v1 == -1922720079) {
                rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
        } else if (v1 == -1876486062 || v1 == -1628025724 || v1 == -1558973875) {
            rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
            return (uint64_t)rdi;
        }
    } else if (v1 < 1148925604) {
        if (v1 > 742339345) {
            if (v1 < 823058250) {
                if (v1 == 742339346 || v1 == 790397049) {
                    rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                    return (uint64_t)rdi;
                }
            } else if (v1 == 823058250 || v1 == 847960874 || v1 == 1077989011) {
                rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
        } else if (v1 < 168653484) {
            if (v1 == 10986914 || v1 == 40488428) {
                rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
        } else if (v1 == 168653484 || v1 == 283249328 || v1 == 369705709) {
            rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
            return (uint64_t)rdi;
        }
    } else if (v1 < 1659002687) {
        if (v1 < 1514916501) {
            if (v1 == 1148925604 || v1 == 1275435063) {
                rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
        } else if (v1 == 1514916501 || v1 == 1612556092 || v1 == 1630569580) {
            rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
            return (uint64_t)rdi;
        }
    } else if (v1 > 1929611048) {
        if (v1 == 1929611049 || v1 == 1970712129 || v1 == 2014126409) {
            rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
            return (uint64_t)rdi;
        }
    } else if (v1 == 1659002687 || v1 == 1850826691 || v1 == 1897148469) {
        rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
        return (uint64_t)rdi;
    }
    v2 = (struct s_1436e18a0_33 *)this->f0x90_64;
    v3 = this->vt->vf23(this);
    v4 = v2 == NULL;
    if (__builtin_expect(!!(v4), 1)) {
        rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | ((v4 & (uint8_t)v3) ^ 1));
        return (uint64_t)rdi;
    }
    if ((v2->f0xd0_32 & 0x7ff) != 13) {
        rdi = NULL;
        return (uint64_t)rdi;
    }
    v5 = v2->f0xb1c_32;
    if ((uint8_t)sub_14134c9d0(v2->f0xb18_32, v5) == 0) {
        v6 = __clobbered_rdx;
    } else {
        v6 = a2->f0x250_64;
        if (__builtin_expect(!!((uint8_t)sub_142fec070(v5, v6) != 0), 0)) {
            rdi = (struct s_1436e18a0_32 *)(uint64_t)v5;
            rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
            return (uint64_t)rdi;
        }
    }
    if (v1 == -1826900845 || v1 == 1651186445) {
        rdi = (struct s_1436e18a0_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
        if ((uint8_t)sub_142f8d910(((struct s_1404f4ef0_43 *)(v2)), 1) == 0) goto L_b79;
        v7 = sub_14134c710(((struct class_1463ca1c0 *)(v2->f0x28_64)), v2->f0x68_32);
        local_38 = 0;
        v8 = 0;
        v9 = (uint32_t)((v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1));
    } else {
        if (__builtin_expect(!!(v1 != 286892279), 0)) {
            v10 = (struct s_1436e18a0_32 *)(uint64_t)v5;
        } else if ((uint8_t)sub_14134ca50(((struct s_1404f4ef0_43 *)(v2)), 1) == 0) {
            v10 = (struct s_1436e18a0_32 *)(uint64_t)v5;
            v6 = __clobbered_rdx;
        } else {
            v10 = (struct s_1436e18a0_32 *)sub_144eda700(*(uint32_u *)(v2->f0x10_64 + 156));
            if (v10 == NULL) {
                v10 = (struct s_1436e18a0_32 *)(uint64_t)v5;
                v6 = __clobbered_rdx;
            } else if (sub_144fa45a0(((struct class_1464de9c0 *)(this))) == 0) {
                v6 = __clobbered_rdx;
            } else {
                v11 = v10->f0xfb0_32;
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v13 == NULL) {
                        v10 = NULL;
                    } else {
                        v14 = v13->f0x30_32;
                        v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        v10 = (struct s_1436e18a0_32 *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                    }
                } else {
                    v10 = NULL;
                }
                if ((uint64_t)v10 == ((uint64_t)(sub_144fa45a0(((struct class_1464de9c0 *)(this)))))) {
                    rdi = NULL;
                    return (uint64_t)rdi;
                }
                v6 = __clobbered_rdx;
            }
        }
        local_38 = 0;
        v8 = (v6 & 0xffffffffffffff00) | 1;
        v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        rdi = (struct s_1436e18a0_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | 1);
    }
    if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(v2)), v8, v9, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_38) != 0) {
        return (uint64_t)rdi;
    }
L_b79:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xed54a967)   == 0) {
        v16 = a2->f0x24_32;
        v17 = v16 == 0x25fdcb4e;
        if (!v17) {
            if (v16 == 0x58a4ad48) {
                rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
            if (v16 != 0x4830a7c7) {
                rdi = NULL;
                return (uint64_t)rdi;
            }
        }
        rdi = (struct s_1436e18a0_32 *)v2->f0x158_64;
        v18 = v2->f0x3a4_32;
        v19 = (struct s_1436e18a0_35 *)sub_141778f20(((uint8_t)(rdi)), v18);
        if ((v19 != NULL && (v19->f0x106_8 & 4) != 0) || (v2->f0xd0_32 & 0x1fc0000) != 0x80000) {
            rdi = NULL;
            return (uint64_t)rdi;
        }
        v20 = (void *)sub_141778eb0(((uint8_t)(rdi)), v18);
        if (v20 == NULL) {
            rdi = NULL;
            return (uint64_t)rdi;
        }
        if (v17) {
            if (((v16 == 0x58a4ad48) | (uint8_t)sub_142f97eb0(v20, 2)) != 0) {
                rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
            rdi = NULL;
            return (uint64_t)rdi;
        }
        if (v16 == 0x58a4ad48) {
            rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
            return (uint64_t)rdi;
        }
        if (v16 != 0x4830a7c7) {
            rdi = NULL;
            return (uint64_t)rdi;
        }
        v21 = sub_142f97eb0(v20, 1);
    } else {
        rdi = (struct s_1436e18a0_32 *)v2->f0x10_64;
        if (rdi == NULL || rdi->f0x30_8 != 3) {
            rdi = NULL;
            return (uint64_t)rdi;
        }
        v21 = sub_1436e0130(a2, ((struct s_1404f4ef0_43 *)(v2)), rdi, ((struct s_1401013c0_1 *)(sub_14073afe0(a2))), 0);
    }
    if ((uint8_t)v21 != 0) {
        rdi = (struct s_1436e18a0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
        return (uint64_t)rdi;
    }
    rdi = NULL;
    return (uint64_t)rdi;
}

void sub_1436e1e20(struct class_1464a6520 *a1, struct s_140b44cc0_0 *a2, struct s_1436e1e20_2 *a3)
{
    uint32_t v1;
    struct s_1436e1e20_32 *v2;
    struct s_1436e1e20_33 *v3;
    uint64_t v4;

    if (a3 == NULL) {
        return;
    }
    if (a1->f0xbe0_8 != 0) {
        return;
    }
    v1 = a3->f0xd0_32;
    if ((v1 & 0x7ff) == 137) {
        v2 = (struct s_1436e1e20_32 *)sub_1413c4a40(a3);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_1436e1e20_33 *)v2->f0x128_64;
        if (v3 != NULL && (v3->f0xbf_8 & 0x10) != 0) {
            v4 = ((uint64_t)(sub_1413a8340(v2->f0x220_32, v2->f0x270_8)));
            if (v4 == ((uint64_t)(sub_144fa45a0(((struct class_1464de9c0 *)(a1)))))) {
                sub_1436e24f0(a1, a3);
                a1->f0xbc0_8 = a1->f0xbc0_8 | 0x20;
            }
        }
    } else if ((int32_t)(v1 << 21) >> 21 == 13) {
        if ((uint8_t)((struct class_1464a6520 *)(a1))->sub_1436e0680(a2, a3) != 0) {
            sub_1436e24f0(a1, a3); return;
        }
    }
    return;
}

int8_t class_1464a6520::vf24(void *a2)
{
    struct s_141a8ad90_0 *v1;
    struct s_1436e1ef0_32 *v2;
    struct class_1463b0070 *v3;
    uint32_t v4, v5, v9, v10, v14;
    uint64_t v6;
    struct s_142f79de0_2 *v7;
    struct s_1436e1ef0_33 *v8;
    struct s_1436e1ef0_34 *v11;
    float v12;
    struct s_1436e1ef0_35 *v13;
    uint8_t local_138[24];

    v1 = (struct s_141a8ad90_0 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v2 = (struct s_1436e1ef0_32 *)this->vt->vf169(this, a2, v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct class_1463b0070 *)sub_1436e21b0(this, v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x980_32;
    if (((v1 == NULL) | (((uint8_t)v4 & 0x10) == 0)) == 0) {
        *(uint64_u *)local_138 = 64;
        sub_141a8ad90(v1, ((struct s_140001550_33 *)(local_138)));
        sub_142fae020(v2, local_138, (uint8_t)((v4 >> 11) & 1));
    }
    v5 = this->f0xa34_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_142f79de0_2 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        } else {
            v7 = NULL;
        }
    }
    sub_142f79d90(v2, v7);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 3) {
        v11 = (struct s_1436e1ef0_34 *)this->f0xbd0_64;
        if (v11 != NULL) {
            v2->f0x29dd_64 = v11->f0xd_64;
            *(uint128_t *)(((char *)((void *)v2)) + 0x29d0) = *(uint128_t *)v11;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 0x29e8)), ((struct s_1400028d0_0 *)(((char *)((void *)v11)) + 24)));
            v2->f0x2a00_64 = v11->f0x30_64;
            *(v256_u *)(((char *)((void *)v2)) + 0x2a10) = *(v256_u *)(((char *)((void *)v11)) + 64);
        }
        if ((int8_t)this->f0x981_8 <= -1) {
            sub_142fff3a0(v2, ((char *)((void *)this)) + 2624);
        }
        v12 = this->f0xa70_f32;
        if (v12 >= 0.0f) {
            v2->f0x2a60_f32 = v12;
        }
    }
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_138)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    if ((uint8_t)sub_145227dc0(this->f0xae8_64, this->f0xaf8_64, *(uint64_u *)local_138, *(uint64_u *)&local_138[16]) == 0) {
        this->f0xb18_8 = 1;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v14 = (uint32_t)(((uint64_t)v2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        this->f0xb08_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        sub_1417753e0(((struct s_1410bfc90_0 *)(((char *)((void *)this)) + 2792)));
    }
    sub_1436e24a0(this, v3);
    this->vt->vf167(this, v3, v2);
    sub_142faf270(v3, v2);
    sub_1458fc220(v2, ((struct class_1463ca1c0 *)(v3)));
    this->vt->vf171__purecall(this, v1, this->f0x988_32);
    sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v3)));
    this->f0xbe8_32 = *(uint32_u *)&g_14abbef40;
    sub_1436e0d40(this, 0);
    return 1;
}

struct class_1463b0070 *sub_1436e21b0(struct class_1464a6520 *a1, struct s_1436e21b0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v8, v9, v17, v24;
    struct s_1436e21b0_32 *v4;
    struct s_1436e21b0_33 *v5;
    struct s_1436e21b0_35 *v6;
    struct s_1436e21b0_36 *v7;
    struct s_1436e21b0_37 *v10;
    struct s_1436e21b0_38 *v11;
    uint64_t v12, v13, v14, v15, v18, v23;
    bool v16;
    void *v19;
    struct class_1463b0070 *v20;
    struct s_1436e21b0_39 *v21;
    struct s_1436e21b0_40 *v22;
    uint8_t local_50[24];

    v1 = a1->f0xbc0_8;
    if ((v1 & 8) == 0) {
        v2 = 8200;
    } else {
        a1->f0xbc0_8 = v1 & 0xf7;
        v2 = 8248;
    }
    v3 = a2->f0x10_32;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = (struct s_1436e21b0_32 *)a2->f0x28_64;
    } else {
        v4 = (struct s_1436e21b0_32 *)sub_14134d000(a2);
    }
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1436e21b0_33 *)sub_140e34740(v4, 0);
        if (v5 == NULL) {
            v6 = (struct s_1436e21b0_35 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = (struct s_1436e21b0_36 *)v6->f0x10a8_64;
                if (v7 == NULL) {
                    v5 = NULL;
                } else if ((v7->f0xcb2_8 & 0x10) == 0) {
                    v5 = NULL;
                } else {
                    v8 = v3;
                    v5 = NULL;
                    a2->f0x10_32 = v8 | 0x20;
                }
            }
        } else {
            v5->f0x15d_8 = v5->f0x15d_8 | 0x10;
            if (v4->f0x30_8 == 3) {
                sub_141778530(v5, v4);
            }
            v2 = v2 | 0x400;
            if ((v5->f0x13a_8 & 2) != 0) {
                if ((uint8_t)sub_14134c710(((struct class_1463ca1c0 *)(v5->f0x28_64)), v5->f0x68_32) != 0) {
                    v9 = a2->f0x10_32;
                    a2->f0x10_32 = v9 | 0x20;
                }
            }
        }
    }
    v10 = (struct s_1436e21b0_37 *)a1->f0xa28_64;
    if ((v10 != NULL && (v10->f0x93_8 & 8) != 0) || (a1->f0x981_8 & 0x10) != 0) {
        v2 = v2 | 0x200;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (__builtin_expect(!!(v12 == v15), 0)) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((struct class_1463b0070 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_1463b0070 *)(v20))->ctor(v2, a2);
            sub_142fec470(((struct s_1404f4ef0_43 *)(v20)), a1);
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            if ((uint8_t)sub_145227dc0(a1->f0xa78_64, a1->f0xa88_64, *(uint64_u *)local_50, *(uint64_u *)&local_50[16]) == 0) {
                sub_142fcc0e0(v20, ((char *)((void *)a1)) + 2680);
            }
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            if (__builtin_expect(!!((uint8_t)sub_145227dc0(a1->f0xab0_64, a1->f0xac0_64, *(uint64_u *)local_50, *(uint64_u *)&local_50[16]) == 0), 0)) {
                sub_1457698a0(v20, ((char *)((void *)a1)) + 2736);
            }
            if (v5 == NULL) {
                return v20;
            }
            v21 = (struct s_1436e21b0_39 *)sub_141778f20(v5->f0x158_64, v5->f0x3a4_32);
            v22 = (struct s_1436e21b0_40 *)sub_141778f20(*(uint64_u *)(((char *)((void *)v20)) + 344), *(uint32_u *)(((char *)((void *)v20)) + 932));
            if (v21 != NULL && v22 != NULL && (v21->f0x100_32 & 0x40000000) != 0 && (v22->f0x103_8 & 0x40) != 0) {
                sub_142fec4b0(v20, ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 2512)));
                v23 = v5->f0x150_64;
                if (!((v23 >> 58) & 1)) {
                    v5->f0x150_64 = v23 | 0x400000000000000;
                }
            }
            v24 = v5->f0xa5c_32;
            if (v24 != 0) {
                sub_141778d60(((struct s_1404f4ef0_43 *)(v20)), v24, 1);
            }
            return v20;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

void sub_1436e24a0(struct class_1464a6520 *a1, struct class_1463b0070 *a2)
{
    struct s_144fa06b0_0 *v1;
    uint128_t local_28;

    v1 = (struct s_144fa06b0_0 *)sub_14073afe0(a1);
    if ((uint8_t)sub_145311e80(v1) != 0) {
        sub_144fa06a0(v1, &local_28);
        *(uint128_t *)(((char *)((void *)a2)) + 2544) = local_28;
    }
    return;
}

void sub_1436e24f0(struct class_1464a6520 *a1, struct s_1436e24f0_1 *a2)
{
    struct s_1436e24f0_32 *v1;
    uint32_t v2;

    sub_1436e0d40(a1, 1);
    a1->f0xbe0_8 = 1;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xbe4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    if ((a2->f0xd0_32 & 0x7ff) == 13) {
        a2->f0x15d_8 = a2->f0x15d_8 | 0x10;
    }
    return;
}

void sub_1436e2560(void *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1436e2560_32 *v2;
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
            if ((uint8_t)sub_141feded0(*(uint64_u *)(((char *)(v8)) + 24), ((struct s_14006a130_0 *)(*(uint64_u *)(((char *)(v8)) + 128)))) == 0) {
                VCALL(v8, 3)(v8, 1, v6); return;
            }
        }
    }
    return;
}

int8_t class_1464a6520__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xed54a967) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *sub_1436e2600(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xed54a967;
    return a2;
}

int32_t class_1464a6520::vf56(void *a2)
{
    struct s_140e34740_0 *v1;
    struct s_1436e2610_32 *v2;

    if ((this->f0xbc0_8 & 0x10) == 0) {
        if ((this->f0x981_8 & 0x20) == 0) {
            return 1;
        }
    }
    if ((uint32_t)sub_144dc06d0(this->f0xbe8_32, *(uint32_u *)&g_14abbef40) < 100) {
        return 693;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = (struct s_1436e2610_32 *)sub_140e34740(v1, 1);
    if (v2 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1436e0130(((struct class_1464de9c0 *)(this)), v2, v1, ((struct s_1401013c0_1 *)(sub_14073afe0(this))), 0) != 0), 0)) {
        if (this->f0xbe0_8 != 1) {
            return 1;
        }
        return (v2->f0x155_8 & 2) == 0 ? (uint32_t)1 : 729;
    }
    if ((uint8_t)sub_14134c740(v2, 1, 0, 0, 0) == 0) {
        if (this->f0xbe0_8 != 0) {
            return 693;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf161)(this, *(uint64_u *)a2)   == 0) {
            return 693;
        }
    }
    if (this->f0xbe0_8 != 1) {
        return 1;
    }
    return (v2->f0x155_8 & 2) == 0 ? (uint32_t)1 : 729;
}

uint64_t class_1464a6520::vf58(void *a2)
{
    struct s_1436e2700_32 *v1;
    struct s_1436e2700_33 *v2;
    struct s_1436e2700_34 *v3;
    struct s_1436e2700_35 *v4;
    struct s_1436e2700_36 *v5;
    struct s_1436e2700_37 *v6;
    struct s_1436e2700_38 *v7;
    uint32_t local_24;

    v1 = (struct s_1436e2700_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v2 = (struct s_1436e2700_33 *)this->vt->vf168(this, v1, this->f0x988_32);
    if (v2 != NULL) {
        v2->f0x1f_8 = v2->f0x1f_8 | 0x10;
    }
    if (v1 != NULL) {
        v3 = (struct s_1436e2700_34 *)this->f0xa28_64;
        if (__builtin_expect(!!(v3 != NULL && (this->f0x88_32 & 0x40) == 0), 1)) {
            if ((v3->f0x94_8 & 4) != 0) {
                sub_141a0f640(v1, 1, 1, 0, 0);
            }
        }
        if (v1->f0x30_8 == 4) {
            v4 = (struct s_1436e2700_35 *)sub_144eaa5c0(v1->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_1436e2700_36 *)v4->f0x1f08_64;
                if (v5 != NULL) {
                    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                    if (v6 != NULL) {
                        v7 = (struct s_1436e2700_38 *)sub_144f3a1d0(v6->f0x9c_32);
                        if (v7 != NULL) {
                            local_24 = 0;
                            if ((uint8_t)sub_1410246f0(v7->f0x8_64, v1, &local_24) != 0) {
                                sub_1436ddf40(((struct s_142042170_0 *)(*(uint64_u *)&g_14a9b3e18)), v5->f0x340_64);
                            }
                        }
                    }
                }
            }
        }
    }
    if (this->f0x24_32 == 0x2a4deaa1 && (this->f0x88_8 & 0x40) == 0) {
        sub_142234200(this->f0x2e8_16, this->f0x2ea_8);
    }
    return this->sub_1436e2ca0(a2, 0);
}

void class_1464a6520::vf59(void *a2)
{
    sub_1417ad210(this);
    this->sub_1436e2ca0(a2, 1);
    sub_1436e0d40(this, 1);
    this->f0xbec_8 = this->f0xbec_8 & 0xfc;
    return;
}

void class_1464a6520::vf63(struct s_1400016d0_33 *a2)
{
    void *v1;
    bool v2;
    struct s_1400ff2c0_3 *v3;
    struct s_14120a580_1 *v4;
    struct s_1436e2860_35 *v5;
    uint32_t v6, v10, v11, v12, v14, v20, v21;
    uint64_t v7, v13;
    struct s_1413141a0_2 *v8;
    struct s_1436e2860_36 *v9;
    struct s_145072400_1 *v15;
    struct class_1462b03e0 *v16;
    struct class_1462b03e0 *v17;
    struct s_1436e2860_32 *v18;
    struct s_1440b9290_0 *v19;
    uint8_t v22, v23, v25;
    struct class_146194cc0 *v24;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint8_t local_1a8[4];

    v1 = (void *)this->f0xa28_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 0)) {
        if ((*(uint8_t *)(((char *)(v1)) + 147) & 0x10) != 0) {
            local_1b0 = ((uint64_t)(sub_14073afe0(this)));
            v3 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
            v4 = (struct s_14120a580_1 *)sub_1436e01d0(((struct s_140d23550_0 *)(((char *)((void *)this)) + 2432)), v3, a2);
            if (v4 == NULL) {
                if (v3 != NULL) {
                    v5 = (struct s_1436e2860_35 *)this->vt->vf170(this, v3, this->f0x988_32);
                    if (v5 != NULL) {
                        v4 = (struct s_14120a580_1 *)v5->f0x2238_64;
                        if (v4 != NULL) goto L_b26;
                    }
                }
                v6 = this->f0xa34_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) {
                    v8 = NULL;
                } else {
                    v9 = ((struct s_1436e2860_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                    if (v9 != NULL) {
                        v10 = v9->f0x30_32;
                        v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                        v8 = (struct s_1413141a0_2 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
                    } else {
                        v8 = NULL;
                    }
                }
                v4 = (struct s_14120a580_1 *)sub_1418bc600(a2, v3, this->f0x984_32, v8, 0, 0);
            }
        L_b26:
            sub_14120a580(local_1a8, v4);
            v12 = *(uint32_u *)local_1a8;
            v13 = sub_1417785e0(v4, 0);
            sub_140312470(local_1a8, v3, a2, 1);
            local_1b4 = *(uint32_u *)local_1a8;
            sub_140b08180(local_1a8, v3);
            v14 = this->f0x984_32;
            v15 = (struct s_145072400_1 *)local_1b0;
            v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            local_1b8 = *(uint32_u *)local_1a8;
            ((struct class_14622e250 *)((struct class_14622e250 *)local_1a8))->ctor_2(a2, v15, v12, 1, v14, 1, (uint32_t)v13);
            v16->vt->vf1(v16, local_1a8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
            v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622dde0 *)((struct class_14622dde0 *)local_1a8))->ctor_2(a2, v15, v12, this->f0x984_32, 1, local_1b4, local_1b8, 0, (uint32_t)v13);
            v17->vt->vf1(v17, local_1a8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
        }
    }
    if ((this->f0x981_8 & 1) != 0) {
        v18 = (struct s_1436e2860_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
        if (v18 != NULL) {
            v19 = (struct s_1440b9290_0 *)sub_1450da490(v18->f0x9c_32);
            if (v19 != NULL) {
                v20 = *(uint32_u *)(((char *)(sub_14073afe0(this))) + 48);
                sub_1440b9290(v19, v20);
            }
        }
    }
    v21 = this->f0x24_32;
    if (v21 == 0x1a3d21d8 || v21 == 0xe7298c29) {
        *(uint16_u *)local_1a8 = *(uint16_u *)&g_14ab7a338;
        v22 = *(uint8_t *)&g_14ab7a33a;
        *(uint8_t *)&local_1a8[2] = v22;
        *(uint8_t *)&local_1a8[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_1a8)), 0);
        v23 = *(uint8_t *)&g_14ab7a33e;
        *(uint16_u *)local_1a8 = *(uint16_u *)&g_14ab7a33c;
        *(uint8_t *)&local_1a8[2] = v23;
        *(uint8_t *)&local_1a8[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_1a8)), 0);
        v24 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        if (*(uint32_u *)(v24->vt->vf9(v24)   + 680) == 1) {
            v25 = this->f0xbec_8;
            this->f0xbec_8 = (v25 & 0xfd) ^ ((v25 >> 1) & 1) ^ 1;
        }
        if (v21 == 0xe7298c29 && (this->f0x8a_8 & 0x20) == 0) {
            sub_143344720();
        }
    }
    if (v2 || (*(uint8_t *)(((char *)(v1)) + 146) & 8) == 0) {
        sub_1438ceda0(a2);
    }
    return;
}

uint64_t class_1464a6520::vf169(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1;
    struct s_1436e2bd0_32 *v2;
    void *v3;
    uint64_t v4, v5;

    if (a3 == NULL) {
        return 0;
    }
    v1 = this->f0x988_32;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        return 0;
    }
    v2 = (struct s_1436e2bd0_32 *)sub_1417ad1c0(a3->f0x9c_32, v1);
    if (v2 == NULL) {
        v2 = (struct s_1436e2bd0_32 *)sub_1436e0360(this, this->f0x984_32, a2);
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v3 = ((char *)((void *)this)) + 2432;
        v4 = this->vt->vf172(this);
        v5 = ((uint64_t)(sub_1436e01d0(((struct s_140d23550_0 *)(v3)), a3, a2)));
        sub_142ff0100(v2, ((struct s_1418bc400_1 *)(a2)), (uint32_t)v4, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 2448)), v5);
    }
    if (__builtin_expect(!!(sub_1412eaae0(((struct s_14006a130_0 *)(v2->f0x80_64))) == 0), 0)) {
        return (uint64_t)v2;
    }
    return 0;
}

uint64_t class_1464a6520::sub_1436e2ca0(void *a2, uint8_t a3)
{
    struct s_1436e2ca0_32 *v1;
    struct s_1436e2ca0_33 *v2;
    uint16_t v3;
    uint64_t v4, v6;
    struct s_1436e2ca0_35 *v5;
    struct s_1436e2ca0_34 *v7;

    v1 = (struct s_1436e2ca0_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1436e2ca0_32 *)this->vt->vf170(this, v1, this->f0x988_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1436e2ca0_33 *)v1->f0x2238_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x58_16;
    if (v3 == 0) {
        return v3;
    }
    if (a3 == 0) {
        v4 = 0;
        v1 = (struct s_1436e2ca0_32 *)(uint64_t)v3;
        for (;;) {
            v5 = ((struct s_141226600_0 *)(*(ptr_u *)(v2->f0x50_64 + (v4 << 3))));
            if (v5 != NULL && v5->f0x8_32 != 0 && (v5->f0x30_32 & 0x44) == 64) {
                VCALL(v5, 4)(v5, *(uint64_u *)a2, 1);
                v1 = (struct s_1436e2ca0_32 *)(uint64_t)v2->f0x58_16;
            }
            v4 = v4 + 1;
            if (v4 >= (uint16_t)(uint64_t)v1) {
                return (uint64_t)v1;
            }
        }
    }
    v6 = 0;
    v1 = (struct s_1436e2ca0_32 *)(uint64_t)v3;
    do {
        v7 = ((struct s_141226600_0 *)(*(ptr_u *)(v2->f0x50_64 + (v6 << 3))));
        if (v7 != NULL && v7->f0x8_32 != 0 && (v7->f0x30_32 & 0x44) == 64) {
            VCALL(v7, 5)(v7, *(uint64_u *)a2);
            v1 = (struct s_1436e2ca0_32 *)(uint64_t)v2->f0x58_16;
        }
        v6 = v6 + 1;
    } while (v6 < (uint16_t)(uint64_t)v1);
    return (uint64_t)v1;
}

int8_t class_1464a7070__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xed54a967 && a2 != 0x2be2df3f) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

struct class_1464a6520 *class_1464a6520::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    struct s_140d23b80_1 *v1;

    v1 = (struct s_140d23b80_1 *)a5;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464a6520_vtbl *)((void *)&g_1464a6520));
    sub_140d23550(((struct s_140d23550_0 *)(((char *)((void *)this)) + 2432)));
    this->f0xbc0_8 = 0;
    this->f0xbc4_64 = 0x100000000;
    this->f0xbd7_32 = 0;
    this->f0xbd0_64 = 0;
    this->f0xbdc_32 = 0xbf800000;
    this->f0xbe0_8 = 0;
    this->f0xbe4_64 = 0x1ffff;
    this->f0xbec_8 = this->f0xbec_8 & 0xf0;
    this->f0xbf0_32 = 0;
    this->f0xbf4_8 = 0;
    sub_140d23b80(((struct class_1464de9c0 *)(this)), v1);
    return this;
}

struct class_14648e000 *class_14648e000::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_14648e000_vtbl *)((void *)&g_14648e000));
    return this;
}

int8_t class_14648e000__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xed54a967 && a2 != 0x19292edd && a2 != 0x2be2df3f) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_14648e000__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x19292edd;
    return a2;
}

int32_t class_14648e000::vf50(struct s_1436e2ec0_1 *a2)
{
    struct s_1436e2ec0_33 *v1;
    uint32_t v2, v4, v7, v8, v9, v11, v12;
    struct s_1436e2ec0_34 *v3;
    uint64_t v5, v10;
    struct s_1436e2ec0_35 *v6;
    struct s_1436e2ec0_36 *v13;
    struct s_140b1ee10_0 *v14;
    struct s_1452fbe00_1 *v15;
    uint32_t local_84;
    uint8_t local_80[48];
    uint8_t local_50[48];

    v1 = (struct s_1436e2ec0_33 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 33;
    } else {
        v3 = (struct s_1436e2ec0_34 *)a2->f0x10_64;
        if (v3 != NULL) {
            v4 = v3->f0x10_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                return 442;
            }
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                return 442;
            }
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                return 442;
            }
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8 || v6->f0x0_64 == 0) {
                return 442;
            }
        }
        v9 = v1->f0x9c_32;
        v10 = sub_144ef6280(v9);
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = v9;
            v2 = (uint8_t)sub_140d6c630(v11) != 0 ? (uint32_t)1 : 575;
            return v2;
        }
        v12 = this->f0x24_32;
        if (__builtin_expect(!!(v12 == 0xa7cc1e8b), 0)) {
            if ((*(uint8_t *)(v10 + 140) & 8) != 0 || (*(uint8_t *)(v10 + 280) & 8) != 0) {
                return 41;
            }
            v11 = v9;
        } else if (v12 == 0xf9dbf938) {
            if (__builtin_expect(!!((*(uint8_t *)(v10 + 140) & 4) != 0 || (*(uint8_t *)(v10 + 280) & 4) != 0), 0)) {
                return 41;
            }
            v13 = (struct s_1436e2ec0_36 *)sub_144fab120(v9);
            if (v13 != NULL) {
                if ((int32_t)v13->f0x1f0_32 >= *(int32_u *)&g_1499f74b8) {
                    return 919;
                }
            }
            v14 = (struct s_140b1ee10_0 *)sub_1450ab0d0(*(uint32_u *)(a2->f0x0_64 + 156));
            if (v14 == NULL) {
                v11 = v9;
            } else {
                if (sub_140b1ee10(v14, 0x98c9086d, 0) == 0) {
                    return 308;
                }
                v11 = v1->f0x9c_32;
            }
            v15 = (struct s_1452fbe00_1 *)sub_144f3f020(v11);
            if (v15 == NULL) {
                v2 = (uint8_t)sub_140d6c630(v11) != 0 ? (uint32_t)1 : 575;
                return v2;
            }
            sub_1452fbe00(((struct s_1452fbe00_0 *)(local_80)), v15);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_84 = 0xffffffff;
            sub_140545750(((struct s_1437e7dc0_0 *)(local_80)), ((struct s_141e2aca0_0 *)(local_50)), 0x634e45d2, &local_84);
            if (*(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_50))))) + 8) != 0x1ffff) {
                return 696;
            }
            v11 = v1->f0x9c_32;
        } else if (v12 != 0xbb4fb459) {
            v11 = v9;
        } else {
            if ((*(uint8_t *)(v10 + 140) & 2) != 0) {
                return 41;
            }
            if ((*(uint8_t *)(v10 + 280) & 2) != 0) {
                return 41;
            }
            v11 = v9;
        }
        v2 = (uint8_t)sub_140d6c630(v11) != 0 ? (uint32_t)1 : 575;
    }
    return v2;
}

uint64_t class_14648e000::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436e3110_32 *v1;
    struct s_142fca200_0 *v2;
    uint32_t v3;
    struct class_14622d970 *v4, *v6, *v7;
    uint64_t v5, v8;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_1436e3110_32 *)sub_144f200a0(this->f0x58_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142fca200_0 *)sub_140e34740(a2, 1);
    if (v2 != NULL) {
        sub_1436e3460(local_48, this->f0x24_32, a2->f0x9c_32);
        sub_142fca200(v2, *(uint32_u *)local_48);
    }
    sub_142d5ace0(a2, ((struct s_14003d350_38 *)(v1)), this->f0x24_32);
    sub_1436e0c40(a2, v1, this->f0x24_32);
    v3 = this->f0x24_32;
    if (__builtin_expect(!!(v3 == 0xa7cc1e8b), 0)) {
        v4 = (struct class_14622d970 *)sub_140871a00();
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v5 = 3;
        v6 = v4;
        ((struct class_14622d970 *)(v4))->ctor(a2, v1, v5);
    } else if (v3 == 0xf9dbf938) {
        v6 = (struct class_14622d970 *)sub_140871a00();
        if (v6 != NULL) {
            ((struct class_14622d970 *)(v6))->ctor(a2, v1, 2);
        }
        sub_1436e3500(a2->f0x9c_32);
        v1 = (struct s_1436e3110_32 *)sub_144fab120(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 496) = *(uint32_u *)(((char *)((void *)v1)) + 496) + *(uint32_u *)&g_1499f74bc;
        }
        if (v6 == NULL) {
            return (uint64_t)v1;
        }
    } else {
        if (v3 != 0xbb4fb459) {
            return v3;
        }
        v7 = (struct class_14622d970 *)sub_140871a00();
        if (v7 == NULL) {
            return (uint64_t)v7;
        }
        v8 = 1;
        v6 = v7;
        ((struct class_14622d970 *)(v7))->ctor(a2, v1, v8);
    }
    *(ptr_u *)local_48 = &local_50;
    local_50 = (uint64_t)v6;
    *(ptr_u *)&local_48[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v1 = (struct s_1436e3110_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return (uint64_t)v1;
}

uint64_t class_14648e000::vf71(struct s_1401af510_1 *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_140d302c0_0 *v3;
    uint64_t v4, v5;
    struct s_1436e3290_33 *v6;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = (void *)class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if (this->f0x24_32 != 0xf9dbf938) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_1499f74bc;
    v3 = (struct s_140d302c0_0 *)sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v3 == NULL) {
        sub_143d9a380(((struct s_140026270_2 *)(local_50)), 0);
        v4 = (uint64_t)local_60;
        v5 = (uint64_t)local_50;
    } else {
        v6 = (struct s_1436e3290_33 *)sub_140d302c0(v3, 0x98c9086d, &g_14abb6900, 0xa1212100);
        if (v6 == NULL) {
            sub_143d9a380(((struct s_140026270_2 *)(local_50)), 0);
            v4 = (uint64_t)local_60;
            v5 = (uint64_t)local_50;
        } else {
            sub_143d9a380(((struct s_140026270_2 *)(local_30)), v6->f0x18_32);
            v4 = (uint64_t)local_40;
            v5 = (uint64_t)local_30;
        }
    }
    sub_143d9a380(((struct s_140026270_2 *)(v4)), v2);
    v1 = (void *)sub_14059ee90(0x376f3090, 2, v4, v5);
    a2->f0xb8_64 = (uint64_t)v1;
    return (uint64_t)v1;
}

int32_t class_14648e000::vf74(void *a2)
{
    uint32_t v1;

    if (sub_144f200a0(this->f0x58_32) == 0) {
        v1 = 33;
    } else if ((uint8_t)sub_1436e33d0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
        v1 = 782;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa549d9fc) != 0), 0)) {
            return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf74();
        }
        v1 = 442;
    }
    return v1;
}

int32_t class_14648e000::vf158(uint32_t a2)
{
    if (a2 != 0xae066193) {
        return class_1464a6520__vf158(((uint64_t)((struct class_1464a6520 *)__noarg)), a2);
    }
    return 0;
}

int8_t sub_1436e33d0(struct s_1436e33d0_0 *a1)
{
    struct s_1436e33d0_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xae066193) == 0) {
        return 0;
    }
    v1 = (struct s_1436e33d0_32 *)sub_144f661b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_141778450(v1->f0x158_64, v1->f0x3a4_32);
    if ((uint8_t)v2 == 0) {
        if (__builtin_expect(!!((v1->f0xd0_32 & 0x1fc0000) != 0x80000 || v1->f0x450_64 != 0), 0)) {
            return 0;
        }
        v2 = sub_1412f1570(v1);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 0;
        }
    }
    return 1;
}

void sub_1436e3460(void *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1436e3460_32 *v2;
    struct s_1436e3460_33 *v3;

    if (!(a2 > -103024329)) {
        if (a2 == -1479795061) {
            v2 = (struct s_1436e3460_32 *)sub_144e59150(a3);
            if (v2 != NULL) {
                if ((v2->f0x2b_8 & 8) == 0) {
                    v3 = (struct s_1436e3460_33 *)sub_144d9f7c0(a3);
                    if (v3 != NULL) {
                        if ((uint8_t)sub_144f14c70(v3->f0x14_32, 1) != 0) {
                            v1 = 0x8fa16065;
                            *(uint32_u *)a1 = v1;
                            return;
                        }
                    }
                }
            }
            v1 = 0xa2da2f20;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == -1152404391) {
            v1 = 0x253fe02c;
            *(uint32_u *)a1 = v1;
            return;
        }
    } else {
        if (a2 == 1253532111) {
            v1 = 0x1f1b1a34;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == -103024328) {
            v1 = 0x9ef25c4;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1436e3500(uint32_t a1)
{
    struct s_140d302c0_0 *v1;
    struct s_1436e3500_33 *v2;
    void *v3;
    uint32_t v4;
    uint8_t local_44[4];
    uint8_t local_40[52];

    v1 = (struct s_140d302c0_0 *)sub_1404dd470(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436e3500_33 *)sub_140d302c0(v1, 0x98c9086d, &g_14abb6900, 0xa1212100);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x38_64;
        v4 = *(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0);
        *(uint64_u *)&local_40[8] = 0;
        *(uint32_u *)&local_40[16] = 0x518e5c1c;
        *(uint8_t *)&local_40[20] = 0;
        *(ptr_u *)local_40 = (void *)&g_1466e4b30;
        *(uint128_u *)&local_40[24] = *(uint128_u *)(((char *)((void *)v2)) + 32);
        *(uint64_u *)&local_40[40] = 1;
        *(uint32_u *)&local_40[48] = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14114a590(v1, local_44, ((struct s_14114a5a0_2 *)(local_40)), 0);
    }
    return;
}

int32_t sub_1436e35d0(struct s_1410daae0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbx;
    uint64_t v1, v5, v6, v15, v17, v19, v23, v25, v26, v28, v29;
    uint32_t v2, v13;
    struct s_1436e35d0_32 *v3;
    int32_t v4, v16, v18, v22, v24;
    void *v7, *v31;
    struct s_140079270_0 *v8;
    uint128_t v9, v10, v12;
    float v11;
    struct s_1436e35d0_33 *v14;
    struct s_144f3ea40_0 *v20;
    struct s_1436e35d0_34 *v21;
    struct s_14004d4a0_0 *v27;
    struct s_1436e35d0_35 *v30;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 != 0) {
        v1 = sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa549d9fc);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            return rbx;
        }
        v2 = *(uint32_u *)(((char *)(a2)) + 156);
        v3 = (struct s_1436e35d0_32 *)sub_144da10f0(v2);
        if (v3 != NULL) {
            if ((v3->f0x3c1_8 & 0x20) != 0) {
                v4 = v3->f0x3b8_32;
                if (v4 >= 1) {
                    v5 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0xd0000) break;
                        v5 = v5 + 1;
                        if ((uint64_t)v4 == v5) goto L_b10;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 13) != 0) goto L_b12;
                }
            }
        L_b10:
            v6 = ((uint64_t)(sub_144d9f7c0(v2)));
            if (v6 != 0) {
                if ((uint8_t)sub_141445f30(((struct s_140030170_0 *)(v6 + 8144))) == 0) {
                    return rbx;
                }
            }
        }
    }
L_b12:
    v7 = ((char *)(a2)) + 156;
    v8 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)v7);
    if (v8 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_144eea730(v8, 1, 0) == 0), 1)) {
            return rbx;
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, local_78);
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    rbx = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
    v9 = v_fsub32x4(*(uint128_t *)local_78, local_48);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = *(float_u *)&g_1499f74e4;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11) {
        return rbx;
    }
    v13 = *(uint32_u *)v7;
    v14 = (struct s_1436e35d0_33 *)sub_144da10f0(v13);
    if (v14 != NULL) {
        v15 = v14->f0x3c0_64;
        if ((v15 >> 30) & 1) {
            v16 = v14->f0x3b8_32;
            if (v16 >= 1) {
                v17 = 0;
                while ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v17 << 2) + 850) << 16 != 0x15e0000) {
                    v17 = v17 + 1;
                    if ((uint64_t)v16 == v17) goto L_b23;
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 350) != 0) {
                    rbx = 0;
                    return rbx;
                }
            }
        }
    L_b23:
        if ((v15 >> 19) & 1) {
            v18 = v14->f0x3b8_32;
            if (v18 >= 1) {
                v19 = 0;
                while ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v19 << 2) + 850) << 16 != 0x1930000) {
                    v19 = v19 + 1;
                    if ((uint64_t)v18 == v19) goto L_b30;
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 403) != 0) {
                    return rbx;
                }
            }
        }
    L_b30:
        v20 = (struct s_144f3ea40_0 *)v14->f0x650_64;
        if (sub_144f3ea40(v20, 114) != 0) {
            return rbx;
        }
        v21 = ((struct s_1400027a0_34 *)(*(ptr_u *)(((char *)(a2)) + 32)));
        if (v21 != NULL && v21->f0x264_32 == 0xc17bca34) {
            if ((v15 >> 58) & 1) {
                v22 = v14->f0x3b8_32;
                if (v22 >= 1) {
                    v23 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v23 << 2) + 850) << 16 == 0x17a0000) break;
                        v23 = v23 + 1;
                        if ((uint64_t)v22 == v23) goto L_b40;
                    }
                    if (sub_144f3ea40(v20, 378) != 0) {
                        return rbx;
                    }
                }
            }
        L_b40:
            if ((v15 >> 56) & 1) {
                v24 = v14->f0x3b8_32;
                if (v24 >= 1) {
                    v25 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v25 << 2) + 850) << 16 == 0x1780000) break;
                        v25 = v25 + 1;
                        if ((uint64_t)v24 == v25) goto L_b47;
                    }
                    if (sub_144f3ea40(v20, 376) != 0) {
                        return rbx;
                    }
                }
            }
        }
    }
L_b47:
    v26 = sub_144e6ea40(v13);
    if (v26 != 0) {
        v27 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v26)));
        *(uint8_t *)local_78 = 0;
        sub_14004d4a0(v27, 0x5be36b17, local_78);
        v28 = sub_1402648b0(v27, 0x20cd766);
        rbx = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
        if ((int32_t)v28 > 0) {
            return rbx;
        }
        if ((*(uint8_t *)local_78 & 1) != 0) goto L_b51;
    }
    if (__builtin_expect(!!((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa7cc1e8b) == 0), 0)) {
        rbx = 0;
        return rbx;
    }
L_b51:
    v29 = sub_1410daae0(a1, a2);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v29 != 0), 0)) {
        return rbx;
    }
    v30 = (struct s_1436e35d0_35 *)sub_144fc0920(*(uint32_u *)v7);
    if (v30 == NULL) {
        rbx = 0;
        return rbx;
    }
    v31 = (void *)sub_140113b30(v30->f0x14_32, ((void *)(v30->f0x18_64)));
    if (((v31 == a1) | (v31 == NULL)) != 0) {
        rbx = 0;
        return rbx;
    }
    if ((uint8_t)sub_1410daae0(a1, v31) != 0) {
        return rbx;
    }
    rbx = 0;
    return rbx;
}

int32_t sub_1436e3960(struct s_1410daae0_0 *a1, struct s_1436e3960_1 *a2)
{
    struct s_1436e3960_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1410daae0(a1, a2) != 0) {
        return 0;
    }
    v1 = (struct s_1436e3960_32 *)sub_144fc0920(a2->f0x9c_32);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = ((uint64_t)(sub_140113b30(v1->f0x14_32, ((void *)(v1->f0x18_64)))));
    if (v3 == 0) {
        return v2;
    }
    if ((uint8_t)sub_1410daae0(a1, ((void *)(v3))) == 0) {
        return v2;
    }
    return 0;
}

void sub_1436e39d0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14501be10(a1) != 0), 0)) {
        sub_14594d710(a1, 8); return;
    }
    return;
}

int32_t sub_1436e3a00(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1436cb0a0(((struct s_141528890_33 *)(sub_144f3e9a0(a1, 0, 0xffffffff))));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        if ((uint8_t)sub_1405580e0(a1) != 0) {
            return ((int32_t (*)(FD_ANYARGS))sub_1436cb0a0)(sub_140558120(a1, 1), 1);
        }
        v2 = 0;
    }
    return v2;
}

struct class_14648ead0 *class_14648ead0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4)
{
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(0x21aa259e, a2, a3, a4);
    this->vt = ((struct class_14648ead0_vtbl *)((void *)&g_14648ead0));
    return this;
}

int8_t class_14648ead0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x8303ce6e && a2 != 0xed54a967 && a2 != 0x2be2df3f) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_14648ead0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8303ce6e;
    return a2;
}

int32_t class_14648ead0::vf50(void *a2)
{
    struct s_1436cacf0_1 *v1;
    uint64_t v2;
    struct s_140b1ee10_0 *v3;

    v1 = (struct s_1436cacf0_1 *)sub_144f200a0(this->f0x58_32);
    v2 = sub_1436cacf0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v3 = (struct s_140b1ee10_0 *)sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v3 != NULL) {
        if ((int64_t)sub_140b1ee10(v3, 0x98c9086d, 0) < 1) {
            return 308;
        }
    }
    return 1;
}

uint64_t class_14648ead0::vf63(struct s_140001440_32 *a2)
{
    struct s_1436e3b30_32 *v1;

    v1 = (struct s_1436e3b30_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        sub_1436e3500(a2->f0x9c_32);
        v1 = (struct s_1436e3b30_32 *)sub_144fab120(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 496) = *(uint32_u *)(((char *)((void *)v1)) + 496) + *(uint32_u *)&g_1499f74bc;
        }
    }
    return (uint64_t)v1;
}

uint64_t class_14648ead0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_140d302c0_0 *v2;
    uint8_t local_40[16];
    uint8_t local_30[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = *(uint32_u *)&g_1499f74bc;
    v2 = (struct s_140d302c0_0 *)sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v2 != NULL) {
        v2 = (struct s_140d302c0_0 *)sub_140d302c0(v2, 0x98c9086d, &g_14abb6900, 0xa1212100);
        if (v2 != NULL) {
            sub_143d9a380(((struct s_140026270_2 *)(local_30)), *(uint32_u *)(((char *)((void *)v2)) + 24));
            sub_143d9a380(((struct s_140026270_2 *)(local_40)), v1);
            v2 = (struct s_140d302c0_0 *)sub_14059ee90(0xab056a2a, 2, local_40, local_30);
            a2->f0xb8_64 = (uint64_t)v2;
        }
    }
    return (uint64_t)v2;
}

int8_t sub_1436e3c20(struct s_1436c96e0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1436c96e0(a1, 0, 0, 0) == 1;
    return v1;
}

int32_t sub_1436e3c40(struct s_1436e3c40_0 *a1, void *a2, struct s_1436e3c40_2 *a3)
{
    struct s_1436e3c40_32 *v1;
    uint32_t v2, v4, v11, v14;
    bool v3;
    struct s_1436e3c40_33 *v5;
    uint16_t v6;
    struct s_14308ba80_0 *v7;
    struct s_1436e3c40_34 *v8;
    uint64_t v9, v12, v13;
    struct s_1436e3c40_35 *v10;
    struct s_1436e3c40_37 *v15;
    uint64_t local_128;
    uint32_t local_11c;
    uint8_t local_118[180];

    v1 = (struct s_1436e3c40_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a3, 0);
    sub_14059ed50(&local_11c, a3);
    v2 = local_11c;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = v1 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0;
    } else {
        v4 = v1->f0x3c_32;
    }
    if (sub_144fa4e80(a3->f0x9c_32) != 0) {
        sub_140100720(local_118, a3);
        v4 = *(uint32_u *)local_118;
    }
    v5 = (struct s_1436e3c40_33 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x140_16;
    local_128 = (uint64_t)a2;
    v7 = (struct s_14308ba80_0 *)v5->f0x138_64;
    if (((uint64_t)(sub_140a09cc0(v7, v6))) == (uint64_t)a3) {
        v8 = (struct s_1436e3c40_34 *)sub_140e14650(v7, v6);
    } else {
        if (((uint64_t)(sub_14308bae0(v7, v6))) != (uint64_t)a3) {
            return 0;
        }
        v8 = (struct s_1436e3c40_34 *)sub_14308ba80(v7, v6);
    }
    if (v8 == NULL) {
        return 0;
    }
    if (v3) {
        v9 = 0;
    } else {
        v9 = v1->f0xdc_32;
    }
    v10 = (struct s_1436e3c40_35 *)sub_1424b81b0(((struct s_1400016d0_33 *)(local_128)), a3, (uint32_t)v9, v2, v4, 0, 0, 0xbf800000, 0);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_1418fe5b0(v10, 24);
        v12 = v10->f0x518_64;
        if (((uint8_t)v12 & 2) == 0) {
            v10->f0x518_64 = v12 | 2;
        }
        sub_141a31170(((void *)(v10->f0x138_64)), v10->f0x140_16, 1);
        sub_1417bbfc0(v8, 1);
        v8->f0x209_8 = v8->f0x209_8 | 1;
        sub_141a19200(v8, a1, 0, 0, 19, 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_1424bc400(a1->f0x9c_32, ((struct s_14006a130_0 *)(v5))) == 0), 0)) {
            sub_14573c3b0(v5, 19);
        } else {
            sub_1424bc510(a1);
        }
        v13 = local_128 + 156;
        v14 = *(uint32_u *)v13;
        v15 = (struct s_1436e3c40_37 *)sub_144e23bb0(v14);
        v11 = (v9 & 0xffffffffffffff00) | 1;
        if (v15 != NULL && (v15->f0x10_8 & 3) != 0) {
            if ((uint8_t)sub_1436c4fc0(v14) != 0) {
                sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
                *(uint32_u *)&local_118[176] = 1;
                *(uint32_u *)&local_118[152] = 1;
                sub_141187220(((struct s_140e5e5d0_1 *)(local_118)), *(uint32_u *)v13);
            }
        }
    }
    return v11;
}

void sub_1436e3ea0(struct s_1436e3ea0_0 *a1, struct s_1436e3ea0_1 *a2)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    uint8_t local_138[271];

    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_138))->ctor_3(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)));
    if (a1->f0x70_32 - 2 < 5 || (a1->f0x8a_8 & 0x10) != 0) {
        *(uint8_t *)&local_138[270] = *(uint8_t *)&local_138[270] & 0xe9;
    } else {
        *(uint8_t *)&local_138[270] = *(uint8_t *)&local_138[270] | 0x16;
    }
    sub_143532990(a2->f0x9c_32, ((struct s_142ddec80_32 *)(local_138)), 7, 24);
    *(ptr_u *)local_138 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_138[252] = 0;
    v1 = *(uint64_u *)&local_138[256];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&local_138[248] = 0;
    *(uint64_u *)&local_138[256] = 0;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[240]));
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)&local_138[232]);
    }
    return;
}

void sub_1436e3f70(uint32_t a1)
{
    *(uint32_u *)&g_148efe7d8 = a1;
    return;
}

void sub_1436e3f80(struct s_1436e3f80_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_1436e3f80_32 *v7, *v8;

    v1 = (uint32_t)a2;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a2 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = a1->f0x8_32;
    v5 = (void *)a1->f0x0_64;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_1436e3f80_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            while (v7 != NULL) {
                v8 = (struct s_1436e3f80_32 *)v7->f0xc0_64;
                v9 = ((char *)(v3)) + ((v7->f0x0_64 % v1) << 3);
                v7->f0xc0_64 = *(uint64_u *)v9;
                *(ptr_u *)v9 = v7;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    a1->f0x8_32 = a2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_1436e4020(struct s_1436e4020_0 *a1, uint8_t a2)
{
    struct s_1436e4020_32 *v1;
    uint32_t v2;
    struct s_1436e4020_33 *v3;
    int32_t v4;
    struct s_1436e4020_34 *v5;
    struct s_1436e4020_35 *v6;

    if (a1->f0x30_16 != 0) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 32));
        v2 = 0;
        do {
            v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 5) + 24)));
            if (v3 != NULL) {
                v3->f0x8_8 = a2;
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v5 = (struct s_1436e4020_34 *)a1->f0x48_64;
    if (v5 != NULL) {
        v5->f0x8_8 = a2;
    }
    v6 = (struct s_1436e4020_35 *)a1->f0x60_64;
    if (v6 != NULL) {
        v6->f0x8_8 = a2;
    }
    return;
}

void sub_1436e4090(struct s_1436e4180_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1, v3, v5;
    uint64_t v2, v6, v7;
    void *v4;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = a2;
    sub_1436e4180(a1, ((struct s_1400155c0_1 *)(local_50)), &local_58);
    v1 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_50;
    } else {
        v4 = *(ptr_u *)local_50;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        v6 = (v5 << 4) + (v2 * 272 + (uint64_t)v4);
        *(uint64_u *)(v6 + 16) = a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
            v3 = v5;
        } else {
            *(uint32_u *)(v6 + 24) = 0;
            v3 = v5;
        }
    }
    v7 = (v3 << 4) + (uint64_t)v4 + v2 * 272 + ((uint64_t)(a3 >> 5) << 2) + 24;
    *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
    return;
}

void sub_1436e4180(struct s_1436e4180_0 *a1, struct s_1436e4180_1 *a2, void *a3)
{
    uint64_t v1, v7, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49;
    void *v2, *v10, *v13, *v26, *v41, *v42, *v44, *v45, *v46, *v50, *v54;
    uint32_t v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v47, v48, v52, v53;
    uint8_t v8;
    uint128_t v11, v51;
    uint64_t local_80;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    for (;;) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x0_32;
        local_80 = (uint64_t)v2;
        if (v3 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = *(uint64_u *)a3;
            v6 = v3 - 1;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = ((uint32_t)v7 >> 7) & v6;
            for (;;) {
                v10 = ((char *)(v2)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v7) goto continue_1436e4248;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b34;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b34:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1436e4248:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v23 = a1->f0x4_32;
            if (v23 != v3 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v10)) + v24) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v9 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x8_64;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v23;
            v5 = v3;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 272;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 272;
        } while (v37 != v39);
        if (v5 != 0) {
            v40 = (uint64_t)v5 * 272 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = ((char *)(v41)) + 16;
                v43 = 0;
                do {
                    v44 = ((char *)(v41)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b24;
                    v45 = (void *)a1->f0x8_64;
                    v46 = ((char *)(v42)) + (v43 << 4);
                    v47 = *(uint64_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = ((char *)(v45)) + v49 * 272;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v47 & 0x7f;
                    v54 = ((char *)(v50)) + (v53 << 4);
                    *(uint64_u *)(((char *)(v54)) + 16) = *(uint64_u *)v46;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint32_u *)(((char *)(v54)) + 24) = 0;
                    }
                    *(uint32_u *)(((char *)(v54)) + 24) = *(uint32_u *)(((char *)(v46)) + 8);
                    *(uint8_t *)v44 = 128;
                continue_b24:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = ((char *)(v41)) + 272;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_1436e44f0(struct s_1436e44f0_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1, v3, v5, v9, v11, v12, v13, v14, v20, v21, v22, v25, v31, v32, v36;
    uint64_t v2, v6, v7, v8, v15, v16, v17, v24, v26, v27, v29, v33;
    void *v4, *v10, *v18, *v28, *v34, *v35;
    uint128_t v19, v30;
    struct s_1436e44f0_35 *v23;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    local_60 = a2;
    sub_1436e4180(a1, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    v1 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_58;
    } else {
        v4 = *(ptr_u *)local_58;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        v6 = (v5 << 4) + (v2 * 272 + (uint64_t)v4);
        *(uint64_u *)(v6 + 16) = a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
            v3 = v5;
        } else {
            *(uint32_u *)(v6 + 24) = 0;
            v3 = v5;
        }
    }
    v7 = v2 * 272 + (uint64_t)v4 + (v3 << 4);
    v8 = v7 + ((uint64_t)(a3 >> 5) << 2) + 24;
    *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)a3 & 0x1f);
    if (*(uint32_u *)(v7 + 24) != 0) {
        return;
    }
    v9 = a1->f0x0_32;
    v10 = (void *)a1->f0x8_64;
    v11 = (uint32_t)sub_145ee37c0(v9, v10, a2);
    if (v11 == -1) {
        return;
    }
    local_68 = (uint64_t)a1;
    v12 = v11 >> 4;
    v13 = v12;
    v14 = v11 & 0xf;
    v15 = v9;
    for (;;) {
        v16 = v12;
        v17 = v16 * 272;
        v18 = ((char *)(v10)) + v17;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
        v21 = v20 == 0 ? 16 : ctz32(v20);
        if (__builtin_expect(!!(v12 != v13), 1)) {
            if (v21 == 0) break;
            v22 = v15 - 1;
            v23 = ((struct s_140214c90_1 *)(((char *)(v18)) + 16));
            v24 = 0;
            while ((v25 = (v23->f0x0_32 >> 7) & v22, v13 - v25 + (v13 < v25 ? (uint32_t)v15 : 0) > v12 - v25 + (v12 < v25 ? (uint32_t)v15 : 0))) {
                v24 = v24 + 1;
                if (v21 == v24) {
                    v26 = v21;
                    a1 = (struct s_1436e44f0_0 *)local_68;
                    goto L_b20;
                }
                v23 = ((struct s_140214c90_1 *)(((char *)((void *)v23)) + 16));
            }
            v27 = v14;
            a1 = (struct s_1436e44f0_0 *)local_68;
            v28 = ((char *)(v10)) + (uint64_t)v13 * 272;
            *(uint8_t *)(((char *)(v28)) + v27) = *(uint8_t *)(((char *)(v18)) + v24);
            v29 = (v27 << 4) + (uint64_t)v28;
            *(uint64_u *)(v29 + 16) = v23->f0x0_64;
            *(uint32_u *)(v29 + 24) = v23->f0x8_32;
            v10 = (void *)a1->f0x8_64;
            v18 = ((char *)(v10)) + v17;
            v30 = *(uint128_t *)v18;
            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
            v26 = v31 == 0 ? 16 : ctz32(v31);
        } else {
            v26 = v21;
            v24 = v14;
        }
        v32 = v26 - 1;
        if (v32 != (uint32_t)v24) {
            v33 = (uint32_t)v24;
            *(uint8_t *)(((char *)(v18)) + v33) = *(uint8_t *)(((char *)(v18)) + v32);
            v34 = ((char *)(v18)) + ((uint64_t)v32 << 4);
            v35 = ((char *)(v18)) + (v33 << 4);
            *(uint64_u *)(((char *)(v35)) + 16) = *(uint64_u *)(((char *)(v34)) + 16);
            *(uint32_u *)(((char *)(v35)) + 24) = *(uint32_u *)(((char *)(v34)) + 24);
            v10 = (void *)a1->f0x8_64;
            v13 = v16;
            v14 = v32;
        } else {
            v13 = v16;
            v14 = v24;
        }
    L_b20:
        if ((uint32_t)v26 != 16) break;
        v36 = a1->f0x0_32;
        v12 = (v12 + 1) & (v36 - 1);
        v15 = v36;
    }
    *(uint8_t *)(((char *)(v10)) + (uint64_t)v13 * 272 + v14) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int8_t sub_1436e4770(uint32_t a1, struct s_1452dfc40_1 *a2, uint64_t a3)
{
    struct s_1430bdae0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1430bdae0_0 *)sub_1430a9330(a1);
    if (v1 != NULL) {
        v2 = sub_1430bdae0(v1, a2, a3);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

struct class_1464a3f10 *class_1464a3f10::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464a3f10_vtbl *)((void *)&g_1464a3f10));
    this->f0xee0_64 = 0;
    this->f0xeed_16 = 0;
    return this;
}

struct class_1464a3f10 *class_1464a3f10::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1436e47f0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    this->vt = ((struct class_1464a3f10_vtbl *)((void *)&g_1464a3f10));
    v1 = (struct s_1450cb0e0_0 *)this->f0xee0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 3808);
    }
    this->f0xee0_64 = 0;
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

int8_t class_1464a3f10__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xed54a967 && a2 != 0x2be2df3f && a2 != 0x36054df1) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464a3f10__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x36054df1;
    return a2;
}

int8_t class_1464a3f10::vf21(struct s_1400ca9a0_35 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11, v16, v19, v20;
    uint64_t v2, v6, v8, v17;
    struct s_1436e4930_32 *v3;
    struct s_1436e4930_33 *v9;
    void *v12, *v13;
    struct s_140c822b0_0 *v14;
    struct s_140c822b0_0 *v15;
    struct s_1436e4930_34 *v18;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = v3->f0x0_64;
                    if (v6 != 0) {
                        v7 = a2->f0x28_32;
                        v8 = (uint64_t)v7 & 0x1ffff;
                        if (v8 != 0x1ffff) {
                            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                            if (v9 != NULL) {
                                v10 = v9->f0x30_32;
                                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                                if (v6 + (uint32_t)v2 * v3->f0x8_32 == ((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0)) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1436e5090(this->f0xeec_8) == 0) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf21();
    }
    v12 = (void *)this->f0xee0_64;
    if (v12 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf21();
    }
    v13 = (void *)VCALL(v12, 30)(v12);
    if (v13 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf21();
    }
    v14 = (struct s_140c822b0_0 *)VCALL(v12, 1)(v12);
    v15 = (struct s_140c822b0_0 *)VCALL(v13, 1)(v13);
    if (v15 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf21();
    }
    if ((uint8_t)sub_140c822b0(v14) == 0) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf21();
    }
    if ((uint8_t)sub_140c822b0(v15) != 0) {
        v16 = a2->f0x28_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 != NULL) {
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                if (__builtin_expect(!!((uint64_t)v15 == ((((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0)), 1)) {
                    return 1;
                }
            }
        }
    }
    return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf21();
}

int8_t class_1464a3f10::vf24(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    struct s_1436e4b20_32 *v3;

    if ((uint8_t)((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf24(a2) != 0) {
        v1 = this->f0x58_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
                v7 = sub_1436e4770(a2->f0x9c_32, ((struct class_1463ca1c0 *)(this->f0x90_64)), v6);
                return (uint8_t)v7 ^ 1;
            }
        }
        v6 = 0;
        v7 = sub_1436e4770(a2->f0x9c_32, ((struct class_1463ca1c0 *)(this->f0x90_64)), v6);
        return (uint8_t)v7 ^ 1;
    }
    return 0;
}

int32_t class_1464a3f10::vf50(void *a2)
{
    void *v1;
    struct s_1436e4bd0_32 *v2;
    struct s_1436e4bd0_33 *v3;
    struct s_1436e4bd0_34 *v4;
    uint32_t v5, v9, v10;
    uint64_t v6, v7;
    struct s_1436e4bd0_35 *v8;

    v1 = (void *)this->f0xee0_64;
    if (v1 != NULL) {
        v2 = (struct s_1436e4bd0_32 *)VCALL(v1, 1)(v1);
        if (v2 == NULL) {
            return 33;
        }
        v3 = (struct s_1436e4bd0_33 *)sub_144fbbe70(v2->f0x9c_32);
        if (v3 == NULL) {
            return 33;
        }
        v4 = (struct s_1436e4bd0_34 *)v3->f0x40_64;
        if ((uint8_t)sub_140e7c060(((struct class_146303640 *)(v4))) == 0) {
            return 84;
        }
        v5 = this->f0x58_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
            }
        }
        if (v7 == (uint64_t)v2) {
            if ((uint8_t)sub_140e7c070(((struct class_146303640 *)(v4)), (uint8_t)*(uint16_u *)(v3->f0x50_64 + 6)) != 0) {
                return 84;
            }
        } else if ((v4->f0x3b_8 & 2) != 0) {
            return 84;
        }
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    return 71;
}

uint64_t class_1464a3f10::vf71(struct s_1401af510_1 *a2, void *a3)
{
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf71(a2, a3);
    sub_1436e4f40(this, ((struct s_14005feb0_0 *)(*(uint64_u *)a3)), a2);
    return sub_141207b90(((struct s_141207b90_0 *)(a2)));
}

int32_t class_1464a3f10::vf78(void *a2)
{
    void *v1;
    struct s_1436e4d40_32 *v2;
    uint128_t v3;
    struct s_1436e4d40_33 *v4;
    struct s_1436e4d40_34 *v5;

    if (this->f0xeec_8 != 1) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf78(a2);
    }
    v1 = (void *)this->f0xee0_64;
    if (v1 == NULL) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf78(a2);
    }
    v2 = (struct s_1436e4d40_32 *)VCALL(v1, 1)(v1, a2,   &v3);
    if (v2 != NULL) {
        v4 = (struct s_1436e4d40_33 *)sub_144fbbe70(v2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1436e4d40_34 *)v4->f0x40_64;
            if ((uint8_t)sub_140e7cd70(insert128(v3, v5->f0xe4_16, 0, 16), insert128(v3, v5->f0xf0_16, 0, 16), v4->f0x80_8) != 0) {
                return 13;
            }
        }
    }
    return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf78(a2);
}

uint64_t class_1464a3f10::vf104(void *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1436e4f30(this->f0xeec_8) != 0) {
        v1 = sub_141ff6770(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    return ((uint64_t)(((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf104(a2)));
}

int8_t class_1464a3f10::vf140()
{
    struct s_1436e4e20_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(this->f0xeec_8 != 2), 0)) {
        return 0;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144eda820(v1->f0x9c_32)));
        if (v2 != 0) {
            v2 = sub_141323450(((void *)(v2)), 21);
            if ((uint8_t)v2 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t class_1464a3f10::vf141()
{
    uint64_t rax;
    uint8_t v1;
    struct s_141ff6770_0 *v2;

    v1 = this->f0xeec_8;
    if (v1 == 1) {
        return 0;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        rax = sub_1436e4f30(v1);
        if ((uint8_t)rax != 0) {
            rax = sub_141ff6770(v2);
            if ((uint8_t)rax != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t class_1464a3f10::vf142()
{
    return this->f0xeec_8 == 2;
}

int8_t class_1464a3f10::vf143()
{
    if (this->f0xeec_8 == 2) {
        if ((this->f0x980_8 & 2) == 0) {
            return 1;
        }
    }
    return 0;
}

void class_1464a3f10::vf167(struct class_1463b0070 *a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)this->f0xee0_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 30)(v1);
        if (v2 != NULL) {
            VCALL(v2, 1)(v2);
        }
    }
    if (a2 != NULL) {
        v3 = this->f0xee8_32;
        if (a2->f0xaf8_32 != v3) {
            a2->f0xaf8_32 = v3;
        }
    }
    return;
}

int8_t sub_1436e4f30(uint8_t a1)
{
    return lshr8(116, a1 & 0x1f) & (a1 < 7);
}

void sub_1436e4f40(struct class_1464a3f10 *a1, struct s_1436e4f40_1 *a2, struct s_1436e4f40_2 *a3)
{
    void *v1;
    struct s_1436e4f40_32 *v2;
    struct s_1436e4f40_33 *v3;
    uint32_t v4;
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (a2 == NULL || a1->f0xeec_8 != 3) {
        return;
    }
    v1 = (void *)a1->f0xee0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436e4f40_32 *)VCALL(v1, 1)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1436e4f40_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_1436e5020(a2->f0xa0_32, a2->f0xa4_32, ((struct s_14153db10_34 *)(v3->f0x40_64)), a1->f0xeee_8) != 0) {
            if ((uint8_t)sub_141207bc0(v2, 0, 1) != 0) {
                v4 = a3->f0x78_32;
                a3->f0x78_32 = 0;
                sub_14059ed00(((struct s_140026270_2 *)(local_30)), v4);
                sub_14059ed00(((struct s_140026270_2 *)(local_40)), 0xbf81da9d);
                a3->f0xb8_64 = ((uint64_t)(sub_140fea6e0(((void *)("~1~~2~")), 2, local_40, local_30)));
            }
        }
    }
    return;
}

int8_t sub_1436e5020(uint64_t a1, uint32_t a2, struct s_1436e5020_2 *a3, uint8_t a4)
{
    uint16_t v1;
    uint128_t v2;
    uint64_t v3;

    if (a4 != 0 || (a3->f0x34_32 & 0x201000) != 4096) {
        return 0;
    }
    v1 = a3->f0xea_16;
    __unknown("unlifted vcvtph2ps",   v1,   &v2);
    if (0.0f > as_f32((uint32_t)v2)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v2)) {
        if ((~a2 & 0x7ffe) == 0) {
            return 1;
        }
        v3 = sub_144d9d7a0(a1, (uint32_t)a1 >> 16);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

int8_t sub_1436e5090(uint8_t a1)
{
    return lshr8(52, a1 & 0x1f) & (a1 < 6);
}

struct class_1464a44c0 *class_1464a44c0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    ((struct class_1464a6ad0 *)((struct class_1464a6ad0 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464a44c0_vtbl *)((void *)&g_1464a44c0));
    this->f0xc00_64 = 0;
    this->f0xc0c_8 = 0;
    return this;
}

struct class_1464a6ad0 *class_1464a6ad0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464a6ad0_vtbl *)((void *)&g_1464a6ad0));
    return this;
}

struct class_1464a44c0 *class_1464a44c0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1436e5110_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    this->vt = ((struct class_1464a44c0_vtbl *)((void *)&g_1464a44c0));
    v1 = (struct s_1450cb0e0_0 *)this->f0xc00_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 3072);
    }
    this->f0xc00_64 = 0;
    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

int8_t class_1464a44c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe40c0ee2 && a2 != 0xed54a967 && a2 != 0x2fbf46ed) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464a44c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2fbf46ed;
    return a2;
}

void *sub_1436e5250(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe40c0ee2;
    return a2;
}

int8_t class_1464a6ad0::vf21(struct s_1400ca9a0_35 *a2)
{
    struct s_1436e5260_32 *v1;
    struct s_1436e5260_33 *v2;
    uint64_t v3, v4, v6, v7;
    uint32_t v5;

    if (__builtin_expect(!!((this->f0x980_8 & 0x10) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1436e5260_32 *)sub_144fa4640(a2->f0x28_32);
    v2 = (struct s_1436e5260_33 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1450da490(v1->f0x9c_32)));
    v4 = ((uint64_t)(sub_1450da490(v2->f0x9c_32)));
    if (((v4 == 0) | (v3 == 0)) == 0) {
        v5 = this->f0x988_32;
        v6 = sub_142ffc120(((void *)(v3 + 3120)), v5);
        v7 = sub_142ffc120(((void *)(v4 + 3120)), v5);
        if (__builtin_expect(!!((uint16_t)v6 != 0), 0)) {
            if ((uint16_t)v6 == (uint16_t)v7) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_1464a44c0::vf24(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    struct s_1436e5320_32 *v3;

    if ((uint8_t)((struct class_1464a6ad0 *)((struct class_1464a6ad0 *)this))->vf24(a2) != 0) {
        v1 = this->f0x58_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
                v7 = sub_1436e4770(a2->f0x9c_32, ((struct class_1463ca1c0 *)(this->f0x90_64)), v6);
                return (uint8_t)v7 ^ 1;
            }
        }
        v6 = 0;
        v7 = sub_1436e4770(a2->f0x9c_32, ((struct class_1463ca1c0 *)(this->f0x90_64)), v6);
        return (uint8_t)v7 ^ 1;
    }
    return 0;
}

uint64_t class_1464a44c0::vf50(void *a2)
{
    void *v1;
    struct s_1436e53d0_32 *v2;
    struct s_1436e53d0_33 *v3;
    struct s_1436e53d0_34 *v4;
    uint32_t v5, v9, v10;
    uint64_t v6, v7;
    struct s_1436e53d0_35 *v8;

    v1 = (void *)this->f0xc00_64;
    if (v1 != NULL) {
        v2 = (struct s_1436e53d0_32 *)VCALL(v1, 1)(v1);
        if (v2 == NULL) {
            return 33;
        }
        v3 = (struct s_1436e53d0_33 *)sub_144fbbe70(v2->f0x9c_32);
        if (v3 == NULL) {
            return 33;
        }
        v4 = (struct s_1436e53d0_34 *)v3->f0x40_64;
        if ((uint8_t)sub_140e7c060(((struct class_146303640 *)(v4))) == 0) {
            return 84;
        }
        v5 = this->f0x58_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
            }
        }
        if (v7 == (uint64_t)v2) {
            if ((uint8_t)sub_140e7c070(((struct class_146303640 *)(v4)), (uint8_t)*(uint16_u *)(v3->f0x50_64 + 6)) != 0) {
                return 84;
            }
        } else if ((v4->f0x3b_8 & 2) != 0) {
            return 84;
        }
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf50(a2);
    }
    return 71;
}

uint64_t class_1464a44c0::vf71(struct s_141207b90_0 *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1436e5500_32 *v3;
    void *v6;

    ((struct class_1464a6ad0 *)((struct class_1464a6ad0 *)this))->vf71(((struct s_1401af510_1 *)(a2)), a3);
    v1 = this->f0x58_32;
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
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = sub_1430a9bb0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if ((uint8_t)v2 != 0) {
                return sub_141207b90(a2);
            }
        }
    }
    return v2;
}

void class_1464a44c0::vf167(struct class_1463b0070 *a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)this->f0xc00_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 30)(v1);
        if (v2 != NULL) {
            VCALL(v2, 1)(v2);
        }
    }
    if (a2 != NULL) {
        v3 = this->f0xc08_32;
        if (a2->f0xaf8_32 != v3) {
            a2->f0xaf8_32 = v3;
        }
    }
    return;
}

void class_1464a6ad0__vf171(uint64_t a1, struct s_1436e55f0_1 *a2, uint32_t a3)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ffa440(a2->f0x9c_32, a3); return;
}

int8_t class_1464ebac0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x60c880d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x47882b23) | (a2 == 0x82e30e7e);
    }
    return v1;
}

void *class_1464ebac0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x60c880d;
    return a2;
}

void *class_1464ebac0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x82e30e7e;
    return a2;
}

struct class_1464ebac0 *class_1464ebac0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_1464ebac0_vtbl *)((void *)&g_1464ebac0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 88);
    }
    this->f0x58_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int32_t class_1464a6ad0::vf24(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;
    struct s_1436e56c0_32 *v3;
    struct s_1436e1e20_2 *v4;
    struct s_1436e56c0_33 *v5;
    struct s_1412eb360_0 *v6;
    uint32_t v7;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0;
    local_30 = 0;
    v1 = ((uint64_t)(sub_14073afe0(this)));
    v2 = this->vt->vf177(this, a2, v1, &local_28, &local_30);
    v3 = (struct s_1436e56c0_32 *)local_28;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (((uint8_t)v2 & (local_30 != 0)) == 1) {
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v3)));
            sub_1436e0d40(((struct class_1464a6520 *)(this)), 0);
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_1417796f0(v3->f0x450_64, v3->f0x4a0_32) != 0 && (v3->f0x155_8 & 0x20) != 0), 0)) {
            return 0;
        }
        if ((uint8_t)sub_14134c740(v3, 1, 0, 0, 0) == 0) {
            v4 = (struct s_1436e1e20_2 *)local_28;
            sub_1436e1e20(((struct class_1464a6520 *)(this)), a2, v4);
            return 0;
        }
    }
    v5 = (struct s_1436e56c0_33 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v4 = (struct s_1436e1e20_2 *)sub_141aadbe0(((struct class_146628a10 *)(v5->f0x650_64)));
        if (v4 != NULL) {
            v6 = (struct s_1412eb360_0 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
            if ((uint8_t)sub_14469c220(v4, this->f0x988_32, this->f0x24_32, v6, 0) == 0) {
                sub_1436e1e20(((struct class_1464a6520 *)(this)), a2, v4);
                return 0;
            }
        }
    }
    v7 = (uint32_t)((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf24(a2);
    return v7;
}

int8_t class_1464a6ad0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe40c0ee2 && a2 != 0xed54a967) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

int32_t sub_1436e5830(void *a1, uint8_t a2)
{
    struct s_1436e5830_32 *v1;
    bool v2;

    v1 = (struct s_1436e5830_32 *)VCALL(a1, 1)(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v1 = (struct s_1436e5830_32 *)sub_140e7d0c0(((struct s_140e7d0c0_0 *)(sub_144fbbe70(v1->f0x9c_32))), 0, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)(uint64_t)v1) & 1);
}

int32_t sub_1436e5880(void *a1, struct s_1436e5920_2 *a2, uint8_t a3)
{
    struct s_1436e5880_32 *v1;
    struct s_1436e5880_33 *v2;
    void *v3;
    uint32_t v4;
    struct s_1436e5880_34 *v5;
    struct s_1436e5880_35 *v6;

    v1 = (struct s_1436e5880_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1436e5880_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (a3 == 0 && (v2->f0x65_8 & 1) == 0) {
        if ((uint8_t)sub_1436e5920(((struct s_1436e5920_0 *)(v2)), a1, a2) == 0) {
            return 0;
        }
    }
    v2->f0x65_8 = v2->f0x65_8 | 1;
    v3 = (void *)VCALL(a1, 30)(a1);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_1436e5880_34 *)VCALL(v3, 1)(v3);
    if (v5 == NULL) {
        return v4;
    }
    v6 = (struct s_1436e5880_35 *)sub_144fbbe70(v5->f0x9c_32);
    if (v6 == NULL) {
        return v4;
    }
    v6->f0x65_8 = v6->f0x65_8 | 1;
    return v4;
}

int32_t sub_1436e5920(struct s_1436e5920_0 *a1, void *a2, struct s_1436e5920_2 *a3)
{
    uint64_t rsi;
    struct s_1436e5920_32 *v1;
    uint32_t v2;
    struct s_1436e5920_33 *v3;
    struct s_1436e5920_34 *v4;

    v1 = (struct s_1436e5920_32 *)a1->f0x40_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint32_t)v1->f0x38_16 & 0x814) != 0) {
        return v2;
    }
    if ((a1->f0x90_8 & 8) != 0) {
        return v2;
    }
    v3 = (struct s_1436e5920_33 *)sub_140c82270(v1->f0x18_64);
    if (v3 != NULL) {
        v4 = (struct s_1436e5920_34 *)sub_144fbbe70(v3->f0x9c_32);
        if (v4 != NULL && (v4->f0x90_8 & 8) != 0) {
            return v2;
        }
    }
    if ((uint8_t)sub_141cb2520(*(uint8_t *)(a1->f0x50_64 + 13)) != 0) {
        return v2;
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_1412c7460(a3->f0x9c_32, a2) == 0) {
            return v2;
        }
        if ((uint8_t)sub_141baa290(a3) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1436e59c0(struct s_1436e59c0_0 *a1, struct s_1436e59c0_1 *a2, struct s_145338810_0 *a3)
{
    struct s_1436e59c0_32 *v1;
    struct s_1436e59c0_33 *v2;
    uint32_t v3, v23;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v19, v21, v22, v24, v27;
    uint64_t v14, v28;
    float v17, v20, v25;
    uint8_t v18, v26;
    uint128_t local_240;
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
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c8[64];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1436e59c0_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1436e59c0_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x149c_32;
    if (__builtin_expect(!!(v3 > 1), 0)) {
        if (v3 - 2 <= 2) {
            return 0;
        }
        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_c8, 0, 0)) >= 2) {
            return 0;
        }
    }
    local_178 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_178, &local_228);
    sub_145310bd0(v1, local_c8);
    v4 = *(uint128_t *)local_c8;
    v5 = *(uint128_t *)&local_c8[16];
    v6 = *(uint128_t *)&local_c8[48];
    if (__builtin_expect(!!((v1->f0x96_8 & 0x40) != 0), 0)) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v7 = local_228;
    local_198 = v5;
    v8 = v_fsub32x4(v7, v6);
    local_188 = v7;
    local_1a8 = v6;
    v9 = v_fmul32x4(v8, v8);
    v10 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v_fmul32x4(v8, v4));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = sub_140c84c60(&local_188, &local_198, &local_1a8);
    sub_1409823d0(v1, &local_d8);
    v15 = local_d8;
    local_1c8 = v5;
    local_1b8 = v15;
    local_1d8 = v6;
    if (__builtin_expect(!!((uint8_t)v14 == (uint8_t)sub_140c84c60(&local_1b8, &local_1c8, &local_1d8)), 0)) {
        sub_1409823d0(v1, local_118);
        sub_145338810(a3, local_118);
        if (as_f32((uint32_t)v13) > 0.1f) {
            ((void (*)(FD_ANYARGS))sub_1411254c0)(a1,   &v16);
            v17 = as_f32((uint32_t)sub_140686df0(v1->f0x8_64)) - as_f32((uint32_t)v16);
            if (v17 * v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                v18 = (v1->f0x96_8 & 0x40) >> 6;
                sub_140686e30(v1->f0x8_64, local_f8);
                v19 = *(uint128_t *)local_f8;
                local_1f8 = *(uint128_t *)&local_f8[16];
                local_1e8 = v19;
                local_240 = 0;
                sub_140c84a80(((struct s_140014c20_0 *)(&local_128)), local_c8, &local_1e8, &local_1f8, v18, ((uint64_t)(&local_228)), 0, 0, 0, __unset(stack_50), __unset(stack_58));
                v20 = as_f32((uint32_t)v16) + 0.05f;
                v21 = v_fsub32x4(local_128, v7);
                v22 = v_fmul32x4(v21, v21);
                if (!(v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) {
                    return 0;
                }
                sub_144f2b0e0(local_138);
                local_148 = local_228;
                v23 = (uint32_t)sub_141baa840(v1, ((struct s_140014c20_0 *)(&local_148)), ((struct s_140014c20_0 *)(local_138)));
                return v23;
            }
        }
    } else {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v13) > 0.1f)), 0)) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_144fbd980)(v1,   &v24);
        v25 = as_f32((uint32_t)v24) * 57.295776f;
        if (30.0f > as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v24), 57.295776f, -0.0f)), 0, 32), insert128(v24, as_u32(v25), 0, 32)))) {
            return 0;
        }
        v26 = (v1->f0x96_8 & 0x40) >> 6;
        sub_140686e30(v1->f0x8_64, local_f8);
        v27 = *(uint128_t *)local_f8;
        local_218 = *(uint128_t *)&local_f8[16];
        local_208 = v27;
        local_240 = 0;
        sub_140c84a80(((struct s_140014c20_0 *)(local_108)), local_c8, &local_208, &local_218, v26, ((uint64_t)(&local_228)), 0, 1, 0, __unset(stack_50), __unset(stack_58));
        sub_145338810(a3, local_108);
    }
    sub_144f2b0e0(local_158);
    local_168 = local_228;
    v28 = sub_141baa840(v1, ((struct s_140014c20_0 *)(&local_168)), ((struct s_140014c20_0 *)(local_158)));
    return ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 ^ 1);
}

void *sub_1436e5e20(struct s_1436e5e20_0 *a1)
{
    struct s_1436e5e20_32 *v1;
    struct s_1436e5e20_33 *v2;
    struct s_1436e5e20_34 *v3;
    float v4;
    uint128_t v5;
    uint32_t v6, v14, v17, v20, v29;
    struct s_1436e5e20_37 *v7;
    bool v8;
    struct s_140d24360_0 *v9;
    uint64_t v10, v15, v18, v26;
    v256_t v11, v12, v13, v21, v22, v23, v25, v27;
    uint8_t v16, v19, v24;
    struct s_1436e5e20_38 *v28;
    uint8_t local_518[64];
    uint8_t local_4d8[12];
    uint8_t local_4c8[68];
    uint8_t local_478[396];
    uint8_t local_2e8[68];
    uint8_t local_298[12];
    uint8_t local_288[68];
    uint8_t local_238[396];
    uint8_t local_a8[68];

    v1 = (struct s_1436e5e20_32 *)sub_140c81e50(a1->f0x20_64);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1436e5e20_33 *)a1->f0x28_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1436e5e20_34 *)sub_144fbbe70(v1->f0x9c_32);
    if (v3 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 29))(v2)   != 0) {
        v4 = 0.35f;
    } else {
        v4 = 0.7f;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v3->f0x40_64 + 228),   &v5);
    sub_145072400(((struct s_1400ff690_0 *)(local_518)), ((struct s_1404e9720_34 *)(sub_1401ec990(a1))));
    sub_140d23550(((struct s_140d23550_0 *)(local_4d8)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_4c8)), ((struct s_1400016d0_33 *)(sub_140c81e50(a1->f0x20_64))));
    *(uint64_u *)&local_4d8[4] = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 29))(v2)   != 0) {
        v6 = 0xc233d4d5;
    } else {
        v6 = *(uint8_t *)(v3->f0x50_64 + 4) == 3 ? (uint32_t)0x9bc0851f : 0x211c3488;
    }
    v7 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint32_u *)&local_478[80] = v6;
    v8 = !(v4 > as_f32((uint32_t)v5));
    *(uint64_u *)&local_478[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x238_64)), v7->f0x240_16, v8 ? (uint32_t)0xde81d73 : 0x9e20428)));
    v9 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_298[8] = *(uint32_u *)&local_4d8[8];
    v10 = *(uint64_u *)local_4d8;
    *(uint64_u *)local_298 = v10;
    sub_145072400(((struct s_1400ff690_0 *)(local_288)), ((struct s_1404e9720_34 *)(local_4c8)));
    *(uint32_u *)&local_288[64] = *(uint32_u *)&local_4c8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_238)), ((struct s_1404e9720_34 *)(local_478)));
    v11 = *(v256_u *)&local_478[96];
    v12 = *(v256_u *)&local_478[116];
    v13 = *(v256_u *)&local_478[152];
    v14 = *(uint32_u *)&local_478[184];
    v15 = *(uint64_u *)&local_478[192];
    v16 = *(uint8_t *)&local_478[200];
    v17 = *(uint32_u *)&local_478[240];
    v18 = *(uint64_u *)&local_478[248];
    v19 = *(uint8_t *)&local_478[256];
    v20 = *(uint32_u *)&local_478[296];
    *(v256_u *)&local_238[64] = *(v256_u *)&local_478[64];
    v21 = *(v256_u *)&local_478[208];
    *(v256_u *)&local_238[96] = v11;
    *(v256_u *)&local_238[116] = v12;
    *(v256_u *)&local_238[152] = v13;
    *(uint32_u *)&local_238[184] = v14;
    *(uint8_t *)&local_238[200] = v16;
    *(uint64_u *)&local_238[192] = v15;
    v22 = *(v256_u *)&local_478[352];
    v23 = *(v256_u *)&local_478[364];
    v24 = *(uint8_t *)&local_478[312];
    *(v256_u *)&local_238[208] = v21;
    v25 = *(v256_u *)&local_478[264];
    *(uint32_u *)&local_238[240] = v17;
    *(uint64_u *)&local_238[248] = v18;
    *(uint8_t *)&local_238[256] = v19;
    v26 = *(uint64_u *)&local_478[304];
    *(v256_u *)&local_238[264] = v25;
    v27 = *(v256_u *)&local_478[320];
    *(uint32_u *)&local_238[296] = v20;
    *(uint64_u *)&local_238[304] = v26;
    *(uint8_t *)&local_238[312] = v24;
    *(v256_u *)&local_238[352] = v22;
    *(v256_u *)&local_238[364] = v23;
    *(v256_u *)&local_238[320] = v27;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_a8, local_2e8, (uint8_t)v20, v19);
    *(uint32_u *)&local_a8[64] = *(uint32_u *)&local_2e8[64];
    v28 = (struct s_1436e5e20_38 *)sub_1436e6190(v9, 0x5d040c4d, ((struct s_1404e9720_34 *)(local_518)), ((struct s_14286a180_3 *)(local_298)));
    if (v28 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 1))(v28, 0x36054df1)   != 0) {
            sub_140d23b80(v28, ((struct s_140d23b80_1 *)(local_4d8)));
            v29 = (uint64_t)v8 + 4;
            sub_1430b95e0(a1, 0, v8);
            sub_1430b95e0(a1, 1, v8);
            v28->f0xee8_32 = v29;
            v28->f0xeec_8 = 5;
            sub_14106cd20(((char *)((void *)v28)) + 3808, ((struct s_1400016d0_33 *)(a1->f0x28_64)));
            v28->f0xeee_8 = (a1->f0x7c_8 >> 1) & 1;
            return (void *)v28;
        }
    }
    return NULL;
}

void *sub_1436e6190(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3, struct s_1436e6190_3 *a4)
{
    void *v1, *v17;
    struct class_1464a3f10 *v2;
    uint8_t v3;
    v256_t v4, v5, v6, v7;
    struct s_141a289f0_2 *v8;
    struct s_1436e6190_32 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    uint32_t v15;
    uint8_t local_28a;
    uint8_t local_289;
    uint8_t local_288[12];
    uint8_t local_278[68];
    uint8_t local_228[396];
    uint8_t local_98[68];

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_28a = 0;
    local_289 = 0;
    v2 = (struct class_1464a3f10 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), a2, a3, &local_28a, ((uint64_t)(&local_289)));
    v3 = local_289;
    if (v3 == 1) {
        *(uint32_u *)&local_288[8] = a4->f0x8_32;
        *(uint64_u *)local_288 = a4->f0x0_64;
        sub_145072400(((struct s_1400ff690_0 *)(local_278)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 16)));
        *(uint32_u *)&local_278[64] = a4->f0x50_32;
        sub_145072400(((struct s_1400ff690_0 *)(local_228)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 96)));
        v4 = *(v256_u *)(((char *)((void *)a4)) + 160);
        v5 = *(v256_u *)(((char *)((void *)a4)) + 192);
        *(v256_u *)&local_228[116] = *(v256_u *)(((char *)((void *)a4)) + 212);
        *(v256_u *)&local_228[96] = v5;
        *(v256_u *)&local_228[64] = v4;
        *(v256_u *)&local_228[152] = *(v256_u *)(((char *)((void *)a4)) + 248);
        *(uint32_u *)&local_228[184] = a4->f0x118_32;
        *(uint8_t *)&local_228[200] = a4->f0x128_8;
        *(uint64_u *)&local_228[192] = a4->f0x120_64;
        *(v256_u *)&local_228[208] = *(v256_u *)(((char *)((void *)a4)) + 304);
        *(uint32_u *)&local_228[240] = a4->f0x150_32;
        *(uint8_t *)&local_228[256] = a4->f0x160_8;
        *(uint64_u *)&local_228[248] = a4->f0x158_64;
        *(v256_u *)&local_228[264] = *(v256_u *)(((char *)((void *)a4)) + 360);
        *(uint32_u *)&local_228[296] = a4->f0x188_32;
        *(uint8_t *)&local_228[312] = a4->f0x198_8;
        *(uint64_u *)&local_228[304] = a4->f0x190_64;
        v6 = *(v256_u *)(((char *)((void *)a4)) + 416);
        v7 = *(v256_u *)(((char *)((void *)a4)) + 460);
        *(v256_u *)&local_228[352] = *(v256_u *)(((char *)((void *)a4)) + 448);
        *(v256_u *)&local_228[320] = v6;
        *(v256_u *)&local_228[364] = v7;
        sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 496)));
        *(uint32_u *)&local_98[64] = a4->f0x230_32;
        v8 = (struct s_141a289f0_2 *)sub_140417e10(a2);
        if (v8 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
                v2 = ((struct class_1464a3f10 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v2);
                }
                ((struct class_1464a3f10 *)(v2))->ctor(a2, v8, a3, ((uint64_t)(local_288)));
                *(uint8_t *)(((char *)((void *)v2)) + 577) = 1;
                sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_28a, v3);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    if (v2 != NULL) {
        sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_28a, v3);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v2;
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v2;
}

void *sub_1436e6480(struct s_1436e6480_0 *a1, struct s_1436e6480_1 *a2)
{
    struct s_1436e6480_32 *v1;
    struct s_1436e6480_33 *v2;
    uint64_t v3, v7, v12, v15, v23;
    struct s_1436e6480_34 *v4;
    bool v5;
    struct s_140d24360_0 *v6;
    v256_t v8, v9, v10, v18, v19, v20, v22, v24;
    uint32_t v11, v14, v17;
    uint8_t v13, v16, v21;
    struct s_1436e6480_35 *v25;
    uint8_t local_4f8[64];
    uint8_t local_4b8[12];
    uint8_t local_4a8[68];
    uint8_t local_458[396];
    uint8_t local_2c8[68];
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    v1 = (struct s_1436e6480_32 *)sub_140c81e50(a2->f0x20_64);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1436e6480_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1436e5020(a1->f0xa0_32, a1->f0xa4_32, ((struct s_14153db10_34 *)(v2->f0x40_64)), (a2->f0x7c_8 & 2) >> 1);
        sub_145072400(((struct s_1400ff690_0 *)(local_4f8)), ((struct s_1404e9720_34 *)(sub_1401ec990(a2))));
        sub_140d23550(((struct s_140d23550_0 *)(local_4b8)));
        sub_140fc9250(((struct s_1400ff690_0 *)(local_4a8)), ((struct s_1400016d0_33 *)(sub_140c81e50(a2->f0x20_64))));
        v4 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
        *(uint64_u *)&local_4b8[4] = 0;
        v5 = (uint8_t)v3 != 0;
        *(uint32_u *)&local_458[80] = v5 ? (uint32_t)0x264b3697 : 0x793f9e0f;
        *(uint64_u *)&local_458[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x238_64)), v4->f0x240_16, v5 ? (uint32_t)0xe18fdd9b : 0x1bf60f20)));
        v6 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        *(uint32_u *)&local_278[8] = *(uint32_u *)&local_4b8[8];
        v7 = *(uint64_u *)local_4b8;
        *(uint64_u *)local_278 = v7;
        sub_145072400(((struct s_1400ff690_0 *)(local_268)), ((struct s_1404e9720_34 *)(local_4a8)));
        *(uint32_u *)&local_268[64] = *(uint32_u *)&local_4a8[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(local_458)));
        v8 = *(v256_u *)&local_458[96];
        v9 = *(v256_u *)&local_458[116];
        v10 = *(v256_u *)&local_458[152];
        v11 = *(uint32_u *)&local_458[184];
        v13 = *(uint8_t *)&local_458[200];
        v14 = *(uint32_u *)&local_458[240];
        v12 = *(uint64_u *)&local_458[192];
        v15 = *(uint64_u *)&local_458[248];
        v16 = *(uint8_t *)&local_458[256];
        v17 = *(uint32_u *)&local_458[296];
        v18 = *(v256_u *)&local_458[208];
        *(v256_u *)&local_218[64] = *(v256_u *)&local_458[64];
        *(v256_u *)&local_218[96] = v8;
        *(v256_u *)&local_218[116] = v9;
        *(v256_u *)&local_218[152] = v10;
        *(uint32_u *)&local_218[184] = v11;
        *(uint8_t *)&local_218[200] = v13;
        *(uint64_u *)&local_218[192] = v12;
        v19 = *(v256_u *)&local_458[352];
        v20 = *(v256_u *)&local_458[364];
        v21 = *(uint8_t *)&local_458[312];
        *(v256_u *)&local_218[208] = v18;
        v22 = *(v256_u *)&local_458[264];
        *(uint32_u *)&local_218[240] = v14;
        *(uint64_u *)&local_218[248] = v15;
        *(uint8_t *)&local_218[256] = v16;
        v23 = *(uint64_u *)&local_458[304];
        *(v256_u *)&local_218[264] = v22;
        v24 = *(v256_u *)&local_458[320];
        *(uint32_u *)&local_218[296] = v17;
        *(uint64_u *)&local_218[304] = v23;
        *(uint8_t *)&local_218[312] = v21;
        *(v256_u *)&local_218[352] = v19;
        *(v256_u *)&local_218[364] = v20;
        *(v256_u *)&local_218[320] = v24;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_88, local_2c8, (uint8_t)v17, v16);
        *(uint32_u *)&local_88[64] = *(uint32_u *)&local_2c8[64];
        v25 = (struct s_1436e6480_35 *)sub_1436e6190(v6, 0x5d040c4d, ((struct s_1404e9720_34 *)(local_4f8)), ((struct s_14286a180_3 *)(local_278)));
        if (v25 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 1))(v25, 0x36054df1)   != 0) {
                sub_140d23b80(v25, ((struct s_140d23b80_1 *)(local_4b8)));
                v25->f0xee8_32 = 4;
                v25->f0xeec_8 = 3;
                sub_14106cd20(((char *)((void *)v25)) + 3808, ((struct s_1400016d0_33 *)(a2->f0x28_64)));
                v25->f0xeee_8 = (a2->f0x7c_8 >> 1) & 1;
                return (void *)v25;
            }
        }
    }
    return NULL;
}

void *sub_1436e67a0(struct s_1436e67a0_0 *a1)
{
    struct s_1436e67a0_32 *v1;
    uint32_t v2, v9, v12, v15;
    struct s_1436e67a0_33 *v3;
    struct s_140d24360_0 *v4;
    uint64_t v5, v10, v13, v21;
    v256_t v6, v7, v8, v16, v17, v18, v20, v22;
    uint8_t v11, v14, v19;
    struct s_1436e67a0_34 *v23;
    uint8_t local_4f8[64];
    uint8_t local_4b8[12];
    uint8_t local_4a8[68];
    uint8_t local_458[396];
    uint8_t local_2c8[68];
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    v1 = (struct s_1436e67a0_32 *)sub_140c81e80(a1->f0x20_64);
    if (v1 == NULL) {
        v2 = 0xbf9f8d26;
    } else {
        v2 = (v1->f0x3a_8 & 2) == 0 ? (uint32_t)0xbf9f8d26 : 0x19152e2f;
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_4f8)), ((struct s_1404e9720_34 *)(sub_1401ec990(a1))));
    sub_140d23550(((struct s_140d23550_0 *)(local_4b8)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_4a8)), ((struct s_1400016d0_33 *)(sub_140c81e50(a1->f0x20_64))));
    v3 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_4b8[4] = 0;
    *(uint32_u *)&local_458[80] = v2;
    *(uint64_u *)&local_458[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x238_64)), v3->f0x240_16, 0xf8fa6c8)));
    v4 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_278[8] = *(uint32_u *)&local_4b8[8];
    v5 = *(uint64_u *)local_4b8;
    *(uint64_u *)local_278 = v5;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_268, local_4a8, 200);
    *(uint32_u *)&local_268[64] = *(uint32_u *)&local_4a8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(local_458)));
    v6 = *(v256_u *)&local_458[96];
    v7 = *(v256_u *)&local_458[116];
    v8 = *(v256_u *)&local_458[152];
    v9 = *(uint32_u *)&local_458[184];
    v11 = *(uint8_t *)&local_458[200];
    v12 = *(uint32_u *)&local_458[240];
    v10 = *(uint64_u *)&local_458[192];
    v13 = *(uint64_u *)&local_458[248];
    v14 = *(uint8_t *)&local_458[256];
    v15 = *(uint32_u *)&local_458[296];
    v16 = *(v256_u *)&local_458[208];
    *(v256_u *)&local_218[64] = *(v256_u *)&local_458[64];
    *(v256_u *)&local_218[96] = v6;
    *(v256_u *)&local_218[116] = v7;
    *(v256_u *)&local_218[152] = v8;
    *(uint32_u *)&local_218[184] = v9;
    *(uint8_t *)&local_218[200] = v11;
    *(uint64_u *)&local_218[192] = v10;
    v17 = *(v256_u *)&local_458[352];
    v18 = *(v256_u *)&local_458[364];
    v19 = *(uint8_t *)&local_458[312];
    *(v256_u *)&local_218[208] = v16;
    v20 = *(v256_u *)&local_458[264];
    *(uint32_u *)&local_218[240] = v12;
    *(uint64_u *)&local_218[248] = v13;
    *(uint8_t *)&local_218[256] = v14;
    v21 = *(uint64_u *)&local_458[304];
    *(v256_u *)&local_218[264] = v20;
    v22 = *(v256_u *)&local_458[320];
    *(uint32_u *)&local_218[296] = v15;
    *(uint64_u *)&local_218[304] = v21;
    *(uint8_t *)&local_218[312] = v19;
    *(v256_u *)&local_218[352] = v17;
    *(v256_u *)&local_218[364] = v18;
    *(v256_u *)&local_218[320] = v22;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_88, local_2c8, (uint8_t)v15, v14);
    *(uint32_u *)&local_88[64] = *(uint32_u *)&local_2c8[64];
    v23 = (struct s_1436e67a0_34 *)sub_1436e6190(v4, 0x5d040c4d, ((struct s_1404e9720_34 *)(local_4f8)), ((struct s_14286a180_3 *)(local_278)));
    if (v23 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 1))(v23, 0x36054df1)   != 0) {
            sub_140d23b80(v23, ((struct s_140d23b80_1 *)(local_4b8)));
            v23->f0xee8_32 = 3;
            v23->f0xeec_8 = 6;
            sub_14106cd20(((char *)((void *)v23)) + 3808, ((struct s_1400016d0_33 *)(a1->f0x28_64)));
            v23->f0xeee_8 = (a1->f0x7c_8 >> 1) & 1;
            return (void *)v23;
        }
    }
    return NULL;
}

void *sub_1436e6a80(struct s_1436e6a80_0 *a1, struct s_1436e6a80_1 *a2)
{
    struct s_1436e6a80_32 *v1;
    uint32_t v2, v5, v11, v14, v17;
    uint8_t v3, v13, v16, v21;
    struct s_1436e6a80_33 *v4;
    struct s_140d24360_0 *v6;
    uint64_t v7, v12, v15, v23;
    v256_t v8, v9, v10, v18, v19, v20, v22, v24;
    struct s_1436e6a80_34 *v25;
    struct s_1436e6a80_35 *v26;
    uint128_t local_508;
    uint8_t local_4f8[64];
    uint8_t local_4b8[12];
    uint8_t local_4a8[68];
    uint8_t local_458[396];
    uint8_t local_2c8[68];
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    sub_145072400(((struct s_1400ff690_0 *)(local_4f8)), ((struct s_1404e9720_34 *)(sub_1401ec990(a1))));
    sub_140d23550(((struct s_140d23550_0 *)(local_4b8)));
    local_508 = u128(0x3d4ccccd, 0x0);
    sub_1410ea530(((struct s_1400ff690_0 *)(local_4a8)), ((struct s_1400016d0_33 *)(sub_140c81e50(a1->f0x20_64))), 0x63ebae59, &local_508);
    v1 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_4b8[4] = 0x300000003;
    *(uint32_u *)&local_458[80] = 0x95bc0155;
    *(uint64_u *)&local_458[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x238_64)), v1->f0x240_16, 0x8f409f14)));
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_458[84] = v2;
    v7 = *(uint64_u *)local_4b8;
    *(uint32_u *)&local_278[8] = *(uint32_u *)&local_4b8[8];
    *(uint64_u *)local_278 = v7;
    sub_145072400(((struct s_1400ff690_0 *)(local_268)), ((struct s_1404e9720_34 *)(local_4a8)));
    *(uint32_u *)&local_268[64] = *(uint32_u *)&local_4a8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(local_458)));
    v8 = *(v256_u *)&local_458[96];
    v9 = *(v256_u *)&local_458[116];
    v10 = *(v256_u *)&local_458[152];
    v11 = *(uint32_u *)&local_458[184];
    v12 = *(uint64_u *)&local_458[192];
    v13 = *(uint8_t *)&local_458[200];
    v14 = *(uint32_u *)&local_458[240];
    v15 = *(uint64_u *)&local_458[248];
    v16 = *(uint8_t *)&local_458[256];
    v17 = *(uint32_u *)&local_458[296];
    *(v256_u *)&local_218[64] = *(v256_u *)&local_458[64];
    v18 = *(v256_u *)&local_458[208];
    *(v256_u *)&local_218[96] = v8;
    *(v256_u *)&local_218[116] = v9;
    *(v256_u *)&local_218[152] = v10;
    *(uint32_u *)&local_218[184] = v11;
    *(uint8_t *)&local_218[200] = v13;
    *(uint64_u *)&local_218[192] = v12;
    v19 = *(v256_u *)&local_458[352];
    v20 = *(v256_u *)&local_458[364];
    v21 = *(uint8_t *)&local_458[312];
    *(v256_u *)&local_218[208] = v18;
    v22 = *(v256_u *)&local_458[264];
    *(uint32_u *)&local_218[240] = v14;
    *(uint64_u *)&local_218[248] = v15;
    *(uint8_t *)&local_218[256] = v16;
    v23 = *(uint64_u *)&local_458[304];
    *(v256_u *)&local_218[264] = v22;
    v24 = *(v256_u *)&local_458[320];
    *(uint32_u *)&local_218[296] = v17;
    *(uint64_u *)&local_218[304] = v23;
    *(uint8_t *)&local_218[312] = v21;
    *(v256_u *)&local_218[352] = v19;
    *(v256_u *)&local_218[364] = v20;
    *(v256_u *)&local_218[320] = v24;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_88, local_2c8, (uint8_t)v17, __noarg);
    *(uint32_u *)&local_88[64] = *(uint32_u *)&local_2c8[64];
    v25 = (struct s_1436e6a80_34 *)sub_1436e6190(v6, 0x5d040c4d, ((struct s_1404e9720_34 *)(local_4f8)), ((struct s_14286a180_3 *)(local_278)));
    if (v25 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 1))(v25, 0x36054df1)   != 0) {
        sub_140d23b80(v25, ((struct s_140d23b80_1 *)(local_4b8)));
        v25->f0xee8_32 = 3;
        v25->f0xeec_8 = 4;
        sub_14106cd20(((char *)((void *)v25)) + 3808, ((struct s_1400016d0_33 *)(a1->f0x28_64)));
        v25->f0xeee_8 = (a1->f0x7c_8 >> 1) & 1;
        v26 = (struct s_1436e6a80_35 *)sub_140c81e50(a1->f0x20_64);
        if (v26 == NULL || !(((uint32_t)28 >> (v26->f0x30_32 & 0x1f)) & 1)) {
            return (void *)v25;
        }
        sub_141430390(v26, 21, 1, 0);
        return (void *)v25;
    }
    return NULL;
}

void *sub_1436e6dc0(struct s_1436e6dc0_0 *a1)
{
    struct s_1436e6dc0_32 *v1;
    struct s_140d24360_0 *v2;
    uint64_t v3, v8, v11, v19, v22;
    v256_t v4, v5, v6, v14, v15, v16, v18, v20;
    uint32_t v7, v10, v13;
    uint8_t v9, v12, v17;
    struct s_1436e6dc0_33 *v21;
    uint8_t local_4f8[64];
    uint8_t local_4b8[12];
    uint8_t local_4a8[68];
    uint8_t local_458[396];
    uint8_t local_2c8[68];
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    sub_145072400(((struct s_1400ff690_0 *)(local_4f8)), ((struct s_1404e9720_34 *)(sub_1401ec990(a1))));
    sub_140d23550(((struct s_140d23550_0 *)(local_4b8)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_4a8)), ((struct s_1400016d0_33 *)(sub_140c81e50(a1->f0x20_64))));
    v1 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_4b8[4] = 0;
    *(uint32_u *)&local_458[80] = 0xc8a25754;
    *(uint64_u *)&local_458[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x238_64)), v1->f0x240_16, 0x952fc5b1)));
    v2 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_278[8] = *(uint32_u *)&local_4b8[8];
    v3 = *(uint64_u *)local_4b8;
    *(uint64_u *)local_278 = v3;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_268, local_4a8, 177);
    *(uint32_u *)&local_268[64] = *(uint32_u *)&local_4a8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(local_458)));
    v4 = *(v256_u *)&local_458[96];
    v5 = *(v256_u *)&local_458[116];
    v6 = *(v256_u *)&local_458[152];
    v7 = *(uint32_u *)&local_458[184];
    v9 = *(uint8_t *)&local_458[200];
    v10 = *(uint32_u *)&local_458[240];
    v8 = *(uint64_u *)&local_458[192];
    v11 = *(uint64_u *)&local_458[248];
    v12 = *(uint8_t *)&local_458[256];
    v13 = *(uint32_u *)&local_458[296];
    v14 = *(v256_u *)&local_458[208];
    *(v256_u *)&local_218[64] = *(v256_u *)&local_458[64];
    *(v256_u *)&local_218[96] = v4;
    *(v256_u *)&local_218[116] = v5;
    *(v256_u *)&local_218[152] = v6;
    *(uint32_u *)&local_218[184] = v7;
    *(uint8_t *)&local_218[200] = v9;
    *(uint64_u *)&local_218[192] = v8;
    v15 = *(v256_u *)&local_458[352];
    v16 = *(v256_u *)&local_458[364];
    v17 = *(uint8_t *)&local_458[312];
    *(v256_u *)&local_218[208] = v14;
    v18 = *(v256_u *)&local_458[264];
    *(uint32_u *)&local_218[240] = v10;
    *(uint64_u *)&local_218[248] = v11;
    *(uint8_t *)&local_218[256] = v12;
    v19 = *(uint64_u *)&local_458[304];
    *(v256_u *)&local_218[264] = v18;
    v20 = *(v256_u *)&local_458[320];
    *(uint32_u *)&local_218[296] = v13;
    *(uint64_u *)&local_218[304] = v19;
    *(uint8_t *)&local_218[312] = v17;
    *(v256_u *)&local_218[352] = v15;
    *(v256_u *)&local_218[364] = v16;
    *(v256_u *)&local_218[320] = v20;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_88, local_2c8, (uint8_t)v13, v12);
    *(uint32_u *)&local_88[64] = *(uint32_u *)&local_2c8[64];
    v21 = (struct s_1436e6dc0_33 *)sub_1436e6190(v2, 0x5d040c4d, ((struct s_1404e9720_34 *)(local_4f8)), ((struct s_14286a180_3 *)(local_278)));
    if (v21 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21, 0x36054df1)   != 0) {
            v22 = sub_140c82fd0(a1->f0x72_8, 2);
            *(uint32_u *)local_4b8 = (*(uint32_u *)local_4b8 & 0xfffffffd) + ((uint64_t)(uint8_t)v22 << 1);
            sub_140d23b80(v21, ((struct s_140d23b80_1 *)(local_4b8)));
            v21->f0xee8_32 = 3;
            v21->f0xeec_8 = 2;
            sub_14106cd20(((char *)((void *)v21)) + 3808, ((struct s_1400016d0_33 *)(a1->f0x28_64)));
            v21->f0xeee_8 = (a1->f0x7c_8 >> 1) & 1;
            v21->f0xeed_8 = 1;
            return (void *)v21;
        }
    }
    return NULL;
}

void *sub_1436e7090(struct s_1436e59c0_0 *a1, struct s_1436e7090_1 *a2)
{
    uint64_t v1, v11, v16, v19, v27;
    struct s_1436e7090_32 *v2;
    struct s_1436e7090_33 *v3;
    struct s_1436e7090_34 *v4;
    struct s_1436e7090_35 *v5;
    uint128_t v6, v7, v8;
    float v9;
    struct s_140d24360_0 *v10;
    v256_t v12, v13, v14, v22, v23, v24, v26, v28;
    uint32_t v15, v18, v21;
    uint8_t v17, v20, v25;
    struct s_1436e7090_36 *v29;
    uint8_t local_4f8[21];
    uint8_t local_4e0[32];
    uint8_t local_4b8[12];
    uint8_t local_4a8[21];
    uint8_t local_490[44];
    uint8_t local_458[396];
    uint8_t local_2c8[68];
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    sub_145072400(((struct s_1400ff690_0 *)(local_4f8)), ((struct s_1404e9720_34 *)(sub_1401ec990(a2))));
    sub_140d23550(((struct s_140d23550_0 *)(local_4b8)));
    v1 = *(uint64_u *)&local_4f8[13];
    *(uint128_t *)local_4a8 = *(uint128_t *)local_4f8;
    *(uint64_u *)&local_4a8[13] = v1;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_490)), ((struct s_1400028d0_0 *)(local_4e0)));
    v2 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_490[24] = *(uint64_u *)&local_4e0[24];
    *(uint64_u *)&local_4b8[4] = 0;
    *(uint32_u *)&local_458[80] = 0x7aedd24a;
    *(uint64_u *)&local_458[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x238_64)), v2->f0x240_16, 0xb7b10d6e)));
    if ((uint8_t)sub_1436e59c0(a1, ((struct s_140001440_32 *)(sub_140c81e50(a2->f0x20_64))), ((struct s_1401013c0_1 *)(local_2c8))) == 0) {
        *(uint8_t *)local_4b8 = *(uint8_t *)local_4b8 | 4;
    }
    v3 = (struct s_1436e7090_33 *)sub_140c81e50(a2->f0x20_64);
    if (v3 != NULL) {
        v4 = (struct s_1436e7090_34 *)sub_144fbbe70(v3->f0x9c_32);
        if (v4 != NULL) {
            if (v4->f0x80_8 != 0) {
                *(uint8_t *)local_4b8 = *(uint8_t *)local_4b8 | 2;
            } else {
                v5 = (struct s_1436e7090_35 *)v4->f0x40_64;
                v6 = v5->f0xe6_16;
                __unknown("unlifted vcvtph2ps",   v5->f0xea_16,   &v7);
                __unknown("unlifted vcvtph2ps",   v6,   &v8);
                v9 = as_f32((uint32_t)v7) - as_f32((uint32_t)v8);
                if (f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > 0.002f) {
                    *(uint8_t *)local_4b8 = *(uint8_t *)local_4b8 | 2;
                }
            }
        }
    }
    v10 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_278[8] = *(uint32_u *)&local_4b8[8];
    v11 = *(uint64_u *)local_4b8;
    *(uint64_u *)local_278 = v11;
    sub_145072400(((struct s_1400ff690_0 *)(local_268)), ((struct s_1404e9720_34 *)(local_4a8)));
    *(uint32_u *)&local_268[64] = *(uint32_u *)&local_490[40];
    sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(local_458)));
    v12 = *(v256_u *)&local_458[96];
    v13 = *(v256_u *)&local_458[116];
    v14 = *(v256_u *)&local_458[152];
    v15 = *(uint32_u *)&local_458[184];
    v16 = *(uint64_u *)&local_458[192];
    v17 = *(uint8_t *)&local_458[200];
    v18 = *(uint32_u *)&local_458[240];
    v19 = *(uint64_u *)&local_458[248];
    v20 = *(uint8_t *)&local_458[256];
    v21 = *(uint32_u *)&local_458[296];
    *(v256_u *)&local_218[64] = *(v256_u *)&local_458[64];
    v22 = *(v256_u *)&local_458[208];
    *(v256_u *)&local_218[96] = v12;
    *(v256_u *)&local_218[116] = v13;
    *(v256_u *)&local_218[152] = v14;
    *(uint32_u *)&local_218[184] = v15;
    *(uint8_t *)&local_218[200] = v17;
    *(uint64_u *)&local_218[192] = v16;
    v23 = *(v256_u *)&local_458[352];
    v24 = *(v256_u *)&local_458[364];
    v25 = *(uint8_t *)&local_458[312];
    *(v256_u *)&local_218[208] = v22;
    v26 = *(v256_u *)&local_458[264];
    *(uint32_u *)&local_218[240] = v18;
    *(uint64_u *)&local_218[248] = v19;
    *(uint8_t *)&local_218[256] = v20;
    v27 = *(uint64_u *)&local_458[304];
    *(v256_u *)&local_218[264] = v26;
    v28 = *(v256_u *)&local_458[320];
    *(uint32_u *)&local_218[296] = v21;
    *(uint64_u *)&local_218[304] = v27;
    *(uint8_t *)&local_218[312] = v25;
    *(v256_u *)&local_218[352] = v23;
    *(v256_u *)&local_218[364] = v24;
    *(v256_u *)&local_218[320] = v28;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_88, local_2c8, (uint8_t)v21, v20);
    *(uint32_u *)&local_88[64] = *(uint32_u *)&local_2c8[64];
    v29 = (struct s_1436e7090_36 *)sub_1436e6190(v10, 0x1ab52fd9, ((struct s_1404e9720_34 *)(local_4f8)), ((struct s_14286a180_3 *)(local_278)));
    if (v29 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29, 0x36054df1)   != 0) {
            sub_140d23b80(v29, ((struct s_140d23b80_1 *)(local_4b8)));
            v29->f0xee8_32 = 5;
            v29->f0xeec_8 = 1;
            sub_14106cd20(((char *)((void *)v29)) + 3808, ((struct s_1400016d0_33 *)(a2->f0x28_64)));
            v29->f0xeee_8 = (a2->f0x7c_8 >> 1) & 1;
            return (void *)v29;
        }
    }
    return NULL;
}
