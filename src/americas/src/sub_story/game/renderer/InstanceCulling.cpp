#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049520.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_14014ba70.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401f4420.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ecc0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/text/text_140343e60.h"
#include "americas/src/sub_story/game/system/system_14034beb0.h"
#include "americas/src/sub_story/game/stats/stats_14034f7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405736a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6ef0.h"
#include "americas/src/sub_story/game/network/network_1406d1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/system/system_1407e8bf0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cb880.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_140af53e0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87a40.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71ef0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140cce4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/system/system_140f23ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/system/system_140f9dc80.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/network/network_14102cfe0.h"
#include "americas/src/sub_story/game/network/network_14102d1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14104eb80.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/audio/audio_1411b7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14122d9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/task/ai_1412f47b0.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/animation/animation_14147dc30.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/system/system_1414a6140.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141760d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141760ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/audio/audio_1417a7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/system/system_141e687c0.h"
#include "americas/src/sub_story/game/system/system_141e688c0.h"
#include "americas/src/sub_story/game/system/system_141e68c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141e69080.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90db0.h"
#include "americas/src/sub_story/game/peds/peds_142009d10.h"
#include "americas/src/sub_story/game/peds/peds_142009ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a2e0.h"
#include "americas/src/sub_story/game/network/network_14200d510.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"
#include "americas/src/sub_story/game/network/network_14200dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14200df60.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d380.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d630.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e510.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e880.h"
#include "americas/src/sub_story/game/renderer/renderer_1420300a0.h"
#include "americas/src/sub_story/game/physics/physics_14204edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f9b0.h"
#include "americas/src/sub_story/game/network/network_1420a1c50.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/renderer/renderer_142475990.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c61f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6570.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8580.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5830.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/camera/camera_142bd2760.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_143295ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b53e0.h"
#include "americas/src/sub_story/game/renderer/FPWeaponRedDot.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bab40.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbe30.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1433a7950.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14355c880.h"
#include "americas/src/sub_story/game/physics/physics_143560250.h"
#include "americas/src/sub_story/game/renderer/renderer_1435631c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143563cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564310.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ec60.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/network/network_1440398b0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/animation/animation_144c86fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/scene/scene_144efb9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb0900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/audio/audio_145098220.h"
#include "americas/src/sub_story/game/audio/audio_145098250.h"
#include "americas/src/sub_story/game/audio/audio_1450982a0.h"
#include "americas/src/sub_story/game/audio/audio_145098300.h"
#include "americas/src/sub_story/game/audio/audio_145098310.h"
#include "americas/src/sub_story/game/audio/audio_145098320.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/system/system_14513a840.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/scene/scene_145200ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145385010.h"
#include "americas/src/sub_story/game/renderer/renderer_1453fb780.h"
#include "americas/src/sub_story/game/frontend/frontend_145410310.h"
#include "americas/src/sub_story/game/peds/peds_14546cb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5f00.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f60.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"
#include "americas/src/sub_story/game/audio/audio_145579c00.h"
#include "americas/src/sub_story/game/audio/audio_145579c70.h"
#include "americas/src/sub_story/game/physics/physics_1455bc9a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d1fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145719cd0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f4b0.h"
#include "americas/src/sub_story/game/text/text_14582a610.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c550.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad09f0.h"
#include "americas/src/sub_story/game/peds/peds_145b94380.h"
#include "americas/src/sub_story/game/peds/peds_145b943c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145beff70.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26ed0.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

void sub_1456fdce0(uint32_t a1)
{
    if (a1 == 32) {
        sub_1457008c0(); return;
    }
    return;
}

void sub_1456fdcf0(void)
{
    sub_145700770();
    sub_1457003a0();
    sub_1456fdd20();
    sub_144f3fad0(&g_146ba7c30); return;
}

void sub_1456fdd20(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    if (*(uint32_u *)&g_148fc7278 < v1) {
        sub_1456fe390(v1); return;
    }
    return;
}

void sub_1456fdd40(void)
{
    struct s_1456fe2c0_0 *v1;

    v1 = (struct s_1456fe2c0_0 *)sub_144f97130(160);
    if (v1 != NULL) {
        sub_1456fe2c0(v1);
    }
    *(ptr_u *)&g_147666a48 = v1;
    return;
}

void sub_1456fdd70(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint16_u *)&g_147bdf038 != 0), 0)) {
        return;
    }
    *(uint16_u *)&g_147bdf038 = a1;
    sub_140cbb640();
    sub_140cbb030(a1); return;
}

void sub_1456fdda0(void)
{
    sub_1456fef40();
    *(uint32_u *)&g_147658340 = 0;
    *(uint8_t *)&g_147658344 = 0;
    *(uint8_t *)&g_147658345 = 0;
    *(uint8_t *)&g_147658346 = 0;
    *(uint32_u *)&g_147658348 = 0;
    *(uint8_t *)&g_14765834c = 0;
    return;
}

void sub_1456fdde0(void)
{
    uint8_t local_10[16];

    *(uint16_u *)local_10 = 259;
    *(uint8_t *)&local_10[2] = 1;
    *(uint64_u *)&local_10[3] = 0;
    *(uint8_t *)&local_10[11] = 0;
    *(uint32_u *)&local_10[12] = 0x2000101;
    *(uint8_t *)&g_146b4e144 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_10)));
    return;
}

void sub_1456fde20(void)
{
    sub_1456fe190();
    sub_1456ffc60();
    sub_145708100();
    sub_1457021d0();
    sub_140cbad00();
    sub_140ccd070();
    sub_1456fde80();
    sub_1456fde60(((struct class_14655b9b0 *)(sub_14504c1b0()))); return;
}

uint64_t sub_1456fde60(struct s_1407b4e10_0 *a1)
{
    sub_140cbb190(a1);
    return sub_145701e00(((struct s_140040ec0_34 *)(a1)));
}

uint64_t sub_1456fde80(void)
{
    uint64_t v1;

    v1 = sub_14554c5b0();
    if (*(uint32_u *)&g_14856041c < (uint32_t)v1 && *(uint32_u *)&g_148560418 < (uint32_t)v1) {
        sub_1456fe320((uint32_t)v1);
    }
    *(uint32_u *)&g_14856041c = v1;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1407fe980)()));
}

void sub_1456fdec0(void)
{
    *(uint64_u *)&g_148560440 = ((uint64_u)(sub_140cc7170()));
    *(uint64_u *)&g_148560448 = ((uint64_u)(sub_145703220()));
    *(uint64_u *)&g_148560450 = ((uint64_u)(sub_145707020()));
    *(uint64_u *)&g_148560458 = ((uint64_u)(sub_140cca230()));
    return;
}

void sub_1456fdf00(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_18;
    uint8_t local_10[12];

    *(ptr_u *)local_10 = &local_18;
    local_18 = 0xc4a9c59f29bb24dd;
    *(uint32_u *)&local_10[8] = 1;
    sub_1402eaeb0(&g_148d42b40, ((struct s_14001b020_1 *)(local_10)), 3, (a4 & 0xffffffffffffff00) | 9, 0);
    return;
}

struct s_1456fdf50_0 *sub_1456fdf50(struct s_1456fdf50_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 60) = v256(0, 0, 0, 0);
    sub_1456cf170(a1, 56, 0);
    return a1;
}

void sub_1456fdfa0(void)
{
    struct s_1456feb80_0 *v1;

    v1 = (struct s_1456feb80_0 *)sub_144f97130(1392);
    if (v1 == NULL) {
        *(uint64_u *)&g_14875b5a0 = 0;
        return;
    }
    sub_1456feb80(v1);
    *(ptr_u *)&g_14875b5a0 = v1;
    sub_140cbb250(v1); return;
}

void sub_1456fdff0(void)
{
    *(uint32_u *)&g_147c17398 = 1280;
    sub_1418bc0c0(((struct s_1418bc0c0_0 *)(&g_147c17378)));
    sub_140cbc810();
    sub_141bcdd00(((struct s_141bcdd00_0 *)(&g_147be0300)), 128);
    *(uint64_u *)&g_147be0320 = 0x20000000004b;
    *(uint8_t *)&g_147c173a0 = *(uint8_t *)&g_147c173a0 & 0xfe;
    return;
}

void sub_1456fe040(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t local_88[36];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    sub_140e067c0(((struct s_140e067c0_0 *)(local_88)));
    *(uint32_u *)&local_88[32] = 0x41a00000;
    sub_140e067c0(((struct s_140e067c0_0 *)(local_60)));
    *(v256_u *)local_40 = v256(0, 0, 0, 0);
    sub_140cbb470(((uint64_t)(local_88)));
    sub_145703950(((struct s_145703950_0 *)(local_88)));
    *(uint16_u *)&g_14909ec00 = (uint16_t)sub_1408e8930(0x569d8396, 0);
    *(uint16_u *)&g_14909ec02 = (uint16_t)sub_1408e8930(0x940f2139, 0);
    sub_140cbddf0(((struct s_140003fc0_0 *)(&local_40[16])));
    v1 = *(uint64_u *)&local_40[24];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&local_40[24] = 0;
    sub_140cbe000(((struct s_140003fc0_0 *)(local_40)));
    v2 = *(uint64_u *)&local_40[8];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&local_40[8] = 0;
    sub_144fb0780(((struct s_140e067c0_0 *)(local_60)));
    sub_144fb0780(((struct s_140e067c0_0 *)(local_88)));
    return;
}

void sub_1456fe130(void)
{
    uint64_t v1;
    uint8_t local_18[16];

    *(uint16_u *)local_18 = 259;
    *(uint8_t *)&local_18[2] = 1;
    *(uint64_u *)&local_18[3] = 0;
    *(uint8_t *)&local_18[11] = 0;
    *(uint32_u *)&local_18[12] = 257;
    v1 = sub_1411bc650(((struct s_1411bcd00_0 *)(local_18)));
    *(uint16_u *)local_18 = 771;
    *(uint8_t *)&g_14855f4c8 = v1;
    *(uint8_t *)&local_18[15] = 2;
    *(uint8_t *)&g_14855f4c9 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_18)));
    sub_145705490(); return;
}

void sub_1456fe190(void)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = 0xb5534d20;
    local_8 = 0xb3eeca53;
    sub_1456fe1f0(0x825c49f7, &local_8, &local_4);
    sub_1415ddf70(&g_14855f5a0, 0x82d9447, 1, 2);
    sub_1415ddf70(&g_14855f5a8, 0xe6338380, 2, 1); return;
}

void sub_1456fe1f0(uint32_t a1, void *a2, void *a3)
{
    sub_1415ddf70(&g_14855f580, a1, 1, 2);
    sub_1415ddf70(&g_14855f588, *(uint32_u *)a2, 2, 1);
    sub_1415ddf70(&g_14855f590, *(uint32_u *)a3, 2, 2);
    *(uint16_u *)&g_14855f598 = 0;
    return;
}

uint64_t sub_1456fe250(void)
{
    *(uint16_u *)&g_148406204 = (uint16_t)sub_1408e8930(0x89725666, 0);
    *(uint16_u *)&g_148406206 = (uint16_t)sub_1408e8930(0x97bcf2fb, 0);
    *(uint16_u *)&g_148406208 = (uint16_t)sub_1408e8930(0x4e50e024, 0);
    *(uint16_u *)&g_14840620a = (uint16_t)sub_1408e8930(0x17c3730a, 0);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456fe2b0)(10)));
}

void sub_1456fe2b0(void)
{
    *(uint8_t *)&g_148562624 = 0;
    return;
}

struct s_1456fe2c0_0 *sub_1456fe2c0(struct s_1456fe2c0_0 *a1)
{
    uint64_t v1;

    a1->f0x8_64 = 0xfffffff;
    a1->f0x98_64 = 0;
    a1->f0x30_64 = (uint64_t)a1;
    v1 = sub_144f97130(8);
    if (v1 != 0) {
        *(ptr_u *)v1 = (void *)&g_14ab42e88;
    }
    a1->f0x0_64 = v1;
    a1->f0x90_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 128) = 0;
    return a1;
}

void sub_1456fe320(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14856041c;
    v3 = *(ptr_u *)&g_148560420;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 4);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148560420 = v1;
    *(uint32_u *)&g_148560418 = a1;
    return;
}

void sub_1456fe390(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    if (__builtin_expect(!!(*(uint32_u *)&g_148fc727c != 0), 0)) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_148fc7280)), (uint64_t)*(uint32_u *)&g_148fc727c << 3);
    }
    v2 = *(uint64_u *)&g_148fc7280;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_148fc7280 = v1;
    *(uint32_u *)&g_148fc7278 = a1;
    return;
}

uint64_t sub_1456fe410(void)
{
    uint32_t v1, v2, v3;

    v1 = (uint8_t)sub_140075140() != 0 ? (uint32_t)10 : 20;
    v2 = (uint8_t)sub_140075140() != 0 ? (uint32_t)25 : 50;
    v3 = v2 * 0x547c + v1 * 0x1519c;
    sub_140cbc6c0(v2 + v1, v3);
    sub_141bcdd00(((struct s_141bcdd00_0 *)(&g_14875b5e8)), 128);
    *(uint32_u *)&g_14875b608 = 75;
    *(uint32_u *)&g_14875b60c = mulhi_u32(v3, 0xccccccd);
    return ((uint64_t)v3 * 0xccccccd) >> 32;
}

void sub_1456fe490(void)
{
    uint8_t local_20[24];

    sub_145700210();
    sub_140cbc0f0();
    sub_1456ff580();
    sub_1456fe510();
    *(uint64_u *)&local_20[3] = 0x108010101ffff00;
    *(uint16_u *)&local_20[11] = 257;
    *(uint8_t *)&local_20[13] = 8;
    *(uint64_u *)&local_20[14] = 0;
    *(uint16_u *)&local_20[22] = 257;
    *(uint16_u *)local_20 = 257;
    *(uint8_t *)&local_20[2] = 7;
    *(uint16_u *)&g_148527c00 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_20)));
    *(uint8_t *)&local_20[3] = 1;
    *(uint16_u *)&local_20[8] = 2051;
    *(uint16_u *)&local_20[12] = 2051;
    sub_1411bc610(((struct s_140001830_35 *)(local_20)));
    return;
}

void sub_1456fe510(void)
{
    if (*(uint64_u *)&g_148527bd8 != 0) {
        *(uint16_u *)&g_148527bf0 = (uint16_t)sub_1408e8930(0x20814c4e, 0);
        *(uint16_u *)&g_148527bf2 = (uint16_t)sub_1408e8930(0x391a42a7, 0);
        *(uint16_u *)&g_148527bf4 = (uint16_t)sub_1408e8930(0x26b43b10, 1);
        *(uint16_u *)&g_148527c18 = (uint16_t)sub_1408e8930(0xea0a7812, 3);
    }
    return;
}

void sub_1456fe570(void)
{
    struct s_140cc5b40_0 *v1, *v2;

    v1 = (struct s_140cc5b40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 == NULL) {
        v2 = ((struct s_140cc5b40_0 *)(*(ptr_u *)&g_1487703a0));
        if (v2 == NULL) {
            return;
        }
        *(uint64_u *)&g_1487703a0 = 0;
    } else {
        sub_140cc5b40(v1);
        v2 = ((struct s_140cc5b40_0 *)(*(ptr_u *)&g_1487703a0));
        if (v2 == v1) {
            v2 = v1;
        } else {
            *(ptr_u *)&g_1487703a0 = v1;
            if (v2 == NULL) {
                return;
            }
        }
    }
    sub_1435539d0(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72); return;
}

void sub_1456fe5f0(void)
{
    *(uint64_u *)&g_14765b208 = ((uint64_u)(sub_140ad0ad0(256, 36, 1, 0, 264, 0, 45, 0, 0)));
    *(uint16_u *)&g_14765b200 = (uint16_t)sub_1408e8930(0x1ba19c0e, 0);
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab67680)), ((struct s_141bf2af0_1 *)(&g_14765ec48)));
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab676c0)), ((struct s_141bf2af0_1 *)(&g_14765ec70))); return;
}

uint64_t sub_1456fe670(void)
{
    return *(uint64_u *)&g_148f02da0;
}

uint64_t sub_1456fe680(void)
{
    return *(uint64_u *)&g_148f02d90;
}

uint64_t sub_1456fe690(void)
{
    return (*(uint64_u *)&g_148f05da0 + *(uint64_u *)&g_148f05d88) << 1;
}

void sub_1456fe6b0(void)
{
    struct s_1456fe6b0_32 *v1;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    sub_1456fe6d0(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xaacd6d89, 2049); return;
}

void sub_1456fe6d0(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    struct s_1456fe6d0_32 *v1;
    int32_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_1456fe6d0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_1456fe6d0_32 *)(v1->f0x8_64))) {
        if (v1->f0x0_32 != a3) continue;
        v2 = v1->f0x4_32;
        if (((v2 >= a4) | (v2 == -1)) != 0) break;
        v1->f0x4_32 = a4;
        break;
    }
    return;
}

void sub_1456fe710(void)
{
    struct s_1456fe710_32 *v1;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    sub_1456fe6d0(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x6bde15c1, 257); return;
}

uint64_t sub_1456fe730(void)
{
    struct s_1456fe730_32 *v1;

    *(uint16_u *)&g_148f02de0 = (uint16_t)sub_1408e8930(0x1da5efe3, 0);
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    return sub_1456fe840((uint32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xa18c6be2, 1));
}

uint64_t sub_1456fe780(void)
{
    struct s_1456fe780_32 *v1;

    *(uint16_u *)&g_148fc72b8 = (uint16_t)sub_1408e8930(0x64d513e0, 0);
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    return sub_1456fe7d0((uint32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xd8dfa872, 1));
}

uint64_t sub_1456fe7d0(uint64_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc72c0)));
    *(uint64_u *)&g_148fca1ec = 0;
    memset(&g_148fca1e0, 0, (uint64_t)*(uint32_u *)&g_148fca1dc << 2);
    *(uint64_u *)&g_148fca210 = 256;
    *(uint64_u *)&g_148fca208 = a1;
    *(uint64_u *)&g_148f02da0 = (a1 << 8) + 256;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc72c0)))));
}

uint64_t sub_1456fe840(uint64_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_148f02de8)));
    *(uint64_u *)&g_148f05d14 = 0;
    memset(&g_148f05d08, 0, (uint64_t)*(uint32_u *)&g_148f05d04 << 2);
    *(uint64_u *)&g_148f05d38 = 300;
    *(uint64_u *)&g_148f05d30 = a1;
    *(uint64_u *)&g_148f02d90 = a1 * 300 + 300;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f02de8)))));
}

uint64_t sub_1456fe8c0(void)
{
    struct s_1456fe8c0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;

    *(uint16_u *)&g_148f05d84 = (uint16_t)sub_1408e8930(0x47fcc77d, 0);
    *(uint16_u *)&g_148f05d9c = (uint16_t)sub_1408e8930(0xcbf6a2bd, 0);
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = (uint32_t)sub_1450cef40(v2, v3, 0xf4aeeecb, 1) + 1;
    *(uint64_u *)&g_148f05d88 = v4 * 9 + v4 * 18 + v4;
    v5 = (uint64_t)((uint32_t)sub_1450cef40(v2, v3, 0xf864bde6, 1) + 1) << 1;
    *(uint64_u *)&g_148f05da0 = v5;
    return v5;
}

void sub_1456fe950(void)
{
    uint128_t v1, v2, v3;

    if (*(uint32_u *)&g_148d41c34 == 0) {
        *(uint32_u *)&g_148d41c34 = 3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x46a14540, 8.0f,   &v1);
        *(uint32_u *)&g_148d41c38 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x10305ae6, 16.0f,   &v2);
        *(uint32_u *)&g_148d41c3c = f32_to_i64_trunc(as_f32((uint32_t)v2) * 1000.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb318bc0, 24.0f,   &v3);
        *(uint32_u *)&g_148d41c40 = f32_to_i64_trunc(as_f32((uint32_t)v3) * 1000.0f);
    }
    return;
}

void sub_1456fe9f0(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_145c26ed0();
    *(uint32_u *)&g_14766acf0 = 0;
    v1 = *(uint32_u *)&g_14766ad04;
    if (v1 <= 7) {
        v2 = (uint64_t)v1 << 7;
        while (v2 != 1024) {
            *(uint128_u *)(g_14766ad78 + v2) = 0;
            *(ptr_u *)(g_14766ad28 + v2) = ((char *)((void *)&g_14766ad08)) + v2;
            v2 = v2 + 128;
        }
    }
    *(uint32_u *)&g_14766ad04 = 8;
    v3 = sub_1456fea90(((struct class_14655b9b0 *)(sub_14504c1b0())));
    *(uint32_u *)&g_14766b108 = v3;
    sub_145708710((uint32_t)v3);
    sub_1456feaf0();
    sub_145700620();
    sub_1456ff000();
    sub_140cc44b0(); return;
}

uint64_t sub_1456fea90(struct s_1407b4e10_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_145b943c0(a1);
    v2 = ((uint32_t)v1 >> 1) * ((uint32_t)sub_145b94380(a1) >> 1);
    v3 = (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)sub_1456feae0(v2)) + 15.0) & 0xfffffff0;
    return v3 < 1024 ? v3 : 1024;
}

double sub_1456feae0(uint32_t a1)
{
    return f64_sqrt((double)(int64_t)(uint64_t)a1);
}

void sub_1456feaf0(void)
{
    uint64_t v1, v2, v4;
    struct s_1456feaf0_33 *v3;
    uint32_t local_14;

    v1 = sub_145719cd0(8, &local_14);
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_140cbb020)((uint32_t)v1, local_14);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v4 != -1) {
        *(uint64_u *)&g_14766acf8 = v2;
    }
    return;
}

struct s_1456feb80_0 *sub_1456feb80(struct s_1456feb80_0 *a1)
{
    a1->f0x0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    sub_1456fec20(((struct s_1456fec20_0 *)(((char *)((void *)a1)) + 96)));
    sub_1456fec20(((struct s_1456fec20_0 *)(((char *)((void *)a1)) + 256)));
    sub_1456fec20(((struct s_1456fec20_0 *)(((char *)((void *)a1)) + 416)));
    sub_1456fec20(((struct s_1456fec20_0 *)(((char *)((void *)a1)) + 576)));
    sub_1456fec20(((struct s_1456fec20_0 *)(((char *)((void *)a1)) + 736)));
    sub_1456fec20(((struct s_1456fec20_0 *)(((char *)((void *)a1)) + 896)));
    sub_1456fec20(((struct s_1456fec20_0 *)(((char *)((void *)a1)) + 1056)));
    sub_1456fec20(((struct s_1456fec20_0 *)(((char *)((void *)a1)) + 1216)));
    a1->f0x568_32 = 0;
    a1->f0x560_64 = 0;
    return a1;
}

struct s_1456fec20_0 *sub_1456fec20(struct s_1456fec20_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x1ffff;
    a1->f0x80_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x90_64 = (uint64_t)a1;
    a1->f0x98_64 = (uint64_t)a1;
    a1->f0x8c_8 = 0;
    sub_1456fec70(a1);
    return a1;
}

void sub_1456fec70(struct s_1456fec70_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9;
    struct s_1456fec70_32 *v3;
    void *v6, *v7;
    uint8_t v8;

    if (__builtin_expect(!!(a1->f0x8c_8 == 1), 0)) {
        v1 = a1->f0xc_32;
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
                            v8 = *(uint8_t *)(((char *)(v7)) + 48);
                            if (__builtin_expect(!!(v8 != 3), 0)) {
                                if (v8 == 2) {
                                    sub_1409ea7e0(((struct s_1400016d0_33 *)(v7)), 0);
                                }
                            } else {
                                sub_140cde330(((struct s_1400016d0_33 *)(v7)), 0);
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    *(uint64_u *)&a1->f0xc_32 = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0;
    v9 = a1->f0x80_64;
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)a1 + 47) & 0xfffffffffffffff0);
    }
    a1->f0x80_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x8c_8 = 0;
    return;
}

void sub_1456feda0(void)
{
    void *v1, *v2;

    *(uint16_u *)&g_148fc3250 = (uint16_t)sub_1408e8930(0xfcd9af9d, 0);
    *(uint64_u *)&g_148fc3248 = ((uint64_u)(sub_140ad0ad0(6000, 48, 1, 0, 264, 0, 45, 0, 0)));
    v1 = (void *)sub_144f97130(0x46500);
    *(ptr_u *)&g_148fc70f8 = v1;
    memset(v1, 0, 0x46500);
    v2 = (void *)sub_144f97130(0x46500);
    *(ptr_u *)&g_148fc7100 = v2;
    memset(v2, 0, 0x46500); return;
}

void sub_1456fee40(void)
{
    struct s_1457013b0_0 *v1;
    uint32_t local_c;

    sub_140cbd110();
    sub_145706ae0();
    local_c = 256;
    *(uint64_u *)&g_148769cd8 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&local_c)), 1, 0, 0)));
    sub_1456fef00();
    v1 = (struct s_1457013b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        sub_1457013b0(v1);
    }
    *(ptr_u *)&g_14983c0d8 = v1;
    *(uint64_u *)&g_148769b88 = ((uint64_u)(sub_1450cd090(0x75db803f)));
    *(uint64_u *)&g_148769b90 = ((uint64_u)(sub_1450cd090(0xbbb32acb)));
    *(uint64_u *)&g_1491ac9e0 = ((uint64_u)(sub_1450cd090(0x6b2ecd83)));
    *(uint64_u *)&g_148769b98 = ((uint64_u)(sub_1450cd090(0xdfe89cd3)));
    sub_1457046e0();
    sub_1456fef20();
    *(uint8_t *)&g_146b4d750 = (uint8_t)sub_1407b5740();
    return;
}

void sub_1456fef00(void)
{
    sub_145706610(((struct class_14655b9b0 *)(sub_14504c1b0())));
    sub_140cbf490(); return;
}

void sub_1456fef20(void)
{
    *(uint8_t *)&g_148769cae = 0;
    *(uint8_t *)&g_148769caf = 0;
    *(uint8_t *)&g_148769cb0 = 0;
    *(uint8_t *)&g_148769cb1 = 0;
    sub_1456ff180(); return;
}

void sub_1456fef40(void)
{
    struct s_1456fef40_32 *v1;
    struct s_1456fef40_33 *v2;

    v1 = (struct s_1456fef40_32 *)sub_141adcc20(((void *)("im")), 0);
    *(ptr_u *)&g_147658328 = v1;
    *(uint8_t *)&g_1468b91aa = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0xaffd2fc6);
    *(uint16_u *)&g_147658330 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x212469a4, 0, 198);
    *(uint16_u *)&g_147658332 = (uint16_t)sub_1408e8930(0x7e6fe9b6, 3);
    v2 = (struct s_1456fef40_33 *)sub_140ad0ad0(1, 4, 1, 0, 264, 0, 45, 0, 0);
    *(ptr_u *)&g_147658338 = v2;
    *(uint32_u *)&g_14999a140 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
    return;
}

void sub_1456ff000(void)
{
    struct s_1456ff000_32 *v1;
    uint16_t v2;
    void *v3;

    v1 = (struct s_1456ff000_32 *)sub_141adcc20(((void *)("deferred_studio_shot")), 0);
    *(ptr_u *)&g_14766b240 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_1468bba45 = (uint8_t)sub_144f28cd0(v3, v2, 0x4257e3d4);
    *(uint8_t *)&g_1468bba44 = (uint8_t)sub_144f28cd0(v3, v2, 0x8e44bf95);
    *(uint8_t *)&g_1468bba46 = (uint8_t)sub_144f28cd0(v3, v2, 0xc9d354d);
    *(uint16_u *)&g_14766b298 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x45f46a7, 3, 77);
    *(uint16_u *)&g_14766b29a = (uint16_t)sub_1408e8930(0x53a05afb, 0);
    *(uint16_u *)&g_14766b29c = (uint16_t)sub_1408e8930(0x162ab25b, 0);
    *(uint16_u *)&g_14766b29e = (uint16_t)sub_1408e8930(0xd7c5c56c, 1);
    return;
}

void sub_1456ff0c0(uint32_t a1)
{
    uint64_t v1, v4, v5, v9;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v10;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_147bdf00c;
    v3 = *(ptr_u *)&g_147bdf010;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint16_u *)v6 = *(uint16_u *)v7;
                v8 = ((char *)(v7)) + 8;
                *(uint64_u *)(((char *)(v6)) + 8) = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v3)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 2)(v10);
            }
            v9 = v9 + 16;
        } while (v4 != v9);
        v3 = *(ptr_u *)&g_147bdf010;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint64_u *)&g_147bdf010 = v1;
    *(uint32_u *)&g_147bdf008 = a1;
    return;
}

void sub_1456ff180(void)
{
    struct s_140cbdc00_0 *v1;
    struct s_1456ff180_32 *v2;
    uint16_t v3;
    void *v4;

    v1 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148769bb0));
    if (v1 == NULL) {
        return;
    }
    sub_140cbdc00(v1);
    v2 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148769bb0));
    v4 = (void *)v2->f0xc80_64;
    v3 = v2->f0xcf8_16;
    *(uint8_t *)&g_148769c70 = (uint8_t)sub_144f28cd0(v4, v3, 0x3b21b8ef);
    *(uint8_t *)&g_148769c71 = (uint8_t)sub_144f28cd0(v4, v3, 0xfaffa222);
    *(uint32_u *)&g_148769ba0 = (uint32_t)sub_1419f3f90(((void *)("deferred")));
    sub_1419f3f90(((void *)("posonly")));
    *(uint32_u *)&g_146b4d71c = (uint32_t)sub_1419f3f90(((void *)("deferredalphaclip")));
    sub_1419f3f90(((void *)("deferredalphaclipaccumulation")));
    sub_145702010();
    sub_145702930(((struct s_145702930_0 *)(*(uint64_u *)&g_14983c0d8)), ((struct s_14036b6e0_35 *)(*(uint64_u *)&g_148769bb0))); return;
}

void sub_1456ff240(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, ((void *)("meta")), sub_1456ff280(), a3);
    return;
}

struct class_14659e650 *sub_1456ff280(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bba10));
}

void sub_1456ff290(void)
{
    struct s_1456ff290_32 *v1;

    v1 = (struct s_1456ff290_32 *)sub_141adcc20(((void *)("smh_accessory")), 0);
    *(ptr_u *)&g_147c17518 = v1;
    *(uint8_t *)&g_147c17520 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0xc1d7377);
    return;
}

void sub_1456ff2d0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_1456ff330(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147c174d8;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_1456ff330(struct s_1456ff330_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469c3ee0;
    return;
}

uint64_t sub_1456ff350(void)
{
    struct s_140cc26b0_3 *v1;
    struct s_141ce8b90_0 *v2;
    uint8_t v3;
    struct s_140f7d260_2 *v4;
    uint64_t v5;
    uint8_t local_48[28];
    uint8_t local_1e[14];

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_1e)), 118, 1024, 1024, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_1e[11] = *(uint8_t *)&local_1e[11] | 1;
    *(uint8_t *)&local_1e[13] = *(uint8_t *)&local_1e[13] | 2;
    v1 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148fdc520));
    *(uint64_u *)local_48 = 0x3f800000;
    v2 = (struct s_141ce8b90_0 *)sub_141d962a0(0x440024, 0, v1, ((struct s_140164db0_1 *)(local_1e)), ((uint64_t)(local_48)), 0);
    v3 = *(uint8_t *)&local_1e[7];
    v4 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148759cd0));
    *(ptr_u *)&g_148fdc520 = v2;
    *(uint64_u *)local_48 = 2;
    *(uint64_u *)&local_48[8] = 15;
    *(uint64_u *)&local_48[20] = 0x200000000;
    *(uint32_u *)&local_48[16] = 4095;
    *(uint8_t *)&local_48[26] = v3;
    v5 = sub_141ce8b90(v2, ((struct s_140f7d260_1 *)(local_48)), v4);
    *(uint64_u *)&g_148759cd0 = v5;
    return v5;
}

void sub_1456ff420(void)
{
    *(uint32_u *)&g_1497dfe8c = 56;
    sub_140cbb3f0(((struct s_140001550_33 *)(&g_1497e0058)));
    sub_140cbb3f0(((struct s_140001550_33 *)(&g_1497e05a0)));
    *(uint32_u *)&g_1497dfe60 = 9;
    *(uint32_u *)&g_14765f5d4 = 9;
    *(uint32_u *)&g_1497e0050 = 0;
    sub_1456ff540();
    sub_1456ff4f0(0, 19);
    sub_1456ff4f0(1, 10);
    sub_1456ff4f0(2, 4);
    sub_1456ff4f0(3, 5);
    sub_1456ff4f0(4, 2);
    sub_1456ff4f0(5, 1);
    sub_1456ff4f0(6, 1);
    sub_1456ff4f0(7, 1);
    sub_1456ff4f0(8, 1); return;
}

void sub_1456ff4f0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v2 = (uint64_t)a1 << 4;
    v1 = *(uint32_u *)&g_1497e0050;
    *(uint32_u *)(g_14765f5d8 + v2) = v1;
    *(uint32_u *)(g_14765f5dc + v2) = a2;
    *(uint64_u *)(g_14765f5e0 + v2) = ~((uint64_t)0xffffffffffffffff << ((uint8_t)a2 & 0x3f)) << ((uint8_t)v1 & 0x3f);
    *(uint32_u *)&g_1497e0050 = v1 + a2;
    return;
}

void sub_1456ff540(void)
{
    uint32_t v1;

    *(uint32_u *)&g_1497dfe58 = 0;
    v1 = *(uint32_u *)&g_1497dfe5c;
    if (v1 != 0) {
        memset(&g_1497dfe64, 0, (uint64_t)v1 << 2);
    }
    *(uint32_u *)&g_1497dfe8c = 0;
    return;
}

void sub_1456ff580(void)
{
    struct s_1406eb740_0 *v1;
    struct s_1406eb740_2 *v2;
    uint8_t local_c[12];

    if (*(uint64_u *)&g_148527c08 == 0) {
        *(uint64_u *)&g_148527c08 = sub_1456ff660(0x101b4d84, *(uint64_u *)&g_148527be0, 36, 35);
    }
    if (*(uint64_u *)&g_148527c10 == 0) {
        *(uint64_u *)&g_148527c10 = sub_1456ff660(0x80cc55a5, *(uint64_u *)&g_148527be8, 8, 512);
    }
    if (*(uint64_u *)&g_148d7aa80 == 0) {
        v1 = (struct s_1406eb740_0 *)sub_1406ebaa0(8964, 4, 1, 0, 136, 0, 45, 0, 0);
        v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d7aa80));
        *(ptr_u *)&g_148527bf8 = v1;
        *(uint64_u *)local_c = 0xffffffff00000000;
        *(uint32_u *)&local_c[8] = 0;
        *(uint64_u *)&g_148d7aa80 = ((uint64_u)(sub_1406eb740(v1, ((struct s_14005d3e0_1 *)(local_c)), v2)));
    }
    return;
}

uint64_t sub_1456ff660(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1456ff660_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    v1 = (struct s_1456ff660_32 *)sub_144f97130(56);
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x0_32 = a1;
    v1->f0x4_32 = a3;
    v1->f0x8_32 = a4;
    v1->f0xc_16 = 0;
    v1->f0x10_32 = 0;
    *(v256_u *)&v1->f0x18_64 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1456ff700(v1, a2) != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x18_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
    }
    v3 = (struct s_144faf600_0 *)v1->f0x20_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    return 0;
}

int32_t sub_1456ff700(struct s_1456ff700_0 *a1, uint64_t a2)
{
    struct s_1456ff700_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1456ff700_33 *v4;

    if (a2 != 0) {
        a1->f0xc_16 = (uint16_t)sub_1408e8930(a1->f0x0_32, 0);
    }
    v1 = (struct s_1456ff700_32 *)sub_140ad0ad0(a1->f0x8_32, (uint16_t)a1->f0x4_32, 1, 0, 8, 1, 45, 0, 0);
    a1->f0x18_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x28_64;
    a1->f0x28_64 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1456ff700_33 *)sub_140ad0ad0(a1->f0x8_32, (uint16_t)a1->f0x4_32, 1, 0, 8, 1, 45, 0, 0);
        a1->f0x20_64 = (uint64_t)v4;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x28_64;
            a1->f0x30_64 = v5;
            v3 = v5 != 0;
        }
    }
    return v3;
}

void sub_1456ff7c0(void)
{
    uint64_t v1, v3;
    uint16_t v2, v4, v5, v7, v9, v10, v11, v12;
    uint8_t v6, v8;
    uint8_t local_54[68];

    *(uint32_u *)&g_146ade730 = (uint32_t)sub_1419f3f90(((void *)("deferredmirror")));
    *(uint32_u *)&g_146ade734 = (uint32_t)sub_1419f3f90(((void *)("deferredmirroralphaclip")));
    *(uint32_u *)&g_146ade738 = (uint32_t)sub_1419f3f90(((void *)("deferredmirrordecal")));
    *(uint32_u *)&g_146ade73c = (uint32_t)sub_1419f3f90(((void *)("deferredmirrordecalalphaclip")));
    v1 = sub_1419f3f90(((void *)("forwardmirror")));
    v2 = *(uint16_u *)&g_146ade744;
    *(uint32_u *)&g_146ade740 = v1;
    if (v2 != 511) {
        sub_1456ff980(v2);
    }
    *(uint32_u *)local_54 = 0;
    *(uint8_t *)&local_54[4] = 0;
    *(uint64_u *)&local_54[53] = 0xf010102010102;
    *(uint32_u *)&local_54[61] = 0x2010102;
    *(uint16_u *)&local_54[65] = 257;
    *(uint8_t *)&local_54[67] = 15;
    *(uint8_t *)&local_54[1] = 1;
    *(v256_u *)&local_54[5] = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
    *(uint64_u *)&local_54[37] = 0x3010102010102;
    *(uint64_u *)&local_54[45] = 0x10102010102;
    v3 = sub_141819250(((struct s_1400df830_33 *)(local_54)));
    v4 = *(uint16_u *)&g_148769c9a;
    v5 = *(uint16_u *)&g_148769b78;
    v6 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_148527e0a = v3;
    *(uint16_u *)&g_148527e16 = v3;
    *(uint16_u *)&g_148527e1c = v3;
    *(uint16_u *)&g_148527e10 = v3;
    v7 = *(uint16_u *)&g_1490a2e78;
    v8 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_148527e04 = v3;
    *(uint16_u *)&g_146ade744 = v3;
    *(uint16_u *)&g_148527e28 = v3;
    *(uint16_u *)&g_148527e0c = v4;
    *(uint16_u *)&g_148527e18 = v5;
    *(uint8_t *)&g_148527e0e = v6;
    *(uint8_t *)&g_148527e1a = v6;
    v9 = *(uint16_u *)&g_148769c98;
    *(uint16_u *)&g_148527e12 = v5;
    v10 = *(uint16_u *)&g_148769c86;
    *(uint16_u *)&g_148527e06 = v4;
    *(uint8_t *)&g_148527e08 = v8;
    *(uint8_t *)&g_148527e14 = v8;
    *(uint16_u *)&g_148527e1e = v9;
    v11 = *(uint16_u *)&g_148769c80;
    *(uint8_t *)&g_148527e20 = v8;
    *(uint16_u *)&g_148527e22 = v11;
    v12 = *(uint16_u *)&g_148769c88;
    *(uint16_u *)&g_148527e24 = v10;
    *(uint8_t *)&g_148527e26 = v8;
    *(uint16_u *)&g_148527e2a = v12;
    *(uint8_t *)&g_148527e2c = v8;
    *(uint16_u *)&g_148527e30 = (uint16_t)((int16_t (*)(FD_ANYARGS))sub_144fb0900)((uint8_t)v4, (uint8_t)v12, (uint8_t)v10);
    *(uint16_u *)&g_148527e32 = v7;
    *(uint8_t *)&g_148527e34 = v8;
    return;
}

uint64_t sub_1456ff980(uint16_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475b30f8)));
    sub_1456ff9b0(a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475b30f8)))));
}

void sub_1456ff9b0(uint16_t a1)
{
    uint64_t v1, v2, v3, v5, v6, v8, v10;
    uint16_t v4;
    uint32_t v7, v9, v11, v12;

    v1 = a1;
    v2 = v1 << 1;
    v3 = v2 + (uint64_t)g_1475a8ee0;
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = v4 - 1;
    if (__builtin_expect(!!(v4 != 1), 1)) {
        return;
    }
    v5 = (v1 << 3) + (uint64_t)g_1475a7ee0;
    v6 = sub_145eb2390(*(uint64_u *)(*(uint64_u *)v5 + 8));
    if (v6 == 0) {
        v7 = *(uint32_u *)&g_1475a7ed0;
        v8 = *(uint64_u *)&g_1475a7ed8;
    } else {
        v8 = *(uint64_u *)&g_1475a7ed8;
        v9 = *(uint32_u *)&g_1475a7ed0;
        v10 = v6 - v8;
        v7 = v10 >> 4;
        if (__builtin_expect(!!(v9 != (uint32_t)(v10 >> 4)), 0)) {
            for (;;) {
                if (*(uint64_u *)(v8 + ((uint64_t)v7 << 4)) != 0) break;
                v11 = v7 + 1;
                if (v9 == v11) {
                    v7 = v9;
                    goto L_b8;
                }
                v7 = v11;
            }
            if (v7 == v9) {
                v7 = v9;
            } else {
                for (;;) {
                    if (*(uint64_u *)(v8 + ((uint64_t)v7 << 4)) != 0) break;
                    v12 = v7 + 1;
                    if (v9 == v12) {
                        v7 = v9;
                        break;
                    }
                    v7 = v12;
                }
            }
        }
    }
L_b8:
    sub_142475990(((void *)(((uint64_t)v7 << 4) + v8)));
    sub_140164010(((void *)(*(uint64_u *)v5)));
    *(uint16_u *)(g_1475a92e0 + v2) = *(uint16_u *)&g_1475a96e0;
    *(uint16_u *)&g_1475a96e0 = a1;
    return;
}

void sub_1456ffa80(uint128_t a1)
{
    struct class_1461e0360 *v1;
    uint8_t local_90[37];
    uint8_t local_68[76];

    *(uint16_u *)&g_147c173a8 = (uint16_t)sub_1408e8930(0xb9bf1fa1, 3);
    *(uint16_u *)&g_147c173b0 = (uint16_t)sub_1408e8930(0xa1f59e16, 0);
    *(uint16_u *)&g_147c173b4 = (uint16_t)sub_1408e8930(0x3fa4e82a, 0);
    *(uint128_t *)local_68 = v_eq32x4(a1, a1);
    *(ptr_u *)local_90 = local_68;
    *(uint64_u *)&local_90[8] = 80;
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[40] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_68[72] = 0x3f800000;
    *(uint128_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[29] = 0;
    v1 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
    v1->f0x38_64 = 0;
    *(ptr_u *)&g_147c173b8 = v1;
    v1->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    sub_140b69420(((struct class_1461e0350 *)(v1)), 5, 16, 0, ((uint64_t)(local_90)), 4, 0);
    return;
}

void sub_1456ffb70(void)
{
    uint16_t v1, v2;
    uint8_t v3;
    struct s_1456ffb70_32 *v4;
    struct s_1456ffb70_33 *v5;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = *(uint16_u *)&g_1484055da;
    v2 = *(uint16_u *)&g_1484055dc;
    v3 = *(uint8_t *)&g_1484055d8;
    *(uint128_t *)local_68 = 0;
    sub_141d186a0(((struct s_140057970_32 *)(local_68)), 1);
    v4 = ((struct s_14049eb70_0 *)(*(ptr_u *)&local_68[8]));
    v4->f0x0_16 = v2;
    v4->f0x2_16 = v1;
    v4->f0x4_8 = v3;
    v4->f0x5_8 = 0;
    *(uint128_t *)local_78 = 0;
    sub_141d65570(((struct s_140057970_32 *)(local_78)), 1);
    v5 = ((struct s_1456ffb70_33 *)(*(ptr_u *)&local_78[8]));
    v5->f0x0_8 = 10;
    v5->f0x1_32 = 0;
    v5->f0x4_32 = 0;
    v5->f0x8_16 = 20;
    *(ptr_u *)local_48 = v4;
    *(ptr_u *)local_58 = v5;
    *(uint32_u *)&local_48[8] = 1;
    *(uint32_u *)&local_58[8] = 1;
    sub_1415f2100(((struct s_140cc94e0_1 *)(*(uint64_u *)&g_1484055e0)), *(uint8_t *)&g_1484055e8, 4, ((uint64_t)(local_58)), ((uint64_t)(local_48)), *(uint64_u *)&g_1491884f0);
    sub_144d9c130(((uint64_t)(v5)));
    sub_144d9c130(((uint64_t)(v4))); return;
}

void sub_1456ffc60(void)
{
    *(uint16_u *)&g_148564480 = (uint16_t)sub_1408e8930(0xb8066dc6, 0);
    *(uint16_u *)&g_148564482 = (uint16_t)sub_1408e8930(0x78f57a33, 0);
    *(uint16_u *)&g_148564484 = (uint16_t)sub_1408e8930(0x7a595703, 0);
    *(uint16_u *)&g_148564486 = (uint16_t)sub_1408e8930(0x8393c53d, 0);
    *(uint16_u *)&g_148564488 = (uint16_t)sub_1408e8930(0x6e751777, 0);
    *(uint16_u *)&g_14856448a = (uint16_t)sub_1408e8930(0x776d7ec, 1);
    *(uint16_u *)&g_14856448c = (uint16_t)sub_1408e8930(0xf3709a41, 0);
    *(uint16_u *)&g_14856448e = (uint16_t)sub_1408e8930(0xbf51d389, 1);
    *(uint16_u *)&g_148564490 = (uint16_t)sub_1408e8930(0x3b4f800, 0);
    *(uint16_u *)&g_148564492 = (uint16_t)sub_1408e8930(0x1071f378, 1);
    *(uint16_u *)&g_148564494 = (uint16_t)sub_1408e8930(0x2d148fa9, 0);
    *(uint16_u *)&g_148564496 = (uint16_t)sub_1408e8930(0xd816b4d1, 0);
    *(uint16_u *)&g_148564498 = (uint16_t)sub_1408e8930(0x9444c418, 0);
    return;
}

void sub_1456ffd60(void)
{
    uint8_t local_a9[1];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_a9;
    *(ptr_u *)&local_28[8] = (void *)sub_143efcc50;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_140cbb740(local_28);
    *(ptr_u *)local_48 = local_a9;
    *(ptr_u *)&local_48[8] = (void *)sub_143efcc60;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_140cbb7a0(local_48);
    *(ptr_u *)local_68 = local_a9;
    *(ptr_u *)&local_68[8] = (void *)sub_143efcc70;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_140cbb800(local_68);
    *(ptr_u *)local_88 = local_a9;
    *(ptr_u *)&local_88[8] = (void *)sub_143efcc70;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_140cbb860(local_88);
    *(ptr_u *)local_a8 = local_a9;
    *(ptr_u *)&local_a8[8] = (void *)sub_143efcce0;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_140cbb8c0(local_a8);
    return;
}

void sub_1456ffe70(void)
{
    struct s_1456ffe70_32 *v1;
    uint16_t v2;
    void *v3;

    v1 = (struct s_1456ffe70_32 *)sub_141adcc20(((void *)("depth_pyramid")), 0);
    *(ptr_u *)&g_14876a070 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14876a078 = (uint8_t)sub_144f28cd0(v3, v2, 0xc3b5f1a6);
    *(uint8_t *)&g_14876a079 = (uint8_t)sub_144f28cd0(v3, v2, 0x5730a009);
    *(uint16_u *)&g_14876a07a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xc4902ccd, 0, 9);
    *(uint16_u *)&g_14876a07c = (uint16_t)sub_1408e8930(0x31f53313, 0);
    *(uint16_u *)&g_14876a07e = (uint16_t)sub_1408e8930(0xe4c71562, 1);
    *(uint16_u *)&g_14876a080 = (uint16_t)sub_1408e8930(0xf67d38ce, 1);
    *(uint16_u *)&g_14876a082 = (uint16_t)sub_1408e8930(0x2985104, 1);
    *(uint16_u *)&g_14876a084 = (uint16_t)sub_1408e8930(0x14f2f5b9, 1);
    *(uint16_u *)&g_14876a086 = (uint16_t)sub_1408e8930(0xafc3cade, 0);
    *(uint16_u *)&g_14876a08a = (uint16_t)sub_1408e8930(0xca14dcc1, 0);
    *(uint16_u *)&g_14876a088 = (uint16_t)sub_1408e8930(0xcad86f76, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_1456fff80)(118); return;
}

uint64_t sub_1456fff80(void)
{
    return sub_145700ba0(((struct class_14655b9b0 *)(sub_14504c1b0())));
}

void sub_1456fffa0(void *a1)
{
    struct s_140715f40_0 *v1;
    struct s_1456fffa0_32 *v2;
    void *v3;
    uint16_t v4;
    uint8_t v5;

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    sub_140715f40(v1, a1);
    *(uint64_u *)&g_14849fb68 = ((uint64_u)(sub_141adcbd0(((void *)("shadowZCM")))));
    v2 = (struct s_1456fffa0_32 *)sub_140b5a4f0(0x8db442bb);
    *(ptr_u *)&g_14849fb70 = v2;
    *(uint16_u *)&g_14849fb78 = (uint16_t)sub_1408e8930(0xc6c6cf3d, 0);
    v3 = (void *)v2->f0xc80_64;
    v4 = v2->f0xcf8_16;
    *(uint8_t *)&g_14849fdd0 = (uint8_t)sub_144f28cd0(v3, v4, 0xb800bad0);
    v5 = *(uint8_t *)&g_14849fb80;
    *(uint8_t *)&g_14849fb7f = v5;
    *(uint8_t *)&g_14849fb7e = v5;
    *(uint16_u *)&g_14849fb7a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x3be1ae8b, 3, 208);
    *(uint8_t *)&g_146add8e0 = (uint8_t)sub_144f28cd0(v3, v4, 0x30a61a68);
    *(uint16_u *)&g_14849fb7c = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xce847843, 1, 104);
    *(uint32_u *)&g_146add8d8 = (uint32_t)sub_1419f3f90(((void *)("ld")));
    *(uint32_u *)&g_146add8dc = (uint32_t)sub_1419f3f90(((void *)("shadtexture_ld")));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    sub_140cc1a70();
    *(uint8_t *)&g_14849fdd1 = 1;
    sub_1457000b0(); return;
}

void sub_1457000b0(void)
{
    *(uint16_u *)&g_1484ce868 = (uint16_t)sub_1408e8930(0xe292844, 0);
    *(uint16_u *)&g_1484ce86a = (uint16_t)sub_1408e8930(0xe670e259, 0);
    return;
}

void sub_1457000e0(void)
{
    uint32_t v1, v2, v3, v4, v5;
    struct s_1457000e0_32 *v6;
    struct s_1456d1fc0_1 *v7;
    struct s_1456d1fc0_1 *v8;
    uint8_t local_38[24];

    if (*(uint64_u *)&g_1498fb580 == 0) {
        v1 = (uint8_t)sub_140075140() != 0 ? (uint32_t)10 : 20;
        v2 = (uint8_t)sub_140075140() != 0 ? (uint32_t)25 : 50;
        v3 = v2 + v1;
        v4 = (v2 << 12) + (v1 << 14);
        v5 = v3 << 4;
        sub_140cbc970(v3, v3 * 196);
        sub_140cbc200(((struct s_1402c0c30_0 *)(&g_1498fb5e0)), v3, v4);
        sub_140cbc200(((struct s_1402c0c30_0 *)(&g_1498fb670)), v3, v5);
        sub_141bcdd00(((struct s_141bcdd00_0 *)(&g_1498fb6b0)), 64);
        *(uint64_u *)&g_1498fb6d0 = 90;
        v6 = ((struct s_1457000e0_32 *)(*(ptr_u *)&g_1498fb580));
        v8 = (struct s_1456d1fc0_1 *)v6->f0x50_64;
        v7 = (struct s_1456d1fc0_1 *)v6->f0x48_64;
        sub_145385010(((struct s_1406ebed0_0 *)(&g_1498fb5d0)), ((struct s_140003340_34 *)(local_38)), ((struct s_142914660_0 *)(v6->f0x40_64)), 0);
        sub_145385010(((struct s_1406ebed0_0 *)(&g_1498fb5d0)), ((struct s_140003340_34 *)(local_38)), v7, 0);
        sub_145385010(((struct s_1406ebed0_0 *)(&g_1498fb5d0)), ((struct s_140003340_34 *)(local_38)), v8, 0);
        sub_145385010(((struct s_1406ebed0_0 *)(&g_1498fb660)), ((struct s_140003340_34 *)(local_38)), ((struct s_142914660_0 *)(*(uint64_u *)&g_1498fb650)), 0);
        sub_145385010(((struct s_1406ebed0_0 *)(&g_1498fb6f0)), ((struct s_140003340_34 *)(local_38)), ((struct s_142914660_0 *)(*(uint64_u *)&g_1498fb6e0)), 0);
    }
    return;
}

void sub_145700210(void)
{
    struct s_145700210_33 *v1;
    uint64_t v2, v5;
    struct s_140cc26b0_3 *v3;
    uint8_t v4;
    struct s_140cc26b0_3 *v6;
    uint8_t local_46[12];
    uint8_t local_38[16];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != -1) {
        sub_145700350();
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 29, 560, 16, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_46[8] = 0;
    v3 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148527bc8));
    v4 = *(uint8_t *)&local_46[11] & 0xfe;
    *(uint8_t *)&local_46[11] = v4;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0x3f80000000000000;
    v5 = ((uint64_t)(sub_140cc24a0(0xd000c, 0, v3, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(local_38)), 0, 0, 1, 0)));
    v6 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148527bd0));
    *(uint16_u *)&local_46[7] = 0xff37;
    *(uint64_u *)&g_148527bc8 = v5;
    *(uint8_t *)&local_46[11] = v4;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&g_148527bd0 = ((uint64_u)(sub_141d962a0(0xd000c, 0, v6, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(local_38)), 0)));
    return;
}

void sub_145700350(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527bc8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14529c130(v1);
        *(uint64_u *)&g_148527bc8 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527bd0));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14529c130(v2);
        *(uint64_u *)&g_148527bd0 = 0;
    }
    return;
}

void sub_1457003a0(void)
{
    struct s_1415e6800_0 *v1;

    *(uint16_u *)&g_148f05dc0 = (uint16_t)sub_1408e8930(0x79620abc, 0);
    *(uint16_u *)&g_148f05dc2 = (uint16_t)sub_1408e8930(0x95c1eb15, 0);
    *(uint16_u *)&g_148f05dc4 = (uint16_t)sub_1408e8930(0xb877e232, 0);
    *(uint64_u *)&g_148f23510 = 0;
    *(uint64_u *)&g_148f23518 = 0;
    *(uint64_u *)&g_148f23520 = 0;
    *(uint64_u *)&g_148f23528 = 0;
    *(uint16_u *)&g_148f23530 = (uint16_t)sub_1408e8930(0x1a4e18c4, 0);
    *(uint16_u *)&g_148f23532 = (uint16_t)sub_1408e8930(0x7538bfc, 0);
    *(uint16_u *)&g_148f23534 = (uint16_t)sub_1408e8930(0xc3adf7ff, 0);
    *(uint16_u *)&g_148f23536 = (uint16_t)sub_1408e8930(0x4f7b90df, 0);
    *(uint16_u *)&g_148f23538 = (uint16_t)sub_1408e8930(0xe836d48c, 0);
    *(uint16_u *)&g_148f2353a = (uint16_t)sub_1408e8930(0x63031fb5, 0);
    *(uint64_u *)&g_148f23540 = ((uint64_u)(sub_1450cd090(0x4b60199a)));
    v1 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v1);
    *(ptr_u *)&g_148f05dc8 = v1;
    sub_141d20d40(v1, 0, 1, 248, 0, 0);
    return;
}

void sub_1457004e0(void)
{
    uint64_t v1;
    uint8_t local_70[16];
    uint8_t local_60[24];
    uint8_t local_48[24];

    *(uint8_t *)&g_1476582c8 = 40;
    *(uint64_u *)&local_48[14] = 0;
    *(uint64_u *)&local_60[14] = 0;
    *(uint16_u *)&local_48[22] = 257;
    *(uint16_u *)&local_60[22] = 257;
    *(uint64_u *)local_48 = 0x102200801080000;
    *(uint16_u *)&local_48[8] = 771;
    *(uint32_u *)&local_48[10] = *(uint32_u *)&local_48[6];
    *(uint16_u *)&g_1476582cc = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_48)));
    *(uint64_u *)local_60 = 0x101082001070001;
    *(uint16_u *)&local_60[8] = 1542;
    *(uint32_u *)&local_60[10] = *(uint32_u *)&local_60[6];
    *(uint16_u *)&g_1476582d2 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_60)));
    *(uint16_u *)&local_48[4] = 2048;
    *(uint8_t *)&local_48[6] = 1;
    *(uint8_t *)&local_48[9] = 8;
    *(uint8_t *)&g_1476582c9 = 8;
    *(uint32_u *)&local_48[10] = *(uint32_u *)&local_48[6];
    v1 = sub_1411bc610(((struct s_140001830_35 *)(local_48)));
    *(uint16_u *)&local_60[4] = 2048;
    *(uint8_t *)&local_60[9] = 8;
    *(uint16_u *)&g_1476582ce = v1;
    *(uint32_u *)&local_60[10] = *(uint32_u *)&local_60[6];
    *(uint16_u *)&g_1476582d4 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_60)));
    *(uint8_t *)&g_1476582ca = 32;
    *(uint8_t *)&local_48[5] = 32;
    *(uint16_u *)&g_1476582d0 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_48)));
    *(uint8_t *)&local_60[5] = 32;
    *(uint16_u *)&g_1476582d6 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_60)));
    *(uint16_u *)local_70 = 259;
    *(uint8_t *)&local_70[2] = 1;
    *(uint64_u *)&local_70[3] = 0;
    *(uint8_t *)&local_70[11] = 0;
    *(uint32_u *)&local_70[12] = 256;
    *(uint8_t *)&g_1476582d8 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_70)));
    sub_145702430(); return;
}

void sub_145700620(void)
{
    uint64_t v1;
    uint8_t local_1550[37];
    uint8_t local_1528[128];
    uint8_t local_14a8[1088];
    uint8_t local_1068[37];

    __chkstk();
    memset(local_1068, 0, 4144);
    *(ptr_u *)local_1550 = local_1068;
    *(uint64_u *)&local_1550[8] = 4144;
    *(uint128_u *)&local_1550[16] = 0;
    *(uint64_u *)&local_1550[29] = 0;
    sub_140b69420(((struct class_1461e0350 *)(&g_14766b248)), 259, 16, 1, ((uint64_t)(local_1550)), 260, 0);
    *(uint64_u *)&local_1068[29] = 0;
    *(uint128_u *)&local_1068[16] = 0;
    *(uint64_u *)&local_1068[8] = 128;
    *(ptr_u *)local_1068 = local_1528;
    v1 = ((uint64_t)(sub_140ad0ad0(8, 16, 1, ((struct s_14006dc20_1 *)(local_1068)), 264, 0, 45, 0, 0)));
    *(uint64_u *)&local_1068[29] = 0;
    *(uint128_u *)&local_1068[16] = 0;
    *(uint64_u *)&local_1068[8] = 1088;
    *(uint64_u *)&g_14766b288 = v1;
    *(ptr_u *)local_1068 = local_14a8;
    *(uint64_u *)&g_14766b290 = ((uint64_u)(sub_140ad0ad0(8, 136, 1, ((struct s_14006dc20_1 *)(local_1068)), 264, 0, 45, 0, 0)));
    return;
}

void sub_145700770(void)
{
    struct s_145700770_32 *v1;
    uint16_t v2;
    void *v3;

    *(uint16_u *)&g_148f02db0 = (uint16_t)sub_1408e8930(0x1ab3f264, 0);
    *(uint16_u *)&g_148f02db2 = (uint16_t)sub_1408e8930(0x97071119, 0);
    *(uint16_u *)&g_148f02db4 = (uint16_t)sub_1408e8930(0xc9780fff, 0);
    *(uint16_u *)&g_148f02db6 = (uint16_t)sub_1408e8930(0xf0b67341, 0);
    *(uint16_u *)&g_148f02db8 = (uint16_t)sub_1408e8930(0xa3014370, 1);
    *(uint16_u *)&g_148f02dba = (uint16_t)sub_1408e8930(0x6d404c93, 0);
    v1 = (struct s_145700770_32 *)sub_141adcc20(((void *)("InstanceCulling")), 0);
    *(ptr_u *)&g_148f02dc0 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_148f02dc8 = (uint8_t)sub_144f28cd0(v3, v2, 0x8da61c38);
    *(uint8_t *)&g_148f02dc9 = (uint8_t)sub_144f28cd0(v3, v2, 0xd00a0282);
    *(uint8_t *)&g_148f02dca = (uint8_t)sub_144f28cd0(v3, v2, 0x72623394);
    *(uint8_t *)&g_148f02dcb = (uint8_t)sub_144f28cd0(v3, v2, 0xaa2b639b);
    *(uint8_t *)&g_148f02dcc = (uint8_t)sub_144f28cd0(v3, v2, 0x13483136);
    *(uint16_u *)&g_148f02dce = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xaa62a5b0, 1, 54);
    *(uint16_u *)&g_148f02dd0 = (uint16_t)sub_1408e8930(0x5c51ca47, 1);
    *(uint16_u *)&g_148f02dd2 = (uint16_t)sub_1408e8930(0xc138d95c, 1);
    return;
}

uint64_t sub_1457008c0(void)
{
    struct s_1457008c0_32 *v1;

    v1 = (struct s_1457008c0_32 *)sub_1409805f0();
    if (v1 != NULL) {
        sub_145700a30(0);
        sub_145700af0(0, 0, 0.0, 0.0, 0, 0);
        sub_145700af0(1, 0, 0.0, 0.0, 0, 0);
        sub_145700af0(2, 0, 0.0, 0.0, 0, 0);
        sub_145700af0(3, 0, 0.0, 0.0, 0, 0);
        sub_145700d90(0.0f);
        sub_145700f40(0.0f);
        sub_145700a60(1.0f);
        sub_145700a70(1.0f);
        sub_145700a40(1);
        sub_145700ad0(0);
        sub_145700b60(-20.0f, 1500.0f);
        sub_145700ab0(1);
        sub_145700b80(-20.0f, 800.0f);
        sub_145700a90(0, 0.2f);
        sub_145700aa0(0, 1.8125f);
        sub_145ad0af0();
        sub_145700a50(0);
        sub_145700a80(-1.0f);
        v1 = ((struct s_144c875c0_16 *)(*(ptr_u *)&g_14ab7f990));
        if (v1->f0x18d_8 == 1) {
            v1->f0x1a9_8 = 0;
            v1->f0x1a7_8 = 0;
            v1->f0x188_32 = 4;
        }
    }
    return (uint64_t)v1;
}

void sub_145700a30(uint32_t a1)
{
    *(uint32_u *)&g_1484ddc34 = a1;
    return;
}

void sub_145700a40(uint8_t a1)
{
    *(uint8_t *)&g_1484ddd58 = a1;
    return;
}

void sub_145700a50(uint8_t a1)
{
    *(uint8_t *)&g_1484ddd8e = a1;
    return;
}

void sub_145700a60(float a1)
{
    *(float_u *)&g_1484ddd30 = a1;
    return;
}

void sub_145700a70(float a1)
{
    *(float_u *)&g_1484ddd38 = a1;
    return;
}

void sub_145700a80(float a1)
{
    *(float_u *)&g_1484ddd34 = a1;
    return;
}

void sub_145700a90(uint8_t a1, float a2)
{
    *(uint8_t *)&g_1484ddd44 = a1;
    *(float_u *)&g_1484ddd48 = a2;
    return;
}

void sub_145700aa0(uint8_t a1, float a2)
{
    *(uint8_t *)&g_1484ddd4c = a1;
    *(float_u *)&g_1484ddd50 = a2;
    return;
}

void sub_145700ab0(uint8_t a1)
{
    *(uint8_t *)&g_1484ddd3d = a1;
    if (a1 != 0) {
        *(uint8_t *)&g_1484ddbb4 = 1;
    }
    return;
}

void sub_145700ad0(uint8_t a1)
{
    *(uint8_t *)&g_1484ddd3c = a1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        *(uint8_t *)&g_1484ddb80 = 1;
    }
    return;
}

void sub_145700af0(uint32_t a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a6;
    v2 = a5;
    if (a1 <= 3) {
        v3 = a1;
        *(uint8_t *)(g_1484ddc3a + v3) = a2;
        *(uint8_t *)(g_1484ddc3e + v3) = 0;
        v4 = v3 << 2;
        *(uint32_u *)(g_1484ddc44 + v4) = 0;
        *(uint128_t *)(g_1484ddc70 + (v3 << 4)) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)v2, 0, 1, 4, 3), (uint128_t)v1, 0, 1, 2, 4);
        *(uint32_u *)(g_1484ddcb0 + v4) = 0x1ffff;
    }
    return;
}

void sub_145700b60(float a1, float a2)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a1);
    v2 = (uint128_t)as_u32(a2);
    *(uint128_t *)&g_1484ddb60 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)&g_1484ddb70 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return;
}

void sub_145700b80(float a1, float a2)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a1);
    v2 = (uint128_t)as_u32(a2);
    *(uint128_t *)&g_1484ddb90 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)&g_1484ddba0 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return;
}

uint64_t sub_145700ba0(struct s_1407b4e10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    uint64_t v2, v10, v11, v12, v13, v15, v16, v18;
    struct class_1461e0498 *v8;
    struct s_145700ba0_32 *v9;
    struct s_145700ba0_34 *v14;
    struct s_145700ba0_35 *v17;
    uint8_t local_68[28];
    uint8_t local_3e[14];

    v1 = (int32_t)sub_1407b4dc0(a1) >> 1;
    v2 = sub_1407b4d80(a1);
    v3 = (uint32_t)0x80000000 >> ((uint8_t)clz32(v1) & 0x1f);
    v4 = (uint32_t)0x80000000 >> ((uint8_t)clz32((uint32_t)((int32_t)v2 >> 1)) & 0x1f);
    v5 = v3 > v4 ? v3 : v4;
    v6 = clz32(v5 - 1);
    v7 = 32 - v6;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_3e)), 41, (uint16_t)v3, (uint16_t)v4, v7, 0, 255, 1, 1);
    v8 = ((struct class_1461e0498 *)(*(ptr_u *)&g_148769f58));
    *(uint128_t *)local_68 = 0;
    v9 = (struct s_145700ba0_32 *)sub_145beff70(0, 0x1a21f435243374c6, v8, ((struct s_140164db0_1 *)(local_3e)), ((uint64_t)(local_68)), 136);
    *(ptr_u *)&g_148769f58 = v9;
    v10 = *(uint64_u *)(v9->f0x8_64 + 40);
    *(uint64_u *)&g_148769f60 = v10;
    if (v5 != 1) {
        v11 = v7 + (v6 == 32);
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((struct s_140cc38a0_33 *)(*(ptr_u *)&g_148769f58));
            *(uint32_u *)local_68 = 2;
            *(uint32_u *)&local_68[16] = 4095;
            *(uint64_u *)&local_68[20] = 0;
            *(uint32_u *)&local_68[4] = v12;
            *(uint64_u *)&local_68[8] = 1;
            v15 = v13 + (uint64_t)g_148769f70;
            v16 = sub_140f7d260(((struct class_1461ecdb0 *)(v14->f0x8_64)), ((struct s_140f7d260_1 *)(local_68)), ((struct class_1461ecda0 *)(*(uint64_u *)v15)));
            v17 = ((struct s_140cc38a0_33 *)(*(ptr_u *)&g_148769f58));
            *(uint64_u *)v15 = v16;
            v18 = v13 + (uint64_t)g_148769ff0;
            v10 = sub_141647220(((struct class_1461ecdb0 *)(v17->f0x8_64)), ((struct s_140f7d260_1 *)(local_68)), ((struct s_1406eb740_2 *)(*(uint64_u *)v18)));
            *(uint64_u *)v18 = v10;
            v12 = v12 + 1;
            v13 = v13 + 8;
        } while (v11 != v12);
    }
    return v10;
}

void sub_145700d10(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145700d70(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148fc3220;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_145700d70(struct s_145700d70_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ba7ce0;
    return;
}

void sub_145700d90(float a1)
{
    uint128_t v1, v13;
    void *v2, *v4, *v9, *v12;
    uint8_t v3, v5;
    uint64_t v6;
    struct s_145700d90_35 *v7;
    struct s_145700d90_37 *v8;
    struct s_145700d90_38 *v10;
    uint32_t v11;

    v1 = (uint32_t)as_u128(tanf(a1 * 0.008726646f));
    *(uint128_t *)&g_1484ddd10 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (v5 == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
            v5 = v8->f0x8_8;
        }
        if (v7->f0x126e8_32 == 0) {
            v9 = (void *)&g_14a9438d0;
        } else {
            if (v5 == 0) {
                sub_1455db994();
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
                v5 = v10->f0x8_8;
            }
            v9 = ((char *)((void *)v7)) + 0x126e8;
        }
    } else {
        v9 = (void *)&g_14a9438d0;
        v7 = NULL;
    }
    v11 = *(uint32_u *)v9;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1455db994();
        v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
    }
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v12 = (void *)&g_14a9438cc;
        v13 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v11 / (float)(int64_t)(uint64_t)*(uint32_u *)v12);
        *(uint128_t *)&g_1484ddd20 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&g_1484ddd10);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
    }
    if (v7->f0x126e4_32 == 0) {
        v12 = (void *)&g_14a9438cc;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
        }
        v12 = ((char *)((void *)v7)) + 0x126e4;
    }
    v13 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v11 / (float)(int64_t)(uint64_t)*(uint32_u *)v12);
    *(uint128_t *)&g_1484ddd20 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&g_1484ddd10);
    return;
}

void sub_145700f40(float a1)
{
    uint128_t v1, v13;
    void *v2, *v4, *v9, *v12;
    uint8_t v3, v5;
    uint64_t v6;
    struct s_145700f40_35 *v7;
    struct s_145700f40_37 *v8;
    struct s_145700f40_38 *v10;
    uint32_t v11;

    v1 = (uint32_t)as_u128(tanf(a1 * 0.008726646f));
    *(uint128_t *)&g_1484ddd20 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (v5 == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
            v5 = v8->f0x8_8;
        }
        if (v7->f0x126e4_32 == 0) {
            v9 = (void *)&g_14a9438cc;
        } else {
            if (v5 == 0) {
                sub_1455db994();
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
                v5 = v10->f0x8_8;
            }
            v9 = ((char *)((void *)v7)) + 0x126e4;
        }
    } else {
        v9 = (void *)&g_14a9438cc;
        v7 = NULL;
    }
    v11 = *(uint32_u *)v9;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1455db994();
        v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
    }
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v12 = (void *)&g_14a9438d0;
        v13 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v11 / (float)(int64_t)(uint64_t)*(uint32_u *)v12);
        *(uint128_t *)&g_1484ddd10 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&g_1484ddd20);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
    }
    if (v7->f0x126e8_32 == 0) {
        v12 = (void *)&g_14a9438d0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = ((struct s_14025fab0_36 *)(*(ptr_u *)v6));
        }
        v12 = ((char *)((void *)v7)) + 0x126e8;
    }
    v13 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v11 / (float)(int64_t)(uint64_t)*(uint32_u *)v12);
    *(uint128_t *)&g_1484ddd10 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&g_1484ddd20);
    return;
}

void sub_1457010f0(void)
{
    struct s_141d40f90_0 *v1;
    struct s_1457010f0_32 *v2;
    uint64_t v3;
    v256_t v4;
    uint8_t local_10a0[24];
    uint8_t local_1088[37];
    uint8_t local_105c[68];
    uint8_t local_1018[4096];

    __chkstk();
    *(uint64_u *)&g_1484db940 = 0;
    *(uint64_u *)&g_1484db948 = 0;
    sub_1457012a0();
    memset(local_1018, 0, 4096);
    *(ptr_u *)local_1088 = local_1018;
    *(uint64_u *)&local_1088[8] = 4096;
    *(uint128_u *)&local_1088[16] = 0;
    *(uint64_u *)&local_1088[29] = 0;
    v1 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v1);
    *(ptr_u *)&g_1484db960 = v1;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v1, 2, 4096, 1, 2, ((uint64_t)(local_1088)), 2, 255, 62, 0);
    v2 = (struct s_1457010f0_32 *)sub_141adcc20(((void *)("puddleDetectCS")), 0);
    *(ptr_u *)&g_1484db950 = v2;
    *(uint8_t *)&g_1484db958 = (uint8_t)sub_144f28cd0(((void *)(v2->f0xc80_64)), v2->f0xcf8_16, 0x2aa07b2c);
    *(uint16_u *)&g_1484db95c = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x81e3fd70, 0, 44);
    *(uint16_u *)&g_1484db95a = (uint16_t)sub_1408e8930(0xc673f952, 1);
    v3 = sub_1419f3f90(((void *)("puddledetect")));
    v4 = *(v256_t *)&g_14616e2e0;
    *(uint32_u *)&g_146ade594 = v3;
    *(uint32_u *)local_105c = 0;
    *(v256_u *)&local_105c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_105c[4] = v4;
    *(uint16_u *)&g_146ade590 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_105c)));
    *(uint16_u *)local_10a0 = 1;
    *(uint64_u *)&local_10a0[3] = 0x108010101ffff00;
    *(uint16_u *)&local_10a0[11] = 257;
    *(uint8_t *)&local_10a0[13] = 8;
    *(uint64_u *)&local_10a0[14] = 0;
    *(uint16_u *)&local_10a0[22] = 257;
    *(uint8_t *)&local_10a0[2] = 4;
    *(uint16_u *)&g_146ade592 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_10a0)));
    sub_145703fb0();
    return;
}

uint64_t sub_1457012a0(void)
{
    struct s_140cc26b0_3 *v1;
    struct s_140cc26b0_3 *v2;
    uint64_t v3;
    uint8_t local_64[14];
    uint8_t local_56[14];
    uint128_t local_48;
    uint64_t local_38;

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_56)), 55, 64, 64, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_56[13] = *(uint8_t *)&local_56[13] | 2;
    v1 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1484db940));
    local_38 = 0x3f800000;
    *(uint64_u *)&g_1484db940 = ((uint64_u)(sub_141d962a0(0x880038, 0, v1, ((struct s_140164db0_1 *)(local_56)), ((uint64_t)(&local_38)), 0)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_64)), 41, 64, 64, 1, 0, 255, 1, 1);
    v2 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1484db948));
    local_48 = 0;
    v3 = ((uint64_t)(sub_140cc24a0(0x880038, 0, v2, ((struct s_140164db0_1 *)(local_64)), ((uint64_t)(&local_48)), 0, 0, 1, 0)));
    *(uint64_u *)&g_1484db948 = v3;
    return v3;
}

struct s_1457013b0_0 *sub_1457013b0(struct s_1457013b0_0 *a1)
{
    uint64_t v1, v3;
    v256_t v2, v4, v5;
    struct s_140cbe450_0 *v6;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[24];
    uint8_t local_b0[68];
    uint8_t local_6c[68];

    a1->f0x8_64 = 0;
    a1->f0x58_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f8000003f800000;
    a1->f0xb0_64 = 0x3f8000003f800000;
    a1->f0x0_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3cf5c28f3d75c28f;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f266666;
    a1->f0x7c_64 = 0x3e4ccccd3f4ccccd;
    a1->f0x70_64 = 0x3f19999a3f800000;
    *(uint16_u *)local_d8 = 771;
    *(uint8_t *)&local_d8[2] = 1;
    *(uint64_u *)&local_d8[3] = 0;
    *(uint8_t *)&local_d8[11] = 0;
    *(uint32_u *)&local_d8[12] = 257;
    a1->f0x84_8 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_d8)));
    *(uint64_u *)&local_c8[6] = 0x301010103010101;
    *(uint64_u *)&local_c8[14] = 0;
    *(uint16_u *)&local_c8[22] = 257;
    *(uint32_u *)local_c8 = 0x1020000;
    *(uint16_u *)&local_c8[4] = 155;
    a1->f0x86_16 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_c8)));
    *(uint16_u *)&local_c8[4] = 155;
    *(uint32_u *)&local_c8[10] = 0x3010101;
    a1->f0x8a_16 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_c8)));
    *(uint16_u *)&local_c8[4] = 4251;
    *(uint16_u *)&local_c8[8] = 1283;
    *(uint32_u *)&local_c8[10] = *(uint32_u *)&local_c8[6];
    v1 = sub_1411bc610(((struct s_140001830_35 *)(local_c8)));
    v2 = *(v256_t *)&g_146172460;
    a1->f0x88_16 = v1;
    *(uint32_u *)local_6c = 0;
    *(v256_u *)&local_6c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)local_f8 = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_6c[4] = v2;
    v3 = sub_141819250(((struct s_1400df830_33 *)(local_6c)));
    v4 = *(v256_u *)local_f8;
    v5 = *(v256_t *)&g_1461639a0;
    a1->f0x8c_16 = v3;
    *(uint32_u *)local_b0 = 0;
    *(v256_u *)&local_b0[36] = v4;
    *(v256_u *)&local_b0[4] = v5;
    a1->f0x8e_16 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_b0)));
    a1->f0x78_16 = 257;
    v6 = (struct s_140cbe450_0 *)sub_144f97130(0x80c0);
    if (v6 != NULL) {
        sub_140cbe450(v6);
    }
    a1->f0x90_64 = (uint64_t)v6;
    a1->f0x98_64 = 0;
    return a1;
}

void sub_145701560(uint32_t a1)
{
    uint128_t xmm8;
    uint16_t v1;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7, v11, v15, v16, v19, v20, v21, v30, v34, v35, v38, v39, v40, v47, v48;
    uint32_t v5;
    uint128_t v9, v10, v12, v13, v14, v28, v29, v31, v32, v33;
    v256_t v17, v18, v22, v23, v24, v25, v26, v27, v36, v37, v41, v42, v43, v44, v45, v46;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        sub_145702710(((struct s_14013ffb0_0 *)(sub_14504c1b0())));
        if (*(uint8_t *)&g_148554a70 == 0) {
            sub_145701a80(*(uint16_u *)&g_148554a68);
        }
        v1 = *(uint16_u *)&g_148554a68;
        v2 = *(ptr_u *)&g_148554a60;
        v3 = (uint64_t)v1 + 1;
        *(uint16_u *)&g_148554a68 = v3;
        v4 = ((char *)(v2)) + ((uint32_t)v1 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v4)) + 10) <= 31), 0)) {
            sub_145701b40(((struct s_140145b90_0 *)(v4)), *(uint16_u *)(((char *)(v4)) + 8));
            v3 = *(uint16_u *)&g_148554a68;
            v2 = *(ptr_u *)&g_148554a60;
        }
        v5 = v3 + 1;
        *(uint16_u *)&g_148554a68 = v5;
        v6 = ((char *)(v2)) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(((char *)(v6)) + 10) > 31) {
            v7 = v5;
        } else {
            sub_145701b40(((struct s_140145b90_0 *)(v6)), *(uint16_u *)(((char *)(v6)) + 8));
            v7 = *(uint16_u *)&g_148554a68;
            v2 = *(ptr_u *)&g_148554a60;
        }
        *(uint16_u *)&g_148554a68 = v7 + 1;
        v8 = ((char *)(v2)) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(((char *)(v8)) + 10) <= 31) {
            sub_145701b40(((struct s_140145b90_0 *)(v8)), *(uint16_u *)(((char *)(v8)) + 8)); return;
        }
    } else {
        if (__builtin_expect(!!(a1 != 32), 1)) {
            return;
        }
        if (*(uint8_t *)&g_148554a74 != 0) {
            return;
        }
        v9 = v_eq32x4(xmm8, xmm8);
        v10 = u128(0x1, 0x0);
        v11 = 2504;
        v12 = u128(0x3, 0x2);
        v13 = u128(0x5, 0x4);
        v14 = u128(0x7, 0x6);
        do {
            v15 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000000f, 0x800000000000000f)));
            v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v9);
            if (((uint8_t)v16 & 1) != 0) {
                *(uint32_u *)(g_1485519a0 + v11) = 0x3fffff;
            }
            if (((uint8_t)(v16 >> 16) & 1) != 0) {
                *(uint32_u *)(g_148551ae0 + v11) = 0x3fffff;
            }
            v17 = concat256_128(v12, v10);
            v18 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000000f, 0x800000000000000f, 0x800000000000000f, 0x800000000000000f))));
            v19 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), 128) ^ v9);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint32_u *)(g_148551c20 + v11) = 0x3fffff;
            }
            if (((uint8_t)(v19 >> 16) & 1) != 0) {
                *(uint32_u *)(g_148551d60 + v11) = 0x3fffff;
            }
            v20 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000000f, 0x800000000000000f)));
            v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v9);
            if (((uint8_t)(v21 >> 32) & 1) != 0) {
                *(uint32_u *)(g_148551ea0 + v11) = 0x3fffff;
            }
            if (((uint8_t)(v21 >> 48) & 1) != 0) {
                *(uint32_u *)(g_148551fe0 + v11) = 0x3fffff;
            }
            v22 = concat256_128(v14, v13);
            v23 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v23, v256(0x800000000000000f, 0x800000000000000f, 0x800000000000000f, 0x800000000000000f))), 0x8000000080000000);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                *(uint32_u *)(g_148552120 + v11) = 0x3fffff;
            }
            v25 = v_slt64x4(v23, v256(0x8000000000000010, 0x8000000000000010, 0x8000000000000010, 0x8000000000000010));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                *(uint32_u *)(g_148552260 + v11) = 0x3fffff;
            }
            v26 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v27 = v_add64x4(v22, v256(0x8, 0x8, 0x8, 0x8));
            v10 = trunc128_256(v26);
            v11 = v11 + 2560;
            v12 = extract128_256(v26, 128);
            v13 = trunc128_256(v27);
            v14 = extract128_256(v27, 128);
        } while (v11 != 7624);
        v28 = v_eq32x4(v9, v9);
        v29 = u128(0x1, 0x0);
        v30 = 0;
        v31 = u128(0x3, 0x2);
        v32 = u128(0x5, 0x4);
        v33 = u128(0x7, 0x6);
        do {
            v34 = v_truncsats32to16x4(v_sgt64x2(v29 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000000f, 0x800000000000000f)));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v28);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(g_148553768 + v30) = 0x3fffff;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(g_1485538a8 + v30) = 0x3fffff;
            }
            v36 = concat256_128(v31, v29);
            v37 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000000f, 0x800000000000000f, 0x800000000000000f, 0x800000000000000f))));
            v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v28);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint32_u *)(g_1485539e8 + v30) = 0x3fffff;
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(g_148553b28 + v30) = 0x3fffff;
            }
            v39 = v_truncsats32to16x4(v_sgt64x2(v32 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000000f, 0x800000000000000f)));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v28);
            if (((uint8_t)(v40 >> 32) & 1) != 0) {
                *(uint32_u *)(g_148553c68 + v30) = 0x3fffff;
            }
            if (((uint8_t)(v40 >> 48) & 1) != 0) {
                *(uint32_u *)(g_148553da8 + v30) = 0x3fffff;
            }
            v41 = concat256_128(v33, v32);
            v42 = xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v42, v256(0x800000000000000f, 0x800000000000000f, 0x800000000000000f, 0x800000000000000f))), 0x8000000080000000);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v28) >> 32) & 1) != 0) {
                *(uint32_u *)(g_148553ee8 + v30) = 0x3fffff;
            }
            v44 = v_slt64x4(v42, v256(0x8000000000000010, 0x8000000000000010, 0x8000000000000010, 0x8000000000000010));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                *(uint32_u *)(g_148554028 + v30) = 0x3fffff;
            }
            v45 = v_add64x4(v36, v256(0x8, 0x8, 0x8, 0x8));
            v46 = v_add64x4(v41, v256(0x8, 0x8, 0x8, 0x8));
            v29 = trunc128_256(v45);
            v30 = v30 + 2560;
            v31 = extract128_256(v45, 128);
            v32 = trunc128_256(v46);
            v33 = extract128_256(v46, 128);
        } while (v30 != 5120);
        v47 = 8;
        for (;;) {
            *(v256_t *)(g_148551658 + v47) = v256(0, 0, 0, 0);
            *(v256_t *)(g_1485516f8 + v47) = v256(0, 0, 0, 0);
            *(v256_t *)(g_1485516d8 + v47) = v256(0, 0, 0, 0);
            *(v256_t *)(g_1485516b8 + v47) = v256(0, 0, 0, 0);
            *(v256_t *)(g_148551698 + v47) = v256(0, 0, 0, 0);
            *(v256_t *)(g_148551678 + v47) = v256(0, 0, 0, 0);
            *(uint64_u *)(g_14855165c + v47) = 0x3fffffffffffff;
            v48 = v47 + 192;
            if (v47 == 2888) break;
            v47 = v48;
        }
    }
    return;
}

void sub_145701a80(uint32_t a1)
{
    void *v1, *v6, *v7, *v8, *v10;
    uint64_t v2, v3, v4, v5, v9;

    v1 = *(ptr_u *)&g_148554a60;
    v2 = sub_144d9c140(8, 48);
    v3 = a1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v4 = v3 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v1)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = ((char *)(v7)) + 8;
                *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        if (a1 == 3) goto L_b5;
    }
    v9 = v3 << 4;
    do {
        if (v2 != 0) {
            v10 = (void *)(v2 + v9);
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
        }
        v9 = v9 + 16;
    } while (v9 != 48);
L_b5:
    sub_145ad0110(v1, (uint64_t)*(uint8_t *)&g_148554a70 * 3);
    *(uint8_t *)&g_148554a70 = 1;
    *(uint64_u *)&g_148554a60 = v2;
    return;
}

void sub_145701b40(struct s_145701b40_0 *a1, uint32_t a2)
{
    uint128_t xmm6;
    void *v1, *v2;
    uint64_t v3, v4, v7, v8, v11, v12;
    v256_t v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v21, v22;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(32, 6144);
    v3 = a2;
    v4 = (v3 << 6) + (v3 << 7);
    memcpy(v2, v1, v4);
    if (__builtin_expect(!!(a2 != 32), 1)) {
        v5 = concat256_128(__clobbered_ymm6h, xmm6);
        v6 = v_eq32x8(v5, v5);
        v7 = 5952 - v4;
        v8 = (v7 / 192 + 8) & 0xfffffffffffffff8;
        v9 = zext256_64(mulhi_u64(v7, 0xaaaaaaaaaaaaaaab));
        v10 = or256(v_lshr64x4(v_shuffle64x4(v9, v9, 0, 0, 0, 0), 7), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = v3 * 192 + (uint64_t)v2;
        do {
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = v_add64x4(v14, v256(0x240, 0x180, 0xc0, 0x0));
            v16 = v_add64x4(v14, v256(0x540, 0x480, 0x3c0, 0x300));
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v6);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(v16, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v15, v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v6);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            if (((uint8_t)v21 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v15) + 8) = 0x3fffff;
            }
            v22 = v_shuffle32x4(v21, v21, 0, 2, 1, 3);
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 64) + 8) = 0x3fffff;
            }
            if (((uint8_t)(v22 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 128) + 8) = 0x3fffff;
            }
            if (((uint8_t)(v22 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 192) + 8) = 0x3fffff;
            }
            if (((uint8_t)(v22 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v16) + 8) = 0x3fffff;
            }
            if (((uint8_t)(v22 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 64) + 8) = 0x3fffff;
            }
            if (((uint8_t)(v22 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 128) + 8) = 0x3fffff;
            }
            if (((uint8_t)(v22 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 192) + 8) = 0x3fffff;
            }
            v11 = v11 + 8;
            v12 = v12 + 1536;
        } while (v8 != v11);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = 32;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

uint64_t sub_145701e00(struct s_145701e00_0 *a1)
{
    uint32_t v1, v9;
    uint64_t v2, v3;
    struct s_1406eb740_0 *v4;
    struct s_1406eb740_2 *v5;
    struct s_1406eb740_0 *v6;
    struct s_145701e00_33 *v7;
    void *v8;
    uint8_t local_34[12];

    sub_145701fc0();
    v1 = a1->f0xcc_32;
    v2 = sub_140cbd480(v1);
    v3 = sub_140cbd460(v1);
    v4 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v2 >> 2, 4, 1, 0, 136, 0, 39, 0, *(uint64_u *)&g_147c177f0);
    *(ptr_u *)&g_147c177f0 = v4;
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147c177f8));
    *(uint64_u *)local_34 = 0xffffffff00000000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint64_u *)&g_147c177f8 = ((uint64_u)(sub_1406eb740(v4, ((struct s_14005d3e0_1 *)(local_34)), v5)));
    v6 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v3, 36, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_147c177e0);
    *(ptr_u *)&g_147c177e0 = v6;
    *(uint64_u *)local_34 = 0xffffffff00000000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint64_u *)&g_147c177e8 = ((uint64_u)(sub_1406eb740(v6, ((struct s_14005d3e0_1 *)(local_34)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147c177e8)))));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v7 = ((struct s_145701e00_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v7->f0x1440_8 = 1;
        v8 = (void *)sub_1400063f0();
        v7->f0x1438_64 = (uint64_t)v8;
    } else {
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!((uint64_t)v8 == 0xffffffffffffffff), 0)) {
        return (uint64_t)v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v8 = (void *)&g_14abce29c;
    } else {
        v8 = *(ptr_u *)&g_14abce2a8;
    }
    v9 = *(uint32_u *)v8 - 255;
    *(uint32_u *)&g_147c178c8 = v9;
    *(uint32_u *)&g_147c178cc = v9;
    *(uint32_u *)&g_147c178d0 = v9;
    *(uint8_t *)&g_147c178da = 2;
    return (uint64_t)v8;
}

void sub_145701fc0(void)
{
    sub_140cbd4a0(((struct s_140a28df0_0 *)(&g_147c175c8)), 150, 29);
    sub_140cbd4a0(((struct s_140a28df0_0 *)(&g_147c17630)), 128, 28);
    sub_140cbd4a0(((struct s_140a28df0_0 *)(&g_147c17698)), 320, 41); return;
}

void sub_145702010(void)
{
    uint16_t v1;
    uint8_t v2, v4;
    struct s_145702010_32 *v3;
    struct s_145702010_33 *v5;
    uint64_t v6;
    uint8_t local_48[32];

    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint8_t *)&g_14a9583d8;
    v3 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148769bb0));
    v4 = *(uint8_t *)&g_148769c70;
    *(uint16_u *)&local_48[18] = *(uint16_u *)&g_149dd6f40;
    *(uint8_t *)&local_48[20] = v2;
    *(uint16_u *)&local_48[16] = v1;
    v5 = (struct s_145702010_33 *)((void * (*)(FD_ANYARGS))sub_145098300)(v2);
    v6 = (uint32_t)v4 << 2;
    *(uint8_t *)&local_48[23] = v5->f0x13_8;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)local_48 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + v6) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_148769c00 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    *(uint8_t *)&local_48[23] = *(uint8_t *)(((char *)(sub_145098310())) + 19);
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)local_48 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + v6) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_148769c10 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    *(uint8_t *)&local_48[23] = *(uint8_t *)(((char *)(sub_145098320())) + 19);
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)local_48 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + v6) >> 15) & 0x1ff) << 3) + 16);
    *(uint64_u *)&g_148769c20 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    *(uint8_t *)&local_48[23] = *(uint8_t *)(((char *)(sub_1450982a0())) + 19);
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)local_48 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + v6) >> 15) & 0x1ff) << 3) + 24);
    *(uint64_u *)&g_148769c30 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    *(uint8_t *)&local_48[23] = *(uint8_t *)(((char *)(sub_145098220())) + 19);
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)local_48 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + v6) >> 15) & 0x1ff) << 3) + 32);
    *(uint64_u *)&g_148769c50 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    *(uint8_t *)&local_48[23] = *(uint8_t *)(((char *)(sub_145098250())) + 19);
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)local_48 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769c71 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_148769c40 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    return;
}

void sub_1457021d0(void)
{
    struct s_1457021d0_32 *v1;
    uint16_t v2;
    void *v3;

    v1 = (struct s_1457021d0_32 *)sub_141adcc20(((void *)("hair_resolve")), 0);
    *(ptr_u *)&g_1485642f8 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_148564333 = (uint8_t)sub_144f28cd0(v3, v2, 0xf83ec81b);
    *(uint16_u *)&g_148564310 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xd7e2a2fd, 1, 27);
    *(uint16_u *)&g_148564312 = (uint16_t)sub_1408e8930(0x4797dbba, 1);
    *(uint16_u *)&g_148564314 = (uint16_t)sub_1408e8930(0xbffb8942, 1);
    *(uint16_u *)&g_148564316 = (uint16_t)sub_1408e8930(0x6b321844, 1);
    *(uint16_u *)&g_148564318 = (uint16_t)sub_1408e8930(0x52d90a96, 1);
    *(uint16_u *)&g_14856431a = (uint16_t)sub_1408e8930(0xd16f4004, 1);
    *(uint16_u *)&g_14856431c = (uint16_t)sub_1408e8930(0xad208fe2, 1);
    *(uint16_u *)&g_14856431e = (uint16_t)sub_1408e8930(0xf8c372e2, 1);
    *(uint8_t *)&g_14856432c = (uint8_t)sub_144f28cd0(v3, v2, 0xfd7d21d4);
    *(uint8_t *)&g_14856432d = (uint8_t)sub_144f28cd0(v3, v2, 0xabd94246);
    *(uint8_t *)&g_14856432e = (uint8_t)sub_144f28cd0(v3, v2, 0xe93b700e);
    *(uint8_t *)&g_148564332 = (uint8_t)sub_144f28cd0(v3, v2, 0xdca960f1);
    *(uint16_u *)&g_148564320 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x9fbe50fa, 0, 241);
    *(uint16_u *)&g_148564328 = (uint16_t)sub_1408e8930(0x49c1fd46, 0);
    *(uint16_u *)&g_148564326 = (uint16_t)sub_1408e8930(0x814014c9, 1);
    *(uint16_u *)&g_14856432a = (uint16_t)sub_1408e8930(0x3a0259c0, 1);
    *(uint16_u *)&g_148564324 = (uint16_t)sub_1408e8930(0xb091f206, 3);
    *(uint16_u *)&g_148564302 = (uint16_t)sub_1408e8930(0x2f5438dc, 1);
    *(uint16_u *)&g_148564322 = (uint16_t)sub_1408e8930(0xbf34c81d, 0);
    *(uint8_t *)&g_148564334 = (uint8_t)sub_144f28cd0(v3, v2, 0x59ca84eb);
    *(uint8_t *)&g_148564300 = (uint8_t)sub_144f28cd0(v3, v2, 0xdd6568cd);
    sub_1457023c0(); return;
}

void sub_1457023c0(void)
{
    struct s_1457023c0_32 *v1;
    uint16_t v2;
    uint8_t v3;
    uint8_t local_28[32];

    sub_14140f340(((struct s_14140f340_0 *)(local_28)));
    v1 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485642f8));
    v3 = *(uint8_t *)&g_14a9583d8;
    v2 = *(uint16_u *)&g_148769caa;
    *(uint64_u *)local_28 = *(uint64_u *)(v1->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148564334 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_28[23] = 0;
    *(uint8_t *)&local_28[31] = 20;
    *(uint16_u *)&local_28[18] = v2;
    *(uint8_t *)&local_28[20] = v3;
    ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_28, (uint8_t)v2, 15);
    return;
}

void sub_145702430(void)
{
    struct s_145702430_32 *v1;
    struct s_145702430_38 *v2;
    uint16_t v3, v4, v7, v8, v12, v13, v15, v19, v20, v22;
    uint8_t v5, v9, v14, v16, v21, v23;
    uint64_t v6, v10, v11, v17, v18, v24;
    uint8_t local_44[6];
    uint8_t local_3e[6];
    uint8_t local_38[9];

    v1 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149188b40));
    *(uint64_u *)local_38 = 0;
    *(uint8_t *)local_38 = v1->f0x13_8;
    *(uint8_t *)&local_38[1] = *(uint8_t *)(*(uint64_u *)&g_149188b48 + 19);
    *(uint8_t *)&local_38[2] = *(uint8_t *)(*(uint64_u *)&g_149188b50 + 19);
    *(uint8_t *)&local_38[3] = *(uint8_t *)(*(uint64_u *)&g_149188b58 + 19);
    *(uint8_t *)&local_38[4] = *(uint8_t *)(*(uint64_u *)&g_149188b60 + 19);
    *(uint8_t *)&local_38[5] = *(uint8_t *)(*(uint64_u *)&g_149188b68 + 19);
    v2 = (struct s_145702430_38 *)sub_144e6b070();
    v3 = *(uint16_u *)&g_1476582cc;
    v4 = *(uint16_u *)&g_1490a2e7a;
    *(uint8_t *)&local_38[8] = v2->f0x13_8;
    v5 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)local_3e = v4;
    *(uint16_u *)&local_3e[2] = v3;
    *(uint8_t *)&local_3e[4] = v5;
    *(uint8_t *)&local_3e[5] = 0;
    v6 = sub_145702650(28, ((struct s_140004550_1 *)(local_38)), 0, ((struct s_14057cff0_0 *)(local_3e)), 1);
    v7 = *(uint16_u *)&g_1476582d2;
    v8 = *(uint16_u *)&g_1490a2e7a;
    *(uint64_u *)&g_1476582b0 = v6;
    v9 = *(uint8_t *)&g_1476582d8;
    v10 = *(uint64_u *)&g_148769cd8;
    *(uint16_u *)local_44 = v8;
    *(uint16_u *)&local_44[2] = v7;
    *(uint8_t *)&local_44[4] = v9;
    *(uint8_t *)&local_44[5] = 0;
    v11 = sub_145702650(18, ((struct s_140004550_1 *)(local_38)), v10, ((struct s_14057cff0_0 *)(local_44)), 1);
    v13 = *(uint16_u *)&g_1476582ce;
    v12 = *(uint16_u *)&g_1490a2e7a;
    *(uint64_u *)&g_147658290 = v11;
    v14 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)local_3e = v12;
    *(uint16_u *)&local_3e[2] = v13;
    *(uint8_t *)&local_3e[4] = v14;
    *(uint8_t *)&local_3e[5] = 0;
    *(uint64_u *)&g_1476582b8 = sub_145702650(28, ((struct s_140004550_1 *)(local_38)), 0, ((struct s_14057cff0_0 *)(local_3e)), 1);
    v15 = *(uint16_u *)&g_1476582d4;
    v16 = *(uint8_t *)&g_1476582d8;
    v17 = *(uint64_u *)&g_148769cd8;
    *(uint16_u *)local_44 = *(uint16_u *)&g_1490a2e7a;
    *(uint16_u *)&local_44[2] = v15;
    *(uint8_t *)&local_44[4] = v16;
    *(uint8_t *)&local_44[5] = 0;
    v18 = sub_145702650(18, ((struct s_140004550_1 *)(local_38)), v17, ((struct s_14057cff0_0 *)(local_44)), 1);
    v20 = *(uint16_u *)&g_1476582d0;
    v19 = *(uint16_u *)&g_1490a2e7a;
    *(uint64_u *)&g_147658298 = v18;
    v21 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)local_3e = v19;
    *(uint16_u *)&local_3e[2] = v20;
    *(uint8_t *)&local_3e[4] = v21;
    *(uint8_t *)&local_3e[5] = 0;
    *(uint64_u *)&g_1476582c0 = sub_145702650(28, ((struct s_140004550_1 *)(local_38)), 0, ((struct s_14057cff0_0 *)(local_3e)), 1);
    v22 = *(uint16_u *)&g_1476582d6;
    v23 = *(uint8_t *)&g_1476582d8;
    v24 = *(uint64_u *)&g_148769cd8;
    *(uint16_u *)local_44 = *(uint16_u *)&g_1490a2e7a;
    *(uint16_u *)&local_44[2] = v22;
    *(uint8_t *)&local_44[4] = v23;
    *(uint8_t *)&local_44[5] = 0;
    *(uint64_u *)&g_1476582a0 = sub_145702650(18, ((struct s_140004550_1 *)(local_38)), v24, ((struct s_14057cff0_0 *)(local_44)), 1);
    return;
}

uint64_t sub_145702650(uint32_t a1, struct s_145702650_1 *a2, uint64_t a3, struct s_145702650_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_145702650_32 *v2;
    uint64_t v3;
    uint8_t local_50[32];

    v1 = a5;
    sub_14140f340(((struct s_14140f340_0 *)(local_50)));
    v2 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1476667b8));
    v3 = v2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)*(uint8_t *)(g_1476667c0 + a1) << 2)) >> 15) & 0x1ff) << 3);
    *(uint64_u *)local_50 = *(uint64_u *)v3;
    *(uint8_t *)&local_50[31] = a2->f0x8_8;
    *(uint64_u *)&local_50[23] = a2->f0x0_64;
    *(uint64_u *)&local_50[8] = a3;
    *(uint8_t *)&local_50[22] = v1 != 0 ? (uint32_t)4 : 17;
    *(uint16_u *)&local_50[18] = a4->f0x2_16;
    *(uint8_t *)&local_50[20] = a4->f0x4_8;
    *(uint16_u *)&local_50[16] = a4->f0x0_16;
    return sub_140b5a490(((struct s_140b5a5d0_0 *)(local_50)));
}

void sub_145702710(struct s_145702710_0 *a1)
{
    struct s_145702710_33 *v1;
    uint64_t v2, v13, v19, v20, v21, v23;
    void *v3, *v18;
    uint8_t v4;
    uint16_t v5, v8;
    bool v6, v10;
    uint32_t v7, v9, v11, v12, v14, v15, v16, v17, v22;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_5c[28];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
        v3 = ((char *)((void *)v1)) + 5176;
    } else {
        v3 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v2 = *(uint64_u *)v3;
    }
    if (v2 != -1 && *(uint8_t *)&g_148551630 != 0) {
        return;
    }
    v4 = *(uint8_t *)&g_148554a74;
    v5 = *(uint16_u *)&g_14855a2f8;
    v6 = (int32_t)a1->f0x74_32 > 0;
    v7 = (uint32_t)v4 ^ 1;
    v8 = shl32(128, (uint8_t)v6);
    v9 = v7 << 4;
    v10 = v4 == 0;
    v11 = v10 ? (uint32_t)v6 + 7 : 1;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v12 = v7 << 7;
        if (__builtin_expect(!!(v12 > *(uint16_u *)&g_14855a2fa), 1)) {
            sub_14045f0d0(((struct s_14045f0d0_0 *)(&g_14855a2f0)), v12, v5);
            *(uint16_u *)&g_14855a2f8 = v12;
        } else {
            *(uint16_u *)&g_14855a2f8 = v12;
            if (!v10) goto L_b7;
        }
        v13 = 0;
        for (;;) {
            *(uint64_u *)(*(uint64_u *)&g_14855a2f0 + (v13 << 3)) = 0;
            v13 = v13 + 1;
            if (v12 == v13) break;
        }
    }
L_b7:
    sub_145707ba0((uint8_t)v11, v8);
    v14 = 0;
    v15 = 0;
    do {
        if (!v10) goto continue_b9;
        local_68 = v9;
        v16 = 0;
        v17 = v14;
        for (;;) {
            v18 = *(ptr_u *)&g_14855a2f0;
            *(uint32_u *)local_5c = 2;
            local_74 = v16;
            *(uint64_u *)&local_5c[20] = 0x60000000000;
            *(uint32_u *)&local_5c[12] = v16;
            *(uint32_u *)&local_5c[4] = v15;
            *(uint32_u *)&local_5c[8] = 1;
            v19 = v17;
            *(uint32_u *)&local_5c[16] = 6;
            local_70 = v19;
            v20 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_14855a2e8)), ((struct s_140f7d260_1 *)(local_5c)), ((struct s_1406eb740_2 *)(*(uint64_u *)(((char *)(v18)) + (v19 << 3)))));
            v17 = v17 + 1;
            *(uint64_u *)(*(uint64_u *)&g_14855a2f0 + (local_70 << 3)) = v20;
            v16 = local_74 + 6;
            v21 = local_68;
            local_68 = v21 - 1;
            if (v21 == 1) break;
        }
    continue_b9:
        v22 = v15 + 1;
        v14 = v14 + v9;
        v15 = v22;
    } while (v15 != v11);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v23 = sub_1400063f0();
        *(uint64_u *)v3 = v23;
    } else {
        v23 = *(uint64_u *)v3;
    }
    if (v23 != -1) {
        *(uint8_t *)&g_148551630 = 1;
    }
    return;
}

uint64_t sub_145702930(struct s_145702930_0 *a1, struct s_145702930_1 *a2)
{
    struct s_145702930_32 *v1, *v2;

    a1->f0x0_16 = (uint16_t)sub_1408e8930(0x3cb328ce, 0);
    a1->f0x2_16 = (uint16_t)sub_1408e8930(0x36c9e8aa, 0);
    a1->f0x4_16 = (uint16_t)sub_1408e8930(0x441193ab, 3);
    a1->f0x6_8 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), a2->f0xcf8_16, 0x6dca94ac);
    v1 = (struct s_145702930_32 *)a1->f0x98_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142483c90(v1->f0x210_32);
        v1->f0x210_32 = 0xffffffff;
        sub_142483c90(v1->f0x1e0_32);
        v1->f0x1e0_32 = 0xffffffff;
        sub_142483c90(v1->f0x1b0_32);
        v1->f0x1b0_32 = 0xffffffff;
        sub_142483c90(v1->f0x180_32);
        v1->f0x180_32 = 0xffffffff;
        sub_142483c90(v1->f0x150_32);
        v1->f0x150_32 = 0xffffffff;
        sub_142483c90(v1->f0x120_32);
        v1->f0x120_32 = 0xffffffff;
        sub_142483c90(v1->f0xf0_32);
        v1->f0xf0_32 = 0xffffffff;
        sub_142483c90(v1->f0xc0_32);
        v1->f0xc0_32 = 0xffffffff;
        sub_142483c90(v1->f0x90_32);
        v1->f0x90_32 = 0xffffffff;
        sub_142483c90(v1->f0x60_32);
        v1->f0x60_32 = 0xffffffff;
        sub_142483c90(v1->f0x30_32);
        v1->f0x30_32 = 0xffffffff;
        sub_142483c90(v1->f0x0_32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v2 = (struct s_145702930_32 *)sub_144f97130(576);
    if (v2 != NULL) {
        memset(v2, 0, 576);
        v2->f0x0_32 = (uint32_t)sub_141760ed0();
        v2->f0x4_32 = 0xffffffff;
        v2->f0x30_32 = (uint32_t)sub_141760ed0();
        v2->f0x34_32 = 0xffffffff;
        v2->f0x60_32 = (uint32_t)sub_141760ed0();
        v2->f0x64_32 = 0xffffffff;
        v2->f0x90_32 = (uint32_t)sub_141760ed0();
        v2->f0x94_32 = 0xffffffff;
        v2->f0xc0_32 = (uint32_t)sub_141760ed0();
        v2->f0xc4_32 = 0xffffffff;
        v2->f0xf0_32 = (uint32_t)sub_141760ed0();
        v2->f0xf4_32 = 0xffffffff;
        v2->f0x120_32 = (uint32_t)sub_141760ed0();
        v2->f0x124_32 = 0xffffffff;
        v2->f0x150_32 = (uint32_t)sub_141760ed0();
        v2->f0x154_32 = 0xffffffff;
        v2->f0x180_32 = (uint32_t)sub_141760ed0();
        v2->f0x184_32 = 0xffffffff;
        v2->f0x1b0_32 = (uint32_t)sub_141760ed0();
        v2->f0x1b4_32 = 0xffffffff;
        v2->f0x1e0_32 = (uint32_t)sub_141760ed0();
        v2->f0x1e4_32 = 0xffffffff;
        v2->f0x210_32 = (uint32_t)sub_141760ed0();
        v2->f0x214_32 = 0xffffffff;
    }
    a1->f0x98_64 = (uint64_t)v2;
    sub_145702b80(((struct s_145702b80_0 *)(a1->f0x90_64)), a2);
    sub_14577aeb0(a1);
    return sub_145702c60(a1, ((struct s_140b5adc0_32 *)(a2)));
}

void sub_145702b80(struct s_145702b80_0 *a1, struct s_145702b80_1 *a2)
{
    uint16_t v1;

    a1->f0x7ff0_16 = (uint16_t)sub_1408e8930(0x3cb328ce, 0);
    a1->f0x20_16 = (uint16_t)sub_1408e8930(0xb5c0c791, 3);
    a1->f0x7ff2_16 = (uint16_t)sub_1408e8930(0x57c42d43, 0);
    v1 = a2->f0xcf8_16;
    a1->f0x7ff4_8 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), v1, 0xf0e4acee);
    a1->f0x7ff5_8 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), v1, 0x41f65ccd);
    a1->f0x7ff6_8 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), v1, 0xd7d93608);
    a1->f0x7ff7_8 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), v1, 0x802e7f3f);
    a1->f0x7ff8_8 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), v1, 0x1cb69b68);
    ((void (*)(FD_ANYARGS))sub_145702d60)(a1, a2, 104); return;
}

uint64_t sub_145702c60(struct s_145702c60_0 *a1, struct s_145702c60_1 *a2)
{
    struct s_145702c60_32 *v1;
    v256_t v2;
    uint8_t v3;
    uint16_t v4;
    uint64_t v5, v6;
    uint8_t local_98[32];
    uint8_t local_74[68];

    v1 = (struct s_145702c60_32 *)sub_144e6b070();
    v2 = *(v256_t *)&g_14616d940;
    v3 = v1->f0x13_8;
    *(uint32_u *)local_74 = 0;
    *(uint8_t *)&local_74[4] = 0;
    *(uint64_u *)&local_74[37] = 0xf010102010102;
    *(uint64_u *)&local_74[45] = 0xf010102010102;
    *(uint64_u *)&local_74[53] = 0xf010102010102;
    *(uint32_u *)&local_74[61] = 0x2010102;
    *(uint16_u *)&local_74[65] = 257;
    *(uint8_t *)&local_74[67] = 15;
    *(v256_u *)&local_74[5] = v2;
    v4 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_74)));
    a1->f0x10_16 = v4;
    sub_14140f340(((struct s_14140f340_0 *)(local_98)));
    v5 = *(uint64_u *)&g_1491884f0;
    *(uint64_u *)local_98 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a1->f0x6_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_98[20] = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&local_98[18] = a1->f0x8a_16;
    *(uint16_u *)&local_98[16] = v4;
    *(uint8_t *)&local_98[23] = 10;
    *(uint32_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[27] = 0;
    *(uint8_t *)&local_98[31] = v3;
    *(uint64_u *)&local_98[8] = v5;
    v6 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_98)));
    a1->f0x8_64 = v6;
    return v6;
}

void sub_145702d60(struct s_145702d60_0 *a1, struct s_145702d60_1 *a2)
{
    v256_t v1;
    uint8_t v2, v3, v4;
    uint64_t v5;
    uint16_t v6, v7;
    uint8_t local_a8[32];
    uint8_t local_84[68];

    v1 = *(v256_t *)&g_146176400;
    v2 = *(uint8_t *)(a1->f0x7fe8_64 + 19);
    v3 = *(uint8_t *)(a1->f0x8028_64 + 19);
    v4 = *(uint8_t *)(a1->f0x8030_64 + 19);
    *(uint32_u *)local_84 = 0;
    *(v256_u *)&local_84[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_84[4] = v1;
    a1->f0x7ffa_16 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_84)));
    *(uint8_t *)&local_84[7] = 1;
    *(uint16_u *)&local_84[5] = 517;
    *(uint8_t *)&local_84[11] = 1;
    a1->f0x7ffc_16 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_84)));
    sub_14140f340(((struct s_14140f340_0 *)(local_a8)));
    *(uint8_t *)&local_a8[20] = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&local_a8[18] = *(uint16_u *)&g_149dd6f40;
    *(uint8_t *)&local_a8[23] = v2;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint16_u *)&local_a8[16] = a1->f0x7ffa_16;
    *(uint64_u *)&local_a8[8] = a1->f0x80b8_64;
    *(uint64_u *)local_a8 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a1->f0x7ff5_8 << 2)) >> 15) & 0x1ff) << 3));
    a1->f0x8000_64 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    *(uint64_u *)local_a8 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a1->f0x7ff6_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_a8[23] = v3;
    *(uint64_u *)&local_a8[24] = 0;
    a1->f0x8008_64 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    *(uint64_u *)local_a8 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a1->f0x7ff7_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_a8[23] = v4;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint16_u *)&local_a8[16] = a1->f0x7ffc_16;
    a1->f0x8010_64 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    v6 = *(uint16_u *)&g_149c3d7e8;
    v5 = *(uint64_u *)&g_149dd6f38;
    *(uint64_u *)local_a8 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a1->f0x7ff8_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_a8[23] = v3;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint16_u *)&local_a8[16] = v6;
    *(uint8_t *)&local_a8[22] = 17;
    *(uint64_u *)&local_a8[8] = v5;
    a1->f0x8018_64 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_a8, (uint8_t)v6);
    v7 = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)local_a8 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a1->f0x7ff4_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_a8[8] = 0;
    *(uint16_u *)&local_a8[16] = v7;
    *(uint8_t *)&local_a8[22] = 4;
    *(uint8_t *)&local_a8[23] = v2;
    *(uint64_u *)&local_a8[24] = 0;
    a1->f0x8020_64 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    return;
}

void sub_145702fa0(void *a1, void *a2, void *a3)
{
    uint8_t local_66[14];
    uint128_t local_58;

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 49, 1024, 1024, 6, 0, 255, 1, 1);
    *(uint8_t *)&local_66[13] = *(uint8_t *)&local_66[13] | 0x10;
    local_58 = u128(0x3f800000, 0x3f0080813f008081);
    *(uint64_u *)a2 = ((uint64_u)(sub_140cbe6a0(0x450044, 0, ((struct class_1461e0800 *)(*(uint64_u *)a2)), ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 0)));
    *(uint8_t *)&local_66[7] = 28;
    *(uint32_u *)local_66 = 0x2000200;
    local_58 = 0;
    *(uint64_u *)a3 = ((uint64_u)(sub_140cbe6a0(0, 0, ((struct class_1461e0800 *)(*(uint64_u *)a3)), ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 0)));
    *(uint8_t *)&local_66[7] = 61;
    *(uint32_u *)local_66 = 0x4000400;
    *(uint8_t *)&local_66[10] = 1;
    local_58 = 0;
    *(uint64_u *)a1 = ((uint64_u)(sub_140cc24a0(0x450044, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)a1)), ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 0, 0, 1, 0)));
    return;
}

uint64_t sub_1457030d0(uint64_t a1, struct class_1461e0800 *a2, struct s_14034beb0_1 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct class_1461e0800 *v4;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_38;

    v1 = a6;
    v2 = a5;
    if (a2 != NULL) {
        local_48 = v1;
        local_50 = v2;
        local_58 = a4;
        local_38 = a1;
        v3 = (uint64_t)&local_38;
        v4 = a2;
        v5 = (uint64_t)a2;
    } else {
        a2 = (struct class_1461e0800 *)sub_144f97130(144);
        ((struct class_1461e0800 *)(a2))->ctor();
        local_48 = v1;
        local_50 = v2;
        local_58 = a4;
        local_38 = a1;
        v3 = (uint64_t)&local_38;
        v4 = NULL;
        v5 = (uint64_t)a2;
    }
    ((struct class_1461e0800 *)(a2))->sub_145703170(((void *)(v3)), v4, a3, local_58, local_50, local_48);
    return v5;
}

void class_1461e0800::sub_145703170(void *a2, struct class_1461e0800 *a3, struct s_140164db0_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    struct s_140cbe920_1 *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_142493f30(this);
        v4 = a3->f0x8_64;
    } else {
        v4 = 0;
    }
    v5 = (struct s_140cbe920_1 *)sub_145204e60(*(uint64_u *)a2, a4, 1, 2, v2, v3, 0, v1, 0, v4);
    if (v5 == NULL) {
        __trap("bp");
    }
    this->sub_140cbe920(v5, a3); return;
}

struct class_1461ecf98 *sub_145703220(void)
{
    uint8_t local_268[576];

    *(uint64_u *)local_268 = 0xbf800000bf800000;
    *(uint32_u *)&local_268[8] = 0xbf800000;
    *(uint64_u *)&local_268[12] = 0;
    *(uint64_u *)&local_268[20] = 0x3f800000bf800000;
    *(uint64_u *)&local_268[28] = 0xbf800000bf800000;
    *(uint64_u *)&local_268[36] = 0;
    *(uint64_u *)&local_268[44] = 0x3f800000bf800000;
    *(uint64_u *)&local_268[52] = 0xbf8000003f800000;
    *(uint64_u *)&local_268[60] = 0;
    *(uint64_u *)&local_268[68] = 0xbf800000bf800000;
    *(uint64_u *)&local_268[76] = 0xbf8000003f800000;
    *(uint64_u *)&local_268[84] = 0;
    *(uint64_u *)&local_268[92] = 0xbf800000bf800000;
    *(uint64_u *)&local_268[100] = 0x3f800000bf800000;
    *(uint64_u *)&local_268[108] = 0;
    *(uint64_u *)&local_268[116] = 0xbf8000003f800000;
    *(uint64_u *)&local_268[124] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[132] = 0;
    *(uint64_u *)&local_268[140] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[148] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[156] = 0;
    *(uint64_u *)&local_268[164] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[172] = 0x3f800000bf800000;
    *(uint64_u *)&local_268[180] = 0;
    *(uint64_u *)&local_268[188] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[196] = 0x3f800000bf800000;
    *(uint64_u *)&local_268[204] = 0x3f800000;
    *(uint64_u *)&local_268[212] = 0x3f80000000000000;
    *(uint64_u *)&local_268[220] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[228] = 0x3f800000;
    *(uint64_u *)&local_268[236] = 0x3f80000000000000;
    *(uint64_u *)&local_268[244] = 0xbf8000003f800000;
    *(uint64_u *)&local_268[252] = 0x3f800000;
    *(uint64_u *)&local_268[260] = 0x3f80000000000000;
    *(uint64_u *)&local_268[268] = 0xbf800000bf800000;
    *(uint64_u *)&local_268[276] = 0x3f800000;
    *(uint64_u *)&local_268[284] = 0xbf80000000000000;
    *(uint64_u *)&local_268[292] = 0xbf800000bf800000;
    *(uint64_u *)&local_268[300] = 0xbf800000;
    *(uint64_u *)&local_268[308] = 0xbf80000000000000;
    *(uint64_u *)&local_268[316] = 0xbf8000003f800000;
    *(uint64_u *)&local_268[324] = 0xbf800000;
    *(uint64_u *)&local_268[332] = 0xbf80000000000000;
    *(uint64_u *)&local_268[340] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[348] = 0xbf800000;
    *(uint64_u *)&local_268[356] = 0xbf80000000000000;
    *(uint64_u *)&local_268[364] = 0x3f800000bf800000;
    *(uint64_u *)&local_268[372] = 0xbf800000;
    *(uint64_u *)&local_268[380] = 0xbf80000000000000;
    *(uint64_u *)&local_268[388] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[396] = 0x3f80000000000000;
    *(uint64_u *)&local_268[404] = 0xbf80000000000000;
    *(uint64_u *)&local_268[412] = 0xbf8000003f800000;
    *(uint64_u *)&local_268[420] = 0x3f80000000000000;
    *(uint64_u *)&local_268[428] = 0x3f80000000000000;
    *(uint64_u *)&local_268[436] = 0xbf8000003f800000;
    *(uint64_u *)&local_268[444] = 0x3f80000000000000;
    *(uint64_u *)&local_268[452] = 0x3f80000000000000;
    *(uint64_u *)&local_268[460] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[468] = 0x3f80000000000000;
    *(uint64_u *)&local_268[476] = 0xbf80000000000000;
    *(uint64_u *)&local_268[484] = 0xbf800000bf800000;
    *(uint64_u *)&local_268[492] = 0xbf80000000000000;
    *(uint64_u *)&local_268[500] = 0xbf80000000000000;
    *(uint64_u *)&local_268[508] = 0x3f800000bf800000;
    *(uint64_u *)&local_268[516] = 0xbf80000000000000;
    *(uint64_u *)&local_268[524] = 0x3f80000000000000;
    *(uint64_u *)&local_268[532] = 0x3f800000bf800000;
    *(uint64_u *)&local_268[540] = 0xbf80000000000000;
    *(uint64_u *)&local_268[548] = 0x3f80000000000000;
    *(uint64_u *)&local_268[556] = 0xbf800000bf800000;
    *(uint64_u *)&local_268[564] = 0xbf80000000000000;
    *(uint32_u *)&local_268[572] = 0;
    return (struct class_1461ecf98 *)sub_1457034b0(4, 2, ((uint64_t)(local_268)), 24, ((uint64_t)(&g_146df5950)), 36);
}

struct class_1461ecf98 *sub_1457034b0(uint8_t a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct class_1461ecf98 *v3;
    uint8_t v4;
    uint8_t local_a8[37];
    uint8_t local_80[37];

    if (__builtin_expect(!!(*(uint64_u *)&g_1491884e0 == 0), 0)) {
        if (*(int32_u *)&g_1475eae7c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1475eae7c);
            if (*(uint32_u *)&g_1475eae7c == -1) {
                *(uint64_u *)&g_1475eae74 = 0x1001830100000300;
                sub_1455db934(&g_1475eae7c);
            }
        }
        *(uint64_u *)&g_1491884e0 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&g_1475eae74)), 1, 0, 0)));
        *(uint64_u *)&g_1491884f0 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&g_1475eae74)), 2, 0, 0)));
    }
    v1 = a6;
    v2 = a5;
    v3 = (struct class_1461ecf98 *)sub_144f97130(144);
    if (v3 != NULL) {
        v3->vt = ((struct class_1461ecf98_vtbl *)((void *)&g_1461ecf98));
        ((struct class_1461e0340 *)((struct class_1461e0340 *)&v3->f0x10_64))->ctor_2();
        v3->f0x48_64 = 0;
        v3->f0x10_64 = (uint64_t)&g_1461e0360;
        ((struct class_1461e0340 *)((struct class_1461e0340 *)&v3->f0x50_64))->ctor_2();
        v3->f0x88_64 = 0;
        v3->f0x50_64 = (uint64_t)&g_1461e0360;
    }
    v4 = *(uint8_t *)(g_1461e085d + a2);
    *(uint64_u *)local_80 = a3;
    *(uint64_u *)&local_80[8] = v4 * a4;
    *(uint128_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[29] = 0;
    sub_140b69420(((struct class_1461e0350 *)(((char *)((void *)v3)) + 16)), (uint32_t)a4, v4, 0, ((uint64_t)(local_80)), 9, 0);
    *(uint64_u *)local_a8 = v2;
    *(uint64_u *)&local_a8[8] = v1 << 1;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[29] = 0;
    sub_141add5f0(((struct class_1461e0350 *)(((char *)((void *)v3)) + 80)), (uint32_t)v1, 0, ((uint64_t)(local_a8)), 0);
    v3->f0xa_16 = v1;
    v3->f0x8_8 = a1;
    v3->f0x9_8 = a2;
    return v3;
}

void sub_145703690(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    v256_t v10;
    uint8_t local_a4[16];
    uint8_t local_94[24];
    uint8_t local_7c[68];

    *(uint32_u *)&g_148527e64 = (uint32_t)sub_1419f3f90(((void *)("entitymask")));
    *(uint32_u *)local_a4 = 0x1010103;
    *(uint64_u *)&local_a4[4] = 0x3f80000000000000;
    *(uint32_u *)&local_a4[12] = 257;
    *(uint8_t *)&g_148528102 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_a4)));
    *(uint8_t *)&local_a4[1] = 3;
    *(uint8_t *)&g_148528103 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_a4)));
    *(uint8_t *)&local_a4[1] = 1;
    *(uint8_t *)&local_a4[3] = 1;
    *(uint32_u *)&local_a4[8] = 0x3e4ccccd;
    *(uint8_t *)&g_148528104 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_a4)));
    *(uint64_u *)local_94 = 0x101ffff01080101;
    *(uint64_u *)&local_94[14] = 0;
    *(uint16_u *)&local_94[22] = 257;
    *(uint16_u *)&local_94[8] = 2050;
    *(uint32_u *)&local_94[10] = *(uint32_u *)&local_94[6];
    *(uint16_u *)&g_148528116 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint16_u *)local_94 = 0;
    v1 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)local_94 = 1;
    *(uint16_u *)&g_148528118 = v1;
    *(uint8_t *)&local_94[2] = 7;
    *(uint8_t *)&local_94[8] = 3;
    *(uint32_u *)&local_94[10] = *(uint32_u *)&local_94[6];
    v2 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)local_94 = 1;
    *(uint16_u *)&g_14852811a = v2;
    *(uint8_t *)&local_94[5] = 248;
    *(uint16_u *)&g_148528110 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)&local_94[1] = 1;
    *(uint16_u *)&g_148528112 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)&local_94[4] = 16;
    *(uint8_t *)&local_94[2] = 2;
    *(uint8_t *)&local_94[9] = 6;
    *(uint32_u *)&local_94[10] = *(uint32_u *)&local_94[6];
    v3 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint16_u *)local_94 = 0;
    *(uint8_t *)&local_94[2] = 7;
    *(uint16_u *)&local_94[4] = 0xffff;
    *(uint16_u *)&g_148528114 = v3;
    *(uint8_t *)&local_94[9] = 8;
    *(uint32_u *)&local_94[10] = *(uint32_u *)&local_94[6];
    v4 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)local_94 = 1;
    *(uint16_u *)&g_148528126 = v4;
    *(uint8_t *)&local_94[3] = 0;
    v5 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)local_94 = 0;
    *(uint8_t *)&local_94[3] = 1;
    *(uint16_u *)&g_14852811c = v5;
    *(uint16_u *)&local_94[8] = 769;
    *(uint32_u *)&local_94[10] = *(uint32_u *)&local_94[6];
    *(uint16_u *)&g_14852811e = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)&local_94[4] = 16;
    *(uint16_u *)&g_148528120 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)&local_94[4] = 64;
    *(uint16_u *)&g_148528122 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)&local_94[4] = 8;
    v6 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)local_94 = 1;
    *(uint8_t *)&local_94[2] = 2;
    *(uint16_u *)&g_148528124 = v6;
    *(uint8_t *)&local_94[4] = 255;
    v7 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint16_u *)&local_94[8] = 2051;
    *(uint16_u *)&g_14852812a = v7;
    *(uint32_u *)&local_94[10] = *(uint32_u *)&local_94[6];
    *(uint16_u *)&g_14852812c = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint8_t *)&local_94[3] = 0;
    v8 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    *(uint16_u *)&local_94[8] = 769;
    *(uint16_u *)&g_148528128 = v8;
    *(uint32_u *)&local_94[10] = *(uint32_u *)&local_94[6];
    *(uint16_u *)&local_94[2] = 263;
    v9 = sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    v10 = *(v256_t *)&g_14615fd80;
    *(uint16_u *)&g_14852812e = v9;
    *(uint32_u *)local_7c = 0;
    *(v256_u *)&local_7c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_7c[4] = v10;
    *(uint16_u *)&g_148528130 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_7c)));
    sub_140cc0550();
    sub_140cc0b70();
    sub_145707570(((struct class_14655b9b0 *)(sub_14504c1b0())));
    *(uint8_t *)&g_14852826c = 1;
    *(uint8_t *)&g_148528270 = 1;
    *(uint8_t *)&g_148528274 = 1;
    return;
}

void sub_145703950(struct s_145703950_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v13, v15, v16, v17, v20, v22;
    void *v2, *v7, *v9, *v14, *v19, *v21;
    uint64_t v6, v12, v18, v24;
    bool v11, v23;
    uint8_t local_50[16];

    sub_145703c40(((struct s_14001b020_1 *)(&g_14909ebc8)), ((struct s_14003aff0_32 *)(a1)));
    v1 = a1->f0x48_32;
    v2 = (void *)a1->f0x50_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 784), 0)) {
        v7 = ((char *)(v2)) + (v6 + 16);
        for (;;) {
            sub_1426038e0(((struct s_1400155c0_1 *)(local_50)), v7);
            v8 = *(uint32_u *)&local_50[12];
            v9 = ((char *)(v7)) + 8;
            sub_145703c40(((struct s_14001b020_1 *)((uint64_t)(v8 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v8 & 0xf) * 24 + 24)), ((struct s_14003aff0_32 *)(v9)));
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v10 = v4 + 1;
                for (;;) {
                    v11 = v10 == v3;
                    if (v10 >= v3) {
                        if (v11) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 784 + (v10 & 0xf)))) goto L_b11;
                    v10 = v10 + 1;
                }
                v10 = v3;
            } else {
                v10 = v3;
            }
        L_b11:
            v12 = (v10 & 0xf) * 48 + ((uint64_t)(v10 >> 4) * 784 + (uint64_t)v2);
            v7 = (void *)(v12 + 16);
            if (v12 == (uint64_t)(a1->f0x48_32 & 0xfffffff) * 784 + a1->f0x50_64) break;
            v4 = v10;
        }
    }
    sub_145703c20(&g_14909ebd8, ((struct s_140cbf750_0 *)(((char *)((void *)a1)) + 40)));
    v13 = a1->f0x58_32;
    v14 = (void *)a1->f0x60_64;
    v15 = v13 << 4;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 656 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    } else {
        v16 = 0;
    }
    v18 = (uint64_t)(v16 >> 4) * 656 + (v16 & 0xf) * 40;
    if (__builtin_expect(!!(v18 == (uint64_t)(v13 & 0xfffffff) * 656), 1)) {
        return;
    }
    v19 = ((char *)(v14)) + (v18 + 16);
    for (;;) {
        sub_142603c20(((struct s_1400155c0_1 *)(local_50)), v19);
        v20 = *(uint32_u *)&local_50[12];
        v21 = ((char *)(v19)) + 8;
        sub_145703c20(((void *)(((v20 & 0xf) << 4) + ((uint64_t)(v20 >> 4) * 272 + *(uint64_u *)local_50) + 24)), ((struct s_140cbf750_0 *)(v21)));
        if (__builtin_expect(!!(v16 != v15), 0)) {
            v22 = v16 + 1;
            for (;;) {
                v23 = v22 == v15;
                if (v22 >= v15) {
                    if (v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v22 >> 4) * 656 + (v22 & 0xf)))) goto L_b26;
                v22 = v22 + 1;
            }
            v22 = v15;
        } else {
            v22 = v15;
        }
    L_b26:
        v24 = (uint64_t)(v22 >> 4) * 656 + (uint64_t)v14 + (uint64_t)(v22 & 0xf) * 40;
        v19 = (void *)(v24 + 16);
        if (v24 == (uint64_t)(a1->f0x58_32 & 0xfffffff) * 656 + a1->f0x60_64) break;
        v16 = v22;
    }
    return;
}

void sub_145703c20(void *a1, struct s_140cbf750_0 *a2)
{
    *(uint64_u *)a1 = sub_140cbf750(a2);
    return;
}

void sub_145703c40(struct s_145703c40_0 *a1, struct s_145703c40_1 *a2)
{
    a1->f0x0_64 = sub_140cbf750(((struct s_140cbf750_0 *)(a2)));
    a1->f0x8_32 = a2->f0x20_32;
    return;
}

void sub_145703c70(void)
{
    struct s_145703c70_32 *v1;
    uint16_t v2;
    void *v3;
    struct class_1461e0360 *v4;
    struct class_146560310 *v5;
    struct class_146560310 *v6;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_40[37];

    v1 = (struct s_145703c70_32 *)sub_141adcc20(((void *)("ped_standard_head_cs")), 0);
    *(ptr_u *)&g_14875a030 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14875a038 = (uint8_t)sub_144f28cd0(v3, v2, 0x62bd9868);
    *(uint8_t *)&g_14875a039 = (uint8_t)sub_144f28cd0(v3, v2, 0xb6d70bbf);
    *(uint8_t *)&g_14875a03a = (uint8_t)sub_144f28cd0(v3, v2, 0xe814c65c);
    *(uint16_u *)&g_14875a03c = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xd7ed1286, 1, 92);
    *(uint16_u *)&g_14875a03e = (uint16_t)sub_1408e8930(0xe22c8b4f, 1);
    *(uint16_u *)&g_14875a040 = (uint16_t)sub_1408e8930(0x5d1e3ba6, 1);
    *(uint16_u *)&g_14875a042 = (uint16_t)sub_1408e8930(0xdfd8ad85, 0);
    *(uint16_u *)&g_14875a044 = (uint16_t)sub_1408e8930(0x7c4c9079, 0);
    *(uint16_u *)&g_14875a046 = (uint16_t)sub_1408e8930(0xb96664b1, 0);
    *(uint16_u *)&g_14875a048 = (uint16_t)sub_1408e8930(0xb119d039, 3);
    *(uint16_u *)&g_14875a04a = (uint16_t)sub_1408e8930(0x53d2bd29, 0);
    *(uint16_u *)&g_14875a04c = (uint16_t)sub_1408e8930(0xd4b7d655, 1);
    *(uint16_u *)&g_14875a04e = (uint16_t)sub_1408e8930(0x3a4fe813, 0);
    *(uint8_t *)&g_14875a03b = (uint8_t)sub_144f28cd0(v3, v2, 0xa318ddc2);
    *(uint16_u *)&g_14875a050 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xb80c1e9, 0, 194);
    *(uint16_u *)&g_14875a052 = (uint16_t)sub_1408e8930(0xf12c004d, 0);
    *(uint16_u *)&g_14875a054 = (uint16_t)sub_1408e8930(0x1aadb714, 0);
    *(uint16_u *)&g_14875a056 = (uint16_t)sub_1408e8930(0x33193eb, 0);
    *(uint16_u *)&g_14875a058 = (uint16_t)sub_1408e8930(0xc5f7466b, 0);
    *(uint16_u *)&g_14875a05a = (uint16_t)sub_1408e8930(0x2fd1b6ca, 0);
    *(uint16_u *)&g_14875a05c = (uint16_t)sub_1408e8930(0x53d2bd29, 0);
    *(uint16_u *)&g_14875a05e = (uint16_t)sub_1408e8930(0x3c719967, 3);
    *(ptr_u *)local_40 = &local_58;
    local_58 = 0;
    *(uint64_u *)&local_40[8] = 16;
    *(uint128_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[29] = 0;
    v4 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v4))->ctor_2();
    v4->f0x38_64 = 0;
    *(ptr_u *)&g_14875a078 = v4;
    v4->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    sub_140b69420(((struct class_1461e0350 *)(v4)), 1, 16, 0, ((uint64_t)(local_40)), 4, 0);
    v5 = (struct class_146560310 *)sub_144f97130(32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = ((struct class_146560310 *)(*(ptr_u *)&g_14875a060));
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return;
        }
    } else {
        local_5c = 0x60257299;
        local_60 = 0x5019564c;
        ((struct class_146560310 *)(v5))->ctor(&local_60, &local_5c);
        if (*(uint64_u *)&g_14875a060 == (uint64_t)v5) {
            return;
        }
        v5->vt->vf1(v5);
        v6 = ((struct class_146560310 *)(*(ptr_u *)&g_14875a060));
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            *(ptr_u *)&g_14875a060 = v5;
            return;
        }
    }
    v6->vt->vf2_deleting_dtor(v6);
    *(ptr_u *)&g_14875a060 = v5;
    return;
}

struct class_146560310 *class_146560310::ctor(void *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3;

    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    v1 = ((char *)((void *)this)) + 16;
    sub_1407cc710(v1);
    v2 = ((char *)((void *)this)) + 24;
    sub_1407cc710(v2);
    this->vt = ((struct class_146560310_vtbl *)((void *)&g_146560310));
    v3 = *(uint32_u *)a3;
    sub_1415ddf70(v1, *(uint32_u *)a2, 1, 2);
    sub_1415ddf70(v2, v3, 2, 1);
    return this;
}

void sub_145703fb0(void)
{
    uint16_t v1, v7;
    struct s_145703fb0_34 *v2;
    struct s_145703fb0_40 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t v6, v10;
    struct s_145703fb0_37 *v8;
    struct s_145703fb0_41 *v9;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_40[12];
    uint8_t local_30[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_t *)local_58 = 0;
    sub_14578f4b0(((struct s_140003fc0_0 *)(local_58)), &g_1484db948, &g_1484db940);
    *(uint16_u *)&g_1484db968 = *(uint16_u *)&g_149c3d7e8;
    v1 = *(uint16_u *)&g_149c3d7e6;
    *(uint16_u *)&g_1484db96a = v1;
    *(uint8_t *)&g_1484db96c = *(uint8_t *)&g_149c3d7e4;
    v2 = (struct s_145703fb0_34 *)sub_144d9c140(2, 6);
    v2->f0x0_32 = *(uint32_u *)&g_1484db968;
    v2->f0x4_16 = *(uint16_u *)&g_1484db96c;
    local_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_6c = 0x10000;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_6c = 0x10000;
    }
    v4 = *(uint64_u *)&local_58[8];
    v5 = *(uint32_u *)&local_58[4];
    v6 = *(uint8_t *)&g_146ade594;
    *(ptr_u *)local_30 = v2;
    local_5c = 1;
    *(uint32_u *)&local_30[8] = 1;
    *(uint64_u *)local_40 = v4;
    *(uint32_u *)&local_40[8] = v5;
    sub_1419f4070(v6, 0xfffff, ((uint64_t)(local_40)), ((struct s_140004ce0_1 *)(local_30)), ((uint64_t)(&local_5c)), ((uint64_t)(&local_6c)), ((uint64_t)(&local_64)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)&g_1484db96e = *(uint16_u *)&g_146ade590;
    v7 = *(uint16_u *)&g_146ade592;
    *(uint16_u *)&g_1484db970 = v7;
    *(uint8_t *)&g_1484db972 = *(uint8_t *)&g_149c3d7e4;
    v8 = (struct s_145703fb0_37 *)sub_144d9c140(2, 6);
    v8->f0x0_32 = *(uint32_u *)&g_1484db96e;
    v8->f0x4_16 = *(uint16_u *)&g_1484db972;
    local_68 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_70 = 0x10000;
        if (v9->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_70 = 0x10000;
    }
    v10 = *(uint8_t *)&g_146ade594;
    *(ptr_u *)local_30 = v8;
    *(uint64_u *)local_40 = v4;
    local_60 = 4;
    *(uint32_u *)&local_30[8] = 1;
    *(uint32_u *)&local_40[8] = v5;
    sub_1419f4070(v10, 0xfffff, ((uint64_t)(local_40)), ((struct s_140004ce0_1 *)(local_30)), ((uint64_t)(&local_60)), ((uint64_t)(&local_70)), ((uint64_t)(&local_68)), 0);
    sub_144d9c130(((uint64_t)(v8)));
    sub_144d9c130(((uint64_t)(v2)));
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    sub_144d9c130(v4); return;
}

void sub_1457042b0(void)
{
    struct s_1457042b0_32 *v1;
    void *v2;
    uint16_t v3;
    uint8_t local_90[16];
    uint8_t local_80[24];
    uint8_t local_68[24];
    uint8_t local_50[24];

    *(uint16_u *)&g_14855163c = (uint16_t)sub_1408e8930(0x130e69f1, 0);
    *(uint64_u *)&local_50[14] = 0;
    *(uint16_u *)&local_50[22] = 257;
    *(uint16_u *)&local_50[12] = 1027;
    *(uint64_u *)&local_50[4] = 0x10104030101fff7;
    *(uint32_u *)local_50 = 0x1040101;
    *(uint64_u *)&g_14855a390 = 0;
    *(uint64_u *)(((char *)((void *)&g_14855a390)) + 8) = 0xbf800000;
    *(uint64_u *)&g_14855a3a0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14855a3a0)) + 8) = 0;
    *(uint64_u *)&g_14855a3b0 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)&g_14855a3b0)) + 8) = 0xbf80000000000000;
    *(uint128_t *)&g_14855a3c0 = 0;
    *(uint64_u *)&g_14855a3d0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14855a3d0)) + 8) = 0x3f800000;
    *(uint64_u *)&g_14855a3e0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14855a3e0)) + 8) = 0;
    *(uint64_u *)&g_14855a3f0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14855a3f0)) + 8) = 0x3f80000000000000;
    *(uint128_t *)&g_14855a400 = 0;
    *(uint64_u *)&g_14855a410 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14855a410)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_14855a420 = 0;
    *(uint64_u *)(((char *)((void *)&g_14855a420)) + 8) = 0xbf800000;
    *(uint64_u *)&g_14855a430 = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14855a430)) + 8) = 0;
    *(uint128_t *)&g_14855a440 = 0;
    *(uint64_u *)&g_14855a450 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14855a450)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_14855a460 = 0;
    *(uint64_u *)(((char *)((void *)&g_14855a460)) + 8) = 0x3f800000;
    *(uint64_u *)&g_14855a470 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14855a470)) + 8) = 0;
    *(uint128_t *)&g_14855a480 = 0;
    *(uint64_u *)&g_14855a490 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14855a490)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_14855a4a0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14855a4a0)) + 8) = 0;
    *(uint64_u *)&g_14855a4b0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14855a4b0)) + 8) = 0xbf800000;
    *(uint128_t *)&g_14855a4c0 = 0;
    *(uint64_u *)&g_14855a4d0 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)&g_14855a4d0)) + 8) = 0xbf80000000000000;
    *(uint64_u *)&g_14855a4e0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14855a4e0)) + 8) = 0;
    *(uint64_u *)&g_14855a4f0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14855a4f0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_14855a500 = 0;
    *(uint16_u *)&g_146ade840 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_50)));
    *(uint64_u *)&local_68[14] = 0;
    *(uint16_u *)&local_68[22] = 257;
    *(uint16_u *)&local_68[12] = 1027;
    *(uint64_u *)&local_68[4] = 0x10104030101fff7;
    *(uint32_u *)local_68 = 0x1040101;
    *(uint16_u *)&g_146ade842 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_68)));
    *(uint64_u *)&local_80[14] = 0;
    *(uint16_u *)&local_80[22] = 257;
    *(uint16_u *)&local_80[12] = 1027;
    *(uint64_u *)&local_80[4] = 0x10104030101fff7;
    *(uint32_u *)local_80 = 0x1040101;
    *(uint16_u *)&g_146ade844 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_80)));
    *(uint16_u *)local_90 = 515;
    *(uint8_t *)&local_90[2] = 1;
    *(uint64_u *)&local_90[3] = 0;
    *(uint8_t *)&local_90[11] = 0;
    *(uint32_u *)&local_90[12] = 257;
    *(uint8_t *)&g_146ade846 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_90)));
    sub_1457045d0();
    v1 = (struct s_1457042b0_32 *)sub_141adcc20(((void *)("prefilter_env_map")), 0);
    *(ptr_u *)&g_14855a380 = v1;
    *(uint16_u *)&g_14855a370 = (uint16_t)sub_1408e8930(0x344c7627, 0);
    *(uint16_u *)&g_14855a372 = (uint16_t)sub_1408e8930(0x3d93e017, 1);
    *(uint16_u *)&g_14855a374 = (uint16_t)sub_1408e8930(0xfff3e213, 3);
    v2 = (void *)v1->f0xc80_64;
    v3 = v1->f0xcf8_16;
    *(uint8_t *)&g_14855a376 = (uint8_t)sub_144f28cd0(v2, v3, 0x76a9b0af);
    *(uint8_t *)&g_14855a377 = (uint8_t)sub_144f28cd0(v2, v3, 0xdc718e75);
    *(uint8_t *)&g_14855a378 = (uint8_t)sub_144f28cd0(v2, v3, 0xf3c10);
    *(uint8_t *)&g_14855a379 = (uint8_t)sub_144f28cd0(v2, v3, 0x9afdd58f);
    *(uint8_t *)&g_14855a37a = (uint8_t)sub_144f28cd0(v2, v3, 0x502d5c89);
    *(uint8_t *)&g_14855a37b = (uint8_t)sub_144f28cd0(v2, v3, 0xb3258d2c);
    *(uint8_t *)&g_14855a37c = (uint8_t)sub_144f28cd0(v2, v3, 0xc9baa226);
    *(uint8_t *)&g_14855a37d = (uint8_t)sub_144f28cd0(v2, v3, 0x6dc65036);
    sub_1415ddf70(&g_14855a308, 0x56a22f7a, 1, 2);
    sub_1415ddf70(&g_14855a310, 0xf87e20c3, 2, 1); return;
}

void sub_1457045d0(void)
{
    struct s_1457045d0_32 *v1;
    uint16_t v2;
    void *v3;

    v1 = (struct s_1457045d0_32 *)sub_141adcc20(((void *)("deferred_cube")), 0);
    *(ptr_u *)&g_14855a2a0 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14855a2da = (uint8_t)sub_144f28cd0(v3, v2, 0xac093954);
    *(uint8_t *)&g_14855a2e0 = (uint8_t)sub_144f28cd0(v3, v2, 0x77ed7f48);
    *(uint16_u *)&g_14855a2b0 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xb844964f, 0, 72);
    *(uint16_u *)&g_14855a2b4 = (uint16_t)sub_1408e8930(0xf52ed134, 0);
    *(uint16_u *)&g_14855a2b8 = (uint16_t)sub_1408e8930(0xbf3e3c28, 0);
    *(uint16_u *)&g_14855a2c0 = (uint16_t)sub_1408e8930(0xce06b9a0, 0);
    *(uint16_u *)&g_14855a2c8 = (uint16_t)sub_1408e8930(0x7e289aa5, 0);
    *(uint16_u *)&g_14855a2cc = (uint16_t)sub_1408e8930(0x5a5c8f30, 0);
    *(uint16_u *)&g_14855a2d0 = (uint16_t)sub_1408e8930(0xaadc929f, 0);
    *(uint16_u *)&g_14855a2a8 = (uint16_t)sub_1408e8930(0x94b7d529, 3);
    *(uint16_u *)&g_14855a2d8 = (uint16_t)sub_1408e8930(0xabcb52f1, 1);
    return;
}

void sub_1457046e0(void)
{
    uint64_t v1, v2, v3, v4, v6;
    uint32_t v5, v8;
    void *v7;
    struct s_140af7180_1 *v9;
    struct s_140af7180_0 *v10;
    struct s_1415e6800_0 *v11;

    v1 = ((uint64_t)(sub_1450cd090(0x9c2fad0e)));
    *(uint64_u *)&g_1487ba850 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint64_u *)&g_1487ba850 = *(uint64_u *)&g_149f361d0;
    }
    v2 = ((uint64_t)(sub_1450cd090(0x3a1fbda0)));
    *(uint64_u *)&g_1487ba858 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint64_u *)&g_1487ba858 = *(uint64_u *)&g_149f361d0;
    }
    sub_14501aca0(0x2e2f4ec9, 0.0f);
    v3 = ((uint64_t)(sub_1450cd090(0xcd9f5ad7)));
    *(uint64_u *)&g_1487ba860 = v3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint64_u *)&g_1487ba860 = *(uint64_u *)&g_149f361d0;
    }
    *(uint32_u *)&g_146b51e34 = *(uint16_u *)(*(uint64_u *)&g_1487ba850 + 56);
    sub_145704a60();
    v4 = sub_14546cb10();
    sub_145520620(((struct s_140003fc0_36 *)(&g_1487ba840)), 20);
    if (*(uint32_u *)&g_1487ba84c != 0) {
        memset(((void *)(*(uint64_u *)&g_1487ba840)), 0, (uint64_t)*(uint32_u *)&g_1487ba848 << 2);
    }
    v5 = *(uint32_u *)&g_1487ba6a4;
    if (v5 <= 19) {
        v6 = (uint64_t)v5 << 4;
        v7 = ((char *)((void *)&g_1487ba6a8)) + v6;
        if (v6 != 320) {
            memset(v7, 0, 320 - v6);
        }
    }
    v8 = *(uint32_u *)&g_148770140;
    v9 = ((struct s_140af7180_1 *)(*(ptr_u *)&g_1487ba858));
    v10 = ((struct s_140af7180_0 *)(*(ptr_u *)&g_1487ba850));
    *(uint32_u *)&g_1487ba7ec = 20;
    *(uint64_u *)&g_1487ba6a4 = 20;
    *(uint32_u *)&g_1487ba6ac = 0;
    *(v256_u *)&g_1487ba820 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487ba810 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487ba7f0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1487ba6b0 = v8;
    *(uint32_u *)&g_1487ba6b4 = v8;
    *(uint64_u *)&g_1487ba6b8 = 0;
    *(uint32_u *)&g_1487ba6c0 = v8;
    *(uint32_u *)&g_1487ba6c4 = v8;
    *(uint64_u *)&g_1487ba6c8 = 0;
    *(uint32_u *)&g_1487ba6d0 = v8;
    *(uint32_u *)&g_1487ba6d4 = v8;
    *(uint64_u *)&g_1487ba6d8 = 0;
    *(uint32_u *)&g_1487ba6e0 = v8;
    *(uint32_u *)&g_1487ba6e4 = v8;
    *(uint64_u *)&g_1487ba6e8 = 0;
    *(uint32_u *)&g_1487ba6f0 = v8;
    *(uint32_u *)&g_1487ba6f4 = v8;
    *(uint64_u *)&g_1487ba6f8 = 0;
    *(uint32_u *)&g_1487ba700 = v8;
    *(uint32_u *)&g_1487ba704 = v8;
    *(uint64_u *)&g_1487ba708 = 0;
    *(uint32_u *)&g_1487ba710 = v8;
    *(uint32_u *)&g_1487ba714 = v8;
    *(uint64_u *)&g_1487ba718 = 0;
    *(uint32_u *)&g_1487ba720 = v8;
    *(uint32_u *)&g_1487ba724 = v8;
    *(uint64_u *)&g_1487ba728 = 0;
    *(uint32_u *)&g_1487ba730 = v8;
    *(uint32_u *)&g_1487ba734 = v8;
    *(uint64_u *)&g_1487ba738 = 0;
    *(uint32_u *)&g_1487ba740 = v8;
    *(uint32_u *)&g_1487ba744 = v8;
    *(uint64_u *)&g_1487ba748 = 0;
    *(uint32_u *)&g_1487ba750 = v8;
    *(uint32_u *)&g_1487ba754 = v8;
    *(uint64_u *)&g_1487ba758 = 0;
    *(uint32_u *)&g_1487ba760 = v8;
    *(uint32_u *)&g_1487ba764 = v8;
    *(uint64_u *)&g_1487ba768 = 0;
    *(uint32_u *)&g_1487ba770 = v8;
    *(uint32_u *)&g_1487ba774 = v8;
    *(uint64_u *)&g_1487ba778 = 0;
    *(uint32_u *)&g_1487ba780 = v8;
    *(uint32_u *)&g_1487ba784 = v8;
    *(uint64_u *)&g_1487ba788 = 0;
    *(uint32_u *)&g_1487ba790 = v8;
    *(uint32_u *)&g_1487ba794 = v8;
    *(uint64_u *)&g_1487ba798 = 0;
    *(uint32_u *)&g_1487ba7a0 = v8;
    *(uint32_u *)&g_1487ba7a4 = v8;
    *(uint64_u *)&g_1487ba7a8 = 0;
    *(uint32_u *)&g_1487ba7b0 = v8;
    *(uint32_u *)&g_1487ba7b4 = v8;
    *(uint64_u *)&g_1487ba7b8 = 0;
    *(uint32_u *)&g_1487ba7c0 = v8;
    *(uint32_u *)&g_1487ba7c4 = v8;
    *(uint64_u *)&g_1487ba7c8 = 0;
    *(uint32_u *)&g_1487ba7d0 = v8;
    *(uint32_u *)&g_1487ba7d4 = v8;
    *(uint64_u *)&g_1487ba7d8 = 0;
    *(uint32_u *)&g_1487ba7e0 = v8;
    *(uint32_u *)&g_1487ba7e4 = v8;
    *(uint32_u *)&g_146b51e38 = (uint32_t)sub_140af7130(v10, v9);
    *(uint16_u *)&g_1487ba868 = (uint16_t)sub_1408e8930(0xc1b825fb, 0);
    *(uint16_u *)&g_1487ba86a = (uint16_t)sub_1408e8930(0x9f3cd50d, 0);
    *(uint16_u *)&g_1487ba86c = (uint16_t)sub_1408e8930(0x8a01568, 0);
    v11 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v11);
    *(ptr_u *)&g_1487ba870 = v11;
    sub_141d20d40(v11, 0, (uint32_t)v4 + 20, 16, 0, 0);
    return;
}

void sub_145704a60(void)
{
    uint16_t v1;
    uint64_t v2, v8;
    uint32_t v3, v4, v5, v7;
    struct s_145704a60_32 *v6;
    uint16_t local_1a;

    sub_140cbfdc0();
    sub_145704b10(*(uint16_u *)&g_148d3bd40);
    sub_145704c70(*(uint16_u *)&g_148d3bd40);
    v1 = *(uint16_u *)&g_148d3bd40;
    local_1a = 0;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_140cbfbf0(((void *)(*(uint64_u *)&g_148d3bd38 + v2)), &local_1a);
            v4 = v3 + 1;
            local_1a = v4;
            v2 = v2 + 24;
            v3 = v4;
        } while (*(uint16_u *)&g_148d3bd40 > (uint16_t)v3);
    }
    v5 = *(uint32_u *)&g_148d3bd1c;
    if (v5 != 0) {
        v6 = ((struct s_1400f8e20_33 *)(*(ptr_u *)&g_148d3bd20));
        v7 = *(uint32_u *)&g_148770140;
        v8 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v6->f0x0_64 = 0;
            v6->f0x8_32 = v7;
            v6->f0xc_32 = v7;
            v6 = ((struct s_1400f8e20_33 *)(((char *)((void *)v6)) + 16));
        } while ((uint64_t)v6 != v8);
    }
    return;
}

void sub_145704b10(uint32_t a1)
{
    uint32_t v1, v2;
    int64_t v3, v5;
    void *v4;

    v1 = *(uint32_u *)&g_148d3bd1c;
    if (v1 >= a1) {
        *(uint32_u *)&g_148d3bd1c = a1;
        return;
    }
    if (*(uint32_u *)&g_148d3bd18 >= a1) {
        v2 = v1;
    } else {
        sub_145704b80(a1);
        v2 = *(uint32_u *)&g_148d3bd1c;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_148d3bd1c = a1;
        return;
    }
    v3 = (uint64_t)v2 << 4;
    v4 = (void *)(*(uint64_u *)&g_148d3bd20 + v3);
    v5 = ((uint64_t)a1 << 4) - v3;
    do {
        if (v4 != NULL) {
            *(uint128_u *)v4 = 0;
        }
        v4 = ((char *)(v4)) + 16;
        v5 = v5 - 16;
    } while (v5 != 0);
    *(uint32_u *)&g_148d3bd1c = a1;
    return;
}

void sub_145704b80(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_148d3bd1c;
    v3 = *(ptr_u *)&g_148d3bd20;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 4);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d3bd20 = v1;
    *(uint32_u *)&g_148d3bd18 = a1;
    return;
}

void sub_145704bf0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145704c50(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148d3bd38;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_145704c50(struct s_145704c50_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b52978;
    return;
}

void sub_145704c70(uint32_t a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5, v7, v8, v9, v11;
    void *v4;
    struct s_14582a610_0 *v10;

    v1 = *(uint32_u *)&g_148d3bd2c;
    if (__builtin_expect(!!(v1 >= a1), 0)) {
        if (v1 > a1) {
            v2 = a1;
            v3 = (v2 << 3) + (v2 << 5);
            v4 = (void *)(*(uint64_u *)&g_148d3bd30 + v3);
            v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) - v3;
            do {
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v4)) + 4)));
                sub_144e3af50(v4);
                v4 = ((char *)(v4)) + 40;
                v5 = v5 - 40;
            } while (v5 != 0);
        }
    } else {
        if (*(uint32_u *)&g_148d3bd28 >= a1) {
            v6 = v1;
        } else {
            sub_145704d20(a1);
            v6 = *(uint32_u *)&g_148d3bd2c;
        }
        if (v6 == a1) {
            *(uint32_u *)&g_148d3bd2c = a1;
            return;
        }
        v7 = a1;
        v8 = v6;
        v9 = (v8 << 3) + (v8 << 5);
        v10 = (struct s_14582a610_0 *)(*(uint64_u *)&g_148d3bd30 + v9);
        v11 = (v7 << 3) + (v7 << 5) - v9;
        do {
            if (v10 != NULL) {
                sub_14582a610(v10);
            }
            v10 = ((struct s_142236e00_0 *)(((char *)((void *)v10)) + 40));
            v11 = v11 - 40;
        } while (v11 != 0);
    }
    *(uint32_u *)&g_148d3bd2c = a1;
    return;
}

void sub_145704d20(uint32_t a1)
{
    uint64_t v1, v5, v8, v10;
    struct s_145704d20_32 *v2, *v6;
    uint32_t v3, v9;
    void *v4, *v7;

    v1 = a1;
    v2 = (struct s_145704d20_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = *(uint32_u *)&g_148d3bd2c;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)&g_148d3bd30;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 == NULL) goto continue_b8;
            v6->f0x0_32 = 0x80000000;
            sub_1450c0820(v6, v7);
            v6->f0x4_32 = 0;
            v6->f0x8_8 = 0;
            v9 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v9 != 0) {
                sub_1402e3f60(((struct s_140241810_32 *)(((char *)((void *)v6)) + 4)), v9, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
            }
            v6->f0x20_32 = *(uint32_u *)(((char *)(v7)) + 32);
            *(uint128_u *)(((char *)((void *)v6)) + 16) = *(uint128_u *)(((char *)(v7)) + 16);
        continue_b8:
            v6 = ((struct s_145704d20_16 *)(((char *)((void *)v6)) + 40));
            v7 = ((char *)(v7)) + 40;
            v8 = v8 - 40;
        } while (v8 != 0);
        do {
            sub_145376d50(((struct s_140241810_32 *)(((char *)(v4)) + 4)));
            sub_144e3af50(v4);
            v4 = ((char *)(v4)) + 40;
            v5 = v5 - 40;
        } while (v5 != 0);
    }
    v10 = *(uint64_u *)&g_148d3bd30;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    *(ptr_u *)&g_148d3bd30 = v2;
    *(uint32_u *)&g_148d3bd28 = a1;
    return;
}

void sub_145704e30(void)
{
    struct s_145704e30_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v6, v9;
    v256_t v5;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_2 *v8;
    struct s_1406eb740_0 *v10;
    uint8_t local_84[12];
    uint8_t local_78[32];
    uint8_t local_58[37];

    *(uint32_u *)&g_14766c3a0 = 0;
    sub_140cc0910();
    *(uint8_t *)&g_14766b580 = 1;
    v1 = (struct s_145704e30_32 *)sub_141adcc20(((void *)("subsurfacescatter")), 0);
    *(ptr_u *)&g_14766b420 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14766b428 = (uint8_t)sub_144f28cd0(v3, v2, 0xabc6a687);
    *(uint8_t *)&g_14766b429 = (uint8_t)sub_144f28cd0(v3, v2, 0x574a02af);
    *(uint16_u *)&g_14766b42a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xc354956d, 0, 175);
    *(uint16_u *)&g_14766b42c = (uint16_t)sub_1408e8930(0x1b642033, 0);
    *(uint16_u *)&g_14766b42e = (uint16_t)sub_1408e8930(0x70f9d482, 0);
    *(uint16_u *)&g_14766c3a4 = (uint16_t)sub_1408e8930(0x8496e4ae, 1);
    *(uint16_u *)&g_14766c3a6 = (uint16_t)sub_1408e8930(0x2ff63b6e, 1);
    *(uint16_u *)&g_14766c3a8 = (uint16_t)sub_1408e8930(0x22009f83, 1);
    *(uint16_u *)&g_14766c3aa = (uint16_t)sub_1408e8930(0x9d7e9685, 1);
    *(uint16_u *)&g_14766b518 = (uint16_t)sub_1408e8930(0xc722e124, 1);
    *(uint16_u *)&g_14766b500 = (uint16_t)sub_1408e8930(0x6331636f, 1);
    *(uint16_u *)&g_14766b502 = (uint16_t)sub_1408e8930(0x66496e48, 0);
    *(uint16_u *)&g_14766b51a = (uint16_t)sub_1408e8930(0x6239432e, 1);
    *(uint16_u *)&g_14766b51c = (uint16_t)sub_1408e8930(0x44598fd3, 0);
    *(uint16_u *)&g_14766b51e = (uint16_t)sub_1408e8930(0x63aec497, 1);
    *(uint16_u *)&g_14766b530 = (uint16_t)sub_1408e8930(0x89ea8a87, 1);
    *(uint16_u *)&g_14766b532 = (uint16_t)sub_1408e8930(0x2008bdb1, 0);
    *(uint16_u *)&g_14766b534 = (uint16_t)sub_1408e8930(0x4cb88323, 0);
    *(uint16_u *)&g_14766b538 = (uint16_t)sub_1408e8930(0xc13fcc9f, 1);
    *(uint16_u *)&g_14766b536 = (uint16_t)sub_1408e8930(0x4f5a67d8, 0);
    *(uint16_u *)&g_14766c3ac = (uint16_t)sub_1408e8930(0x9860c3c, 1);
    *(uint16_u *)&g_14766c3ae = (uint16_t)sub_1408e8930(0x56bba6a6, 1);
    *(uint16_u *)&g_14766c3b0 = (uint16_t)sub_1408e8930(0x66124553, 1);
    *(uint16_u *)&g_14766c3b2 = (uint16_t)sub_1408e8930(0x334fdfcb, 1);
    *(uint16_u *)&g_14766c3b4 = (uint16_t)sub_1408e8930(0x61935bff, 0);
    *(uint16_u *)&g_14766c3b6 = (uint16_t)sub_1408e8930(0x5020b91a, 0);
    *(uint16_u *)&g_14766c3b8 = (uint16_t)sub_1408e8930(0x42801dd9, 0);
    *(uint16_u *)&g_14766c3ba = (uint16_t)sub_1408e8930(0x166ec5bb, 0);
    *(uint64_u *)&g_14766b540 = ((uint64_u)(sub_140ad0ad0(128, 48, 1, 0, 264, 0, 45, 0, 0)));
    *(uint16_u *)&g_14766b548 = (uint16_t)sub_1408e8930(0xce94cde4, 0);
    v4 = sub_1408e8930(0xa8b3f448, 0);
    v5 = *(v256_u *)&g_146520a60;
    v6 = *(uint64_u *)&g_14766b508;
    *(uint16_u *)&g_14766b54a = v4;
    *(ptr_u *)local_58 = local_78;
    *(uint64_u *)&local_58[8] = 32;
    *(v256_u *)local_78 = v5;
    *(uint128_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[29] = 0;
    v7 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, ((struct s_14006dc20_1 *)(local_58)), 144, 0, 39, 0, v6);
    *(ptr_u *)&g_14766b508 = v7;
    *(uint64_u *)local_84 = 0xffffffff00000000;
    *(uint32_u *)&local_84[8] = 0;
    v8 = (struct s_1406eb740_2 *)sub_1406eb740(v7, ((struct s_14005d3e0_1 *)(local_84)), 0);
    *(ptr_u *)&g_14766b510 = v8;
    v9 = *(uint64_u *)&g_14766b520;
    v10 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, ((struct s_14006dc20_1 *)(local_58)), 144, 0, 39, 0, v9);
    *(uint64_u *)local_84 = 0xffffffff00000000;
    *(ptr_u *)&g_14766b520 = v10;
    *(uint32_u *)&local_84[8] = 0;
    *(uint64_u *)&g_14766b528 = ((uint64_u)(sub_1406eb740(v10, ((struct s_14005d3e0_1 *)(local_84)), 0)));
    *(uint16_u *)&g_14766b54c = (uint16_t)sub_1408e8930(0x3c6c355d, 3);
    *(uint64_u *)&g_14766b558 = ((uint64_u)(sub_1450cd090(0x438270de)));
    sub_145705360(((struct s_1400525e0_33 *)(sub_14504c1b0())));
    sub_145705230();
    return;
}

void sub_145705230(void)
{
    uint64_t v1, v2;

    v1 = sub_145705290();
    *(uint64_u *)&g_14766b430 = sub_1457052b0(10, (uint8_t)v1, 1);
    v2 = sub_145705290();
    *(uint64_u *)&g_14766b438 = sub_1457052b0(10, (uint8_t)v2, 0);
    *(uint64_u *)&g_14766b440 = sub_1457052b0(26, 55, 0);
    *(uint64_u *)&g_14766b448 = sub_1457052b0(10, 55, 0);
    return;
}

int32_t sub_145705290(void)
{
    return *(uint8_t *)&g_148d42aa8 != 0 ? (uint32_t)118 : 55;
}

uint64_t sub_1457052b0(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v4;
    uint32_t v2;
    uint16_t v3, v6;
    struct s_14175c6c0_1 *v5;
    uint8_t local_48[32];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (uint8_t)sub_140cc0900() != 0 ? (uint32_t)17 : 4;
        v2 = 2;
    } else {
        v2 = 3;
        v1 = 4;
    }
    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v3 = *(uint16_u *)&g_148d42298;
    v4 = *(uint8_t *)&g_14766b428;
    v5 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_14766b420));
    *(uint16_u *)&local_48[18] = v3;
    v6 = *(uint16_u *)&g_149ab399a;
    *(uint8_t *)&local_48[20] = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&local_48[16] = v6;
    *(uint8_t *)&local_48[23] = a1;
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = a2;
    sub_14175c6c0(((struct s_141506cf0_0 *)(local_48)), v5, v4, v2);
    *(uint8_t *)&local_48[22] = v1;
    return sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
}

uint64_t sub_145705360(struct s_145705360_0 *a1)
{
    uint64_t v1, v10;
    int32_t v2, v5, v6;
    uint32_t v3, v4;
    bool v7;
    struct s_140cc26b0_3 *v8;
    struct s_1416471a0_0 *v9;
    uint64_t local_60;
    uint8_t local_56[14];
    uint128_t local_48;

    *(uint8_t *)&g_14766b581 = (int32_t)a1->f0x78_32 < 2;
    v1 = sub_1407b4dc0(((struct class_14655b9b0 *)(a1)));
    v2 = (uint32_t)sub_1407b4d80(((struct class_14655b9b0 *)(a1)));
    v4 = *(uint32_u *)&g_148d42aa0;
    v3 = *(uint32_u *)&g_148d42aa4;
    v6 = v2 >> 1;
    v5 = (int32_t)v1 >> 1;
    v7 = *(uint8_t *)&g_14766b581 != 0;
    sub_140cc2d30(((struct s_140cc2d30_0 *)(&g_14766b450)), 0x550051, v7 ? (uint32_t)v5 : (uint32_t)v1, (uint32_t)(v7 ? v6 : v2), v3 + (v3 == 0), v4 + (v4 == 0));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_56)), 62, (uint16_t)v5, (uint16_t)v6, 1, 0, 255, 1, 1);
    v8 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b4f0));
    local_48 = 0;
    local_60 = 0;
    v9 = (struct s_1416471a0_0 *)sub_140cc2520(0x550046, &local_60, v8, ((struct s_140164db0_1 *)(local_56)), ((uint64_t)(&local_48)), 1, 0, 168, 0, 0);
    if (v9 == NULL) {
        v10 = (uint64_t)v9;
    } else {
        v10 = ((uint64_t)(sub_1416471a0(v9, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14766b4f8)))));
        *(uint64_u *)&g_14766b4f8 = v10;
    }
    *(ptr_u *)&g_14766b4f0 = v9;
    return v10;
}

void sub_145705490(void)
{
    struct s_145705490_32 *v1;
    uint8_t v2, v6, v8, v15, v17, v18, v20, v22, v23;
    uint16_t v3, v4, v7, v19;
    struct s_145705490_33 *v5;
    uint128_t v9;
    struct s_145705490_34 *v10;
    struct s_145705490_35 *v11;
    void *v12;
    struct s_145705490_36 *v13;
    uint64_t v14;
    struct s_145705490_37 *v16;
    struct s_145705490_40 *v21;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint8_t local_98[12];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (struct s_145705490_32 *)sub_144d9c140(2, 6);
    v2 = *(uint8_t *)&g_149c3d7e4;
    if (v1 != NULL) {
        v3 = *(uint16_u *)&g_149c3d7e6;
        v1->f0x0_16 = *(uint16_u *)&g_149c3d7e8;
        v1->f0x2_16 = v3;
        v1->f0x4_8 = v2;
        v1->f0x5_8 = 0;
    }
    if (*(uint64_u *)&g_149589050 != 0) {
        v1->f0x0_16 = *(uint16_u *)&g_149c3d7e8;
        v4 = *(uint16_u *)&g_149dd6f40;
        v1->f0x2_16 = v4;
        v1->f0x4_8 = v2;
        v1->f0x5_8 = 0;
        sub_1457058c0(((struct s_1457058c0_0 *)(local_a8)), *(uint64_u *)&g_149589050);
        *(uint128_t *)local_58 = 0;
        sub_141d65570(((struct s_140057970_32 *)(local_58)), 1);
        v5 = ((struct s_140038110_0 *)(*(ptr_u *)&local_58[8]));
        v5->f0x8_16 = *(uint16_u *)&local_a8[8];
        local_60 = 0xffffffff;
        v5->f0x0_64 = *(uint64_u *)local_a8;
        local_64 = 0xffffffff;
        *(ptr_u *)local_a8 = v1;
        *(ptr_u *)local_98 = v5;
        *(uint32_u *)&local_a8[8] = 1;
        *(uint32_u *)&local_98[8] = 1;
        v6 = *(uint8_t *)&g_149589120;
        local_5c = 0;
        sub_1419f4070(v6, 0xfffff, ((uint64_t)(local_98)), ((struct s_140004ce0_1 *)(local_a8)), ((uint64_t)(&local_64)), ((uint64_t)(&local_60)), ((uint64_t)(&local_5c)), 0);
        sub_144d9c130(((uint64_t)(v5)));
    }
    if (*(uint64_u *)&g_149589068 != 0) {
        if (*(uint64_u *)&g_149589060 != 0) {
            v7 = *(uint16_u *)&g_149188c68;
            v8 = *(uint8_t *)&g_14855f4c8;
            v1->f0x0_16 = *(uint16_u *)&g_149c3d7e8;
            v1->f0x2_16 = v7;
            v1->f0x4_8 = v8;
            v1->f0x5_8 = 0;
            *(uint128_t *)local_a8 = 0;
            v9 = *(uint128_t *)&g_149589060;
            v10 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149589068));
            v11 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149589060));
            sub_140cc13b0(((struct s_140057970_32 *)(local_a8)), 2);
            v12 = *(ptr_u *)&local_a8[8];
            *(uint128_u *)v12 = v9;
            *(uint8_t *)local_98 = 0;
            local_a9 = 0;
            v13 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149589048));
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                v14 = (uint64_t)local_98;
            } else {
                *(uint8_t *)local_98 = v11->f0x13_8;
                v14 = (uint64_t)&local_a9;
            }
            if (v10 != NULL) {
                *(uint8_t *)v14 = v10->f0x13_8;
            }
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v15 = 0;
            } else {
                v15 = v13->f0x13_8;
            }
            *(uint128_t *)local_58 = 0;
            sub_141d65570(((struct s_140057970_32 *)(local_58)), 1);
            v16 = ((struct s_145705490_37 *)(*(ptr_u *)&local_58[8]));
            v16->f0x0_8 = *(uint8_t *)local_98;
            v17 = local_a9;
            v16->f0x1_8 = v17;
            v16->f0x2_32 = 0;
            v16->f0x6_16 = 0;
            v16->f0x8_8 = v15;
            v16->f0x9_8 = 0;
            sub_144d9c130(((uint64_t)(v12)));
            *(ptr_u *)local_98 = v16;
            *(uint32_u *)&local_98[8] = 1;
            local_6c = 0xffffffff;
            local_70 = 0xffffffff;
            v18 = *(uint8_t *)&g_149589124;
            *(ptr_u *)local_a8 = v1;
            local_68 = 0;
            *(uint32_u *)&local_a8[8] = 1;
            sub_1419f4070(v18, 0xfffff, ((uint64_t)(local_98)), ((struct s_140004ce0_1 *)(local_a8)), ((uint64_t)(&local_70)), ((uint64_t)(&local_6c)), ((uint64_t)(&local_68)), 0);
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_149588b58 + 136) == 0), 0)) {
        if (v1 == NULL) {
            return;
        }
    } else {
        v19 = *(uint16_u *)&g_149dd6f40;
        v20 = *(uint8_t *)&g_14855f4c9;
        v1->f0x0_16 = *(uint16_u *)&g_1490a2e7a;
        v1->f0x2_16 = v19;
        v1->f0x4_8 = v20;
        v1->f0x5_8 = 0;
        sub_1457058c0(((struct s_1457058c0_0 *)(local_a8)), *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_149588b58 + 136));
        *(uint128_t *)local_58 = 0;
        sub_141d65570(((struct s_140057970_32 *)(local_58)), 1);
        v21 = ((struct s_140038110_0 *)(*(ptr_u *)&local_58[8]));
        v21->f0x8_16 = *(uint16_u *)&local_a8[8];
        *(ptr_u *)local_a8 = v1;
        v21->f0x0_64 = *(uint64_u *)local_a8;
        *(uint32_u *)&local_a8[8] = 1;
        local_7c = 0xffffffff;
        local_78 = 0xffffffff;
        v22 = *(uint8_t *)&g_14958912c;
        *(ptr_u *)local_98 = v21;
        local_74 = 0;
        *(uint32_u *)&local_98[8] = 1;
        sub_1419f4070(v22, 0xfffff, ((uint64_t)(local_98)), ((struct s_140004ce0_1 *)(local_a8)), ((uint64_t)(&local_7c)), ((uint64_t)(&local_78)), ((uint64_t)(&local_74)), 0);
        v23 = *(uint8_t *)&g_149589130;
        *(ptr_u *)local_a8 = v1;
        *(ptr_u *)local_98 = v21;
        *(uint32_u *)&local_a8[8] = 1;
        *(uint32_u *)&local_98[8] = 1;
        local_88 = 0xffffffff;
        local_84 = 0xffffffff;
        local_80 = 0;
        sub_1419f4070(v23, 0xfffff, ((uint64_t)(local_98)), ((struct s_140004ce0_1 *)(local_a8)), ((uint64_t)(&local_88)), ((uint64_t)(&local_84)), ((uint64_t)(&local_80)), 0);
        sub_144d9c130(((uint64_t)(v21)));
    }
    sub_144d9c130(((uint64_t)(v1)));
    return;
}

struct s_1457058c0_0 *sub_1457058c0(struct s_1457058c0_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_1457058c0_32 *v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_140cc13b0(((struct s_140057970_32 *)(local_28)), 1);
    v1 = *(ptr_u *)&local_28[8];
    *(uint64_u *)v1 = a2;
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    v2 = ((struct s_140118cb0_49 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        a1->f0x0_8 = v2->f0x13_8;
    }
    sub_144d9c130(((uint64_t)(v1)));
    return a1;
}

void sub_145705920(void)
{
    struct class_1463def08 *v1;
    struct class_1463def10 *v2;
    v256_t v3, v4, v5, v6;
    uint8_t local_7a8[29];
    uint8_t local_788[1912];

    *(uint64_u *)&g_1484ddbd4 = 4;
    *(uint64_u *)(((char *)((void *)&g_1484ddbd4)) + 8) = 0x400000004;
    sub_140cc1410(4);
    *(uint64_u *)&g_1484dda40 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1484dda40)) + 8) = 0;
    *(uint64_u *)&g_1484dda50 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_1484dda50)) + 8) = 0;
    *(uint64_u *)&g_1484dda60 = 0;
    *(uint64_u *)(((char *)((void *)&g_1484dda60)) + 8) = 0x3f800000;
    *(uint128_t *)&g_1484dda70 = 0;
    *(uint64_u *)&g_1484dda80 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1484dda80)) + 8) = 0;
    *(uint64_u *)&g_1484dda90 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_1484dda90)) + 8) = 0;
    *(uint64_u *)&g_1484ddaa0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1484ddaa0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_1484ddab0 = 0;
    *(uint64_u *)&g_1484ddac0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1484ddac0)) + 8) = 0;
    *(uint64_u *)&g_1484ddad0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_1484ddad0)) + 8) = 0;
    *(uint64_u *)&g_1484ddae0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1484ddae0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_1484ddaf0 = 0;
    *(uint64_u *)&g_1484ddb00 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1484ddb00)) + 8) = 0;
    *(uint64_u *)&g_1484ddb10 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_1484ddb10)) + 8) = 0;
    *(uint64_u *)&g_1484ddb20 = 0;
    *(uint64_u *)(((char *)((void *)&g_1484ddb20)) + 8) = 0x3f800000;
    *(uint128_t *)&g_1484ddb30 = 0;
    *(uint8_t *)&g_1484de7da = 255;
    sub_140cc1690(0.9f);
    *(uint64_u *)&g_1484ddbe4 = 0x700000007;
    *(uint64_u *)&g_1484ddb60 = 0xc1a00000c1a00000;
    *(uint64_u *)(((char *)((void *)&g_1484ddb60)) + 8) = 0xc1a00000c1a00000;
    *(uint64_u *)&g_1484ddb70 = 0x44bb800044bb8000;
    *(uint64_u *)(((char *)((void *)&g_1484ddb70)) + 8) = 0x44bb800044bb8000;
    *(uint8_t *)&g_1484ddb80 = 0;
    *(uint64_u *)&g_1484ddb90 = 0xc1a00000c1a00000;
    *(uint64_u *)(((char *)((void *)&g_1484ddb90)) + 8) = 0xc1a00000c1a00000;
    *(uint64_u *)&g_1484ddba0 = 0x4448000044480000;
    *(uint64_u *)(((char *)((void *)&g_1484ddba0)) + 8) = 0x4448000044480000;
    *(uint32_u *)&g_1484ddbb0 = 0xc1a00000;
    *(uint16_u *)&g_1484ddbb4 = 256;
    *(uint64_u *)&g_1484ddbec = 0x3a03126f40a00000;
    *(uint64_u *)&g_1484ddbc0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1484ddbc0)) + 8) = 0x3f8000003f800000;
    *(uint32_u *)&g_1484ddbd0 = 0x3f800000;
    *(uint32_u *)&g_1484ddbf8 = 0x3f800000;
    *(uint16_u *)&g_1484ddbfc = 0;
    *(uint8_t *)&g_1484dda00 = *(uint8_t *)&g_1484dda00 & 0xfb;
    *(v256_u *)&g_1484ddc70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484ddc90 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1484ddc34 = 0;
    *(uint64_u *)&g_1484ddc3a = 0;
    *(v256_u *)&g_1484ddc44 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1484ddcb0 = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)&g_1484ddcb0)) + 8) = 0x1ffff0001ffff;
    *(v256_u *)&g_1484ddd10 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1484ddd38 = 0x3f800000;
    *(uint16_u *)&g_1484ddd3c = 256;
    *(uint64_u *)&g_1484ddd30 = 0xbf8000003f800000;
    *(uint32_u *)&g_1484ddd40 = 0x3f800000;
    *(uint8_t *)&g_1484ddd44 = 0;
    *(uint32_u *)&g_1484ddd48 = 0x3e4ccccd;
    *(uint8_t *)&g_1484ddd4c = 0;
    *(uint64_u *)&g_1484ddd50 = 0xffffffff3fe80000;
    *(uint64_u *)&g_1484de7ac = 0x3f07ae1441f00000;
    *(uint64_u *)(((char *)((void *)&g_1484de7ac)) + 8) = 0x3e4ccccd41200000;
    *(uint8_t *)&g_1484ddc30 = 1;
    *(uint8_t *)&g_1484ddbf4 = 1;
    *(uint32_u *)&g_1484dc9c0 = 0x3e800000;
    *(uint8_t *)&g_1484de7bc = 0;
    *(uint32_u *)&g_1484dce38 = 4;
    *(uint32_u *)&g_1484de7c0 = 0x3fb33333;
    *(uint32_u *)&g_1484dce30 = 0x40a00000;
    *(uint32_u *)&g_1484ddc00 = 0x3e87ae14;
    v1 = (struct class_1463def08 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(992, 16);
    if (v1 != NULL) {
        memset(v1, 0, 992);
        ((struct class_1463def08 *)(v1))->ctor();
        v1->vt = ((struct class_1463def08_vtbl *)((void *)&g_1463def08));
    }
    *(ptr_u *)&g_148fdc570 = v1;
    v2 = (struct class_1463def10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(624, 8);
    if (v2 != NULL) {
        memset(((char *)((void *)v2)) + 8, 0, 616);
        ((struct class_1463def10 *)(v2))->ctor();
        v2->vt = ((struct class_1463def10_vtbl *)((void *)&g_1463def10));
    }
    *(ptr_u *)&g_14ab7f990 = v2;
    sub_1457060b0();
    v3 = *(v256_t *)&g_14616e340;
    v4 = *(v256_t *)&g_14616e380;
    *(uint16_u *)&g_1484ddd58 = 257;
    v5 = *(v256_t *)&g_14616e3a0;
    *(uint8_t *)&g_1484ddd5a = 0;
    *(uint32_u *)&g_1484ddd7c = 0;
    *(uint64_u *)&g_1484ddd94 = 0x33fe00000;
    *(uint32_u *)&g_1484ddd88 = 0x3f800000;
    *(uint32_u *)&g_1484ddd8d = 0x10000;
    *(uint32_u *)local_7a8 = 0x1000101;
    *(uint16_u *)&local_7a8[4] = 0;
    *(uint8_t *)&local_7a8[6] = 1;
    *(v256_u *)&g_1484ddd5c = v3;
    *(uint64_u *)&g_1484dddfc = 0x408000003f99999a;
    *(v256_u *)&g_1484ddddc = v4;
    v6 = *(v256_t *)&g_14616e3c0;
    *(uint8_t *)&g_1484ddd91 = 0;
    *(v256_u *)&g_1484ddd9c = v5;
    *(uint64_u *)&local_7a8[8] = 0x3d4ccccd40500000;
    *(uint64_u *)&local_7a8[16] = 0x439600003f000000;
    *(uint32_u *)&local_7a8[24] = 0x41f00000;
    *(uint8_t *)&local_7a8[28] = 0;
    *(v256_u *)&g_1484dddbc = v6;
    sub_1451d17a0(((struct s_140031a00_35 *)(local_788)));
    memcpy(&g_1484ddf20, local_7a8, 1936);
    *(uint8_t *)&g_1484de6b0 = 1;
    *(uint32_u *)&g_1484de6b4 = 0x42fa0000;
    sub_145705d80(((struct s_145705d80_0 *)(((char *)((void *)&g_1484e5fd0)) + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x20d60)));
    sub_145705d80(((struct s_145705d80_0 *)(((char *)((void *)&g_1484e5fd0)) + (int64_t)*(int32_u *)&g_148527a90 * 134496)));
    sub_140cce4b0();
    *(uint8_t *)&g_1484de784 = 1;
    *(uint64_u *)&g_1484de7a0 = 0x42c800003ccccccd;
    *(uint32_u *)&g_1484de7a8 = 0x41200000;
    *(uint8_t *)&g_1484dce24 = 1;
    sub_140cc6200();
    return;
}

void sub_145705d80(struct s_145705d80_0 *a1)
{
    uint8_t local_78[24];
    uint8_t local_60[24];
    uint8_t local_48[24];

    a1->f0x20d50_8 = 1;
    *(uint8_t *)&g_1484dc98e = 1;
    *(uint8_t *)&local_48[2] = 2;
    *(uint16_u *)&local_48[7] = 257;
    *(uint64_u *)&local_48[14] = 0;
    *(uint16_u *)&local_48[22] = 257;
    *(uint16_u *)local_48 = 256;
    *(uint8_t *)&local_48[9] = 3;
    *(uint32_u *)&local_48[3] = 0x2202801;
    *(uint32_u *)&local_48[10] = *(uint32_u *)&local_48[6];
    *(uint16_u *)&g_1484dc988 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_48)));
    *(uint8_t *)&local_60[2] = 2;
    *(uint64_u *)&local_60[14] = 256;
    *(uint16_u *)&local_60[22] = 257;
    *(uint16_u *)local_60 = 256;
    *(uint16_u *)&local_60[3] = 0x2801;
    *(uint32_u *)&local_60[5] = 0x1010100;
    *(uint8_t *)&local_60[9] = 6;
    *(uint32_u *)&local_60[10] = *(uint32_u *)&local_60[6];
    *(uint16_u *)&g_1484dc98a = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_60)));
    *(uint8_t *)local_78 = 1;
    *(uint64_u *)&local_78[14] = 0;
    *(uint16_u *)&local_78[22] = 257;
    *(uint8_t *)&local_78[5] = 32;
    *(uint32_u *)&local_78[1] = 0x10400;
    *(uint64_u *)&local_78[6] = 0x806010108060101;
    *(uint16_u *)&g_1484dc98c = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_78)));
    sub_145705e70(((struct s_145705e70_0 *)(a1))); return;
}

void sub_145705e70(struct s_145705e70_0 *a1)
{
    uint8_t v1, v6;
    struct s_145705e70_33 *v2;
    uint64_t v3, v7;
    uint16_t v4, v5;
    uint8_t local_48[32];

    v1 = *(uint8_t *)(((char *)(sub_144e6b070())) + 19);
    v2 = (struct s_145705e70_33 *)sub_141adcc20(((void *)("im")), 0);
    v3 = sub_144f28cd0(((void *)(v2->f0xc80_64)), v2->f0xcf8_16, 0xa9cc7147);
    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v4 = *(uint16_u *)&g_1490a2e7a;
    v5 = *(uint16_u *)&g_1484dc98c;
    v6 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)local_48 = *(uint64_u *)(v2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)(uint8_t)v3 << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_48[16] = v4;
    *(uint16_u *)&local_48[18] = v5;
    v7 = *(uint64_u *)&g_149dd6f38;
    *(uint8_t *)&local_48[20] = v6;
    *(uint64_u *)&local_48[8] = v7;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = v1;
    a1->f0x20d58_64 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_48, v6, (uint8_t)v4);
    return;
}

struct class_1463def08 *class_1463def08::ctor()
{
    struct class_1463def08 *self = this;
    self->vt = ((struct class_1463def08_vtbl *)((void *)&g_1463def08));
    self->f0x8_32 = 0;
    self->f0xc_16 = 0;
    self->f0x16_16 = 1;
    self->f0xe_64 = 0x101010101010101;
    self->f0x18_32 = 0x23a429;
    self->f0x1c_8 = 0;
    self->f0x20_64 = 0x300000003;
    self->f0x34_64 = 0x4003d99999a;
    *(uint64_u *)(((char *)((void *)self)) + 60) = 0x3d23d70a3dcccccd;
    *(uint64_u *)(((char *)((void *)self)) + 68) = 0x3d4ccccd;
    self->f0x4c_64 = 0x3f000000;
    self->f0x54_64 = 0xffffffef3b83126f;
    self->f0xe0_64 = 0;
    self->f0x1d0_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 124) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    self->f0x188_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 744) = v256(0, 0, 0, 0);
    self->f0x308_32 = 0xffffffff;
    self->f0x30c_16 = 0xffff;
    *(v256_u *)(((char *)((void *)self)) + 782) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 814) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 846) = v256(0, 0, 0, 0);
    self->f0x36e_16 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&self->f0x370_64))->ctor_2();
    self->f0x3a8_64 = 0;
    self->f0x370_64 = (uint64_t)&g_1461e0360;
    *(v256_u *)(((char *)((void *)self)) + 944) = v256(0, 0, 0, 0);
    self->f0x3d0_8 = 0;
    return self;
}

void sub_1457060b0(void)
{
    uint64_t v1, v4;
    v256_t v2, v3, v5, v6;
    uint8_t local_d8[32];
    uint8_t local_b8[24];
    uint8_t local_a0[68];
    uint8_t local_5c[68];

    sub_145706290(((struct s_145706290_0 *)(&g_1484dca28)), 3);
    sub_145706290(((struct s_145706290_0 *)(&g_1484dcab8)), 1);
    sub_145706290(((struct s_145706290_0 *)(&g_1484dca4c)), 3);
    sub_145706290(((struct s_145706290_0 *)(&g_1484dcadc)), 1);
    sub_145706290(((struct s_145706290_0 *)(&g_1484dca70)), 3);
    sub_145706290(((struct s_145706290_0 *)(&g_1484dcb00)), 1);
    sub_145706290(((struct s_145706290_0 *)(&g_1484dca94)), 3);
    sub_145706290(((struct s_145706290_0 *)(&g_1484dcb24)), 1);
    *(uint128_u *)&g_1484dcba8 = 0;
    *(uint32_u *)local_5c = 0;
    *(uint32_u *)&g_1484dcbb8 = 0;
    *(uint32_u *)&local_5c[5] = 0x2010102;
    *(uint16_u *)&local_5c[9] = 257;
    *(uint64_u *)&local_5c[12] = 0xf01010201010200;
    *(v256_u *)&local_5c[20] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(uint64_u *)&local_5c[52] = 0xf01010201010200;
    *(uint64_u *)&local_5c[60] = 0xf01010201010200;
    *(uint8_t *)&local_5c[11] = 15;
    *(v256_u *)local_d8 = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(uint8_t *)&local_5c[4] = 0;
    *(uint16_u *)&g_1484dce0e = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_141819250)(local_5c, 1);
    *(uint8_t *)&local_5c[1] = 1;
    *(uint64_u *)&local_5c[12] = 0x701010201010201;
    *(uint16_u *)&g_1484dce10 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_5c)));
    *(uint16_u *)&local_b8[4] = 255;
    *(uint64_u *)&local_b8[6] = 0x801010108010101;
    *(uint64_u *)&local_b8[14] = 256;
    *(uint16_u *)&local_b8[22] = 257;
    *(uint32_u *)local_b8 = 0x1080001;
    v1 = sub_1411bc610(((struct s_140001830_35 *)(local_b8)));
    v2 = *(v256_u *)local_d8;
    v3 = *(v256_t *)&g_14616e460;
    *(uint16_u *)&g_1484dce0a = v1;
    *(uint32_u *)local_a0 = 256;
    *(v256_u *)&local_a0[36] = v2;
    *(v256_u *)&local_a0[4] = v3;
    v4 = sub_141819250(((struct s_1400df830_33 *)(local_a0)));
    v5 = *(v256_u *)local_d8;
    v6 = *(v256_t *)&g_14616e480;
    *(uint32_u *)local_a0 = 256;
    *(uint16_u *)&g_1484dce14 = v4;
    *(v256_u *)&local_a0[36] = v5;
    *(v256_u *)&local_a0[4] = v6;
    *(uint16_u *)&g_1484dce16 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_a0)));
    sub_140cc1f50();
    sub_140cc38a0(((struct s_140cc38a0_0 *)(sub_14504c1b0())));
    *(uint8_t *)&g_148527a94 = 1;
    return;
}

void sub_145706290(struct s_145706290_0 *a1, uint8_t a2)
{
    a1->f0x0_8 = 3;
    a1->f0x2_8 = 1;
    a1->f0xb_8 = 0;
    a1->f0x3_64 = 0;
    a1->f0xc_32 = 257;
    a1->f0x1_8 = a2;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_32 = 0;
    a1->f0x1c_64 = 0;
    return;
}

struct class_1463def10 *class_1463def10::ctor()
{
    v256_t v1;

    v1 = *(v256_u *)&g_1463def18;
    this->vt = ((struct class_1463def10_vtbl *)((void *)&g_1463def10));
    this->f0x28_64 = (uint64_t)"high";
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    this->f0x40_32 = 0x40f00000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x4020000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x40f0000040a00000;
    this->f0x44_8 = 1;
    this->f0x48_64 = 0x3f80000000000004;
    this->f0x50_8 = 0;
    this->f0x54_64 = 0x4140000000000001;
    this->f0x5c_16 = 257;
    this->f0x60_32 = 0x3f800000;
    this->f0x64_16 = 256;
    this->f0x68_64 = 0xfffffffc;
    this->f0x70_32 = 0;
    this->f0x74_8 = 1;
    this->f0x78_64 = 0x3f80000000000004;
    this->f0x80_8 = 0;
    this->f0x84_64 = 0x4140000000000001;
    this->f0x8c_16 = 257;
    this->f0x90_32 = 0x3f800000;
    this->f0x94_16 = 256;
    this->f0x98_64 = 0xfffffffc;
    this->f0xa0_32 = 0;
    this->f0xa4_8 = 1;
    this->f0xa8_64 = 0x3f80000000000004;
    this->f0xb0_8 = 0;
    this->f0xb4_64 = 0x4140000000000001;
    this->f0xbc_16 = 257;
    this->f0xc0_32 = 0x3f800000;
    this->f0xc4_16 = 256;
    this->f0xc8_64 = 0xfffffffc;
    this->f0xd0_32 = 0;
    this->f0xd4_8 = 1;
    this->f0xd8_64 = 0x3f80000000000004;
    this->f0xe0_8 = 0;
    this->f0xe4_64 = 0x4140000000000001;
    this->f0xec_16 = 257;
    this->f0xf0_32 = 0x3f800000;
    this->f0xf4_16 = 256;
    this->f0xf8_64 = 0xfffffffc;
    this->f0x100_32 = 0;
    this->f0x104_8 = 1;
    this->f0x108_64 = 0x3f80000000000004;
    this->f0x110_8 = 0;
    this->f0x114_64 = 0x4140000000000001;
    this->f0x11c_16 = 257;
    this->f0x120_32 = 0x3f800000;
    this->f0x124_16 = 256;
    this->f0x128_32 = 0xfffffffc;
    *(uint128_u *)(((char *)((void *)this)) + 300) = 0;
    this->f0x13c_64 = 0x3f80000040000000;
    this->f0x144_16 = 256;
    this->f0x146_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3f80000000000000;
    this->f0x160_64 = 0x1010001;
    this->f0x168_16 = 257;
    this->f0x16a_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x200000002;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x200000003;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x400000004;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0x1000000000004;
    this->f0x190_16 = 256;
    this->f0x194_64 = 0x3f4000003f800000;
    this->f0x1a0_32 = 0x40200000;
    this->f0x19c_8 = 0;
    this->f0x1a4_32 = 0;
    this->f0x1a8_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 428) = 0x40c000003e19999a;
    *(uint64_u *)(((char *)((void *)this)) + 436) = 0x3ecccccd3d99999a;
    this->f0x1bc_32 = 0x3f800000;
    this->f0x1c0_16 = 257;
    this->f0x1c2_8 = 0;
    this->f0x1c4_64 = 0x3f8000003f800000;
    this->f0x1cc_64 = 0x100010100010000;
    this->f0x1d4_32 = 0;
    this->f0x1d8_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 476) = 0x3e66666640000000;
    *(uint64_u *)(((char *)((void *)this)) + 484) = 0x400000003ee66666;
    this->f0x1ec_32 = 0x43000000;
    this->f0x1f0_16 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 500) = 0x3f00000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 508) = 0x3dcccccd3eb33333;
    this->f0x204_64 = 0x300000000;
    this->f0x20c_32 = 2;
    this->f0x210_8 = 1;
    this->f0x214_64 = 0x3f80000000000004;
    this->f0x21c_8 = 0;
    this->f0x220_64 = 0x4140000000000001;
    this->f0x228_16 = 257;
    this->f0x22c_32 = 0x3f800000;
    this->f0x230_16 = 256;
    this->f0x234_64 = 0xfffffffc;
    this->f0x23c_32 = 0;
    this->f0x240_8 = 1;
    this->f0x244_64 = 0x3f80000000000004;
    this->f0x24c_8 = 0;
    this->f0x250_64 = 0x4140000000000001;
    this->f0x258_16 = 257;
    this->f0x25c_32 = 0x3f800000;
    this->f0x260_16 = 256;
    this->f0x264_64 = 0xfffffffc;
    this->f0x26c_32 = 0;
    return this;
}

uint64_t sub_145706610(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2, v8, v19, v27;
    uint8_t v3, v5;
    struct s_140cc26b0_3 *v4;
    struct s_141647200_0 *v6;
    struct s_141647630_2 *v7;
    struct s_140cc26b0_3 *v9;
    struct s_1416471a0_0 *v10;
    struct s_140cc26b0_3 *v11;
    struct s_1416471a0_0 *v12;
    struct s_140cc26b0_3 *v13;
    struct s_1416471a0_0 *v14;
    struct s_140cc26b0_3 *v15;
    struct s_1416471a0_0 *v16;
    struct s_140cc26b0_3 *v17;
    struct s_141647200_0 *v18;
    struct s_141647630_2 *v20;
    v256_t v21, v22;
    struct s_140cc26b0_3 *v23;
    struct s_1416471a0_0 *v24;
    struct s_140cc26b0_3 *v25;
    struct s_1416471a0_0 *v26;
    uint8_t local_a6[14];
    uint8_t local_98[16];
    uint8_t local_88[28];
    uint64_t local_60;
    uint8_t local_56[14];

    v1 = sub_1407b4dc0(a1);
    v2 = sub_1407b4d80(a1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_a6)), 29, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    v3 = *(uint8_t *)&local_a6[13];
    v4 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188b40));
    *(uint128_t *)local_88 = 0;
    v5 = v3 | 0x13;
    *(uint8_t *)&local_a6[13] = v5;
    v6 = (struct s_141647200_0 *)sub_140cc24a0(0xaa0028, 0, v4, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 0, 0, 1, 384);
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148769d60));
    *(ptr_u *)&g_149188b40 = v6;
    *(uint64_u *)local_88 = 2;
    *(uint64_u *)&local_88[8] = 15;
    *(uint32_u *)&local_88[16] = 4095;
    *(uint64_u *)&local_88[20] = 0x1c000000000000;
    v8 = sub_141647200(v6, ((struct s_140f7d260_1 *)(local_88)), v7);
    v9 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188b48));
    *(uint8_t *)&local_a6[13] = v5;
    *(uint64_u *)&g_148769d60 = v8;
    *(uint8_t *)&local_a6[7] = 28;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)local_98 = 0;
    v10 = (struct s_1416471a0_0 *)sub_140cc2520(0xa60028, local_98, v9, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v10 != NULL) {
        *(uint64_u *)&g_148769d68 = ((uint64_u)(sub_1416471a0(v10, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_148769d68)))));
    }
    *(ptr_u *)&g_149188b48 = v10;
    *(uint128_t *)local_88 = 0;
    v11 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188b58));
    *(uint8_t *)&local_a6[13] = v5;
    *(uint64_u *)local_98 = 0;
    v12 = (struct s_1416471a0_0 *)sub_140cc2520(0xbb0028, local_98, v11, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v12 != NULL) {
        *(uint64_u *)&g_148769d78 = ((uint64_u)(sub_1416471a0(v12, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_148769d78)))));
    }
    *(ptr_u *)&g_149188b58 = v12;
    v13 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188b50));
    *(uint8_t *)&local_a6[13] = v5;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)local_98 = 0;
    v14 = (struct s_1416471a0_0 *)sub_140cc2520(0x970028, local_98, v13, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v14 != NULL) {
        *(uint64_u *)&g_148769d70 = ((uint64_u)(sub_1416471a0(v14, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_148769d70)))));
    }
    *(ptr_u *)&g_149188b50 = v14;
    *(uint128_t *)local_88 = 0;
    v15 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188b68));
    *(uint64_u *)local_98 = 0;
    v16 = (struct s_1416471a0_0 *)sub_140cc2520(0x560028, local_98, v15, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 1, 0, 168, 0, 0);
    if (v16 != NULL) {
        *(uint64_u *)&g_148769d88 = ((uint64_u)(sub_1416471a0(v16, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_148769d88)))));
    }
    *(ptr_u *)&g_149188b68 = v16;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_56)), 34, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_56[13] = *(uint8_t *)&local_56[13] | 0x13;
    v17 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188b60));
    *(uint64_u *)local_98 = 0xc61c4000c61c4000;
    *(uint64_u *)&local_98[8] = 0xc61c4000c61c4000;
    v18 = (struct s_141647200_0 *)sub_140cc24a0(0xa40003, 0, v17, ((struct s_140164db0_1 *)(local_56)), ((uint64_t)(local_98)), 0, 0, 1, 0);
    *(ptr_u *)&g_149188b60 = v18;
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148769d80)));
        v19 = 0;
    } else {
        v20 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148769d80));
        *(uint64_u *)local_88 = 2;
        *(uint64_u *)&local_88[8] = 1;
        *(uint64_u *)&local_88[20] = 0x22040000000000;
        *(uint32_u *)&local_88[16] = 1;
        v19 = sub_141647200(v18, ((struct s_140f7d260_1 *)(local_88)), v20);
    }
    v21 = *(v256_t *)&g_149188b40;
    *(uint64_u *)&g_148769d80 = v19;
    v22 = *(v256_t *)&g_148769d60;
    local_60 = 0;
    *(v256_t *)&g_149188680 = v21;
    *(uint64_u *)local_88 = 0x3f0000003f000000;
    *(uint64_u *)&local_88[8] = 0x3f8000003f000000;
    v23 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1491886a0));
    *(v256_t *)&g_149188c00 = v22;
    v24 = (struct s_1416471a0_0 *)sub_140cc2520(0x550028, &local_60, v23, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 1, 0, 168, 0, 0);
    if (v24 != NULL) {
        *(uint64_u *)&g_149188c20 = ((uint64_u)(sub_1416471a0(v24, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149188c20)))));
    }
    *(ptr_u *)&g_1491886a0 = v24;
    v25 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1491886a8));
    local_60 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    v26 = (struct s_1416471a0_0 *)sub_140cc2520(0x450028, &local_60, v25, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 1, 0, 168, 0, 0);
    if (v26 == NULL) {
        v27 = (uint64_t)v26;
    } else {
        v27 = ((uint64_t)(sub_1416471a0(v26, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149188c28)))));
        *(uint64_u *)&g_149188c28 = v27;
    }
    *(ptr_u *)&g_1491886a8 = v26;
    return v27;
}

void sub_145706ae0(void)
{
    uint64_t v1, v3, v8, v13, v18, v21;
    v256_t v2, v4, v9, v14, v22;
    uint16_t v5, v6, v7, v10, v15, v16, v19, v23, v24;
    uint8_t v11, v17, v20, v25;
    uint32_t v12, v26;
    uint8_t local_2f8[32];
    uint8_t local_2d8[16];
    uint8_t local_2c8[24];
    uint8_t local_2b0[24];
    uint8_t local_298[24];
    uint8_t local_280[24];
    uint8_t local_268[24];
    uint8_t local_250[24];
    uint8_t local_238[24];
    uint8_t local_220[24];
    uint8_t local_208[24];
    uint8_t local_1f0[68];
    uint8_t local_1ac[68];
    uint8_t local_168[68];
    uint8_t local_124[68];
    uint8_t local_e0[68];
    uint8_t local_9c[68];

    *(uint16_u *)local_208 = 257;
    *(uint64_u *)&local_208[3] = 0x108010101ffff00;
    *(uint16_u *)&local_208[11] = 257;
    *(uint8_t *)&local_208[13] = 8;
    *(uint64_u *)&local_208[14] = 0;
    *(uint16_u *)&local_208[22] = 257;
    *(uint8_t *)&local_208[2] = 7;
    *(uint16_u *)&g_148769c72 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_208)));
    *(uint16_u *)local_2d8 = 259;
    *(uint8_t *)&local_2d8[2] = 1;
    *(uint64_u *)&local_2d8[3] = 0;
    *(uint8_t *)&local_2d8[11] = 0;
    *(uint32_u *)&local_2d8[12] = 257;
    v1 = sub_1411bc650(((struct s_1411bcd00_0 *)(local_2d8)));
    v2 = *(v256_t *)&g_1461639e0;
    *(uint8_t *)&g_148769c78 = v1;
    *(uint32_u *)local_e0 = 0;
    *(v256_u *)&local_e0[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_e0[4] = v2;
    *(uint16_u *)&g_148769c76 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_e0)));
    *(uint16_u *)local_220 = 257;
    *(uint64_u *)&local_220[3] = 0x108010101ffff00;
    *(uint16_u *)&local_220[11] = 257;
    *(uint8_t *)&local_220[13] = 8;
    *(uint64_u *)&local_220[14] = 0;
    *(uint16_u *)&local_220[22] = 257;
    *(uint8_t *)&local_220[2] = 7;
    *(uint16_u *)&g_148769c74 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_220)));
    *(uint64_u *)local_238 = 0x101ffff01070101;
    *(uint64_u *)&local_238[14] = 0;
    *(uint16_u *)&local_238[22] = 257;
    *(uint32_u *)&local_238[8] = 0x1010803;
    *(uint16_u *)&local_238[12] = 2051;
    *(uint16_u *)&g_148769c7a = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_238)));
    *(uint8_t *)&local_238[3] = 0;
    *(uint16_u *)&g_148769c7c = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_238)));
    *(uint32_u *)local_124 = 0;
    *(uint8_t *)&local_124[4] = 0;
    *(uint64_u *)&local_124[53] = 0xf010102010102;
    *(uint32_u *)&local_124[61] = 0x2010102;
    *(uint16_u *)&local_124[65] = 257;
    *(uint8_t *)&local_124[67] = 15;
    *(uint8_t *)&local_124[1] = 1;
    *(v256_u *)&local_124[5] = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
    *(v256_u *)local_2f8 = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
    *(uint64_u *)&local_124[37] = 0x3010102010102;
    *(uint64_u *)&local_124[45] = 0x10102010102;
    *(uint16_u *)&g_148769c7e = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_124)));
    *(uint16_u *)local_250 = 1;
    *(uint64_u *)&local_250[3] = 0x108010101ffff00;
    *(uint16_u *)&local_250[11] = 257;
    *(uint8_t *)&local_250[13] = 8;
    *(uint64_u *)&local_250[14] = 0;
    *(uint16_u *)&local_250[22] = 257;
    *(uint8_t *)&local_250[2] = 7;
    v3 = sub_1411bc610(((struct s_140001830_35 *)(local_250)));
    v4 = *(v256_t *)&g_146171f80;
    *(uint16_u *)&g_1491884c2 = v3;
    *(uint16_u *)&g_1491884c8 = v3;
    *(uint16_u *)&g_1491884ce = v3;
    *(uint16_u *)&g_148769c86 = v3;
    *(uint16_u *)&g_1491884d4 = v3;
    *(uint32_u *)local_168 = 256;
    *(uint64_u *)&local_168[52] = 0xf01010201010200;
    *(uint64_u *)&local_168[60] = 0xf01010201010200;
    *(v256_u *)&local_168[4] = v4;
    *(uint64_u *)&local_168[36] = 0xf01060101060501;
    *(uint64_u *)&local_168[44] = 0x801060101060501;
    v5 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_168)));
    *(uint16_u *)&g_1491884c0 = v5;
    *(uint16_u *)&g_148769c80 = v5;
    *(uint16_u *)&g_1491884c6 = v5;
    *(uint8_t *)&local_168[35] = 1;
    v6 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_168)));
    *(uint16_u *)&g_148769c82 = v6;
    *(uint16_u *)&g_1491884cc = v6;
    *(uint8_t *)&local_168[35] = 2;
    v7 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_168)));
    *(uint16_u *)&g_148769c84 = v7;
    *(uint16_u *)&g_1491884d2 = v7;
    *(uint32_u *)local_268 = 0x1070101;
    *(uint64_u *)&local_268[4] = 0x101080301014fff;
    *(uint64_u *)&local_268[14] = 0;
    *(uint16_u *)&local_268[22] = 257;
    *(uint16_u *)&local_268[12] = 2051;
    v8 = sub_1411bc610(((struct s_140001830_35 *)(local_268)));
    v9 = *(v256_u *)local_2f8;
    *(uint16_u *)&g_148769c88 = v8;
    *(uint16_u *)&g_148769c8c = v8;
    *(uint32_u *)local_1ac = 0;
    *(uint8_t *)&local_1ac[4] = 0;
    *(uint64_u *)&local_1ac[53] = 0xf010102010102;
    *(uint32_u *)&local_1ac[61] = 0x2010102;
    *(uint16_u *)&local_1ac[65] = 257;
    *(uint8_t *)&local_1ac[67] = 15;
    *(uint8_t *)&local_1ac[1] = 1;
    *(v256_u *)&local_1ac[5] = v9;
    *(uint64_u *)&local_1ac[37] = 0x3010102010102;
    *(uint64_u *)&local_1ac[45] = 0x10102010102;
    *(uint16_u *)&g_148769c8a = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_1ac)));
    v10 = *(uint16_u *)&g_148769c8e;
    v11 = *(uint8_t *)&g_14a9583d8;
    v12 = *(uint32_u *)&g_148769c8a;
    *(uint16_u *)&g_148769c94 = v10;
    *(uint32_u *)&g_148769c90 = v12;
    *(uint8_t *)&g_148769c94 = v11;
    *(uint32_u *)&local_2c8[8] = 0x1010801;
    *(uint16_u *)&local_2c8[12] = 2049;
    *(uint32_u *)&local_2c8[15] = 0;
    *(uint32_u *)&local_2c8[18] = 0;
    *(uint16_u *)&local_2c8[22] = 257;
    *(uint64_u *)local_2c8 = 0x101ffff00020000;
    *(uint8_t *)&local_2c8[14] = 1;
    v13 = ((int32_t (*)(FD_ANYARGS))sub_1411bc610)(local_2c8, (uint8_t)v12, (uint8_t)v10);
    v14 = *(v256_u *)local_2f8;
    *(uint16_u *)&g_148fcfa00 = v13;
    *(uint8_t *)&local_9c[4] = 0;
    *(uint64_u *)&local_9c[53] = 0xf010102010102;
    *(uint32_u *)&local_9c[61] = 0x2010102;
    *(uint16_u *)&local_9c[65] = 257;
    *(uint8_t *)&local_9c[67] = 15;
    *(v256_u *)&local_9c[5] = v14;
    *(uint64_u *)&local_9c[37] = 0x3010102010102;
    *(uint64_u *)&local_9c[45] = 0x10102010102;
    *(uint32_u *)local_9c = 256;
    v15 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_9c)));
    *(uint16_u *)&g_148769c58 = v15;
    *(uint16_u *)&g_148769c96 = v15;
    *(uint16_u *)&g_148769c5e = v15;
    *(uint64_u *)&local_280[14] = 0;
    *(uint16_u *)&local_280[22] = 257;
    *(uint16_u *)&local_280[8] = 2051;
    *(uint64_u *)local_280 = 0x101ffff01070101;
    *(uint32_u *)&local_280[10] = *(uint32_u *)&local_280[6];
    v16 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_280)));
    *(uint16_u *)&g_148769c5a = v16;
    *(uint16_u *)&g_148769b78 = v16;
    *(uint16_u *)&g_148769c60 = v16;
    v17 = *(uint8_t *)&g_146ba7c44;
    *(uint8_t *)&local_280[2] = 3;
    *(uint8_t *)&g_148769c62 = v17;
    sub_1411bc610(((struct s_140001830_35 *)(local_280)));
    *(uint16_u *)local_298 = 257;
    *(uint64_u *)&local_298[14] = 0;
    *(uint16_u *)&local_298[22] = 257;
    *(uint64_u *)&local_298[2] = 0x30301017f800107;
    *(uint32_u *)&local_298[10] = 0x3030101;
    v18 = sub_1411bc610(((struct s_140001830_35 *)(local_298)));
    v19 = *(uint16_u *)&g_148769c9c;
    *(uint16_u *)&g_148769c66 = v18;
    *(uint16_u *)&g_148769c98 = v18;
    *(uint16_u *)&g_148769c64 = v19;
    *(uint16_u *)&g_148769c6c = v18;
    v20 = *(uint8_t *)&g_146ba7c44;
    *(uint16_u *)&g_148769c6a = v19;
    *(uint64_u *)local_2b0 = 0x101ffff01070101;
    *(uint64_u *)&local_2b0[14] = 0;
    *(uint16_u *)&local_2b0[22] = 257;
    *(uint8_t *)&g_148769c6e = v20;
    *(uint32_u *)&local_2b0[8] = 0x1010803;
    *(uint16_u *)&local_2b0[12] = 2051;
    v21 = sub_1411bc610(((struct s_140001830_35 *)(local_2b0)));
    v22 = *(v256_u *)local_2f8;
    *(uint16_u *)&g_148769c9a = v21;
    *(uint16_u *)&g_148769ca2 = v21;
    *(uint32_u *)local_1f0 = 0;
    *(uint8_t *)&local_1f0[4] = 0;
    *(uint64_u *)&local_1f0[53] = 0xf010102010102;
    *(uint32_u *)&local_1f0[61] = 0x2010102;
    *(uint16_u *)&local_1f0[65] = 257;
    *(uint8_t *)&local_1f0[67] = 15;
    *(uint8_t *)&local_1f0[1] = 1;
    *(v256_u *)&local_1f0[5] = v22;
    *(uint64_u *)&local_1f0[37] = 0x3010102010102;
    *(uint64_u *)&local_1f0[45] = 0x10102010102;
    v23 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_1f0)));
    *(uint16_u *)&g_148769ca0 = v23;
    v25 = *(uint8_t *)&g_14a9583d8;
    v26 = *(uint32_u *)&g_148769ca0;
    v24 = *(uint16_u *)&g_148769ca4;
    *(uint16_u *)&g_148769c9c = v23;
    *(uint16_u *)&g_148769cac = v24;
    *(uint32_u *)&g_148769ca8 = v26;
    *(uint8_t *)&g_148769cac = v25;
    return;
}

struct class_1461ecf98 *sub_145707020(void)
{
    v256_t v1, v2, v3, v18, v19, v21, v22, v23, v29, v30, v35, v41, v42, v43, v44, v49;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v24, v25, v26, v27, v28,
        v31, v32, v33, v34, v37, v38, v39, v40, v45, v46, v47, v48;
    uint64_t v5, v36;
    uint8_t local_5e8[48];
    uint8_t local_5b8[528];
    uint8_t local_3a8[768];

    v1 = *(v256_t *)&g_146185200;
    v2 = *(v256_t *)&g_146185220;
    *(v256_u *)local_5b8 = *(v256_t *)&g_1461851e0;
    *(v256_u *)&local_5b8[32] = v1;
    *(v256_u *)&local_5b8[64] = v2;
    v3 = *(v256_t *)&g_146185260;
    *(v256_u *)&local_5b8[96] = *(v256_t *)&g_146185240;
    *(v256_u *)&local_5b8[128] = v3;
    *(v256_u *)&local_5b8[160] = *(v256_t *)&g_146185280;
    *(v256_u *)&local_5b8[496] = v256(0x500000001, 0x400000000, 0x500000001, 0x400000000);
    *(uint32_u *)&local_5b8[192] = 0x110010;
    *(uint16_u *)&local_5b8[196] = 18;
    *(uint64_u *)&local_5b8[198] = 0x10000200010000;
    *(uint32_u *)&local_5b8[206] = 0x130012;
    *(uint64_u *)&local_5b8[210] = 0x10000300020000;
    *(uint32_u *)&local_5b8[218] = 0x140013;
    *(uint64_u *)&local_5b8[222] = 0x10000400030000;
    *(uint32_u *)&local_5b8[230] = 0x150014;
    *(uint64_u *)&local_5b8[234] = 0x10000500040000;
    *(uint32_u *)&local_5b8[242] = 0x160015;
    *(uint64_u *)&local_5b8[246] = 0x10000600050000;
    *(uint16_u *)&local_5b8[254] = 22;
    *(uint16_u *)&local_5b8[256] = 23;
    *(uint64_u *)&local_5b8[258] = 0x10000700060000;
    *(uint32_u *)&local_5b8[266] = 0x180017;
    *(uint64_u *)&local_5b8[270] = 0x10000800070000;
    *(uint32_u *)&local_5b8[278] = 0x190018;
    *(uint64_u *)&local_5b8[282] = 0x10000900080000;
    *(uint32_u *)&local_5b8[290] = 0x1a0019;
    *(v256_u *)&local_5b8[464] = v256(0x400000000, 0x400000000, 0x400000000, 0x400000000);
    *(v256_u *)&local_5b8[432] = v256(0x600000002, 0x500000001, 0x600000002, 0x500000001);
    *(uint64_u *)&local_5b8[294] = 0x10000a00090000;
    *(uint32_u *)&local_5b8[302] = 0x1b001a;
    *(uint64_u *)&local_5b8[306] = 0x10000b000a0000;
    *(uint32_u *)&local_5b8[314] = 0x1c001b;
    *(uint64_u *)&local_5b8[318] = 0x10000c000b0000;
    *(uint32_u *)&local_5b8[326] = 0x1d001c;
    *(uint64_u *)&local_5b8[330] = 0x10000d000c0000;
    *(uint32_u *)&local_5b8[338] = 0x1e001d;
    *(uint64_u *)&local_5b8[342] = 0x10000e000d0000;
    *(uint64_u *)&local_5b8[350] = 0xe0000001f001e;
    *(uint16_u *)&local_5b8[358] = 15;
    *(v256_u *)&local_5b8[400] = v256(0x700000003, 0x600000002, 0x700000003, 0x600000002);
    *(v256_u *)&local_5b8[368] = v256(0x600000002, 0x600000002, 0x600000002, 0x600000002);
    v4 = 0x3000200010000;
    v5 = 0;
    do {
        v6 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v4)), u128(0x3ec90fdb3ec90fdb, 0x3ec90fdb3ec90fdb));
        v7 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
        v8 = cosf(v7);
        v9 = v_shuffle64x2(v6, v6, 1, 2);
        v10 = cosf(v9);
        v11 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
        v12 = cosf(v11);
        v13 = cosf(v6);
        v14 = sinf(v7);
        v15 = sinf(v9);
        v16 = sinf(v11);
        v17 = sinf(v6);
        v18 = *(v256_u *)&local_5b8[496];
        v19 = *(v256_u *)&local_5b8[368];
        v20 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, v16, 0, 4, 2, 3), v15, 0, 1, 4, 3), v14, 0, 1, 2, 4);
        v21 = *(v256_u *)&local_5b8[464];
        v22 = *(v256_u *)&local_5b8[432];
        v23 = *(v256_u *)&local_5b8[400];
        v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, 2, 3), v10, 0, 1, 4, 3), v8, 0, 1, 2, 4);
        __unknown("unlifted vpermps",   v24,   trunc128_256(v18),   v20,   extract128_256(v18, 128),   &v25,   &v26);
        __unknown("unlifted vpermps",   v24,   trunc128_256(v19),   v20,   extract128_256(v19, 128),   &v27,   &v28);
        v29 = concat256_128(v24, v20);
        v30 = v_shuffle32x8(concat256_128(u128(0xbf800000bf800000, 0xbf800000bf800000), v24), v29, 3, 3, 11, 11, 7, 7, 15, 15);
        __unknown("unlifted vpermps",   v20,   trunc128_256(v23),   0,   extract128_256(v23, 128),   &v31,   &v32);
        __unknown("unlifted vpermps",   v20,   trunc128_256(v21),   0,   extract128_256(v21, 128),   &v33,   &v34);
        v35 = concat256_128(v31, v32);
        v36 = (uint64_t)local_5e8 + v5;
        *(v256_u *)(v36 + 640) = v_shuffle32x8(v_shuffle32x8(v30, v30, 0, 2, 9, 11, 4, 6, 13, 15), v35, 8, 9, 2, 3, 4, 5, 14, 15);
        __unknown("unlifted vpermps",   u128(0xbf800000bf800000, 0xbf800000bf800000),   trunc128_256(v21),   v24,   extract128_256(v21, 128),   &v37,   &v38);
        __unknown("unlifted vpermps",   u128(0xbf800000bf800000, 0xbf800000bf800000),   trunc128_256(v22),   v24,   extract128_256(v22, 128),   &v39,   &v40);
        v41 = concat256_128(v27, v28);
        v42 = concat256_128(v25, v26);
        v43 = zext256_128(v_shuffle32x4(v17, v16, 0, -1, 4, -1));
        v44 = concat256_128(v33, v34);
        *(v256_u *)(v36 + 608) = v_shuffle32x8(v_shuffle32x8(concat256_128(v39, v40), v41, 0, 1, 2, 3, 12, 13, 6, 7), v43, 0, 1, 10, 11, 4, 5, 6, 7);
        *(v256_u *)(v36 + 576) = v_shuffle32x8(v_shuffle32x8(v42, concat256_128(v37, v38), 0, 1, 10, 11, 4, 5, 6, 7), v44, 0, 1, 2, 3, 12, 13, 6, 7);
        __unknown("unlifted vpermps",   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v21),   v24,   extract128_256(v21, 128),   &v45,   &v46);
        __unknown("unlifted vpermps",   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v22),   v24,   extract128_256(v22, 128),   &v47,   &v48);
        v49 = v_shuffle32x8(concat256_128(u128(0x3f8000003f800000, 0x3f8000003f800000), v24), v29, 3, 3, 11, 11, 7, 7, 15, 15);
        *(v256_u *)(v36 + 1024) = v_shuffle32x8(v_shuffle32x8(v49, v49, 0, 2, 9, 11, 4, 6, 13, 15), v35, 8, 9, 2, 3, 4, 5, 14, 15);
        *(v256_u *)(v36 + 992) = v_shuffle32x8(v_shuffle32x8(concat256_128(v47, v48), v41, 0, 1, 2, 3, 12, 13, 6, 7), v43, 0, 1, 10, 11, 4, 5, 6, 7);
        *(v256_u *)(v36 + 960) = v_shuffle32x8(v_shuffle32x8(v42, concat256_128(v45, v46), 0, 1, 10, 11, 4, 5, 6, 7), v44, 0, 1, 2, 3, 12, 13, 6, 7);
        v4 = v_add16x8(v4, u128(0x4000400040004, 0x4000400040004));
        v5 = v5 + 96;
    } while (v5 != 384);
    return (struct class_1461ecf98 *)sub_1457034b0(4, 2, ((uint64_t)(local_3a8)), 32, ((uint64_t)(local_5b8)), 180);
}

uint64_t sub_145707570(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2, v10, v14, v19, v21, v23, v24, v26, v27, v29, v39, v46;
    uint32_t v3, v4, v18;
    uint8_t v5, v7, v20;
    struct s_140cc26b0_3 *v6;
    struct s_1416471a0_0 *v8;
    struct s_141647630_2 *v9;
    struct s_140cc26b0_3 *v11;
    struct s_1416471a0_0 *v12;
    struct s_141647630_2 *v13;
    struct s_140cc26b0_3 *v15;
    struct s_1416471a0_0 *v16;
    struct s_141647630_2 *v17;
    struct s_1416471a0_0 *v22;
    struct s_1416471a0_0 *v25;
    struct s_1416471a0_0 *v28;
    struct s_141647630_2 *v30;
    uint16_t v31, v32, v40, v41;
    struct s_140cc26b0_3 *v33;
    struct s_1416471a0_0 *v34;
    struct s_141647630_2 *v35;
    struct s_140cc26b0_3 *v36;
    struct s_1416471a0_0 *v37;
    struct s_141647630_2 *v38;
    struct s_140cc26b0_3 *v42;
    struct s_141ce8b90_0 *v43;
    struct s_140f7d260_2 *v44;
    struct s_140cc26b0_3 *v45;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_94[14];
    uint8_t local_86[14];
    uint8_t local_78[28];

    v1 = sub_1407b4dc0(a1);
    v2 = sub_1407b4d80(a1);
    v4 = *(uint32_u *)&g_148fdc55c;
    v3 = *(uint32_u *)&g_148fdc558;
    local_a0 = v1;
    local_a4 = v2;
    local_98 = v3;
    local_9c = v4;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_94)), 28, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    v5 = *(uint8_t *)&local_94[13];
    v6 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188c38));
    *(uint128_t *)local_78 = 0;
    v7 = v5 | 0x13;
    *(uint8_t *)&local_94[13] = v7;
    v8 = (struct s_1416471a0_0 *)sub_140cc24a0(0x920083, 0, v6, ((struct s_140164db0_1 *)(local_94)), ((uint64_t)(local_78)), 0, 0, 1, 0);
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527e70));
    *(ptr_u *)&g_149188c38 = v8;
    v10 = ((uint64_t)(sub_1416471a0(v8, v9)));
    v11 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148527e68));
    *(uint8_t *)&local_94[7] = 49;
    *(uint64_u *)&g_148527e70 = v10;
    *(uint8_t *)&local_94[13] = v7;
    *(uint128_t *)local_78 = 0;
    v12 = (struct s_1416471a0_0 *)sub_140cc24a0(0xaa0083, 0, v11, ((struct s_140164db0_1 *)(local_94)), ((uint64_t)(local_78)), 0, 0, 1, 0);
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527e78));
    *(ptr_u *)&g_148527e68 = v12;
    v14 = ((uint64_t)(sub_1416471a0(v12, v13)));
    v15 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148527e80));
    *(uint8_t *)&local_94[7] = 28;
    *(uint64_u *)&g_148527e78 = v14;
    *(uint8_t *)&local_94[13] = v7;
    *(uint128_t *)local_78 = 0;
    v16 = (struct s_1416471a0_0 *)sub_140cc24a0(0x840083, 0, v15, ((struct s_140164db0_1 *)(local_94)), ((uint64_t)(local_78)), 0, 0, 1, 0);
    v17 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527e88));
    *(ptr_u *)&g_148527e80 = v16;
    *(uint64_u *)&g_148527e88 = ((uint64_u)(sub_1416471a0(v16, v17)));
    v18 = 1;
    v19 = 0;
    do {
        v20 = (uint8_t)v18 & 0x1f;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_86)), 28, (uint16_t)ashr32(local_a0, v20), (uint16_t)ashr32(local_a4, v20), 1, 0, 255, 1, 1);
        *(uint8_t *)&local_86[13] = *(uint8_t *)&local_86[13] | 0x10;
        *(uint128_t *)local_78 = 0;
        v21 = v19 + (uint64_t)g_148527ec0;
        v22 = (struct s_1416471a0_0 *)sub_140cc24a0(0x840083, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)v21)), ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, 0, 1, 0);
        *(ptr_u *)v21 = v22;
        v23 = v19 + (uint64_t)g_148527ef0;
        *(uint64_u *)v23 = ((uint64_u)(sub_1416471a0(v22, ((struct s_1406eb740_2 *)(*(uint64_u *)v23)))));
        *(uint8_t *)&local_86[7] = 49;
        *(uint128_t *)local_78 = 0;
        v24 = v19 + (uint64_t)g_148527f20;
        v25 = (struct s_1416471a0_0 *)sub_140cc24a0(0x840083, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)v24)), ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, 0, 1, 0);
        *(ptr_u *)v24 = v25;
        v26 = v19 + (uint64_t)g_148527f50;
        *(uint64_u *)v26 = ((uint64_u)(sub_1416471a0(v25, ((struct s_1406eb740_2 *)(*(uint64_u *)v26)))));
        *(uint8_t *)&local_86[7] = 54;
        *(uint128_t *)local_78 = 0;
        v27 = v19 + (uint64_t)g_148527f80;
        v28 = (struct s_1416471a0_0 *)sub_140cc24a0(0x840083, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)v27)), ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, 0, 1, 0);
        v29 = v19 + (uint64_t)g_148527fb0;
        v30 = ((struct s_1406eb740_2 *)(*(ptr_u *)v29));
        *(ptr_u *)v27 = v28;
        *(uint64_u *)v29 = ((uint64_u)(sub_1416471a0(v28, v30)));
        v19 = v19 + 8;
        v18 = v18 + 1;
    } while (v19 != 40);
    v31 = local_98;
    v32 = local_9c;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_94)), 28, v31, v32, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_94[13] = *(uint8_t *)&local_94[13] | 0x10;
    v33 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148527e90));
    *(uint128_t *)local_78 = 0;
    v34 = (struct s_1416471a0_0 *)sub_140cc24a0(0xac0091, 0, v33, ((struct s_140164db0_1 *)(local_94)), ((uint64_t)(local_78)), 0, 0, 1, 0);
    v35 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527e98));
    *(ptr_u *)&g_148527e90 = v34;
    *(uint64_u *)&g_148527e98 = ((uint64_u)(sub_1416471a0(v34, v35)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_94)), 49, v31, v32, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_94[13] = *(uint8_t *)&local_94[13] | 0x10;
    v36 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148527ea0));
    *(uint128_t *)local_78 = 0;
    v37 = (struct s_1416471a0_0 *)sub_140cc24a0(0xac0091, 0, v36, ((struct s_140164db0_1 *)(local_94)), ((uint64_t)(local_78)), 0, 0, 1, 0);
    v38 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527ea8));
    *(ptr_u *)&g_148527ea0 = v37;
    v39 = ((uint64_t)(sub_1416471a0(v37, v38)));
    v40 = local_a0;
    v41 = local_a4;
    *(uint64_u *)&g_148527ea8 = v39;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_94)), 20, v40, v41, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_94[11] = *(uint8_t *)&local_94[11] | 1;
    *(uint8_t *)&local_94[12] = *(uint8_t *)&local_94[12] | 1;
    *(uint8_t *)&local_94[13] = *(uint8_t *)&local_94[13] | 2;
    v42 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1487598d0));
    *(uint64_u *)local_78 = 0;
    v43 = (struct s_141ce8b90_0 *)sub_141d962a0(0xac0083, 0, v42, ((struct s_140164db0_1 *)(local_94)), ((uint64_t)(local_78)), 256);
    v44 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148527eb8));
    *(ptr_u *)&g_1487598d0 = v43;
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0x14000200000000;
    *(uint64_u *)&g_148527eb8 = sub_141ce8b90(v43, ((struct s_140f7d260_1 *)(local_78)), v44);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_94)), 61, v40, v41, 1, 0, 255, 1, 1);
    v45 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148527eb0));
    *(uint128_t *)local_78 = 0;
    v46 = ((uint64_t)(sub_140cc24a0(0x840083, 0, v45, ((struct s_140164db0_1 *)(local_94)), ((uint64_t)(local_78)), 0, 0, 1, 0)));
    *(uint64_u *)&g_148527eb0 = v46;
    return v46;
}

struct s_1414a6630_2 *sub_145707ad0(uint64_t a1, struct s_145707ad0_1 *a2, struct s_14034beb0_1 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint32_t v4;
    void *v5;
    struct s_1414a6630_0 *v6;
    struct s_1414a6630_2 *v7;
    uint8_t local_2c[18];

    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = a7 | 0x40;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v5 = (void *)a2->f0x8_64;
    } else {
        v5 = NULL;
    }
    v6 = (struct s_1414a6630_0 *)sub_145204e60(a1, a3, v3, 2, v2, v4, v1, a4, 0, ((uint64_t)(v5)));
    if (v6 == NULL) {
        __trap("bp");
    }
    *(uint64_u *)local_2c = 0;
    *(uint32_u *)&local_2c[8] = 4095;
    *(uint8_t *)&local_2c[12] = 0;
    *(uint16_u *)&local_2c[16] = 0;
    v7 = (struct s_1414a6630_2 *)sub_1414a6630(v6, ((struct s_140cc2840_1 *)(local_2c)), a2);
    if (v6 != v5) {
        sub_144fb0380(v6);
    }
    return v7;
}

void sub_145707ba0(uint8_t a1, uint16_t a2)
{
    uint8_t v1, v2;
    struct class_1461e0800 *v3;
    struct s_141ce8b90_0 *v4;
    struct s_140f7d260_2 *v5;
    uint64_t v6, v11, v13, v15, v17, v31;
    struct s_140f7d260_2 *v7;
    struct s_141ce8b90_0 *v8;
    struct class_1461e0800 *v9;
    struct class_1461e0800 *v10;
    struct class_1461e0800 *v12;
    struct class_1461e0800 *v14;
    struct class_1461e0810 *v16;
    struct class_1461e0800 *v18;
    struct s_141647200_0 *v19;
    struct s_141647630_2 *v20;
    struct s_141647200_0 *v21;
    struct s_141647630_2 *v22;
    struct s_141647200_0 *v23;
    struct s_141647630_2 *v24;
    struct s_141647200_0 *v25;
    struct s_141647630_2 *v26;
    struct s_141647200_0 *v27;
    struct s_141647630_2 *v28;
    struct s_141647200_0 *v29;
    struct s_141647630_2 *v30;
    struct s_141647630_2 *v32;
    struct s_141647200_0 *v33;
    uint8_t local_c6[11];
    uint8_t local_b8[28];
    uint8_t local_9c[14];
    uint8_t local_8e[12];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_66[11];

    v1 = *(uint8_t *)&g_148554a74;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_9c)), 26, a2, a2, a1, 0, 255, 1, 1);
    v2 = *(uint8_t *)&local_9c[13] | 0x10;
    *(uint16_u *)&local_9c[4] = v1 != 0 ? (uint32_t)0 : 96;
    *(uint8_t *)&local_9c[6] = 2;
    *(uint8_t *)&local_9c[13] = v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = ((struct class_1461e0800 *)(*(ptr_u *)&g_14855a2e8));
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
        v4 = (struct s_141ce8b90_0 *)sub_140cbe6a0(0x940025, 0, v3, ((struct s_140164db0_1 *)(local_9c)), ((uint64_t)(local_b8)), 0);
        v5 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14855a300));
        *(ptr_u *)&g_14855a2e8 = v4;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0x90000000000;
        v6 = sub_141ce8b90(v4, ((struct s_140f7d260_1 *)(local_b8)), v5);
        v7 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14855a260));
        v8 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14855a2e8));
        *(uint64_u *)&g_14855a300 = v6;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint64_u *)&local_b8[20] = 0x1a060000000000;
        *(uint32_u *)&local_b8[16] = 6;
        *(uint64_u *)&g_14855a260 = sub_141ce8b90(v8, ((struct s_140f7d260_1 *)(local_b8)), v7);
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 10, 128, 128, 1, 0, 255, 1, 1);
    v9 = ((struct class_1461e0800 *)(*(ptr_u *)&g_148d59c00));
    *(uint8_t *)&local_66[7] = 10;
    *(uint8_t *)&local_66[10] = 7;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
    *(uint64_u *)&g_148d59c00 = ((uint64_u)(sub_140cbe6a0(0x6e0025, 0, v9, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(local_b8)), 0)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_c6)), 28, a2, a2, 6, 0, 255, 1, 1);
    *(uint16_u *)&local_c6[4] = 6;
    *(uint8_t *)&local_c6[10] = 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_148554a74 == 0), 0)) {
        v10 = ((struct class_1461e0800 *)(*(ptr_u *)&g_14855a270));
        *(uint8_t *)&local_c6[7] = 29;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
        v11 = ((uint64_t)(sub_140cbe6a0(0x6a0025, 0, v10, ((struct s_140164db0_1 *)(local_c6)), ((uint64_t)(local_b8)), 0)));
        v12 = ((struct class_1461e0800 *)(*(ptr_u *)&g_14855a280));
        *(uint64_u *)&g_14855a270 = v11;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
        *(uint8_t *)&local_c6[7] = 28;
        v13 = ((uint64_t)(sub_140cbe6a0(0x6a0025, 0, v12, ((struct s_140164db0_1 *)(local_c6)), ((uint64_t)(local_b8)), 0)));
        v14 = ((struct class_1461e0800 *)(*(ptr_u *)&g_14855a290));
        *(uint64_u *)&g_14855a280 = v13;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
        *(uint8_t *)&local_c6[7] = 26;
        *(uint64_u *)&g_14855a290 = ((uint64_u)(sub_140cbe6a0(0x6a0025, 0, v14, ((struct s_140164db0_1 *)(local_c6)), ((uint64_t)(local_b8)), 0)));
        v15 = sub_1450d30c0();
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_8e)), 20, (uint16_t)v15, (uint16_t)v15, 1, 0, 255, 1, 1);
        v16 = ((struct class_1461e0810 *)(*(ptr_u *)&g_14855a298));
        *(uint16_u *)&local_8e[4] = 6;
        *(uint8_t *)&local_8e[11] = *(uint8_t *)&local_8e[11] | 1;
        local_80 = 0;
        local_78 = 0xff3f800000;
        v17 = sub_1414a6140(0x6a0025, &local_80, v16, ((struct s_14014ede0_38 *)(local_8e)), ((uint64_t)(&local_78)), 0, 0);
        v18 = ((struct class_1461e0800 *)(*(ptr_u *)&g_14855a318));
        *(uint64_u *)&g_14855a298 = v17;
        *(uint16_u *)&local_9c[4] = 6;
        *(uint8_t *)&local_9c[13] = v2;
        *(uint128_t *)local_b8 = 0;
        v19 = (struct s_141647200_0 *)sub_140cbe6a0(0x3e0025, 0, v18, ((struct s_140164db0_1 *)(local_9c)), ((uint64_t)(local_b8)), 0);
        v20 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14855a330));
        *(ptr_u *)&g_14855a318 = v19;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[20] = 0x60000000000;
        *(uint32_u *)&local_b8[16] = 1;
        *(uint64_u *)&local_b8[8] = 1;
        *(uint64_u *)&g_14855a330 = sub_141647200(v19, ((struct s_140f7d260_1 *)(local_b8)), v20);
        v21 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14855a318));
        v22 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14855a338));
        *(uint32_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[20] = 0x60000000000;
        *(uint64_u *)&local_b8[4] = 0x100000000;
        *(uint64_u *)&local_b8[12] = 0x100000001;
        *(uint64_u *)&g_14855a338 = sub_141647200(v21, ((struct s_140f7d260_1 *)(local_b8)), v22);
        v23 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14855a318));
        *(uint32_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[20] = 0x60000000000;
        v24 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14855a340));
        *(uint64_u *)&local_b8[4] = 0x100000000;
        *(uint64_u *)&local_b8[12] = 0x100000002;
        *(uint64_u *)&g_14855a340 = sub_141647200(v23, ((struct s_140f7d260_1 *)(local_b8)), v24);
        v25 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14855a318));
        *(uint32_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[20] = 0x60000000000;
        v26 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14855a348));
        *(uint64_u *)&local_b8[4] = 0x100000000;
        *(uint64_u *)&local_b8[12] = 0x100000003;
        *(uint64_u *)&g_14855a348 = sub_141647200(v25, ((struct s_140f7d260_1 *)(local_b8)), v26);
        v27 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14855a318));
        *(uint32_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[20] = 0x60000000000;
        v28 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14855a350));
        *(uint64_u *)&local_b8[4] = 0x100000000;
        *(uint64_u *)&local_b8[12] = 0x100000004;
        *(uint64_u *)&g_14855a350 = sub_141647200(v27, ((struct s_140f7d260_1 *)(local_b8)), v28);
        v29 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14855a318));
        *(uint32_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[20] = 0x60000000000;
        v30 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14855a358));
        *(uint64_u *)&local_b8[4] = 0x100000000;
        *(uint64_u *)&local_b8[12] = 0x100000005;
        v31 = sub_141647200(v29, ((struct s_140f7d260_1 *)(local_b8)), v30);
        v32 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14855a320));
        v33 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14855a318));
        *(uint64_u *)&g_14855a358 = v31;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[20] = 0x60000000000;
        *(uint32_u *)&local_b8[16] = 6;
        *(uint64_u *)&local_b8[8] = 1;
        *(uint64_u *)&g_14855a320 = sub_141647200(v33, ((struct s_140f7d260_1 *)(local_b8)), v32);
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), 20, a2, a2, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_b8[11] & 0xfe;
        *(uint8_t *)&local_b8[12] = *(uint8_t *)&local_b8[12] & 0xfe;
        *(uint64_u *)&g_14855a360 = ((uint64_u)(sub_141d962a0(0x270025, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_14855a360)), ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(&local_78)), 0)));
    }
    return;
}

void sub_145708100(void)
{
    struct s_145708100_32 *v1;
    uint16_t v2, v7, v8, v12;
    void *v3;
    uint8_t v4, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint64_t v5, v11, v29;
    v256_t v6;
    bool v14;
    uint8_t local_a0[24];
    uint8_t local_7c[68];

    v1 = (struct s_145708100_32 *)sub_141adcc20(((void *)("hair_resolve")), 0);
    *(ptr_u *)&g_148564340 = v1;
    *(uint64_u *)&g_14856436b = 0xffffffffffffffff;
    *(uint32_u *)&g_148564373 = 0xffffffff;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_148564368 = (uint8_t)sub_144f28cd0(v3, v2, 0x33c26120);
    *(uint8_t *)&g_148564369 = (uint8_t)sub_144f28cd0(v3, v2, 0x3e0f7967);
    *(uint8_t *)&g_14856436d = (uint8_t)sub_144f28cd0(v3, v2, 0x53633758);
    *(uint8_t *)&g_148564371 = (uint8_t)sub_144f28cd0(v3, v2, 0xe5c65bc4);
    *(uint8_t *)&g_14856436a = (uint8_t)sub_144f28cd0(v3, v2, 0x4a6f2b29);
    *(uint8_t *)&g_14856436e = (uint8_t)sub_144f28cd0(v3, v2, 0x43aca391);
    *(uint8_t *)&g_148564372 = (uint8_t)sub_144f28cd0(v3, v2, 0x8cdfb27a);
    *(uint8_t *)&g_14856437a = (uint8_t)sub_144f28cd0(v3, v2, 0x952cf3d7);
    *(uint8_t *)&g_148564360 = (uint8_t)sub_144f28cd0(v3, v2, 0x9542a7af);
    *(uint8_t *)&g_148564366 = (uint8_t)sub_144f28cd0(v3, v2, 0x50f20f9e);
    *(uint8_t *)&g_148564367 = (uint8_t)sub_144f28cd0(v3, v2, 0x664aca76);
    *(uint16_u *)&g_148564348 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xbf34c81d, 0, 118);
    *(uint16_u *)&g_14856434a = (uint16_t)sub_1408e8930(0x89c523ec, 0);
    *(uint16_u *)&g_14856434c = (uint16_t)sub_1408e8930(0xf380de45, 0);
    *(uint16_u *)&g_148564352 = (uint16_t)sub_1408e8930(0xd9865c25, 0);
    *(uint16_u *)&g_148564350 = (uint16_t)sub_1408e8930(0xf1e7529c, 0);
    v4 = 1;
    *(uint16_u *)&g_148564330 = (uint16_t)sub_1408e8930(0xc7de0416, 1);
    *(uint16_u *)&g_148564378 = (uint16_t)sub_1408e8930(0x8d3d1b33, 0);
    *(uint16_u *)&g_148564364 = (uint16_t)sub_1408e8930(0xa4431989, 1);
    v5 = sub_1408e8930(0xecec9394, 1);
    v6 = *(v256_t *)&g_1461633e0;
    *(uint16_u *)&g_148564362 = v5;
    *(uint8_t *)&local_7c[4] = 0;
    *(uint32_u *)local_7c = 0;
    *(uint64_u *)&local_7c[37] = 0xf010102010102;
    *(uint64_u *)&local_7c[45] = 0xf010102010102;
    *(uint64_u *)&local_7c[53] = 0xf010102010102;
    *(uint32_u *)&local_7c[61] = 0x2010102;
    *(uint16_u *)&local_7c[65] = 257;
    *(uint8_t *)&local_7c[67] = 15;
    *(v256_u *)&local_7c[5] = v6;
    v7 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_7c)));
    *(uint16_u *)&g_14856434e = v7;
    sub_14140f340(((struct s_14140f340_0 *)(local_a0)));
    sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), *(uint8_t *)&g_148564360, 0);
    v8 = *(uint16_u *)&g_149dd6f40;
    v9 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&local_a0[16] = v7;
    *(uint16_u *)&local_a0[18] = v8;
    *(uint8_t *)&local_a0[20] = v9;
    *(uint8_t *)&local_a0[23] = 61;
    *(uint64_u *)&g_148564358 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = *(uint16_u *)&g_14856434e;
        v13 = *(uint8_t *)&g_148564368;
        v14 = (v10 & 1) != 0;
        *(uint8_t *)&local_a0[23] = v14 ? (uint32_t)67 : 10;
        *(uint16_u *)&local_a0[16] = v14 ? 0 : v12;
        if (v13 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v13, 0);
            *(uint64_u *)(g_148564380 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v15 = *(uint8_t *)&g_148564369;
        if (v15 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v15, 0);
            *(uint64_u *)(g_148564388 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v16 = *(uint8_t *)&g_14856436a;
        if (__builtin_expect(!!(v16 != 255), 1)) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v16, 0);
            *(uint64_u *)(g_148564390 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v17 = *(uint8_t *)&g_14856436b;
        if (v17 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v17, 0);
            *(uint64_u *)(g_148564398 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v18 = *(uint8_t *)&g_14856436c;
        if (__builtin_expect(!!(v18 != 255), 1)) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v18, 0);
            *(uint64_u *)(g_1485643a0 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v19 = *(uint8_t *)&g_14856436d;
        if (v19 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v19, 0);
            *(uint64_u *)(g_1485643a8 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v20 = *(uint8_t *)&g_14856436e;
        if (v20 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v20, 0);
            *(uint64_u *)(g_1485643b0 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v21 = *(uint8_t *)&g_14856436f;
        if (v21 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v21, 0);
            *(uint64_u *)(g_1485643b8 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v22 = *(uint8_t *)&g_148564370;
        if (v22 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v22, 0);
            *(uint64_u *)(g_1485643c0 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v23 = *(uint8_t *)&g_148564371;
        if (v23 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v23, 0);
            *(uint64_u *)(g_1485643c8 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v24 = *(uint8_t *)&g_148564372;
        if (v24 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v24, 0);
            *(uint64_u *)(g_1485643d0 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v25 = *(uint8_t *)&g_148564373;
        if (v25 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v25, 0);
            *(uint64_u *)(g_1485643d8 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v26 = *(uint8_t *)&g_148564374;
        if (v26 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v26, 0);
            *(uint64_u *)(g_1485643e0 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v27 = *(uint8_t *)&g_148564375;
        if (v27 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v27, 0);
            *(uint64_u *)(g_1485643e8 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        v28 = *(uint8_t *)&g_148564376;
        if (v28 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), v28, 0);
            *(uint64_u *)(g_1485643f0 + v11 * 120) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        }
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_a0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148564340)), *(uint8_t *)&g_14856437a, 0);
        v29 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a0)));
        *(uint64_u *)(g_148564470 + (v11 << 3)) = v29;
        if ((v4 & 1) != 0) {
            v10 = 1;
            v11 = 1;
            v4 = 0;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1457086f0(void)
{
    struct s_1407b4e10_0 *v1;

    v1 = (struct s_1407b4e10_0 *)sub_14504c1b0();
    return sub_140ccad00(v1);
}

uint64_t sub_145708710(uint32_t a1)
{
    uint8_t v1, v3;
    struct s_140cc26b0_3 *v2;
    struct s_141647200_0 *v4;
    struct s_141647630_2 *v5;
    uint64_t v6, v32, v36, v38, v41;
    struct s_140cc26b0_3 *v7;
    struct s_1416471a0_0 *v8;
    struct s_140cc26b0_3 *v9;
    struct s_1416471a0_0 *v10;
    struct s_140cc26b0_3 *v11;
    struct s_1416471a0_0 *v12;
    struct s_140cc26b0_3 *v13;
    struct s_1416471a0_0 *v14;
    struct s_140cc26b0_3 *v15;
    struct s_141647200_0 *v16;
    struct s_141647630_2 *v17;
    struct s_140cc26b0_3 *v18;
    struct s_1416471a0_0 *v19;
    struct s_140cc26b0_3 *v20;
    struct s_1416471a0_0 *v21;
    struct s_140cc26b0_3 *v22;
    struct s_141ce8b90_0 *v23;
    struct s_140f7d260_2 *v24;
    uint32_t v25, v28;
    struct class_1461e0498 *v26;
    struct s_1416471a0_0 *v27;
    struct s_140cc26b0_3 *v29;
    struct s_145708710_32 *v30;
    struct s_1414a6630_2 *v31;
    struct s_140f7d260_2 *v33;
    struct s_141ce8b90_0 *v34;
    struct s_140cc26b0_3 *v35;
    struct s_140cc26b0_3 *v37;
    struct s_140cc26b0_3 *v39;
    struct s_140cc26b0_3 *v40;
    uint8_t local_c8[14];
    uint8_t local_b8[16];
    uint8_t local_a8[28];
    uint64_t local_80;
    uint8_t local_76[14];

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), 29, (uint16_t)a1, (uint16_t)a1, 1, 0, 255, 1, 1);
    v1 = *(uint8_t *)&local_b8[13];
    v2 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b120));
    *(uint128_t *)local_a8 = 0;
    v3 = v1 | 0x13;
    *(uint8_t *)&local_b8[13] = v3;
    v4 = (struct s_141647200_0 *)sub_140cc24a0(0x320032, 0, v2, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 0, 0, 1, 384);
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b160));
    *(ptr_u *)&g_14766b120 = v4;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0x1c000000000000;
    v6 = sub_141647200(v4, ((struct s_140f7d260_1 *)(local_a8)), v5);
    v7 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b128));
    *(uint8_t *)&local_b8[7] = 28;
    *(uint64_u *)&g_14766b160 = v6;
    *(uint8_t *)&local_b8[13] = v3;
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)local_c8 = 0;
    v8 = (struct s_1416471a0_0 *)sub_140cc2520(0x320032, local_c8, v7, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 1, 0, 424, 0, 0);
    if (v8 != NULL) {
        *(uint64_u *)&g_14766b170 = ((uint64_u)(sub_1416471a0(v8, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14766b170)))));
    }
    *(ptr_u *)&g_14766b128 = v8;
    *(uint128_t *)local_a8 = 0;
    v9 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b130));
    *(uint64_u *)local_c8 = 0;
    v10 = (struct s_1416471a0_0 *)sub_140cc2520(0x320032, local_c8, v9, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 1, 0, 424, 0, 0);
    if (v10 != NULL) {
        *(uint64_u *)&g_14766b180 = ((uint64_u)(sub_1416471a0(v10, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14766b180)))));
    }
    *(ptr_u *)&g_14766b130 = v10;
    v11 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b138));
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)local_c8 = 0;
    v12 = (struct s_1416471a0_0 *)sub_140cc2520(0x320032, local_c8, v11, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 1, 0, 424, 0, 0);
    if (v12 != NULL) {
        *(uint64_u *)&g_14766b190 = ((uint64_u)(sub_1416471a0(v12, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14766b190)))));
    }
    *(ptr_u *)&g_14766b138 = v12;
    *(uint128_t *)local_a8 = 0;
    v13 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b148));
    *(uint64_u *)local_c8 = 0;
    v14 = (struct s_1416471a0_0 *)sub_140cc2520(0x320032, local_c8, v13, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 1, 0, 168, 0, 0);
    if (v14 != NULL) {
        *(uint64_u *)&g_14766b1b0 = ((uint64_u)(sub_1416471a0(v14, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14766b1b0)))));
    }
    *(ptr_u *)&g_14766b148 = v14;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), 34, (uint16_t)a1, (uint16_t)a1, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_c8[13] = *(uint8_t *)&local_c8[13] | 0x13;
    v15 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b140));
    *(uint64_u *)local_b8 = 0xc61c4000c61c4000;
    *(uint64_u *)&local_b8[8] = 0xc61c4000c61c4000;
    v16 = (struct s_141647200_0 *)sub_140cc24a0(0x320032, 0, v15, ((struct s_140164db0_1 *)(local_c8)), ((uint64_t)(local_b8)), 0, 0, 1, 384);
    v17 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b1a0));
    *(ptr_u *)&g_14766b140 = v16;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 1;
    *(uint64_u *)&local_a8[20] = 0x22040000000000;
    *(uint32_u *)&local_a8[16] = 1;
    *(uint64_u *)&g_14766b1a0 = sub_141647200(v16, ((struct s_140f7d260_1 *)(local_a8)), v17);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), 28, (uint16_t)a1, (uint16_t)a1, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_b8[13] = *(uint8_t *)&local_b8[13] | 0x13;
    v18 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b150));
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)local_a8 = 0x3f0000003f000000;
    *(uint64_u *)&local_a8[8] = 0x3f8000003f000000;
    v19 = (struct s_1416471a0_0 *)sub_140cc2520(0x320032, local_c8, v18, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 1, 0, 168, 0, 0);
    if (v19 != NULL) {
        *(uint64_u *)&g_14766b1c0 = ((uint64_u)(sub_1416471a0(v19, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14766b1c0)))));
    }
    *(ptr_u *)&g_14766b150 = v19;
    v20 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b158));
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v21 = (struct s_1416471a0_0 *)sub_140cc2520(0x320032, local_c8, v20, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 1, 0, 168, 0, 0);
    if (v21 != NULL) {
        *(uint64_u *)&g_14766b1d0 = ((uint64_u)(sub_1416471a0(v21, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14766b1d0)))));
    }
    *(ptr_u *)&g_14766b158 = v21;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), 55, (uint16_t)a1, (uint16_t)a1, 1, 0, 255, 1, 1);
    v22 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b1e0));
    *(uint128_t *)local_a8 = 0;
    v23 = (struct s_141ce8b90_0 *)sub_141d962a0(0x320032, 0, v22, ((struct s_140164db0_1 *)(local_c8)), ((uint64_t)(local_a8)), 0);
    v24 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14766b1e8));
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(ptr_u *)&g_14766b1e0 = v23;
    *(uint64_u *)&local_a8[20] = 0x100000000;
    *(uint64_u *)&g_14766b1e8 = sub_141ce8b90(v23, ((struct s_140f7d260_1 *)(local_a8)), v24);
    *(uint128_t *)local_b8 = 0;
    v25 = (a1 + 15) >> 4;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 42, (uint16_t)v25, (uint16_t)v25, 1, 0, 255, 1, 1);
    v26 = ((struct class_1461e0498 *)(*(ptr_u *)&g_14766b1f0));
    local_80 = 0;
    v27 = (struct s_1416471a0_0 *)sub_141647940(0x320032, &local_80, v26, ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(local_b8)), 0, 136, 0);
    if (v27 != NULL) {
        *(uint64_u *)&g_14766b1f8 = ((uint64_u)(sub_1416471a0(v27, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14766b1f8)))));
    }
    *(ptr_u *)&g_14766b1f0 = v27;
    v28 = a1 >> 1;
    sub_140cc8100(&g_14766b238, 0x320032, v28, v28, v25, v25);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), 20, (uint16_t)a1, (uint16_t)a1, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_b8[11] & 0xfe;
    *(uint8_t *)&local_b8[12] = *(uint8_t *)&local_b8[12] & 0xfe;
    v29 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b1d8));
    *(uint64_u *)local_a8 = 0x700000000;
    v30 = (struct s_145708710_32 *)sub_141d962a0(0x340032, 0, v29, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 0);
    *(uint64_u *)local_a8 = 0;
    *(ptr_u *)&g_14766b1d8 = v30;
    v31 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b200));
    *(uint32_u *)&local_a8[8] = 4095;
    *(uint8_t *)&local_a8[12] = 0;
    *(uint16_u *)&local_a8[16] = 257;
    v32 = sub_145708f40(((struct class_1461ecdb0 *)(v30->f0x8_64)), ((struct s_140cc2840_1 *)(local_a8)), v31);
    v33 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14766b208));
    v34 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b1d8));
    *(uint64_u *)&g_14766b200 = v32;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0x14000200000000;
    *(uint64_u *)&g_14766b208 = sub_141ce8b90(v34, ((struct s_140f7d260_1 *)(local_a8)), v33);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), 10, (uint16_t)a1, (uint16_t)a1, 1, 0, 255, 1, 1);
    v35 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b210));
    *(uint128_t *)local_a8 = 0;
    v36 = ((uint64_t)(sub_140cc24a0(0x340032, 0, v35, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 0, 0, 1, 0)));
    v37 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b220));
    *(uint64_u *)&g_14766b210 = v36;
    *(uint128_t *)local_a8 = 0;
    v38 = ((uint64_t)(sub_140cc24a0(0x340033, 0, v37, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 0, 0, 1, 0)));
    v39 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b230));
    *(uint64_u *)&g_14766b220 = v38;
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&g_14766b230 = ((uint64_u)(sub_140cc24a0(0x340033, 0, v39, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_a8)), 0, 0, 1, 0)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), 42, (uint16_t)a1, (uint16_t)a1, 1, 0, 255, 1, 1);
    v40 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b218));
    *(uint128_t *)local_a8 = 0;
    v41 = ((uint64_t)(sub_140cc24a0(0x320032, 0, v40, ((struct s_140164db0_1 *)(local_c8)), ((uint64_t)(local_a8)), 0, 0, 1, 0)));
    *(uint64_u *)&g_14766b218 = v41;
    return v41;
}

uint64_t sub_145708f40(struct s_1414a6630_0 *a1, struct s_1414a6630_1 *a2, struct s_1414a6630_2 *a3)
{
    return ((uint64_t)(sub_1414a6630(a1, a2, a3)));
}

void sub_145708f50(void)
{
    struct s_145708f50_32 *v1;
    uint64_t v2;
    uint8_t local_1080[37];
    uint8_t local_1058[560];
    uint8_t local_e28[3584];

    __chkstk();
    v1 = (struct s_145708f50_32 *)sub_141adcc20(((void *)("indirect_light_probes")), 0);
    *(ptr_u *)&g_14876c688 = v1;
    *(uint8_t *)&g_14876c690 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0xc7cc7daf);
    *(uint64_u *)&local_1080[29] = 0;
    *(uint128_u *)&local_1080[16] = 0;
    *(uint64_u *)&local_1080[8] = 560;
    *(ptr_u *)local_1080 = local_1058;
    sub_140b69420(((struct class_1461e0350 *)(&g_14876d038)), 35, 16, 1, ((uint64_t)(local_1080)), 260, 0);
    *(uint64_u *)&local_1080[29] = 0;
    *(uint128_u *)&local_1080[16] = 0;
    *(uint64_u *)&local_1080[8] = 3584;
    *(ptr_u *)local_1080 = local_e28;
    *(uint64_u *)&g_14876d080 = ((uint64_u)(sub_140ad0ad0(128, 28, 1, ((struct s_14006dc20_1 *)(local_1080)), 264, 0, 45, 0, 0)));
    *(uint16_u *)&g_14876d078 = (uint16_t)sub_1408e8930(0xa206602f, 3);
    *(uint16_u *)&g_14876d088 = (uint16_t)sub_1408e8930(0xf8078d1b, 0);
    *(uint16_u *)&g_14876cf88 = (uint16_t)sub_1408e8930(0x48f9ab71, 0);
    *(uint16_u *)&g_14876cf8a = (uint16_t)sub_1408e8930(0x1ed6f3b9, 0);
    *(uint16_u *)&g_14876cf8c = (uint16_t)sub_1408e8930(0xee20bbe5, 0);
    *(uint16_u *)&g_14876cf8e = (uint16_t)sub_1408e8930(0xde611c66, 0);
    *(uint16_u *)&g_14876cf7c = (uint16_t)sub_1408e8930(0x8dc8a9f1, 0);
    *(uint16_u *)&g_14876cf90 = (uint16_t)sub_1408e8930(0x423c0b7d, 0);
    *(uint16_u *)&g_14876cf92 = (uint16_t)sub_1408e8930(0xba819808, 0);
    *(uint16_u *)&g_14876cf94 = (uint16_t)sub_1408e8930(0x610f99b, 0);
    *(uint16_u *)&g_14876cf96 = (uint16_t)sub_1408e8930(0x1f941f88, 0);
    *(uint16_u *)&g_14876cf98 = (uint16_t)sub_1408e8930(0x8c707aa8, 0);
    *(uint16_u *)&g_14876cf9a = (uint16_t)sub_1408e8930(0x4e38617d, 0);
    *(uint16_u *)&g_14876cf9c = (uint16_t)sub_1408e8930(0xb5431c2b, 0);
    *(uint16_u *)&g_14876cf9e = (uint16_t)sub_1408e8930(0xe3ae4f4d, 0);
    *(uint16_u *)&g_14876cf7e = (uint16_t)sub_1408e8930(0x57ca6012, 0);
    *(uint16_u *)&g_14876cf80 = (uint16_t)sub_1408e8930(0x65a683b9, 0);
    *(uint16_u *)&g_14876cf82 = (uint16_t)sub_1408e8930(0x50596b12, 0);
    *(uint16_u *)&g_14876cfa0 = (uint16_t)sub_1408e8930(0x513fac7, 0);
    *(uint16_u *)&g_14876cfa2 = (uint16_t)sub_1408e8930(0xbc7dd849, 0);
    *(uint16_u *)&g_14876cfa4 = (uint16_t)sub_1408e8930(0x49552f8b, 0);
    *(uint16_u *)&g_14876cfe0 = (uint16_t)sub_1408e8930(0xda2c26e2, 0);
    *(uint16_u *)&g_14876cfe2 = (uint16_t)sub_1408e8930(0xa8084297, 0);
    *(uint16_u *)&g_14876cfe4 = (uint16_t)sub_1408e8930(0x3afb132f, 0);
    *(uint16_u *)&g_14876cfe6 = (uint16_t)sub_1408e8930(0x4c0b377a, 0);
    *(uint16_u *)&g_14876cfe8 = (uint16_t)sub_1408e8930(0x1161f974, 0);
    *(uint16_u *)&g_14876cfea = (uint16_t)sub_1408e8930(0x2ccebffa, 0);
    *(uint16_u *)&g_14876cfec = (uint16_t)sub_1408e8930(0xc4284243, 0);
    *(uint16_u *)&g_14876cfd8 = (uint16_t)sub_1408e8930(0x128881ea, 0);
    *(uint16_u *)&g_14876cfda = (uint16_t)sub_1408e8930(0x43dae48e, 0);
    *(uint16_u *)&g_14876cfdc = (uint16_t)sub_1408e8930(0x247c9f09, 0);
    *(uint16_u *)&g_14876cfde = (uint16_t)sub_1408e8930(0xe9d7a9b8, 0);
    *(uint16_u *)&g_14876cf78 = (uint16_t)sub_1408e8930(0xc44be1d8, 0);
    *(uint16_u *)&g_14876cf7a = (uint16_t)sub_1408e8930(0x6393d93d, 0);
    *(uint16_u *)&g_14876cfa6 = (uint16_t)sub_1408e8930(0xf431bc04, 0);
    *(uint16_u *)&g_14876cfa8 = (uint16_t)sub_1408e8930(0x26859de3, 0);
    *(uint16_u *)&g_14876cfaa = (uint16_t)sub_1408e8930(0x669a6134, 0);
    *(uint16_u *)&g_14876cfac = (uint16_t)sub_1408e8930(0x9ff517d1, 0);
    *(uint16_u *)&g_14876cfba = (uint16_t)sub_1408e8930(0x856acfef, 0);
    *(uint16_u *)&g_14876cfbc = (uint16_t)sub_1408e8930(0xac75a013, 0);
    *(uint16_u *)&g_14876cfbe = (uint16_t)sub_1408e8930(0x4d46bde9, 0);
    *(uint16_u *)&g_14876cfc0 = (uint16_t)sub_1408e8930(0xb816ee2f, 0);
    *(uint16_u *)&g_14876cfae = (uint16_t)sub_1408e8930(0x4acb20ab, 0);
    *(uint16_u *)&g_14876cfb0 = (uint16_t)sub_1408e8930(0xdd695171, 0);
    *(uint16_u *)&g_14876cfb2 = (uint16_t)sub_1408e8930(0x1c07cea9, 0);
    *(uint16_u *)&g_14876cfb6 = (uint16_t)sub_1408e8930(0xbfa6af8, 0);
    *(uint16_u *)&g_14876cfb8 = (uint16_t)sub_1408e8930(0xe5affd65, 0);
    *(uint16_u *)&g_14876cfb4 = (uint16_t)sub_1408e8930(0x14284064, 0);
    *(uint16_u *)&g_14876cfc2 = (uint16_t)sub_1408e8930(0xe93c36a2, 0);
    *(uint16_u *)&g_14876cfc4 = (uint16_t)sub_1408e8930(0xf9d61f90, 0);
    *(uint16_u *)&g_14876cf84 = (uint16_t)sub_1408e8930(0x4ba77163, 0);
    *(uint16_u *)&g_14876cf86 = (uint16_t)sub_1408e8930(0x66676d6a, 0);
    *(uint16_u *)&g_14876cfc6 = (uint16_t)sub_1408e8930(0x16807a55, 0);
    *(uint16_u *)&g_14876cfc8 = (uint16_t)sub_1408e8930(0x1852703d, 0);
    *(uint16_u *)&g_14876cfd0 = (uint16_t)sub_1408e8930(0x39fdf29a, 0);
    *(uint16_u *)&g_14876cfca = (uint16_t)sub_1408e8930(0xe2527e71, 0);
    *(uint16_u *)&g_14876cfcc = (uint16_t)sub_1408e8930(0x7215035d, 0);
    *(uint16_u *)&g_14876cfce = (uint16_t)sub_1408e8930(0xe6f033d0, 0);
    *(uint16_u *)&g_14876cfd2 = (uint16_t)sub_1408e8930(0xea45ebca, 0);
    *(uint16_u *)&g_14876cfd4 = (uint16_t)sub_1408e8930(0xe808ec66, 0);
    *(uint16_u *)&g_14876cfd6 = (uint16_t)sub_1408e8930(0x40f22b7, 0);
    *(uint16_u *)&g_14876cfee = (uint16_t)sub_1408e8930(0x2a9a5996, 0);
    *(uint16_u *)&g_14876d01a = (uint16_t)sub_1408e8930(0x8338771c, 1);
    *(uint16_u *)&g_14876d01c = (uint16_t)sub_1408e8930(0xf2200bfa, 1);
    *(uint16_u *)&g_14876d01e = (uint16_t)sub_1408e8930(0x94ffb392, 1);
    *(uint16_u *)&g_14876d020 = (uint16_t)sub_1408e8930(0x809cf4ce, 1);
    *(uint16_u *)&g_14876d022 = (uint16_t)sub_1408e8930(0x79ee2a09, 1);
    *(uint16_u *)&g_14876d024 = (uint16_t)sub_1408e8930(0x9b5c8c0a, 1);
    *(uint16_u *)&g_14876d026 = (uint16_t)sub_1408e8930(0x2fd341b2, 1);
    *(uint16_u *)&g_14876d028 = (uint16_t)sub_1408e8930(0x46a736f5, 1);
    *(uint16_u *)&g_14876d02a = (uint16_t)sub_1408e8930(0xe706f825, 1);
    *(uint16_u *)&g_14876d02c = (uint16_t)sub_1408e8930(0x6a92eab0, 1);
    *(uint16_u *)&g_14876d02e = (uint16_t)sub_1408e8930(0x19b02ad3, 1);
    *(uint16_u *)&g_14876d030 = (uint16_t)sub_1408e8930(0x53a22103, 1);
    *(uint16_u *)&g_14876d032 = (uint16_t)sub_1408e8930(0x764c86b7, 1);
    *(uint16_u *)&g_14876d034 = (uint16_t)sub_1408e8930(0x6148f076, 1);
    *(uint16_u *)&g_14876d016 = (uint16_t)sub_1408e8930(0xc9887742, 1);
    *(uint16_u *)&g_14876d018 = (uint16_t)sub_1408e8930(0x984994c5, 1);
    *(uint16_u *)&g_14876d00c = (uint16_t)sub_1408e8930(0x73e2d006, 1);
    *(uint16_u *)&g_14876d00e = (uint16_t)sub_1408e8930(0x665834f1, 1);
    *(uint16_u *)&g_14876d010 = (uint16_t)sub_1408e8930(0x1895996d, 1);
    *(uint16_u *)&g_14876d012 = (uint16_t)sub_1408e8930(0x8ad6fdee, 1);
    *(uint16_u *)&g_14876d014 = (uint16_t)sub_1408e8930(0xfd3804a8, 1);
    *(uint16_u *)&g_14876cff0 = (uint16_t)sub_1408e8930(0xefb7609d, 1);
    *(uint16_u *)&g_14876cff2 = (uint16_t)sub_1408e8930(0x2649cdc1, 1);
    *(uint16_u *)&g_14876cff4 = (uint16_t)sub_1408e8930(0x14242976, 1);
    *(uint16_u *)&g_14876cff6 = (uint16_t)sub_1408e8930(0xcabc96a8, 1);
    *(uint16_u *)&g_14876cffa = (uint16_t)sub_1408e8930(0x68245801, 1);
    *(uint16_u *)&g_14876cffc = (uint16_t)sub_1408e8930(0x5a6cbc92, 1);
    *(uint16_u *)&g_14876cffe = (uint16_t)sub_1408e8930(0x452291fe, 1);
    *(uint16_u *)&g_14876d000 = (uint16_t)sub_1408e8930(0xb6e0f579, 1);
    *(uint16_u *)&g_14876d002 = (uint16_t)sub_1408e8930(0x5c47bfe8, 1);
    *(uint16_u *)&g_14876d004 = (uint16_t)sub_1408e8930(0x65a852a9, 1);
    *(uint16_u *)&g_14876d006 = (uint16_t)sub_1408e8930(0x776df634, 1);
    *(uint16_u *)&g_14876d008 = (uint16_t)sub_1408e8930(0x112529a4, 1);
    *(uint16_u *)&g_14876d00a = (uint16_t)sub_1408e8930(0x9332adbd, 1);
    *(uint16_u *)&g_14876cff8 = (uint16_t)sub_1408e8930(0xea4e76d1, 1);
    v2 = ((uint64_t)(sub_1450cd090(0xfa8e1eee)));
    *(uint64_u *)&g_14876d090 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint64_u *)&g_14876d090 = *(uint64_u *)&g_14a958670;
    }
    sub_1457097c0();
    *(uint8_t *)&g_14876aa74 = 1;
    return;
}

uint64_t sub_1457097c0(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_14504c1b0() + 88);
    v2 = sub_140cd3b40(v1);
    *(uint8_t *)&g_146b4ded8 = 1;
    return v2;
}

void sub_1457097e0(void)
{
    uint64_t v1, v2, v3, v4, v7, v9, v10, v14, v15, v16, v19, v20, v21, v24, v25, v26, v29, v30, v31,
        v34, v35, v36, v39, v40, v41, v44, v45, v46, v49, v50, v51, v54, v55, v56, v59, v60, v61, v64,
        v65, v66, v69, v70, v71, v74, v75, v76, v79, v80, v81, v84, v85, v86, v89, v90, v91, v94, v95,
        v96, v99, v100, v101, v104, v105, v106, v112;
    struct s_140cc9230_0 *v5;
    uint16_t v6, v11, v102, v108;
    void *v8, *v13, *v18, *v23, *v28, *v33, *v38, *v43, *v48, *v53, *v58, *v63, *v68, *v73, *v78, *v83,
        *v88, *v93, *v98, *v103, *v109, *v111;
    uint32_t v12, v17, v22, v27, v32, v37, v42, v47, v52, v57, v62, v67, v72, v77, v82, v87, v92, v97,
        v110;
    uint8_t v107;

    v1 = *(uint64_u *)&g_149187c68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149187c68 = 0;
    *(uint16_u *)&g_149187c70 = 0;
    *(uint16_u *)&g_149187c78 = 0;
    v2 = sub_1415f2230(((void *)("fire_draw")));
    v3 = sub_1415f2230(((void *)("draw")));
    *(uint8_t *)&g_149187c60 = 0;
    sub_14570a100(16, 0);
    v4 = *(uint16_u *)&g_149187c70;
    v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
    v6 = *(uint16_u *)&g_149187c78;
    v7 = v4 + 1;
    *(uint16_u *)&g_149187c70 = v7;
    v8 = ((char *)((void *)v5)) + (v4 << 1);
    *(uint8_t *)v8 = v3;
    *(uint8_t *)(((char *)(v8)) + 1) = v2;
    v9 = sub_1415f2230(((void *)("alphaOit_fire_draw")));
    v10 = sub_1415f2230(((void *)("alphaOit_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v7 == v6), 0)) {
        sub_14570a100((uint64_t)v6 + 16, v6);
        v7 = *(uint16_u *)&g_149187c70;
        v10 = (uint32_t)v10;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v11 = v6;
    }
    v12 = v7 + 1;
    *(uint16_u *)&g_149187c70 = v12;
    v13 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v7 << 1);
    *(uint8_t *)v13 = v10;
    *(uint8_t *)(((char *)(v13)) + 1) = v9;
    v14 = sub_1415f2230(((void *)("alphaTransmissionfire_draw")));
    v15 = sub_1415f2230(((void *)("alphaTransmission_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v12 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v16 = *(uint16_u *)&g_149187c70;
        v15 = (uint32_t)v15;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v16 = v12;
    }
    v17 = v16 + 1;
    *(uint16_u *)&g_149187c70 = v17;
    v18 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v16 << 1);
    *(uint8_t *)v18 = v15;
    *(uint8_t *)(((char *)(v18)) + 1) = v14;
    v19 = sub_1415f2230(((void *)("alphaTransmissionSpatterfire_draw")));
    v20 = sub_1415f2230(((void *)("alphaTransmissionSpatter_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v17 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v21 = *(uint16_u *)&g_149187c70;
        v20 = (uint32_t)v20;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v21 = v17;
    }
    v22 = v21 + 1;
    *(uint16_u *)&g_149187c70 = v22;
    v23 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v21 << 1);
    *(uint8_t *)v23 = v20;
    *(uint8_t *)(((char *)(v23)) + 1) = v19;
    v24 = sub_1415f2230(((void *)("alphaPrepassfire_draw")));
    v25 = sub_1415f2230(((void *)("alphaPrepass_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v22 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v26 = *(uint16_u *)&g_149187c70;
        v25 = (uint32_t)v25;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v26 = v22;
    }
    v27 = v26 + 1;
    *(uint16_u *)&g_149187c70 = v27;
    v28 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v26 << 1);
    *(uint8_t *)v28 = v25;
    *(uint8_t *)(((char *)(v28)) + 1) = v24;
    v29 = sub_1415f2230(((void *)("alphaPrepassSpatterfire_draw")));
    v30 = sub_1415f2230(((void *)("alphaPrepassSpatter_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v27 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v31 = *(uint16_u *)&g_149187c70;
        v30 = (uint32_t)v30;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v31 = v27;
    }
    v32 = v31 + 1;
    *(uint16_u *)&g_149187c70 = v32;
    v33 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v31 << 1);
    *(uint8_t *)v33 = v30;
    *(uint8_t *)(((char *)(v33)) + 1) = v29;
    v34 = sub_1415f2230(((void *)("fire_vehicleglass_backface_draw")));
    v35 = sub_1415f2230(((void *)("vehicleglass_backface_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v32 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v36 = *(uint16_u *)&g_149187c70;
        v35 = (uint32_t)v35;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v36 = v32;
    }
    v37 = v36 + 1;
    *(uint16_u *)&g_149187c70 = v37;
    v38 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v36 << 1);
    *(uint8_t *)v38 = v35;
    *(uint8_t *)(((char *)(v38)) + 1) = v34;
    v39 = sub_1415f2230(((void *)("alphaTransmissionfire_vehicleglass_backface_draw")));
    v40 = sub_1415f2230(((void *)("alphaTransmission_vehicleglass_backface_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v37 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v41 = *(uint16_u *)&g_149187c70;
        v40 = (uint32_t)v40;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v41 = v37;
    }
    v42 = v41 + 1;
    *(uint16_u *)&g_149187c70 = v42;
    v43 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v41 << 1);
    *(uint8_t *)v43 = v40;
    *(uint8_t *)(((char *)(v43)) + 1) = v39;
    v44 = sub_1415f2230(((void *)("alphaTransmissionSpatterfire_vehicleglass_backface_draw")));
    v45 = sub_1415f2230(((void *)("alphaTransmissionSpatter_vehicleglass_backface_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v42 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v46 = *(uint16_u *)&g_149187c70;
        v45 = (uint32_t)v45;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v46 = v42;
    }
    v47 = v46 + 1;
    *(uint16_u *)&g_149187c70 = v47;
    v48 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v46 << 1);
    *(uint8_t *)v48 = v45;
    *(uint8_t *)(((char *)(v48)) + 1) = v44;
    v49 = sub_1415f2230(((void *)("alphaPrepassfire_vehicleglass_backface_draw")));
    v50 = sub_1415f2230(((void *)("alphaPrepass_vehicleglass_backface_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v47 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v51 = *(uint16_u *)&g_149187c70;
        v50 = (uint32_t)v50;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v51 = v47;
    }
    v52 = v51 + 1;
    *(uint16_u *)&g_149187c70 = v52;
    v53 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v51 << 1);
    *(uint8_t *)v53 = v50;
    *(uint8_t *)(((char *)(v53)) + 1) = v49;
    v54 = sub_1415f2230(((void *)("alphaPrepassSpatterfire_vehicleglass_backface_draw")));
    v55 = sub_1415f2230(((void *)("alphaPrepassSpatter_vehicleglass_backface_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v52 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v56 = *(uint16_u *)&g_149187c70;
        v55 = (uint32_t)v55;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v56 = v52;
    }
    v57 = v56 + 1;
    *(uint16_u *)&g_149187c70 = v57;
    v58 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v56 << 1);
    *(uint8_t *)v58 = v55;
    *(uint8_t *)(((char *)(v58)) + 1) = v54;
    v59 = sub_1415f2230(((void *)("ldfire_draw")));
    v60 = sub_1415f2230(((void *)("ld_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v57 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v61 = *(uint16_u *)&g_149187c70;
        v60 = (uint32_t)v60;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v61 = v57;
    }
    v62 = v61 + 1;
    *(uint16_u *)&g_149187c70 = v62;
    v63 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v61 << 1);
    *(uint8_t *)v63 = v60;
    *(uint8_t *)(((char *)(v63)) + 1) = v59;
    v64 = sub_1415f2230(((void *)("shadtexture_ldfire_draw")));
    v65 = sub_1415f2230(((void *)("shadtexture_ld_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v62 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v66 = *(uint16_u *)&g_149187c70;
        v65 = (uint32_t)v65;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v66 = v62;
    }
    v67 = v66 + 1;
    *(uint16_u *)&g_149187c70 = v67;
    v68 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v66 << 1);
    *(uint8_t *)v68 = v65;
    *(uint8_t *)(((char *)(v68)) + 1) = v64;
    v69 = sub_1415f2230(((void *)("wdcascadefire_draw")));
    v70 = sub_1415f2230(((void *)("wdcascade_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v67 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v71 = *(uint16_u *)&g_149187c70;
        v70 = (uint32_t)v70;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v71 = v67;
    }
    v72 = v71 + 1;
    *(uint16_u *)&g_149187c70 = v72;
    v73 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v71 << 1);
    *(uint8_t *)v73 = v70;
    *(uint8_t *)(((char *)(v73)) + 1) = v69;
    v74 = sub_1415f2230(((void *)("shadtexture_wdcascadefire_draw")));
    v75 = sub_1415f2230(((void *)("shadtexture_wdcascade_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v72 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v76 = *(uint16_u *)&g_149187c70;
        v75 = (uint32_t)v75;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v76 = v72;
    }
    v77 = v76 + 1;
    *(uint16_u *)&g_149187c70 = v77;
    v78 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v76 << 1);
    *(uint8_t *)v78 = v75;
    *(uint8_t *)(((char *)(v78)) + 1) = v74;
    v79 = sub_1415f2230(((void *)("deferred2gbufffire_draw")));
    v80 = sub_1415f2230(((void *)("deferred2gbuff_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v77 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v81 = *(uint16_u *)&g_149187c70;
        v80 = (uint32_t)v80;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v81 = v77;
    }
    v82 = v81 + 1;
    *(uint16_u *)&g_149187c70 = v82;
    v83 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v81 << 1);
    *(uint8_t *)v83 = v80;
    *(uint8_t *)(((char *)(v83)) + 1) = v79;
    v84 = sub_1415f2230(((void *)("deferred2gbufffire2pass_draw")));
    v85 = sub_1415f2230(((void *)("deferred2gbuff2pass_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if ((uint16_t)v82 != v11) {
        v86 = v82;
    } else {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v86 = *(uint16_u *)&g_149187c70;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    }
    v87 = v86 + 1;
    *(uint16_u *)&g_149187c70 = v87;
    v88 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v86 << 1);
    *(uint8_t *)v88 = v85;
    *(uint8_t *)(((char *)(v88)) + 1) = v84;
    v89 = sub_1415f2230(((void *)("octaslodfire_draw")));
    v90 = sub_1415f2230(((void *)("octaslod_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v87 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v91 = *(uint16_u *)&g_149187c70;
        v90 = (uint32_t)v90;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v91 = v87;
    }
    v92 = v91 + 1;
    *(uint16_u *)&g_149187c70 = v92;
    v93 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v91 << 1);
    *(uint8_t *)v93 = v90;
    *(uint8_t *)(((char *)(v93)) + 1) = v89;
    v94 = sub_1415f2230(((void *)("octaslodwindfire_draw")));
    v95 = sub_1415f2230(((void *)("octaslodwind_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v92 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v96 = *(uint16_u *)&g_149187c70;
        v95 = (uint32_t)v95;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v96 = v92;
    }
    v97 = v96 + 1;
    *(uint16_u *)&g_149187c70 = v97;
    v98 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v96 << 1);
    *(uint8_t *)v98 = v95;
    *(uint8_t *)(((char *)(v98)) + 1) = v94;
    v99 = sub_1415f2230(((void *)("octaslodrezfire_draw")));
    v100 = sub_1415f2230(((void *)("octaslodrez_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!((uint16_t)v97 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v101 = *(uint16_u *)&g_149187c70;
        v100 = (uint32_t)v100;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v11 = *(uint16_u *)&g_149187c78;
    } else {
        v101 = v97;
    }
    v102 = v101 + 1;
    *(uint16_u *)&g_149187c70 = v102;
    v103 = ((char *)((void *)v5)) + ((uint64_t)(uint16_t)v101 << 1);
    *(uint8_t *)v103 = v100;
    *(uint8_t *)(((char *)(v103)) + 1) = v99;
    v104 = sub_1415f2230(((void *)("octaslodwindrezfire_draw")));
    v105 = sub_1415f2230(((void *)("octaslodwindrez_draw")));
    *(uint8_t *)&g_149187c60 = 0;
    if (__builtin_expect(!!(v102 == v11), 0)) {
        sub_14570a100((uint64_t)v11 + 16, v11);
        v106 = *(uint16_u *)&g_149187c70;
        v107 = *(uint8_t *)&g_149187c60;
        v5 = ((struct s_140cc9230_0 *)(*(ptr_u *)&g_149187c68));
        v108 = v106 + 1;
        *(uint16_u *)&g_149187c70 = v108;
        v109 = ((char *)((void *)v5)) + (v106 << 1);
        *(uint8_t *)v109 = v105;
        *(uint8_t *)(((char *)(v109)) + 1) = v104;
        if (v107 != 0) {
            return;
        }
    } else {
        v110 = (uint32_t)v101 + 2;
        *(uint16_u *)&g_149187c70 = v110;
        v111 = ((char *)((void *)v5)) + ((uint64_t)v102 << 1);
        *(uint8_t *)v111 = v105;
        *(uint8_t *)(((char *)(v111)) + 1) = v104;
        v108 = v110;
    }
    if (v108 != 0) {
        v112 = v108;
        sub_140cc9230(v5, ((char *)((void *)v5)) + (v112 << 1), v112);
    }
    *(uint8_t *)&g_149187c60 = 1;
    return;
}

void sub_14570a100(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_149187c68;
    v2 = (void *)sub_144d9c140(1, (uint64_t)a1 << 1);
    memcpy(v2, v1, (uint64_t)a2 << 1);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149187c78 = a1;
    *(ptr_u *)&g_149187c68 = v2;
    return;
}

uint64_t sub_14570a160(void)
{
    uint16_t v1, v2, v5, v6, v7, v15, v31, v33, v34, v36, v40, v46, v54, v55;
    uint8_t v3, v16, v17, v19, v21, v22, v25, v26, v30, v32, v35, v42, v43, v45, v51, v56;
    struct s_14570a160_33 *v4;
    struct s_14570a160_35 *v8;
    uint64_t v9, v12, v29, v38, v49, v53, v57;
    struct s_141d655d0_0 *v10;
    uint32_t v11, v14, v20, v24, v41, v47;
    struct s_141d655d0_0 *v13;
    struct s_14570a160_49 *v18;
    struct s_14570a160_37 *v23;
    struct s_14570a160_38 *v27;
    struct s_14570a160_50 *v28;
    struct s_14570a160_40 *v37;
    struct s_14570a160_51 *v39;
    struct s_14570a160_42 *v44;
    struct s_14570a160_43 *v48;
    struct s_14570a160_52 *v50;
    struct s_14570a160_45 *v52;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104[12];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[12];
    uint8_t local_88[32];
    uint8_t local_68[16];

    v2 = *(uint16_u *)&g_14849fde8;
    v1 = *(uint16_u *)&g_14849fdee;
    *(uint128_t *)local_88 = 0;
    *(uint16_u *)&g_1484a3452 = v1;
    *(uint16_u *)&g_1484a3450 = v2;
    v3 = *(uint8_t *)&g_14849fddd;
    *(uint8_t *)&g_1484a3454 = v3;
    sub_141d65570(((struct s_140057970_32 *)(local_88)), 1);
    v4 = ((struct s_140038110_0 *)(*(ptr_u *)&local_88[8]));
    v4->f0x0_64 = 0;
    v4->f0x8_16 = 55;
    *(uint32_u *)&local_88[4] = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    }
    v5 = *(uint16_u *)&g_1490a2e7a;
    v6 = *(uint16_u *)&g_1484a35a0;
    *(uint128_t *)local_68 = 0;
    *(uint16_u *)&g_1484a3458 = v5;
    *(uint16_u *)&g_1484a345a = v6;
    *(uint8_t *)&g_1484a345c = *(uint8_t *)&g_14849fddd;
    v7 = *(uint16_u *)&g_1484a345c;
    *(uint32_u *)local_c8 = *(uint32_u *)&g_1484a3458;
    *(uint16_u *)&local_c8[4] = v7;
    sub_141d186a0(((struct s_140057970_32 *)(local_68)), 1);
    v8 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_68[8]));
    v8->f0x4_16 = *(uint16_u *)&local_c8[4];
    v8->f0x0_32 = *(uint32_u *)local_c8;
    *(uint32_u *)&local_68[4] = 1;
    *(uint128_t *)local_c8 = 0;
    v9 = sub_1415f2230(((void *)("unlit_draw")));
    sub_1454b5f00(((struct s_140cc94e0_0 *)(local_c8)), ((struct s_140cc94e0_1 *)(*(uint64_u *)*(uint64_u *)&g_14849fb68)), (uint8_t)v9, 0xfffff, 1);
    v10 = ((struct s_141d655d0_0 *)(*(ptr_u *)&local_c8[8]));
    v11 = *(uint32_u *)&local_c8[4];
    *(ptr_u *)local_f8 = v8;
    *(ptr_u *)local_d8 = v4;
    *(uint32_u *)&local_f8[8] = 1;
    *(uint32_u *)&local_d8[8] = 1;
    sub_141d655d0(v10, v11, ((uint64_t)(local_d8)), ((struct s_140004ce0_1 *)(local_f8)));
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    *(uint128_t *)local_c8 = 0;
    v12 = sub_1415f2230(((void *)("ld_draw")));
    sub_1454b5f00(((struct s_140cc94e0_0 *)(local_c8)), ((struct s_140cc94e0_1 *)(*(uint64_u *)*(uint64_u *)&g_14849fb68)), (uint8_t)v12, 0xfffff, 1);
    v13 = ((struct s_141d655d0_0 *)(*(ptr_u *)&local_c8[8]));
    v14 = *(uint32_u *)&local_c8[4];
    *(ptr_u *)local_f8 = v8;
    *(ptr_u *)local_d8 = v4;
    *(uint32_u *)&local_f8[8] = 1;
    *(uint32_u *)&local_d8[8] = 1;
    sub_141d655d0(v13, v14, ((uint64_t)(local_d8)), ((struct s_140004ce0_1 *)(local_f8)));
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    v15 = *(uint16_u *)&g_1484a35a0;
    v16 = *(uint8_t *)&g_146add8d8;
    v17 = *(uint8_t *)&g_14849fddd;
    *(uint16_u *)&g_1484a3460 = v5;
    local_dc = 0;
    *(uint8_t *)&local_104[4] = v16;
    *(uint16_u *)&g_1484a3462 = v15;
    *(uint8_t *)&g_1484a3464 = v17;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_104 = 0x10000;
        if (v18->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_104 = 0x10000;
    }
    v19 = *(uint8_t *)&local_104[4];
    *(ptr_u *)&local_c8[16] = v8;
    *(ptr_u *)local_c8 = v8;
    *(ptr_u *)local_f8 = v4;
    *(uint32_u *)&local_c8[8] = 1;
    *(uint32_u *)&local_f8[8] = 1;
    local_9c = 9;
    sub_1419f4070(v19, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_c8)), ((uint64_t)(&local_9c)), ((uint64_t)(local_104)), ((uint64_t)(&local_dc)), 0);
    v20 = *(uint32_u *)&g_1484a3460;
    v21 = *(uint8_t *)&g_1484a3465;
    v22 = *(uint8_t *)&g_146b4e144;
    *(uint128_t *)local_c8 = 0;
    sub_141d186a0(((struct s_140057970_32 *)(local_c8)), 1);
    v23 = ((struct s_140063cc0_0 *)(*(ptr_u *)&local_c8[8]));
    *(ptr_u *)&local_c8[24] = v4;
    v23->f0x0_32 = v20;
    v23->f0x4_8 = v22;
    v23->f0x5_8 = v21;
    *(ptr_u *)local_f8 = v23;
    *(uint32_u *)&local_f8[8] = 1;
    *(ptr_u *)local_d8 = v4;
    *(uint32_u *)&local_d8[8] = 1;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(sub_141adcc20(((void *)("rope_standard")), 0))), v19, 0xfffff, ((uint64_t)(local_d8)), ((uint64_t)(local_f8)));
    sub_144d9c130(((uint64_t)(v23)));
    v24 = *(uint32_u *)&g_1484a3458;
    v25 = *(uint8_t *)&g_1484a345d;
    v26 = *(uint8_t *)&g_14a9583d8;
    *(uint128_t *)local_c8 = 0;
    sub_141d186a0(((struct s_140057970_32 *)(local_c8)), 1);
    v27 = ((struct s_140063cc0_0 *)(*(ptr_u *)&local_c8[8]));
    v27->f0x0_32 = v24;
    v27->f0x4_8 = v26;
    v27->f0x5_8 = v25;
    *(uint32_u *)&local_c8[4] = 1;
    local_e0 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_108 = 0x10100;
        if (v28->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_108 = 0x10100;
    }
    v29 = *(uint64_u *)&local_c8[24];
    local_a0 = 9;
    *(ptr_u *)local_f8 = v27;
    *(uint32_u *)&local_f8[8] = 1;
    v30 = *(uint8_t *)&local_104[4];
    *(uint64_u *)local_d8 = v29;
    *(uint32_u *)&local_d8[8] = 1;
    sub_1419f4070(v30, 0xfffff, ((uint64_t)(local_d8)), ((struct s_140004ce0_1 *)(local_f8)), ((uint64_t)(&local_a0)), ((uint64_t)(&local_108)), ((uint64_t)(&local_e0)), 0);
    *(ptr_u *)local_f8 = v27;
    *(uint32_u *)&local_f8[8] = 1;
    *(uint64_u *)local_d8 = v29;
    *(uint32_u *)&local_d8[8] = 1;
    sub_14570aac0(((uint64_t)(local_d8)), ((uint64_t)(local_f8)));
    sub_144d9c130(((uint64_t)(v27)));
    v31 = *(uint16_u *)&g_1484a3464;
    v32 = *(uint8_t *)&g_14849fdde;
    *(uint32_u *)&g_1484a3466 = *(uint32_u *)&g_1484a3460;
    *(uint16_u *)&g_1484a346a = v31;
    *(uint8_t *)&g_1484a346a = v32;
    sub_145a9c550(2, ((void *)(v29)), 1, &g_1484a3466, 1);
    v33 = *(uint16_u *)&g_1490a2e7a;
    v34 = *(uint16_u *)&g_1484a35a0;
    *(uint128_t *)local_c8 = 0;
    *(uint16_u *)&g_1484a346c = v33;
    v35 = *(uint8_t *)&g_14849fddd;
    *(uint16_u *)&g_1484a346e = v34;
    *(uint8_t *)&g_1484a3470 = v35;
    v36 = *(uint16_u *)&g_1484a3470;
    *(uint32_u *)local_f8 = *(uint32_u *)&g_1484a346c;
    *(uint16_u *)&local_f8[4] = v36;
    sub_141d186a0(((struct s_140057970_32 *)(local_c8)), 1);
    v37 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_c8[8]));
    v37->f0x4_16 = *(uint16_u *)&local_f8[4];
    v37->f0x0_32 = *(uint32_u *)local_f8;
    local_e4 = 0;
    v38 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_146add8dc;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v38 = (uint32_t)v38;
        v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_10c = 0x10000;
        if (v39->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_10c = 0x10000;
    }
    *(ptr_u *)&local_104[4] = v37;
    *(ptr_u *)local_f8 = v37;
    *(uint64_u *)local_d8 = v29;
    local_a4 = 9;
    *(uint32_u *)&local_f8[8] = 1;
    *(uint32_u *)&local_d8[8] = 1;
    sub_1419f4070(v38, 0xfffff, ((uint64_t)(local_d8)), ((struct s_140004ce0_1 *)(local_f8)), ((uint64_t)(&local_a4)), ((uint64_t)(&local_10c)), ((uint64_t)(&local_e4)), 0);
    v40 = *(uint16_u *)&g_1484a345c;
    v41 = *(uint32_u *)&g_1484a3458;
    v42 = *(uint8_t *)&g_1484a345d;
    v43 = *(uint8_t *)&g_146b4e13c;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)local_d8 = v41;
    *(uint16_u *)&local_d8[4] = v40;
    sub_141d186a0(((struct s_140057970_32 *)(local_f8)), 2);
    v44 = ((struct s_14570a160_42 *)(*(ptr_u *)&local_f8[8]));
    v44->f0x4_16 = *(uint16_u *)&local_d8[4];
    v44->f0x0_32 = *(uint32_u *)local_d8;
    v44->f0x6_32 = v41;
    v44->f0xa_8 = v43;
    v44->f0xb_8 = v42;
    *(ptr_u *)local_d8 = v44;
    *(uint32_u *)&local_d8[8] = 2;
    *(uint64_u *)local_98 = v29;
    *(uint32_u *)&local_98[8] = 1;
    v45 = *(uint8_t *)&g_146add8d8;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(sub_141adcc20(((void *)("cable")), 0))), v45, 0xfffff, ((uint64_t)(local_98)), ((uint64_t)(local_d8)));
    sub_144d9c130(((uint64_t)(v44)));
    v46 = *(uint16_u *)&g_1484a3476;
    v47 = *(uint32_u *)&g_1484a3472;
    *(uint128_t *)local_f8 = 0;
    *(uint16_u *)&local_d8[4] = v46;
    *(uint32_u *)local_d8 = v47;
    sub_141d186a0(((struct s_140057970_32 *)(local_f8)), 1);
    v48 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_f8[8]));
    v48->f0x4_16 = *(uint16_u *)&local_d8[4];
    v48->f0x0_32 = *(uint32_u *)local_d8;
    local_e8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v49 = *(uint64_u *)&local_c8[16];
        v50 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_110 = 0x10000;
        if (v50->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v49 = *(uint64_u *)&local_c8[16];
        local_110 = 0x10000;
    }
    *(ptr_u *)local_d8 = v48;
    *(uint64_u *)local_98 = v29;
    *(uint32_u *)&local_d8[8] = 1;
    *(uint32_u *)&local_98[8] = 1;
    v51 = *(uint8_t *)&g_146add8d8;
    local_a8 = 2;
    sub_1419f4070(v51, 0xfffff, ((uint64_t)(local_98)), ((struct s_140004ce0_1 *)(local_d8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_110)), ((uint64_t)(&local_e8)), 0);
    sub_144d9c130(((uint64_t)(v48)));
    sub_144d9c130(*(uint64_u *)&local_104[4]);
    sub_144d9c130(v49);
    sub_144d9c130(v29);
    sub_14140f340(((struct s_14140f340_0 *)(local_88)));
    v52 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14849fb70));
    v53 = *(uint64_u *)&g_149dd6f38;
    v54 = *(uint16_u *)&g_1490a2e7a;
    v55 = *(uint16_u *)&g_149ab3998;
    v56 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)local_88 = *(uint64_u *)(v52->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v52->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849fdd0 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_88[8] = v53;
    *(uint16_u *)&local_88[16] = v54;
    *(uint16_u *)&local_88[18] = v55;
    *(uint8_t *)&local_88[20] = v56;
    *(uint64_u *)&local_88[23] = 0;
    *(uint8_t *)&local_88[31] = 55;
    *(uint8_t *)&local_88[22] = 17;
    v57 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_88, (uint8_t)v55, (uint8_t)v54);
    *(uint64_u *)&g_1484a3448 = v57;
    return v57;
}

void sub_14570aac0(uint64_t a1, uint64_t a2)
{
    sub_1415f2100(((struct s_140cc94e0_1 *)(*(uint64_u *)&g_148562680)), *(uint8_t *)&g_14766c53a, 4, a1, a2, 0);
    sub_1415f2100(((struct s_140cc94e0_1 *)(*(uint64_u *)&g_148562680)), *(uint8_t *)&g_14766c53b, 4, a1, a2, 0);
    sub_1415f2100(((struct s_140cc94e0_1 *)(*(uint64_u *)&g_148562680)), *(uint8_t *)&g_14766c53c, 4, a1, a2, 0);
    sub_1415f2100(((struct s_140cc94e0_1 *)(*(uint64_u *)&g_148562680)), *(uint8_t *)&g_14766c53d, 4, a1, a2, 0);
    return;
}

uint64_t sub_14570ab60(void)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    if (*(uint64_u *)&g_148fdc538 != 0) {
        sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148d41eb0)));
        v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fdc538));
        *(uint64_u *)&g_148d41eb0 = 0;
        sub_144faf600(v1);
        *(uint64_u *)&g_148fdc538 = 0;
    }
    if (*(uint64_u *)&g_148d41eb8 != 0) {
        sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148d41ec0)));
        v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41eb8));
        *(uint64_u *)&g_148d41ec0 = 0;
        sub_144faf600(v2);
        *(uint64_u *)&g_148d41eb8 = 0;
    }
    if (*(uint64_u *)&g_148d422d8 != 0) {
        sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148d422e0)));
        v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422d8));
        *(uint64_u *)&g_148d422e0 = 0;
        sub_144faf600(v3);
        *(uint64_u *)&g_148d422d8 = 0;
    }
    return ((uint64_t)(sub_140cd0da0(((struct class_14655b9b0 *)(sub_14504c1b0())))));
}

void sub_14570ac20(void)
{
    uint8_t local_28[37];

    *(ptr_u *)local_28 = (void *)&g_148405f00;
    *(uint64_u *)&local_28[8] = 768;
    *(uint128_u *)&local_28[16] = 0;
    *(uint64_u *)&local_28[29] = 0;
    *(uint64_u *)&g_148405f00 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148405f00)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148405f10 = 0;
    *(uint64_u *)&g_148405f30 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148405f30)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148405f40 = 0;
    *(uint64_u *)&g_148405f60 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148405f60)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148405f70 = 0;
    *(uint64_u *)&g_148405f90 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148405f90)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148405fa0 = 0;
    *(uint64_u *)&g_148405fc0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148405fc0)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148405fd0 = 0;
    *(uint64_u *)&g_148405ff0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148405ff0)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148406000 = 0;
    *(uint64_u *)&g_148406020 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148406020)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148406030 = 0;
    *(uint64_u *)&g_148406050 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148406050)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148406060 = 0;
    *(uint64_u *)&g_148406080 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148406080)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148406090 = 0;
    *(uint64_u *)&g_1484060b0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1484060b0)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_1484060c0 = 0;
    *(uint64_u *)&g_1484060e0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1484060e0)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_1484060f0 = 0;
    *(uint64_u *)&g_148406110 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148406110)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148406120 = 0;
    *(uint64_u *)&g_148406140 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148406140)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148406150 = 0;
    *(uint64_u *)&g_148406170 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148406170)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148406180 = 0;
    *(uint64_u *)&g_1484061a0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1484061a0)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_1484061b0 = 0;
    *(uint64_u *)&g_1484061d0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1484061d0)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_1484061e0 = 0;
    sub_140b69420(((struct class_1461e0350 *)(&g_148405eb8)), 48, 16, 1, ((uint64_t)(local_28)), 260, 0);
    *(uint16_u *)&g_148406200 = (uint16_t)sub_1408e8930(0xda94f6af, 3);
    return;
}

void sub_14570ada0(void)
{
    uint8_t v1, v2, v7, v14, v18, v22;
    struct s_14570ada0_34 *v3;
    uint64_t v4, v8, v11, v15, v19;
    uint16_t v5, v6, v10, v13, v17, v21;
    struct s_14570ada0_35 *v9;
    struct s_14570ada0_36 *v12;
    struct s_14570ada0_37 *v16;
    struct s_14570ada0_38 *v20;
    uint8_t local_48[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_149188b78 + 19);
    v2 = *(uint8_t *)(*(uint64_u *)&g_148fdc550 + 19);
    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v3 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148769ce0));
    v4 = *(uint64_u *)&g_148769cd8;
    v5 = *(uint16_u *)&g_148769d26;
    v6 = *(uint16_u *)&g_148769d2a;
    *(uint64_u *)local_48 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce8 << 2)) >> 15) & 0x1ff) << 3) + 64);
    *(uint64_u *)&local_48[8] = v4;
    *(uint16_u *)&local_48[16] = v6;
    v7 = *(uint8_t *)&g_148769d28;
    *(uint16_u *)&local_48[18] = v5;
    *(uint8_t *)&local_48[20] = v7;
    *(uint8_t *)&local_48[23] = v2;
    *(uint32_u *)&local_48[27] = 0;
    *(uint32_u *)&local_48[24] = 0;
    *(uint8_t *)&local_48[31] = v1;
    *(uint64_u *)&g_148769f10 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, (uint8_t)v5);
    v8 = sub_140cca1f0(1);
    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v9 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148769ce0));
    v10 = *(uint16_u *)&g_148769d22;
    *(uint64_u *)local_48 = *(uint64_u *)(v9->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce8 << 2)) >> 15) & 0x1ff) + (uint32_t)v8) << 3));
    *(uint16_u *)&local_48[18] = v10;
    *(uint8_t *)&local_48[20] = *(uint8_t *)&g_148769d25;
    *(uint8_t *)&local_48[22] = 4;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = 0;
    *(uint64_u *)&g_148769f18 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v11 = sub_140cca1f0(4);
    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v12 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148769ce0));
    v13 = *(uint16_u *)&g_148769d22;
    v14 = *(uint8_t *)&g_148769d25;
    *(uint64_u *)local_48 = *(uint64_u *)(v12->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce8 << 2)) >> 15) & 0x1ff) + (uint32_t)v11) << 3));
    *(uint16_u *)&local_48[18] = v13;
    *(uint8_t *)&local_48[20] = v14;
    *(uint8_t *)&local_48[22] = 4;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = 0;
    *(uint64_u *)&g_148769f20 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, (uint8_t)v13);
    v15 = sub_140cca1f0(32);
    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v16 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148769ce0));
    v17 = *(uint16_u *)&g_148769d22;
    v18 = *(uint8_t *)&g_148769d25;
    *(uint64_u *)local_48 = *(uint64_u *)(v16->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v16->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce8 << 2)) >> 15) & 0x1ff) + (uint32_t)v15) << 3));
    *(uint16_u *)&local_48[18] = v17;
    *(uint8_t *)&local_48[20] = v18;
    *(uint8_t *)&local_48[22] = 4;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = 0;
    *(uint64_u *)&g_148769f28 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, (uint8_t)v17);
    v19 = sub_140cca1f0(2);
    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v20 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148769ce0));
    v21 = *(uint16_u *)&g_148769d22;
    v22 = *(uint8_t *)&g_148769d25;
    *(uint64_u *)local_48 = *(uint64_u *)(v20->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v20->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce8 << 2)) >> 15) & 0x1ff) + (uint32_t)v19) << 3));
    *(uint16_u *)&local_48[18] = v21;
    *(uint8_t *)&local_48[20] = v22;
    *(uint8_t *)&local_48[22] = 4;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = 0;
    *(uint64_u *)&g_148769f30 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, (uint8_t)v21);
    return;
}

void sub_14570b030(void)
{
    *(uint8_t *)&g_147c18270 = 1;
    return;
}

void sub_14570b040(struct s_14570b040_0 *a1, uint32_t a2)
{
    struct s_14570b040_32 *v1;
    uint16_t v2;
    uint8_t local_68[72];

    *(uint128_u *)a1 = 0;
    a1->f0x8_32 = a2;
    sub_145534890(local_68, ((void *)("smh_draw_%d")), a2);
    v1 = (struct s_14570b040_32 *)sub_141adcc20(local_68, 0);
    a1->f0x0_64 = (uint64_t)v1;
    v2 = v1->f0xcf8_16;
    a1->f0xc_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x302f9e7a);
    a1->f0xd_8 = 255;
    if (__builtin_expect(!!((int8_t)a2 < 0), 0)) {
        a1->f0xd_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x94e9ef);
    }
    return;
}

void sub_14570b0d0(struct s_14570b0d0_0 *a1, uint32_t a2)
{
    struct s_14570b0d0_32 *v1;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_58[64];

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_145534890(local_58, ((void *)("smh_sim_%d")), a2);
    v1 = (struct s_14570b0d0_32 *)sub_141adcc20(local_58, 0);
    a1->f0x0_64 = (uint64_t)v1;
    v2 = v1->f0xcf8_16;
    a1->f0x8_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x2e6979d9);
    a1->f0x9_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x3cc5510f);
    a1->f0xa_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x2910f5a6);
    a1->f0xb_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x598d01b4);
    a1->f0xc_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x5208582b);
    a1->f0xd_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x500f6c37);
    a1->f0xe_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xe03b1ee7);
    v3 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xb57000f0);
    a1->f0xf_8 = v3;
    if (v3 != 255) {
        v4 = (uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v3 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
        if (__builtin_expect(!!(*(uint64_u *)(v1->f0xc60_64 + v4) == 0), 0)) {
            a1->f0xf_8 = 255;
        }
    }
    a1->f0x10_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xb9ec542f);
    return;
}

void sub_14570b230(struct s_14570b230_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v7, *v10, *v24;
    uint8_t v8;
    uint128_t v11;

    v1 = *(uint32_u *)&g_147c17868;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_147c17870;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (v6 >> 7) & v3;
    for (;;) {
        v10 = ((char *)(v7)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v14 * 24 + 16) == v2) {
                    v15 = v1 << 4;
                    v16 = v14 | (v9 << 4);
                    if (__builtin_expect(!!(v16 != v15), 0)) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b19;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b19:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)v7;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_14570b39d;
        if (*(uint32_u *)&g_147c1786c == v1 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v21);
        *(uint8_t *)(((char *)(v10)) + v22) = v8;
        *(uint32_u *)&g_147c1786c = *(uint32_u *)&g_147c1786c + 1;
        v23 = (v9 << 4) | v22;
        v25 = *(uint32_u *)&g_147c17868 << 4;
        v24 = *(ptr_u *)&g_147c17870;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (__builtin_expect(!!(v25 == v27), 0)) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a1->f0x0_64 = (uint64_t)v24;
        a1->f0x8_32 = v25;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_14570b39d:
        v9 = (v9 + 1) & v3;
    }
    return;
}

void sub_14570b410(struct s_14570b410_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v7, *v10, *v24;
    uint8_t v8;
    uint128_t v11;

    v1 = *(uint32_u *)&g_147c17838;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_147c17840;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (v6 >> 7) & v3;
    for (;;) {
        v10 = ((char *)(v7)) + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + (v14 << 5) + 16) == v2) {
                    v15 = v1 << 4;
                    v16 = v14 | (v9 << 4);
                    if (__builtin_expect(!!(v16 != v15), 0)) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b19;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b19:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)v7;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_14570b580;
        if (*(uint32_u *)&g_147c1783c == v1 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v21);
        *(uint8_t *)(((char *)(v10)) + v22) = v8;
        *(uint32_u *)&g_147c1783c = *(uint32_u *)&g_147c1783c + 1;
        v23 = (v9 << 4) | v22;
        v25 = *(uint32_u *)&g_147c17838 << 4;
        v24 = *(ptr_u *)&g_147c17840;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (__builtin_expect(!!(v25 == v27), 0)) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a1->f0x0_64 = (uint64_t)v24;
        a1->f0x8_32 = v25;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_14570b580:
        v9 = (v9 + 1) & v3;
    }
    return;
}

void sub_14570b5f0(struct s_14570b5f0_0 *a1, uint32_t a2)
{
    struct s_14570b5f0_32 *v1;
    uint16_t v2;
    uint8_t local_58[64];

    *(uint128_u *)a1 = 0;
    sub_145534890(local_58, ((void *)("smh_pose_%d")), a2);
    v1 = (struct s_14570b5f0_32 *)sub_141adcc20(local_58, 0);
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_16 = 0;
    if (((uint8_t)a2 & 2) != 0) {
        a1->f0x8_16 = (uint16_t)sub_1408e8930(0xb9bf1fa1, 3);
    }
    v2 = v1->f0xcf8_16;
    a1->f0xa_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x44591738);
    a1->f0xb_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xed98b5c5);
    a1->f0xc_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xcbd010bf);
    a1->f0xd_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xf89a64aa);
    a1->f0xe_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x26c9bd4b);
    return;
}

void sub_14570b6d0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147c177a4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_147c177a8)), (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_147c177a8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147c177a8 = v1;
    *(uint32_u *)&g_147c177a0 = a1;
    return;
}

void sub_14570b740(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 * 240);
    v2 = *(uint32_u *)&g_147c17734;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_147c17738)), (uint64_t)v2 * 240);
    }
    v3 = *(uint64_u *)&g_147c17738;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147c17738 = v1;
    *(uint32_u *)&g_147c17730 = a1;
    return;
}

void sub_14570b7c0(void)
{
    struct s_14570b7c0_32 *v1;
    uint64_t v2, v4;
    struct s_14570b7c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xec72813f, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 63), 63);
    v3 = (struct s_14570b7c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 536);
    }
    v4 = local_18;
    *(ptr_u *)&g_147c17538 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_14570b840(void)
{
    struct s_14570b840_32 *v1;
    uint16_t v2;

    v1 = (struct s_14570b840_32 *)sub_141adcc20(((void *)("smh_modify")), 0);
    *(ptr_u *)&g_147c17878 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_147c17880 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x7b245df5);
    *(uint8_t *)&g_147c17881 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xdfc00b35);
    *(uint8_t *)&g_147c17882 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xb0d906b9);
    *(uint8_t *)&g_147c17883 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xa0860af6);
    return;
}

void sub_14570b8e0(struct s_14570b8e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v7, *v10, *v24;
    uint8_t v8;
    uint128_t v11;

    v1 = *(uint32_u *)&g_147c17848;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_147c17850;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (v6 >> 7) & v3;
    for (;;) {
        v10 = ((char *)(v7)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v14 * 24 + 16) == v2) {
                    v15 = v1 << 4;
                    v16 = v14 | (v9 << 4);
                    if (__builtin_expect(!!(v16 != v15), 0)) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b19;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b19:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)v7;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_14570ba4d;
        if (*(uint32_u *)&g_147c1784c == v1 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v21);
        *(uint8_t *)(((char *)(v10)) + v22) = v8;
        *(uint32_u *)&g_147c1784c = *(uint32_u *)&g_147c1784c + 1;
        v23 = (v9 << 4) | v22;
        v25 = *(uint32_u *)&g_147c17848 << 4;
        v24 = *(ptr_u *)&g_147c17850;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (__builtin_expect(!!(v25 == v27), 0)) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a1->f0x0_64 = (uint64_t)v24;
        a1->f0x8_32 = v25;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_14570ba4d:
        v9 = (v9 + 1) & v3;
    }
    return;
}

void sub_14570bac0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147c17840;
    v2 = *(uint32_u *)&g_147c17838;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147c17840 = v5;
    *(uint32_u *)&g_147c17838 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + (v10 << 5);
            v13 = *(uint32_u *)v12;
            v18 = *(ptr_u *)&g_147c17840;
            v14 = *(uint32_u *)&g_147c17838 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            *(v256_u *)(((char *)(v20)) + (v23 << 5) + 16) = *(v256_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 528;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_14570bc40(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147c17850;
    v2 = *(uint32_u *)&g_147c17848;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147c17850 = v5;
    *(uint32_u *)&g_147c17848 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + v10 * 24;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_147c17848 - 1;
            v18 = *(ptr_u *)&g_147c17850;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v24 = ((char *)(v20)) + v23 * 24;
            *(uint64_u *)(((char *)(v24)) + 32) = *(uint64_u *)(((char *)(v12)) + 16);
            *(uint128_u *)(((char *)(v24)) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_14570bdc0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147c17860;
    v2 = *(uint32_u *)&g_147c17858;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147c17860 = v5;
    *(uint32_u *)&g_147c17858 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + v10 * 24;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_147c17858 - 1;
            v18 = *(ptr_u *)&g_147c17860;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v24 = ((char *)(v20)) + v23 * 24;
            *(uint64_u *)(((char *)(v24)) + 32) = *(uint64_u *)(((char *)(v12)) + 16);
            *(uint128_u *)(((char *)(v24)) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_14570bf40(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147c17870;
    v2 = *(uint32_u *)&g_147c17868;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147c17870 = v5;
    *(uint32_u *)&g_147c17868 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + v10 * 24;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_147c17868 - 1;
            v18 = *(ptr_u *)&g_147c17870;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v24 = ((char *)(v20)) + v23 * 24;
            *(uint64_u *)(((char *)(v24)) + 32) = *(uint64_u *)(((char *)(v12)) + 16);
            *(uint128_u *)(((char *)(v24)) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_14570c0c0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_147c17774;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_147c17778)), (uint64_t)v2 << 2);
    }
    v3 = *(uint64_u *)&g_147c17778;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147c17778 = v1;
    *(uint32_u *)&g_147c17770 = a1;
    return;
}

void sub_14570c130(void)
{
    struct s_14570c130_32 *v1;
    uint128_t v2, v3, v98;
    v256_t v4, v5;
    uint16_t v6, v23, v96, v97;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_14570c130_33 *v22;
    uint64_t v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58,
        v60, v62, v64, v66, v68, v70, v72, v74, v76, v78, v80, v82, v84, v86, v88, v90, v92, v94;
    int32_t v25, v31, v37, v43, v49, v55, v61, v67, v73, v79, v85, v91;
    void *v27, *v33, *v39, *v45, *v51, *v57, *v63, *v69, *v75, *v81, *v87, *v93;
    struct s_14570c130_34 *v29;
    struct s_14570c130_35 *v35;
    struct s_14570c130_36 *v41;
    struct s_14570c130_37 *v47;
    struct s_14570c130_38 *v53;
    struct s_14570c130_39 *v59;
    struct s_14570c130_40 *v65;
    struct s_14570c130_41 *v71;
    struct s_14570c130_42 *v77;
    struct s_14570c130_43 *v83;
    struct s_14570c130_44 *v89;
    struct s_14570c130_45 *v95;
    struct s_1406eb740_0 *v99;
    struct s_1406eb740_0 *v100;
    struct class_146560310 *v101;
    struct class_146560310 *v102, *v103;
    uint8_t local_39;
    uint8_t local_38[17];
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14570c130_32 *)((void * (*)(FD_ANYARGS))sub_141adcc20)("compute_graph_ops", 0,   &v2,   &v3);
    v4 = concat256_128(v2, v3);
    v5 = v_eq32x8(v4, v4);
    *(ptr_u *)&g_149930338 = v1;
    *(v256_u *)&g_1499303d8 = v5;
    *(v256_u *)&g_149930398 = v5;
    *(v256_u *)&g_1499303b8 = v5;
    *(uint64_u *)&g_1499303f7 = 0xffffffffffffffff;
    v6 = v1->f0xcf8_16;
    *(uint8_t *)&g_149930399 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xaf70b085);
    v7 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xcb7b655);
    *(uint8_t *)&g_1499303e7 = v7;
    *(uint8_t *)&g_14993039a = v7;
    v8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x927cdace);
    *(uint8_t *)&g_1499303e8 = v8;
    *(uint8_t *)&g_14993039b = v8;
    v9 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xaf2443bd);
    *(uint8_t *)&g_1499303e9 = v9;
    *(uint8_t *)&g_14993039c = v9;
    v10 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x5151ca36);
    *(uint8_t *)&g_1499303ea = v10;
    *(uint8_t *)&g_14993039d = v10;
    v11 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x4a78ad99);
    *(uint8_t *)&g_1499303eb = v11;
    *(uint8_t *)&g_14993039e = v11;
    v12 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xb2dd8a26);
    *(uint8_t *)&g_1499303ec = v12;
    *(uint8_t *)&g_1499303a0 = v12;
    v13 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x22665e88);
    *(uint8_t *)&g_1499303ed = v13;
    *(uint8_t *)&g_1499303a1 = v13;
    v14 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x8ae06029);
    *(uint8_t *)&g_1499303ee = v14;
    *(uint8_t *)&g_1499303a2 = v14;
    v15 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x28a741f);
    *(uint8_t *)&g_1499303ef = v15;
    *(uint8_t *)&g_1499303a3 = v15;
    v16 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xd6e0511b);
    *(uint8_t *)&g_1499303f0 = v16;
    *(uint8_t *)&g_1499303a4 = v16;
    v17 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x953cf48);
    *(uint8_t *)&g_1499303f1 = v17;
    *(uint8_t *)&g_1499303a5 = v17;
    *(uint8_t *)&g_1499303a6 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xb07a7674);
    *(uint8_t *)&g_1499303b8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xc0c34f77);
    *(uint8_t *)&g_1499303b9 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xab050699);
    *(uint8_t *)&g_1499303ba = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x36ddef6e);
    *(uint8_t *)&g_1499303bb = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xa9e6579c);
    *(uint8_t *)&g_1499303bc = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x1ced82ea);
    *(uint8_t *)&g_1499303c0 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x7f6cfb24);
    *(uint8_t *)&g_1499303c1 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x391b5460);
    *(uint8_t *)&g_1499303bd = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xf634b54);
    *(uint8_t *)&g_1499303be = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x7d9fde5f);
    *(uint8_t *)&g_1499303bf = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xa3a87430);
    v18 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x88ee5e4a);
    *(uint8_t *)&g_1499303f5 = v18;
    *(uint8_t *)&g_1499303a9 = v18;
    v19 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x7c44e80e);
    *(uint8_t *)&g_1499303f6 = v19;
    *(uint8_t *)&g_1499303aa = v19;
    v20 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xaa534fa2);
    *(uint8_t *)&g_1499303f7 = v20;
    *(uint8_t *)&g_1499303ab = v20;
    v21 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0xbd9125d7);
    *(uint8_t *)&g_1499303f8 = v21;
    *(uint8_t *)&g_1499303ac = v21;
    *(uint8_t *)&g_1499303b1 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x1f6a1832);
    *(uint8_t *)&g_1499303b2 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v6, 0x1ce52dd9);
    v22 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v23 = v22->f0xcf8_16;
    *(uint8_t *)&g_1499303b3 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xd03a3e77);
    *(uint8_t *)&g_1499303b4 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x2c7fb2de);
    *(uint8_t *)&g_1499303c2 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xe7c56c72);
    *(uint8_t *)&g_1499303c3 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xe55dce7f);
    *(uint8_t *)&g_1499303c6 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x1253d22b);
    *(uint8_t *)&g_1499303c7 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xcef603c7);
    *(uint8_t *)&g_1499303c8 = 255;
    *(uint8_t *)&g_1499303e6 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xc6465815);
    *(uint8_t *)&g_1499303ce = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xea95f63e);
    *(uint8_t *)&g_1499303d1 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xecde6c91);
    *(uint8_t *)&g_1499303cd = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x21246b74);
    *(uint8_t *)&g_1499303db = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xaa0177c6);
    *(uint8_t *)&g_1499303dc = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xebac6e26);
    *(uint8_t *)&g_1499303d4 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xa5650e15);
    *(uint8_t *)&g_1499303d5 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x657fef94);
    *(uint8_t *)&g_1499303ff = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xacc38d5d);
    *(uint8_t *)&g_149930400 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0xb9b9f3d7);
    *(uint8_t *)&g_149930401 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x989589ca);
    *(uint8_t *)&g_149930403 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x9859d118);
    *(uint8_t *)&g_149930405 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x77e5e49f);
    *(uint8_t *)&g_149930407 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x24f57503);
    *(uint8_t *)&g_149930409 = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x409889bb);
    v24 = sub_144f28cd0(((void *)(v22->f0xc80_64)), v23, 0x3918096b);
    local_39 = 46;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 107);
    v25 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v27 = *(ptr_u *)local_38;
        v26 = v25 >> 4;
        v28 = v25 & 0xf;
    } else {
        v27 = *(ptr_u *)local_38;
        v28 = v25 & 0xf;
        v26 = v25 >> 4;
        *(uint8_t *)(((char *)(v27)) + v26 * 48 + (v28 << 1) + 16) = 46;
    }
    *(uint8_t *)(((char *)(v27)) + v26 * 48 + (v28 << 1) + 17) = v24;
    v29 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v30 = sub_144f28cd0(((void *)(v29->f0xc80_64)), v29->f0xcf8_16, 0xde109216);
    local_39 = 47;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 22);
    v31 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v33 = *(ptr_u *)local_38;
        v32 = v31 >> 4;
        v34 = v31 & 0xf;
    } else {
        v33 = *(ptr_u *)local_38;
        v34 = v31 & 0xf;
        v32 = v31 >> 4;
        *(uint8_t *)(((char *)(v33)) + v32 * 48 + (v34 << 1) + 16) = 47;
    }
    *(uint8_t *)(((char *)(v33)) + v32 * 48 + (v34 << 1) + 17) = v30;
    v35 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v36 = sub_144f28cd0(((void *)(v35->f0xc80_64)), v35->f0xcf8_16, 0xc71e1cfd);
    local_39 = 25;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 253);
    v37 = *(uint32_u *)&local_38[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_38[16] == 0), 1)) {
        v39 = *(ptr_u *)local_38;
        v38 = v37 >> 4;
        v40 = v37 & 0xf;
    } else {
        v39 = *(ptr_u *)local_38;
        v40 = v37 & 0xf;
        v38 = v37 >> 4;
        *(uint8_t *)(((char *)(v39)) + v38 * 48 + (v40 << 1) + 16) = 25;
    }
    *(uint8_t *)(((char *)(v39)) + v38 * 48 + (v40 << 1) + 17) = v36;
    v41 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v42 = sub_144f28cd0(((void *)(v41->f0xc80_64)), v41->f0xcf8_16, 0x9c801e37);
    local_39 = 26;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 55);
    v43 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v45 = *(ptr_u *)local_38;
        v44 = v43 >> 4;
        v46 = v43 & 0xf;
    } else {
        v45 = *(ptr_u *)local_38;
        v46 = v43 & 0xf;
        v44 = v43 >> 4;
        *(uint8_t *)(((char *)(v45)) + v44 * 48 + (v46 << 1) + 16) = 26;
    }
    *(uint8_t *)(((char *)(v45)) + v44 * 48 + (v46 << 1) + 17) = v42;
    v47 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v48 = sub_144f28cd0(((void *)(v47->f0xc80_64)), v47->f0xcf8_16, 0xa12149a6);
    local_39 = 27;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 166);
    v49 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v51 = *(ptr_u *)local_38;
        v50 = v49 >> 4;
        v52 = v49 & 0xf;
    } else {
        v51 = *(ptr_u *)local_38;
        v52 = v49 & 0xf;
        v50 = v49 >> 4;
        *(uint8_t *)(((char *)(v51)) + v50 * 48 + (v52 << 1) + 16) = 27;
    }
    *(uint8_t *)(((char *)(v51)) + v50 * 48 + (v52 << 1) + 17) = v48;
    v53 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v54 = sub_144f28cd0(((void *)(v53->f0xc80_64)), v53->f0xcf8_16, 0x91aef6e3);
    local_39 = 28;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 227);
    v55 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v57 = *(ptr_u *)local_38;
        v56 = v55 >> 4;
        v58 = v55 & 0xf;
    } else {
        v57 = *(ptr_u *)local_38;
        v58 = v55 & 0xf;
        v56 = v55 >> 4;
        *(uint8_t *)(((char *)(v57)) + v56 * 48 + (v58 << 1) + 16) = 28;
    }
    *(uint8_t *)(((char *)(v57)) + v56 * 48 + (v58 << 1) + 17) = v54;
    v59 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v60 = sub_144f28cd0(((void *)(v59->f0xc80_64)), v59->f0xcf8_16, 0xf3a8916a);
    local_39 = 54;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 106);
    v61 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v63 = *(ptr_u *)local_38;
        v62 = v61 >> 4;
        v64 = v61 & 0xf;
    } else {
        v63 = *(ptr_u *)local_38;
        v64 = v61 & 0xf;
        v62 = v61 >> 4;
        *(uint8_t *)(((char *)(v63)) + v62 * 48 + (v64 << 1) + 16) = 54;
    }
    *(uint8_t *)(((char *)(v63)) + v62 * 48 + (v64 << 1) + 17) = v60;
    v65 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v66 = sub_144f28cd0(((void *)(v65->f0xc80_64)), v65->f0xcf8_16, 0xdb434d41);
    local_39 = 57;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 65);
    v67 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v69 = *(ptr_u *)local_38;
        v68 = v67 >> 4;
        v70 = v67 & 0xf;
    } else {
        v69 = *(ptr_u *)local_38;
        v70 = v67 & 0xf;
        v68 = v67 >> 4;
        *(uint8_t *)(((char *)(v69)) + v68 * 48 + (v70 << 1) + 16) = 57;
    }
    *(uint8_t *)(((char *)(v69)) + v68 * 48 + (v70 << 1) + 17) = v66;
    v71 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v72 = sub_144f28cd0(((void *)(v71->f0xc80_64)), v71->f0xcf8_16, 0x9ebc53);
    local_39 = 53;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 83);
    v73 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v75 = *(ptr_u *)local_38;
        v74 = v73 >> 4;
        v76 = v73 & 0xf;
    } else {
        v75 = *(ptr_u *)local_38;
        v76 = v73 & 0xf;
        v74 = v73 >> 4;
        *(uint8_t *)(((char *)(v75)) + v74 * 48 + (v76 << 1) + 16) = 53;
    }
    *(uint8_t *)(((char *)(v75)) + v74 * 48 + (v76 << 1) + 17) = v72;
    v77 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v78 = sub_144f28cd0(((void *)(v77->f0xc80_64)), v77->f0xcf8_16, 0x2503f730);
    local_39 = 67;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 48);
    v79 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v81 = *(ptr_u *)local_38;
        v80 = v79 >> 4;
        v82 = v79 & 0xf;
    } else {
        v81 = *(ptr_u *)local_38;
        v82 = v79 & 0xf;
        v80 = v79 >> 4;
        *(uint8_t *)(((char *)(v81)) + v80 * 48 + (v82 << 1) + 16) = 67;
    }
    *(uint8_t *)(((char *)(v81)) + v80 * 48 + (v82 << 1) + 17) = v78;
    v83 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v84 = sub_144f28cd0(((void *)(v83->f0xc80_64)), v83->f0xcf8_16, 0xededb677);
    local_39 = 68;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 119);
    v85 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v87 = *(ptr_u *)local_38;
        v86 = v85 >> 4;
        v88 = v85 & 0xf;
    } else {
        v87 = *(ptr_u *)local_38;
        v88 = v85 & 0xf;
        v86 = v85 >> 4;
        *(uint8_t *)(((char *)(v87)) + v86 * 48 + (v88 << 1) + 16) = 68;
    }
    *(uint8_t *)(((char *)(v87)) + v86 * 48 + (v88 << 1) + 17) = v84;
    v89 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v90 = sub_144f28cd0(((void *)(v89->f0xc80_64)), v89->f0xcf8_16, 0x7da13393);
    local_39 = 60;
    ((void (*)(FD_ANYARGS))sub_144e899c0)(local_38, &local_39, 147);
    v91 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v93 = *(ptr_u *)local_38;
        v92 = v91 >> 4;
        v94 = v91 & 0xf;
    } else {
        v93 = *(ptr_u *)local_38;
        v94 = v91 & 0xf;
        v92 = v91 >> 4;
        *(uint8_t *)(((char *)(v93)) + v92 * 48 + (v94 << 1) + 16) = 60;
    }
    *(uint8_t *)(((char *)(v93)) + v92 * 48 + (v94 << 1) + 17) = v90;
    v95 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149930338));
    v96 = v95->f0xcf8_16;
    *(uint8_t *)&g_149930404 = (uint8_t)sub_144f28cd0(((void *)(v95->f0xc80_64)), v96, 0xde2117f1);
    *(uint8_t *)&g_149930406 = (uint8_t)sub_144f28cd0(((void *)(v95->f0xc80_64)), v96, 0xd5ae1541);
    *(uint8_t *)&g_149930408 = (uint8_t)sub_144f28cd0(((void *)(v95->f0xc80_64)), v96, 0x58a3ff21);
    *(uint8_t *)&g_149930402 = 255;
    v97 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xb73475a7, 3, 33);
    *(uint16_u *)&g_149930420 = v97;
    v98 = v_shuffle16x8((uint128_t)v97, (uint128_t)v97, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)&g_149930426 = v98;
    *(uint16_u *)&g_14993042e = v97;
    *(uint128_u *)&g_1499304c0 = v98;
    *(uint16_u *)&g_1499304d0 = v97;
    *(uint64_u *)&g_149930432 = v98;
    *(uint16_u *)&g_1499304d2 = v97;
    *(uint16_u *)&g_14993043a = v97;
    *(uint16_u *)&g_1499304d4 = v97;
    *(uint16_u *)&g_14993043c = v97;
    *(uint16_u *)&g_14993043e = v97;
    *(uint16_u *)&g_149930462 = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_149930464 = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_149930466 = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_149930468 = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_14993046a = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_149930472 = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_149930474 = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_14993046c = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_14993046e = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_149930470 = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_149930454 = (uint16_t)sub_1408e8930(0x86ddd184, 3);
    *(uint16_u *)&g_149930456 = (uint16_t)sub_1408e8930(0x86ddd184, 3);
    *(uint16_u *)&g_149930458 = (uint16_t)sub_1408e8930(0x86ddd184, 3);
    *(uint16_u *)&g_14993045a = (uint16_t)sub_1408e8930(0x86ddd184, 3);
    *(uint16_u *)&g_149930476 = v97;
    *(uint16_u *)&g_149930478 = v97;
    *(uint16_u *)&g_14993047e = (uint16_t)sub_1408e8930(0x639d0c12, 3);
    *(uint16_u *)&g_149930480 = (uint16_t)sub_1408e8930(0x639d0c12, 3);
    *(uint16_u *)&g_149930482 = (uint16_t)sub_1408e8930(0x639d0c12, 3);
    *(uint16_u *)&g_1499304be = v97;
    *(uint16_u *)&g_14993048e = (uint16_t)sub_1408e8930(0xb85263a4, 3);
    *(uint16_u *)&g_149930494 = (uint16_t)sub_1408e8930(0x97ea7d32, 3);
    *(uint16_u *)&g_14993048c = (uint16_t)sub_1408e8930(0x763b8a7a, 3);
    *(uint16_u *)&g_1499304a8 = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_1499304aa = (uint16_t)sub_1408e8930(0xbbd6780b, 3);
    *(uint16_u *)&g_14993049a = (uint16_t)sub_1408e8930(0xde76e9b0, 3);
    *(uint16_u *)&g_14993049c = (uint16_t)sub_1408e8930(0x7b00bc8e, 3);
    *(uint16_u *)&g_1499304f0 = (uint16_t)sub_1408e8930(0xcb2b161b, 3);
    *(uint16_u *)&g_149930340 = (uint16_t)sub_1408e8930(0xf31f11b, 1);
    *(uint16_u *)&g_149930344 = (uint16_t)sub_1408e8930(0x4eb12b25, 1);
    *(uint16_u *)&g_149930348 = (uint16_t)sub_1408e8930(0x7b52cee2, 1);
    *(uint16_u *)&g_14993034c = (uint16_t)sub_1408e8930(0x7a1ff650, 1);
    *(uint16_u *)&g_149930350 = (uint16_t)sub_1408e8930(0x347727d2, 1);
    *(uint16_u *)&g_149930342 = (uint16_t)sub_1408e8930(0xc8008405, 1);
    *(uint16_u *)&g_149930346 = (uint16_t)sub_1408e8930(0x590d6079, 1);
    *(uint16_u *)&g_14993034a = (uint16_t)sub_1408e8930(0x4275cc64, 1);
    *(uint16_u *)&g_14993034e = (uint16_t)sub_1408e8930(0x5a858f6b, 1);
    *(uint16_u *)&g_149930352 = (uint16_t)sub_1408e8930(0x4446a7f1, 1);
    v99 = (struct s_1406eb740_0 *)sub_141d47da0(0x210015, 0xc00000, 2, 57, 136, 255, 0);
    *(ptr_u *)&g_149930358 = v99;
    sub_1406eb6b0(((struct s_1406eaa90_0 *)(&g_149930360)), v99);
    v100 = (struct s_1406eb740_0 *)sub_141d47da0(0x210015, 0x80000, 2, 57, 136, 255, 0);
    *(ptr_u *)&g_149930378 = v100;
    sub_1406eb6b0(((struct s_1406eaa90_0 *)(&g_149930380)), v100);
    *(uint32_u *)&g_149930320 = 0;
    *(uint32_u *)&g_149930324 = 0;
    *(uint32_u *)&g_14993032c = 0;
    *(uint32_u *)&g_149930328 = 0;
    *(uint64_u *)&g_149930330 = 0;
    v101 = (struct class_146560310 *)sub_144f97130(32);
    if (__builtin_expect(!!(v101 == NULL), 0)) {
        v102 = ((struct class_146560310 *)(*(ptr_u *)&g_1499304f8));
        if (v102 == NULL) {
            *(uint8_t *)&g_149930500 = 0;
            return;
        }
        v102->vt->vf2_deleting_dtor(v102);
    } else {
        local_1c = 0x1ef94fc0;
        local_20 = 0x59994470;
        ((struct class_146560310 *)(v101))->ctor(&local_20, &local_1c);
        if (*(uint64_u *)&g_1499304f8 == (uint64_t)v101) {
            *(uint8_t *)&g_149930500 = 0;
            return;
        }
        v101->vt->vf1(v101);
        v103 = ((struct class_146560310 *)(*(ptr_u *)&g_1499304f8));
        if (__builtin_expect(!!(v103 == NULL), 1)) {
            *(ptr_u *)&g_1499304f8 = v101;
            *(uint8_t *)&g_149930500 = 0;
            return;
        }
        v103->vt->vf2_deleting_dtor(v103);
    }
    *(ptr_u *)&g_1499304f8 = v101;
    *(uint8_t *)&g_149930500 = 0;
    return;
}
