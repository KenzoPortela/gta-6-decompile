#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/network/network_140114a80.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014ca20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_14043fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34da0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6c70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c38260.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/audio/audio_140d32160.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/peds/peds_140fd1400.h"
#include "americas/src/sub_story/game/task/ai_140fd6a20.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/scene/scene_1410246f0.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7e0.h"
#include "americas/src/sub_story/game/audio/audio_1411cf470.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290570.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412ea5f0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/network/network_141472770.h"
#include "americas/src/sub_story/game/network/network_1414727d0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/network/network_1414e5ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1415205f0.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bea90.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/physics/physics_1416ce190.h"
#include "americas/src/sub_story/game/camera/camera_1417133d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/scene/scene_1418f8080.h"
#include "americas/src/sub_story/game/system/system_141944970.h"
#include "americas/src/sub_story/game/camera/camera_141949c60.h"
#include "americas/src/sub_story/game/weapons/weapons_14194a1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/camera/camera_141a0f2e0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_141a88d20.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acaed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aea910.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/network/network_141b2aba0.h"
#include "americas/src/sub_story/game/network/network_141b2ace0.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/audio/audio_141b970d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc80.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/camera/camera_141febe10.h"
#include "americas/src/sub_story/game/physics/physics_141fee1f0.h"
#include "americas/src/sub_story/game/physics/physics_141fee260.h"
#include "americas/src/sub_story/game/audio/audio_141fee2d0.h"
#include "americas/src/sub_story/game/audio/audio_141fee2f0.h"
#include "americas/src/sub_story/game/audio/audio_141fee500.h"
#include "americas/src/sub_story/game/audio/audio_142040ce0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/system/system_142fcbe80.h"
#include "americas/src/sub_story/game/stats/stats_142fce030.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec310.h"
#include "americas/src/sub_story/game/physics/physics_14300d4e0.h"
#include "americas/src/sub_story/game/peds/peds_14302ec70.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_14305fc00.h"
#include "americas/src/sub_story/game/streaming/streaming_143061a90.h"
#include "americas/src/sub_story/game/streaming/streaming_143061c00.h"
#include "americas/src/sub_story/game/streaming/streaming_143061ef0.h"
#include "americas/src/sub_story/game/animation/animation_1431a9630.h"
#include "americas/src/sub_story/game/animation/animation_1431a9650.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433369c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436e75d0.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/camera/camera_1438cf150.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/physics/physics_143ba2810.h"
#include "americas/src/sub_story/game/audio/audio_143bfb950.h"
#include "americas/src/sub_story/game/stats/stats_143d9a380.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/camera/camera_1440c9b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440cbe30.h"
#include "americas/src/sub_story/game/camera/camera_1440cbee0.h"
#include "americas/src/sub_story/game/network/network_1440cbf00.h"
#include "americas/src/sub_story/game/network/network_1440cbf30.h"
#include "americas/src/sub_story/game/text/text_1440ce510.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/physics/physics_14442e270.h"
#include "americas/src/sub_story/game/task/ai_14469c220.h"
#include "americas/src/sub_story/game/scene/scene_144a24df0.h"
#include "americas/src/sub_story/game/camera/camera_144d95d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_144fb1bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_14511e720.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/animation/animation_145218b30.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e0c0.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/network/network_145a539a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aaead0.h"
#include "americas/src/sub_story/game/network/network_145ab6740.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/scene/scene_145bbd2e0.h"
#include "americas/src/sub_story/game/task/ai_145d26590.h"
#include "americas/src/sub_story/game/task/ai_145d26680.h"
#include "americas/src/sub_story/game/streaming/streaming_145eb4fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1750.h"

int8_t sub_142fec420(uint8_t a1, uint32_t a2)
{
    struct s_142fec420_32 *v1;
    struct s_142fec420_33 *v2;

    v1 = (struct s_142fec420_32 *)sub_141778f20(a1, a2);
    if (v1 != NULL) {
        if ((v1->f0x104_8 & 0x20) != 0) {
            return 1;
        }
    }
    v2 = (struct s_142fec420_33 *)sub_141778eb0(a1, a2);
    if (v2 != NULL) {
        if ((v2->f0x149_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142fec470(struct s_142fec470_0 *a1, struct class_1464a6520 *a2)
{
    uint32_t v1, v3;
    struct s_142fec470_32 *v2;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x718_32 = v1;
    return;
}

void sub_142fec4b0(struct class_1463b0070 *a1, struct s_142fec4b0_1 *a2)
{
    a1->f0x9d8_32 = a2->f0x8_32;
    a1->f0x9d0_64 = a2->f0x0_64;
    a1->f0x15b_8 = a1->f0x15b_8 | 1;
    return;
}

void sub_142fec4d0(uint8_t a1, uint32_t a2, struct s_1418bc400_1 *a3)
{
    struct s_1418bc400_0 *v1;

    v1 = (struct s_1418bc400_0 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_14546b690(((char *)((void *)v1)) + 40, ((struct s_1400016d0_33 *)(a3)));
    sub_1418bc400(v1, a3, 3, 0); return;
}

int8_t sub_142fec520(struct s_14134c740_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14134c740(a1, 0, 0, 0, 0) ^ 1;
    return v1;
}

uint64_t sub_142fec540(struct s_142fec540_0 *a1)
{
    void *v1;
    struct s_144fa4df0_1 *v2;
    struct s_142fec540_32 *v3;
    uint64_t v4;

    v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 == NULL) {
        return 0;
    }
    if (VCALL(v1, 96)(v1)   == 0) {
        return 0;
    }
    v2 = (struct s_144fa4df0_1 *)VCALL(v1, 97)(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fa4c80(v2, 25) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_142fec540_32 *)a1->f0xa50_64;
    if (v3 != NULL) {
        v4 = sub_144da4370(v3->f0x3c_16);
        if ((uint8_t)v4 != 0) {
            if ((a1->f0x154_8 & 1) != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            return VCALL(v1, 98)(v1, 0);
        }
    }
    return 0;
}

int32_t sub_142fec5e0(struct s_142fec5e0_0 *a1, void *a2)
{
    struct s_142fec5e0_32 *v1;
    struct s_142fec5e0_33 *v2;
    uint32_t v3;
    int32_t v4, v7, v10;
    uint64_t v5, v6, v9;
    struct s_142fec5e0_34 *v8;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_142fec5e0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140070be0_0 *)(((char *)((void *)v1)) + 288));
    v3 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2)), 13);
    if (v3 == -1) {
        return 0;
    }
    v4 = v1->f0x1a4_32;
    if (v4 >= 1) {
        v2 = ((struct s_140070be0_0 *)(((char *)((void *)v1)) + 424));
        v5 = v4;
        do {
            if (__builtin_expect(!!((v2->f0x0_32 ^ v3) <= 255 && (v2->f0x4_32 & 0x7fffffff) == 0x447d0bd8), 1)) {
                v6 = v2->f0x8_64;
                *(uint64_u *)a2 = v6;
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            v2 = ((struct s_140070be0_0 *)(((char *)((void *)v2)) + 16));
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v7 = v1->f0x28c_32;
    v2 = (struct s_142fec5e0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    if (v7 < 1) {
        return (uint64_t)v2;
    }
    v8 = ((struct s_140c8f740_41 *)(((char *)((void *)v1)) + 656));
    v9 = v7;
    do {
        if ((v8->f0x0_32 ^ v3) > 255) goto continue_142fec69e;
        v10 = v8->f0x4_32;
        if (((uint32_t)v10 & 0x7fffffff) != 0x447d0bd8) goto continue_142fec69e;
        if (v10 < 0) {
            v6 = v8->f0x10_64;
            *(uint64_u *)a2 = v6;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v6 = v8->f0x8_64;
        *(uint64_u *)a2 = v6;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    continue_142fec69e:
        v8 = ((struct s_140c8f740_41 *)(((char *)((void *)v8)) + 24));
        v9 = v9 - 1;
    } while (v9 != 0);
    return (uint64_t)v2;
}

int8_t sub_142fec6e0(struct s_142fec6e0_0 *a1, void *a2)
{
    struct s_142fec6e0_32 *v1;
    struct s_142fec6e0_33 *v2, *v10;
    int32_t v3, v7;
    uint64_t v4, v6, v8, v13, v15, v16;
    void *v5;
    uint32_t v9, v11, v12, v14;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_142fec6e0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142fec6e0_33 *)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 13);
    if ((uint32_t)(uint64_t)v2 == -1) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        v4 = 0;
        *(uint64_u *)a2 = v4;
        return 1;
    }
    v5 = ((char *)((void *)v1)) + 424;
    v6 = v3;
    for (;;) {
        if ((*(uint32_u *)v5 ^ (uint32_t)(uint64_t)v2) > 255) goto continue_142fec754;
        v7 = *(uint32_u *)(((char *)(v5)) + 4);
        if (((uint32_t)v7 & 0x7fffffff) != 0x69504951) goto continue_142fec754;
        if (__builtin_expect(!!(v7 < 0), 1)) {
            v8 = 0;
            break;
        }
        v9 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v9 == 0x1ffff) {
            v8 = 0;
            break;
        }
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9b3f48));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v9 ^ v12) > 0x1ffff) {
            v13 = 0;
            *(uint64_u *)a2 = v13;
            return 1;
        }
        v14 = v10->f0x30_32;
        if ((v12 & v14) != v14) {
            v15 = 0;
            *(uint64_u *)a2 = v15;
            return 1;
        }
        v16 = v11 * v10->f0x8_32 + v10->f0x0_64;
        *(uint64_u *)a2 = v16;
        return 1;
    continue_142fec754:
        if (v6 == 1) {
            v8 = 0;
            break;
        }
        v5 = ((char *)(v5)) + 16;
        v6 = v6 - 1;
    }
    *(uint64_u *)a2 = v8;
    return 1;
}

void sub_142fec7d0(struct s_142fec7d0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142fec7d0_32 *v1;
    struct s_142fec7d0_33 *v2;
    struct s_142fec7d0_34 *v3;
    struct s_140c38280_0 *v4;
    uint8_t v5;
    uint32_t v6, v7, v9, v11;
    struct s_142fec7d0_35 *v8;
    uint64_t v10, v12, v13, v14, v15;
    uint32_t local_234;
    uint8_t local_221[249];
    uint8_t local_128[15];
    uint8_t local_119[249];

    v1 = (struct s_142fec7d0_32 *)a1->f0x710_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x152_8 & 2) == 0) {
        return;
    }
    if ((a1->f0x15a_8 & 0x40) != 0) {
        return;
    }
    v2 = (struct s_142fec7d0_33 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a2);
    if (v2 == NULL) {
        v3 = (struct s_142fec7d0_34 *)a1->f0x10_64;
        if (v3 == NULL || v3->f0x30_8 != 3) {
            return;
        }
        v2 = (struct s_142fec7d0_33 *)sub_1404dd470(v3->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    v4 = (struct s_140c38280_0 *)v2->f0x10_64;
    local_234 = *(uint32_u *)a3;
    if (sub_140c38280(v4, &local_234) == 0) {
        return;
    }
    v5 = v1->f0x1cc_8;
    if ((v5 & 1) == 0) {
        v6 = v1->f0x1c8_32;
    } else {
        v7 = *(uint32_u *)a3;
        v1->f0x1c8_32 = v7;
        v1->f0x1cc_8 = v5 & 0xfe;
        v6 = v7;
    }
    if (v6 == 0) {
        return;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v9 = ((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (uint64_t)local_221 & 0xfffffffffffffff0;
    if (v10 != 0) {
        v11 = v9 & 0x1ffff;
        *(uint32_u *)v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v12 = (uint64_t)local_119 & 0xfffffffffffffff0;
    *(ptr_u *)&local_221[225] = (void *)sub_142fec980;
    *(ptr_u *)&local_221[233] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_221[241] = (void *)sub_140004380;
    if (v12 == 0) {
        v13 = (uint64_t)sub_142fec980;
        v14 = (uint64_t)sub_140004380;
    } else {
        *(uint32_u *)v12 = *(uint32_u *)v10;
        v13 = *(uint64_u *)&local_221[225];
        v14 = *(uint64_u *)&local_221[241];
    }
    *(uint64_u *)&local_119[225] = v13;
    *(ptr_u *)&local_119[233] = (void *)sub_1413b41f0;
    *(uint64_u *)&local_119[241] = v14;
    sub_1413b3e70(((struct s_1404dd080_0 *)(v2->f0x10_64)), v1->f0x1c8_32, ((struct s_1413b3e70_2 *)(local_128)));
    a1->f0x15a_8 = a1->f0x15a_8 | 0x40;
    v15 = *(uint64_u *)&local_221[241];
    if (v15 != 0) {
        ((fn_t)v15)(v10);
    }
    return;
}

void sub_142fec980(void *a1, struct s_142fec980_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142fec980_32 *v2;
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
                sub_142fec9e0(((struct s_142fec9e0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), ((struct s_1405334e0_37 *)(a2->f0x0_64)), a2->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_142fec9e0(struct s_142fec9e0_0 *a1, struct s_142fec9e0_1 *a2, uint32_t a3)
{
    struct s_142fec9e0_32 *v1;
    uint64_t v2, v5, v6;
    struct s_142fec9e0_33 *v3;
    void *v4, *v9;
    uint128_t v7;
    int32_t v8;
    uint128_t local_28;

    v1 = (struct s_142fec9e0_32 *)a1->f0x710_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_140c38260(((struct s_1404dd080_0 *)(a2->f0x10_64)), a3)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142fec9e0_33 *)sub_14001cef0(((void *)(v2)));
    if (v3->f0xc_32 != 0) {
        v4 = ((char *)((void *)v1)) + 288;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint128_u *)(v3->f0x10_64 + v5);
            local_28 = v7;
            v8 = v1->f0x1c0_32;
            if (v8 > 9) break;
            v6 = v6 + 1;
            v1->f0x1c0_32 = v8 + 1;
            *(uint128_u *)(((char *)(v4)) + ((int64_t)v8 << 4)) = v7;
            v5 = v5 + 216;
        } while (v6 < v3->f0xc_32);
    }
    v9 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v9 != NULL) {
        VCALL(v9, 102)(v9, a2, v1, (uint32_t)(a1->f0x150_64 >> 47) & 1); return;
    }
    return;
}

uint64_t sub_142fecad0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14159f760_0 *v1;

    v1 = (struct s_14159f760_0 *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14159f760)(v1, a3)));
}

uint64_t sub_142fecb00(struct s_142fecb00_0 *a1)
{
    struct s_142fecb00_32 *v1;

    v1 = (struct s_142fecb00_32 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x106_8 & 1) == 0), 1)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142f85410)(a1, 33)));
}

void sub_142fecb40(void *a1)
{
    struct s_142fecb40_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1412db420_34 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x12_16;
    if (v2 == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24); return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v3)) + v5 + 8))));
        v5 = v5 + 16;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24); return;
}

void sub_142fecbb0(struct s_142fecbb0_0 *a1, struct s_142fecbb0_0 *a2, uint64_t a3)
{
    struct s_142fecbb0_0 *v1, *v46, *v54, *v118, *v119, *v120, *v121, *v127, *v130, *v140, *v146, *v153,
        *v154, *v159;
    uint64_t v2, v4, v6, v7, v8, v11, v14, v15, v26, v32, v38, v44, v52, v56, v60, v61, v67, v68, v69,
        v72, v81, v83, v86, v97, v101, v110, v114, v126, v134, v138, v139, v144, v148, v151, v155, v157,
        v160;
    int64_t v3, v5, v12, v13, v18, v27, v28, v29, v30, v31, v33, v39, v47;
    void *v9, *v16, *v17, *v19, *v21, *v22, *v23, *v25, *v34, *v35, *v36, *v37, *v40, *v42, *v43, *v45,
        *v55, *v62, *v66, *v71, *v73, *v77, *v82, *v85, *v89, *v90, *v91, *v96, *v98, *v100, *v102, *v105,
        *v111, *v113, *v117, *v133, *v135, *v143, *v145, *v147, *v149, *v152, *v161;
    uint32_t v10, v20, v24, v41, v48, v49, v50, v51, v53, v57, v58, v59, v63, v64, v65, v70, v74, v75,
        v76, v78, v79, v80, v84, v87, v88, v92, v93, v94, v95, v99, v103, v104, v106, v107, v108, v109,
        v112, v115, v116, v122, v123, v124, v125, v128, v129, v131, v132, v136, v137, v141, v142, v150,
        v156, v158;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 513) {
        v1 = a2;
        do {
            local_60 = (uint64_t)a2;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (int64_t)v2 >> 5;
            if ((int64_t)a3 < 1) {
                if (v3 >= 1) {
                    v4 = (v2 >> 4) - 1;
                    local_50 = v4;
                    v5 = v4 >> 1;
                    v6 = (v4 << 4) + (uint64_t)a1;
                    local_58 = v6;
                    v7 = (v5 << 4) + (uint64_t)a1;
                    for (;;) {
                        v8 = v3 - 1;
                        v9 = ((char *)((void *)a1)) + (v8 << 4);
                        v10 = *(uint32_u *)v9;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v11 = *(uint64_u *)(((char *)(v9)) + 8);
                        if (v3 > v5) {
                            v12 = v8;
                        } else {
                            v13 = v8;
                            do {
                                v14 = v13 << 1;
                                v15 = v14 + 2;
                                v12 = v14 + 1;
                                if (*(uint32_u *)(((char *)((void *)a1)) + (v15 << 4)) >= *(uint32_u *)(((char *)((void *)a1)) + (v12 << 4))) {
                                    v12 = v15;
                                }
                                v16 = ((char *)((void *)a1)) + (v12 << 4);
                                v17 = ((char *)((void *)a1)) + (v13 << 4);
                                *(uint32_u *)v17 = *(uint32_u *)v16;
                                *(uint64_u *)(((char *)(v17)) + 8) = *(uint64_u *)(((char *)(v16)) + 8);
                                v13 = v12;
                            } while (v13 < v5);
                        }
                        if (((uint8_t)v2 & 0x10) == 0 && v12 == v5) {
                            *(uint32_u *)v7 = *(uint32_u *)v6;
                            *(uint64_u *)(v7 + 8) = *(uint64_u *)(v6 + 8);
                            v12 = v4;
                        }
                        if (v12 >= v3) {
                            for (;;) {
                                v18 = (v12 - 1) >> 1;
                                v19 = ((char *)((void *)a1)) + (v18 << 4);
                                v20 = *(uint32_u *)v19;
                                if (v20 >= v10) break;
                                v21 = ((char *)((void *)a1)) + (v12 << 4);
                                *(uint32_u *)v21 = v20;
                                *(uint64_u *)(((char *)(v21)) + 8) = *(uint64_u *)(((char *)(v19)) + 8);
                                if (v18 < v3) {
                                    v12 = v18;
                                    break;
                                }
                                v12 = v18;
                            }
                        }
                        v22 = ((char *)((void *)a1)) + (v12 << 4);
                        *(uint32_u *)v22 = v10;
                        *(uint64_u *)(((char *)(v22)) + 8) = v11;
                        if (v3 > 1) {
                            v3 = v8;
                        } else {
                            break;
                        }
                    }
                }
                if ((int64_t)v2 < 17) {
                    return;
                }
                for (;;) {
                    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) goto continue_b162;
                    v23 = ((char *)((void *)a2)) - 16;
                    v24 = *(uint32_u *)v23;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v25 = ((char *)((void *)a2)) - 8;
                    v26 = *(uint64_u *)v25;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    *(uint32_u *)v23 = a1->f0x0_32;
                    v28 = (v27 >> 4) - 1;
                    v29 = v28 >> 1;
                    *(uint64_u *)v25 = a1->f0x8_64;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + (v33 << 4)) >= *(uint32_u *)(((char *)((void *)a1)) + (v30 << 4))) {
                                v30 = v33;
                            }
                            v34 = ((char *)((void *)a1)) + (v30 << 4);
                            v35 = ((char *)((void *)a1)) + (v31 << 4);
                            *(uint32_u *)v35 = *(uint32_u *)v34;
                            *(uint64_u *)(((char *)(v35)) + 8) = *(uint64_u *)(((char *)(v34)) + 8);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 0x10) == 0 && v30 == v29) {
                        v36 = ((char *)((void *)a1)) + (v28 << 4);
                        v37 = ((char *)((void *)a1)) + (v29 << 4);
                        *(uint32_u *)v37 = *(uint32_u *)v36;
                        *(uint64_u *)(((char *)(v37)) + 8) = *(uint64_u *)(((char *)(v36)) + 8);
                        v30 = v28;
                    }
                    if (v30 >= 1) {
                        for (;;) {
                            v38 = v30 - 1;
                            v39 = v38 >> 1;
                            v40 = ((char *)((void *)a1)) + (v39 << 4);
                            v41 = *(uint32_u *)v40;
                            if (v41 >= v24) break;
                            v42 = ((char *)((void *)a1)) + (v30 << 4);
                            *(uint32_u *)v42 = v41;
                            *(uint64_u *)(((char *)(v42)) + 8) = *(uint64_u *)(((char *)(v40)) + 8);
                            if (v38 <= 1) {
                                v30 = 0;
                                break;
                            }
                            v30 = v39;
                        }
                    }
                    v43 = ((char *)((void *)a1)) + (v30 << 4);
                    *(uint32_u *)v43 = v24;
                    *(uint64_u *)(((char *)(v43)) + 8) = v26;
                continue_b162:
                    a2 = ((struct s_140b0b460_36 *)(((char *)((void *)a2)) - 16));
                    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 16) {
                        return;
                    }
                }
            }
            v44 = v3 << 4;
            local_50 = a3;
            local_58 = (uint64_t)v1;
            v45 = ((char *)((void *)a2)) - 16;
            v46 = ((struct s_140b0b460_36 *)(((char *)((void *)a1)) + v44));
            local_48 = v44;
            v47 = (int64_t)((uint64_t)v45 - (uint64_t)a1) >> 4;
            if (v47 < 41) {
                v49 = a1->f0x0_32;
                v48 = v46->f0x0_32;
                if (v48 >= v49) {
                    v50 = v48;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v51 = v49;
                    } else {
                        sub_1455db994();
                        v51 = a1->f0x0_32;
                    }
                    v52 = v46->f0x8_64;
                    v46->f0x0_32 = v51;
                    v46->f0x8_64 = a1->f0x8_64;
                    a1->f0x0_32 = v48;
                    a1->f0x8_64 = v52;
                    v50 = v46->f0x0_32;
                }
                v53 = *(uint32_u *)v45;
                if (v53 >= v50) {
                    v54 = v46;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v50 = v46->f0x0_32;
                    }
                    v55 = ((char *)((void *)a2)) - 8;
                    v56 = *(uint64_u *)v55;
                    *(uint32_u *)v45 = v50;
                    *(uint64_u *)v55 = v46->f0x8_64;
                    v46->f0x0_32 = v53;
                    v46->f0x8_64 = v56;
                    v57 = a1->f0x0_32;
                    if (v53 >= v57) {
                        v54 = v46;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v58 = v57;
                        } else {
                            sub_1455db994();
                            v58 = a1->f0x0_32;
                            v56 = v46->f0x8_64;
                        }
                        v46->f0x0_32 = v58;
                        v46->f0x8_64 = a1->f0x8_64;
                        a1->f0x0_32 = v53;
                        a1->f0x8_64 = v56;
                        v54 = v46;
                    }
                }
            } else {
                v59 = a1->f0x0_32;
                v60 = (uint64_t)(v47 + 1) >> 3;
                v61 = v60 << 4;
                v62 = ((char *)((void *)a1)) + v61;
                v63 = *(uint32_u *)v62;
                if (__builtin_expect(!!(v63 >= v59), 0)) {
                    v64 = v63;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v65 = v59;
                    } else {
                        sub_1455db994();
                        v65 = a1->f0x0_32;
                    }
                    v66 = ((char *)(v62)) + 8;
                    v67 = *(uint64_u *)v66;
                    *(uint32_u *)v62 = v65;
                    *(uint64_u *)v66 = a1->f0x8_64;
                    a1->f0x0_32 = v63;
                    a1->f0x8_64 = v67;
                    v64 = *(uint32_u *)v62;
                }
                v68 = v60 << 5;
                v69 = v68 + (uint64_t)a1;
                v70 = *(uint32_u *)v69;
                if (v70 < v64) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v64 = *(uint32_u *)v62;
                    }
                    v71 = (void *)(v69 + 8);
                    v72 = *(uint64_u *)v71;
                    *(uint32_u *)v69 = v64;
                    v73 = ((char *)(v62)) + 8;
                    *(uint64_u *)v71 = *(uint64_u *)v73;
                    *(uint32_u *)v62 = v70;
                    *(uint64_u *)v73 = v72;
                    v74 = a1->f0x0_32;
                    if (v70 < v74) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v75 = v74;
                        } else {
                            sub_1455db994();
                            v75 = a1->f0x0_32;
                            v72 = *(uint64_u *)v73;
                        }
                        *(uint32_u *)v62 = v75;
                        *(uint64_u *)v73 = a1->f0x8_64;
                        a1->f0x0_32 = v70;
                        a1->f0x8_64 = v72;
                    }
                }
                v76 = v46->f0x0_32;
                v77 = ((char *)((void *)v46)) - v61;
                v78 = *(uint32_u *)v77;
                if (v76 >= v78) {
                    v79 = v76;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v80 = v78;
                    } else {
                        sub_1455db994();
                        v80 = *(uint32_u *)v77;
                    }
                    v81 = v46->f0x8_64;
                    v46->f0x0_32 = v80;
                    v82 = ((char *)(v77)) + 8;
                    v46->f0x8_64 = *(uint64_u *)v82;
                    *(uint32_u *)v77 = v76;
                    *(uint64_u *)v82 = v81;
                    v79 = v46->f0x0_32;
                }
                v83 = v61 + (uint64_t)v46;
                v84 = *(uint32_u *)v83;
                if (v84 < v79) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v79 = v46->f0x0_32;
                    }
                    v85 = (void *)(v83 + 8);
                    v86 = *(uint64_u *)v85;
                    *(uint32_u *)v83 = v79;
                    *(uint64_u *)v85 = v46->f0x8_64;
                    v46->f0x0_32 = v84;
                    v46->f0x8_64 = v86;
                    v87 = *(uint32_u *)v77;
                    if (v84 < v87) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v88 = v87;
                        } else {
                            sub_1455db994();
                            v88 = *(uint32_u *)v77;
                            v86 = v46->f0x8_64;
                        }
                        v46->f0x0_32 = v88;
                        v89 = ((char *)(v77)) + 8;
                        v46->f0x8_64 = *(uint64_u *)v89;
                        *(uint32_u *)v77 = v84;
                        *(uint64_u *)v89 = v86;
                    }
                }
                v90 = ((char *)(v45)) - v68;
                v91 = ((char *)(v45)) + (-v60 << 4);
                v92 = *(uint32_u *)v91;
                v93 = *(uint32_u *)v90;
                if (v92 >= v93) {
                    v94 = v92;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v95 = v93;
                    } else {
                        sub_1455db994();
                        v95 = *(uint32_u *)v90;
                    }
                    v96 = ((char *)(v91)) + 8;
                    v97 = *(uint64_u *)v96;
                    *(uint32_u *)v91 = v95;
                    v98 = ((char *)(v90)) + 8;
                    *(uint64_u *)v96 = *(uint64_u *)v98;
                    *(uint32_u *)v90 = v92;
                    *(uint64_u *)v98 = v97;
                    v94 = *(uint32_u *)v91;
                }
                v99 = *(uint32_u *)v45;
                if (v99 < v94) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v94 = *(uint32_u *)v91;
                    }
                    v100 = ((char *)((void *)a2)) - 8;
                    v101 = *(uint64_u *)v100;
                    *(uint32_u *)v45 = v94;
                    v102 = ((char *)(v91)) + 8;
                    *(uint64_u *)v100 = *(uint64_u *)v102;
                    *(uint32_u *)v91 = v99;
                    *(uint64_u *)v102 = v101;
                    v103 = *(uint32_u *)v90;
                    if (v99 < v103) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v104 = v103;
                        } else {
                            sub_1455db994();
                            v104 = *(uint32_u *)v90;
                            v101 = *(uint64_u *)v102;
                        }
                        *(uint32_u *)v91 = v104;
                        v105 = ((char *)(v90)) + 8;
                        *(uint64_u *)v102 = *(uint64_u *)v105;
                        *(uint32_u *)v90 = v99;
                        *(uint64_u *)v105 = v101;
                    }
                }
                v106 = v46->f0x0_32;
                v107 = *(uint32_u *)v62;
                if (v106 >= v107) {
                    v108 = v106;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v109 = v107;
                    } else {
                        sub_1455db994();
                        v109 = *(uint32_u *)v62;
                    }
                    v110 = v46->f0x8_64;
                    v46->f0x0_32 = v109;
                    v111 = ((char *)(v62)) + 8;
                    v46->f0x8_64 = *(uint64_u *)v111;
                    *(uint32_u *)v62 = v106;
                    *(uint64_u *)v111 = v110;
                    v108 = v46->f0x0_32;
                }
                v112 = *(uint32_u *)v91;
                if (v112 >= v108) {
                    v54 = v46;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v108 = v46->f0x0_32;
                    }
                    v113 = ((char *)(v91)) + 8;
                    v114 = *(uint64_u *)v113;
                    *(uint32_u *)v91 = v108;
                    *(uint64_u *)v113 = v46->f0x8_64;
                    v46->f0x0_32 = v112;
                    v46->f0x8_64 = v114;
                    v115 = *(uint32_u *)v62;
                    if (v112 >= v115) {
                        v54 = v46;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v116 = v115;
                        } else {
                            sub_1455db994();
                            v116 = *(uint32_u *)v62;
                            v114 = v46->f0x8_64;
                        }
                        v46->f0x0_32 = v116;
                        v117 = ((char *)(v62)) + 8;
                        v46->f0x8_64 = *(uint64_u *)v117;
                        *(uint32_u *)v62 = v112;
                        *(uint64_u *)v117 = v114;
                        v54 = v46;
                    }
                }
            }
            while ((uint64_t)v54 > (uint64_t)a1) {
                v118 = ((struct s_140b0b460_36 *)(((char *)((void *)v54)) - 16));
                if (v54->f0x0_32 != v118->f0x0_32) break;
                v54 = v118;
            }
            v119 = ((struct s_140b0b460_36 *)(((char *)((void *)v46)) + 16));
            while ((uint64_t)v119 < (uint64_t)a2) {
                if (v54->f0x0_32 != v119->f0x0_32) break;
                v119 = ((struct s_140b0b460_36 *)(((char *)((void *)v119)) + 16));
            }
            v120 = v119;
            v121 = v54;
            for (;;) {
                if ((uint64_t)v119 < (uint64_t)a2) {
                    v122 = v54->f0x0_32;
                    v123 = v119->f0x0_32;
                    if (v122 >= v123) {
                        if (v122 > v123) goto L_142fed156;
                        if (v119 != v120) {
                            v124 = v120->f0x0_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v125 = v123;
                            } else {
                                sub_1455db994();
                                v125 = v119->f0x0_32;
                            }
                            v126 = v120->f0x8_64;
                            v120->f0x0_32 = v125;
                            v120->f0x8_64 = v119->f0x8_64;
                            v119->f0x0_32 = v124;
                            v119->f0x8_64 = v126;
                        }
                        v120 = ((struct s_140b0b460_36 *)(((char *)((void *)v120)) + 16));
                    }
                    v119 = ((struct s_140b0b460_36 *)(((char *)((void *)v119)) + 16));
                    continue;
                }
            L_142fed156:
                if ((uint64_t)v121 <= (uint64_t)a1) {
                    v127 = v121;
                } else {
                    do {
                        v128 = v54->f0x0_32;
                        v127 = ((struct s_140b0b460_36 *)(((char *)((void *)v121)) - 16));
                        v129 = v127->f0x0_32;
                        if (v129 >= v128) {
                            if (v129 > v128) {
                                v127 = v121;
                                goto L_b86;
                            }
                            v130 = ((struct s_140b0b460_36 *)(((char *)((void *)v54)) - 16));
                            if (v121 == v54) {
                                v54 = v130;
                                goto continue_b83;
                            }
                            v131 = v130->f0x0_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v132 = v129;
                            } else {
                                sub_1455db994();
                                v132 = v127->f0x0_32;
                            }
                            v133 = ((char *)((void *)v54)) - 8;
                            v134 = *(uint64_u *)v133;
                            v130->f0x0_32 = v132;
                            v135 = ((char *)((void *)v121)) - 8;
                            *(uint64_u *)v133 = *(uint64_u *)v135;
                            v127->f0x0_32 = v131;
                            *(uint64_u *)v135 = v134;
                            v54 = v130;
                        }
                    continue_b83:
                        v121 = v127;
                    } while ((uint64_t)v121 > (uint64_t)a1);
                }
            L_b86:
                if (v119 == a2 && v127 == a1) break;
                if (v127 == a1) {
                    v136 = v54->f0x0_32;
                    if (v120 == v119) {
                        v137 = v136;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v138 = v54->f0x8_64;
                        v54->f0x0_32 = v120->f0x0_32;
                        v54->f0x8_64 = v120->f0x8_64;
                        v120->f0x0_32 = v136;
                        v120->f0x8_64 = v138;
                        v137 = v54->f0x0_32;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v139 = v54->f0x8_64;
                    v54->f0x0_32 = v119->f0x0_32;
                    v54->f0x8_64 = v119->f0x8_64;
                    v119->f0x0_32 = v137;
                    v119->f0x8_64 = v139;
                    v119 = ((struct s_140b0b460_36 *)(((char *)((void *)v119)) + 16));
                    v54 = ((struct s_140b0b460_36 *)(((char *)((void *)v54)) + 16));
                    v120 = ((struct s_140b0b460_36 *)(((char *)((void *)v120)) + 16));
                    v121 = a1;
                } else {
                    v121 = ((struct s_140b0b460_36 *)(((char *)((void *)v127)) - 16));
                    if (v119 == a2) {
                        v140 = ((struct s_140b0b460_36 *)(((char *)((void *)v54)) - 16));
                        if (v127 == v54) {
                            v141 = v140->f0x0_32;
                        } else {
                            v142 = v121->f0x0_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v143 = ((char *)((void *)v127)) - 8;
                            v144 = *(uint64_u *)v143;
                            v121->f0x0_32 = v140->f0x0_32;
                            v145 = ((char *)((void *)v54)) - 8;
                            *(uint64_u *)v143 = *(uint64_u *)v145;
                            v140->f0x0_32 = v142;
                            *(uint64_u *)v145 = v144;
                            v141 = v142;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v146 = ((struct s_140b0b460_36 *)(((char *)((void *)v120)) - 16));
                        v147 = ((char *)((void *)v54)) - 8;
                        v148 = *(uint64_u *)v147;
                        v140->f0x0_32 = v146->f0x0_32;
                        v149 = ((char *)((void *)v120)) - 8;
                        *(uint64_u *)v147 = *(uint64_u *)v149;
                        v146->f0x0_32 = v141;
                        *(uint64_u *)v149 = v148;
                        v54 = v140;
                        v120 = v146;
                    } else {
                        v150 = v119->f0x0_32;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v151 = v119->f0x8_64;
                        v119->f0x0_32 = v121->f0x0_32;
                        v152 = ((char *)((void *)v127)) - 8;
                        v119->f0x8_64 = *(uint64_u *)v152;
                        v121->f0x0_32 = v150;
                        *(uint64_u *)v152 = v151;
                        v119 = ((struct s_140b0b460_36 *)(((char *)((void *)v119)) + 16));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v54 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v120))) {
                sub_142fecbb0(a1, v54, a3);
                v1 = a2;
                a1 = v120;
            } else {
                sub_142fecbb0(v120, a2, a3);
                v1 = v54;
                a2 = v54;
                v120 = a1;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 512);
        a1 = v120;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v153 = a1;
    v154 = ((struct s_140b0b460_36 *)(((char *)((void *)a1)) + 16));
    v155 = 16;
    for (;;) {
        v156 = v153->f0x10_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v157 = v153->f0x18_64;
        if (__builtin_expect(!!(v156 >= a1->f0x0_32), 0)) {
            v158 = *(uint32_u *)(((char *)((void *)v154)) - 16);
            v159 = v154;
            for (;;) {
                if (v156 >= v158) break;
                v159->f0x0_32 = v158;
                v159->f0x8_64 = *(uint64_u *)(((char *)((void *)v159)) - 8);
                v158 = *(uint32_u *)(((char *)((void *)v159)) - 32);
                v159 = ((struct s_140b0b460_36 *)(((char *)((void *)v159)) - 16));
            }
        } else {
            v160 = v155;
            do {
                v161 = ((char *)((void *)a1)) + v160;
                *(uint32_u *)v161 = *(uint32_u *)(((char *)(v161)) - 16);
                *(uint64_u *)(((char *)(v161)) + 8) = *(uint64_u *)(((char *)(v161)) - 8);
                v160 = v160 - 16;
            } while (v160 != 0);
            v159 = a1;
        }
        v159->f0x0_32 = v156;
        v159->f0x8_64 = v157;
        if ((void *)&v154->f0x10_32 != a2) {
            v153 = v154;
            v154 = ((struct s_140b0b460_36 *)(((char *)((void *)v154)) + 16));
            v155 = v155 + 16;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_142fed720(struct s_142fed720_0 *a1, struct s_142fed720_0 *a2, uint64_t a3)
{
    void *r11;
    int64_t v1, v3, v5, v8, v17, v39, v80;
    uint64_t v2, v4, v6, v7, v16, v18, v19, v26, v29, v31, v34, v38, v41, v45, v49, v52, v62, v65, v68,
        v71, v76, v78, v81, v82, v85, v89, v92, v93, v94, v96, v100, v103, v104, v105, v109, v115, v116,
        v118, v120, v125, v126, v130, v133, v138, v139, v143, v149, v153, v159, v163, v164, v166, v171,
        v177, v185, v186, v187, v191, v192, v194, v203, v205, v208, v211, v212, v225, v233, v235, v237,
        v238, v241, v244, v246, v249, v252;
    void *v9, *v10, *v12, *v14, *v20, *v21, *v22, *v23, *v24, *v25, *v27, *v28, *v30, *v32, *v33, *v35,
        *v36, *v37, *v42, *v44, *v46, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v63, *v64, *v67,
        *v69, *v70, *v72, *v73, *v75, *v77, *v86, *v88, *v90, *v95, *v97, *v99, *v101, *v106, *v108, *v110,
        *v112, *v113, *v114, *v117, *v122, *v123, *v124, *v127, *v129, *v131, *v134, *v135, *v136, *v137,
        *v140, *v142, *v144, *v146, *v147, *v148, *v150, *v152, *v154, *v156, *v157, *v158, *v160, *v161,
        *v162, *v168, *v169, *v170, *v172, *v174, *v175, *v178, *v179, *v180, *v195, *v197, *v198, *v200,
        *v201, *v202, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v222, *v223, *v224, *v228, *v229,
        *v230, *v240, *v242, *v243, *v245, *v247, *v248, *v250, *v251;
    uint32_t v11, v47, v84, v91, v102, v111, v121, v132, v145, v155, v167, v176, v189, v199, v206, v209,
        v210, v213, v227, v234;
    uint8_t v13, v43, v74, v83, v87, v98, v107, v119, v128, v141, v151, v165, v173, v188, v196, v204,
        v207, v226, v236;
    struct s_142fed720_0 *v15, *v40, *v48, *v50, *v51, *v53, *v66, *v79, *v181, *v182, *v183, *v184, *v190,
        *v193, *v221, *v231, *v232, *v239;
    uint8_t local_89;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (v1 >= 1025) {
        v1 = (uint64_t)a2;
        do {
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (int64_t)v2 >> 6;
            if ((int64_t)a3 < 1) {
                if (__builtin_expect(!!(v3 >= 1), 1)) {
                    local_68 = v2;
                    v4 = (v2 >> 5) - 1;
                    local_70 = v4;
                    v5 = v4 >> 1;
                    v6 = (v4 << 5) + (uint64_t)a1;
                    local_80 = v6;
                    v7 = (v5 << 5) + (uint64_t)a1;
                    local_78 = v7;
                    for (;;) {
                        v8 = v3 - 1;
                        *(uint64_u *)local_88 = v8;
                        v9 = ((char *)((void *)a1)) + (v8 << 5);
                        v10 = ((char *)(v9)) + 24;
                        v11 = *(uint64_u *)v10;
                        v12 = ((char *)(v9)) + 8;
                        v13 = *(uint8_t *)v12;
                        v14 = ((char *)(v9)) + 16;
                        v15 = ((struct s_141d23dd0_32 *)(*(ptr_u *)v14));
                        v16 = *(uint64_u *)v9;
                        *(uint64_u *)v14 = 0;
                        *(uint32_u *)v10 = 0;
                        *(uint8_t *)v12 = 1;
                        local_89 = v13;
                        local_60 = (uint64_t)v15;
                        if (__builtin_expect(!!(v3 <= v5), 0)) {
                            v17 = *(uint64_u *)local_88;
                            do {
                                v18 = v17 << 1;
                                v19 = v18 + 2;
                                v8 = v18 + 1;
                                if (*(uint64_u *)(((char *)((void *)a1)) + (v19 << 5)) >= *(uint64_u *)(((char *)((void *)a1)) + (v8 << 5))) {
                                    v8 = v19;
                                }
                                v20 = ((char *)((void *)a1)) + (v8 << 5);
                                v21 = ((char *)((void *)a1)) + (v17 << 5);
                                *(uint64_u *)v21 = *(uint64_u *)v20;
                                v22 = ((char *)(v20)) + 8;
                                *(uint8_t *)(((char *)(v21)) + 8) = *(uint8_t *)v22;
                                v23 = ((char *)(v20)) + 16;
                                *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)v23;
                                v24 = ((char *)(v20)) + 24;
                                *(uint32_u *)(((char *)(v21)) + 24) = *(uint32_u *)v24;
                                *(uint64_u *)v23 = 0;
                                *(uint32_u *)v24 = 0;
                                *(uint8_t *)v22 = 1;
                                v17 = v8;
                            } while (v17 < v5);
                        }
                        if (((uint8_t)v2 & 0x20) == 0 && v8 == v5) {
                            *(uint64_u *)v7 = *(uint64_u *)v6;
                            v25 = (void *)(v6 + 8);
                            *(uint8_t *)(v7 + 8) = *(uint8_t *)v25;
                            if (*(uint16_u *)(v7 + 26) != 0) {
                                v26 = *(uint64_u *)(v7 + 16);
                                if (v26 != 0) {
                                    sub_144d9c130(v26);
                                }
                            }
                            v27 = (void *)(v6 + 16);
                            *(uint64_u *)(v7 + 16) = *(uint64_u *)v27;
                            v28 = (void *)(v6 + 24);
                            *(uint32_u *)(v7 + 24) = *(uint32_u *)v28;
                            *(uint64_u *)v27 = 0;
                            *(uint32_u *)v28 = 0;
                            *(uint8_t *)v25 = 1;
                            v8 = v4;
                        }
                        while (v8 >= v3) {
                            v29 = (v8 - 1) >> 1;
                            v30 = ((char *)((void *)a1)) + (v29 << 5);
                            v31 = *(uint64_u *)v30;
                            if (v31 >= v16) break;
                            v32 = ((char *)((void *)a1)) + (v8 << 5);
                            *(uint64_u *)v32 = v31;
                            v33 = ((char *)(v30)) + 8;
                            *(uint8_t *)(((char *)(v32)) + 8) = *(uint8_t *)v33;
                            if (*(uint16_u *)(((char *)(v32)) + 26) == 0) goto continue_b112;
                            v34 = *(uint64_u *)(((char *)(v32)) + 16);
                            if (v34 != 0) {
                                sub_144d9c130(v34);
                            }
                        continue_b112:
                            v35 = ((char *)(v30)) + 16;
                            *(uint64_u *)(((char *)(v32)) + 16) = *(uint64_u *)v35;
                            v36 = ((char *)(v30)) + 24;
                            *(uint32_u *)(((char *)(v32)) + 24) = *(uint32_u *)v36;
                            *(uint64_u *)v35 = 0;
                            *(uint32_u *)v36 = 0;
                            *(uint8_t *)v33 = 1;
                            v8 = v29;
                        }
                        v37 = ((char *)((void *)a1)) + (v8 << 5);
                        *(uint64_u *)v37 = v16;
                        *(uint8_t *)(((char *)(v37)) + 8) = v13;
                        if (*(uint16_u *)(((char *)(v37)) + 26) == 0) goto continue_b117;
                        v38 = *(uint64_u *)(((char *)(v37)) + 16);
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                    continue_b117:
                        v39 = *(uint64_u *)local_88;
                        *(ptr_u *)(((char *)(v37)) + 16) = v15;
                        *(uint32_u *)(((char *)(v37)) + 24) = v11;
                        if (v3 > 1) {
                            v3 = v39;
                        } else {
                            break;
                        }
                    }
                }
                if ((int64_t)v2 < 33) {
                    return v2;
                }
                for (;;) {
                    v40 = ((struct s_141d23dd0_32 *)(((char *)((void *)a2)) - 32));
                    v41 = v40->f0x0_64;
                    v42 = ((char *)((void *)a2)) - 24;
                    v43 = *(uint8_t *)v42;
                    v44 = ((char *)((void *)a2)) - 16;
                    v45 = *(uint64_u *)v44;
                    v46 = ((char *)((void *)a2)) - 8;
                    v47 = *(uint64_u *)v46;
                    *(uint64_u *)v44 = 0;
                    *(uint32_u *)v46 = 0;
                    *(uint8_t *)v42 = 1;
                    v40->f0x0_64 = a1->f0x0_64;
                    *(uint8_t *)v42 = a1->f0x8_8;
                    *(uint64_u *)v44 = a1->f0x10_64;
                    *(uint32_u *)v46 = a1->f0x18_32;
                    a1->f0x10_64 = 0;
                    a1->f0x18_32 = 0;
                    a1->f0x8_8 = 1;
                    v1 = (uint64_t)v40 - (uint64_t)a1;
                    v48 = (struct s_142fed720_0 *)(uint64_t)((v1 >> 5) - 1);
                    v49 = (int64_t)v48 >> 1;
                    if ((int64_t)v49 < 1) {
                        v50 = NULL;
                    } else {
                        v51 = NULL;
                        do {
                            v52 = (uint64_t)v51 << 1;
                            v53 = (struct s_142fed720_0 *)(v52 + 2);
                            v50 = (struct s_142fed720_0 *)(v52 + 1);
                            if (*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v53 << 5)) >= *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v50 << 5))) {
                                v50 = v53;
                            }
                            v54 = ((char *)((void *)a1)) + ((uint64_t)v50 << 5);
                            v55 = ((char *)((void *)a1)) + ((uint64_t)v51 << 5);
                            *(uint64_u *)v55 = *(uint64_u *)v54;
                            v56 = ((char *)(v54)) + 8;
                            *(uint8_t *)(((char *)(v55)) + 8) = *(uint8_t *)v56;
                            v57 = ((char *)(v54)) + 16;
                            *(uint64_u *)(((char *)(v55)) + 16) = *(uint64_u *)v57;
                            v58 = ((char *)(v54)) + 24;
                            *(uint32_u *)(((char *)(v55)) + 24) = *(uint32_u *)v58;
                            *(uint64_u *)v57 = 0;
                            *(uint32_u *)v58 = 0;
                            *(uint8_t *)v56 = 1;
                            v51 = v50;
                        } while ((int64_t)v51 < (int64_t)v49);
                    }
                    *(uint8_t *)local_88 = v43;
                    if (((uint8_t)v1 & 0x20) == 0 && (uint64_t)v50 == v49) {
                        v59 = ((char *)((void *)a1)) + (v49 << 5);
                        v60 = ((char *)((void *)a1)) + ((uint64_t)v48 << 5);
                        *(uint64_u *)v59 = *(uint64_u *)v60;
                        v61 = ((char *)(v60)) + 8;
                        *(uint8_t *)(((char *)(v59)) + 8) = *(uint8_t *)v61;
                        if (*(uint16_u *)(((char *)(v59)) + 26) != 0) {
                            v62 = *(uint64_u *)(((char *)(v59)) + 16);
                            if (v62 != 0) {
                                sub_144d9c130(v62);
                            }
                        }
                        v63 = ((char *)(v60)) + 16;
                        *(uint64_u *)(((char *)(v59)) + 16) = *(uint64_u *)v63;
                        v64 = ((char *)(v60)) + 24;
                        *(uint32_u *)(((char *)(v59)) + 24) = *(uint32_u *)v64;
                        *(uint64_u *)v63 = 0;
                        *(uint32_u *)v64 = 0;
                        *(uint8_t *)v61 = 1;
                        v50 = v48;
                    }
                    if ((int64_t)v50 >= 1) {
                        for (;;) {
                            v65 = (uint64_t)v50 - 1;
                            v66 = (struct s_142fed720_0 *)(v65 >> 1);
                            v67 = ((char *)((void *)a1)) + ((uint64_t)v66 << 5);
                            v68 = *(uint64_u *)v67;
                            if (v68 >= v41) break;
                            v69 = ((char *)((void *)a1)) + ((uint64_t)v50 << 5);
                            *(uint64_u *)v69 = v68;
                            v70 = ((char *)(v67)) + 8;
                            *(uint8_t *)(((char *)(v69)) + 8) = *(uint8_t *)v70;
                            if (*(uint16_u *)(((char *)(v69)) + 26) == 0) goto continue_b135;
                            v71 = *(uint64_u *)(((char *)(v69)) + 16);
                            if (v71 != 0) {
                                sub_144d9c130(v71);
                            }
                        continue_b135:
                            v72 = ((char *)(v67)) + 16;
                            *(uint64_u *)(((char *)(v69)) + 16) = *(uint64_u *)v72;
                            v73 = ((char *)(v67)) + 24;
                            *(uint32_u *)(((char *)(v69)) + 24) = *(uint32_u *)v73;
                            *(uint64_u *)v72 = 0;
                            *(uint32_u *)v73 = 0;
                            *(uint8_t *)v70 = 1;
                            if (v65 <= 1) {
                                v50 = NULL;
                                goto L_b138;
                            }
                            v50 = v66;
                        }
                    }
                L_b138:
                    v74 = *(uint8_t *)local_88;
                    v75 = ((char *)((void *)a1)) + ((uint64_t)v50 << 5);
                    *(uint64_u *)v75 = v41;
                    *(uint8_t *)(((char *)(v75)) + 8) = v74;
                    if (*(uint16_u *)(((char *)(v75)) + 26) == 0) goto continue_b141;
                    v76 = *(uint64_u *)(((char *)(v75)) + 16);
                    if (v76 != 0) {
                        sub_144d9c130(v76);
                    }
                continue_b141:
                    *(uint64_u *)(((char *)(v75)) + 16) = v45;
                    *(uint32_u *)(((char *)(v75)) + 24) = v47;
                    if (v1 <= 32) {
                        return v1;
                    }
                    a2 = v40;
                }
            }
            v77 = ((char *)((void *)a2)) - 32;
            v78 = v3 << 5;
            v79 = ((struct s_141d23dd0_32 *)(((char *)((void *)a1)) + v78));
            v80 = (int64_t)((uint64_t)v77 - (uint64_t)a1) >> 5;
            if (v80 < 41) {
                v82 = a1->f0x0_64;
                v81 = v79->f0x0_64;
                if (v81 < v82) {
                    v83 = v79->f0x8_8;
                    r11 = (void *)v79->f0x10_64;
                    v79->f0x10_64 = 0;
                    v79->f0x8_8 = 1;
                    v84 = v79->f0x18_32;
                    v79->f0x18_32 = 0;
                    v79->f0x0_64 = v82;
                    v79->f0x8_8 = a1->f0x8_8;
                    v79->f0x10_64 = a1->f0x10_64;
                    v79->f0x18_32 = a1->f0x18_32;
                    a1->f0x0_64 = v81;
                    a1->f0x8_8 = v83;
                    a1->f0x10_64 = (uint64_t)r11;
                    a1->f0x18_32 = v84;
                    v81 = v79->f0x0_64;
                }
                v85 = *(uint64_u *)v77;
                if (v85 < v81) {
                    v86 = ((char *)((void *)a2)) - 24;
                    v87 = *(uint8_t *)v86;
                    v88 = ((char *)((void *)a2)) - 16;
                    v89 = *(uint64_u *)v88;
                    *(uint64_u *)v88 = 0;
                    *(uint8_t *)v86 = 1;
                    v90 = ((char *)((void *)a2)) - 8;
                    v91 = *(uint64_u *)v90;
                    *(uint32_u *)v90 = 0;
                    *(uint64_u *)v77 = v79->f0x0_64;
                    *(uint8_t *)v86 = v79->f0x8_8;
                    *(uint64_u *)v88 = v79->f0x10_64;
                    *(uint32_u *)v90 = v79->f0x18_32;
                    v79->f0x0_64 = v85;
                    v79->f0x8_8 = v87;
                    v79->f0x10_64 = v89;
                    v79->f0x18_32 = v91;
                    r11 = (void *)a1->f0x0_64;
                    if (v85 < (uint64_t)r11) {
                        v79->f0x10_64 = 0;
                        v79->f0x8_8 = 1;
                        v79->f0x18_32 = 0;
                        v79->f0x0_64 = (uint64_t)r11;
                        v79->f0x8_8 = a1->f0x8_8;
                        v79->f0x10_64 = a1->f0x10_64;
                        v79->f0x18_32 = a1->f0x18_32;
                        a1->f0x0_64 = v85;
                        a1->f0x8_8 = v87;
                        a1->f0x10_64 = v89;
                        a1->f0x18_32 = v91;
                    }
                }
            } else {
                v92 = a1->f0x0_64;
                *(uint64_u *)local_88 = v78;
                v93 = (uint64_t)(v80 + 1) >> 3;
                v94 = v93 << 5;
                v95 = ((char *)((void *)a1)) + v94;
                v96 = *(uint64_u *)v95;
                if (v96 < v92) {
                    v97 = ((char *)(v95)) + 8;
                    v98 = *(uint8_t *)v97;
                    v99 = ((char *)(v95)) + 16;
                    v100 = *(uint64_u *)v99;
                    *(uint64_u *)v99 = 0;
                    *(uint8_t *)v97 = 1;
                    v101 = ((char *)(v95)) + 24;
                    v102 = *(uint32_u *)v101;
                    *(uint32_u *)v101 = 0;
                    *(uint64_u *)v95 = v92;
                    *(uint8_t *)v97 = a1->f0x8_8;
                    *(uint64_u *)v99 = a1->f0x10_64;
                    *(uint32_u *)v101 = a1->f0x18_32;
                    a1->f0x0_64 = v96;
                    a1->f0x8_8 = v98;
                    a1->f0x10_64 = v100;
                    a1->f0x18_32 = v102;
                    v96 = *(uint64_u *)v95;
                }
                v103 = v93 << 6;
                v104 = v103 + (uint64_t)a1;
                v105 = *(uint64_u *)v104;
                if (v105 < v96) {
                    v106 = (void *)(v104 + 8);
                    v107 = *(uint8_t *)v106;
                    v108 = (void *)(v104 + 16);
                    v109 = *(uint64_u *)v108;
                    *(uint64_u *)v108 = 0;
                    *(uint8_t *)v106 = 1;
                    v110 = (void *)(v104 + 24);
                    v111 = *(uint64_u *)v110;
                    *(uint32_u *)v110 = 0;
                    *(uint64_u *)v104 = v96;
                    v112 = ((char *)(v95)) + 8;
                    *(uint8_t *)v106 = *(uint8_t *)v112;
                    v113 = ((char *)(v95)) + 16;
                    *(uint64_u *)v108 = *(uint64_u *)v113;
                    v114 = ((char *)(v95)) + 24;
                    *(uint32_u *)v110 = *(uint32_u *)v114;
                    *(uint64_u *)v95 = v105;
                    *(uint8_t *)v112 = v107;
                    *(uint64_u *)v113 = v109;
                    *(uint32_u *)v114 = v111;
                    v115 = a1->f0x0_64;
                    if (v105 < v115) {
                        *(uint64_u *)v113 = 0;
                        *(uint8_t *)v112 = 1;
                        *(uint32_u *)v114 = 0;
                        *(uint64_u *)v95 = v115;
                        *(uint8_t *)v112 = a1->f0x8_8;
                        *(uint64_u *)v113 = a1->f0x10_64;
                        *(uint32_u *)v114 = a1->f0x18_32;
                        a1->f0x0_64 = v105;
                        a1->f0x8_8 = v107;
                        a1->f0x10_64 = v109;
                        a1->f0x18_32 = v111;
                    }
                }
                v116 = v79->f0x0_64;
                v117 = ((char *)((void *)v79)) - v94;
                v118 = *(uint64_u *)v117;
                if (v116 < v118) {
                    v119 = v79->f0x8_8;
                    v120 = v79->f0x10_64;
                    v79->f0x10_64 = 0;
                    v79->f0x8_8 = 1;
                    v121 = v79->f0x18_32;
                    v79->f0x18_32 = 0;
                    v79->f0x0_64 = v118;
                    v122 = ((char *)(v117)) + 8;
                    v79->f0x8_8 = *(uint8_t *)v122;
                    v123 = ((char *)(v117)) + 16;
                    v79->f0x10_64 = *(uint64_u *)v123;
                    v124 = ((char *)(v117)) + 24;
                    v79->f0x18_32 = *(uint32_u *)v124;
                    *(uint64_u *)v117 = v116;
                    *(uint8_t *)v122 = v119;
                    *(uint64_u *)v123 = v120;
                    *(uint32_u *)v124 = v121;
                    v116 = v79->f0x0_64;
                }
                v125 = v94 + (uint64_t)v79;
                v126 = *(uint64_u *)v125;
                if (v126 < v116) {
                    v127 = (void *)(v125 + 8);
                    v128 = *(uint8_t *)v127;
                    v129 = (void *)(v125 + 16);
                    v130 = *(uint64_u *)v129;
                    *(uint64_u *)v129 = 0;
                    *(uint8_t *)v127 = 1;
                    v131 = (void *)(v125 + 24);
                    v132 = *(uint64_u *)v131;
                    *(uint32_u *)v131 = 0;
                    *(uint64_u *)v125 = v116;
                    *(uint8_t *)v127 = v79->f0x8_8;
                    *(uint64_u *)v129 = v79->f0x10_64;
                    *(uint32_u *)v131 = v79->f0x18_32;
                    v79->f0x0_64 = v126;
                    v79->f0x8_8 = v128;
                    v79->f0x10_64 = v130;
                    v79->f0x18_32 = v132;
                    v133 = *(uint64_u *)v117;
                    if (v126 < v133) {
                        v79->f0x10_64 = 0;
                        v79->f0x8_8 = 1;
                        v79->f0x18_32 = 0;
                        v79->f0x0_64 = v133;
                        v134 = ((char *)(v117)) + 8;
                        v79->f0x8_8 = *(uint8_t *)v134;
                        v135 = ((char *)(v117)) + 16;
                        v79->f0x10_64 = *(uint64_u *)v135;
                        v136 = ((char *)(v117)) + 24;
                        v79->f0x18_32 = *(uint32_u *)v136;
                        *(uint64_u *)v117 = v126;
                        *(uint8_t *)v134 = v128;
                        *(uint64_u *)v135 = v130;
                        *(uint32_u *)v136 = v132;
                    }
                }
                r11 = ((char *)(v77)) - v103;
                v137 = ((char *)(v77)) + (-v93 << 5);
                v138 = *(uint64_u *)v137;
                v139 = *(uint64_u *)r11;
                if (v138 < v139) {
                    v140 = ((char *)(v137)) + 8;
                    v141 = *(uint8_t *)v140;
                    v142 = ((char *)(v137)) + 16;
                    v143 = *(uint64_u *)v142;
                    *(uint64_u *)v142 = 0;
                    *(uint8_t *)v140 = 1;
                    v144 = ((char *)(v137)) + 24;
                    v145 = *(uint32_u *)v144;
                    *(uint32_u *)v144 = 0;
                    *(uint64_u *)v137 = v139;
                    v146 = ((char *)(r11)) + 8;
                    *(uint8_t *)v140 = *(uint8_t *)v146;
                    v147 = ((char *)(r11)) + 16;
                    *(uint64_u *)v142 = *(uint64_u *)v147;
                    v148 = ((char *)(r11)) + 24;
                    *(uint32_u *)v144 = *(uint32_u *)v148;
                    *(uint64_u *)r11 = v138;
                    *(uint8_t *)v146 = v141;
                    *(uint64_u *)v147 = v143;
                    *(uint32_u *)v148 = v145;
                    v138 = *(uint64_u *)v137;
                }
                v78 = *(uint64_u *)local_88;
                v149 = *(uint64_u *)v77;
                if (v149 < v138) {
                    v150 = ((char *)((void *)a2)) - 24;
                    v151 = *(uint8_t *)v150;
                    v152 = ((char *)((void *)a2)) - 16;
                    v153 = *(uint64_u *)v152;
                    *(uint64_u *)v152 = 0;
                    *(uint8_t *)v150 = 1;
                    v154 = ((char *)((void *)a2)) - 8;
                    v155 = *(uint64_u *)v154;
                    *(uint32_u *)v154 = 0;
                    *(uint64_u *)v77 = v138;
                    v156 = ((char *)(v137)) + 8;
                    *(uint8_t *)v150 = *(uint8_t *)v156;
                    v157 = ((char *)(v137)) + 16;
                    *(uint64_u *)v152 = *(uint64_u *)v157;
                    v158 = ((char *)(v137)) + 24;
                    *(uint32_u *)v154 = *(uint32_u *)v158;
                    *(uint64_u *)v137 = v149;
                    *(uint8_t *)v156 = v151;
                    *(uint64_u *)v157 = v153;
                    *(uint32_u *)v158 = v155;
                    v159 = *(uint64_u *)r11;
                    if (v149 < v159) {
                        *(uint64_u *)v157 = 0;
                        *(uint8_t *)v156 = 1;
                        *(uint32_u *)v158 = 0;
                        *(uint64_u *)v137 = v159;
                        v160 = ((char *)(r11)) + 8;
                        *(uint8_t *)v156 = *(uint8_t *)v160;
                        v161 = ((char *)(r11)) + 16;
                        *(uint64_u *)v157 = *(uint64_u *)v161;
                        v162 = ((char *)(r11)) + 24;
                        *(uint32_u *)v158 = *(uint32_u *)v162;
                        *(uint64_u *)r11 = v149;
                        *(uint8_t *)v160 = v151;
                        *(uint64_u *)v161 = v153;
                        *(uint32_u *)v162 = v155;
                    }
                }
                v163 = v79->f0x0_64;
                v164 = *(uint64_u *)v95;
                if (v163 < v164) {
                    v165 = v79->f0x8_8;
                    v166 = v79->f0x10_64;
                    v79->f0x10_64 = 0;
                    v79->f0x8_8 = 1;
                    v167 = v79->f0x18_32;
                    v79->f0x18_32 = 0;
                    v79->f0x0_64 = v164;
                    v168 = ((char *)(v95)) + 8;
                    v79->f0x8_8 = *(uint8_t *)v168;
                    v169 = ((char *)(v95)) + 16;
                    v79->f0x10_64 = *(uint64_u *)v169;
                    v170 = ((char *)(v95)) + 24;
                    v79->f0x18_32 = *(uint32_u *)v170;
                    *(uint64_u *)v95 = v163;
                    *(uint8_t *)v168 = v165;
                    *(uint64_u *)v169 = v166;
                    *(uint32_u *)v170 = v167;
                    v163 = v79->f0x0_64;
                    r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | v165);
                }
                v171 = *(uint64_u *)v137;
                if (v171 < v163) {
                    v172 = ((char *)(v137)) + 8;
                    v173 = *(uint8_t *)v172;
                    v174 = ((char *)(v137)) + 16;
                    r11 = *(ptr_u *)v174;
                    *(uint64_u *)v174 = 0;
                    *(uint8_t *)v172 = 1;
                    v175 = ((char *)(v137)) + 24;
                    v176 = *(uint64_u *)v175;
                    *(uint32_u *)v175 = 0;
                    *(uint64_u *)v137 = v79->f0x0_64;
                    *(uint8_t *)v172 = v79->f0x8_8;
                    *(uint64_u *)v174 = v79->f0x10_64;
                    *(uint32_u *)v175 = v79->f0x18_32;
                    v79->f0x0_64 = v171;
                    v79->f0x8_8 = v173;
                    v79->f0x10_64 = (uint64_t)r11;
                    v79->f0x18_32 = v176;
                    v177 = *(uint64_u *)v95;
                    if (v171 < v177) {
                        v79->f0x10_64 = 0;
                        v79->f0x8_8 = 1;
                        v79->f0x18_32 = 0;
                        v79->f0x0_64 = v177;
                        v178 = ((char *)(v95)) + 8;
                        v79->f0x8_8 = *(uint8_t *)v178;
                        v179 = ((char *)(v95)) + 16;
                        v79->f0x10_64 = *(uint64_u *)v179;
                        v180 = ((char *)(v95)) + 24;
                        v79->f0x18_32 = *(uint32_u *)v180;
                        *(uint64_u *)v95 = v171;
                        *(uint8_t *)v178 = v173;
                        *(ptr_u *)v179 = r11;
                        *(uint32_u *)v180 = v176;
                    }
                }
            }
            while ((uint64_t)v79 > (uint64_t)a1) {
                v181 = ((struct s_141d23dd0_32 *)(((char *)((void *)v79)) - 32));
                if (v79->f0x0_64 != v181->f0x0_64) break;
                v79 = v181;
            }
            v182 = ((struct s_141d23dd0_32 *)(((char *)((void *)a1)) + v78 + 32));
            while ((uint64_t)v182 < (uint64_t)a2) {
                if (v79->f0x0_64 != v182->f0x0_64) break;
                v182 = ((struct s_141d23dd0_32 *)(((char *)((void *)v182)) + 32));
            }
            v183 = v182;
            v184 = v79;
            for (;;) {
                if ((uint64_t)v182 < (uint64_t)a2) {
                    v185 = v79->f0x0_64;
                    v186 = v182->f0x0_64;
                    if (v185 >= v186) {
                        if (v185 > v186) goto L_142fedd61;
                        if (v182 != v183) {
                            v187 = v183->f0x0_64;
                            v188 = v183->f0x8_8;
                            r11 = (void *)v183->f0x10_64;
                            v183->f0x10_64 = 0;
                            v183->f0x8_8 = 1;
                            v189 = v183->f0x18_32;
                            v183->f0x18_32 = 0;
                            v183->f0x0_64 = v182->f0x0_64;
                            v183->f0x8_8 = v182->f0x8_8;
                            v183->f0x10_64 = v182->f0x10_64;
                            v183->f0x18_32 = v182->f0x18_32;
                            v182->f0x0_64 = v187;
                            v182->f0x8_8 = v188;
                            v182->f0x10_64 = (uint64_t)r11;
                            v182->f0x18_32 = v189;
                        }
                        v183 = ((struct s_141d23dd0_32 *)(((char *)((void *)v183)) + 32));
                    }
                    v182 = ((struct s_141d23dd0_32 *)(((char *)((void *)v182)) + 32));
                    continue;
                }
            L_142fedd61:
                if ((uint64_t)v184 <= (uint64_t)a1) {
                    v190 = v184;
                } else {
                    do {
                        v190 = ((struct s_141d23dd0_32 *)(((char *)((void *)v184)) - 32));
                        v191 = v190->f0x0_64;
                        v192 = v79->f0x0_64;
                        if (v191 >= v192) {
                            if (v191 > v192) {
                                v190 = v184;
                                goto L_b53;
                            }
                            v193 = ((struct s_141d23dd0_32 *)(((char *)((void *)v79)) - 32));
                            if (v184 == v79) {
                                v79 = v193;
                            } else {
                                v194 = v193->f0x0_64;
                                v195 = ((char *)((void *)v79)) - 24;
                                v196 = *(uint8_t *)v195;
                                v197 = ((char *)((void *)v79)) - 16;
                                r11 = *(ptr_u *)v197;
                                *(uint64_u *)v197 = 0;
                                *(uint8_t *)v195 = 1;
                                v198 = ((char *)((void *)v79)) - 8;
                                v199 = *(uint32_u *)v198;
                                *(uint32_u *)v198 = 0;
                                v193->f0x0_64 = v190->f0x0_64;
                                v200 = ((char *)((void *)v184)) - 24;
                                *(uint8_t *)v195 = *(uint8_t *)v200;
                                v201 = ((char *)((void *)v184)) - 16;
                                *(uint64_u *)v197 = *(uint64_u *)v201;
                                v202 = ((char *)((void *)v184)) - 8;
                                *(uint32_u *)v198 = *(uint32_u *)v202;
                                v190->f0x0_64 = v194;
                                *(uint8_t *)v200 = v196;
                                *(ptr_u *)v201 = r11;
                                *(uint32_u *)v202 = v199;
                                v79 = v193;
                            }
                        }
                        v184 = v190;
                    } while ((uint64_t)v184 > (uint64_t)a1);
                }
            L_b53:
                if (v182 == a2 && v190 == a1) break;
                if (v190 == a1) {
                    v203 = v79->f0x0_64;
                    if (v183 != v182) {
                        v204 = v79->f0x8_8;
                        v205 = v79->f0x10_64;
                        v79->f0x10_64 = 0;
                        v79->f0x8_8 = 1;
                        v206 = v79->f0x18_32;
                        v79->f0x18_32 = 0;
                        v79->f0x0_64 = v183->f0x0_64;
                        v79->f0x8_8 = v183->f0x8_8;
                        v79->f0x10_64 = v183->f0x10_64;
                        v79->f0x18_32 = v183->f0x18_32;
                        v183->f0x0_64 = v203;
                        v183->f0x8_8 = v204;
                        v183->f0x10_64 = v205;
                        v183->f0x18_32 = v206;
                        v203 = v79->f0x0_64;
                    }
                    v207 = v79->f0x8_8;
                    v208 = v79->f0x10_64;
                    v79->f0x10_64 = 0;
                    v79->f0x8_8 = 1;
                    v209 = v79->f0x18_32;
                    v79->f0x18_32 = 0;
                    v79->f0x0_64 = v182->f0x0_64;
                    v79->f0x8_8 = v182->f0x8_8;
                    v79->f0x10_64 = v182->f0x10_64;
                    v210 = v182->f0x18_32;
                    v79->f0x18_32 = v210;
                    v182->f0x0_64 = v203;
                    v182->f0x8_8 = v207;
                    v182->f0x10_64 = v208;
                    v182->f0x18_32 = v209;
                    v182 = ((struct s_141d23dd0_32 *)(((char *)((void *)v182)) + 32));
                    v79 = ((struct s_141d23dd0_32 *)(((char *)((void *)v79)) + 32));
                    v183 = ((struct s_141d23dd0_32 *)(((char *)((void *)v183)) + 32));
                    v184 = a1;
                    r11 = (void *)(uint64_t)v210;
                } else {
                    v184 = ((struct s_141d23dd0_32 *)(((char *)((void *)v190)) - 32));
                    if (v182 == a2) {
                        if (v190 == v79) {
                            v211 = *(uint64_u *)(((char *)((void *)v79)) - 32);
                            r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v79)) - 24));
                            v212 = *(uint64_u *)(((char *)((void *)v79)) - 16);
                            v213 = *(uint64_u *)(((char *)((void *)v79)) - 8);
                        } else {
                            v211 = v184->f0x0_64;
                            v214 = ((char *)((void *)v190)) - 24;
                            r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | *(uint8_t *)v214);
                            v215 = ((char *)((void *)v190)) - 16;
                            v212 = *(uint64_u *)v215;
                            v216 = ((char *)((void *)v190)) - 8;
                            v213 = *(uint64_u *)v216;
                            *(uint64_u *)v215 = 0;
                            *(uint32_u *)v216 = 0;
                            *(uint8_t *)v214 = 1;
                            v217 = ((char *)((void *)v79)) - 32;
                            v184->f0x0_64 = *(uint64_u *)v217;
                            *(uint8_t *)v214 = *(uint8_t *)(((char *)((void *)v79)) - 24);
                            *(uint64_u *)v215 = *(uint64_u *)(((char *)((void *)v79)) - 16);
                            *(uint32_u *)v216 = *(uint32_u *)(((char *)((void *)v79)) - 8);
                            *(uint64_u *)v217 = v211;
                        }
                        v218 = ((char *)((void *)v79)) - 16;
                        *(uint64_u *)v218 = 0;
                        v219 = ((char *)((void *)v79)) - 8;
                        *(uint32_u *)v219 = 0;
                        v220 = ((char *)((void *)v79)) - 24;
                        *(uint8_t *)v220 = 1;
                        v79 = ((struct s_141d23dd0_32 *)(((char *)((void *)v79)) - 32));
                        v221 = ((struct s_141d23dd0_32 *)(((char *)((void *)v183)) - 32));
                        v79->f0x0_64 = v221->f0x0_64;
                        v222 = ((char *)((void *)v183)) - 24;
                        *(uint8_t *)v220 = *(uint8_t *)v222;
                        v223 = ((char *)((void *)v183)) - 16;
                        *(uint64_u *)v218 = *(uint64_u *)v223;
                        v224 = ((char *)((void *)v183)) - 8;
                        *(uint32_u *)v219 = *(uint32_u *)v224;
                        v221->f0x0_64 = v211;
                        *(uint8_t *)v222 = (uint8_t)(uint64_t)r11;
                        *(uint64_u *)v223 = v212;
                        *(uint32_u *)v224 = v213;
                        v183 = v221;
                    } else {
                        v225 = v182->f0x0_64;
                        v226 = v182->f0x8_8;
                        r11 = (void *)v182->f0x10_64;
                        v182->f0x10_64 = 0;
                        v182->f0x8_8 = 1;
                        v227 = v182->f0x18_32;
                        v182->f0x18_32 = 0;
                        v182->f0x0_64 = v184->f0x0_64;
                        v228 = ((char *)((void *)v190)) - 24;
                        v182->f0x8_8 = *(uint8_t *)v228;
                        v229 = ((char *)((void *)v190)) - 16;
                        v182->f0x10_64 = *(uint64_u *)v229;
                        v230 = ((char *)((void *)v190)) - 8;
                        v182->f0x18_32 = *(uint32_u *)v230;
                        v184->f0x0_64 = v225;
                        *(uint8_t *)v228 = v226;
                        *(ptr_u *)v229 = r11;
                        *(uint32_u *)v230 = v227;
                        v182 = ((struct s_141d23dd0_32 *)(((char *)((void *)v182)) + 32));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v79 - (uint64_t)a1) >= (int64_t)(v1 - (uint64_t)v183)), 1)) {
                sub_142fed720(v183, a2, a3);
                v1 = (uint64_t)v79;
                a2 = v79;
                v183 = a1;
            } else {
                sub_142fed720(a1, v79, a3);
                v1 = (uint64_t)a2;
                a1 = v183;
            }
            r11 = (void *)__clobbered_r11;
        } while ((int64_t)(v1 - (uint64_t)a1) > 1024);
        a1 = v183;
    }
    if (a1 == a2) {
        return v1;
    }
    if ((void *)&a1->f0x20_64 == a2) {
        return (uint64_t)&a1->f0x20_64;
    }
    *(ptr_u *)local_88 = ((char *)((void *)a1)) + 26;
    v231 = a1;
    v232 = ((struct s_141d23dd0_32 *)(((char *)((void *)a1)) + 32));
    v233 = 32;
    for (;;) {
        v234 = v231->f0x38_64;
        v235 = v231->f0x20_64;
        v236 = v231->f0x28_8;
        v237 = v231->f0x30_64;
        v231->f0x30_64 = 0;
        v231->f0x38_32 = 0;
        v231->f0x28_8 = 1;
        if (__builtin_expect(!!(v235 >= a1->f0x0_64), 0)) {
            v238 = *(uint64_u *)(((char *)((void *)v232)) - 32);
            v239 = v232;
            while (v235 < v238) {
                v239->f0x0_64 = v238;
                v240 = ((char *)((void *)v239)) - 24;
                v239->f0x8_8 = *(uint8_t *)v240;
                if (v239->f0x1a_16 == 0) goto continue_b87;
                v241 = v239->f0x10_64;
                if (v241 != 0) {
                    sub_144d9c130(v241);
                }
            continue_b87:
                v242 = ((char *)((void *)v239)) - 16;
                v238 = *(uint64_u *)(((char *)((void *)v239)) - 64);
                v239->f0x10_64 = *(uint64_u *)v242;
                v243 = ((char *)((void *)v239)) - 8;
                v239->f0x18_32 = *(uint32_u *)v243;
                *(uint64_u *)v242 = 0;
                *(uint32_u *)v243 = 0;
                *(uint8_t *)v240 = 1;
                v239 = ((struct s_141d23dd0_32 *)(((char *)((void *)v239)) - 32));
            }
            v239->f0x0_64 = v235;
            v239->f0x8_8 = v236;
            if (v239->f0x1a_16 != 0) {
                v244 = v239->f0x10_64;
                if (v244 != 0) {
                    sub_144d9c130(v244);
                }
            }
            v239->f0x10_64 = v237;
            v239->f0x18_16 = v234;
            v245 = ((char *)((void *)v239)) + 26;
        } else {
            v246 = v233;
            do {
                v247 = ((char *)((void *)a1)) + v246;
                *(uint64_u *)v247 = *(uint64_u *)(((char *)(v247)) - 32);
                v248 = ((char *)(v247)) - 24;
                *(uint8_t *)(((char *)(v247)) + 8) = *(uint8_t *)v248;
                if (*(uint16_u *)(((char *)(v247)) + 26) == 0) goto continue_b77;
                v249 = *(uint64_u *)(((char *)(v247)) + 16);
                if (v249 != 0) {
                    sub_144d9c130(v249);
                }
            continue_b77:
                v250 = ((char *)(v247)) - 16;
                *(uint64_u *)(((char *)(v247)) + 16) = *(uint64_u *)v250;
                v251 = ((char *)(v247)) - 8;
                *(uint32_u *)(((char *)(v247)) + 24) = *(uint32_u *)v251;
                *(uint64_u *)v250 = 0;
                *(uint32_u *)v251 = 0;
                *(uint8_t *)v248 = 1;
                v246 = v246 - 32;
            } while (v246 != 0);
            a1->f0x0_64 = v235;
            a1->f0x8_8 = v236;
            if (a1->f0x1a_16 != 0) {
                v252 = a1->f0x10_64;
                if (v252 != 0) {
                    sub_144d9c130(v252);
                }
            }
            v245 = *(ptr_u *)local_88;
            a1->f0x10_64 = v237;
            a1->f0x18_16 = v234;
        }
        *(uint16_u *)v245 = (uint16_t)(v234 >> 16);
        if ((void *)&v232->f0x20_64 != a2) {
            v231 = v232;
            v232 = ((struct s_141d23dd0_32 *)(((char *)((void *)v232)) + 32));
            v233 = v233 + 32;
        } else {
            break;
        }
    }
    return (uint64_t)&v232->f0x20_64;
}

void sub_142fee630(void *a1)
{
    struct s_142fee630_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = ((struct s_1412db420_34 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint32_t)v2 << 4;
        v5 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v3)) + v5 + 8))));
            v5 = v5 + 16;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_142fee6a0(void *a1)
{
    struct s_145a539a0_0 *v1;

    v1 = ((struct s_145a539a0_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a539a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_142fee6e0(struct s_142fee6e0_0 *a1, void *a2)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    sub_144d95d40(a2, ((struct s_140a9d040_1 *)(((char *)((void *)a1)) + 1232)));
    v1 = a1->f0x4d8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x4d0_64;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == 0) {
                v4 = v1 - 1;
                a1->f0x4d8_16 = v4;
                sub_140c1b970(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3), ((void *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v4 << 3))))); return;
            }
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
        }
    } else {
        v3 = 0;
    }
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
        if (v5 == a2) {
            v4 = v1 - 1;
            a1->f0x4d8_16 = v4;
            sub_140c1b970(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3), ((void *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v4 << 3))))); return;
        }
        if (v5 != NULL) {
            if ((uint32_t)strcmp(v5, a2) == 0) {
                v4 = v1 - 1;
                a1->f0x4d8_16 = v4;
                sub_140c1b970(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3), ((void *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v4 << 3))))); return;
            }
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_142fee790(void)
{
    struct s_142fee790_32 *v1;

    sub_145ab6740(((struct s_14003b650_33 *)(*(uint64_u *)&g_14ab7f650)));
    v1 = ((struct s_142fee790_32 *)(*(ptr_u *)&g_14ab7f650));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b93570(((void *)(v1->f0x4d0_64)), v1->f0x4da_16);
        sub_145aaeb90(((struct s_145aaeb90_0 *)(((char *)((void *)v1)) + 872)));
        sub_145aaeb00(((struct s_145aaeb00_0 *)(((char *)((void *)v1)) + 824)));
        ((struct class_1463b4750 *)((struct class_1463b4750 *)v1))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    *(uint64_u *)&g_14ab7f650 = 0;
    return;
}

int8_t sub_142fee800(void)
{
    sub_145bbd2e0();
    return 1;
}

void sub_142fee810(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_14442e270_2 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_14442e270_2 *)sub_1400ff260(a1, a2, a4);
    if (v3 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    sub_142f87370(a3, v1, v2, v3); return;
}

int32_t sub_142fee860(struct s_142fee860_0 *a1)
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_142fee860_32 *v5;
    struct s_142f916d0_0 *v7;

    v1 = a1->f0x28_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (uint32_t)v1 << 2;
    v5 = ((struct s_14182f130_33 *)(*(ptr_u *)&g_14ab7f650));
    v6 = 0;
    do {
        v7 = (struct s_142f916d0_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0xd0_64)), v5->f0xd8_16, *(uint32_u *)(((char *)(v3)) + v6));
        if (v7 == NULL) goto continue_b5;
        if ((uint8_t)sub_142f916d0(v7, 0, 0) != 0) {
            return 0;
        }
        v5 = ((struct s_14182f130_33 *)(*(ptr_u *)&g_14ab7f650));
    continue_b5:
        v6 = v6 + 4;
    } while (v4 != v6);
    return v2;
}

void sub_142fee8e0(struct s_142fee8e0_0 *a1, struct s_142fee8e0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v14, v15, v16, v17, v18, v19, v20;
    void *v2, *v9;
    uint32_t v10, v12;
    int32_t v11, v13;
    uint8_t local_c8[64];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = (void *)a6;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v5 = v_fsub32x4(*(uint128_t *)v2, v4);
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v9 = (void *)a5;
    if (__builtin_expect(!!((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a2) != 0), 1)) {
        v10 = a1->f0x0_32;
        if (__builtin_expect(!!(v10 != 0), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_c8)), v10);
                if (*(uint8_t *)local_c8 != 0) {
                    v11 = *(uint32_u *)&local_c8[4];
                    if (v11 >= 0) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf29((uint32_t)v11, local_c8);
                        v4 = *(uint128_t *)&local_c8[48];
                    }
                }
            }
        }
        v12 = a1->f0x4_32;
        if (v12 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_c8)), v12);
                if (*(uint8_t *)local_c8 != 0) {
                    v13 = *(uint32_u *)&local_c8[4];
                    if (v13 >= 0) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf29((uint32_t)v13, local_c8);
                        v6 = *(uint128_t *)local_c8;
                        v7 = *(uint128_t *)&local_c8[16];
                        v8 = *(uint128_t *)&local_c8[32];
                    }
                }
            }
        }
    }
    v14 = a1->f0x10_32;
    v15 = v_fadd32x4(v4, v5);
    v16 = a1->f0x14_32;
    v17 = a1->f0x18_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v15)));
    v18 = a1->f0x30_32;
    v19 = a1->f0x34_32;
    v20 = a1->f0x38_32;
    *(uint128_t *)a4 = v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 32));
    *(uint128_t *)a4 = v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)(((char *)((void *)a1)) + 64));
    *(uint32_u *)v9 = a1->f0x50_32;
    return;
}

void sub_142feeb00(struct s_142feeb00_0 *a1, void *a2, struct s_142feeb00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    struct s_144fa4cb0_1 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7, v8, v10;
    struct s_140a35080_2 *v5;
    struct s_140a35080_2 *v9;
    struct s_140a35080_2 *v11;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a6;
    v2 = (struct s_144fa4cb0_1 *)a5;
    v3 = a7;
    local_48 = 0;
    if (v3 != 0) {
        v4 = a3->f0x34_32;
        v5 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x2c8_64)), a1->f0x2d0_16, v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            sub_140100410(&local_44, ((void *)(a4)), v2, v5, v1, 0);
            v7 = local_44;
            local_48 = v7;
            v6 = v7;
        }
        if (__builtin_expect(!!(v6 != 0), 0)) {
            *(uint32_u *)a2 = v6;
            return;
        }
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_142feec80(v2, &local_48) != 0) {
            v6 = local_48;
            *(uint32_u *)a2 = v6;
            return;
        }
    }
    if (a8 != 0 || (a3->f0x8a_8 & 0x10) != 0) {
        v8 = a3->f0x30_32;
        v9 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x2c8_64)), a1->f0x2d0_16, v8);
        if (v9 == NULL) {
            v6 = v8;
        } else {
            sub_140100410(&local_44, ((void *)(a4)), v2, v9, v1, 0);
            v6 = local_44;
        }
        if (v6 != 0) {
            *(uint32_u *)a2 = v6;
            return;
        }
    }
    v10 = a3->f0x28_32;
    v11 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x2c8_64)), a1->f0x2d0_16, v10);
    if (v11 == NULL) {
        v6 = v10;
    } else {
        sub_140100410(&local_44, ((void *)(a4)), v2, v11, v1, 0);
        v6 = local_44;
    }
    if (v6 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    *(uint32_u *)a2 = v6;
    return;
}

int32_t sub_142feec80(struct s_144fa4cb0_1 *a1, void *a2)
{
    struct s_142feec80_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142feec80_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xec_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)a2 = v3;
            v2 = 1;
        }
    }
    return v2;
}

void *sub_142feecc0(struct s_142feecc0_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = a1->f0x9c_32;
        v1 = (void *)sub_144dd7510(v2);
        if (((a2 ^ 1) | (v1 != NULL)) == 0) {
            return sub_1409ebe80(v2);
        }
    }
    return v1;
}

void sub_142feed00(struct s_142feed00_0 *a1, struct s_142feed00_1 *a2, struct s_142feed00_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v12, *v17;
    uint64_t v2, v21, v22;
    uint32_t v3, v20, v23;
    uint128_t v4, v5, v6, v7, v8, v9, v13, v18, v19, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56;
    struct s_142feed00_32 *v10, *v14, *v15;
    bool v11;
    v256_t v16, v24;
    uint8_t v37;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (void *)a6;
    v2 = a5;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)v2 = 0;
    *(uint32_u *)v1 = 0;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v3 = a2->f0x9c_32;
    *(uint32_u *)v1 = a1->f0x50_32;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_1407b75e0(local_e8, &local_98, v3);
    *(uint128_t *)a4 = *(uint128_t *)local_e8;
    v4 = v_fadd32x4(*(uint128_t *)a4, u128(0x3f800000, 0x0));
    *(uint128_t *)a4 = v4;
    v5 = a1->f0x0_32;
    v6 = a1->f0x4_32;
    v7 = a1->f0x8_32;
    v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v4)));
    *(uint128_t *)a4 = v8;
    *(uint128_t *)a4 = v_fadd32x4(v8, *(uint128_u *)(((char *)((void *)a1)) + 16));
    sub_140f998e0(&local_68, ((struct class_1462e6510 *)(a2)), 1);
    v9 = *(uint32_u *)&g_14abbef4c;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), local_68, *(uint128_u *)a4);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    v10 = (struct s_142feed00_32 *)sub_144fa45e0(a3, 1);
    v11 = v10 == NULL;
    if (v11) {
        sub_144fa06a0(a3, &local_a8);
        v12 = (void *)a7;
        *(uint128_t *)v2 = local_a8;
        v13 = *(uint128_t *)v2;
        *(uint128_t *)&local_e8[48] = v13;
        v14 = NULL;
    } else {
        if ((a1->f0x54_8 & 1) == 0) {
            v14 = v10;
        } else {
            v15 = (struct s_142feed00_32 *)sub_144de6230(v10->f0x9c_32);
            if (v15 == NULL) {
                v14 = v10;
            } else {
                v14 = ((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1 ? v15 : v10;
            }
        }
        v16 = *(v256_u *)(((char *)((void *)v14)) + 64);
        v17 = (void *)a8;
        v12 = (void *)a7;
        *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)v14)) + 80);
        *(v256_u *)local_e8 = v16;
        v18 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        if (v14 == v10) {
            if (v10->f0x30_8 == 4) {
                v20 = a3->f0x10_32 & 0x7f;
                if (v20 != 0) {
                    if (v20 != 1) goto L_b13;
                    if ((uint8_t)sub_144ffa230(a3, &local_a8, 0) == 0) goto L_b13;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_a8)) & 7) != 0) goto L_b13;
                }
                class_1462e68f0__vf65((struct class_1462e68f0 *)v10, local_78);
                v21 = (uint64_t)local_78;
                *(uint128_t *)&local_e8[48] = *(uint128_t *)v21;
                goto L_b15;
            }
        L_b13:
            sub_144fa06a0(a3, &local_88);
            v12 = (void *)a7;
            *(uint128_t *)v2 = local_88;
            v22 = v2;
            *(uint128_t *)&local_e8[48] = *(uint128_t *)v22;
        }
    L_b15:
        if (!(v17 == NULL)) {
            v23 = *(uint32_u *)v17;
            if (v23 == 0) {
                v24 = *(v256_u *)(((char *)((void *)v10)) + 64);
                v1 = (void *)a6;
                *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)v10)) + 80);
                *(v256_u *)local_e8 = v24;
                v25 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
            } else {
                sub_142f8cc70(v14, v23, ((uint64_t)(local_e8)));
                v1 = (void *)a6;
            }
        } else {
            v1 = (void *)a6;
            if (a1->f0x20_32 != 0) {
                if ((uint8_t)sub_144fa4d10(((struct s_1400016d0_33 *)(v14))) == 0) {
                    sub_142f8cc70(v14, a1->f0x20_32, ((uint64_t)(local_e8)));
                }
            }
        }
        v13 = *(uint128_t *)&local_e8[48];
        *(uint128_t *)v2 = v13;
    }
    if (v12 == NULL) {
        v27 = v13;
    } else {
        v28 = *(uint128_t *)v12;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0) {
            v27 = v13;
        } else {
            v29 = (uint32_t)v28;
            v27 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_e8, v13)));
            *(uint128_t *)v2 = v27;
        }
    }
    if (v14 != NULL) {
        sub_140f998e0(&local_a8, v14, 1);
        v30 = *(uint32_u *)&g_14abbef4c;
        v27 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), local_a8, *(uint128_u *)v2);
        *(uint128_t *)v2 = v27;
        v13 = v27;
    }
    if (v12 != NULL) {
        return;
    }
    v31 = v_fsub32x4(v27, *(uint128_u *)a4);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), u128(0x3f800000, 0x0));
    if (!v11) {
        v37 = a1->f0x54_32;
        if ((v37 & 2) == 0) {
            if ((v37 & 4) == 0 || (v38 = *(uint128_t *)(((char *)((void *)v10)) + 112), v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v40 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7), v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) + 0.1f > 0.0f))) goto L_b38;
            v42 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            v43 = v_fmul32x4(v42, v36);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) goto L_b38;
            v44 = *(uint128_t *)(((char *)((void *)v10)) + 96);
            *(uint128_t *)local_e8 = *(uint128_u *)(((char *)((void *)v10)) + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_e8[16] = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_e8[32] = v44;
            goto L_b38;
        }
    }
    v45 = v_shuffle32x4(v_fmul32x4(v36, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)) & 0x7fffffff)) {
        v47 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v48 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        *(uint128_t *)&local_e8[16] = v36;
        v49 = v_fmuladd32x4(v48, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v47, 0x3f800000));
        *(uint128_t *)local_e8 = v49;
        v50 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v47));
        *(uint128_t *)&local_e8[32] = v50;
    }
L_b38:
    v51 = a1->f0x30_32;
    v52 = a1->f0x34_32;
    v53 = a1->f0x38_32;
    v54 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)local_e8, v13)));
    *(uint128_t *)v2 = v54;
    v55 = v_fadd32x4(v54, *(uint128_u *)(((char *)((void *)a1)) + 64));
    v56 = *(uint32_u *)v1;
    *(uint128_t *)v2 = v55;
    *(uint128_t *)v2 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55);
    return;
}

uint64_t sub_142fef2a0(struct s_1400ff2c0_1 *a1, void *a2, struct s_1400ff2c0_3 *a3)
{
    uint32_t v1;
    struct s_142fef2a0_32 *v2;
    uint32_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1400ff2c0(((uint64_t)(&local_1c)), a1, ((uint64_t)(&local_18)), a3);
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_142fef2a0_32 *)(*(ptr_u *)&g_14ab7f650));
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x2b0_64)), v2->f0x2b8_16, v1)));
}

void sub_142fef300(struct s_142fef300_0 *a1, struct s_1410bf490_2 *a2, void *a3)
{
    struct s_144fa5000_2 *v1;

    v1 = (struct s_144fa5000_2 *)sub_1410bf490(((struct s_1400ff550_0 *)(a1->f0x370_64)), a1->f0x378_16, a2, 0);
    sub_144fa5000(((struct s_140057970_32 *)(a1->f0x388_64)), a1->f0x390_16, v1, a3); return;
}

void sub_142fef350(struct s_142fef350_0 *a1, struct s_142fef350_1 *a2, void *a3, void *a4)
{
    struct s_142fef350_32 *v1;
    uint64_t v2, v6;
    uint16_t v3;
    struct s_14059eba0_0 *v4;
    struct s_142fef350_33 *v5;
    void *v7, *v9;
    uint32_t v8;
    uint8_t local_68[40];

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142fef350_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = a1->f0x1b0_16;
    v4 = (struct s_14059eba0_0 *)a1->f0x1a8_64;
    v5 = (struct s_142fef350_33 *)sub_14059eba0(v4, v3, v2);
    if (v5 == NULL) {
        v5 = (struct s_142fef350_33 *)sub_14059eba0(v4, v3, 0xa18b3a56cab3dcf3);
        if (v5 == NULL) {
            return;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_34();
    if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_68))) == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_1409ae7e0(((void *)(*(uint64_u *)&local_68[32])));
    }
    v7 = (void *)v5->f0x20_64;
    v8 = (uint32_t)sub_145ed1750(v5->f0x18_32, v7, v6);
    if (v8 != -1) {
        v9 = *(ptr_u *)(((char *)(v7)) + (uint64_t)(v8 >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
        if (v9 != NULL) {
            *(uint8_t *)a3 = *(uint8_t *)v9;
            *(uint8_t *)a4 = *(uint8_t *)(((char *)(v9)) + 1);
        }
    }
    return;
}

uint64_t sub_142fef440(struct s_142fef460_0 *a1, uint16_t a2, struct s_142fef440_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return sub_142fef460(a1, a2, a3->f0x60_64);
}

uint64_t sub_142fef460(struct s_142fef460_0 *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    struct s_142fef460_0 *v2;
    void *v4;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = ((char *)((void *)v2)) + (v3 << 4);
        v5 = *(uint64_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_142fef460_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_64 == a3) {
        return v2->f0x8_64;
    }
    return 0;
}

uint64_t sub_142fef4d0(struct s_141b2aba0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142fef4d0_32 *v2;

    if ((uint8_t)sub_141315fd0(a2) != 0) {
        if ((uint8_t)sub_141b2aba0(a1) != 0) {
            v1 = ((char *)((void *)a1)) + 16;
            v2 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
            return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x160_64)), v2->f0x168_16, *(uint32_u *)v1)));
        }
    }
    if ((uint8_t)sub_140dcf0f0(a2) != 0) {
        if ((uint8_t)sub_141b2ace0(a1) != 0) {
            v1 = ((char *)((void *)a1)) + 20;
            v2 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
            return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x160_64)), v2->f0x168_16, *(uint32_u *)v1)));
        }
    }
    return 0;
}

int32_t sub_142fef540(struct s_144fa4cb0_1 *a1, void *a2)
{
    struct s_142fef540_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142fef540_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xf0_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)a2 = v3;
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_142fef580(struct s_142fef580_0 *a1, void *a2)
{
    struct s_142fef580_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_142fef580_33 *v3;
    struct s_142fef580_34 *v5;
    void *v8;

    v1 = (struct s_142fef580_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = v1->f0xf4_32;
    if (v2 != 0) {
        *(uint32_u *)a2 = v2;
        if (__builtin_expect(!!(a1->f0x30_8 != 4), 1)) {
            v1 = NULL;
            return (uint8_t)(uint64_t)v1 & 1;
        }
        v3 = (struct s_142fef580_33 *)sub_14059ed10(a1);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v1 = (struct s_142fef580_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
            return (uint8_t)(uint64_t)v1 & 1;
        }
        if ((uint8_t)sub_14059ee00(a1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1424b9c50(a1) == 0), 1)) {
                v3 = (struct s_142fef580_33 *)sub_144fa4e80(a1->f0x9c_32);
                if (v3 == NULL) {
                    v1 = (struct s_142fef580_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                    return (uint8_t)(uint64_t)v1 & 1;
                }
                if (v3->f0x2b0_8 == 0) {
                    v4 = v3->f0x2e8_32;
                    if (v4 == 0x1ffff) {
                        v1 = (struct s_142fef580_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                        return (uint8_t)(uint64_t)v1 & 1;
                    }
                    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v6 = v4 & 0x1ffff;
                    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                    if ((~v7 & v5->f0x30_32) != 0) {
                        v3 = (struct s_142fef580_33 *)(uint64_t)v6;
                        v1 = (struct s_142fef580_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                        return (uint8_t)(uint64_t)v1 & 1;
                    }
                    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                        v3 = (struct s_142fef580_33 *)(uint64_t)v6;
                        v1 = (struct s_142fef580_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                        return (uint8_t)(uint64_t)v1 & 1;
                    }
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v3 = (struct s_142fef580_33 *)(uint64_t)v6;
                        v1 = (struct s_142fef580_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                        return (uint8_t)(uint64_t)v1 & 1;
                    }
                    v3 = (struct s_142fef580_33 *)(uint64_t)(v6 * v5->f0x8_32);
                    if (__builtin_expect(!!((uint64_t)v8 + (uint64_t)v3 == *(uint64_u *)&g_14ab56e38), 0)) {
                        v1 = (struct s_142fef580_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                        return (uint8_t)(uint64_t)v1 & 1;
                    }
                }
            }
        }
        if ((uint8_t)sub_144fa4d10(a1) != 0) {
            v1 = NULL;
            return (uint8_t)(uint64_t)v1 & 1;
        }
        v3 = (struct s_142fef580_33 *)sub_14059edb0(a1);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v1 = (struct s_142fef580_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
            return (uint8_t)(uint64_t)v1 & 1;
        }
        v1 = NULL;
        return (uint8_t)(uint64_t)v1 & 1;
    }
    v1 = (struct s_142fef580_32 *)(uint64_t)v2;
    return (uint8_t)(uint64_t)v1 & 0;
}

struct class_1463b4f30 *class_1463b4f30::ctor_3(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct class_1463b4f30 *self = this;
    void *v1, *v2;
    uint8_t local_b8[24];
    uint8_t local_a0[32];

    self->vt = ((struct class_1463b4f30_vtbl *)((void *)&g_1463b4f30));
    self->f0x10_32 = 0;
    self->f0x18_64 = 0;
    self->f0x20_8 = 0;
    self->f0x28_64 = 0;
    v1 = ((char *)((void *)self)) + 48;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    self->f0x70_32 = 0x40c90fdb;
    *(v256_u *)(((char *)((void *)self)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 148) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 200) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 224) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 232) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 240) = 0;
    self->f0x100_32 = 0x1ffff;
    self->f0x104_64 = 0;
    self->f0x10c_16 = 255;
    self->f0x10e_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 280) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 304) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 312) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 320) = 0;
    self->f0x150_32 = 0x1ffff;
    self->f0x154_64 = 0;
    self->f0x15c_16 = 255;
    self->f0x15e_8 = 0;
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
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 464)));
    self->f0x210_64 = 64;
    self->f0x220_64 = (uint64_t)&self->f0x230_64;
    self->f0x230_64 = 0;
    self->f0x2b0_64 = 0;
    self->f0x330_64 = 0;
    self->f0x3b0_64 = 0;
    self->f0x430_64 = 0;
    self->f0x4b0_64 = 0;
    self->f0x530_64 = 0;
    self->f0x5b0_64 = 0;
    self->f0x630_64 = 0;
    self->f0x6b0_64 = 0;
    self->f0x730_64 = 0;
    self->f0x7b0_64 = 0;
    self->f0x830_64 = 0;
    self->f0x8b0_64 = 0;
    self->f0x930_64 = 0;
    self->f0x9b0_64 = 0;
    self->f0xa30_64 = 0;
    self->f0xab0_64 = 0;
    self->f0xb30_64 = 0;
    self->f0xbb0_64 = 0;
    self->f0xc30_64 = 0;
    self->f0xcb0_64 = 0;
    self->f0xd30_64 = 0;
    self->f0xdb0_64 = 0;
    self->f0xe30_64 = 0;
    self->f0xeb0_64 = 0;
    self->f0xf30_64 = 0;
    self->f0xfb0_64 = 0;
    self->f0x1030_64 = 0;
    self->f0x10b0_64 = 0;
    self->f0x1130_64 = 0;
    self->f0x11b0_64 = 0;
    self->f0x1230_64 = 0;
    self->f0x12b0_64 = 0;
    self->f0x1330_64 = 0;
    self->f0x13b0_64 = 0;
    self->f0x1430_64 = 0;
    self->f0x14b0_64 = 0;
    self->f0x1530_64 = 0;
    self->f0x15b0_64 = 0;
    self->f0x1630_64 = 0;
    self->f0x16b0_64 = 0;
    self->f0x1730_64 = 0;
    self->f0x17b0_64 = 0;
    self->f0x1830_64 = 0;
    self->f0x18b0_64 = 0;
    self->f0x1930_64 = 0;
    self->f0x19b0_64 = 0;
    self->f0x1a30_64 = 0;
    self->f0x1ab0_64 = 0;
    self->f0x1b30_64 = 0;
    self->f0x1bb0_64 = 0;
    self->f0x1c30_64 = 0;
    self->f0x1cb0_64 = 0;
    self->f0x1d30_64 = 0;
    self->f0x1db0_64 = 0;
    self->f0x1e30_64 = 0;
    self->f0x1eb0_64 = 0;
    self->f0x1f30_64 = 0;
    self->f0x1fb0_64 = 0;
    self->f0x2030_64 = 0;
    self->f0x20b0_64 = 0;
    self->f0x2130_64 = 0;
    self->f0x21b0_64 = 0;
    self->f0x2230_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 8760) = 0;
    self->f0x2248_32 = 0;
    self->f0x2244_32 = 8;
    *(uint128_t *)(((char *)((void *)self)) + 8848) = 0;
    self->f0x22a0_8 = 255;
    *(uint128_u *)(((char *)((void *)self)) + 8872) = 0;
    self->f0x22b8_32 = 0;
    self->f0x22bf_64 = 0;
    self->f0x22c7_8 = 0;
    self->f0x22c0_32 = 5;
    self->f0x22f0_64 = 0;
    self->f0x22f8_8 = 255;
    *(uint128_t *)(((char *)((void *)self)) + 8960) = 0;
    self->f0x2308_32 = 64;
    self->f0x2420_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 9232) = 0;
    self->f0x2427_64 = 0;
    self->f0x242f_8 = 0;
    self->f0x2428_32 = 64;
    self->f0x2530_32 = 0;
    self->f0x2548_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 9528) = 0;
    self->f0x255f_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 9551) = 0;
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)((uint64_t)self + 9568)))->ctor();
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)((uint64_t)self + 9888)))->ctor();
    self->f0x27e0_64 = 0;
    v2 = ((char *)((void *)self)) + 0x27f0;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 0x2800) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x2810) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x2818) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 0x2820) = 0;
    self->f0x2830_32 = 0x1ffff;
    self->f0x2834_64 = 0;
    self->f0x283c_16 = 255;
    self->f0x283e_8 = 0;
    self->f0x2840_64 = 3;
    self->f0x2860_64 = 1;
    *(uint128_t *)(((char *)((void *)self)) + 0x2870) = 0;
    self->f0x2890_64 = 0;
    self->f0x2880_8 = self->f0x2880_8 & 0xfc;
    self->f0x2898_32 = 0;
    self->f0x28c0_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x28a0) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 0x28c8) = *(uint128_t *)&g_14abb6900;
    self->f0x28d8_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)self)) + 0x28e0) = *(uint128_t *)&g_14abb6900;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)local_a0 = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)self)) + 0x28f0) = *(uint128_u *)local_b8;
    self->f0x2908_64 = *(uint64_u *)local_a0;
    self->f0x2900_64 = *(uint64_u *)&local_b8[16];
    self->f0x2910_32 = 0x1ffff;
    self->f0x2918_64 = 0;
    self->f0x2920_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x2928) = 0;
    self->f0x2938_32 = 0;
    self->vt->vf4(self);
    sub_14546b690(((char *)((void *)self)) + 40, a2);
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_b8)), a3);
    self->f0x3d_64 = *(uint64_u *)&local_b8[13];
    *(uint128_t *)v1 = *(uint128_t *)local_b8;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 72)), ((struct s_1400028d0_0 *)(local_a0)));
    self->f0x60_64 = *(uint64_u *)&local_a0[24];
    self->f0x10_32 = 1;
    sub_14194a1c0(((struct s_140a0ad50_0 *)(v2)));
    return self;
}

void sub_142fefc80(void)
{
    uint32_t v1, v5;
    uint32_t v2, v3;
    uint64_t v4, v6, v7, v9, v10, v12;
    v256_t v8, v11, v13, v14, v15, v17;
    uint128_t v16;

    sub_145d26590();
    v1 = *(uint8_t *)&g_147f02580;
    v3 = *(uint32_u *)&g_147f025f8 - v1 + 6;
    v2 = (v1 ^ 7) + *(uint32_u *)&g_147f025bc;
    *(uint32_u *)&g_147f025b8 = v2 - (mulhi_s32((uint32_t)v2, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v2 * 715827883) >> 63)) * 6;
    v4 = (int64_t)v3 * 1717986919;
    *(uint32_u *)&g_147f025c0 = 6;
    v5 = *(uint32_u *)&g_147f02604;
    *(uint32_u *)&g_147f025f4 = v3 - ((uint32_t)((int64_t)v4 >> 33) + (uint32_t)(v4 >> 63)) * 5;
    *(uint32_u *)&g_147f025fc = 5;
    v6 = (uint64_t)v5 << 2;
    v7 = v6 + (uint64_t)&g_147f02608;
    if (((v6 == 40) | (v5 > 9)) == 0) {
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = 36 - v6;
        v10 = ((v9 >> 2) + 8) & 0xfffffffffffffff8;
        v11 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v8, v8));
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v7,   v12,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v17),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v17, 128));
            v12 = v12 + 8;
        } while (v10 != v12);
    }
    *(uint32_u *)&g_147f02604 = 10;
    return;
}

void sub_142fefe00(uint32_t a1)
{
    int32_t v1, v4, v5, v13, v14, v17, v18, v27;
    uint64_t v2, v3, v7, v15, v16, v19, v21, v29, v32;
    uint32_t v6, v9, v10, v20, v23, v24, v28, v30, v31, v34, v35;
    struct s_142fefe00_32 *v8;
    void *v11, *v12, *v25, *v26, *v36, *v37;
    struct s_142fefe00_33 *v22;
    struct s_142fefe00_34 *v33;
    struct s_1421b9400_0 *v38;

    if (a1 == 8) {
        v1 = *(uint32_u *)&g_147f025c0;
        if (v1 >= 1) {
            v2 = 0;
            v3 = *(uint32_u *)&g_147f025bc;
            v4 = v1;
            do {
                v5 = v2 + v3 + 1;
                v6 = *(uint32_u *)(g_147f025a0 + ((int64_t)(int32_t)(v5 - (mulhi_s32((uint32_t)v5, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v5 * 715827883) >> 63)) * 6) << 2));
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) goto continue_b10;
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) goto continue_b10;
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b10;
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) goto continue_b10;
                v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
                if ((*(uint32_u *)(((char *)(v12)) + 180) & 0x3e) == 8) {
                    sub_1409a12c0(((struct s_1400016d0_33 *)(v12)), 1, 0, 0);
                    v3 = *(uint32_u *)&g_147f025bc;
                    v4 = *(uint32_u *)&g_147f025c0;
                }
            continue_b10:
                v13 = (uint32_t)v2 + 1;
                v2 = (uint32_t)v13;
            } while (v13 < v4);
        }
        v14 = *(uint32_u *)&g_147f025fc;
        if (v14 >= 1) {
            v15 = 0;
            v16 = *(uint32_u *)&g_147f025f8;
            v17 = v14;
            do {
                v18 = v15 + v16 + 1;
                v19 = (int64_t)v18 * 1717986919;
                v20 = *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)(v18 - ((uint32_t)((int64_t)v19 >> 33) + (uint32_t)(v19 >> 63)) * 5) << 2));
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) goto continue_b20;
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 == NULL) goto continue_b20;
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) != v20 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24)) goto continue_b20;
                v25 = (void *)v22->f0x0_64;
                if (v25 == NULL) goto continue_b20;
                v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
                if ((*(uint32_u *)(((char *)(v26)) + 180) & 0x3e) == 8) {
                    sub_1409a12c0(((struct s_1400016d0_33 *)(v26)), 1, 0, 0);
                    v16 = *(uint32_u *)&g_147f025f8;
                    v17 = *(uint32_u *)&g_147f025fc;
                }
            continue_b20:
                v27 = (uint32_t)v15 + 1;
                v15 = (uint32_t)v27;
            } while (v27 < v17);
        }
        v28 = *(uint32_u *)&g_147f02604;
        if (v28 != 0) {
            v29 = 0;
            v30 = v28;
            do {
                v31 = *(uint32_u *)(g_147f02608 + (v29 << 2));
                v32 = (uint64_t)v31 & 0x1ffff;
                if (v32 == 0x1ffff) goto continue_b30;
                v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                if (v33 == NULL) goto continue_b30;
                v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                if (((v34 >> 17) & 0x3ff) != v31 >> 22) goto continue_b30;
                v35 = v33->f0x30_32;
                if ((v34 & v35) != v35) goto continue_b30;
                v36 = (void *)v33->f0x0_64;
                if (v36 == NULL) goto continue_b30;
                v37 = ((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32;
                if ((*(uint32_u *)(((char *)(v37)) + 180) & 0x3e) == 8) {
                    sub_1409a12c0(((struct s_1400016d0_33 *)(v37)), 1, 0, 0);
                    v30 = *(uint32_u *)&g_147f02604;
                }
            continue_b30:
                v29 = v29 + 1;
            } while (v29 < v30);
        }
    }
    *(uint64_u *)&g_147f02600 = 10;
    *(uint32_u *)&g_147f025c0 = 0;
    *(uint32_u *)&g_147f025fc = 0;
    *(uint64_u *)&g_147f025b8 = 0;
    *(uint64_u *)&g_147f025f4 = 0;
    if (a1 == 1) {
        v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
        if (v38 != NULL) {
            sub_1421b9400(v38);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 56);
        }
        *(uint64_u *)&g_1499a9fe0 = 0;
    }
    return;
}

int8_t sub_142ff00f0(void)
{
    sub_142fefc80();
    return 1;
}

void sub_142ff0100(struct s_142ff0100_0 *a1, struct s_1418bc400_1 *a2, uint64_t a3, struct s_1419cdaf0_1 *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (__builtin_expect(!!(sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64))) != 0 || a1->f0x28_64 == 0), 0)) {
        return;
    }
    sub_1419cdaf0(a1, a4, (a3 & 0xffffffffffffff00) | 1);
    sub_1418bc400(a1, a2, (uint8_t)a3, ((void *)(v1))); return;
}

void sub_142ff0170(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 0x2908) = *(v256_u *)(((char *)(a2)) + 24);
    *(v256_u *)(((char *)(a1)) + 0x28f0) = v1;
    return;
}

int8_t sub_142ff0190(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)(((char *)(a1)) + 176);
    if (v1 >= 1) {
        if (*(uint32_u *)(((char *)(a1)) + 144) == a2) {
            return 1;
        }
        v2 = (int64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint32_u *)(((char *)(a1)) + (v3 << 2) + 148) == a2) break;
            v3 = v4;
        }
        return v4 < (uint64_t)v1;
    }
    return 0;
}

int8_t sub_142ff01e0(struct s_142ff01e0_0 *a1, struct class_14655f2f0 *a2, uint128_t a3, struct s_142ff01e0_3 *a4, uint8_t a5)
{
    struct s_142ff1c70_1 *v1, *v71;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109;
    uint64_t v70, v73, v75, v76;
    uint8_t v72;
    void *v74, *v77;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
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
    uint8_t local_348[64];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[64];
    uint8_t local_248[80];
    uint8_t local_1f8[64];
    uint8_t local_1b8[48];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a3)), 0)) {
        return 0;
    }
    if ((a1->f0x10_8 & 1) != 0) {
        v1 = (struct s_142ff1c70_1 *)a1->f0x28_64;
    } else {
        v1 = (struct s_142ff1c70_1 *)sub_14134d000(a1);
    }
    if (v1 == NULL) {
        return 0;
    }
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_248)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 192)));
    if ((uint8_t)sub_141b52740(((struct s_140380920_0 *)(local_248))) == 0) {
        return 0;
    }
    sub_144fde390(((struct s_140380920_0 *)(local_248)), local_1b8, 0);
    v2 = *(uint128_t *)local_1b8;
    v3 = *(uint32_u *)&local_1b8[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_1b8[16];
    v6 = *(uint128_t *)&local_1b8[32];
    v7 = v_fadd32x4(v2, v2);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
    v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v17 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_168 = 0x3f800000;
    *(uint32_u *)&local_168[20] = 0x3f800000;
    *(uint32_u *)&local_168[40] = 0x3f800000;
    sub_141b93fe0(a2, local_168);
    sub_140e569f0(a2, 0.0, a3, local_128, 1);
    v19 = *(uint32_u *)local_168;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = *(uint32_u *)&local_168[4];
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_168[36];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint32_u *)&local_168[20];
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint32_u *)&local_168[8];
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = *(uint32_u *)&local_168[24];
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = *(uint32_u *)&local_128[16];
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint32_u *)&local_128[20];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint32_u *)&local_168[40];
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    local_378 = v22;
    local_388 = v24;
    local_3f8 = v32;
    local_398 = v34;
    v37 = *(uint32_u *)&local_168[16];
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fmuladd32x4(v28, v15, v_fmuladd32x4(v22, v17, v_fmul32x4(v16, v20)));
    local_3c8 = v38;
    v40 = *(uint32_u *)&local_168[32];
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    local_3a8 = v41;
    v42 = v_fmuladd32x4(v30, v15, v_fmuladd32x4(v26, v17, v_fmul32x4(v16, v38)));
    v43 = *(uint32_u *)&local_168[48];
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = *(uint32_u *)&local_128[48];
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fmuladd32x4(v36, v15, v_fmuladd32x4(v24, v17, v_fmul32x4(v16, v41)));
    local_3d8 = v44;
    v48 = *(uint32_u *)&local_168[52];
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = *(uint32_u *)&local_128[24];
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    local_408 = v46;
    v52 = *(uint32_u *)&local_168[56];
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    local_3b8 = v49;
    v54 = *(uint32_u *)local_128;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    local_438 = v51;
    v56 = *(uint32_u *)&local_128[40];
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    local_3e8 = v55;
    v58 = *(uint32_u *)&local_128[4];
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = *(uint32_u *)&local_128[32];
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    local_448 = v61;
    v62 = *(uint32_u *)&local_128[36];
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    local_418 = v63;
    v64 = *(uint32_u *)&local_128[52];
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    local_458 = v65;
    v66 = *(uint32_u *)&local_128[8];
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    local_428 = v67;
    v68 = *(uint32_u *)&local_128[56];
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    *(uint128_t *)local_348 = v_fmuladd32x4(v67, v47, v_fmuladd32x4(v59, v42, v_fmul32x4(v55, v39)));
    *(uint128_t *)&local_348[16] = v_fmuladd32x4(v51, v47, v_fmuladd32x4(v34, v42, v_fmul32x4(v32, v39)));
    *(uint128_t *)&local_348[32] = v_fmuladd32x4(v57, v47, v_fmuladd32x4(v63, v42, v_fmul32x4(v39, v61)));
    local_358 = 0;
    local_368 = 0;
    local_468 = v69;
    *(uint128_t *)&local_348[48] = v_fmuladd32x4(v69, v47, v_fmuladd32x4(v65, v42, v_fmuladd32x4(v46, v39, v_fmuladd32x4(v53, v15, v_fmuladd32x4(v49, v17, v_fmuladd32x4(v44, v16, v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v5)))))));
    v70 = sub_142ff0a00(&local_358, &local_368, a4, a2);
    if ((a1->f0x10_8 & 1) != 0) {
        v71 = (struct s_142ff1c70_1 *)sub_14134d000(a1);
    } else {
        v71 = (struct s_142ff1c70_1 *)a1->f0x28_64;
    }
    v72 = a5;
    if (v71 == NULL) {
        v73 = (uint64_t)local_348;
        sub_142ff11e0(v1, ((void *)(v73)), v72);
        return 1;
    }
    if ((uint8_t)v70 == 0 && (a4->f0x30_8 & 0x40) == 0) {
        v73 = (uint64_t)local_348;
        sub_142ff11e0(v1, ((void *)(v73)), v72);
        return 1;
    }
    v74 = (void *)a1->f0x2298_64;
    local_478 = v26;
    local_488 = v59;
    if (v74 == NULL) {
        v75 = 0;
    } else {
        v76 = VCALL(v74, 5)(v74);
        if ((uint8_t)sub_14138dc70((uint32_t)v76) == 0) {
            v75 = 0;
        } else {
            v77 = *(ptr_u *)(((char *)(v74)) + ((uint64_t)((uint32_t)a1->f0x10_8 & 1) << 3) + 752);
            if (v77 == NULL) {
                v75 = 0;
            } else {
                v75 = VCALL(v77, 7)(v77, a1);
            }
        }
    }
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_1b8)), ((struct s_141302cd0_1 *)(local_248)));
    sub_142ff0d30(((struct s_140380920_0 *)(local_1b8)), v1, a2, v71, v75, (uint32_t)a3, ((uint64_t)(a4)));
    sub_144fde390(((struct s_140380920_0 *)(local_1b8)), local_288, 0);
    v78 = *(uint128_t *)local_288;
    v79 = *(uint32_u *)&local_288[12];
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = *(uint128_t *)&local_288[32];
    v82 = v_fadd32x4(v78, v78);
    v83 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
    v84 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
    v85 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v86 = v_fmuladd32x4(v84, v82, v_fmul32x4(v85, v80));
    v87 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v88 = v_fmuladd32x4(v_fneg32x4(v80), v87, v_fmul32x4(v83, v82));
    v89 = v_fmuladd32x4(v_fneg32x4(v87), v84, v_fneg32x4(v_fmuladd32x4(v83, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v90 = *(uint128_t *)&local_288[16];
    v91 = v_fmul32x4(v81, v_shuffle32x4(v86, v_shuffle32x4(v88, v89, 0, 5, 2, 3), 4, 5, 2, 3));
    v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v93 = v_fmul32x4(v81, v_shuffle32x4(v88, v_shuffle32x4(v89, v86, 0, 5, 2, 3), 4, 5, 2, 3));
    v94 = v_fmul32x4(v81, v_shuffle32x4(v89, v_shuffle32x4(v86, v88, 0, 5, 2, 3), 4, 5, 2, 3));
    v95 = v_fmuladd32x4(v94, v28, v_fmuladd32x4(v91, local_378, v_fmul32x4(v20, v93)));
    v96 = v_fmuladd32x4(v94, v30, v_fmuladd32x4(v91, local_478, v_fmul32x4(v93, local_3c8)));
    v97 = local_398;
    v98 = v_fmuladd32x4(v94, v36, v_fmuladd32x4(v91, local_388, v_fmul32x4(v93, local_3a8)));
    v99 = v_fmul32x4(v95, local_448);
    v100 = v_fmul32x4(v95, local_3f8);
    v101 = v_fmuladd32x4(v96, local_458, v_fmuladd32x4(v95, local_408, v_fmuladd32x4(v94, v53, v_fmuladd32x4(v91, local_3b8, v_fmuladd32x4(v93, local_3d8, v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v90))))));
    *(uint128_t *)local_288 = v_fmuladd32x4(v98, local_428, v_fmuladd32x4(v96, local_488, v_fmul32x4(v95, local_3e8)));
    v102 = v_fmuladd32x4(v98, local_468, v101);
    v103 = v_fmuladd32x4(v98, v57, v_fmuladd32x4(v96, local_418, v99));
    *(uint128_t *)&local_288[16] = v_fmuladd32x4(v98, local_438, v_fmuladd32x4(v96, v97, v100));
    *(uint128_t *)&local_288[32] = v103;
    *(uint128_t *)&local_288[48] = v102;
    if ((uint8_t)v70 != 0) {
        v104 = local_358;
        v105 = local_368;
        v106 = (uint32_t)a3;
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        if ((v_fcmp_ole32x4(v107, v105) & v_fcmp_ole32x4(v104, v107)) != 0) {
            a4->f0x30_8 = a4->f0x30_8 | 0x40;
            v108 = *(uint128_t *)a4;
            local_2d8 = *(uint128_t *)(((char *)((void *)a4)) + 16);
            local_2c8 = v108;
            local_2e8 = v104;
            local_2f8 = v105;
            local_308 = v107;
            sub_142ff10f0(local_1f8, ((struct s_1401ec2b0_35 *)(local_348)), ((struct s_14029a420_1 *)(local_288)), &local_2c8, ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2f8)), ((uint64_t)(&local_308)));
            v73 = (uint64_t)local_1f8;
            sub_142ff11e0(v1, ((void *)(v73)), v72);
            return 1;
        }
        if ((~v_fcmp_ole32x4(v107, v104) & v_eq32x4(v105, v105)) == 0) {
            v73 = (uint64_t)local_348;
            sub_142ff11e0(v1, ((void *)(v73)), v72);
            return 1;
        }
    }
    if ((a4->f0x30_8 & 0x40) != 0) {
        v109 = *(uint128_t *)a4;
        local_2a8 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        local_298 = v109;
        local_2b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_142ff1250(local_1f8, ((struct s_1401ec2b0_35 *)(local_348)), ((struct s_14029a420_1 *)(local_288)), &local_298, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_2b8)));
        v73 = (uint64_t)local_1f8;
        sub_142ff11e0(v1, ((void *)(v73)), v72);
        return 1;
    }
    return 0;
}

int32_t sub_142ff0a00(void *a1, void *a2, struct s_1431a9880_1 *a3, struct class_14655f2f0 *a4)
{
    uint64_t rbp;
    uint128_t v1, v2, v6, v8, v9, v10, v15;
    struct s_142ff0a00_32 *v3;
    int32_t v4, v5, v17, v18, v19, v20, v23, v24;
    uint32_t v7;
    uint64_t v11, v21;
    int64_t v12, v13;
    void *v14, *v22;
    struct s_142ff0a00_33 *v16;
    uint8_t local_c8[44];

    v1 = *(uint64_u *)&g_149e43ea4;
    *(uint64_u *)local_c8 = a4->f0x40_64;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    v2 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    *(uint32_u *)&local_c8[40] = 0x96e2d2bf;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_c8)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
    v4 = *(uint32_u *)&local_c8[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v4 >= v5) | (v4 < *(int32_u *)&local_c8[16])) != 0), 0)) {
        v6 = v1;
        v7 = 0;
        v8 = v1;
        v9 = v1;
        v10 = v2;
    } else {
        v11 = v3->f0x20_64;
        if (((v11 == 0xffffffffffffffe0 - (uint64_t)v3) | (v11 == 1)) != 0) {
            v6 = v1;
            v7 = 0;
            v8 = v1;
            v9 = v1;
            v10 = v2;
        } else {
            v12 = (int32_t)(v4 + *(uint32_u *)&local_c8[12]);
            v13 = v12 / (uint32_t)v5;
            if ((int32_t)v13 != v13) __trap("de");
            v14 = ((char *)((void *)v3)) + 32 + v11 + (uint64_t)(uint32_t)(v12 % (uint32_t)v5) * 80;
            sub_1431a9880(((struct s_1400525e0_35 *)(v14)), a3);
            if ((uint8_t)sub_140e57270(((struct s_1400525e0_35 *)(v14))) == 0) {
                v15 = v1;
                v6 = v1;
                v8 = v1;
            } else {
                if ((uint8_t)sub_140e571b0(((struct s_1400525e0_35 *)(v14))) == 0) {
                    v15 = v1;
                } else {
                    v15 = *(uint64_u *)(((char *)(v14)) + 72);
                }
                if ((uint8_t)sub_140e571e0(((struct s_1400525e0_35 *)(v14))) == 0) {
                    v6 = v1;
                } else {
                    v6 = *(uint64_u *)(((char *)(v14)) + 72);
                }
                if ((uint8_t)sub_140e57210(((struct s_1400525e0_35 *)(v14))) == 0) {
                    v8 = v1;
                } else {
                    v8 = *(uint64_u *)(((char *)(v14)) + 72);
                }
            }
            if ((uint8_t)sub_140e57240(((struct s_1400525e0_35 *)(v14))) != 0) {
                v1 = *(uint64_u *)(((char *)(v14)) + 72);
                v2 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
            }
            sub_14549f490(((struct s_14549f490_0 *)(local_c8)));
            v16 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
            v17 = *(uint32_u *)&local_c8[8];
            v7 = (rbp & 0xffffffffffffff00) | 1;
            v18 = v16->f0x1c_32 & 0x7fffffff;
            if (((v17 >= v18) | (v17 < *(int32_u *)&local_c8[16])) != 0) {
                v9 = v1;
                v10 = v2;
                v1 = v15;
                v2 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
            } else {
                v19 = v17;
                v20 = v18;
                do {
                    v21 = v16->f0x20_64;
                    if (v21 == 1 || v21 == 0xffffffffffffffe0 - (uint64_t)v16) break;
                    v22 = ((char *)((void *)v16)) + 32 + v21 + (uint64_t)(uint32_t)((int32_t)(v19 + *(uint32_u *)&local_c8[12]) % v20) * 80;
                    sub_1431a9880(((struct s_1400525e0_35 *)(v22)), a3);
                    if ((uint8_t)sub_140e57270(((struct s_1400525e0_35 *)(v22))) != 0) {
                        if ((uint8_t)sub_140e571b0(((struct s_1400525e0_35 *)(v22))) != 0) {
                            v15 = *(uint64_u *)(((char *)(v22)) + 72);
                        }
                        if ((uint8_t)sub_140e571e0(((struct s_1400525e0_35 *)(v22))) != 0) {
                            v6 = *(uint64_u *)(((char *)(v22)) + 72);
                        }
                        if ((uint8_t)sub_140e57210(((struct s_1400525e0_35 *)(v22))) != 0) {
                            v8 = *(uint64_u *)(((char *)(v22)) + 72);
                        }
                    }
                    if ((uint8_t)sub_140e57240(((struct s_1400525e0_35 *)(v22))) != 0) {
                        v1 = *(uint32_u *)(((char *)(v22)) + 72);
                        v2 = *(uint32_u *)(((char *)(v22)) + 76);
                    }
                    sub_14549f490(((struct s_14549f490_0 *)(local_c8)));
                    v23 = *(uint32_u *)&local_c8[8];
                    if (v23 < *(int32_u *)&local_c8[16]) break;
                    v16 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
                    v24 = v16->f0x1c_32 & 0x7fffffff;
                    v19 = v23;
                    v20 = v24;
                } while (v19 < v20);
                v9 = v1;
                v10 = v2;
                v1 = v15;
                v2 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
            }
        }
    }
    *(uint128_t *)a1 = v_shuffle32x4(insert128(v_shuffle32x4(v1, v6, 0, 4, 2, 3), (uint64_t)v8, 64, 64), v9, 0, 1, 2, 4);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 1, 1, 3, 3), v2, 0, 4, 2, 3), v8, 0, 1, 5, 7), v10, 0, 1, 2, 4);
    return v7;
}

void sub_142ff0d30(struct s_144fde660_0 *a1, struct s_145224ba0_1 *a2, struct class_14655f2f0 *a3, struct s_142ff1c70_1 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_142ff0d30_32 *v2;
    struct class_14655f2f0 *v3;
    void *v9;
    uint8_t local_14c[36];
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_f8[64];

    v1 = a6;
    v2 = (struct s_142ff0d30_32 *)a7;
    v3 = (struct class_14655f2f0 *)a5;
    sub_144fde390(a1, local_f8, 0);
    v4 = *(uint128_t *)local_f8;
    v5 = *(uint128_t *)&local_f8[32];
    v6 = *(uint32_u *)&local_f8[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_142ff1c70(local_f8, a4, v3, v1);
    v8 = *(uint32_u *)&local_f8[56];
    v9 = ((char *)((void *)a1)) + 16;
    v10 = *(uint128_t *)v9;
    *(uint128_t *)&local_14c[20] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint128_t *)v9 = v_shuffle32x4(v10, *(uint128_u *)&local_14c[20], 0, 1, 6, 3);
    if ((v2->f0x30_8 & 0x20) != 0) {
        if ((uint8_t)sub_142ff1d40(a2, local_14c) != 0) {
            v11 = *(uint32_u *)local_14c;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = v_fadd32x4(v4, v4);
                v14 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                v15 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
                v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v7, v16));
                v19 = v_fmuladd32x4(v_fneg32x4(v7), v17, v_fmul32x4(v14, v13));
                v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v21 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_142ff1e50(&local_108, a3, v3, v1);
                v22 = local_108;
                local_118 = 0;
                local_128 = 0;
                v23 = v_fround_rne32x4(v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v24 = v_fmuladd32x4(v23, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v21);
                v25 = v_fmul32x4(v24, v24);
                v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v23) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v26, v24), v_fmuladd32x4(v_fneg32x4(v24), v26, u128(0x8000000080000000, 0x8000000080000000))), v22);
                sub_1431a9630(((struct s_14000c2f0_35 *)(v2)), &local_118, &local_128);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = *(uint128_t *)((v_fcmp_ugt32x4(0, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint64_t)&local_128 : (uint64_t)&local_118);
                v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = *(uint128_t *)v9;
                *(uint128_t *)&local_14c[4] = v33;
                v34 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
                v35 = v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v30, v30), v31), v_fmul32x4(v34, v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_select32x4(v_fcmp_olt32x4(v31, 0), v_fmul32x4(v34, 0), v27));
                v36 = (uint32_t)v35;
                v37 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v5, v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v5, v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v_fmul32x4(v5, v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v33))), *(uint128_u *)&local_14c[4], 0, 1, 2, 7);
                v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v39 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38), v37));
                v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                *(uint128_t *)v9 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37), 0, 1, 2, 7);
            }
        }
    }
    return;
}

void sub_142ff10f0(void *a1, struct s_142ff1250_1 *a2, struct s_142ff1250_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v2 = *(uint128_t *)a6;
    v3 = *(uint128_t *)a7;
    v1 = *(uint128_t *)a4;
    v4 = v_fsub32x4(*(uint128_t *)a8, v2);
    local_48 = v1;
    local_58 = *(uint128_t *)a5;
    v5 = v_fmax_x86_32x4(v_fsub32x4(v3, v2), 0);
    v6 = rcpps(v5);
    local_68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6) & v_fcmp_une32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmax_x86_32x4(v4, 0));
    sub_142ff1250(a1, a2, a3, &local_48, ((uint64_t)(&local_58)), ((uint64_t)(&local_68)));
    return;
}

void sub_142ff11e0(void *a1, void *a2, uint8_t a3)
{
    v256_t v1, v2;
    uint8_t local_88[32];
    uint8_t local_68[81];

    *(ptr_u *)local_68 = a1;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    *(ptr_u *)local_88 = local_68;
    *(v256_u *)&local_68[16] = v1;
    *(v256_u *)&local_68[48] = v2;
    *(uint8_t *)&local_68[80] = a3;
    *(ptr_u *)&local_88[8] = (void *)sub_142ff1950;
    *(ptr_u *)&local_88[16] = (void *)sub_1424f6b80;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    return;
}

void sub_142ff1250(void *a1, struct s_142ff1250_1 *a2, struct s_142ff1250_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142ff1250_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120;

    v1 = (struct s_142ff1250_32 *)a6;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v5 = *(uint128_t *)a4;
    v6 = a2->f0x38_32;
    v7 = a3->f0x28_32;
    v8 = *(uint128_t *)a5;
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v11), v12, v_fmul32x4(v9, v10));
    v16 = v_fmuladd32x4(v_fneg32x4(v14), v10, v_fmul32x4(v11, v13));
    v17 = v_fmuladd32x4(v_fneg32x4(v9), v13, v_fmul32x4(v14, v12));
    v18 = v_shuffle32x4(v_fmul32x4(v15, v4), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = rcpps(v21);
    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    v24 = v_shuffle32x4(v16, v15, 0, 4, 1, 5);
    v25 = a2->f0x30_32;
    v26 = v_shuffle32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v27 = v_shuffle32x4(v24, v20, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v24, v20, 2, 6, 3, 7);
    v29 = a2->f0x34_32;
    v30 = v_fmul32x4(v27, v23);
    v31 = v_fmul32x4(v28, v23);
    v32 = v_fmul32x4(v26, v23);
    v33 = a3->f0x8_32;
    v34 = a3->f0x0_32;
    v35 = a3->f0x4_32;
    v36 = a3->f0x10_32;
    v37 = a3->f0x14_32;
    v38 = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v39 = a3->f0x18_32;
    v40 = a3->f0x20_32;
    v41 = a3->f0x24_32;
    v42 = v_fmuladd32x4(v32, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v43 = a3->f0x30_32;
    v44 = a3->f0x34_32;
    v45 = a3->f0x38_32;
    v46 = v_fmuladd32x4(v32, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v47 = v_shuffle32x4(v_shuffle32x4(v38, v42, 4, 5, 2, 3), v46, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = v_fmuladd32x4(v32, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v26, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))), v23)))));
    v50 = v_shuffle32x4(v5, v5, 1, 2, 6, 7);
    v51 = v_shuffle32x4(v49, v49, 1, 2, 6, 7);
    v52 = v_shuffle32x4(v46, v_shuffle32x4(v38, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
    v54 = v_fadd32x4(v53, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
    v55 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v53), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = rsqrtps(v55);
    v57 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
    v58 = v_shuffle32x4(v_shuffle32x4(v42, v46, 4, 5, 2, 3), v38, 2, 0, 5, 4);
    v59 = (uint32_t)v38;
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_fadd32x4(v48, v58);
    v62 = v_fsub32x4(v58, v48);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v64 = v_shuffle32x4(v61, v62, 1, 0, 4, 6);
    v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
    v66 = (uint32_t)v63;
    v67 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
    v68 = (uint32_t)v_fcmp_olt32x4(0, v54);
    v69 = v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v55, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v67) & v_fcmp_olt32x4(v60, v67), v_fmul32x4(v_shuffle32x4(v64, v55, 0, 1, 6, 3), v_shuffle32x4(v63, v63, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v60, v57), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v55, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v61, v64, 0, 2, 4, 6), v55, 4, 1, 2, 3), v_shuffle32x4(v66, v66, 0, 0, 0, 0)))));
    v70 = v_fmul32x4(v69, u128(0x3f80000000000000, 0x0));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    v74 = v_fmax_x86_32x4(v73, v72);
    v75 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v74), v74, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v76 = rsqrtps(v75);
    v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75);
    v78 = rcpps(v74);
    v79 = v_fmul32x4(v77, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78));
    v80 = rcpps(v79);
    v81 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v82 = v_select32x4(v81, v_fmuladd32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)), v79);
    v83 = v_fmul32x4(v82, v82);
    v84 = v_fmul32x4(v83, v83);
    v85 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v81 & ((v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v82)));
    v86 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
    v87 = v1->f0xc_32;
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v88));
    v90 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v72, v73), v_select32x4(v_fcmp_olt32x4(v86, v77), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v85, v_select32x4(v_fcmp_olt32x4(v77, v86), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v85)), v_shuffle32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v88, 0, 4, 1, 5));
    v91 = v_fround_rne32x4(v_fmul32x4(v90, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v92 = v_fmuladd32x4(v91, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v90);
    v93 = v_fmul32x4(v92, v92);
    v94 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v95 = rcpps(v77);
    v96 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v91) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v94, v92), v_fmuladd32x4(v_fneg32x4(v92), v94, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95));
    v97 = v_shuffle32x4(v96, v96, 1, 1, 5, 5);
    v98 = (uint32_t)v96;
    v99 = v_shuffle32x4(v_shuffle32x4(v49, v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v49))), 0, 32)), 4, 5, 2, 3), v_select32x4(v_fcmp_olt32x4(v51, v50), v50, v_fmin_x86_32x4(v_shuffle32x4(v8, v8, 1, 2, 6, 7), v51)), 0, 3, 4, 5);
    v100 = v_fmuladd32x4(v69, v_select32x4(v_fcmp_olt32x4(v72, v73), v97 ^ u128(0x8000000080000000, 0x8000000080000000), v97), v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v98, v98, 0, 0, 0, 0)));
    v101 = v_fmul32x4(v100, v100);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = v_fmul32x4(v_shuffle32x4(v99, v99, 0, 2, 7, 5), *(uint128_u *)v1);
    v106 = v_select32x4(v_fcmp_oeq32x4(v77, v86), u128(0x3f80000000000000, 0x0), v_fmul32x4(v100, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)));
    v107 = v_fadd32x4(v106, v106);
    v108 = v_shuffle32x4(v106, v106, 3, 3, 7, 7);
    v109 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
    v110 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
    v111 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v112 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v113 = v_fmuladd32x4(v_fneg32x4(v108), v112, v_fmul32x4(v109, v107));
    v114 = v_fmuladd32x4(v110, v107, v_fmul32x4(v111, v108));
    v115 = v_fmuladd32x4(v_fneg32x4(v112), v110, v_fneg32x4(v_fmuladd32x4(v109, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v116 = (uint32_t)v115;
    v117 = (uint32_t)v113;
    v118 = (uint32_t)v114;
    v119 = (uint32_t)v105;
    v120 = v_fmuladd32x4(v4, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)&a2->f0x30_32)));
    *(uint128_t *)a1 = v_fmuladd32x4(v4, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v4, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v117, v117, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v4, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v118, v118, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v120;
    return;
}

uint64_t sub_142ff1950(struct s_142ff1950_0 *a1)
{
    struct s_142ff1950_32 *v1;
    struct s_142ff1950_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v33;
    uint8_t v9;
    uint64_t v32;
    uint8_t local_d8[48];

    v1 = (struct s_142ff1950_32 *)a1->f0x0_64;
    v2 = (struct s_142ff1950_33 *)sub_144faf160(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 37, 1, 1, 1, 0, 5);
        v2 = (struct s_142ff1950_33 *)sub_144faf160(v1->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    if (*(uint32_u *)&g_14abbef44 == v2->f0x180_32) {
        return (uint64_t)v2;
    }
    v3 = *(uint128_t *)&a1->f0x10_32;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v6 = a1->f0x38_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v9 = a1->f0x50_8;
    v10 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v18 = v_fadd32x4(v17, v12);
    v19 = v_fsub32x4(v17, v12);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
    v23 = (uint32_t)v20;
    v24 = v_fmuladd32x4(v5, v5, v_fmuladd32x4(v4, v4, v_fmul32x4(v3, v3)));
    v25 = a1->f0x10_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a1->f0x24_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v14);
    *(uint128_t *)local_d8 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v7) & v_fcmp_olt32x4(v28, v7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v8));
    v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    v33 = rsqrtps(v24);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
    *(uint128_t *)&local_d8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v24);
    v2 = (struct s_142ff1950_33 *)sub_1402897c0(((struct s_1402897c0_0 *)(v2)), 150.0f, local_d8, v9, 1, 1, 1);
    return (uint64_t)v2;
}

void sub_142ff1c70(void *a1, struct s_142ff1c70_1 *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    v256_t v1;
    uint128_t v2, v3, v4;
    struct s_142ff1c70_32 *v5;
    uint8_t local_78[64];

    v1 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)local_78 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)&local_78[48] = v4;
    if (a2->f0x30_8 == 3) {
        v5 = (struct s_142ff1c70_32 *)sub_1451cc460(a2->f0x9c_32);
        if (v5 != NULL) {
            *(float_u *)&local_78[56] = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) + as_f32((uint32_t)sub_1400e2fa0(((struct s_1400776a0_33 *)(v5->f0xd0_64)), v5->f0x5f0_32, 0));
        }
    }
    sub_141b93bf0(a1, local_78, a3, a4);
    return;
}

int8_t sub_142ff1d40(struct s_145224ba0_1 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[72];

    *(uint32_u *)a2 = 0;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a1);
    sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), a1);
    sub_142ff1fd0(&local_98, ((struct s_1401013c0_1 *)(local_68)));
    v1 = local_98;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            local_78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
            local_88 = local_98;
            *(uint32_u *)a2 = (uint32_t)sub_144a24df0(&local_88, &local_78);
            return 1;
        }
    }
    return 0;
}

void sub_142ff1e50(void *a1, struct class_14655f2f0 *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    if (a3 == NULL || !(as_f32((uint32_t)a4) >= 0.0f)) {
        v1 = 0;
    } else {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_98 = 0x3f800000;
        *(uint32_u *)&local_98[20] = 0x3f800000;
        *(uint32_u *)&local_98[40] = 0x3f800000;
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        sub_141b93fe0(a3, local_98);
        sub_140e569f0(a3, 0.0, a4, local_d8, 1);
        v2 = *(uint32_u *)&local_d8[48];
        v3 = *(uint32_u *)&local_d8[52];
        v4 = *(uint32_u *)&local_d8[56];
        v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmuladd32x4(*(uint128_t *)local_98, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_98[48]));
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_118 = 0x3f800000;
        *(uint32_u *)&local_118[20] = 0x3f800000;
        *(uint32_u *)&local_118[40] = 0x3f800000;
        v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v5);
        *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        sub_141b93fe0(a2, local_118);
        sub_140e569f0(a2, 0.0, a4, local_158, 1);
        v7 = *(uint32_u *)&local_158[48];
        v8 = *(uint32_u *)&local_158[52];
        v9 = *(uint32_u *)&local_158[56];
        v1 = v_fadd32x4(v6, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), *(uint128_u *)&local_118[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_118[16], v_fmuladd32x4(*(uint128_t *)local_118, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_118[48])))));
    }
    *(uint128_t *)a1 = v1;
    return;
}

void sub_142ff1fd0(void *a1, struct s_142ff1fd0_1 *a2)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2, v11;
    struct s_142ff1fd0_32 *v3;
    void *v6, *v7, *v8, *v13;
    uint8_t v10;
    struct s_142ff1fd0_33 *v12;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x28_32;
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
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        v8 = ((char *)(v7)) + 48;
                        if (*(uint8_t *)v8 != 3) {
                            local_48 = 0;
                            sub_144ffa230(a2, &local_48, 0);
                            sub_144fa06a0(a2, local_58);
                            v9 = *(uint32_u *)v8;
                            if (((uint32_t)28 >> (v9 & 0x1f)) & 1) {
                                local_38 = local_48;
                                sub_142f8cad0(local_58, ((struct class_1462e6510 *)(v7)), 0, ((struct s_140005a50_0 *)(&local_38)));
                                v10 = *(uint8_t *)v8;
                            } else {
                                v10 = v9;
                            }
                            v11 = v10 == 2 ? (uint64_t)4 : 0x20000c4;
                            goto L_b16;
                        }
                        v12 = (struct s_142ff1fd0_33 *)sub_144e63d10(*(uint32_u *)(((char *)(v7)) + 156));
                        if (v12 == NULL) {
                            return;
                        }
                        v13 = (void *)v12->f0x968_64;
                        if (v13 != NULL) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v13)) + 240))) & 7) != 0) {
                                sub_143ba2810(v13, a1);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
                                    return;
                                }
                            }
                        }
                        if (v12->f0x698_8 != 1) {
                            return;
                        }
                        *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v12)) + 1632);
                        return;
                    }
                }
            }
        }
    }
    sub_144ffa230(a2, &local_48, 0);
    sub_144fa06a0(a2, local_58);
    v11 = 0x20000c4;
L_b16:
    sub_140039840(local_58, 0, a1, 0.0, v11);
    return;
}

int32_t sub_142ff2190(struct s_142ff2190_0 *a1)
{
    if (a1 == NULL) {
        return 8;
    }
    return sub_142ff21c0(((struct class_146528800 *)(sub_144fbbe70(a1->f0x9c_32))));
}

int32_t sub_142ff21c0(struct s_142ff21c0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_142ff21c0_32 *v2;
    uint16_t v3;
    uint128_t v4;
    float v5;

    if (a1 == NULL) {
        v1 = 8;
    } else {
        v2 = (struct s_142ff21c0_32 *)a1->f0x40_64;
        if ((uint8_t)sub_145218b30(insert128(xmm0, v2->f0xf0_16, 0, 16), a1->f0x80_8) != 0) {
            return 4;
        }
        v3 = v2->f0x20_16;
        if (v3 == 10 || v3 == 6) {
            v4 = sub_140372510(a1);
            v5 = 1.5f;
        } else {
            __unknown("unlifted vcvtph2ps",   v2->f0xea_16,   &v4);
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v4)), 0)) {
                v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v5 = 0.005f;
        }
        if (v5 > as_f32((uint32_t)v4)) {
            v1 = 4;
        } else {
            v1 = 5;
        }
    }
    return v1;
}

float sub_142ff2260(struct s_142ff2260_0 *a1)
{
    uint32_t v1, v3;
    struct s_1406b8d70_0 *v2;
    uint32_t v4;
    uint64_t v5;

    if (a1 == NULL) {
        return -1.0f;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (v2 != NULL) {
        v3 = *(uint32_u *)sub_1406b8d70(v2);
        if (v3 != 0) {
            v4 = v3;
            goto L_b5;
        }
    }
    v5 = sub_144f94120(v1);
    if (v5 == 0) {
        return -1.0f;
    }
    v4 = *(uint32_u *)v5;
L_b5:
    if (v4 > 593703) {
        if (v4 == 593704) {
            return *(float_u *)&g_1499f768c;
        }
        if (__builtin_expect(!!(v4 != 510156613), 0)) {
            return -1.0f;
        }
    } else {
        if (v4 == -1842496030) {
            return *(float_u *)&g_1499f7688;
        }
        if (v4 != -608952085) {
            return -1.0f;
        }
    }
    return *(float_u *)&g_1499f7684;
}

void sub_142ff2300(struct s_142ff2300_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_142ff2300_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v1) != 0) {
        sub_142ff23c0(a2, ((struct s_142ff23c0_1 *)(sub_140a0aa60(v1)))); return;
    }
    v2 = (struct s_142ff2300_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint64_u *)v4 = a2;
        *(ptr_u *)(((char *)(v4)) + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_142ff24b0;
    v2->f0x68_64 = (uint64_t)sub_142ff24f0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142ff23c0(uint64_t a1, struct s_142ff23c0_1 *a2)
{
    void *v1, *v5;
    uint32_t v2;
    struct s_142ff23c0_32 *v3;
    uint64_t v4, v6;

    a2->f0x120_64 = a1;
    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((a1 >> 13) & 1) {
        if (__builtin_expect(!!((uint8_t)sub_1451a3890(v2) == 0), 1)) {
            v3 = (struct s_142ff23c0_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 33, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(ptr_u *)(((char *)(v5)) + 8) = v1;
            }
            v3->f0x60_64 = (uint64_t)sub_142f7ef80;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v6 = ((uint64_t)(sub_1450da490(v2)));
    } else {
        v6 = ((uint64_t)(sub_1450da490(v2)));
        if (__builtin_expect(!!(v6 == 0), 1)) {
            return;
        }
    }
    sub_14575e0c0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 240))), v6); return;
}

void sub_142ff24b0(struct s_142ff24b0_0 *a1)
{
    struct s_142ff23c0_1 *v1;

    v1 = (struct s_142ff23c0_1 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142ff23c0(a1->f0x0_64, v1); return;
}

void sub_142ff24f0(struct s_142ff24f0_0 *a1, struct s_142ff24f0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = a2->f0x8_64;
    }
    return;
}

void sub_142ff2510(struct s_142ff2510_0 *a1)
{
    struct s_142ff2510_33 *v1;
    uint64_t local_20;

    v1 = (struct s_142ff2510_33 *)sub_140a0aa60(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_20 = 0;
    }
    sub_144fa4ef0(((struct s_144fa4ef0_0 *)(*(uint64_u *)&g_14ab7f650)), a1, &local_20);
    v1->f0x120_64 = local_20;
    return;
}

void sub_142ff25a0(struct s_142ff25a0_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440cbab0(v1, a1->f0x0_32, a1->f0x4_32); return;
}

void sub_142ff25e0(struct s_142ff25e0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14052a0c0_0 *v1;
    uint32_t v2;
    struct s_142ff25e0_32 *v3;
    uint64_t v4;
    void *v5;
    struct s_141bffd90_0 *v6;

    if (a3 == 0) {
        sub_142ff2730(a1->f0x9c_32, a2); return;
    }
    v1 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    if (a4 == 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v2) == 0) {
            v3 = (struct s_142ff25e0_32 *)sub_140651480(v1, a1, 34, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(uint32_u *)v5 = a2;
                *(uint32_u *)(((char *)(v5)) + 4) = a3;
                *(ptr_u *)(((char *)(v5)) + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_142ff2760;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v6 = (struct s_141bffd90_0 *)sub_140a0aa60(v2);
    } else {
        v6 = (struct s_141bffd90_0 *)sub_140a0aa60(a1->f0x9c_32);
        if (v6 == NULL) {
            sub_14052a0c0(v1, a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v6 = (struct s_141bffd90_0 *)sub_140a0aa60(a1->f0x9c_32);
            if (v6 == NULL) {
                return;
            }
        }
    }
    sub_1440cbb10(v6, a2, a3); return;
}

void sub_142ff2730(uint32_t a1, uint32_t a2)
{
    struct s_142ff2730_32 *v1;
    void *v2;

    v1 = (struct s_142ff2730_32 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x1e0_64;
    if (v2 != NULL) {
        sub_1440ca860(v2, a2); return;
    }
    return;
}

struct s_141bffd90_0 *sub_142ff2760(struct s_142ff2760_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_141bffd90_0 *)(sub_1440cbb10(v1, a1->f0x0_32, a1->f0x4_32)));
}

void sub_142ff27a0(struct s_142ff27a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142ff27a0_32 *v2;
    uint64_t v3;
    void *v4;

    if (a3 == -1) {
        sub_142ff2890(a1->f0x9c_32, a2); return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v1) != 0) {
        sub_1440cbb50(((struct s_141bffd90_0 *)(sub_140a0aa60(v1))), a2, a3); return;
    }
    v2 = (struct s_142ff27a0_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
        *(uint32_u *)(((char *)(v4)) + 4) = a3;
        *(ptr_u *)(((char *)(v4)) + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_142ff28c0;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142ff2890(uint32_t a1, uint32_t a2)
{
    struct s_142ff2890_32 *v1;
    void *v2;

    v1 = (struct s_142ff2890_32 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x1e0_64;
    if (v2 != NULL) {
        sub_1440ca8a0(v2, a2); return;
    }
    return;
}

void sub_142ff28c0(struct s_142ff28c0_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440cbb50(v1, a1->f0x0_32, a1->f0x4_32); return;
}

void sub_142ff2900(struct s_142ff2900_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1;
    struct s_142ff2900_32 *v2;
    uint64_t v3;
    void *v4;

    if (0.0f > as_f32((uint32_t)a3)) {
        sub_142ff2a00(a1->f0x9c_32, a2); return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v1) != 0) {
        sub_1440cbb90(((struct s_141bffd90_0 *)(sub_140a0aa60(v1))), a2, a3); return;
    }
    v2 = (struct s_142ff2900_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
        *(uint32_u *)(((char *)(v4)) + 4) = a3;
        *(ptr_u *)(((char *)(v4)) + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_142ff2a30;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142ff2a00(uint32_t a1, uint32_t a2)
{
    struct s_142ff2a00_32 *v1;
    void *v2;

    v1 = (struct s_142ff2a00_32 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x1e0_64;
    if (v2 != NULL) {
        sub_1440ca8f0(v2, a2); return;
    }
    return;
}

void sub_142ff2a30(struct s_142ff2a30_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440cbb90(v1, a1->f0x0_32, a1->f0x4_32); return;
}

int32_t sub_142ff2a70(struct s_142ff2a70_0 *a1, uint32_t a2, void *a3)
{
    struct s_142ff2a70_32 *v1;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_142ff2a70_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1440cbc10(((void *)(v1->f0x1e0_64)), a2, a3);
}

void sub_142ff2ac0(struct s_142ff2ac0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142ff2ac0_32 *v2;
    uint64_t v3;
    void *v4;

    if (a3 == 0) {
        sub_142ff2bb0(a1->f0x9c_32, a2); return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v1) != 0) {
        sub_1440cbbe0(((struct s_141bffd90_0 *)(sub_140a0aa60(v1))), a2, a3); return;
    }
    v2 = (struct s_142ff2ac0_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
        *(uint32_u *)(((char *)(v4)) + 4) = a3;
        *(ptr_u *)(((char *)(v4)) + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_142ff2be0;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142ff2bb0(uint32_t a1, uint32_t a2)
{
    struct s_142ff2bb0_32 *v1;

    v1 = (struct s_142ff2bb0_32 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440cbc40(((void *)(v1->f0x1e0_64)), a2); return;
}

void sub_142ff2be0(struct s_142ff2be0_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440cbbe0(v1, a1->f0x0_32, a1->f0x4_32); return;
}

void sub_142ff2c20(struct s_142ff2c20_0 *a1, void *a2)
{
    struct s_142ff2c20_32 *v1;
    uint32_t local_14;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_142ff2c20_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1440cbee0(((struct s_143099070_35 *)(v1->f0x1e0_64)), &local_14);
        *(uint32_u *)a2 = local_14;
    }
    return;
}

void sub_142ff2c60(struct s_142ff2c60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_142ff2c60_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x9c_32;
    if (a2 == 0) {
        sub_142ff2d30(v1); return;
    }
    if ((uint8_t)sub_1451a3820(v1) != 0) {
        sub_1440cbf00(((struct s_141bffd90_0 *)(sub_140a0aa60(v1))), a2); return;
    }
    v2 = (struct s_142ff2c60_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
        *(ptr_u *)(((char *)(v4)) + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_142ff2d60;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142ff2d30(uint32_t a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440cbf00(v1, 0); return;
}

struct s_141bffd90_0 *sub_142ff2d60(struct s_142ff2d60_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_141bffd90_0 *)(sub_1440cbf00(v1, a1->f0x0_32)));
}

void sub_142ff2da0(struct s_142ff2da0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_142ff2da0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x9c_32;
    if (a2 == 0) {
        sub_142ff2e70(v1); return;
    }
    if ((uint8_t)sub_1451a3820(v1) != 0) {
        sub_1440cbf30(((struct s_141bffd90_0 *)(sub_140a0aa60(v1))), a2); return;
    }
    v2 = (struct s_142ff2da0_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
        *(ptr_u *)(((char *)(v4)) + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_142ff2ea0;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142ff2e70(uint32_t a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440cbf30(v1, 0); return;
}

struct s_141bffd90_0 *sub_142ff2ea0(struct s_142ff2ea0_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_141bffd90_0 *)(sub_1440cbf30(v1, a1->f0x0_32)));
}

void sub_142ff2ee0(struct s_142ff2ee0_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440cbcc0(v1, a1->f0x0_32, a1->f0x4_32); return;
}

struct s_1454ba4b0_1 *sub_142ff2f20(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3, struct s_142ff2f20_3 *a4)
{
    void *v1;
    struct s_1454ba4b0_1 *v2;
    uint8_t v3;
    v256_t v4, v5, v6, v7;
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
    v2 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), a2, a3, &local_28a, ((uint64_t)(&local_289)));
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
        v2 = (struct s_1454ba4b0_1 *)sub_142ff3170(a2, a3, ((uint64_t)(local_288)));
    }
    if (v2 != NULL) {
        sub_1454ba4b0(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | local_28a, v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void *sub_142ff3170(uint32_t a1, struct s_145072400_1 *a2, uint64_t a3)
{
    struct s_141a289f0_2 *v1;
    struct s_142ff3170_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140d229d0() != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
            ((struct class_1464a7070 *)((struct class_1464a7070 *)v11))->ctor(a1, v1, a2, a3);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_142ff3240(struct s_142ff3240_0 *a1, struct s_144fa46c0_1 *a2)
{
    struct s_144fa46c0_0 *v1;
    bool v2;
    struct s_142feecc0_0 *v3;
    struct s_142ff3240_32 *v4;
    uint32_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[72];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a1);
    if (a2 != NULL) {
        v1 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
        v2 = ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        local_78 = 0;
        v4 = (struct s_142ff3240_32 *)sub_144fa46c0(v1, a2, v3, ((struct s_1400016d0_33 *)(v2 ? (uint64_t)a1 : 0)), __unset(stack_28), __unset(stack_30));
        if (v4 != NULL) {
            v5 = v4->f0x74_32;
            if (v5 != 0) {
                local_68 = 0;
                sub_1410ea530(((struct s_1400ff690_0 *)(local_58)), a1, v5, &local_68);
            }
        }
    }
    return sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb9de4fbf, ((struct s_1404e9720_34 *)(local_58)));
}

void *sub_142ff32e0(void *a1, void *a2, struct s_142ff32e0_2 *a3, struct s_141293e30_2 *a4)
{
    uint64_t v1;

    if (a3 == NULL) {
    L_b18:
        return (void *)a3;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3)   == 3) {
        return (void *)a3;
    }
    if ((int8_t)a3->f0x149_8 > -1) {
        a3 = NULL;
        return (void *)a3;
    }
    a3 = (struct s_142ff32e0_2 *)sub_141779490(a1, a2, a3, a4, 0);
    if (a3 == NULL) {
        return (void *)a3;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3)   == 3) {
        return (void *)a3;
    }
    if ((int8_t)a3->f0x149_8 > -1) {
        a3 = NULL;
        return (void *)a3;
    }
    a3 = (struct s_142ff32e0_2 *)sub_141779490(a1, a2, a3, a4, 0);
    if (a3 == NULL) {
        return (void *)a3;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3)   == 3) {
        return (void *)a3;
    }
    if ((int8_t)a3->f0x149_8 > -1) {
        a3 = NULL;
        return (void *)a3;
    }
    a3 = (struct s_142ff32e0_2 *)sub_141779490(a1, a2, a3, a4, 0);
    if (a3 == NULL) {
        return (void *)a3;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3)   == 3) {
        return (void *)a3;
    }
    if ((int8_t)a3->f0x149_8 <= -1) {
        a3 = (struct s_142ff32e0_2 *)sub_141779490(a1, a2, a3, a4, 0);
        if (a3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3)   == 3) {
                return (void *)a3;
            }
            if ((int8_t)a3->f0x149_8 <= -1) {
                v1 = ((uint64_t)(sub_141779490(a1, a2, a3, a4, 0)));
                if (v1 != 0) {
                    a3 = (struct s_142ff32e0_2 *)(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   == 3 ? v1 : 0);
                    goto L_b18;
                }
            }
        }
    }
    a3 = NULL;
    return (void *)a3;
}

int32_t sub_142ff3450(struct s_142ff3450_0 *a1)
{
    uint32_t v1, v3;
    struct s_142ff3450_32 *v2;
    struct s_142ff3450_33 *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142ff3450_32 *)sub_1450da490(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0xaf8_32;
            if (v3 != 0) {
                return v3;
            }
        }
        v4 = (struct s_142ff3450_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
        if (v4 == NULL) {
            v1 = 0;
        } else {
            v1 = v4->f0x70_32;
        }
    }
    return v1;
}

void sub_142ff34b0(struct s_140d0f070_0 *a1, uint8_t a2, void *a3)
{
    uint128_t local_18;

    sub_140d0f070(a1, a2, 5);
    local_18 = *(uint128_t *)a3;
    sub_1435d52d0(&local_18);
    return;
}

void sub_142ff34e0(uint128_t a1)
{
    sub_1435d52e0(a1); return;
}

void sub_142ff34f0(struct s_1401ef860_0 *a1, struct s_142ff34f0_1 *a2, struct s_14021df50_1 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_142ff34f0_32 *v1;
    uint64_t v2, v45, v46;
    struct class_146681060 *v3;
    uint128_t v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_1420cad50_1 *v5;
    void *v6, *v47;
    struct s_145358920_0 *v9;
    uint8_t v48, v49, v50, v51, v52, v53, v54;
    struct s_142ff34f0_33 *v55;
    struct s_14043fba0_0 *v56;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[24];
    uint8_t local_118[56];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142ff34f0_32 *)sub_1401ef860(a1, &a5);
    if (v1 == NULL) {
        v2 = a6;
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_118))->ctor(a3);
        v3 = (struct class_146681060 *)sub_144f97130(32);
        ((struct class_146681060 *)(v3))->ctor();
        v4 = *(uint128_t *)a4;
        *(ptr_u *)&local_118[48] = v3;
        *(uint128_t *)(((char *)((void *)v3)) + 16) = v4;
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_140)), ((void *)(v2)), ((struct class_1466e2750 *)(local_118)), 1);
        v5 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_140)));
        if (v5 != NULL) {
            sub_14065f580(a1, &a5, v5, 0);
        }
        v6 = *(ptr_u *)&local_140[16];
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_118))->dtor();
    } else {
        sub_144e3ba40(v1->f0x8_64, local_118);
        local_158 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        sub_14065a490(local_118, &local_158);
        v7 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        v8 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v9 = ((struct s_1400df830_32 *)(*(ptr_u *)local_118));
        v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7);
        v15 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v17 = (uint32_t)v14;
        v18 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v15, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        v24 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v16));
        v25 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
        v26 = rcpps(v25);
        v27 = (uint32_t)v24;
        v28 = v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26));
        v29 = v_fmuladd32x4(v_fneg32x4(v23), v23, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = rsqrtps(v29);
        v31 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v32 = v_fcmp_ugt32x4(v_fadd32x4(v31, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v31, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v33 = v_select32x4(v32, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), v14, 1, 3), v_shuffle64x2(v14, v23, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v28));
        v34 = v_select32x4(v32, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v23, 1, 3), v23, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v28));
        v35 = rcpps(v33);
        v36 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
        v38 = rcpps(v37);
        v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v39, v40)));
        v44 = v_select32x4(v_fcmp_oeq32x4(v33, v36), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v36), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43));
        local_168 = v_shuffle32x4(v_select32x4(v32, v44, (uint128_t)(uint64_t)v_fmul32x4(v25, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v44, 4, 1, 2, 3);
        sub_145358920(v9, &local_168);
    }
    v45 = sub_144d9fa40(a2->f0x9c_32);
    if (v45 == 0) {
        return;
    }
    v46 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v47 = (void *)(v45 + v46);
    v48 = *(uint8_t *)(((char *)(v47)) + 24);
    if (v48 != 30) {
        v49 = v48;
    } else {
        v50 = *(uint8_t *)(((char *)(v47)) + 25);
        if (v50 != 30) {
            v49 = v50;
        } else {
            v51 = *(uint8_t *)(((char *)(v47)) + 26);
            if (v51 != 30) {
                v49 = v51;
            } else {
                v52 = *(uint8_t *)(((char *)(v47)) + 27);
                if (v52 != 30) {
                    v49 = v52;
                } else {
                    v53 = *(uint8_t *)(((char *)(v47)) + 28);
                    if (v53 != 30) {
                        v49 = v53;
                    } else {
                        v54 = *(uint8_t *)(((char *)(v47)) + 29);
                        if (v54 == 30) {
                            return;
                        }
                        v49 = v54;
                    }
                }
            }
        }
    }
    v55 = ((struct s_142fcbe80_34 *)(*(ptr_u *)(v45 + ((uint64_t)v49 << 3) + 160)));
    if (v55 != NULL) {
        v56 = (struct s_14043fba0_0 *)v55->f0xd8_64;
        if (v56 != NULL) {
            sub_14043fba0(v56, a5, ((struct s_1400189b0_35 *)(a1)), 0);
        }
    }
    return;
}

void sub_142ff39f0(struct s_1401ef860_0 *a1, uint32_t a2)
{
    uint32_t local_c;

    local_c = a2;
    if (a1 != NULL) {
        if (sub_1401ef860(a1, &local_c) != 0) {
            sub_140665a50(a1, &local_c);
        }
    }
    return;
}

int8_t sub_142ff3a30(struct s_142ff3a30_0 *a1)
{
    void *v1;
    uint128_t v2;

    if (a1 != NULL) {
        v1 = (void *)sub_1451585e0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_145158630(v1, 3, 0);
            return as_f32((uint32_t)v2) > 0.4f;
        }
    }
    return 0;
}

uint64_t sub_142ff3a70(struct s_144f661b0_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_144f661b0(a1, 1);
        if (v1 != NULL) {
            return sub_1417133d0(v1);
        }
    }
    return 0;
}

int32_t sub_142ff3aa0(struct s_142ff3aa0_0 *a1, void *a2, struct s_14059ed50_1 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_142ff3aa0_32 *v1;
    uint64_t v2, v3, v6;
    struct s_142ff3aa0_33 *v4;
    struct s_14089f280_0 *v5;
    uint32_t v7, v10;
    struct s_1438cf150_0 *v8;
    struct s_142ff3bf0_0 *v9;
    uint32_t local_3c;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_142ff3aa0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 7;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_145073ad0(1, 1, 0) != 0), 0)) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_144edd090(a1, v3, 1) == 0) {
                v4 = (struct s_142ff3aa0_33 *)sub_144da6540(a1->f0x9c_32);
                if (v4 != NULL) {
                    v5 = (struct s_14089f280_0 *)v4->f0x10a8_64;
                    if (v5 != NULL) {
                        sub_14089f280(v5, v3);
                    }
                }
            }
        }
        v6 = a6;
        v7 = a5;
        v8 = (struct s_1438cf150_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 16);
        if (v8 == NULL) {
            v9 = (struct s_142ff3bf0_0 *)sub_144f661b0(a1, 0);
            if (v9 == NULL) {
                v10 = a1->f0x9c_32;
                if (sub_144e58980(v10) != 0) {
                    v2 = 1;
                } else {
                    v2 = (uint8_t)sub_144f474e0(v10, 0) != 0 ? (uint32_t)1 : 64;
                }
            } else {
                v2 = sub_142ff3bf0(v9, a2, a3, a4, v6, v7);
            }
        } else if ((uint8_t)sub_1438cf150(v8, &local_3c, a2, a3, a4, v7, v6) != 0) {
            v2 = 1;
        } else {
            v2 = local_3c;
        }
    }
    return v2;
}

int32_t sub_142ff3bf0(struct s_142ff3bf0_0 *a1, void *a2, struct s_142ff3bf0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t r13;
    struct s_142ff3bf0_2 *rdi;
    struct s_142ff3bf0_32 *v1;
    struct s_142ff3bf0_2 *v2, *v33;
    uint8_t v3, v27, v29, v35;
    uint32_t v4, v6, v9, v12, v13, v22, v23, v32;
    bool v5, v34;
    uint64_t v7, v10, v21, v25, v26, v28, v30, v31, v36, v38, v39;
    struct s_142ff3bf0_33 *v8;
    struct s_142ff3bf0_34 *v11;
    void *v14, *v15, *v18, *v24, *v37;
    struct s_142ff3bf0_35 *v16;
    struct s_142ff3bf0_36 *v17;
    struct s_142ff3bf0_37 *v19;
    struct s_14132ff90_0 *v20;
    uint32_t local_48;
    uint32_t local_44;

    *(uint8_t *)a2 = 0;
    local_48 = a4;
    v1 = (struct s_142ff3bf0_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = NULL;
        v3 = 0;
    } else {
        rdi = (struct s_142ff3bf0_2 *)sub_1416a4a50(a1);
        v4 = (r13 & 0xffffffffffffff00) | (uint8_t)(rdi == a3);
        v5 = v1 == NULL;
        if (__builtin_expect(!!(v5), 0)) {
            if (__builtin_expect(!!(sub_1417133d0(a1) == (uint64_t)a3), 0)) {
                return 29;
            }
            v2 = (struct s_142ff3bf0_2 *)(uint64_t)v4;
            v3 = 0;
        } else {
            if ((uint8_t)sub_142fb6980(((void *)(v1->f0x2538_64)), v1->f0x2540_32, a3) == 0) {
                v6 = v4;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, __noarg, a3)   == 3) {
                v6 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                rdi = a3;
            } else {
                if (__builtin_expect(!!(local_48 != 1), 0)) {
                    return 29;
                }
                if ((uint8_t)sub_14003d050(a3, 19) == 0) {
                    return 29;
                }
                v6 = v4;
            }
            if (__builtin_expect(!!(sub_1417133d0(a1) == (uint64_t)a3), 0)) {
                return 29;
            }
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2), 1)) {
                if (((uint64_t)(sub_14134cfa0(v1, 1))) == (uint64_t)a3) {
                    return 29;
                }
            }
            if ((uint8_t)sub_142ff4160(((void *)(v1->f0x2410_64)), v1->f0x2418_32, a3) == 0) {
                v2 = (struct s_142ff3bf0_2 *)(uint64_t)v6;
                v3 = 0;
            } else {
                v7 = ((uint64_t)(sub_141778f20(a1->f0x158_64, a1->f0x3a4_32)));
                v2 = (struct s_142ff3bf0_2 *)(uint64_t)v6;
                if (v7 == 0) {
                    v3 = 1;
                } else {
                    if ((*(uint8_t *)(v7 + 257) & 2) != 0) {
                        *(uint8_t *)a2 = 1;
                        return 1;
                    }
                    if (*(int8_t *)(v7 + 261) < 0) {
                        v3 = 0;
                    } else {
                        v3 = 1;
                    }
                }
            }
        }
        if (__builtin_expect(!!(((rdi == NULL) | (uint8_t)(uint64_t)v2) == 0), 1)) {
            v2 = (struct s_142ff3bf0_2 *)(uint64_t)(uint32_t)(uint64_t)v2;
            v8 = (struct s_142ff3bf0_33 *)sub_144fa4e80(rdi->f0x9c_32);
            if (v8 != NULL) {
                v9 = v8->f0x438_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 != 0x1ffff) {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 != NULL) {
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                            v13 = v11->f0x30_32;
                            if ((v12 & v13) == v13) {
                                v14 = (void *)v11->f0x0_64;
                                if (v14 != NULL) {
                                    v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                                    v16 = (struct s_142ff3bf0_35 *)sub_144de6230(a3->f0x9c_32);
                                    if (v15 == v16) {
                                        v17 = (struct s_142ff3bf0_36 *)sub_1401b01d0(v16->f0x9c_32);
                                        if (v17 != NULL) {
                                            v18 = (void *)v17->f0x10_64;
                                            if (v18 != NULL) {
                                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18)   != 1) goto L_b31;
                                                v19 = (struct s_142ff3bf0_37 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
                                                v3 = 1;
                                                if (v19 != NULL) {
                                                    if ((v19->f0x101_8 & 2) == 0) goto L_b31;
                                                    *(uint8_t *)a2 = 1;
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
        }
    L_b31:
        if ((uint8_t)(uint64_t)v2 != 0) {
            if (rdi->f0x30_8 != 2) {
                v2 = (struct s_142ff3bf0_2 *)(uint64_t)(uint32_t)(uint64_t)v2;
                if ((a1->f0x155_8 & 1) != 0) {
                    v20 = (struct s_14132ff90_0 *)sub_1450da490(a3->f0x9c_32);
                    if (v20 != NULL) {
                        if ((uint8_t)sub_14132ff90(v20) != 0) {
                            rdi = v2;
                            goto L_b57;
                        }
                    }
                }
                if ((uint8_t)sub_142fec310(a1, a6) == 0) {
                    v21 = a1->f0x158_64;
                    v22 = a1->f0x3a4_32;
                    if ((uint8_t)sub_142fec420(v21, v22) == 0) {
                        v23 = 0;
                    } else {
                        v24 = (void *)sub_141778ed0(v21, v22);
                        if (v24 == NULL) {
                            v25 = 0;
                        } else {
                            v25 = ((uint32_t (*)(FD_ANYARGS))VCALL(v24, 6))(v24);
                        }
                        v26 = sub_142f87dd0((uint32_t)v25);
                        v23 = (v25 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v26 != local_48);
                    }
                    if (v5) {
                        v27 = v23;
                    } else if ((uint8_t)v23 != 0) {
                        v27 = v23;
                    } else {
                        v28 = VCALL(v1, 6)(v1, v2);
                        v29 = ((uint32_t)v28 == 3) | (uint8_t)v23;
                        v27 = v29;
                        if (local_48 == 1) {
                            if (v29 == 0) {
                                if ((uint8_t)sub_14003d050(a3, 19) == 0) {
                                    return 29;
                                }
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2) {
                                    rdi = v2;
                                    goto L_b60;
                                }
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 1) {
                                    return 29;
                                }
                                sub_1414727d0(((void *)(v1->f0x2538_64)), v1->f0x2540_32, &local_44, a3);
                                if (local_44 != 0) {
                                    rdi = v2;
                                    goto L_b60;
                                }
                                return 29;
                            }
                        }
                    }
                    if (v27 == 0) {
                        return 29;
                    }
                    rdi = v2;
                } else {
                    rdi = v2;
                }
            }
        }
    }
L_b57:
    v30 = a5;
    if (__builtin_expect(!!(((local_48 != 3) | (v30 == 0)) == 0), 1)) {
        rdi = (struct s_142ff3bf0_2 *)(uint64_t)(uint32_t)(uint64_t)v2;
        if (sub_1412f15d0(a1->f0x158_64, a1->f0x3a4_32) == v30) {
            v32 = a1->f0x3a4_32;
            v31 = a1->f0x158_64;
            v33 = (struct s_142ff3bf0_2 *)sub_141778eb0(v31, v32);
            v3 = (uint8_t)sub_141febe10(((struct s_1403c5e10_32 *)(sub_141778f20(v31, v32))), ((struct s_1403c5e10_32 *)(v33))) != 0 ? (uint32_t)v3 : 1;
            goto L_b63;
        }
        v34 = sub_1416a4a50(a1) == v30;
        v2 = (struct s_142ff3bf0_2 *)(uint64_t)(v34 ? 1 : (uint32_t)(uint8_t)(uint64_t)v2);
        v3 = v34 ? 1 : (uint32_t)v3;
    }
L_b60:
    if ((uint8_t)(uint64_t)v2 == 0) {
        v35 = 0;
        goto L_b64;
    }
L_b63:
    v35 = 1;
    if ((uint8_t)sub_14134ca50(a1, 1) != 0) {
        return 29;
    }
L_b64:
    if ((a1->f0x155_8 & 2) != 0) {
        return 57;
    }
    if ((uint8_t)sub_142fec0e0(a1, a3, local_48, 0, 0) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14134c740(a1, 1, 0, 0, 0) == 0) {
        v36 = v35;
        if (v3 == 0) {
            return (v36 << 3) + 21;
        }
        return (v36 << 3) + 22;
    }
    if (v35 == 0) {
        return 1;
    }
    v37 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v37 == NULL) {
        v38 = 0;
    } else {
        v38 = ((uint32_t (*)(FD_ANYARGS))VCALL(v37, 6))(v37);
    }
    v39 = sub_142f87dd0(v38);
    if ((uint32_t)v39 == local_48) {
        return 1;
    }
    if ((uint8_t)sub_142fec420(a1->f0x158_64, a1->f0x3a4_32) != 0) {
        return 1;
    }
    return (uint32_t)v3 + 21;
}

int32_t sub_142ff4160(void *a1, uint32_t a2, struct s_142ff4160_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    v2 = (uint64_t)(v1 % a2) << 3;
    for (;;) {
        a1 = *(ptr_u *)(((char *)(a1)) + v2);
        if (a1 == NULL) break;
        if (v1 == *(uint32_u *)a1) {
            return *(uint8_t *)(((char *)(a1)) + 4) < 2;
        }
        v2 = 8;
    }
    return 0;
}

void sub_142ff41a0(void *a1)
{
    uint32_t v1, v3, v4, v10, v11, v12;
    struct s_142ff41a0_32 *v2;
    void *v5, *v6, *v7;
    struct s_142ff41a0_33 *v8;
    struct s_142ff41a0_34 *v9;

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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_142ff41a0_33 *)sub_1450da490(*(uint32_u *)v7);
    if (v8 == NULL) {
        return;
    }
    v8->f0x888_64 = 0;
    v9 = (struct s_142ff41a0_34 *)sub_1450da490(*(uint32_u *)v7);
    v10 = v9->f0x10_32;
    if ((v10 >> 21) & 1) {
        v9->f0x10_32 = v10 & 0xffdfffff;
        if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
            ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 21);
        }
    }
    sub_1407393d0(v8, 2, 0, 1);
    sub_1407393d0(v8, 1, 0, 1);
    if ((*(uint8_t *)(((char *)(v6)) + 238) & 1) != 0) {
        v11 = v8->f0xac0_32;
    } else {
        v12 = v8->f0xae0_32;
        if (v12 != v8->f0xac0_32) {
            if ((int32_t)v8->f0xa88_32 < 2) {
                return;
            }
            v8->f0xa88_32 = 1;
            return;
        }
        v11 = v12;
    }
    if (v11 != 0) {
        v8->f0xac0_32 = 0;
    }
    v8->f0xae0_32 = 0;
    v8->f0xa88_32 = 0;
    return;
}

void sub_142ff42e0(struct s_142ff4330_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint128_t v2;

    v1 = a4 ^ 1;
    ((void (*)(FD_ANYARGS))sub_145d26680)(a5, a6, a4,   &v2);
    sub_142ff4330(a1, a2, a3, v2, v1);
    return;
}

void sub_142ff4330(struct s_142ff4330_0 *a1, uint32_t a2, uint8_t a3, float a4, uint8_t a5)
{
    uint32_t v1, v9;
    struct s_142ff4330_32 *v2;
    uint64_t v3, v5, v10, v11, v12, v17;
    struct s_142ff4330_33 *v4;
    struct s_142d8ffd0_0 *v6;
    struct s_142ff4330_34 *v7;
    int32_t v8;
    v256_t v13, v15;
    uint128_t v14, v16;
    uint8_t local_148;
    uint32_t local_140;
    uint32_t local_138;
    uint8_t local_130;
    uint32_t local_128;
    uint8_t local_120;
    uint32_t local_114;
    uint8_t local_110[20];
    uint8_t local_f8[88];
    uint64_t local_94;
    uint8_t local_88[64];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return;
    }
    v2 = (struct s_142ff4330_32 *)sub_144f12500(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_141b291b0(a1->f0x30_8, v1);
    v4 = (struct s_142ff4330_33 *)sub_144f124c0(((void *)(v2->f0x30_64)), 0);
    v5 = sub_14540bfc0(v4->f0x310_32, v4->f0x314_32);
    if (((uint8_t)v3 & a3) == 0 && (uint32_t)v5 == 0) {
        return;
    }
    v6 = (struct s_142d8ffd0_0 *)sub_1450f21c0(a1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[80] = 0;
    local_114 = a2;
    *(uint64_u *)&local_110[8] = 0;
    *(uint32_u *)&local_110[16] = 0;
    *(uint8_t *)local_110 = 1;
    local_94 = 0xffffffff3f800000;
    *(uint64_u *)&local_f8[16] = 0x3f800000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint64_u *)&local_f8[56] = 0x3f800000;
    *(uint128_t *)&local_f8[64] = 0;
    sub_141d006d0(((struct s_1411b4a70_33 *)(local_110)), ((struct s_140086830_43 *)(local_88)), &local_114, ((struct s_14001b020_1 *)(&local_94)));
    if (*(uint8_t *)&local_88[8] == 0) {
        v7 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_88));
        v7->f0x0_f32 = f32_min_x86(v7->f0x0_f32, 1.0f);
        v8 = v7->f0x4_32;
        v7->f0x4_32 = v8 > -1 ? v8 : -1;
    }
    v9 = ((uint64_t)local_88 & 0xffffffffffffff00) | a5;
    if (!(as_f32((uint32_t)sub_14305fc00(((struct s_14435fe40_1 *)(local_110)), ((struct class_1462e6510 *)(a1)), ((struct s_14305fc00_2 *)(local_f8)), 0.0)) >= 0.0f) || *(uint64_u *)&local_f8[8] == 0) {
        local_140 = as_u32(a4);
        local_128 = 0x3f400000;
        local_138 = 0xee717723;
        local_120 = 0;
        local_130 = 0;
        local_148 = 0;
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v11 = v9;
        v12 = 0;
    } else {
        local_140 = as_u32(a4);
        local_128 = 0x3f400000;
        local_138 = 0xee717723;
        v13 = *(v256_u *)&local_f8[32];
        v14 = *(uint128_t *)&local_f8[64];
        v15 = *(v256_u *)&local_f8[16];
        local_120 = 0;
        local_130 = 0;
        local_148 = 0;
        *(v256_u *)&local_88[16] = v13;
        *(v256_u *)local_88 = v15;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v11 = v9;
        v12 = (uint64_t)local_88;
    }
    sub_142d8ffd0(v6, v10, v11, ((struct s_142d8ffd0_3 *)(v12)), local_148, local_140, local_138, local_130, local_128, local_120);
    if (*(uint16_u *)&local_110[18] != 0) {
        v17 = *(uint64_u *)&local_110[8];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

uint128_t sub_142ff45b0(struct s_142ff45b0_0 *a1, struct s_142ff45b0_1 *a2)
{
    uint128_t v1, v2;
    float v3;

    if (a1->f0x30_8 != 3 || a2->f0x30_8 != 3) {
        return 0x3f800000;
    }
    v1 = sub_14154b500(a1);
    v2 = sub_14154b500(a2);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
        if ((uint8_t)sub_144fb1bb0(a2->f0x9c_32) != 0) {
            return 0x3f4ccccd;
        }
    }
    v3 = as_f32((uint32_t)v2) - as_f32((uint32_t)v1);
    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(0.2f, v3)), 0, 32));
}

uint64_t sub_142ff4660(struct s_142ff4660_0 *a1)
{
    void *v1, *v4, *v12;
    uint64_t v2, v5, v6, v7, v11, v13, v14;
    uint32_t v3, v9;
    float v8, v10;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x7c_32;
        if (v3 == 0) {
            v4 = v1;
            VCALL(v4, 5)(v4, a1->f0xc0_64,   &v5);
            v6 = (uint32_t)v5;
        } else {
            v7 = 0;
            v8 = -1.0f;
            v2 = 0;
            v9 = v3;
            do {
                v10 = *(float_u *)(a1->f0x90_64 + (v7 << 2));
                if (0.0f > v10 || v8 > v10) goto continue_b8;
                v11 = VCALL(v1, 37)(v1, *(uint16_u *)(a1->f0x80_64 + (v7 << 1)));
                if (v11 != 0) {
                    v8 = v10;
                }
                v9 = a1->f0x7c_32;
                v2 = v11 != 0 ? v11 : v2;
            continue_b8:
                v7 = v7 + 1;
            } while (v7 < v9);
            if (v2 != 0) {
                return v2;
            }
            v12 = (void *)a1->f0x18_64;
            if (v12 == NULL) {
                v6 = 0;
            } else {
                VCALL(v12, 5)(v12, a1->f0xc0_64,   &v13);
                v6 = (uint32_t)v13;
            }
        }
        v2 = VCALL(v1, 37)(v1, v6);
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v14 = VCALL(v1, 6)(v1);
            return VCALL(v1, 37)(v1, (uint32_t)v14);
        }
    }
    return v2;
}

void sub_142ff4790(struct s_142ff4790_0 *a1)
{
    uint8_t v1;
    struct s_142ff4790_33 *v2;
    struct s_142ff4790_32 *v3;

    v1 = a1->f0x30_8;
    if (v1 == 2 || v1 == 4) {
        v2 = (struct s_142ff4790_33 *)a1->f0x38_64;
        if (v2 != NULL) {
            v2->f0x18_8 = v2->f0x18_8 | 0x40;
        }
    } else if (v1 == 3) {
        v3 = (struct s_142ff4790_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x237_8 = v3->f0x237_8 | 0x10;
        }
    }
    return;
}

void sub_142ff47e0(struct s_142ff47e0_0 *a1)
{
    uint32_t v1, v3;
    void *v2;
    struct s_142ff47e0_32 *v4;
    struct s_142ff47e0_33 *v5;

    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_141363d90(v2, 1);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_142ff47e0_32 *)sub_144f12500(v3);
    if (v4 != NULL) {
        v4->f0x214_8 = v4->f0x214_8 | 4;
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_142ff47e0_33 *)sub_144e63d10(v3);
    if (v5 != NULL) {
        v5->f0x220_64 = v5->f0x220_64 | 0x40000000200002;
    }
    return;
}

void sub_142ff4850(struct s_142ff4850_0 *a1)
{
    uint8_t v1;
    struct s_142ff4850_33 *v2;
    struct s_142ff4850_32 *v3;

    v1 = a1->f0x30_8;
    if (v1 == 2 || v1 == 4) {
        v2 = (struct s_142ff4850_33 *)a1->f0x38_64;
        if (v2 != NULL) {
            v2->f0x18_8 = v2->f0x18_8 & 0xbf;
        }
    } else if (v1 == 3) {
        v3 = (struct s_142ff4850_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x237_8 = v3->f0x237_8 & 0xef;
        }
    }
    return;
}

void sub_142ff48a0(struct s_142ff48a0_0 *a1, void *a2)
{
    struct s_142ff48a0_32 *v1;

    v1 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    sub_142ff48f0(a1, ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x160_64)), v1->f0x168_16, *(uint32_u *)(((char *)(a2)) + ((uint64_t)(((uint8_t)a1->f0x0_16 & 2) == 0) << 2) + 16))))); return;
}

void sub_142ff48f0(struct s_142ff48f0_0 *a1, uint64_t a2)
{
    uint16_t v1;

    if (a1->f0x8_64 != a2) {
        a1->f0x8_64 = a2;
        if (a2 != 0) {
            v1 = a1->f0x0_16;
            if (((uint8_t)v1 & 1) != 0) {
                a1->f0x0_16 = (uint32_t)v1 | 4;
            }
        }
    }
    return;
}

void sub_142ff4910(void *a1, void *a2, struct s_142ff4910_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_142ff4910_32 *v1, *v4;
    struct s_142ff4910_34 *v2;
    struct s_142ff4910_2 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    bool v20;
    struct s_14065f580_0 *v21;
    uint64_t local_108;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_c8[80];

    local_fc = a4;
    v1 = (struct s_142ff4910_32 *)sub_144fbbe70(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142ff4910_34 *)a5;
    v3 = (struct s_142ff4910_2 *)sub_140c82270(*(uint64_u *)(v1->f0x40_64 + 24));
    if (__builtin_expect(!!(v2 != NULL && v3 != NULL), 0)) {
        if ((v2->f0x15_8 & 4) != 0) {
            v4 = (struct s_142ff4910_32 *)sub_144fbbe70(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
            local_f8 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_f8, local_e8);
            sub_140e7c2b0(v1, &local_d8, local_e8);
            v5 = local_d8;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000);
            v11 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000));
            sub_140e7cef0(v1, local_c8);
            v12 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_c8[16], *(uint128_u *)local_c8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = (uint32_t)v12;
            v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_c8[64], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_c8[48], v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_c8[32])));
            sub_140e7cef0(v4, local_c8);
            v15 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_c8[16], *(uint128_u *)local_c8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v16 = (uint32_t)v15;
            v17 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v18 = v_fneg32x4(v17);
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_c8[64], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_c8[48], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_c8[32], v14))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v17, v18), v14);
            v20 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)), as_f32((uint32_t)v19) * as_f32((uint32_t)v11))) > 0.0f;
            if ((uint8_t)sub_142ff4c80(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), a2, ((void *)(v20 ? (uint64_t)v3 : (uint64_t)a3)), ((struct class_146528800 *)(v20 ? (uint64_t)v4 : (uint64_t)v1)), ((uint64_t)(&g_1463b6718))) == 0) {
                return;
            }
            v21 = ((struct s_1401ef860_0 *)(*(ptr_u *)a1));
            local_108 = (uint64_t)&g_1463b671c;
            a3 = v20 ? a3 : v3;
            v1 = v20 ? v1 : v4;
            sub_142ff4c80(v21, a2, a3, v1, local_108);
            return;
        }
    }
    v21 = ((struct s_1401ef860_0 *)(*(ptr_u *)a1));
    local_108 = (uint64_t)&local_fc;
    sub_142ff4c80(v21, a2, a3, v1, local_108);
    return;
}

void sub_142ff4bc0(struct s_14065f580_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1420cad50_1 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_78[16];
    uint8_t local_68[20];
    uint8_t local_50[24];

    *(ptr_u *)&local_78[8] = local_68;
    *(uint64_u *)local_78 = 3;
    *(uint32_u *)&local_68[16] = 0;
    if ((uint8_t)sub_14115bb90(((struct s_14115bab0_0 *)(local_78)), a4) != 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_50)), a2, 0, ((uint64_t)(local_78)));
        v1 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_50)));
        if (v1 != NULL) {
            sub_14065f580(a1, a3, v1, 0);
        }
        v2 = *(ptr_u *)&local_50[16];
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    *(uint32_u *)&local_78[4] = 0;
    v3 = *(uint64_u *)&local_78[8];
    if (((v3 == 0) | ((uint64_t)local_68 == v3)) == 0) {
        sub_144d9c130(v3);
    }
    return;
}

int32_t sub_142ff4c80(struct s_14065f580_0 *a1, void *a2, void *a3, struct s_144fbdf60_0 *a4, uint64_t a5)
{
    uint128_t v1, v2;
    uint32_t v3, v4;
    struct s_1420cad50_1 *v5;
    void *v6;
    uint64_t v7;
    uint8_t local_b8[16];
    uint8_t local_a8[48];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    sub_144fbdf60(a4, local_b8);
    v1 = *(uint128_t *)(((char *)(a2)) + 112);
    v2 = *(uint128_t *)&local_a8[32];
    local_68 = *(uint128_t *)local_a8;
    local_58 = v1;
    local_78 = v2;
    v3 = (uint8_t)sub_14106c890(&local_58, &local_68, &local_78) != 0 ? (uint32_t)0x89f230a2 : 0x37418674;
    *(ptr_u *)&local_b8[8] = local_a8;
    *(uint64_u *)local_b8 = 3;
    *(uint32_u *)&local_a8[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14115bb90(((struct s_14115bab0_0 *)(local_b8)), v3) == 0), 0)) {
        v4 = 0;
    } else {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), a3, 0, ((uint64_t)(local_b8)));
        v5 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        v4 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
        if (v5 != NULL) {
            sub_14065f580(a1, ((void *)(a5)), v5, 0);
        }
        v6 = *(ptr_u *)&local_48[16];
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    *(uint32_u *)&local_b8[4] = 0;
    v7 = *(uint64_u *)&local_b8[8];
    if (((v7 == 0) | ((uint64_t)local_a8 == v7)) == 0) {
        sub_144d9c130(v7);
    }
    return v4;
}

int8_t sub_142ff4db0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v12;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return 0;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 != NULL) {
        v12 = sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), 0x2deefadd6c041910, a2);
        if ((uint8_t)v12 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142ff4e40(struct s_142ff4e40_0 *a1, struct s_142ff4e40_1 *a2)
{
    a1->f0x1dd_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 488)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x200_64 = a2->f0x30_64;
    return;
}

void sub_142ff4e90(struct s_1401b02c0_0 *a1, struct s_1401b02c0_1 *a2, struct s_1401b02c0_2 *a3, struct s_1401b02c0_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a5;
    local_c = 0;
    local_10 = 0;
    sub_1401b02c0(a1, a2, a3, a4, ((uint64_t)(&local_c)), ((uint64_t)(&local_10)), v1, 0, 0, 0);
    return;
}

int32_t sub_142ff4ee0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_142ff4ee0_32 *v2;
    uint32_t v3;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_142ff4ee0_32 *)sub_144efb210(a1);
    if (v2 == NULL) {
        v3 = a3;
    } else if ((uint8_t)sub_140083270(v2->f0x18c_32) == 0) {
        local_48 = v1;
        sub_144dc3790(&local_48, local_38);
        v3 = (uint32_t)sub_140fb21f0(v2, local_38);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_142ff4f50(void *a1, struct s_142ff4f50_1 *a2, struct s_142ff4f50_2 *a3, uint32_t a4)
{
    struct s_14132ff90_0 *v1;
    uint32_t v2, v3, v5, v11, v16, v17, v18, v20, v22;
    struct s_142ff4f50_32 *v4;
    uint64_t v6, v10;
    struct s_142ff4f50_38 *v7;
    struct s_142ff4f50_39 *v8;
    struct s_142ff4f50_33 *v9;
    struct s_142ff4f50_34 *v12;
    struct s_142ff4f50_35 *v13;
    bool v14;
    struct s_1440cbe30_0 *v15;
    struct s_142ff4f50_36 *v19;
    struct s_142ff4f50_37 *v21;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
    } else {
        v1 = (struct s_14132ff90_0 *)sub_1450da490(a2->f0x9c_32);
        sub_140100720(&local_44, a2);
        v2 = local_44;
        if (v1 == NULL || a4 != 2) {
            v3 = v2;
        } else if (v2 != 0) {
            v3 = v2;
        } else if ((uint8_t)sub_14132ff90(v1) == 0) {
            v3 = 0;
        } else {
            v4 = (struct s_142ff4f50_32 *)sub_1418bcb80(v1);
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                v3 = 0;
            } else {
                v5 = v4->f0x100_32;
                if (v5 == 0) {
                    sub_1440b7020(v4, local_50, ((void *)(*(uint64_u *)&g_14ab56e38)), a2);
                    v6 = *(uint64_u *)local_50;
                    if (v6 == 0) {
                        v3 = 0;
                    } else {
                        v7 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
                        v8 = (struct s_142ff4f50_39 *)sub_1400ff550(((struct s_1400ff550_0 *)(v7->f0x370_64)), v7->f0x378_16, v6, 0);
                        if (v8 == NULL) {
                            v3 = 0;
                        } else {
                            v3 = v8->f0x3c_32;
                        }
                    }
                } else {
                    v3 = v5;
                }
            }
        }
        *(uint32_u *)a1 = 0;
        v9 = (struct s_142ff4f50_33 *)sub_144fa4a90(a2->f0x9c_32);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = (uint32_t)sub_140d15840(((struct s_140073c90_33 *)(v9->f0x18_64)));
        }
        sub_143061ef0(v3, a1, v10);
        *(uint32_u *)local_50 = 0;
        v11 = a2->f0x9c_32;
        v12 = (struct s_142ff4f50_34 *)sub_14523b630(v11);
        v13 = (struct s_142ff4f50_35 *)sub_144fa4e80(v11);
        v14 = v13 == NULL;
        if (!v14) {
            v15 = (struct s_1440cbe30_0 *)v13->f0x1e0_64;
            sub_1440cbe30(v15, &local_48);
            if (local_48 != 0) {
                sub_1440cbe30(v15, &local_48);
                v16 = local_48;
                *(uint32_u *)a1 = v16;
                return;
            }
        }
        if (v12 != NULL) {
            v17 = v12->f0x1c_32;
            if (v17 != 0) {
                if (v12->f0x1b_8 == 0) {
                    if (!v14) {
                        v18 = v13->f0x2e8_32;
                        if (v18 != 0x1ffff) {
                            v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                            v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
                            if ((~v20 & v19->f0x30_32) == 0) {
                                if ((v20 & 0x7fe0000) == (v18 & 0xfffe0000) && v19->f0x0_64 != 0) goto L_b34;
                            }
                        }
                        if ((uint8_t)sub_141cd5270(v17) != 0) {
                            *(uint32_u *)a1 = v17;
                            return;
                        }
                    }
                L_b34:
                    v21 = (struct s_142ff4f50_37 *)sub_140065fb0(0, v17);
                    if (__builtin_expect(!!(v21 == NULL), 0)) {
                        *(uint32_u *)a1 = 0xfd8dd47;
                        return;
                    }
                    v16 = v21->f0x18_32;
                    *(uint32_u *)a1 = v16;
                    return;
                }
            }
        }
        if ((uint8_t)sub_1430454b0(a2, a1) != 0) {
            return;
        }
        if ((uint8_t)sub_142fef580(a2, local_50) != 0) {
            v16 = *(uint32_u *)local_50;
            *(uint32_u *)a1 = v16;
            return;
        }
        if (a3 != NULL) {
            v22 = a3->f0xc_32;
            if (v22 != 0) {
                v16 = v22;
                *(uint32_u *)a1 = v16;
                return;
            }
        }
        if ((uint8_t)sub_142ff5390(a2, a1) != 0) {
            return;
        }
        if ((uint8_t)sub_142fef540(a2, a1) == 0) {
            if ((uint8_t)sub_143061a90(a2, a1)   == 0 && a2->f0x30_8 == 4) {
                sub_143061c00(a2, a1);
            }
        }
    }
    return;
}

void *sub_142ff51e0(void *a1, void *a2, int32_t a3, struct s_142ff51e0_3 *a4)
{
    uint32_t v1, v2, v6;
    struct s_142ff51e0_32 *v3;
    struct s_142ff51e0_33 *v4;
    uint64_t v5, v7, v8, v9, v10, v11;
    void *v12;
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = *(uint32_u *)a2;
    if (a3 < 1) {
        if (v1 == 0) {
            return NULL;
        }
        if (a4 == NULL || a4->f0x30_8 != 4) {
            v2 = v1;
        } else {
            v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v3 == NULL) {
                v2 = v1;
            } else {
                v4 = (struct s_142ff51e0_33 *)sub_144f3a1d0(v3->f0x9c_32);
                if (v4 == NULL) {
                    v2 = v1;
                } else {
                    local_84 = 0;
                    v5 = sub_1410246f0(v4->f0x8_64, a4, &local_84);
                    v6 = local_84;
                    v2 = *(uint32_u *)a2;
                    if (((v6 != 0) & (uint8_t)v5) == 1) {
                        sub_14059ed00(((struct s_140026270_2 *)(local_60)), v6);
                        v7 = (uint64_t)local_70;
                        v8 = (uint64_t)local_60;
                        goto L_b3;
                    }
                }
            }
        }
        sub_14059ed00(((struct s_140026270_2 *)(local_80)), v2);
        v9 = *(uint32_u *)a1;
        v10 = 1;
        v11 = (uint64_t)local_80;
        v12 = (void *)sub_14059ee90(v9, v10, v11);
        return v12;
    }
    if (v1 == 0) {
        sub_143d9a380(((struct s_140026270_2 *)(local_50)), (uint32_t)a3);
        v9 = *(uint32_u *)a1;
        v10 = 1;
        v11 = (uint64_t)local_50;
        v12 = (void *)sub_14059ee90(v9, v10, v11);
        return v12;
    }
    sub_143d9a380(((struct s_140026270_2 *)(local_30)), (uint32_t)a3);
    v7 = (uint64_t)local_40;
    v2 = v1;
    v8 = (uint64_t)local_30;
L_b3:
    sub_14059ed00(((struct s_140026270_2 *)(v7)), v2);
    v12 = (void *)sub_14059ee90(*(uint32_u *)a1, 2, v7, v8);
    return v12;
}

void *sub_142ff5300(struct s_142ff5300_0 *a1, struct s_142ff5300_1 *a2)
{
    struct s_142ff5300_32 *v1;
    struct s_142ff5300_33 *v2;
    void *v3;
    uint8_t local_18[16];

    if (a2 == NULL) {
        return NULL;
    }
    if ((a1->f0x88_32 & 0x200) == 0) {
        return NULL;
    }
    v1 = (struct s_142ff5300_32 *)sub_144eaa5c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142ff5300_33 *)v1->f0x1f08_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_14014ca20(0x5af0ae77, v2->f0x774_32, ((void *)(v2->f0x778_64))) != 0) {
                sub_14059ed00(((struct s_140026270_2 *)(local_18)), 0x8b930fed);
                v3 = (void *)sub_140fea6e0(((void *)("~1~")), 1, local_18);
                return v3;
            }
        }
    }
    return NULL;
}

int8_t sub_142ff5390(struct s_142ff5390_0 *a1, void *a2)
{
    struct s_142ff5390_32 *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (struct s_142ff5390_32 *)sub_14546d520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x64_32;
    v3 = v1->f0x68_32;
    if (v3 != 0 && a1->f0x30_8 == 3) {
        v4 = a1->f0x9c_32;
        v1 = (struct s_142ff5390_32 *)sub_144e23920(v4);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v5 = v3;
            *(uint32_u *)a2 = v5;
            return 1;
        }
        v1 = (struct s_142ff5390_32 *)sub_144e71090(v4);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v5 = v3;
            *(uint32_u *)a2 = v5;
            return 1;
        }
    }
    if (v2 != 0) {
        v5 = v2;
        *(uint32_u *)a2 = v5;
        return 1;
    }
    return 0;
}

int32_t sub_142ff53f0(struct s_142ff53f0_0 *a1, struct s_142ff53f0_1 *a2, struct s_142ff53f0_2 *a3, struct s_145311e80_0 *a4, uint32_t a5)
{
    uint32_t v1, v6, v9, v12, v13, v14, v19, v21, v22, v23, v24, v26, v29, v30, v31, v45, v46, v47, v48,
        v49, v51, v53, v54, v55, v59, v61, v62, v64, v65, v66, v67, v70, v74, v75, v91, v92, v93, v95,
        v97, v98, v101, v103, v104, v107, v108, v112;
    struct s_142ff53f0_33 *v2;
    bool v3;
    uint8_t v4, v7, v44, v52, v105;
    struct s_142ff53f0_34 *v5;
    struct s_142ff53f0_37 *v8;
    uint64_t v10, v15, v16, v34, v40, v42, v50, v68, v69, v96, v102, v110;
    struct s_142ff53f0_38 *v11;
    struct s_142ff53f0_39 *v17;
    struct s_142ff53f0_40 *v18;
    struct s_142ff53f0_35 *v20;
    struct s_142ff53f0_41 *v25;
    struct s_142ff53f0_43 *v27;
    struct s_142ff53f0_44 *v28;
    void *v32, *v36, *v43, *v109;
    uint128_t v33, v71, v72, v73, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90;
    uint16_t v35, v39, v106;
    struct s_142ff53f0_47 *v37;
    struct s_142ff53f0_48 *v38;
    struct s_142ff53f0_49 *v41;
    struct s_142ff53f0_52 *v56;
    struct s_142ff53f0_53 *v57;
    struct s_142ff53f0_54 *v58;
    struct s_142ff53f0_55 *v60;
    int32_t v63;
    struct s_1440b7020_0 *v94;
    struct s_142ff53f0_56 *v99;
    struct s_142ff53f0_57 *v100;
    int64_t v111;
    uint32_t local_34c;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint32_t local_32c;
    uint8_t local_328[20];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[32];
    uint8_t local_278[72];

    if (a1 == NULL) {
        v1 = 13;
    } else if ((uint8_t)sub_145311e80(a3) == 0) {
        v1 = 31;
    } else {
        if ((uint8_t)sub_145311e80(a4) != 0) {
            v2 = (struct s_142ff53f0_33 *)sub_144fa4640(a3->f0x28_32);
            v3 = v2 == NULL;
            if (__builtin_expect(!!(v3), 0)) {
                v4 = a1->f0x95_8 & 4;
                local_348 = (uint64_t)a3;
                if (v4 != 0) {
                    return 54;
                }
                local_34c = 1;
                v5 = NULL;
            } else {
                v6 = v2->f0x9c_32;
                v5 = (struct s_142ff53f0_34 *)sub_1450da490(v6);
                v7 = a1->f0x95_8 & 4;
                local_34c = 1;
                if (__builtin_expect(!!(v7 != 0), 1)) {
                    v8 = (struct s_142ff53f0_37 *)sub_144fa4e80(v6);
                    if (__builtin_expect(!!(v8 == NULL), 0)) {
                        return 54;
                    }
                    v9 = v8->f0x3d0_32;
                    v10 = (uint64_t)v9 & 0x1ffff;
                    if (__builtin_expect(!!(v10 == 0x1ffff), 1)) {
                        return 54;
                    }
                    local_348 = (uint64_t)a3;
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 == NULL) {
                        return 54;
                    }
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v13 = (v12 >> 17) & 0x3ff;
                    if (__builtin_expect(!!(v13 != v9 >> 22 || (v14 = v11->f0x30_32, (v12 & v14) != v14)), 0)) {
                        return 54;
                    }
                    v15 = v11->f0x0_64;
                    if (v15 == 0) {
                        return 54;
                    }
                    v16 = ((uint64_t)(sub_14106b3a0(*(uint32_u *)(v15 + (uint32_t)v10 * v11->f0x8_32 + 156))));
                    local_34c = 1;
                    if (v16 == 0) {
                        local_34c = 55;
                        if ((uint8_t)sub_142ff6570(55, a1) != 0) {
                            v15 = __clobbered_r8;
                        } else {
                            local_34c = 55;
                            if ((uint8_t)sub_142ff6710(55, a1) == 0) {
                                return 55;
                            }
                            v15 = __clobbered_r8;
                        }
                    }
                    v17 = (struct s_142ff53f0_39 *)sub_1401b01d0(v6);
                    if (v17 != NULL) {
                        v18 = (struct s_142ff53f0_40 *)v17->f0x10_64;
                        if (v18 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 4, v15, v13)   != 0) {
                                if ((uint8_t)sub_142de85a0(((void *)(v18->f0xe8_64)), v18->f0xf0_16) != 0) {
                                    local_34c = 55;
                                    if ((uint8_t)sub_142ff6570(55, a1) == 0) {
                                        local_34c = 55;
                                        if ((uint8_t)sub_142ff6710(55, a1) == 0) {
                                            return 55;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    local_348 = (uint64_t)a3;
                }
            }
            v19 = a1->f0x80_32;
            if (v19 != 0) {
                v20 = (struct s_142ff53f0_35 *)sub_144eda820(a2->f0x9c_32);
                if (v20 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v21 = v19;
                    } else {
                        sub_1455db994();
                        v21 = a1->f0x80_32;
                    }
                    if ((uint8_t)sub_142964c90(v20->f0x2f0_32, v20->f0x2f4_32, v21) != 0) {
                        if ((uint8_t)sub_142ff6570(27, a1) == 0) {
                            if (__builtin_expect(!!((uint8_t)sub_142ff6710(27, a1) == 0), 1)) {
                                return 27;
                            }
                            v22 = local_34c;
                        } else {
                            v22 = local_34c;
                        }
                        local_34c = v22 == 1 ? 27 : v22;
                    }
                }
            }
            v23 = a1->f0x84_32;
            if (((v23 == 0) | v3) != 0) {
                v24 = v23;
            } else if (v2->f0x30_8 != 3) {
                v24 = v23;
            } else {
                v25 = (struct s_142ff53f0_41 *)sub_144eda820(v2->f0x9c_32);
                if (v25 == NULL) {
                    v24 = v23;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v24 = a1->f0x84_32;
                    }
                    if ((uint8_t)sub_142964c90(v25->f0x2f0_32, v25->f0x2f4_32, v24) != 0) {
                        if ((uint8_t)sub_142ff6570(27, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(27, a1) == 0) {
                                return 27;
                            }
                            v26 = local_34c;
                        } else {
                            v26 = local_34c;
                        }
                        local_34c = v26 == 1 ? 27 : v26;
                    }
                }
            }
            v27 = (struct s_142ff53f0_43 *)sub_144eda820(a2->f0x9c_32);
            if (((v27 == NULL) | v3) == 0) {
                if ((uint8_t)sub_140aa6c70(v27, 16) != 0) {
                    if ((uint8_t)sub_144fa4c80(v2, 15) != 0) {
                        return 27;
                    }
                }
                if ((uint8_t)sub_140aa6c70(v27, 17) != 0) {
                    if ((uint8_t)sub_141bd9110(v2) != 0) {
                        return 27;
                    }
                }
                v28 = (struct s_142ff53f0_44 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
                if (v28 != NULL) {
                    v29 = v28->f0x98_32;
                    if (v29 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v30 = v29;
                        } else {
                            sub_1455db994();
                            v30 = v28->f0x98_32;
                        }
                        local_32c = v30;
                        if ((uint8_t)sub_14110aa10(v27->f0x2f8_32, v27->f0x2fc_32, &local_32c) != 0) {
                            if ((uint8_t)sub_142ff6570(28, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(28, a1) == 0) {
                                    return 28;
                                }
                                v31 = local_34c;
                            } else {
                                v31 = local_34c;
                            }
                            local_34c = v31 == 1 ? 28 : v31;
                        }
                    }
                    if ((v28->f0xa5_8 & 3) != 0) {
                        if ((uint8_t)sub_144fa4c80(v2, 46) == 0) {
                            v32 = ((char *)((void *)v2)) + 112;
                            v33 = *(uint128_t *)v32;
                            local_340 = (uint64_t)v28;
                            local_2c8 = v33;
                            sub_144dc3790(&local_2c8, local_278);
                            *(v256_u *)local_298 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_278[16] = 0;
                            *(uint8_t *)&local_278[24] = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v34 = *(uint64_u *)&g_14ab76f5c;
                            *(uint32_u *)&local_278[56] = 109;
                            *(uint128_u *)&local_278[40] = 0;
                            *(uint128_u *)&local_278[28] = 0;
                            *(uint32_u *)&local_278[32] = 8192;
                            *(uint32_u *)&local_278[60] = 2;
                            *(uint64_u *)&local_328[8] = 0;
                            *(uint32_u *)&local_328[16] = 0;
                            *(ptr_u *)local_328 = (void *)&g_1466630b0;
                            *(uint64_u *)&local_278[64] = v34;
                            sub_145024b40(((struct s_140004850_16 *)(local_298)), local_328);
                            v35 = *(uint16_u *)&local_328[16];
                            if (v35 != 0) {
                                v36 = *(ptr_u *)&local_328[8];
                                local_338 = (uint64_t)v36 + ((uint64_t)v35 << 3);
                                do {
                                    v37 = ((struct s_14000bb80_33 *)(*(ptr_u *)v36));
                                    v38 = (struct s_142ff53f0_48 *)sub_144f93d60(v37->f0x24_32, ((void *)(v37->f0x28_64)), 45);
                                    if (v38 == NULL) goto continue_b75;
                                    v39 = v38->f0x10_16;
                                    if (v39 == 0) {
                                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v40);
                                    } else {
                                        v41 = (struct s_142ff53f0_49 *)v38->f0x8_64;
                                        v42 = (uint64_t)((uint32_t)v39 << 3) * 3;
                                        for (;;) {
                                            v43 = (void *)v41->f0x8_64;
                                            if (v43 == NULL) break;
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v43, 1))(v43, &g_14ab5cdc0)   != 0) break;
                                            if (v42 == 24) {
                                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v40);
                                                goto L_b74;
                                            }
                                            v41 = ((struct s_14003afa0_32 *)(((char *)((void *)v41)) + 24));
                                            v42 = v42 - 24;
                                        }
                                        v40 = v41->f0x10_32;
                                    }
                                L_b74:
                                    if ((uint32_t)v40 != 0x16122fc4) goto continue_b75;
                                    sub_141430390(v2, 57, 1, 0);
                                    if ((*(uint8_t *)(local_340 + 165) & 2) == 0) {
                                        v1 = 131;
                                        v44 = 1;
                                        goto L_b89;
                                    }
                                    local_2d8 = *(uint128_t *)v32;
                                    v45 = a2->f0x9c_32;
                                    if ((uint8_t)sub_142ff4ee0(v45, &local_2d8, 0) == 0) {
                                        v44 = 1;
                                        v1 = 131;
                                        goto L_b89;
                                    }
                                    if ((uint8_t)sub_142ff6740(a2) == 0) {
                                        v44 = 1;
                                        v1 = 131;
                                        goto L_b89;
                                    }
                                    if (__builtin_expect(!!((uint8_t)sub_142ff6570(161, a1) == 0), 0)) {
                                        if ((uint8_t)sub_142ff6710(161, a1) == 0) {
                                            v1 = 161;
                                            v44 = 0;
                                            goto L_b89;
                                        }
                                    }
                                    v46 = local_34c;
                                    v47 = 161;
                                    v44 = 1;
                                    local_34c = v46 == 1 ? v47 : v46;
                                    goto L_b81;
                                continue_b75:
                                    v36 = ((char *)(v36)) + 8;
                                } while ((uint64_t)v36 != local_338);
                                v24 = 0x4ab5cdc0;
                            }
                            v44 = 1;
                            if ((*(uint8_t *)(local_340 + 165) & 1) == 0) {
                                v1 = 131;
                            } else {
                                if ((uint8_t)sub_142ff6570(59, a1) != 0) {
                                    v48 = local_34c;
                                    v49 = 59;
                                } else {
                                    if ((uint8_t)sub_142ff6710(59, a1) == 0) {
                                        v1 = 59;
                                        v44 = 0;
                                        goto L_b89;
                                    }
                                    v48 = local_34c;
                                    v49 = 59;
                                }
                                local_34c = v48 == 1 ? v49 : v48;
                            L_b81:
                                v1 = 131;
                            }
                        L_b89:
                            if (*(uint16_u *)&local_328[18] != 0) {
                                v50 = *(uint64_u *)&local_328[8];
                                if (v50 != 0) {
                                    sub_144d9c130(v50);
                                    v1 = v1;
                                }
                            }
                            if (v44 == 0) {
                                return v1;
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((a1->f0x8a_8 & 1) != 0 && *(uint8_t *)&g_1499a815f == 1), 0)) {
                if ((uint8_t)sub_142ff6570(39, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(39, a1) == 0) {
                        return 39;
                    }
                    v51 = local_34c;
                } else {
                    v51 = local_34c;
                }
                local_34c = v51 == 1 ? 39 : v51;
            }
            if (a5 == 2) {
                if (!v3 && *(uint8_t *)&g_1499a815d == 0) {
                    v52 = v2->f0x30_8;
                    if ((v2->f0xed_8 & 1) != 0) {
                        if (v52 != 3) goto L_b113;
                    } else if (v52 != 3) goto L_b120;
                    local_2e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_2e8, local_2a8);
                    if ((uint8_t)sub_145289370(local_2a8, 62) != 0) {
                        if ((uint8_t)sub_142ff6570(58, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(58, a1) == 0) {
                                return 58;
                            }
                            v53 = local_34c;
                            local_34c = v53 == 1 ? 58 : v53;
                        } else {
                            v54 = local_34c;
                            local_34c = v54 == 1 ? 58 : v54;
                        }
                    }
                L_b113:
                    local_2f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_2f8, local_2b8);
                    if ((uint8_t)sub_145289370(local_2b8, 24) != 0) {
                        if ((uint8_t)sub_142ff6570(58, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(58, a1) == 0) {
                                return 58;
                            }
                            v55 = local_34c;
                        } else {
                            v55 = local_34c;
                        }
                        local_34c = v55 == 1 ? 58 : v55;
                    }
                }
            L_b120:
                v56 = (struct s_142ff53f0_52 *)sub_144da10f0(a2->f0x9c_32);
                if (v56 != NULL) {
                    v57 = (struct s_142ff53f0_53 *)sub_144f3ea40(((struct class_146628a10 *)(v56->f0x650_64)), 114);
                    if (v57 != NULL) {
                        v58 = (struct s_142ff53f0_54 *)v57->f0x4c8_64;
                        if (v58 != NULL) {
                            v59 = v57->f0x5b0_32;
                            if (v59 < v58->f0x10_16) {
                                v60 = ((struct s_1401a3360_32 *)(*(ptr_u *)(v58->f0x8_64 + ((uint64_t)v59 << 3))));
                                if (v60 != NULL) goto L_b130;
                            }
                        }
                        if ((uint8_t)sub_142ff6570(164, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(164, a1) == 0) {
                                return 164;
                            }
                            v61 = local_34c;
                            local_34c = v61 == 1 ? 164 : v61;
                            v60 = NULL;
                        } else {
                            v62 = local_34c;
                            local_34c = v62 == 1 ? 164 : v62;
                            v60 = NULL;
                        }
                    L_b130:
                        v63 = v60->f0x8_32;
                        if (v63 >= 0) {
                            if ((uint8_t)sub_142ff6570(165, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(165, a1) == 0) {
                                    return 165;
                                }
                                v64 = local_34c;
                            } else {
                                v64 = local_34c;
                            }
                            local_34c = v64 == 1 ? 165 : v64;
                        }
                        if (((uint32_t)v63 >> 28) & 1 || v3 || (v60->f0xc_32 & 0x20000) != 0) {
                            if (v3) goto L_b151;
                        } else if (v2->f0x30_8 == 4) {
                            if ((uint8_t)sub_141290570(v2, a2) != 0) {
                                if ((uint8_t)sub_142ff6570(166, a1) == 0) {
                                    if (__builtin_expect(!!((uint8_t)sub_142ff6710(166, a1) == 0), 1)) {
                                        return 166;
                                    }
                                    v65 = local_34c;
                                } else {
                                    v65 = local_34c;
                                }
                                local_34c = v65 == 1 ? 166 : v65;
                            }
                        }
                        if (v2->f0x30_8 == 4) {
                            if ((uint8_t)sub_142ff6a60(v2, a2) != 0) {
                                if ((uint8_t)sub_142ff6570(166, a1) == 0) {
                                    if ((uint8_t)sub_142ff6710(166, a1) == 0) {
                                        return 166;
                                    }
                                    v66 = local_34c;
                                    local_34c = v66 == 1 ? 166 : v66;
                                } else {
                                    v67 = local_34c;
                                    local_34c = v67 == 1 ? 166 : v67;
                                }
                            }
                        }
                    L_b151:
                        v68 = sub_140704870(a2, 1, 0);
                        v69 = sub_140704870(a2, 0, 0);
                        if ((uint8_t)v68 != 0 || (uint8_t)v69 != 0) {
                            if ((uint8_t)sub_142ff6570(167, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(167, a1) == 0) {
                                    return 167;
                                }
                                v70 = local_34c;
                            } else {
                                v70 = local_34c;
                            }
                            local_34c = v70 == 1 ? 167 : v70;
                        }
                        local_308 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_308, local_298);
                        sub_144fa06a0(((struct s_1401013c0_1 *)(local_348)), local_328);
                        v71 = *(uint128_t *)local_298;
                        v72 = *(uint128_t *)local_328;
                        v73 = v_fsub32x4(v71, v72);
                        if (as_f32((uint32_t)(v_shuffle64x2(v73, v73, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) {
                            if ((uint8_t)sub_142ff6570(168, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(168, a1) == 0) {
                                    v74 = 168;
                                    return v74;
                                }
                            }
                            v75 = local_34c;
                            local_34c = v75 == 1 ? 168 : v75;
                        }
                        v76 = v_fsub32x4(v72, v71);
                        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = rsqrtps(v79);
                        v81 = a2->f0x50_64;
                        v82 = (uint64_t)v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v79) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
                        v83 = v_fmul32x4(v_shuffle64x2(v82, v82, 0, 0), v_shuffle64x2(v81, v81, 0, 0));
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v86 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85);
                        v87 = rsqrtps(v86);
                        v88 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86);
                        v89 = v_fmul32x4(v84, v84);
                        v90 = v_fmuladd32x4(v_fmul32x4(v89, v89), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        if (as_f32((uint32_t)v_select32x4(v84, v_fmuladd32x4(v_fneg32x4(v90), v88, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v88, v90))) > 1.5707964f) {
                            if ((uint8_t)sub_142ff6570(169, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(169, a1) == 0) {
                                    v74 = 169;
                                    return v74;
                                }
                            }
                            v91 = local_34c;
                            local_34c = v91 == 1 ? 169 : v91;
                        }
                    }
                }
            }
            if (!v3 && (a1->f0x90_8 & 0x20) != 0) {
                if (v5 == NULL) {
                    if ((uint8_t)sub_142ff6570(49, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(49, a1) == 0) {
                            return 49;
                        }
                        v92 = local_34c;
                    } else {
                        v92 = local_34c;
                    }
                    local_34c = v92 == 1 ? 49 : v92;
                }
                if ((uint8_t)sub_14132ff90(v5) == 0) {
                    if ((uint8_t)sub_142ff6570(49, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(49, a1) == 0) {
                            return 49;
                        }
                        v93 = local_34c;
                    } else {
                        v93 = local_34c;
                    }
                    local_34c = v93 == 1 ? 49 : v93;
                }
                v94 = (struct s_1440b7020_0 *)sub_1418bcb80(v5);
                if (v94 == NULL) {
                    if ((uint8_t)sub_142ff6570(49, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(49, a1) == 0) {
                            return 49;
                        }
                        v95 = local_34c;
                    } else {
                        v95 = local_34c;
                    }
                    local_34c = v95 == 1 ? 49 : v95;
                }
                sub_1440b7020(v94, local_298, a2, v2);
                v96 = *(uint64_u *)local_298;
                if (v96 == 0) {
                    if ((uint8_t)sub_142ff6570(49, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(49, a1) == 0) {
                            return 49;
                        }
                        v97 = local_34c;
                        local_34c = v97 == 1 ? 49 : v97;
                    } else {
                        v98 = local_34c;
                        local_34c = v98 == 1 ? 49 : v98;
                    }
                }
                v99 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
                v100 = (struct s_142ff53f0_57 *)sub_1400ff550(((struct s_1400ff550_0 *)(v99->f0x370_64)), v99->f0x378_16, v96, 0);
                if (v100 == NULL || v100->f0xd8_32 == 0) {
                    if ((uint8_t)sub_142ff6570(49, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(49, a1) == 0) {
                            return 49;
                        }
                    }
                    v101 = local_34c;
                    local_34c = v101 == 1 ? 49 : v101;
                }
            }
            v102 = sub_141fee1f0(v2, a1);
            if (v5 == NULL || (uint8_t)v102 == 0) {
                return local_34c;
            }
            if (v5->f0x1050_64 == 0) {
                return local_34c;
            }
            if (!v3) {
                if ((uint8_t)sub_144fa4c80(v2, 26) != 0) goto L_b214;
                if ((uint8_t)sub_14530eff0(v2, 49) != 0) {
                    if ((uint8_t)sub_1418b7fa0(((struct class_1462e6510 *)(v2)), a2, ((struct class_1462e6510 *)(v2))) == 0) goto L_b214;
                }
                if (v2->f0x30_8 == 4) {
                    if ((uint8_t)sub_141290570(v2, a2) != 0) goto L_b214;
                }
            }
            if ((uint8_t)sub_1415bea90(((struct s_140b082c0_0 *)(((char *)((void *)v5)) + 4176)), a2->f0x9c_32) == 0) {
                if ((uint8_t)sub_142ff6570(98, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(98, a1) == 0) {
                        return 98;
                    }
                    v103 = local_34c;
                    local_34c = v103 == 1 ? 98 : v103;
                } else {
                    v104 = local_34c;
                    local_34c = v104 == 1 ? 98 : v104;
                }
            }
        L_b214:
            if ((int32_t)v5->f0x1064_32 < 1) {
                return local_34c;
            }
            v105 = a1->f0x88_32;
            if ((v105 & 0x40) == 0) {
                if ((v105 & 0x20) == 0 || (v5->f0x106c_32 & 0x40) == 0) {
                    return local_34c;
                }
                if ((uint8_t)sub_140b081e0(a2, v2) == 0) {
                    return local_34c;
                }
            }
            v106 = v5->f0x106c_32;
            v107 = (v106 >> 9) & 1 ? (uint32_t)0x545aa73a : 0xa8966a61;
            v108 = (v106 >> 8) & 1 ? 0x96f2de61 : v107;
            v109 = (void *)((void * (*)(FD_ANYARGS))sub_1450ab0d0)(a2->f0x9c_32, (uint8_t)v107);
            v110 = VCALL(v109, 1)(v109);
            v111 = sub_142ee6510((uint32_t)v110, v108);
            if (v111 >= (int32_t)v5->f0x1064_32) {
                return local_34c;
            }
            if ((uint8_t)sub_142ff6570(99, a1) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_142ff6710(99, a1) == 0), 1)) {
                    return 99;
                }
                v112 = local_34c;
            } else {
                v112 = local_34c;
            }
            return v112 != 1 ? v112 : 99;
        }
        v1 = 32;
    }
    return v1;
}

int8_t sub_142ff6570(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3, v6, v7, v8, v9;
    bool v4, v5;

    if (a2 == NULL) {
        v1 = 1;
        v2 = a1 - 71;
        if (v2 < 64 && ((uint64_t)0x80400001bda80201 >> ((uint64_t)v2 & 0x3f)) & 1) {
            return v1;
        }
        v3 = a1 - 141;
        if (__builtin_expect(!!(v3 <= 21 && ((uint32_t)0x27f903 >> (v3 & 0x1f)) & 1), 0)) {
            return v1;
        }
        if ((uint32_t)a1 <= 62 && ((uint64_t)0x4000008241400004 >> ((uint64_t)(uint32_t)a1 & 0x3f)) & 1) {
            return v1;
        }
    } else {
        if (__builtin_expect(!!((int32_t)a1 < 29), 1)) {
            if (__builtin_expect(!!((uint32_t)a1 == 26), 1)) {
                v4 = (*(uint8_t *)(((char *)(a2)) + 137) & 4) == 0;
                if (v4) {
                    return 0;
                }
                return 1;
            }
            if ((uint32_t)a1 == 27) {
                v4 = (*(uint8_t *)(((char *)(a2)) + 137) & 8) == 0;
                if (v4) {
                    return 0;
                }
                return 1;
            }
        } else {
            if ((uint32_t)a1 == 29) {
                v4 = (*(uint8_t *)(((char *)(a2)) + 137) & 0x10) == 0;
                if (v4) {
                    return 0;
                }
                return 1;
            }
            if ((uint32_t)a1 == 114 || (uint32_t)a1 == 120) {
                v5 = (*(uint8_t *)(((char *)(a2)) + 137) & 0x20) == 0;
                goto L_b6;
            }
        }
        v6 = a1 - 33;
        if (__builtin_expect(!!(v6 > 1), 0)) {
            v1 = v6;
        } else {
            rax = v6;
            v5 = *(int8_t *)(((char *)(a2)) + 137) > -1;
        L_b6:
            v1 = 1;
            if (!v5) {
                return v1;
            }
        }
        v1 = 1;
        if ((int32_t)a1 > 61) {
            v7 = a1 - 71;
            if (v7 < 36) {
                switch ((uint64_t)v7) {
                case 0: case 9: case 19: case 21: case 23: case 24: case 26: case 27: case 28: case 29: case 31: case 32:
                    return v1;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 22: case 25: case 30: case 33:
                    break;
                case 12:
                    if ((*(uint8_t *)(((char *)(a2)) + 138) & 4) != 0) {
                        return v1;
                    }
                    break;
                case 34:
                    if ((*(uint8_t *)(((char *)(a2)) + 138) & 0xa) != 0) {
                        return v1;
                    }
                    break;
                case 35:
                    if ((*(uint8_t *)(((char *)(a2)) + 138) & 2) != 0) {
                        return v1;
                    }
                    break;
                default:
                    __unreachable();
                }
            } else {
                v8 = a1 - 125;
                if ((v8 <= 37 && ((uint64_t)0x27f9030201 >> ((uint64_t)v8 & 0x3f)) & 1) || (uint32_t)a1 == 62) {
                    return v1;
                }
            }
        } else if ((int32_t)a1 > 32) {
            if ((uint32_t)a1 == 33 || (uint32_t)a1 == 39) {
                return v1;
            }
        } else {
            v9 = a1 - 21;
            if (v9 > 9) {
                if ((uint32_t)a1 == 2) {
                    return v1;
                }
            } else {
                switch ((uint64_t)v9) {
                case 0: case 2: case 4: case 5: case 6: case 7: case 8:
                    break;
                case 1: case 3: case 9:
                    return v1;
                default:
                    __unreachable();
                }
            }
        }
    }
    return 0;
}

int8_t sub_142ff6710(uint32_t a1, void *a2)
{
    uint8_t v1;

    v1 = 1;
    if (a1 == 120) {
        if ((*(uint8_t *)(((char *)(a2)) + 148) & 1) == 0) {
            return v1;
        }
    } else {
        if (a1 == 21) {
            return v1;
        }
        if (a1 == 122 && (*(uint8_t *)(((char *)(a2)) + 143) & 0x40) == 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_142ff6740(struct s_142ff6740_0 *a1)
{
    struct s_142ff6740_32 *v1;
    uint32_t v2, v4, v6, v8, v11, v12, v18, v20, v21, v25, v31, v34;
    void *v3, *v9, *v13, *v17, *v23, *v24, *v33;
    uint64_t v5, v7, v16, v22, v28, v30, v36;
    struct s_142ff6740_34 *v10;
    struct s_142ff6740_35 *v14;
    uint8_t v15;
    struct s_142ff6740_36 *v19;
    struct s_144ffa120_0 *v26;
    struct s_140113ea0_0 *v27;
    struct s_142ff6740_37 *v29;
    struct s_142ff6740_38 *v32;
    bool v35;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    local_80 = (uint64_t)a1;
    v1 = (struct s_142ff6740_32 *)sub_144fc0590(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a945300)));
    v2 = v1->f0x1e0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x1e8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v5 >> 4) * 6928 + ((uint32_t)v5 & 0xf)))) break;
            v6 = (uint32_t)v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)((uint32_t)v5 >> 4) * 6928 + ((uint32_t)v5 & 0xf) * 432;
    if (__builtin_expect(!!(v7 == (uint64_t)(v2 & 0xfffffff) * 6928), 0)) {
        v8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
        return v8;
    }
    if (*(uint32_u *)(*(uint64_u *)&g_14a9e9058 + 128) == 0) {
        v8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
        return v8;
    }
    local_88 = (uint64_t)v1;
    local_78 = (uint64_t)v3;
    v9 = ((char *)(v3)) + (v7 + 16);
    do {
        v10 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
        v11 = v10->f0x80_32;
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v12 = *(uint32_u *)v9;
            v13 = (void *)v10->f0x78_64;
            local_8c = v12;
            v14 = ((struct s_142ff6740_35 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)(v12 % v11) << 3))));
            for (; v14 != NULL; v14 = ((struct s_142ff6740_35 *)(v14->f0x199e0_64))) {
                if (v14->f0x0_32 != local_8c) continue;
                v15 = v14->f0x199cc_8;
                local_70 = v15;
                if (v15 == 0) break;
                v16 = 0;
                v17 = ((char *)((void *)v14)) + 176;
                for (;;) {
                    if (v16 > 41) goto continue_b28;
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                    v18 = *(uint32_u *)v17;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v20 = v18 & 0x1ffff;
                        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                        if (__builtin_expect(!!((~v21 & v19->f0x30_32) == 0), 1)) {
                            if (__builtin_expect(!!((v21 & 0x7fe0000) == (v18 & 0xfffe0000)), 1)) {
                                v23 = (void *)v19->f0x0_64;
                                v22 = v20 * v19->f0x8_32;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                                if (v23 == NULL) goto continue_b28;
                                v24 = ((char *)(v23)) + v22;
                                v25 = *(uint32_u *)(((char *)(v24)) + 156);
                                v26 = (struct s_144ffa120_0 *)sub_144f20050(v25);
                                v27 = (struct s_140113ea0_0 *)sub_144ef6110(v25);
                                if (((v27 == NULL) | (v26 == NULL)) != 0) goto continue_b28;
                                v28 = sub_14511e720(*(uint8_t *)(((char *)(v24)) + 48), v25);
                                v29 = (struct s_142ff6740_37 *)sub_144ffa120(v26, ((void *)(local_80)));
                                if (v29 == NULL || (v29->f0x215_8 & 2) == 0 || (int32_t)v29->f0x208_32 > (int32_t)v28) goto continue_b28;
                                v30 = sub_140113ea0(v27);
                                v31 = local_8c;
                                local_68 = 0;
                                if ((uint32_t)sub_1401141c0(((struct s_1401141c0_0 *)(local_88)), v31, (uint32_t)v30, 0, ((uint64_t)(&local_68))) == 2) goto continue_b28;
                                v8 = (v5 & 0xffffffffffffff00) | 1;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
                                return v8;
                            }
                        }
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                continue_b28:
                    v16 = v16 + 1;
                    if (local_70 == v16) goto break_b29;
                    v17 = ((char *)(v17)) + 24;
                }
            }
        }
    break_b29:
        v32 = (struct s_142ff6740_38 *)local_88;
        v33 = (void *)local_78;
        if ((uint32_t)v5 == v4) {
            v34 = v4;
            goto continue_b37;
        }
        v34 = (uint32_t)v5 + 1;
        for (;;) {
            v35 = v34 == v4;
            if (v34 >= v4) {
                if (v35) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v34 >> 4) * 6928 + (v34 & 0xf)))) goto continue_b37;
            v34 = v34 + 1;
        }
        v34 = v4;
    continue_b37:
        v36 = (uint64_t)(v34 & 0xf) * 432 + ((uint64_t)(v34 >> 4) * 6928 + (uint64_t)v33);
        v9 = (void *)(v36 + 16);
        v5 = v34;
    } while (v36 != (uint64_t)(v32->f0x1e0_32 & 0xfffffff) * 6928 + v32->f0x1e8_64);
    v8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
    return v8;
}

int32_t sub_142ff6a60(struct s_14059ed50_1 *a1, struct s_14530f130_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    if ((uint8_t)sub_141290570(a1, a2) != 0) {
        sub_14059ed50(&local_1c, a1);
        v1 = local_1c;
        if (v1 != 0) {
            v2 = sub_1412ea5f0(a2, v1);
            return v2;
        }
    }
    return 0;
}

int32_t sub_142ff6aa0(struct s_142ff6aa0_0 *a1, struct s_142ff6aa0_1 *a2, struct s_142ff6aa0_2 *a3, struct s_142ff6aa0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3, v6, v7, v15, v23, v26, v27, v30, v33, v37, v38, v41, v48, v50, v51, v53, v58, v64,
        v65, v69, v72, v74, v88, v90, v106, v112, v114, v116, v124, v126, v128, v159, v166, v168, v171,
        v172, v184, v185, v186, v201, v202, v203, v216;
    struct s_142ff6aa0_33 *v2;
    struct s_144fa4df0_1 *v4;
    uint64_t v5, v13, v20, v22, v31, v45, v54, v55, v56, v61, v62, v75, v97, v115, v117, v119, v121, v122,
        v137, v153, v161, v164, v169;
    struct s_144ebbeb0_0 *v8;
    struct s_140494be0_0 *v9;
    struct s_142ff6aa0_34 *v10;
    bool v11, v29, v32, v67, v123, v125, v127;
    int32_t v12, v21, v104;
    struct s_14134c740_0 *v14;
    struct s_144f661b0_0 *v16;
    struct s_14134c740_0 *v17;
    int8_t v18;
    uint8_t v19, v36, v94, v162, v163;
    struct s_142ff6aa0_35 *v24;
    struct s_1452fbe00_1 *v25;
    void *v28, *v57, *v73, *v101, *v173, *v175;
    uint16_t v34;
    struct s_142ff6aa0_38 *v35;
    struct s_142ff6aa0_39 *v39;
    struct s_142ff6aa0_40 *v40;
    struct s_142ff6aa0_41 *v42;
    struct s_142ff6aa0_0 *v43;
    struct s_142ff6aa0_42 *v44;
    struct s_142ff6aa0_43 *v46;
    struct s_140603290_0 *v47;
    struct s_142ff6aa0_44 *v49;
    struct s_142ff6aa0_45 *v52;
    struct s_142ff6aa0_48 *v59;
    struct s_142ff6aa0_49 *v60;
    struct s_142ff6aa0_50 *v63;
    struct s_142ff6aa0_51 *v66;
    struct s_14469c220_0 *v68;
    struct s_142ff6aa0_52 *v70;
    struct s_142ff6aa0_53 *v71;
    float v76, v93, v98, v102, v132, v133, v136, v154, v155, v165, v176, v215;
    uint128_t v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v96, v100, v103, v109, v110, v111,
        v134, v135, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v156, v157, v158, v177, v178, v179, v181, v182, v183, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214;
    struct s_142ff6aa0_56 *v89;
    struct s_142f8ca10_0 *v91;
    struct s_144ef6ee0_0 *v92;
    struct s_140fd6b60_0 *v95;
    struct s_142ff6aa0_65 *v99;
    struct s_142ff6aa0_58 *v105;
    struct s_142ff6aa0_63 *v107;
    struct s_144e40a00_0 *v108;
    struct s_1453f5f80_0 *v113;
    struct s_142ff6aa0_68 *v118;
    struct s_142ff6aa0_61 *v120;
    struct s_1400ff2c0_3 *v129;
    struct s_144fa46c0_0 *v130;
    struct s_142ff6aa0_66 *v131;
    struct s_142ff6aa0_67 *v138, *v174;
    struct s_142ff6aa0_70 *v160;
    struct s_142ff6aa0_71 *v167;
    struct s_142ff6aa0_72 *v170;
    v256_t v180;
    uint8_t local_338[16];
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint8_t local_304[20];
    uint8_t local_2f0[8];
    uint8_t local_2e8[16];
    uint8_t local_2d8[64];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[36];
    uint8_t local_228[36];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[258];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 13;
    } else if ((uint8_t)sub_145311e80(a3) == 0) {
        v1 = 31;
    } else {
        if ((uint8_t)sub_145311e80(a4) != 0) {
            v2 = (struct s_142ff6aa0_33 *)sub_144fa4640(a3->f0x28_32);
            v3 = a4->f0x28_32;
            *(ptr_u *)&local_304[12] = a4;
            v4 = (struct s_144fa4df0_1 *)sub_144fa4640(v3);
            local_320 = (uint64_t)v2;
            if (!(v2 == NULL)) {
                v5 = sub_1452c9e40(v2);
                *(uint64_u *)&local_304[4] = ((uint64_u)(sub_1450da490(v2->f0x9c_32)));
            } else {
                *(uint64_u *)&local_304[4] = 0;
                v5 = 0;
            }
            local_318 = (uint64_t)v4;
            local_328 = (uint64_t)a2;
            local_310 = (uint64_t)a3;
            if (v4 == NULL) {
                v6 = 1;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_144fa4c80(v4, 35) == 0), 0)) {
                    v7 = 53;
                    v6 = 1;
                } else if ((uint8_t)sub_142ff6570(2, a1) != 0) {
                    v7 = 2;
                    v6 = 2;
                } else {
                    if ((uint8_t)sub_142ff6710(2, a1) == 0) {
                        return 2;
                    }
                    v7 = 2;
                    v6 = 2;
                }
                v8 = (struct s_144ebbeb0_0 *)local_318;
                *(uint8_t *)local_1a8 = 0;
                sub_1401af930(v8, local_1a8, 0, 0);
                if ((uint8_t)sub_144ebbeb0(v8) != 0) {
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                } else if (((uint32_t)a1->f0x94_16 & 0x1020) != 0) {
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                } else if ((uint8_t)sub_144fa4c80(v8, 12) == 0) {
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                    if (((uint32_t)a1->f0x95_16 & 0x820) == 0) {
                        if ((uint8_t)sub_145073a40(*(uint8_t *)local_1a8, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
                            if ((uint8_t)sub_142ff6570(53, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(53, a1) == 0) {
                                    return 53;
                                }
                                v6 = v7;
                            } else {
                                v6 = v7;
                            }
                        }
                    }
                } else {
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                }
            }
            if ((a1->f0x92_8 & 2) == 0) {
                v9 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
                if ((uint8_t)sub_140494be0(v9, 0xe7298c29) == 0) {
                    if ((uint8_t)sub_140494be0(v9, 0x1a3d21d8) == 0) {
                        if ((uint8_t)sub_140494be0(v9, 0x47008ed) == 0) goto L_b27;
                    }
                }
                if ((uint8_t)sub_142ff6570(50, a1) != 0) {
                    v6 = v6 == 1 ? 50 : v6;
                } else {
                    if ((uint8_t)sub_142ff6710(50, a1) == 0) {
                        return 50;
                    }
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                    v6 = v6 == 1 ? 50 : v6;
                }
            }
        L_b27:
            if (a1->f0x18_64 != 0) {
                *(uint16_u *)local_1a8 = 0;
                *(uint8_t *)&local_1a8[2] = 1;
                *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_1a8[72] = 0;
                *(v256_u *)&local_1a8[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1a8[112] = 0;
                *(v256_u *)&local_1a8[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_1a8, 0, a2);
                sub_144ed0120(local_1a8, 1, ((void *)(local_320)));
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(a1->f0x18_64)), ((struct s_1400704c0_1 *)(local_1a8))) == 0) {
                    if ((uint8_t)sub_142ff6570(26, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(26, a1) == 0) {
                            return 26;
                        }
                        v6 = v6 == 1 ? 26 : v6;
                    } else {
                        v6 = v6 == 1 ? 26 : v6;
                    }
                }
            }
            v10 = (struct s_142ff6aa0_34 *)sub_144da10f0(a2->f0x9c_32);
            v11 = v10 == NULL;
            if (!v11 && (a1->f0x8c_32 & 0x20) != 0) {
                if ((v10->f0x3c1_8 & 0x20) != 0) {
                    v12 = v10->f0x3b8_32;
                    if (v12 >= 1) {
                        v13 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v13 << 2) + 850) << 16 == 0xd0000) {
                                v14 = (struct s_14134c740_0 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 13);
                                if (v14 != NULL) goto L_b42;
                                break;
                            }
                            v13 = v13 + 1;
                        } while ((uint64_t)v12 != v13);
                    }
                }
                v14 = (struct s_14134c740_0 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x658_64)), 13);
                if (v14 == NULL) goto L_b47;
            L_b42:
                if ((uint8_t)sub_14134c740(v14, 0, 0, 0, 0) == 0) {
                    if ((uint8_t)sub_142ff6570(110, a1) != 0) {
                        v6 = v6 == 1 ? 110 : v6;
                    } else {
                        if ((uint8_t)sub_142ff6710(110, a1) == 0) {
                            return 110;
                        }
                        a2 = (struct s_142ff6aa0_1 *)local_328;
                        v6 = v6 == 1 ? 110 : v6;
                    }
                }
            }
        L_b47:
            v15 = a1->f0x8c_32;
            if (((uint8_t)v15 & 0x20) != 0) {
                v16 = (struct s_144f661b0_0 *)local_320;
                if (v16 == NULL) goto L_b57;
            } else {
                v16 = (struct s_144f661b0_0 *)local_320;
                if (((v16 != NULL) & (uint8_t)((v15 & 0x40) >> 6)) == 0) goto L_b57;
            }
            v17 = (struct s_14134c740_0 *)sub_144f661b0(v16, 1);
            if (v17 == NULL) {
                v16 = (struct s_144f661b0_0 *)__clobbered_rcx;
            } else if ((uint8_t)sub_14134c740(v17, 0, 0, 0, 0) != 0) {
                v16 = (struct s_144f661b0_0 *)__clobbered_rcx;
            } else if ((uint8_t)sub_142ff6570(110, a1) != 0) {
                v16 = (struct s_144f661b0_0 *)__clobbered_rcx;
                v6 = v6 == 1 ? 110 : v6;
            } else {
                if ((uint8_t)sub_142ff6710(110, a1) == 0) {
                    return 110;
                }
                v16 = (struct s_144f661b0_0 *)110;
                a2 = (struct s_142ff6aa0_1 *)local_328;
                v6 = v6 == 1 ? 110 : v6;
            }
        L_b57:
            v18 = a1->f0x8c_32;
            v19 = (v18 > -1) | v11;
            v20 = ((uint64_t)v16 & 0xffffffffffffff00) | v19;
            if (!(v19 != 0)) {
                if ((v10->f0x3c3_8 & 8) != 0) {
                    v21 = v10->f0x3b8_32;
                    if (v21 >= 1) {
                        v22 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v22 << 2) + 850) << 16 == 0x15b0000) {
                                if (sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 347) != 0) goto L_b60;
                                break;
                            }
                            v22 = v22 + 1;
                        } while ((uint64_t)v21 != v22);
                    }
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v10->f0x658_64)), 347) == 0) goto L_b65;
            L_b60:
                if ((uint8_t)sub_142ff6570(111, a1) != 0) {
                    v6 = v6 == 1 ? 111 : v6;
                } else {
                    if ((uint8_t)sub_142ff6710(111, a1) == 0) {
                        return 111;
                    }
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                    v6 = v6 == 1 ? 111 : v6;
                }
            } else {
                if (v11) goto L_b112;
            }
        L_b65:
            v23 = a2->f0x9c_32;
            v24 = (struct s_142ff6aa0_35 *)sub_144f3e9a0(v23, 0, 0xffffffff);
            if (v24 != NULL) {
                if ((uint8_t)sub_140d8aa30(v24, 1) == 0) {
                    if ((v18 & 0x10) != 0) {
                        if ((uint8_t)sub_142ff6570(90, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(90, a1) == 0) {
                                return 90;
                            }
                        }
                        v6 = v6 == 1 ? 90 : v6;
                    }
                    if ((uint8_t)sub_1452fec40(v24->f0xd0_32, ((struct class_146628a10 *)(v24->f0x1e0_64)), 0) != 0) {
                        if ((a1->f0x92_8 & 0x40) == 0) {
                            if ((uint8_t)sub_142ff6570(92, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(92, a1) == 0) {
                                    return 92;
                                }
                            }
                            v6 = v6 == 1 ? 92 : v6;
                        }
                        v25 = (struct s_1452fbe00_1 *)sub_144f3f020(v23);
                        if (v25 != NULL) {
                            v26 = v24->f0x550_32;
                            *(uint32_u *)local_304 = 0;
                            v27 = v26 == 2 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(uint32_u *)local_304 = 0;
                            }
                            if ((uint8_t)sub_1437e8a30(v25, v27, local_304) == 0) {
                                if ((uint8_t)sub_142ff6570(92, a1) == 0) {
                                    if ((uint8_t)sub_142ff6710(92, a1) == 0) {
                                        return 92;
                                    }
                                }
                                v6 = v6 == 1 ? 92 : v6;
                            }
                        }
                    }
                    if ((a1->f0x92_8 & 0x20) != 0) {
                        v28 = (void *)v24->f0x3f0_64;
                    } else {
                        v28 = (void *)v24->f0x3f0_64;
                        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v24->f0x1e0_64)), v28) != 0) {
                            if ((uint8_t)sub_142ff6570(91, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(91, a1) == 0) {
                                    return 91;
                                }
                            }
                            v6 = v6 == 1 ? 91 : v6;
                        }
                    }
                    if (v28 != NULL) {
                        if (*(int8_t *)(((char *)(v28)) + 65) <= -1) {
                            if ((uint8_t)sub_140d34ae0(v24, 0) != 0) goto L_b107;
                            v28 = (void *)v24->f0x3f0_64;
                            if (v28 == NULL) goto L_b107;
                        }
                        if ((*(uint8_t *)(((char *)(v28)) + 58) & 8) != 0) {
                            if ((uint8_t)sub_142ff6570(152, a1) != 0) {
                                v6 = v6 == 1 ? 152 : v6;
                            } else {
                                if ((uint8_t)sub_142ff6710(152, a1) == 0) {
                                    return 152;
                                }
                                v6 = v6 == 1 ? 152 : v6;
                            }
                        }
                    }
                L_b107:
                    if ((uint8_t)sub_140300360(v24) == 0) {
                        v20 = __clobbered_rcx;
                    } else {
                        if ((uint8_t)sub_142ff6570(153, a1) != 0) {
                            v20 = __clobbered_rcx;
                        } else {
                            if ((uint8_t)sub_142ff6710(153, a1) == 0) {
                                return 153;
                            }
                            v20 = 153;
                        }
                        v6 = v6 == 1 ? 153 : v6;
                    }
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                    if (local_320 == 0) goto L_b112;
                    v20 = v24->f0x138_64;
                    if ((uint8_t)sub_1458e3040(((void *)(v20)), v24->f0x140_16, ((void *)(local_320))) == 0) goto L_b112;
                    if ((uint8_t)sub_142ff6570(151, a1) != 0) {
                        v29 = v6 == 1;
                        v30 = 151;
                        v20 = __clobbered_rcx;
                        v6 = v29 ? v30 : v6;
                        goto L_b112;
                    }
                    if ((uint8_t)sub_142ff6710(151, a1) == 0) {
                        return 151;
                    }
                    v20 = 151;
                    v6 = v6 == 1 ? 151 : v6;
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                    goto L_b112;
                }
            }
            if ((v18 & 0x10) == 0) {
                v20 = __clobbered_rcx;
                a2 = (struct s_142ff6aa0_1 *)local_328;
            } else {
                *(uint64_u *)local_1a8 = 0xffffffff;
                *(uint8_t *)&local_1a8[8] = 0;
                if ((uint8_t)sub_14124ea50(v23, ((struct s_14001b020_1 *)(local_1a8))) == 0) {
                    v20 = __clobbered_rcx;
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                } else if ((*(uint8_t *)&local_1a8[8] & 2) != 0) {
                    v31 = sub_142ff6570(90, a1);
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                    if ((uint8_t)v31 == 0) {
                        if ((uint8_t)sub_142ff6710(90, a1) == 0) {
                            return 90;
                        }
                        v32 = v6 == 1;
                        v33 = 90;
                        v20 = 90;
                        v6 = v32 ? v33 : v6;
                    } else {
                        v20 = __clobbered_rcx;
                        v6 = v6 == 1 ? 90 : v6;
                    }
                } else {
                    v20 = __clobbered_rcx;
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                }
            }
        L_b112:
            v34 = a1->f0x8c_32;
            if (((uint8_t)v34 & 4) != 0) {
                v35 = (struct s_142ff6aa0_38 *)local_320;
                if (v5 != 0) goto L_b119;
                v36 = 0;
                v37 = a1->f0x90_32 & 2;
            } else {
                if ((a1->f0x90_8 & 2) == 0) {
                    v35 = (struct s_142ff6aa0_38 *)local_320;
                    goto L_b124;
                }
                v36 = v5 != 0;
                v37 = 1;
                v35 = (struct s_142ff6aa0_38 *)local_320;
            }
            if (v36 == 0 && v37 != 0) {
            L_b119:
                if ((uint8_t)sub_142ff6570(144, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(144, a1) == 0) {
                        return 144;
                    }
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                    v6 = v6 == 1 ? 144 : v6;
                    v35 = (struct s_142ff6aa0_38 *)local_320;
                } else {
                    v6 = v6 == 1 ? 144 : v6;
                }
            }
        L_b124:
            v38 = a2->f0x9c_32;
            v39 = (struct s_142ff6aa0_39 *)sub_144d9f7c0(v38);
            if (v39 != NULL) {
                v40 = (struct s_142ff6aa0_40 *)sub_144e71260(v39->f0x1ea8_32, v39->f0x1eb0_64);
                if (v40 != NULL && v40->f0x100_32 == 0x2a680852) {
                    if ((uint8_t)sub_142ff6570(103, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(103, a1) == 0) {
                            return 103;
                        }
                        v35 = (struct s_142ff6aa0_38 *)local_320;
                        a2 = (struct s_142ff6aa0_1 *)local_328;
                    }
                    v6 = v6 == 1 ? 103 : v6;
                }
            }
            v41 = a1->f0x90_32;
            if (v35 != NULL && v35->f0x30_8 == 4) {
                v42 = (struct s_142ff6aa0_41 *)sub_144fa4a90(v35->f0x9c_32);
                if (v42 != NULL) {
                    if ((uint8_t)sub_143afac60(((struct s_14013b010_35 *)(v42->f0x18_64)), v42->f0x28_64) == 0) goto L_b137;
                    goto L_b142;
                }
            }
            if ((int8_t)v41 >= 0) {
            L_b137:
                if ((uint8_t)sub_140dcf140(v38) != 0) {
                    if ((uint8_t)sub_142ff6570(94, a1) != 0) {
                        v6 = v6 == 1 ? 94 : v6;
                    } else {
                        if ((uint8_t)sub_142ff6710(94, a1) == 0) {
                            return 94;
                        }
                        a2 = (struct s_142ff6aa0_1 *)local_328;
                        v35 = (struct s_142ff6aa0_38 *)local_320;
                        v6 = v6 == 1 ? 94 : v6;
                    }
                }
            }
        L_b142:
            if ((v34 >> 8) & 1) {
                if ((uint8_t)sub_144e2df50(v38) != 0) {
                    if ((uint8_t)sub_142ff6570(81, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(81, a1) == 0) {
                            return 81;
                        }
                        a2 = (struct s_142ff6aa0_1 *)local_328;
                        v35 = (struct s_142ff6aa0_38 *)local_320;
                    }
                    v6 = v6 == 1 ? 81 : v6;
                }
            }
            if ((uint8_t)sub_14073b3e0(a2, a1, 1) != 0) {
                v43 = (struct s_142ff6aa0_0 *)local_318;
            } else if ((uint8_t)sub_142ff6570(81, a1) == 0) {
                if ((uint8_t)sub_142ff6710(81, a1) == 0) {
                    return 81;
                }
                v43 = (struct s_142ff6aa0_0 *)local_318;
                a2 = (struct s_142ff6aa0_1 *)local_328;
                v6 = v6 == 1 ? 81 : v6;
                v35 = (struct s_142ff6aa0_38 *)local_320;
            } else {
                v6 = v6 == 1 ? 81 : v6;
                v43 = (struct s_142ff6aa0_0 *)local_318;
            }
            if (__builtin_expect(!!(v43 != NULL && (!((v41 >> 18) & 1) & (v43->f0x30_8 == 3)) == 1), 0)) {
                v44 = (struct s_142ff6aa0_42 *)sub_144dd7540(v43->f0x9c_32);
                if (v44 != NULL) {
                    v45 = v44->f0x898_64;
                    if (((v45 != 0) & (v44->f0x10_8 >> 5)) == 1) {
                        if (__builtin_expect(!!(v45 == ((uint64_t)(sub_140debe80(a2)))), 0)) {
                            v43 = (struct s_142ff6aa0_0 *)__clobbered_rdx;
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_142ff6570(81, a1) != 0), 0)) {
                                v43 = (struct s_142ff6aa0_0 *)__clobbered_rdx;
                            } else {
                                if ((uint8_t)sub_142ff6710(81, a1) == 0) {
                                    return 81;
                                }
                                a2 = (struct s_142ff6aa0_1 *)local_328;
                                v43 = a1;
                                v35 = (struct s_142ff6aa0_38 *)local_320;
                            }
                            v6 = v6 == 1 ? 81 : v6;
                        }
                    }
                }
            }
            if ((a1->f0x90_8 & 0x40) != 0) {
                v46 = (struct s_142ff6aa0_43 *)sub_144e58940(a2->f0x9c_32);
                if (v46 != NULL && v46->f0x30_8 == 2) {
                    v47 = (struct s_140603290_0 *)sub_1450572a0(v46->f0x9c_32);
                    if (v47 != NULL) {
                        if ((uint8_t)sub_140603290(v47, a2) == 0) {
                            v43 = (struct s_142ff6aa0_0 *)__clobbered_rdx;
                        } else {
                            if ((uint8_t)sub_142ff6570(82, a1) != 0) {
                                v43 = (struct s_142ff6aa0_0 *)__clobbered_rdx;
                            } else {
                                if ((uint8_t)sub_142ff6710(82, a1) == 0) {
                                    return 82;
                                }
                                a2 = (struct s_142ff6aa0_1 *)local_328;
                                v43 = a1;
                                v35 = (struct s_142ff6aa0_38 *)local_320;
                            }
                            v6 = v6 == 1 ? 82 : v6;
                        }
                    }
                }
            }
            v48 = a1->f0x90_32;
            if (!((v48 >> 16) & 1)) {
                v49 = (struct s_142ff6aa0_44 *)sub_144fa1860(a2->f0x9c_32);
                if (v49 != NULL && (v49->f0xe40_8 & 0x20) != 0) {
                    if ((uint8_t)sub_142ff6570(83, a1) != 0) {
                        v43 = (struct s_142ff6aa0_0 *)__clobbered_rdx;
                    } else {
                        if ((uint8_t)sub_142ff6710(83, a1) == 0) {
                            return 83;
                        }
                        a2 = (struct s_142ff6aa0_1 *)local_328;
                        v43 = a1;
                        v35 = (struct s_142ff6aa0_38 *)local_320;
                    }
                    v6 = v6 == 1 ? 83 : v6;
                }
            }
            if (!((v48 >> 12) & 1)) {
                if ((uint8_t)sub_140dcf180(a2->f0x9c_32) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a2, 0, 0, 1) == 0), 0)) {
                        if (*(uint8_t *)&g_1499a8159 != 1) {
                            v43 = (struct s_142ff6aa0_0 *)__clobbered_rdx;
                            goto L_b196;
                        }
                    } else if ((uint8_t)sub_14527f5c0(a2, 1, 0, 1) != 0) {
                        v43 = (struct s_142ff6aa0_0 *)__clobbered_rdx;
                        goto L_b196;
                    }
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142ff6570)(95, a1, 0)   != 0) {
                        v43 = (struct s_142ff6aa0_0 *)__clobbered_rdx;
                        v6 = v6 == 1 ? 95 : v6;
                    } else {
                        if ((uint8_t)sub_142ff6710(95, a1) == 0) {
                            return 95;
                        }
                        a2 = (struct s_142ff6aa0_1 *)local_328;
                        v43 = a1;
                        v35 = (struct s_142ff6aa0_38 *)local_320;
                        v6 = v6 == 1 ? 95 : v6;
                    }
                }
            }
        L_b196:
            if ((a1->f0x8e_8 & 8) != 0) {
                if ((uint8_t)sub_144edd090(a2, ((uint64_t)v43 & 0xffffffffffffff00) | 1, 1) != 0) {
                    if ((uint8_t)sub_1415bba30(a2->f0x9c_32) == 0) {
                        if ((uint8_t)sub_142ff6570(89, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(89, a1) == 0) {
                                return 89;
                            }
                            a2 = (struct s_142ff6aa0_1 *)local_328;
                            v35 = (struct s_142ff6aa0_38 *)local_320;
                        }
                        v6 = v6 == 1 ? 89 : v6;
                    }
                }
            }
            v50 = a1->f0x8c_32;
            if ((v50 >> 20) & 1) {
                v51 = a2->f0x9c_32;
                v52 = (struct s_142ff6aa0_45 *)sub_144eda820(v51);
                if (v52 != NULL && (v52->f0x10_8 & 0x40) != 0) {
                    if ((uint8_t)sub_1415bba30(v51) == 0) {
                        if ((uint8_t)sub_142ff6570(89, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(89, a1) == 0) {
                                return 89;
                            }
                            a2 = (struct s_142ff6aa0_1 *)local_328;
                            v35 = (struct s_142ff6aa0_38 *)local_320;
                        }
                        v6 = v6 == 1 ? 89 : v6;
                    }
                }
            }
            if ((v50 >> 21) & 1) {
                if ((uint8_t)sub_1451540e0(a2->f0x9c_32, 1) == 0) goto L_b231;
            } else {
                if ((a1->f0x90_8 & 1) == 0) goto L_b231;
                v53 = a2->f0x9c_32;
                if ((uint8_t)sub_1451540e0(v53, 1) == 0 || (a1->f0x90_8 & 1) == 0) goto L_b231;
                v54 = ((uint64_t)(sub_144f3a1d0(v53)));
                if (v54 == 0) goto L_b231;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v56 = *(uint64_u *)v55;
                if (v56 == 0) {
                    *(uint32_u *)&local_228[32] = 0;
                    *(v256_u *)local_228 = v256(0, 0, 0, 0);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v56 = *(uint64_u *)v55;
                }
                v57 = (void *)(v54 + 1600);
                if (v56 == 0) {
                    *(uint32_u *)&local_258[32] = 0;
                    *(v256_u *)local_258 = v256(0, 0, 0, 0);
                }
                if ((uint8_t)sub_14255e360(((struct s_14255e360_0 *)(v57)), ((struct s_140577b10_1 *)(local_258)), ((struct s_140577b10_1 *)(local_228))) != 0) goto L_b231;
            }
            if ((uint8_t)sub_142ff6570(103, a1) != 0) {
                v6 = v6 == 1 ? 103 : v6;
            } else {
                if ((uint8_t)sub_142ff6710(103, a1) == 0) {
                    return 103;
                }
                a2 = (struct s_142ff6aa0_1 *)local_328;
                v35 = (struct s_142ff6aa0_38 *)local_320;
                v6 = v6 == 1 ? 103 : v6;
            }
        L_b231:
            v58 = a1->f0x90_32;
            if ((int16_t)v58 >= 0) {
                v59 = (struct s_142ff6aa0_48 *)sub_144eda820(a2->f0x9c_32);
                if (v59 != NULL && (v59->f0x12_8 & 0xc0) != 0) {
                    if ((uint8_t)sub_142ff6570(112, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(112, a1) == 0) {
                            return 112;
                        }
                        v35 = (struct s_142ff6aa0_38 *)local_320;
                        a2 = (struct s_142ff6aa0_1 *)local_328;
                    }
                    v6 = v6 == 1 ? 112 : v6;
                }
            }
            if (v35 != NULL && (int32_t)a1->f0x8c_32 <= -1) {
                if (((uint64_t)(sub_144efd1d0(a2, 0))) == (uint64_t)v35) {
                    return 62;
                }
            }
            if (!((v58 >> 23) & 1)) {
                v60 = (struct s_142ff6aa0_49 *)sub_144d9f7c0(a2->f0x9c_32);
                if (v60 != NULL) {
                    if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v60->f0xf45_8, 0) != 0) {
                        if ((uint8_t)sub_142ff6570(72, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(72, a1) == 0) {
                                return 72;
                            }
                            v35 = (struct s_142ff6aa0_38 *)local_320;
                            a2 = (struct s_142ff6aa0_1 *)local_328;
                        }
                        v6 = v6 == 1 ? 72 : v6;
                    }
                }
            }
            v61 = sub_140d0d810(a1, ((struct s_1400016d0_33 *)(v35)));
            if ((uint32_t)v61 != 1) {
                if ((uint8_t)sub_142ff6570((uint32_t)v61, a1) == 0) {
                    if ((uint8_t)sub_142ff6710((uint32_t)v61, a1) == 0) {
                        return v61;
                    }
                    v35 = (struct s_142ff6aa0_38 *)local_320;
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                }
                v6 = v6 == 1 ? (uint32_t)v61 : v6;
            }
            v62 = sub_141fee1f0(((struct s_1400016d0_33 *)(v35)), a1);
            v63 = ((struct s_142ff6aa0_50 *)(*(ptr_u *)&local_304[4]));
            if (v63 != NULL && (uint8_t)v62 != 0 && v63->f0x1050_64 != 0) {
                v64 = v63->f0x106c_32;
                if (((uint8_t)v64 & 3) == 0) {
                    if ((uint8_t)sub_142ff6570(133, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(133, a1) == 0) {
                            return 133;
                        }
                        v63 = ((struct s_142ff6aa0_50 *)(*(ptr_u *)&local_304[4]));
                    }
                    v6 = v6 == 1 ? 133 : v6;
                }
                if ((((v64 & 0xa) == 2) | (((uint8_t)~v64 & 5) != 0)) != 0) {
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                } else if ((uint8_t)sub_142ff6570(134, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(134, a1) == 0) {
                        return 134;
                    }
                    v63 = ((struct s_142ff6aa0_50 *)(*(ptr_u *)&local_304[4]));
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                    v6 = v6 == 1 ? 134 : v6;
                } else {
                    v6 = v6 == 1 ? 134 : v6;
                    a2 = (struct s_142ff6aa0_1 *)local_328;
                }
                if ((uint8_t)sub_1440b93c0(v63) != 0) {
                    if ((uint32_t)sub_141b3cd50(a2) >= 2) {
                        if ((uint8_t)sub_142ff6570(134, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(134, a1) == 0) {
                                return 134;
                            }
                            a2 = (struct s_142ff6aa0_1 *)local_328;
                        }
                        v6 = v6 == 1 ? 134 : v6;
                    }
                }
            }
            v65 = a2->f0x9c_32;
            if ((uint8_t)sub_144f474a0(v65, 0) != 0) {
                v66 = (struct s_142ff6aa0_51 *)sub_144da10f0(v65);
                v67 = v66 == NULL;
                if (!v67) {
                    v68 = (struct s_14469c220_0 *)sub_1452dd690(((struct class_146628a10 *)(v66->f0x650_64)));
                    if (v68 != NULL) {
                        v69 = a5;
                        sub_1436e75f0(local_1a8, ((struct s_14003aff0_32 *)(a1)), v69);
                        if ((uint8_t)sub_14469c220(v68, v69, *(uint32_u *)local_1a8, ((struct s_1400016d0_33 *)(local_320)), 1) != 0) goto L_b278;
                    }
                }
                if ((uint8_t)sub_142ff6570(105, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(105, a1) == 0) {
                        return 105;
                    }
                }
                v6 = v6 == 1 ? 105 : v6;
                if (!v67) {
                L_b278:
                    v70 = (struct s_142ff6aa0_52 *)sub_1452f0240(((struct class_146628a10 *)(v66->f0x650_64)));
                    if (v70 != NULL) {
                        v71 = (struct s_142ff6aa0_53 *)v70->f0x128_64;
                        if (v71 != NULL && (v71->f0xbf_8 & 0x10) != 0) goto L_b290;
                    }
                }
                v72 = (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(local_328)));
                v73 = (void *)local_328;
                v74 = 0;
                while (v72 != v74) {
                    v75 = sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v73, v74);
                    if (v75 == 0) goto continue_b289;
                    local_288 = *(uint128_t *)(((char *)(v73)) + 112);
                    sub_144dc3790(&local_288, &local_268);
                    local_298 = *(uint128_t *)(v75 + 112);
                    sub_144dc3790(&local_298, &local_278);
                    v76 = *(float_u *)&g_1499f72a4;
                    v77 = v_fsub32x4(local_278, local_268);
                    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    if (!(v76 * v76 >= as_f32((uint32_t)v80))) goto continue_b289;
                    v81 = *(uint128_t *)(((char *)(v73)) + 80);
                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rsqrtps(v84);
                    v86 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(0, v80) & v_fmul32x4(rsqrtps(v80), v77), v81), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85)), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) > *(float_u *)&g_1499f72a8)) goto continue_b289;
                    if ((uint8_t)sub_142ff6570(105, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(105, a1) == 0) {
                            return 105;
                        }
                    }
                    v6 = v6 == 1 ? 105 : v6;
                continue_b289:
                    v88 = v74 + 1;
                    v74 = v88;
                }
            }
        L_b290:
            v89 = (struct s_142ff6aa0_56 *)local_320;
            *(uint8_t *)local_2e8 = 0;
            *(uint8_t *)local_2f0 = 0;
            if ((uint8_t)sub_141fee260(a1, v89, local_2e8, local_2f0) == 0) {
                v90 = v6;
                v91 = (struct s_142f8ca10_0 *)local_310;
            } else {
                v92 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
                if (*(uint8_t *)local_2e8 == 0) {
                    v93 = *(float_u *)&g_1499f729c;
                    v94 = *(uint8_t *)local_2f0;
                    v95 = (struct s_140fd6b60_0 *)local_328;
                    v96 = (uint128_t)as_u32(v93 * v93);
                    *(uint128_t *)local_1a8 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                    if ((uint8_t)sub_140fd6b60(v95, ((uint64_t)(local_1a8)), v94) == 0) {
                        v90 = v6;
                        v91 = (struct s_142f8ca10_0 *)local_310;
                    } else {
                        v97 = sub_142ff6570(106, a1);
                        v91 = (struct s_142f8ca10_0 *)local_310;
                        if ((uint8_t)v97 == 0) {
                            if ((uint8_t)sub_142ff6710(106, a1) == 0) {
                                return 106;
                            }
                        }
                        v90 = v6 == 1 ? 106 : v6;
                    }
                    if ((a1->f0x8b_8 & 8) != 0) {
                        v98 = *(float_u *)&g_1499f72a0;
                        if (v98 >= 0.0f) {
                            v99 = (struct s_142ff6aa0_65 *)sub_144fa1860(*(uint32_u *)(local_328 + 156));
                            if (v99 != NULL) {
                                ((__regs_t (*)(FD_ANYARGS))sub_141944970)(v99->f0x28_32, v99->f0x30_32,   &v100);
                                if (as_f32((uint32_t)v100) > v98) {
                                    if ((uint8_t)sub_142ff6570(106, a1) == 0) {
                                        if ((uint8_t)sub_142ff6710(106, a1) == 0) {
                                            return 106;
                                        }
                                    }
                                    v90 = v90 == 1 ? 106 : v90;
                                }
                            }
                        }
                    }
                } else {
                    v90 = v6;
                    v91 = (struct s_142f8ca10_0 *)local_310;
                }
                if (v92 != NULL) {
                    v101 = (void *)local_328;
                    local_1d8 = *(uint128_t *)(((char *)(v101)) + 112);
                    sub_144dc3790(&local_1d8, local_1a8);
                    v102 = *(float_u *)&g_1499f72ac;
                    v103 = (uint128_t)as_u32(v102 * v102);
                    *(uint128_t *)local_2d8 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                    if ((int32_t)sub_144ef66d0(v92, v101, 0x100200, ((uint64_t)(local_1a8)), ((uint64_t)(local_2d8)), 0) >= 1) {
                        if ((uint8_t)sub_142ff6570(105, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(105, a1) == 0) {
                                return 105;
                            }
                            v90 = v90 == 1 ? 105 : v90;
                        } else {
                            v90 = v90 == 1 ? 105 : v90;
                        }
                    }
                }
            }
            v104 = a1->f0x88_32;
            if (((uint32_t)v104 >> 30) & 1) {
                v105 = (struct s_142ff6aa0_58 *)local_328;
                if ((uint8_t)sub_1401b0c90(((struct class_1463e5de0 *)(v105->f0x20_64)), v105->f0x9c_32) != 0) {
                    if ((uint8_t)sub_142ff6570(159, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(159, a1) == 0) {
                            return 159;
                        }
                    }
                    v90 = v90 == 1 ? 159 : v90;
                }
            }
            if (v104 <= -1) {
                if ((uint8_t)sub_1454387b0(*(uint32_u *)(local_328 + 156)) != 0) {
                    if ((uint8_t)sub_142ff6570(97, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(97, a1) == 0) {
                            return 97;
                        }
                    }
                    v90 = v90 == 1 ? 97 : v90;
                }
            }
            if ((a1->f0x8f_8 & 0x20) != 0) {
                if ((uint8_t)sub_14522d010(((struct s_1400016d0_33 *)(local_328))) != 0) {
                    if ((uint8_t)sub_142ff6570(117, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(117, a1) == 0) {
                            return 117;
                        }
                    }
                    v90 = v90 == 1 ? 117 : v90;
                }
            }
            v106 = a1->f0x94_32;
            if (((uint8_t)v106 & 8) != 0) {
                v107 = (struct s_142ff6aa0_63 *)sub_142feecc0(((struct s_1400016d0_33 *)(local_328)), (uint8_t)((v106 & 0x10) >> 4));
                if (local_318 == 0 || v107 != NULL) {
                    if (v107 == NULL) goto L_b314;
                } else {
                    v107 = (struct s_142ff6aa0_63 *)local_318;
                    if (v107->f0x30_8 != 2) goto L_b314;
                }
                if ((uint8_t)sub_14502f040(v107, 0) != 0) {
                    if ((uint8_t)sub_142ff6570(163, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(163, a1) == 0) {
                            return 163;
                        }
                        v89 = (struct s_142ff6aa0_56 *)local_320;
                        v91 = (struct s_142f8ca10_0 *)local_310;
                    }
                    v90 = v90 == 1 ? 163 : v90;
                }
                if ((uint8_t)sub_141520700(v107->f0x68_32) == 0) {
                    if ((uint8_t)sub_142ff6570(163, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(163, a1) == 0) {
                            return 163;
                        }
                        v89 = (struct s_142ff6aa0_56 *)local_320;
                        v91 = (struct s_142f8ca10_0 *)local_310;
                    }
                    v90 = v90 == 1 ? 163 : v90;
                }
                v108 = (struct s_144e40a00_0 *)sub_1450bb780(v107->f0x9c_32);
                if (v108 == NULL) {
                    *(uint128_t *)local_1a8 = 0;
                    v109 = 0;
                } else {
                    sub_144e40a00(v108, local_1a8);
                    v109 = *(uint128_t *)local_1a8;
                }
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) > 1.0f) {
                    if ((uint8_t)sub_142ff6570(162, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(162, a1) == 0) {
                            return 162;
                        }
                    }
                    v90 = v90 == 1 ? 162 : v90;
                }
                if ((uint8_t)sub_140fd1400(((struct s_1400016d0_33 *)(local_328))) != 0) {
                    if ((uint8_t)sub_142ff6570(163, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(163, a1) == 0) {
                            return 163;
                        }
                    }
                    v90 = v90 == 1 ? 163 : v90;
                }
                v112 = v107->f0x9c_32;
                v113 = (struct s_1453f5f80_0 *)sub_1450572a0(v112);
                if (v113 == NULL) {
                    v114 = v112;
                } else {
                    v115 = sub_1453f5f80(v113, 0);
                    v116 = v107->f0x9c_32;
                    if ((uint8_t)v115 == 0) {
                        v114 = v116;
                    } else {
                        v117 = sub_144eb3750(v116);
                        if (v117 != local_328) {
                            v114 = v116;
                        } else {
                            if ((uint8_t)sub_142ff6570(163, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(163, a1) == 0) {
                                    return 163;
                                }
                            }
                            v114 = v116;
                            v90 = v90 == 1 ? 163 : v90;
                        }
                    }
                }
                v118 = (struct s_142ff6aa0_68 *)sub_144eb3780(v114);
                if (v118 != NULL) {
                    if ((uint8_t)sub_144dd0a90(v118->f0xf74_32) != 0 && v118->f0xf7c_32 != 4) {
                        if ((uint8_t)sub_142ff6570(163, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(163, a1) == 0) {
                                return 163;
                            }
                        }
                        v90 = v90 == 1 ? 163 : v90;
                    }
                }
                v119 = sub_144dd7540(*(uint32_u *)(local_328 + 156));
                if (v119 != 0 && (*(int8_t *)(v119 + 56) < 0 || (*(uint8_t *)(v119 + 18) & 0x20) != 0)) {
                    if ((uint8_t)sub_142ff6570(163, a1) != 0) {
                        v90 = v90 == 1 ? 163 : v90;
                    } else {
                        if ((uint8_t)sub_142ff6710(163, a1) == 0) {
                            return 163;
                        }
                        v90 = v90 == 1 ? 163 : v90;
                    }
                }
            }
        L_b314:
            if ((a1->f0x8b_8 & 0x20) != 0) {
                v120 = (struct s_142ff6aa0_61 *)sub_144efb210(*(uint32_u *)(local_328 + 156));
                if (v120 != NULL) {
                    if ((uint8_t)sub_140083270(v120->f0x18c_32) != 0) {
                        if ((uint8_t)sub_142ff6570(160, a1) == 0) {
                            if ((uint8_t)sub_142ff6710(160, a1) == 0) {
                                return 160;
                            }
                            v89 = (struct s_142ff6aa0_56 *)local_320;
                            v91 = (struct s_142f8ca10_0 *)local_310;
                        }
                        v90 = v90 == 1 ? 160 : v90;
                    }
                }
            }
            if ((a1->f0x98_8 & 1) != 0) {
                v121 = sub_144ef6280(*(uint32_u *)(local_328 + 156));
                if (v121 == 0 || ((*(uint8_t *)(v121 + 112) & 8) == 0 && (*(uint8_t *)(v121 + 252) & 8) == 0 && (*(uint8_t *)(v121 + 153) & 0x20) == 0 && (*(uint8_t *)(v121 + 293) & 0x20) == 0)) {
                    if (v89->f0x30_8 == 3) {
                        v122 = sub_144ef6280(v89->f0x9c_32);
                        if (v122 != 0 && ((*(uint8_t *)(v122 + 112) & 8) != 0 || (*(uint8_t *)(v122 + 252) & 8) != 0 || (*(uint8_t *)(v122 + 153) & 0x20) != 0 || (*(uint8_t *)(v122 + 293) & 0x20) != 0)) {
                            if ((uint8_t)sub_142ff6570(128, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(128, a1) == 0) {
                                    return 128;
                                }
                                v123 = v90 == 1;
                                v124 = 128;
                                v91 = (struct s_142f8ca10_0 *)local_310;
                            } else {
                                v123 = v90 == 1;
                                v124 = 128;
                            }
                            v90 = v123 ? v124 : v90;
                        }
                    }
                } else if ((uint8_t)sub_142ff6570(127, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(127, a1) == 0) {
                        return 127;
                    }
                    v125 = v90 == 1;
                    v126 = 127;
                    v91 = (struct s_142f8ca10_0 *)local_310;
                    v90 = v125 ? v126 : v90;
                } else {
                    v127 = v90 == 1;
                    v128 = 127;
                    v90 = v127 ? v128 : v90;
                }
            }
            if ((a1->f0x8f_8 & 8) != 0 && *(uint8_t *)&g_1499a8164 == 1) {
                if ((uint8_t)sub_142ff6570(56, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(56, a1) == 0) {
                        return 56;
                    }
                    v91 = (struct s_142f8ca10_0 *)local_310;
                }
                v90 = v90 == 1 ? 56 : v90;
            }
            v129 = (struct s_1400ff2c0_3 *)local_318;
            if (a5 == 3) {
                if ((uint8_t)sub_140e7d340(((void *)(local_328)), v91) != 0) {
                    if ((uint8_t)sub_142ff6570(52, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(52, a1) == 0) {
                            return 52;
                        }
                        v129 = (struct s_1400ff2c0_3 *)local_318;
                        v91 = (struct s_142f8ca10_0 *)local_310;
                    }
                    v90 = v90 == 1 ? 52 : v90;
                }
            }
            v130 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
            *(uint128_u *)local_338 = 0;
            v131 = (struct s_142ff6aa0_66 *)sub_144fa46c0(v130, a1, ((struct s_1400016d0_33 *)(local_328)), v129, *(uint64_u *)local_338, *(uint64_u *)&local_338[8]);
            if (v131 == NULL) {
                return v90;
            }
            if ((uint8_t)sub_141fee2d0(((struct s_1400016d0_33 *)(local_320))) != 0) {
                v132 = v131->f0x20_f32;
                v133 = v131->f0x24_f32;
                if (a6 == 0) {
                    v134 = (uint128_t)as_u32(v132);
                    v135 = (uint128_t)as_u32(v133);
                } else {
                    v136 = v131->f0x28_f32;
                    v134 = (uint128_t)as_u32(v136 + v132);
                    v135 = (uint128_t)as_u32(v136 + v133);
                }
                if ((uint8_t)sub_141fee2f0(v134, v135, ((struct s_1400016d0_33 *)(local_328)), v91, a5, (uint8_t)((v131->f0xa4_32 >> 12) & 1)) == 0) {
                    if ((uint8_t)sub_142ff6570(122, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(122, a1) == 0) {
                            return 122;
                        }
                    }
                    v90 = v90 == 1 ? 122 : v90;
                }
            }
            if ((int8_t)v131->f0xa4_8 < 0) {
                v137 = sub_141b8a0e0(((struct s_1400016d0_33 *)(local_328)), local_1a8, 0);
                v138 = (struct s_142ff6aa0_67 *)local_318;
                if ((uint8_t)v137 != 0) {
                    v139 = *(uint128_t *)local_1a8;
                    v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))) > 1e-6f) {
                        v142 = *(uint128_t *)(local_328 + 112);
                        v143 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v144 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
                        v145 = v_shuffle32x4(v139, v139, 2, 0, 5, 7);
                        v146 = v_fmuladd32x4(v145, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v144, 0x3f800000));
                        v147 = v_fmuladd32x4(v_fneg32x4(v144), v_shuffle32x4(v146, v146, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v146, v146, 1, 2, 4, 7), v145));
                        sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_304[12])), &local_1b8);
                        v148 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v143, v143, 1, 3)), 0x4200000042000000, v_fneg32x4(v142)), local_1b8);
                        v149 = v_shuffle32x4(v146, v147, 0, 4, 1, 5);
                        v150 = v_shuffle32x4(v139, 0, 0, 4, 1, 5);
                        v151 = (uint32_t)v148;
                        v152 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v146, v147, 2, 6, 3, 7), v_shuffle32x4(v139, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v149, v150, 2, 6, 3, 7), v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle32x4(v149, v150, 0, 4, 1, 5))));
                        if (v131->f0x1c_f32 > as_f32((uint32_t)v_shuffle32x4(v152, v152, 1, 1, 3, 3))) {
                            if ((uint8_t)sub_142ff6570(124, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(124, a1) == 0) {
                                    return 124;
                                }
                                v90 = v90 == 1 ? 124 : v90;
                            } else {
                                v90 = v90 == 1 ? 124 : v90;
                            }
                        }
                    }
                }
            } else {
                v138 = (struct s_142ff6aa0_67 *)local_318;
            }
            if ((a1->f0x94_8 & 0x10) != 0) {
                v153 = ((uint64_t)(sub_142feecc0(((struct s_1400016d0_33 *)(local_328)), 1)));
                if (v153 != 0) {
                    v154 = v131->f0x10_f32;
                    v155 = v131->f0x18_f32;
                    v156 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v155), (uint128_t)as_u32(v155 + v154), (uint128_t)as_u32(v154));
                    local_1e8 = *(uint128_t *)(v153 + 112);
                    sub_144dc3790(&local_1e8, local_1a8);
                    sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_304[12])), &local_1c8);
                    v157 = v_fsub32x4(*(uint128_t *)local_1a8, local_1c8);
                    v158 = v_fmul32x4(v157, v157);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) > as_f32((uint32_t)v156) * as_f32((uint32_t)v156))) goto L_b451;
                }
                if ((uint8_t)sub_142ff6570(163, a1) != 0) {
                    v90 = v90 == 1 ? 163 : v90;
                } else {
                    if ((uint8_t)sub_142ff6710(163, a1) == 0) {
                        return 163;
                    }
                    v138 = (struct s_142ff6aa0_67 *)local_318;
                    v90 = v90 == 1 ? 163 : v90;
                }
            }
        L_b451:
            if (v138 == NULL) {
                return v90;
            }
            if ((v131->f0xa4_8 & 0x40) != 0 && v138->f0x30_8 == 3) {
                v159 = v138->f0x9c_32;
                if ((uint8_t)sub_144e71090(v159) != 0) {
                    v160 = (struct s_142ff6aa0_70 *)sub_1450f21c0(v159);
                    if (v160 == NULL) {
                        v161 = sub_144fe4680(v138);
                        v162 = v161 == local_328;
                    } else {
                        v163 = v160->f0x20_8;
                        if (v163 != 0) {
                            v162 = v163;
                        } else {
                            v164 = sub_144fe4680(v138);
                            v162 = v164 == local_328;
                        }
                    }
                    if (v162 == 0) {
                        if ((uint8_t)sub_140a34da0(v138, 1) == 0) {
                            if ((uint8_t)sub_142ff6570(71, a1) == 0) {
                                if ((uint8_t)sub_142ff6710(71, a1) == 0) {
                                    return 71;
                                }
                                v138 = (struct s_142ff6aa0_67 *)local_318;
                            }
                            v90 = v90 == 1 ? 71 : v90;
                        }
                    }
                }
            }
            if ((uint8_t)sub_141fee500(local_328, v138) == 0) {
                return v90;
            }
            if (!(v131->f0x4c_f32 >= 0.0f)) {
                if (!(v131->f0x50_f32 >= 0.0f)) {
                    if (!(v131->f0x54_f32 > 0.0f)) {
                        v165 = v131->f0x5c_f32;
                        if (v165 > 0.0f) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v138, 81))(v138, v165)   != 0) goto L_b471;
                        }
                        if (!(v131->f0x70_f32 > 0.0f)) {
                            return v90;
                        }
                    }
                }
            }
        L_b471:
            sub_145072400(((struct s_1400ff690_0 *)(local_1a8)), ((struct s_1404e9720_34 *)(*(uint64_u *)&local_304[12])));
            if ((int8_t)v131->f0xa5_8 <= -1) {
                v166 = v138->f0x9c_32;
                v167 = (struct s_142ff6aa0_71 *)sub_144fa4e80(v166);
                if (v167 != NULL) {
                    v168 = v167->f0x438_32;
                    v169 = (uint64_t)v168 & 0x1ffff;
                    if (v169 != 0x1ffff) {
                        v170 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v168 >> 17) & 0x1f) << 3))));
                        if (v170 != NULL) {
                            v171 = *(uint32_u *)(v170->f0x28_64 + (v169 << 2));
                            if (((v171 >> 17) & 0x3ff) == v168 >> 22) {
                                v172 = v170->f0x30_32;
                                if ((v171 & v172) == v172) {
                                    v173 = (void *)v170->f0x0_64;
                                    if (v173 != NULL) {
                                        v174 = ((struct s_1400016d0_33 *)(((char *)(v173)) + (uint32_t)v169 * v170->f0x8_32));
                                        if (((uint32_t)28 >> (*(uint32_u *)&v174->f0x30_8 & 0x1f)) & 1) {
                                            if ((uint64_t)v174 == ((uint64_t)(sub_144de6230(v166)))) {
                                                sub_140fc9250(((struct s_1400ff690_0 *)(local_1a8)), v174);
                                                v138 = v174;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v175 = (void *)local_328;
            *(uint128_t *)local_2e8 = 0;
            local_308 = 0;
            local_1f8 = *(uint128_t *)(((char *)(v175)) + 112);
            sub_14073b8d0(local_2e8, &local_308, &local_1f8, ((uint64_t)(local_1a8)), ((uint64_t)(v138)), ((uint64_t)(v131)));
            v176 = v131->f0x70_f32;
            if (v176 > 0.0f) {
                v177 = *(uint128_t *)local_2e8;
                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                if (v176 * v176 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)))) {
                    if ((uint8_t)sub_142ff6570(63, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(63, a1) == 0) {
                            return 63;
                        }
                    }
                    v90 = v90 == 1 ? 63 : v90;
                }
            }
            if (v131->f0x50_f32 >= 0.0f) {
                v180 = *(v256_u *)(((char *)((void *)v138)) + 64);
                *(v256_u *)&local_2d8[16] = *(v256_u *)(((char *)((void *)v138)) + 80);
                *(v256_u *)local_2d8 = v180;
                v181 = *(uint128_t *)(((char *)((void *)v138)) + 112);
                v182 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v181, v181, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v183 = v_fmuladd32x4(v_shuffle64x2(v182, v182, 1, 3), 0x4200000042000000, v181);
                *(uint128_t *)&local_2d8[48] = v183;
                if ((v131->f0xa5_8 & 2) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v138, 81))(v138, v183)   != 0) {
                        v184 = local_308;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v138, 81))(v138)   != 0) {
                            v185 = v184 != 0 ? v184 : 0x6686685c;
                            sub_14006e840(((struct class_146699e40 *)(VCALL(v138, 21)(v138))), ((struct s_14002cac0_1 *)(local_2f0)), v185);
                            if (*(uint8_t *)local_2f0 != 0) {
                                v186 = *(uint32_u *)&local_2f0[4];
                                if (v186 != -1) {
                                    VCALL(v138, 29)(v138, v186, local_2d8);
                                }
                            }
                        }
                    }
                }
                v187 = *(uint128_t *)&local_2d8[32];
                v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                v190 = v_shuffle32x4(v_fmul32x4(v187, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                v192 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7)));
                v193 = rsqrtps(v192);
                v194 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v195 = v194 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v196 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v195);
                v197 = rsqrtps(v196);
                v198 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v196) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), v196);
                v199 = v_fmul32x4(v194, v194);
                v200 = v_fmuladd32x4(v_fmul32x4(v199, v199), v_fmuladd32x4(v195, v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v195, v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                if (as_f32((uint32_t)(v_select32x4(v194, v_fmuladd32x4(v_fneg32x4(v200), v198, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v200, v198)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v131->f0x50_f32 * 0.017453292f) {
                    if ((uint8_t)sub_142ff6570(114, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(114, a1) == 0) {
                            return 114;
                        }
                        v90 = v90 == 1 ? 114 : v90;
                    } else {
                        v90 = v90 == 1 ? 114 : v90;
                    }
                }
            }
            if (v131->f0x54_f32 > 0.0f && (v131->f0xa5_8 & 8) == 0) {
                if ((uint8_t)sub_14073c0e0(v131, local_2e8) == 0) {
                    if ((uint8_t)sub_142ff6570(120, a1) == 0) {
                        if ((uint8_t)sub_142ff6710(120, a1) == 0) {
                            return 120;
                        }
                    }
                    v90 = v90 == 1 ? 120 : v90;
                }
            }
            if (!(v131->f0x5c_f32 > 0.0f)) {
                v1 = v90;
            } else if ((v131->f0xa5_8 & 4) != 0) {
                v1 = v90;
            } else if ((uint8_t)sub_14073b990(v138, v131, local_2e8, local_308) == 0) {
                if ((uint8_t)sub_142ff6570(120, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(120, a1) == 0) {
                        return 120;
                    }
                }
                v1 = v90 != 1 ? v90 : 120;
            } else {
                v1 = v90;
            }
            if (!(v131->f0x4c_f32 >= 0.0f)) {
                return v1;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v138, 81))(v138, 0.0)   == 0) {
                return v1;
            }
            v201 = local_308;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v138, 81))(v138)   == 0) {
                return v1;
            }
            v202 = v201 != 0 ? v201 : 0x6686685c;
            sub_14006e840(((struct class_146699e40 *)(VCALL(v138, 21)(v138))), ((struct s_14002cac0_1 *)(local_2d8)), v202);
            if (*(uint8_t *)local_2d8 == 0) {
                return v1;
            }
            v203 = *(uint32_u *)&local_2d8[4];
            if (v203 == -1) {
                return v1;
            }
            *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_2d8 = 0x3f800000;
            *(uint32_u *)&local_2d8[20] = 0x3f800000;
            *(uint32_u *)&local_2d8[40] = 0x3f800000;
            VCALL(v138, 29)(v138, v203, local_2d8);
            v204 = *(uint128_t *)local_2e8;
            v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
            v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
            v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
            v208 = rsqrtps(v207);
            v209 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v207) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v204), *(uint128_u *)&local_2d8[32]), 0, 0, 1, 2, 7);
            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
            v212 = v211 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v213 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v212);
            v214 = rsqrtps(v213);
            v215 = as_f32((uint32_t)v211) * as_f32((uint32_t)v211) * as_f32((uint32_t)v212);
            if (!(as_f32((uint32_t)(insert128(0xbd6dd42d, as_u32(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v213, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v214, v214), u128(0xbf000000bf000000, 0xbf000000bf000000)), v214, v_fneg32x4(v214))), f32_fma(v215, f32_fma(as_f32((uint32_t)v212), f32_fma(as_f32((uint32_t)v212), -0.058063675f, 0.61657274f), -1.3692656f), f32_fma(as_f32((uint32_t)v212), f32_fma(as_f32((uint32_t)v212), -0.41861972f, 4.296965f), -4.481793f)) * as_f32((uint32_t)v_fmuladd32x4(v212, v211, v_fneg32x4(v211))), f32_fma(v215, f32_fma(as_f32((uint32_t)v212), f32_fma(as_f32((uint32_t)v212), 0.22480115f, -1.1894282f), 1.4181067f), f32_fma(as_f32((uint32_t)v212), f32_fma(as_f32((uint32_t)v212), 2.1733725f, -6.5378485f), 5.4817924f)) * as_f32((uint32_t)v211))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v131->f0x4c_f32 * 0.017453292f)) {
                v216 = v1;
            } else {
                if ((uint8_t)sub_142ff6570(120, a1) == 0) {
                    if ((uint8_t)sub_142ff6710(120, a1) == 0) {
                        v216 = 120;
                        return v216;
                    }
                }
                v216 = v1 != 1 ? v1 : 120;
            }
            return v216;
        }
        v1 = 32;
    }
    return v1;
}

int8_t sub_142ff9390(struct s_142ff9390_0 *a1, uint64_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = (a1->f0x0_64 != a2) | *(uint8_t *)v1;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        *(uint8_t *)v1 = 1;
    }
    return v2;
}

int32_t sub_142ff93b0(void *a1, uint32_t a2, struct s_142ff93b0_2 *a3, struct s_145311e80_0 *a4, uint64_t a5)
{
    uint32_t v1, v5, v6;
    struct s_142ff93b0_33 *v2;
    struct s_142ff93b0_34 *v3;
    struct s_142ff93b0_35 *v4;
    struct s_142ff93b0_37 *v7;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 13;
    } else if ((uint8_t)sub_145311e80(a3) == 0) {
        v1 = 31;
    } else if ((uint8_t)sub_145311e80(a4) == 0) {
        v1 = 32;
    } else {
        v2 = (struct s_142ff93b0_33 *)a5;
        v3 = (struct s_142ff93b0_34 *)sub_144fa4640(a3->f0x28_32);
        if (v2 == NULL) {
            return 1;
        }
        v4 = (struct s_142ff93b0_35 *)sub_144eda820(a2);
        if (v4 == NULL) {
            return 1;
        }
        v5 = v2->f0xfc_32;
        if (v5 == 0) {
            return 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = v5;
        } else {
            sub_1455db994();
            v6 = v2->f0xfc_32;
        }
        local_2c = v6;
        if (__builtin_expect(!!((uint8_t)sub_14110aa10(v4->f0x2f8_32, v4->f0x2fc_32, &local_2c) == 0), 0)) {
            v1 = 1;
        } else if ((uint8_t)sub_142ff6570(28, a1) != 0) {
            v1 = 28;
        } else {
            if ((uint8_t)sub_142ff6710(28, a1) == 0) {
                return 28;
            }
            v1 = 28;
        }
        if (v3 == NULL || v3->f0x30_8 != 3) {
            return v1;
        }
        v7 = (struct s_142ff93b0_37 *)sub_144eda820(v3->f0x9c_32);
        if (v7 != NULL) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_30 = v2->f0xfc_32;
            v1 = (uint8_t)sub_14110aa10(v7->f0x2f8_32, v7->f0x2fc_32, &local_30) != 0 ? 28 : v1;
        }
    }
    return v1;
}

int32_t sub_142ff9540(void *a1, uint64_t a2, struct s_142ff9540_2 *a3, struct s_145311e80_0 *a4, uint64_t a5)
{
    uint32_t v1, v4, v19, v22, v24, v26, v28, v30, v31, v35, v38, v39, v42, v45, v48, v50, v59, v60, v61,
        v64, v65, v66, v68, v69, v82, v84, v88, v91, v92, v96, v97, v98;
    struct s_142ff9540_33 *v2;
    void *v3, *v8, *v18, *v36, *v47, *v73, *v75, *v93, *v94;
    struct s_142ff9540_34 *v5;
    uint16_t v6, v72;
    struct s_140d302c0_0 *v7;
    uint64_t v9, v10, v15, v32, v37, v40, v43, v44, v46, v53, v71, v74, v78, v79, v80, v81, v83, v87,
        v89;
    struct s_142ff9540_36 *v11;
    struct s_142ff9540_38 *v12;
    struct s_142ff9540_37 *v13;
    int32_t v14;
    uint8_t v16, v49, v51, v54, v55, v57, v63, v85, v86;
    struct s_142ff9540_39 *v17;
    struct s_142ff9540_41 *v20;
    struct s_141520f60_0 *v21;
    struct s_142ff9540_42 *v23;
    bool v25, v27, v29, v62;
    struct s_140d8aa30_0 *v33;
    struct s_14522cfc0_0 *v34;
    struct s_14530f020_1 *v41;
    struct s_142ff9540_44 *v52;
    struct s_142ff9540_45 *v56;
    struct s_142ff9540_46 *v58;
    struct s_142ff9540_48 *v67;
    struct s_142ff9540_49 *v70;
    struct s_142ff9540_50 *v76;
    struct s_14182eba0_3 *v77;
    struct s_142ff9540_54 *v90;
    struct s_142ff9540_55 *v95;
    uint8_t local_268[128];
    uint8_t local_1e8[64];
    uint8_t local_1a8[44];
    uint64_t local_178;
    uint8_t local_70[48];

    *(uint64_u *)&local_268[88] = a2;
    *(ptr_u *)&local_268[72] = a1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 13;
    } else if ((uint8_t)sub_145311e80(a3) == 0) {
        v1 = 31;
    } else if ((uint8_t)sub_145311e80(a4) == 0) {
        v1 = 32;
    } else {
        v2 = (struct s_142ff9540_33 *)a5;
        *(uint64_u *)&local_268[80] = ((uint64_u)(sub_144fa4640(a3->f0x28_32)));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = *(ptr_u *)&local_268[72];
            v4 = 1;
        } else {
            v5 = (struct s_142ff9540_34 *)v2->f0xd0_64;
            if (v5 == NULL) {
                v3 = *(ptr_u *)&local_268[72];
                v4 = 1;
            } else {
                v6 = v5->f0x8_16;
                if (!(v6 == 0)) {
                    v7 = (struct s_140d302c0_0 *)sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)&local_268[88] + 156));
                    if (v7 != NULL) {
                        v4 = 1;
                    } else if ((uint8_t)sub_142ff6570(51, ((void *)(*(uint64_u *)&local_268[72]))) != 0) {
                        v4 = 51;
                    } else {
                        if ((uint8_t)sub_142ff6710(51, ((void *)(*(uint64_u *)&local_268[72]))) == 0) {
                            return 51;
                        }
                        v4 = 51;
                    }
                    v8 = (void *)v5->f0x0_64;
                    v9 = (uint32_t)v6 << 2;
                    v10 = 0;
                    v3 = *(ptr_u *)&local_268[72];
                    do {
                        if (sub_140d302c0(v7, *(uint32_u *)(((char *)(v8)) + v10), &g_14abb6900, 0xa1212100) != 0) goto continue_b15;
                        if ((uint8_t)sub_142ff6570(51, v3) == 0) {
                            if ((uint8_t)sub_142ff6710(51, v3) == 0) {
                                return 51;
                            }
                            v3 = *(ptr_u *)&local_268[72];
                        }
                        v4 = v4 == 1 ? 51 : v4;
                    continue_b15:
                        v10 = v10 + 4;
                    } while (v9 != v10);
                } else {
                    v3 = *(ptr_u *)&local_268[72];
                    v4 = 1;
                }
            }
        }
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
        if (v11 == NULL) {
            v12 = (struct s_142ff9540_38 *)a5;
        } else {
            v13 = (struct s_142ff9540_37 *)sub_1450bb780(v11->f0x9c_32);
            v12 = (struct s_142ff9540_38 *)a5;
            if (v13 != NULL && v12 != NULL && v13->f0x20c_32 != 0 && (*(uint8_t *)(((char *)(v3)) + 147) & 4) == 0 && (*(uint8_t *)(((char *)(v3)) + 151) & 2) == 0) {
                v14 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(&local_178)), v12);
                if (v14 >= 1) {
                    v15 = 0;
                    v16 = 0;
                    for (;;) {
                        v17 = ((struct s_142fbb900_33 *)(*(ptr_u *)(local_268 + (v15 << 3) + 248)));
                        if (__builtin_expect(!!((uint8_t)sub_141472770(((struct s_1401329f0_0 *)(v12)), v17) != 0), 1)) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17)   != 4) {
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17)   != 3) {
                                    v15 = v15 + 1;
                                    if (v15 != (uint32_t)v14) {
                                        v16 = 1;
                                        continue;
                                    }
                                    break;
                                }
                                v16 = v16 | ((v17->f0x3b4_8 & 0x40) == 0);
                            }
                        }
                        v15 = v15 + 1;
                        if (v15 == (uint32_t)v14) {
                            if ((v16 & 1) == 0) goto L_b36;
                            break;
                        }
                    }
                    v18 = *(ptr_u *)&local_268[72];
                    if ((uint8_t)sub_142ff6570(107, v18) != 0) {
                        v4 = v4 == 1 ? 107 : v4;
                    } else {
                        if ((uint8_t)sub_142ff6710(107, v18) == 0) {
                            return 107;
                        }
                        v12 = (struct s_142ff9540_38 *)a5;
                        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
                        v4 = v4 == 1 ? 107 : v4;
                    }
                }
            }
        }
    L_b36:
        v19 = *(uint32_u *)(*(uint64_u *)&local_268[88] + 156);
        v20 = (struct s_142ff9540_41 *)sub_144d9f7c0(v19);
        v21 = (struct s_141520f60_0 *)sub_144e63d10(v19);
        if (v20 == NULL) {
            v22 = v4;
            v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
        } else {
            v24 = v20->f0x14_32;
            if ((uint8_t)sub_144f14c70(v24, 1) == 0) {
                if ((uint8_t)sub_144f14c70(v24, 2) == 0) {
                    v22 = v4;
                    v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                    goto L_b48;
                }
                if (v12 != NULL) {
                    if ((uint8_t)sub_142ffa350(v12, 2) != 0) {
                        v22 = v4;
                        v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                        goto L_b48;
                    }
                }
                v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                if ((uint8_t)sub_142ff6570(93, v23) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_142ff6710(93, v23) == 0), 1)) {
                        return 93;
                    }
                    v25 = v4 == 1;
                    v26 = 93;
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
                    v22 = v25 ? v26 : v4;
                    v12 = (struct s_142ff9540_38 *)a5;
                    v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                    goto L_b48;
                }
                v27 = v4 == 1;
                v28 = 93;
            } else {
                v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                if (__builtin_expect(!!((v23->f0x8e_8 & 4) == 0), 1)) {
                    if (((v21 == NULL) | (v12 == NULL)) == 0) {
                        if ((uint8_t)sub_142ffa350(v12, 1) == 0) {
                            if ((uint8_t)sub_141520f60(v21) == 0) goto L_b64;
                        }
                    }
                    v22 = v4;
                    goto L_b48;
                }
            L_b64:
                if ((uint8_t)sub_142ff6570(88, v23) == 0) {
                    if ((uint8_t)sub_142ff6710(88, v23) == 0) {
                        return 88;
                    }
                    v29 = v4 == 1;
                    v30 = 88;
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
                    v22 = v29 ? v30 : v4;
                    v12 = (struct s_142ff9540_38 *)a5;
                    v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                    goto L_b48;
                }
                v27 = v4 == 1;
                v28 = 88;
            }
            v22 = v27 ? v28 : v4;
        }
    L_b48:
        v31 = *(uint32_u *)(*(uint64_u *)&local_268[88] + 156);
        if (sub_144da10f0(v31) == 0) {
            v32 = 0;
        } else {
            v33 = (struct s_140d8aa30_0 *)sub_144f3e9a0(v31, 0, 0xffffffff);
            if (v33 == NULL) {
                v32 = 0;
            } else {
                v32 = (uint32_t)sub_140d8aa30(v33, 1);
            }
        }
        if ((v23->f0x8c_8 & 8) == 0 && (v23->f0x90_8 & 0x1c) == 0) {
            if (v11 != NULL) {
                if ((uint8_t)sub_144fa4c80(v11, 16) != 0) goto L_b53;
            }
            v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[88]));
            *(uint32_u *)&local_268[68] = v22;
            v35 = (uint32_t)sub_14522cfb0(v34, &local_178, 6);
            if (__builtin_expect(!!(v35 == 0), 0)) {
                v36 = NULL;
                goto L_b119;
            }
            *(uint64_u *)&local_268[104] = v35;
            v37 = 0;
            v38 = 0;
            v36 = NULL;
            v39 = 0;
            v40 = v35;
            do {
                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_268 + (v37 << 3) + 240)));
                if (v41 == NULL) goto continue_b86;
                if (__builtin_expect(!!((uint8_t)sub_14530eff0(v41, 3) != 0), 1)) {
                    if ((uint8_t)sub_14530eff0(v41, 59) == 0) goto continue_b86;
                }
                sub_140dcf0a0(local_1e8, v41, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_268[88])));
                v42 = *(uint32_u *)local_1e8;
                if ((uint8_t)sub_140087aa0(v42) == 0) goto continue_b86;
                v43 = v38;
                if (v38 != 0) {
                    v44 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v36)) + (v44 << 2)) == v42) {
                            v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                            goto continue_b86;
                        }
                        v44 = v44 + 1;
                    } while (v43 != v44);
                }
                if (__builtin_expect(!!(v38 != v39), 0)) {
                    v45 = v39;
                    *(uint32_u *)(((char *)(v36)) + (v43 << 2)) = v42;
                    v40 = *(uint64_u *)&local_268[104];
                    v38 = v38 + 1;
                    v39 = v45;
                    v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                } else {
                    v46 = (v39 < 2 ? 1 : v39 >> 1) + v39;
                    v47 = (void *)sub_144d9c140(4, v46 << 2);
                    if (v39 != 0) {
                        memcpy(v47, v36, (uint64_t)v39 << 2);
                    }
                    if (v36 == NULL) {
                        *(uint32_u *)(((char *)(v47)) + (v43 << 2)) = v42;
                        v40 = *(uint64_u *)&local_268[104];
                        v38 = v38 + 1;
                        v36 = v47;
                        v39 = v46;
                        v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                    } else {
                        sub_144d9c130(((uint64_t)(v36)));
                        *(uint32_u *)(((char *)(v47)) + (v43 << 2)) = v42;
                        v40 = *(uint64_u *)&local_268[104];
                        v38 = v38 + 1;
                        v36 = v47;
                        v39 = v46;
                        v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                    }
                }
            continue_b86:
                v37 = v37 + 1;
            } while (v37 != v40);
            v12 = (struct s_142ff9540_38 *)a5;
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
            if (v38 != 0) goto L_b124;
            goto L_b119;
        }
    L_b53:
        v48 = (uint32_t)sub_14522cfb0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_268[88])), &local_178, 6);
        if (v48 == 0) {
            v49 = v23->f0x90_32;
            if ((v49 & 0xc) != 0) {
                if ((uint8_t)sub_142ff6570(145, v23) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_142ff6710(145, v23) == 0), 0)) {
                        return 145;
                    }
                }
                v22 = v22 == 1 ? 145 : v22;
            }
            if ((v49 & 0x10) != 0) {
                v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                if ((uint8_t)sub_142ff6570(156, v23) != 0) {
                    v50 = v22 == 1 ? 156 : v22;
                    *(uint32_u *)&local_268[68] = v50;
                    v36 = NULL;
                    goto L_b119;
                }
                if ((uint8_t)sub_142ff6710(156, v23) == 0) {
                    return 156;
                }
                v22 = v22 == 1 ? 156 : v22;
                v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
            } else {
                v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
            }
            *(uint32_u *)&local_268[68] = v22;
            v36 = NULL;
        } else {
            v51 = v23->f0x8c_8 & 8;
            *(uint32_u *)&local_268[68] = v22;
            if (v51 != 0 || (v23->f0x90_8 & 0x18) != 0) {
                if (v11 == NULL) {
                    v52 = NULL;
                } else {
                    v52 = (struct s_142ff9540_44 *)sub_1450da490(v11->f0x9c_32);
                }
            } else {
                if (v11 == NULL) {
                    v36 = NULL;
                    goto L_b119;
                }
                if ((uint8_t)sub_144fa4c80(v11, 16) == 0) {
                    v36 = NULL;
                    goto L_b119;
                }
                v52 = (struct s_142ff9540_44 *)sub_1450da490(v11->f0x9c_32);
            }
            *(uint32_u *)&local_268[104] = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 ^ 1);
            v53 = 0;
            v54 = 0;
            v55 = 0;
            do {
                v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_268 + (v53 << 3) + 240)));
                if (v56 == NULL || (v56->f0x34_8 & 1) == 0) goto continue_b103;
                v57 = v23->f0x8c_32;
                if ((v57 & 8) != 0) {
                    if ((uint8_t)sub_142ffa3d0(v56) == 0) {
                        if (__builtin_expect(!!((((v57 & 0x10) == 0) | *(uint8_t *)&local_268[104]) != 0), 0)) {
                            v58 = ((struct s_1400f9670_36 *)(*(ptr_u *)&local_268[72]));
                            goto L_b100;
                        }
                    }
                    v58 = ((struct s_1400f9670_36 *)(*(ptr_u *)&local_268[72]));
                    if ((uint8_t)sub_142ff6570(149, v58) != 0) {
                        v59 = *(uint32_u *)&local_268[68];
                        *(uint32_u *)&local_268[68] = v59 == 1 ? 149 : v59;
                    } else {
                        if ((uint8_t)sub_142ff6710(149, v58) == 0) {
                            return 149;
                        }
                        v60 = *(uint32_u *)&local_268[68];
                        *(uint32_u *)&local_268[68] = v60 == 1 ? 149 : v60;
                    }
                } else {
                    v58 = ((struct s_1400f9670_36 *)(*(ptr_u *)&local_268[72]));
                }
            L_b100:
                v61 = v58->f0x90_32;
                v62 = (uint64_t)v56 == *(uint64_u *)&local_268[80];
                if (__builtin_expect(!!(((((uint8_t)v61 & 0x10) == 0) | (v52 == NULL)) == 0), 0)) {
                    sub_140019da0(v52->f0xfd4_32, local_1e8);
                    sub_140312470(local_1a8, v56, 0, 1);
                    v54 = v54 | (*(uint32_u *)local_1e8 == *(uint32_u *)local_1a8);
                }
                v55 = v55 | (v62 & (uint8_t)((v61 & 8) >> 3));
                sub_1401e85d0(v56);
                v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
            continue_b103:
                v53 = v53 + 1;
            } while (v48 != v53);
            v63 = v23->f0x90_32;
            if (((((v63 & 8) == 0) | v55) & 1) == 0) {
                if ((uint8_t)sub_142ff6570(145, v23) == 0) {
                    if ((uint8_t)sub_142ff6710(145, v23) == 0) {
                        return 145;
                    }
                }
                v64 = *(uint32_u *)&local_268[68];
                v65 = v64 == 1 ? 145 : v64;
                v12 = (struct s_142ff9540_38 *)a5;
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
            } else {
                v65 = *(uint32_u *)&local_268[68];
                v12 = (struct s_142ff9540_38 *)a5;
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
            }
            if (((((v63 & 0x10) == 0) | v54) & 1) == 0) {
                if ((uint8_t)sub_142ff6570(156, v23) == 0) {
                    if ((uint8_t)sub_142ff6710(156, v23) == 0) {
                        return 156;
                    }
                    v12 = (struct s_142ff9540_38 *)a5;
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
                }
                v65 = v65 == 1 ? 156 : v65;
            }
            *(uint32_u *)&local_268[68] = v65;
            v36 = NULL;
        }
    L_b119:
        if ((v23->f0x8e_8 & 1) == 0) {
            if (*(uint8_t *)&g_1499a8160 != 1 || v12 == NULL) goto L_b198;
            if (__builtin_expect(!!((v23->f0x94_32 & 0x8000) == 0), 1)) {
                v38 = 0;
                goto L_b125;
            }
            goto L_b198;
        }
        v38 = 0;
    L_b124:
        if (v12 != NULL) {
        L_b125:
            v66 = *(uint32_u *)(*(uint64_u *)&local_268[88] + 156);
            v67 = (struct s_142ff9540_48 *)sub_144d9f7c0(v66);
            if (v67 == NULL) {
                *(uint32_u *)&local_268[96] = 5;
            } else {
                if (v67->f0x40_8 != 1) {
                    v68 = v67->f0x14_32;
                } else {
                    v68 = v67->f0x18_32;
                }
                *(uint32_u *)&local_268[96] = v68;
            }
            *(uint32_u *)&local_268[116] = v38;
            if (v11 == NULL || v11->f0x30_8 != 4) {
                *(uint32_u *)&local_268[100] = 0;
                v69 = v66;
            } else {
                v70 = ((struct s_140001440_32 *)(*(ptr_u *)&local_268[88]));
                v71 = sub_1424bc990(v11, v70);
                *(uint32_u *)&local_268[100] = v71;
                v69 = v70->f0x9c_32;
            }
            *(uint64_u *)&local_268[120] = sub_144e63d10(v69);
            v72 = v12->f0x28_16;
            if (v72 != 0) {
                v73 = (void *)v12->f0x20_64;
                v74 = *(uint32_u *)&local_268[116];
                v75 = ((char *)(v73)) + ((uint64_t)v72 << 2);
                *(ptr_u *)&local_1e8[56] = v75;
                for (;;) {
                    v76 = ((struct s_14182f130_33 *)(*(ptr_u *)&g_14ab7f650));
                    v77 = (struct s_14182eba0_3 *)sub_1400ff260(((struct s_1400262f0_0 *)(v76->f0xd0_64)), v76->f0xd8_16, *(uint32_u *)v73);
                    if (v77 == NULL) goto continue_b180;
                    if ((uint8_t)sub_1418f8210(v12, ((struct s_14177e710_32 *)(v77))) != 0) goto continue_b180;
                    if (*(uint32_u *)&local_268[96] != 5) {
                        if ((uint8_t)sub_142f97eb0(v77, *(uint32_u *)&local_268[96]) == 0) {
                            if (*(uint32_u *)&local_268[96] != 1) goto continue_b180;
                            v78 = sub_142f97eb0(v77, 0);
                            if (*(uint64_u *)&local_268[120] == 0 || (uint8_t)v78 == 0) goto continue_b180;
                            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141520f60)(*(uint64_u *)&local_268[120], 0)   == 0) goto continue_b180;
                        }
                    }
                    v79 = *(uint64_u *)&local_268[88];
                    local_178 = 8;
                    v80 = sub_14182e740(((uint64_t)(&local_178)), v12, v77, 0, v79, ((uint64_t)(v11)), 0);
                    if ((int32_t)v80 < 1) goto L_b198;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v80 = (uint32_t)v80;
                        v23 = ((struct s_142ff9540_42 *)(*(ptr_u *)&local_268[72]));
                    }
                    *(uint64_u *)&local_268[104] = (uint32_t)v80;
                    v81 = 0;
                    for (;;) {
                        v82 = *(uint32_u *)(local_268 + (v81 << 3) + 248);
                        if (v82 == 0) goto continue_b157;
                        if (*(uint32_u *)&local_268[116] != 0) {
                            v83 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v36)) + (v83 << 2)) == v82) {
                                    v75 = *(ptr_u *)&local_1e8[56];
                                    v12 = (struct s_142ff9540_38 *)a5;
                                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
                                    goto continue_b180;
                                }
                                v83 = v83 + 1;
                            } while (v74 != v83);
                        }
                        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_268[88])));
                        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_1a8)), v82, 1, 0);
                        v84 = *(uint32_u *)&local_1a8[28] & 0xffffffdf;
                        *(uint32_u *)&local_1a8[28] = v84;
                        *(uint128_t *)local_1e8 = *(uint128_u *)local_1a8;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                            v85 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_1a8[16];
                            if (v85 != 0) {
                                *(uint32_u *)&local_1e8[24] = *(uint32_u *)&local_1a8[24];
                            } else {
                                sub_1455db994();
                                v86 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint32_u *)&local_1e8[24] = *(uint32_u *)&local_1a8[24];
                                if (v86 == 0) {
                                    sub_1455db994();
                                }
                            }
                        } else {
                            *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_1a8[16];
                            *(uint32_u *)&local_1e8[24] = *(uint32_u *)&local_1a8[24];
                        }
                        *(uint32_u *)&local_1e8[28] = v84;
                        v87 = *(uint64_u *)&local_1a8[32];
                        *(uint32_u *)&local_1e8[40] = *(uint32_u *)&local_1a8[40];
                        *(uint64_u *)&local_1e8[32] = v87;
                        v88 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_1e8))))) + 8);
                        v89 = (uint64_t)v88 & 0x1ffff;
                        if (v89 == 0x1ffff) goto continue_b157;
                        v90 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v88 >> 17) & 0x1f) << 3))));
                        if (v90 == NULL) goto continue_b157;
                        v91 = *(uint32_u *)(v90->f0x28_64 + (v89 << 2));
                        if (((v91 >> 17) & 0x3ff) != v88 >> 22) goto continue_b157;
                        v92 = v90->f0x30_32;
                        if ((v91 & v92) != v92) goto continue_b157;
                        v93 = (void *)v90->f0x0_64;
                        if (v93 == NULL) goto continue_b157;
                        v94 = ((char *)(v93)) + (uint32_t)v89 * v90->f0x8_32;
                        v95 = (struct s_142ff9540_55 *)sub_1450da490(*(uint32_u *)(((char *)(v94)) + 156));
                        if (v95 != NULL && (int8_t)v95->f0x11_8 < 0) goto continue_b157;
                        if ((uint8_t)sub_142f916d0(v77, v82, 0) != 0) {
                            v75 = *(ptr_u *)&local_1e8[56];
                            v12 = (struct s_142ff9540_38 *)a5;
                            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
                            goto continue_b180;
                        }
                        if (*(uint8_t *)&local_268[100] != 0) {
                            if ((uint8_t)sub_140087aa0(v82) != 0) {
                                sub_14300d4e0(local_1e8, v82);
                                v96 = *(uint32_u *)local_1e8;
                                if (v96 != 0) {
                                    if ((uint8_t)sub_142f916d0(v77, v96, 0) != 0) {
                                        v75 = *(ptr_u *)&local_1e8[56];
                                        v12 = (struct s_142ff9540_38 *)a5;
                                        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
                                        goto continue_b180;
                                    }
                                }
                            }
                        }
                        if ((uint8_t)sub_14530eff0(((struct s_1400016d0_33 *)(v94)), 59) == 0) {
                            if (sub_141f7d270(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156), v94, 0) != 0) goto continue_b157;
                            if ((uint8_t)sub_142f91810(((struct s_1400016d0_33 *)(v94)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_268[88]))) != 0) goto continue_b157;
                        }
                        if ((uint8_t)sub_14302ec70(((struct s_1400016d0_33 *)(v94)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_268[88]))) == 0) break;
                    continue_b157:
                        v81 = v81 + 1;
                        if (v81 == *(uint64_u *)&local_268[104]) goto L_b198;
                    }
                    v75 = *(ptr_u *)&local_1e8[56];
                    v12 = (struct s_142ff9540_38 *)a5;
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[80]));
                continue_b180:
                    v73 = ((char *)(v73)) + 4;
                    if (v73 == v75) break;
                }
            }
            if ((uint8_t)sub_142ff6570(24, v23) != 0) {
                v97 = *(uint32_u *)&local_268[68];
                *(uint32_u *)&local_268[68] = v97 == 1 ? 24 : v97;
            } else if ((uint8_t)sub_142ff6710(24, v23) == 0) {
                *(uint32_u *)&local_268[68] = 24;
            } else {
                v98 = *(uint32_u *)&local_268[68];
                *(uint32_u *)&local_268[68] = v98 == 1 ? 24 : v98;
            }
        }
    L_b198:
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
        v1 = *(uint32_u *)&local_268[68];
    }
    return v1;
}

int32_t sub_142ffa350(struct s_141293e30_2 *a1, uint32_t a2)
{
    uint64_t rdi;
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_158[40];
    uint8_t local_130[264];

    v1 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(local_130)), a1);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(local_158 + (v3 << 3) + 40);
            if (v4 != NULL) {
                if ((uint8_t)sub_142f97eb0(v4, a2) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint32_t)v1);
            if (v3 != (uint32_t)v1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_142ffa3d0(struct s_142ffa3d0_0 *a1)
{
    uint32_t v1;
    struct s_142ffa3d0_32 *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1411693a0(v1, 40) == 0), 1)) {
        v2 = (struct s_142ffa3d0_32 *)sub_1450449c0(v1);
        if (v2 == NULL || (v2->f0x10_8 & 2) == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142ffa410(uint32_t a1)
{
    return a1 == 35;
}

int32_t sub_142ffa420(uint32_t a1)
{
    if (a1 == 0) {
        return 673;
    }
    if (a1 == 1) {
        return 1;
    }
    return a1 + 672;
}

void sub_142ffa440(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1450da490(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140739560(v1, a2); return;
}

void sub_142ffa470(void *a1, struct s_144fa4cb0_1 *a2)
{
    struct s_142ffa470_32 *v1;
    uint64_t v2;

    v1 = (struct s_142ffa470_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_64;
    }
    *(uint64_u *)a1 = v2;
    return;
}

void sub_142ffa4a0(void *a1, struct s_142ffa4a0_1 *a2)
{
    struct s_142ffa4a0_32 *v1;
    uint32_t v2, v3;
    struct s_142ffa4a0_33 *v4;

    v1 = (struct s_142ffa4a0_32 *)sub_1450da490(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0xa78_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v4 = (struct s_142ffa4a0_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v3 = v4->f0x58_32;
    *(uint32_u *)a1 = v3;
    return;
}

void sub_142ffa4f0(void *a1, struct s_142ffa4f0_1 *a2)
{
    struct s_142ffa4f0_32 *v1;
    struct s_1440ce510_0 *v2;
    uint32_t local_1c;

    v1 = (struct s_142ffa4f0_32 *)sub_144fa4e80(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1440ce510_0 *)v1->f0x1e0_64;
        sub_1440ce510(v2, &local_1c);
        if (local_1c != 0) {
            sub_1440ce510(v2, a1); return;
        }
    }
    *(uint32_u *)a1 = 0x39094f0;
    return;
}

void sub_142ffa550(struct s_142ffa550_0 *a1)
{
    struct s_142ffa550_32 *v1;
    struct s_142ffa550_33 *v2;
    uint32_t v3, v4, v5, v10, v12, v13, v14, v20, v26, v30, v33, v34, v35, v41, v42;
    bool v6;
    uint8_t v7, v46;
    uint128_t v8, v15, v16, v17, v22, v23, v25;
    uint64_t v9, v11, v19, v21, v27, v36, v37, v38, v43, v44;
    float v18, v24;
    v256_t v28, v29;
    struct s_145eb4fd0_2 *v31;
    struct s_142ffa550_34 *v32;
    void *v39;
    struct s_142ffa550_35 *v40;
    struct s_1458925a0_0 *v45;
    uint32_t local_251c;
    uint8_t local_2518[32];
    uint8_t local_24f8[32];
    uint8_t local_24d8[96];
    uint128_t local_2478;
    uint128_t local_2468;
    uint128_t local_2458;
    uint8_t local_2448[100];
    uint8_t local_23d8[32];
    uint8_t local_23b8[32];
    uint8_t local_2398[32];
    uint8_t local_2378[32];
    uint8_t local_2358[32];
    uint8_t local_2338[146];
    uint8_t local_2298[320];
    uint8_t local_2158[416];
    uint8_t local_1f48[7824];

    __chkstk();
    v1 = (struct s_142ffa550_32 *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_14132ff90(v1) == 0) {
        return;
    }
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_2298))->ctor();
    sub_142fb65b0(((struct class_1463b44d8 *)(local_2298)), 0, ((struct s_142fb65b0_2 *)(sub_1418bcb80(v1))));
    class_1462e68f0__vf65((struct class_1462e68f0 *)a1, &local_2458);
    sub_141acaed0(a1, ((struct s_1400044d0_16 *)(&local_2468)), &local_2478, 0, 0, 0);
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    *(uint128_t *)&local_24d8[80] = 0;
    *(uint128_t *)&local_24d8[64] = 0;
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    v5 = v1->f0x528_32;
    v6 = (int8_t)v5 > 1;
    v7 = v6 ? v5 : 1;
    if ((uint8_t)v5 != 0) {
        v1->f0x528_8 = 0;
    }
    v8 = *(uint64_u *)&local_2298[264];
    v9 = *(uint64_u *)&local_2298[276];
    v10 = v4 | v3;
    v11 = *(uint64_u *)&local_2298[312];
    v12 = *(uint32_u *)&local_2298[284];
    v13 = *(uint32_u *)&local_2298[288];
    v14 = *(uint32_u *)&local_2298[296];
    if ((int8_t)v1->f0x540_8 <= -1) {
        v1->f0x540_8 = 0;
    }
    v15 = local_2458;
    v16 = local_2468;
    v17 = local_2478;
    *(uint128_t *)&local_2448[16] = v16;
    *(uint32_u *)local_2448 = v10;
    *(uint128_t *)&local_2448[32] = v17;
    *(uint32_u *)&local_2448[48] = 0;
    *(uint64_u *)&local_2448[56] = 0;
    *(uint64_u *)&local_2448[64] = v11;
    *(uint128_u *)&local_2448[72] = insert128(v_shuffle32x4(v8, v8, 1, 0, 6, 7), v9, 64, 64);
    *(uint32_u *)&local_2448[88] = v12;
    *(uint32_u *)&local_2448[92] = v14;
    *(uint32_u *)&local_2448[96] = v13;
    if (__builtin_expect(!!(v6), 0)) {
        v18 = 6.2831855f / (float)(int32_t)((uint32_t)v7 - 1);
    } else {
        v18 = 0.0f;
    }
    v19 = 0;
    do {
        sub_1416ce2d0(*(uint32_u *)&local_2298[28], *(uint32_u *)&local_2298[32], &local_251c, a1, 0);
        v20 = local_251c;
        if (v20 == 0) {
            sub_1416ce300(((struct class_1463b44d8 *)(local_2298)), local_2158, 0, a1);
            v21 = *(uint64_u *)local_2158;
            if (v21 == 0) goto continue_b21;
            sub_140e2a370(local_2158, v21);
            if ((~*(uint32_u *)local_2158 & 0x3fffff) == 0) goto continue_b21;
        } else {
            if (sub_1414739b0(v20) == 0) goto continue_b21;
            v21 = 0;
        }
        v22 = *(uint128_t *)&local_24d8[80];
        v23 = *(uint128_t *)&local_24d8[64];
        *(uint32_u *)local_24d8 = 0x3f800000;
        *(uint128_u *)&local_24d8[4] = v22;
        *(uint32_u *)&local_24d8[20] = 0x3f800000;
        *(uint128_u *)&local_24d8[24] = v23;
        *(uint64_u *)&local_24d8[40] = 0x3f800000;
        *(uint128_t *)&local_24d8[48] = v15;
        if ((uint8_t)v19 != 0) {
            v24 = v18 * (float)(int32_t)(uint32_t)(uint8_t)(v19 - 1);
            v25 = sinf(v24);
            *(uint64_u *)&local_24d8[48] = v_fmuladd32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_shuffle32x4(v25, as_u128(cosf(v24)), 0, 4, 2, 3), v15);
        }
        v26 = *(uint64_u *)&local_2298[312];
        v27 = ((uint64_t)!((v26 >> 12) & 1) << 1) + 2;
        if (sub_1414739b0(v20) == 0) {
            sub_14086e840(((struct s_14068de80_0 *)(local_2338)), v21, v27);
            v28 = *(v256_u *)local_24d8;
            v29 = *(v256_u *)&local_24d8[32];
            *(uint8_t *)&local_2338[64] = 1;
            v30 = *(uint32_u *)&local_2298[264];
            *(v256_u *)local_2338 = v28;
            *(v256_u *)&local_2338[32] = v29;
            *(uint8_t *)&local_2338[145] = *(uint8_t *)&local_2338[145] | 1;
            v31 = (struct s_145eb4fd0_2 *)sub_143344310(v30);
            if (__builtin_expect(!!(v31 != NULL), 0)) {
                sub_14120dc00(((struct s_140216c50_0 *)(local_2158)));
                if ((uint8_t)sub_145eb4fd0(((struct s_1404bef30_1 *)(local_2338)), ((struct s_142552a90_0 *)(local_2158)), v31) != 0) {
                    *(uint32_u *)&local_2338[96] = 4;
                }
                v32 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1f48[7816]));
                if (v32 != NULL) {
                    v33 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
                    if (v33 == 1) {
                        VCALL(v32, 1)(v32);
                        v34 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
                        if (v34 == 1) {
                            VCALL(v32, 2)(v32);
                        }
                    }
                }
                v35 = *(uint32_u *)&local_2158[412];
                if (v35 != 0) {
                    v36 = (uint64_t)local_1f48;
                    v37 = ((uint64_t)v35 << 8) + ((uint64_t)v35 << 3);
                    do {
                        *(uint32_u *)(v36 - 12) = 0;
                        v38 = v36 - 8;
                        v39 = *(ptr_u *)v38;
                        if (__builtin_expect(!!(v36 != (uint64_t)v39 && v39 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v39)));
                        }
                        *(uint32_u *)(v36 - 16) = 8;
                        *(uint64_u *)v38 = 0;
                        v40 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v36 - 32)));
                        if (v40 == NULL) goto continue_b34;
                        v41 = atomic_add32((uint64_t)&v40->f0x8_32, 0xffffffff);
                        if (v41 != 1) goto continue_b34;
                        VCALL(v40, 1)(v40);
                        v42 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
                        if (v42 == 1) {
                            VCALL(v40, 2)(v40);
                        }
                    continue_b34:
                        v36 = v36 + 264;
                        v37 = v37 - 264;
                    } while (v37 != 0);
                }
                *(uint64_u *)&local_2158[408] = 30;
                *(uint32_u *)&local_2158[388] = 0;
                v43 = *(uint64_u *)&local_2158[392];
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)&local_2158[384] = 0;
                *(uint64_u *)&local_2158[392] = 0;
                *(uint32_u *)&local_2158[356] = 0;
                v44 = *(uint64_u *)&local_2158[360];
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            }
            *(ptr_u *)local_2518 = local_2448;
            *(ptr_u *)&local_2518[8] = (void *)sub_142ffac30;
            *(ptr_u *)&local_2518[16] = (void *)sub_1424ceb90;
            *(v256_u *)local_2398 = v256(0, 0, 0, 0);
            *(v256_u *)local_23b8 = v256(0, 0, 0, 0);
            *(v256_u *)local_23d8 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_2518[24] = (void *)sub_140004380;
            sub_141276fa0(((struct s_141277140_1 *)(local_2338)), local_2518, local_23d8, local_23b8, ((uint64_t)(local_2398)));
        } else {
            v45 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&g_14ab56d70));
            *(ptr_u *)local_24f8 = local_2448;
            *(ptr_u *)&local_24f8[8] = (void *)sub_142ffac30;
            *(ptr_u *)&local_24f8[16] = (void *)sub_1424ceb90;
            *(v256_u *)local_2358 = v256(0, 0, 0, 0);
            *(v256_u *)local_2378 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_24f8[24] = (void *)sub_140004380;
            sub_1427ac990(v45, v20, local_24d8, v27, (uint8_t)((v26 >> 12) & 1), 1, ((uint64_t)(local_24f8)), ((uint64_t)(local_2378)), ((uint64_t)(local_2358)), 0, 0, 0);
        }
    continue_b21:
        v46 = (uint8_t)v19 + 1;
        v19 = (v19 & 0xffffffffffffff00) | v46;
    } while (v46 != v7);
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_2298))->dtor();
    return;
}

void sub_142ffac30(struct s_142ffac30_0 *a1, uint64_t a2, struct s_142ffac30_2 *a3)
{
    uint32_t v1, v4, v5, v75, v87, v90, v91, v92, v93, v95, v97;
    struct s_142ffac30_33 *v2;
    struct s_142ffac30_32 *v3;
    struct s_142ffac30_34 *v6;
    uint64_t v7, v9, v10, v12, v26, v69, v77, v78, v79, v80, v81;
    float v8, v11, v25, v40, v73, v76;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72,
        v74, v82;
    struct s_142ffac30_35 *v83;
    int32_t v84;
    struct s_142ffac30_36 *v85;
    uint8_t v86, v88;
    struct s_142ffac30_37 *v89;
    struct s_142ffac30_38 *v94;
    struct s_140d0edd0_0 *v96;
    uint8_t local_25c[36];
    uint64_t local_230;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[320];

    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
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
            v2 = (struct s_142ffac30_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_1412160d0(a3, 1, 1);
    v6 = (struct s_142ffac30_34 *)sub_144dd11e0(a3->f0x9c_32);
    if (v6 != NULL) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = 3.051851e-5f * *(float_u *)&g_149e43f78;
        v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = v8 * (float)(int32_t)((uint32_t)v10 & 0x7fff);
        v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v13 = (uint128_t)as_u32(v11 * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v16, v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v20 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v15 & u128(0x100000001, 0x100000001);
        v22 = v_select32x4(v_eq32x4(v21, 0), v19, v20);
        v23 = v_select32x4(v_sub32x4(0, v21), v19, v20);
        v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)&local_25c[20] = v24;
        *(uint128_t *)&local_25c[4] = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v8 * (float)(int32_t)((uint32_t)v12 & 0x7fff);
        v26 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        v27 = (uint128_t)as_u32(0.63661975f * v25);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v30 = v_sitof32x4(v29);
        v31 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v30, v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
        v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = v29 & u128(0x100000001, 0x100000001);
        v36 = v_select32x4(v_eq32x4(v35, 0), v33, v34);
        v37 = v_select32x4(v_sub32x4(0, v35), v33, v34);
        v38 = insert128(0x38000100, as_u32(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 3.051851e-5f * *(float_u *)&g_149e43f7c, a1->f0x18_f32)), 0, 32);
        v39 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        *(uint64_u *)&g_146df5b88 = v26;
        v40 = (float)(int32_t)((uint32_t)v26 & 0x7fff) * v8;
        v41 = (uint128_t)as_u32(0.63661975f * v40);
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v44 = v_sitof32x4(v43);
        v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0)));
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
        v49 = v43 & u128(0x100000001, 0x100000001);
        v50 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
        v51 = v_select32x4(v_sub32x4(0, v49), v48, v47);
        v52 = v_shuffle32x4(v39, v38, 0, 1, 4, 3);
        v53 = v_fmul32x4(v52, *(uint128_u *)&local_25c[4]);
        v54 = v_fmul32x4(v52, *(uint128_u *)&local_25c[20]);
        v55 = v_shuffle32x4(v53, v53, 3, 2, 5, 7);
        v56 = v_fsub32x4(v55, v54);
        v57 = v_shuffle32x4(insert128(v39, (uint64_t)v_fadd32x4(v54, v55), 64, 64), v56, 0, 1, 6, 3);
        v58 = v_shuffle32x4(v57, v57, 0, 2, 7, 7);
        v59 = v_fmul32x4(v58, v_select32x4(v_eq32x4(v_sub32x4(v29, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v60 = v_fmul32x4(v58, v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v61 = v_shuffle32x4(v59, v59, 2, 3, 4, 7);
        v62 = v_fsub32x4(v61, v60);
        v63 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v61, v60), v56, 1, 3), v62, 0, 2, 4, 5);
        v64 = v_fmul32x4(v63, v_select32x4(v_eq32x4(v_sub32x4(v43, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v65 = v_fmul32x4(v63, v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v66 = v_shuffle32x4(v64, v64, 1, 0, 7, 7);
        v67 = v_fadd32x4(v66, v65);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64, __noarg,   &v68);
        v69 = *(uint64_u *)&g_146df5b88;
        v70 = (uint32_t)v68;
        v71 = *(uint32_u *)&g_149e43f80;
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = a1->f0x28_f32;
        v74 = a1->f0x20_64;
        v75 = a1->f0x2c_32;
        v76 = as_f32((uint32_t)v72) * 6.103702e-5f;
        local_228 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v66, v65), v67, 0, 4, 1, 5), v_shuffle32x4(v62, v67, 0, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v70, v70, 0, 0, 0, 0));
        v77 = (uint64_t)(uint32_t)v69 * 0x5cdcfaa7 + (v69 >> 32);
        v78 = (uint64_t)(uint32_t)v77 * 0x5cdcfaa7 + (v77 >> 32);
        v79 = (uint64_t)(uint32_t)v78 * 0x5cdcfaa7 + (v78 >> 32);
        *(uint64_u *)&g_146df5b88 = v79;
        *(uint64_u *)local_218 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v77, (uint16_t)v78, 16, 16) & 0x7fff7fff7fff7fff)), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), v_fsub32x4(v74, v72));
        *(float_u *)&local_218[8] = f32_fma(v76, (float)(int32_t)((uint32_t)v79 & 0x7fff), v73 - as_f32((uint32_t)v72));
        *(uint32_u *)&local_218[12] = v75;
        sub_145232c20(v6, &local_228, local_218);
    }
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_208))->ctor();
    *(uint32_u *)&local_208[28] = a1->f0x30_32;
    *(uint64_u *)&local_208[16] = a1->f0x38_64;
    v80 = a1->f0x40_64;
    v81 = v80 & 0xfffffffffffff;
    *(uint64_u *)&local_208[312] = v81;
    v82 = a1->f0x48_64;
    *(uint64_u *)&local_208[264] = v_shuffle32x4(v82, v82, 1, 0, 6, 7);
    *(uint64_u *)&local_208[276] = a1->f0x50_64;
    *(uint32_u *)&local_208[284] = a1->f0x58_32;
    *(uint32_u *)&local_208[288] = a1->f0x60_32;
    *(uint32_u *)&local_208[296] = a1->f0x5c_32;
    if ((a3->f0xb4_32 & 0x3e) == 4) {
        sub_1409a12c0(a3, (uint8_t)(((uint32_t)v80 >> 16) & 1), 0, 1);
        v81 = *(uint64_u *)&local_208[312];
    }
    if (!((v81 >> 12) & 1)) {
        sub_14509ce30(a3, 1, 1, 0);
    }
    v83 = (struct s_142ffac30_35 *)sub_140a0aa60(a3->f0x9c_32);
    if (v83 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 34, 1, 1, 1, 1, 5);
        v83 = (struct s_142ffac30_35 *)sub_140a0aa60(a3->f0x9c_32);
        if (v83 == NULL) goto L_b16;
    }
    sub_1440ce5d0(((struct s_141312a20_38 *)(v83)), *(uint32_u *)&local_208[272]);
    v84 = *(uint32_u *)&local_208[280];
    if (v84 >= 0) {
        v83->f0x1f0_32 = v84;
    }
L_b16:
    v85 = (struct s_142ffac30_36 *)sub_1450da490(a3->f0x9c_32);
    if (v85 == NULL) {
        v86 = 1;
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v85 = (struct s_142ffac30_36 *)sub_1450da490(a3->f0x9c_32);
        if (v85 == NULL) goto L_b24;
    }
    sub_141a0f2e0(a3, 0);
    if (v2 == NULL) {
        v87 = 0x1ffff;
    } else {
        v88 = v2->f0x30_8;
        v89 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v88 << 3))));
        v90 = (uint32_t)(((uint64_t)v2 - v89->f0x0_64) / v89->f0x8_32) & 0x1ffff;
        v87 = (((uint32_t)v88 & 0x1f) << 17) | v90 | ((*(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2)) << 5) & 0xffc00000);
    }
    v85->f0x548_32 = v87;
    v91 = *(uint32_u *)&local_208[296];
    if (v85->f0xa78_32 == v91) {
        sub_141430390(a3, 22, 1, 0);
        v86 = 0;
    } else {
        v85->f0xa78_32 = v91;
        sub_141430390(a3, 22, 1, 0);
        v86 = 0;
    }
L_b24:
    v92 = *(uint32_u *)&local_208[276];
    if (v92 != 0) {
        sub_142fabbf0(a3, v92, 1, 1);
    }
    sub_142f865f0(a3, v2, ((struct s_1402c6290_65 *)(local_208)));
    sub_142fabd40(*(uint32_u *)&local_208[268], *(uint64_u *)&local_208[312], local_25c, ((struct class_1462e6510 *)(a3)));
    v93 = *(uint32_u *)local_25c;
    if (v93 != 0) {
        v94 = (struct s_142ffac30_38 *)sub_141a88d20(v93, 0);
        if (v94 != NULL) {
            if (v86 == 0) {
                v85->f0x890_64 = v94->f0x150_64;
            }
            sub_142bf8430(a3, v94, 0, 0);
            a3->f0xed_8 = a3->f0xed_8 | 1;
        }
    }
    v95 = *(uint32_u *)&local_208[264];
    if (v95 == 0) {
        ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_208))->dtor();
        return;
    }
    if (sub_1417896e0(v95) == 0) {
        ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_208))->dtor();
        return;
    }
    v96 = (struct s_140d0edd0_0 *)sub_140adfb80(a3->f0x9c_32);
    if (__builtin_expect(!!(v96 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 0x1000b, 1, 1, 1, 1, 5);
        v96 = (struct s_140d0edd0_0 *)sub_140adfb80(a3->f0x9c_32);
        if (v96 == NULL) {
            ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_208))->dtor();
            return;
        }
        v97 = *(uint32_u *)&local_208[264];
    } else {
        v97 = v95;
    }
    local_230 = (uint64_t)a3;
    sub_141ca2360(&local_230, v97, 0, 0);
    sub_140d0edd0(v96, 38);
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_208))->dtor();
    return;
}

void sub_142ffb5b0(struct s_142ffb5b0_0 *a1, uint32_t a2)
{
    struct s_142ffb5b0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_1c;

    v1 = (struct s_142ffb5b0_32 *)sub_144e59150(a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x58_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0) {
                sub_141aaa7a0(&local_1c, v3, 0);
                sub_1427c58d0(a1, v3, local_1c); return;
            }
        }
    }
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    v4 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x0_64 = v4;
    return;
}

void sub_142ffb620(uint32_t a1, struct s_142ffb620_1 *a2, void *a3, void *a4)
{
    struct s_142ffb620_32 *v1;
    void *v2;
    uint32_t v3;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_142ffb620_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x58_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0) {
                *(v256_u *)local_38 = *(v256_u *)a4;
                *(v256_u *)local_58 = *(v256_u *)a3;
                *(uint64_u *)local_68 = a2->f0x0_64;
                *(uint32_u *)&local_68[8] = a2->f0x8_32;
                sub_1427c5970(v3, ((struct s_1401807d0_0 *)(local_68)), local_58, local_38);
            }
        }
    }
    return;
}

void *sub_142ffb690(uint32_t a1)
{
    struct s_142ffb690_32 *v1;
    struct s_142ffb690_33 *v2;
    uint16_t v3;
    struct s_142ffb690_34 *v4;
    uint64_t v5, v8, v10, v12, v14, v17, v18, v20, v25, v29, v30, v31, v33, v35, v36, v37, v38, v39, v41,
        v43;
    uint32_t v6, v7, v13, v15, v24, v28, v42;
    struct s_142ffb690_36 *v9;
    void *v11, *v16, *v19, *v21, *v22, *v23, *v26, *v27, *v34;
    bool v32;
    struct s_1433369c0_0 *v40;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;

    if (a1 != 0) {
        v1 = ((struct s_142ffb690_32 *)(*(ptr_u *)&g_149df78e0));
        v2 = (struct s_142ffb690_33 *)sub_1433397f0(((struct s_140067900_33 *)(v1->f0x3188_64)), a1);
        if (v2 == NULL) {
            return sub_140b1ed80(((struct s_140b1ed80_0 *)(v1->f0xc80_64)), a1);
        }
        v3 = v2->f0x20_16;
        if (v3 == 0) {
            return sub_140b1ed80(((struct s_140b1ed80_0 *)(v1->f0xc80_64)), a1);
        }
        v4 = (struct s_142ffb690_34 *)v2->f0x18_64;
        v5 = ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v4;
        do {
            v6 = v4->f0x14_32;
            v7 = v4->f0x0_32;
            v8 = (uint64_t)v6 << 5;
            if (__builtin_expect(!!(v6 != 0), 1)) {
                v9 = (struct s_142ffb690_36 *)v4->f0x18_64;
                local_a4 = v7;
                v10 = sub_144d9c140(8, v8);
                if (__builtin_expect(!!(v10 == 0), 1)) {
                    __trap("bp");
                }
                v11 = ((char *)((void *)v9)) + v8;
                v12 = v10;
                do {
                    if (v12 == 0) goto continue_b34;
                    *(uint64_u *)v12 = v9->f0x0_64;
                    v13 = v9->f0xb_32;
                    *(uint32_u *)(v12 + 8) = v9->f0x8_32;
                    *(uint32_u *)(v12 + 11) = v13;
                    v14 = v12 + 16;
                    *(uint128_u *)v14 = 0;
                    v15 = v9->f0x14_32;
                    local_90 = v15;
                    if (v15 == 0) goto continue_b34;
                    v16 = (void *)v9->f0x18_64;
                    v17 = (uint64_t)v15 << 5;
                    v18 = sub_144d9c140(8, v17);
                    local_a0 = v18;
                    *(uint64_u *)(v12 + 24) = v18;
                    if (v18 == 0) {
                        __trap("bp");
                    }
                    v19 = ((char *)(v16)) + 24;
                    local_88 = (uint64_t)v19;
                    *(uint32_u *)v14 = v15;
                    v20 = 0;
                    do {
                        v21 = (void *)(v18 + v20);
                        if (v21 == NULL) goto continue_b31;
                        v22 = ((char *)(v19)) + v20;
                        *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v22)) - 16);
                        *(uint64_u *)v21 = *(uint64_u *)(((char *)(v22)) - 24);
                        v23 = ((char *)(v21)) + 16;
                        *(uint128_u *)v23 = 0;
                        v24 = *(uint32_u *)(((char *)(v22)) - 4);
                        if (v24 == 0) goto continue_b31;
                        v25 = (uint64_t)v24 << 3;
                        v26 = *(ptr_u *)v22;
                        v27 = (void *)sub_144d9c140(8, v25);
                        *(ptr_u *)(((char *)(v21)) + 24) = v27;
                        if (v27 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v23 = v24;
                        memcpy(v27, v26, v25);
                        *(uint32_u *)(((char *)(v21)) + 20) = v24;
                    continue_b31:
                        v20 = v20 + 32;
                    } while (v17 != v20);
                    *(uint32_u *)(v12 + 20) = v15;
                continue_b34:
                    v12 = v12 + 32;
                    local_b0 = v12;
                    v9 = ((struct s_1427f81a0_36 *)(((char *)((void *)v9)) + 32));
                    local_98 = (uint64_t)v9;
                } while (v9 != v11);
            } else {
                v10 = 0;
            }
            v28 = v4->f0x24_32;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                v29 = v4->f0x28_64;
                local_a4 = v7;
                v30 = ((uint64_t)v28 << 4) + ((uint64_t)v28 << 5);
                local_a0 = v30;
                v31 = sub_144d9c140(8, v30);
                v32 = v31 == 0;
                if (v32) {
                    __trap("bp");
                }
                v33 = 0;
                do {
                    v34 = (void *)(v31 + v33);
                    if (v34 != NULL) {
                        sub_143338f00(((struct s_143338f00_0 *)(v34)), ((struct s_1433368b0_0 *)(v29 + v33)));
                    }
                    v33 = v33 + 48;
                } while (v30 != v33);
                v35 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v7)));
                v36 = 0;
                do {
                    sub_1433368b0(((struct s_1433368b0_0 *)(v31 + v36)));
                    v36 = v36 + 48;
                } while (v30 != v36);
                if (!v32) {
                    sub_144d9c130(v31);
                }
            } else {
                v35 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v7)));
            }
            if (v6 != 0) {
                v37 = v8 + v10;
                v38 = v10;
                do {
                    v39 = v38 + 24;
                    v40 = ((struct s_1400277e0_0 *)(*(ptr_u *)v39));
                    v41 = v38 + 20;
                    v42 = *(uint32_u *)v41;
                    if (v42 != 0) {
                        v43 = (uint64_t)v42 << 5;
                        do {
                            sub_1433369c0(v40);
                            v40 = ((struct s_1400277e0_0 *)(((char *)((void *)v40)) + 32));
                            v43 = v43 - 32;
                        } while (v43 != 0);
                        v40 = ((struct s_1400277e0_0 *)(*(ptr_u *)v39));
                    }
                    *(uint32_u *)v41 = 0;
                    if (v40 != NULL) {
                        sub_144d9c130(((uint64_t)(v40)));
                    }
                    *(uint32_u *)(v38 + 16) = 0;
                    *(uint64_u *)v39 = 0;
                    v38 = v38 + 32;
                } while (v38 != v37);
            }
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v4 = ((struct s_142ffb690_34 *)(((char *)((void *)v4)) + 48));
        } while ((uint64_t)v4 != v5);
        if (v35 != 0) {
            return (void *)v35;
        }
        v1 = ((struct s_142ffb690_32 *)(*(ptr_u *)&g_149df78e0));
        return sub_140b1ed80(((struct s_140b1ed80_0 *)(v1->f0xc80_64)), a1);
    }
    return NULL;
}

int8_t sub_142ffba70(struct s_142ffba70_0 *a1, struct s_1406033b0_0 *a2)
{
    struct s_142ffba70_32 *v1;
    uint64_t v2;

    if (a1->f0x30_8 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_1406033b0(a2, a1) == 0), 1)) {
            v1 = (struct s_142ffba70_32 *)sub_144efb210(a1->f0x9c_32);
            if (v1 != NULL) {
                v2 = sub_140083270(v1->f0x18c_32);
                if ((uint8_t)v2 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_142ffbac0(struct s_142ffbac0_0 *a1)
{
    uint32_t v1, v3, v5, v8, v9, v13, v14;
    uint32_t v2, v4, v15;
    uint64_t v6;
    struct s_142ffbac0_32 *v7;
    void *v10;
    uint8_t v11;
    struct s_142ffbac0_33 *v12;

    v1 = *(uint32_u *)&g_147f025c0;
    if (v1 != 6) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_147f025c0 = 5;
        v3 = *(uint32_u *)&g_147f025bc;
        v4 = v3 != 5 ? v3 + 1 : 0;
        *(uint32_u *)&g_147f025bc = v4;
        v5 = *(uint32_u *)(g_147f025a0 + ((int64_t)v4 << 2));
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v2 = 5;
            goto L_b8;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v2 = 5;
            goto L_b8;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) {
            v2 = 5;
            goto L_b8;
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            v2 = 5;
            goto L_b8;
        }
        ((void (*)(FD_ANYARGS))sub_1416753d0)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32, 1, 5);
        v2 = *(uint32_u *)&g_147f025c0;
    }
    if (v2 > 5) {
        return;
    }
L_b8:
    v11 = a1->f0x30_8;
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
    v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)&g_147f025b8;
    v15 = v14 == 5 ? 0 : v14 + 1;
    *(uint32_u *)(g_147f025a0 + ((int64_t)v15 << 2)) = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v11 & 0x1f) << 17) | v13);
    *(uint32_u *)&g_147f025b8 = v15;
    *(uint32_u *)&g_147f025c0 = v2 + 1;
    return;
}

int32_t sub_142ffbc00(void *a1, void *a2, void *a3, struct s_142ffbc00_3 *a4, uint64_t a5)
{
    struct s_142ffbc00_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_48;
    uint8_t local_3c[9];

    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    *(uint8_t *)a3 = 255;
    if (a4 == NULL) {
        return 0;
    }
    *(uint64_u *)local_3c = 0;
    *(uint8_t *)&local_3c[8] = 255;
    if ((uint8_t)sub_140d322b0(a4->f0x9c_32, ((struct s_14001b020_1 *)(local_3c))) == 0) {
        return 0;
    }
    v1 = ((struct s_140d32160_33 *)(*(ptr_u *)&g_14ab7f650));
    v2 = a5;
    *(uint64_u *)a1 = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, *(uint32_u *)local_3c)));
    *(uint64_u *)a2 = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xd0_64)), v1->f0xd8_16, *(uint32_u *)&local_3c[4])));
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    *(uint8_t *)a3 = *(uint8_t *)&local_3c[8];
    if (v2 == 0) {
        return v3;
    }
    local_48 = 0;
    if ((uint8_t)sub_142f8d740(a4, &local_48) != 0 && local_48 == v2) {
        return v3;
    }
    if ((uint8_t)sub_142fec5e0(a4, &local_48) != 0 && local_48 == v2) {
        return v3;
    }
    return 0;
}

int32_t sub_142ffbcf0(struct s_142ffbcf0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v6, v10, v11;
    uint64_t v2, v5, v7;
    void *v3;
    struct s_142ff4160_2 *v8;
    struct s_142ffbcf0_32 *v9;

    v1 = a1->f0x230c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x2410_64;
        v4 = a1->f0x2418_32;
        v5 = 0;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 8976);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v8 = NULL;
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (!(v9 == NULL)) {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                    if ((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0) {
                        v8 = (struct s_142ff4160_2 *)((uint32_t)v7 * v9->f0x8_32 + v9->f0x0_64);
                    } else {
                        v8 = NULL;
                    }
                } else {
                    v8 = NULL;
                }
            }
            if ((uint8_t)sub_142ff4160(v3, v4, v8) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v5 = v5 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
        } while (v5 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142ffbdd0(struct s_142ffbdd0_0 *a1, uint16_t a2)
{
    struct s_142ffbdd0_32 *v1;
    bool v2;
    int16_t v3;
    struct s_14132ff90_0 *v4;
    struct s_142ffbdd0_33 *v5;
    struct s_14010a630_0 *v6;
    uint64_t v7, v8;
    uint16_t v9;
    struct s_14132ff90_0 *v10;
    struct s_142ffbdd0_34 *v11;
    uint32_t v12;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_142ffbdd0_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0xbc_16;
        if (((v3 > -1) & ((uint16_t)v3 != a2)) != 0) {
            return;
        }
        v4 = (struct s_14132ff90_0 *)sub_1450da490(a1->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_14132ff90(v4) != 0) {
                v5 = (struct s_142ffbdd0_33 *)v1->f0x138_64;
                if (v5 != NULL) {
                    if (v5->f0x48_16 != 0) {
                        v6 = (struct s_14010a630_0 *)sub_144e258f0(a1);
                        if (v6 != NULL) {
                            v7 = 0;
                            do {
                                v8 = sub_14010a630(v6, *(uint32_u *)(v5->f0x40_64 + (v7 << 2)));
                                if ((int32_t)v8 < 0) goto continue_142ffbe9c;
                                v9 = (uint16_t)sub_144e25cf0(v6, (uint32_t)v8);
                                if (((v9 != a2) | (v9 == 0xffff)) == 0) {
                                    sub_1440c9b70(v4);
                                }
                            continue_142ffbe9c:
                                v7 = v7 + 1;
                            } while (v7 < v5->f0x48_16);
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0xee_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_144fa4c80(a1, 38) != 0) {
        if (v2 || v1->f0x138_64 == 0) {
            v10 = (struct s_14132ff90_0 *)sub_1450da490(a1->f0x9c_32);
            if (v10 == NULL) goto L_b19;
            if ((uint8_t)sub_14132ff90(v10) == 0) goto L_b19;
        }
        a1->f0xee_8 = a1->f0xee_8 | 1;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_68 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        *(ptr_u *)&local_68[8] = v1;
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_142ffbfa0;
        *(ptr_u *)&local_58[16] = (void *)sub_142254ff0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_58)));
    }
L_b19:
    if ((uint8_t)sub_144fa4c80(a1, 44) == 0) {
        return;
    }
    sub_143bfb950(a1);
    a1->f0xee_8 = a1->f0xee_8 | 1;
    return;
}

void sub_142ffbfa0(struct s_142ffbfa0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142ffbfa0_32 *v2;
    void *v5, *v6, *v7;
    struct s_142ffbfa0_33 *v8;
    struct s_142ffbfa0_34 *v9;
    struct s_141bdfc80_1 *v10;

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
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_142ffbfa0_33 *)sub_1450da490(*(uint32_u *)v7);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 33, 1, 1, 1, 1, 5);
        v8 = (struct s_142ffbfa0_33 *)sub_1450da490(*(uint32_u *)v7);
        if (v8 == NULL) {
            sub_142ffa550(((struct s_1400016d0_33 *)(v6))); return;
        }
    }
    if (v8->f0x230_64 != 0 || v8->f0x248_32 != 0 || v8->f0x260_32 != 0 || v8->f0x278_32 != 0) {
        sub_142ffa550(((struct s_1400016d0_33 *)(v6))); return;
    }
    v9 = (struct s_142ffbfa0_34 *)a1->f0x8_64;
    if (v9 == NULL) {
        sub_142ffa550(((struct s_1400016d0_33 *)(v6))); return;
    }
    v10 = (struct s_141bdfc80_1 *)v9->f0x138_64;
    if (v10 == NULL) {
        sub_142ffa550(((struct s_1400016d0_33 *)(v6))); return;
    }
    sub_141bdfc80(((struct s_1400016d0_33 *)(v6)), v10);
    sub_142ffa550(((struct s_1400016d0_33 *)(v6))); return;
}
