#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/camera/camera_14013e1a0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_140229110.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e4850.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/task/ai_1403c8030.h"
#include "americas/src/sub_story/game/network/network_1403dbd90.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140432cb0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/animation/animation_14048a190.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/task/ai_140548f00.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_140686300.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/network/network_14079f5d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/camera/camera_14080aa90.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/audio/audio_14087ea40.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/audio/audio_140d83040.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140f5b560.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/network/network_1411972c0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/task/ai_1411dd110.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/peds/peds_1412fbc10.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141536bc0.h"
#include "americas/src/sub_story/game/scene/scene_14154dae0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417a6340.h"
#include "americas/src/sub_story/game/network/network_141873e60.h"
#include "americas/src/sub_story/game/audio/audio_14198c630.h"
#include "americas/src/sub_story/game/animation/animation_141b73cf0.h"
#include "americas/src/sub_story/game/animation/animation_141b75e60.h"
#include "americas/src/sub_story/game/audio/audio_141b95ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb1210.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/vfx/vfx_141f834f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f835d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001880.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/system/system_1421aa9c0.h"
#include "americas/src/sub_story/game/animation/animation_142224770.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142448f90.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/scene/scene_142966930.h"
#include "americas/src/sub_story/game/scene/scene_142966c70.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/camera/camera_142be26a0.h"
#include "americas/src/sub_story/game/scene/scene_1431a8110.h"
#include "americas/src/sub_story/game/renderer/renderer_1431ac2c0.h"
#include "americas/src/sub_story/game/task/ai_143623390.h"
#include "americas/src/sub_story/game/script/script_143644590.h"
#include "americas/src/sub_story/game/peds/peds_143644d90.h"
#include "americas/src/sub_story/game/peds/peds_143644f10.h"
#include "americas/src/sub_story/game/system/system_143810440.h"
#include "americas/src/sub_story/game/scene/scene_1438e7690.h"
#include "americas/src/sub_story/game/peds/peds_14398f720.h"
#include "americas/src/sub_story/game/peds/peds_14398f760.h"
#include "americas/src/sub_story/game/peds/peds_14398f780.h"
#include "americas/src/sub_story/game/peds/peds_14398f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14398f840.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/scene/scene_143d56d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1442fe2c0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/task/ai_1448321c0.h"
#include "americas/src/sub_story/game/task/ai_144832570.h"
#include "americas/src/sub_story/game/task/ai_1448342b0.h"
#include "americas/src/sub_story/game/network/network_144990310.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/control/control_144cd5f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_144f51a90.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b660.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467e0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145058700.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_14515c160.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523da20.h"
#include "americas/src/sub_story/game/task/ai_14523e5e0.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/task/ai_14523ea30.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/network/network_1452d6390.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305650.h"
#include "americas/src/sub_story/game/peds/peds_145314670.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453e93d0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/system/system_1453fe5d0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145478fe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d1460.h"

uint64_t sub_1403b4de0(struct s_1403b6410_0 *a1, uint64_t a2, struct s_1403b6410_1 *a3)
{
    return sub_1403b6410(a1, a3, 0);
}

uint64_t sub_1403b4df0(struct s_1403b4df0_0 *a1)
{
    uint64_t v1;
    uint8_t local_20[21];

    *(uint32_u *)local_20 = 0xbf800000;
    *(uint16_u *)&local_20[4] = 0;
    *(uint64_u *)&local_20[8] = 0x3f80000000000000;
    *(uint32_u *)&local_20[16] = 0;
    *(uint8_t *)&local_20[20] = 0;
    v1 = VCALL(a1, 60)(a1, local_20);
    if ((uint8_t)v1 != 0) {
        v1 = VCALL(a1, 50)(a1, local_20);
    }
    a1->f0x152_8 = a1->f0x152_8 | 0x20;
    return v1;
}

void sub_1403b4e50(struct s_1403b4e50_0 *a1, struct s_1403b4e50_1 *a2, uint64_t a3)
{
    struct s_1403b4e50_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x434_8 != 1), 0)) {
        return;
    }
    if (a1->f0x42d_8 == 1) {
        v1 = (struct s_1403b4e50_32 *)a1->f0x290_64;
        if (v1 != NULL) {
            v2 = (a3 & 0xffffffffffffff00) | v1->f0x17f_8;
            sub_1403b4e90(((struct s_1400525e0_35 *)(a2->f0x8_64)), ((struct s_140001440_32 *)(a1->f0x10_64)), v2); return;
        }
    }
    v2 = 0;
    sub_1403b4e90(((struct s_1400525e0_35 *)(a2->f0x8_64)), ((struct s_140001440_32 *)(a1->f0x10_64)), v2); return;
}

uint64_t sub_1403b4e90(struct s_144d9e2f0_0 *a1, struct s_1403b4e90_1 *a2, uint8_t a3)
{
    struct s_1403b5b40_0 *v1;
    uint8_t local_15;
    uint32_t local_14;

    local_14 = 0;
    local_15 = 0;
    v1 = (struct s_1403b5b40_0 *)sub_1403b4ef0(a1, &local_14, &local_15);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_1403b5b40_0 *)sub_144e6ea40(a2->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1403b5b40_0 *)sub_1403b5b40(v1, &local_14, local_15, a3);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1403b4ef0(struct s_144d9e2f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if ((uint8_t)sub_1431ac2c0(a1, a2) == 0) {
        v1 = 0;
    } else {
        sub_144debac0(&local_18, ((void *)(sub_144d9e2f0(a1, 0xde077915))));
        v1 = sub_1453d3ca0(((struct s_140003a10_33 *)(local_18)), a3);
    }
    return v1;
}

void sub_1403b4f40(struct s_1403b54a0_0 *a1)
{
    sub_1403b54a0(a1); return;
}

int32_t sub_1403b4f50(struct s_1403b58e0_0 *a1, struct s_1403b4f50_1 *a2)
{
    struct s_1403b4f50_32 *v1;
    uint32_t v2, v3, v7;
    uint64_t v4;
    void *v5;
    struct s_1403b4f50_34 *v6;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_1403b4f50_32 *)a2->f0x8_64;
    v2 = v1->f0x40_32;
    local_34 = v2;
    if (v2 == 0x11f0c2d9) {
        return sub_1403b58e0(a1, v1);
    }
    sub_142966930(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 368)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    v3 = *(uint32_u *)&local_30[12];
    v4 = (uint64_t)(v3 >> 4) * 400 + *(uint64_u *)local_30 + (uint64_t)(v3 & 0xf) * 24;
    v5 = (void *)(v4 + 24);
    if (*(uint64_u *)v5 != (uint64_t)v1) {
        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v1->f0x30_64 + 16))));
        v6 = ((struct s_1400193b0_32 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v6->f0x30_64)));
        }
        *(ptr_u *)v5 = v1;
    }
    v7 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)(v4 + 32) = v7;
    return v7;
}

void sub_1403b4ff0(uint8_t a1, struct s_1403b4ff0_1 *a2)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)a2)) + (uint64_t)a2->f0x10_32 * 48 + 24;
    if ((a1 & 4) == 0) {
        v2 = 0x3e800000;
    } else {
        v2 = 0;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(v1)), 0xcb225119, v2); return;
}

void *sub_1403b5020(struct s_1403b5020_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1403b5020_32 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = sub_144d9fa40(a1->f0x9c_32);
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v2 != 30) {
        v3 = ((struct s_1403b5020_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 160)));
        if (v3 != NULL && (v3->f0x12_8 & 4) == 0) {
            return (void *)v3->f0x18_64;
        }
    }
    return NULL;
}

void sub_1403b5070(struct s_1403b5070_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v11, *v12;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_19;

    v1 = sub_144d9fa40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (__builtin_expect(!!(v4 == 30), 0)) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 != NULL) {
        v12 = ((char *)(v11)) + 168;
        local_19 = 0;
        sub_144ee4200(((struct s_1400716e0_0 *)(v12)), 0xd945ce39, &local_19);
        if (local_19 == 0) {
            sub_1403b5650(((struct s_1400716e0_0 *)(v12)), a1);
        }
    }
    return;
}

uint64_t sub_1403b5120(struct s_1403b5120_0 *a1)
{
    uint64_t rdx;

    return ((fn_t)a1->f0x0_64)((int32_t)a1->f0x8_32 + a1->f0x10_64, rdx);
}

uint64_t sub_1403b5140(struct s_1403b5140_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1403b6110_0 *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == a2) {
        v2 = (struct s_1403b6110_0 *)a1->f0x17b8_64;
        if (v2 != NULL) {
            return sub_1403b6110(v2);
        }
    }
    return v1;
}

void sub_1403b5160(struct s_1403b5160_0 *a1, struct s_1403b5160_1 *a2)
{
    void *v1, *v8;
    uint64_t v2, v4, v7;
    uint8_t v3, v5, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    struct s_1403b5160_32 *v6;
    struct s_1403b5160_33 *v16;
    struct s_1403b5160_34 *v19;

    a1->f0x28d_8 = a1->f0x28d_8 & 0xfb;
    a1->f0x288_32 = *(uint32_u *)&g_14abbef4c;
    v1 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144db7870(v1);
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        v4 = sub_142be26a0(((struct class_14633c280 *)(*(uint64_u *)&g_149e482a0)), a2);
        v5 = __clobbered_rcx;
    } else {
        v6 = ((struct s_14002eb40_45 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
        if (v6 == NULL) {
            v4 = sub_142be26a0(((struct class_14633c280 *)(*(uint64_u *)&g_149e482a0)), a2);
            v5 = __clobbered_rcx;
        } else {
            v4 = v6->f0x80_64;
            v5 = v3;
        }
    }
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 1381) & 1) == 0) {
            v5 = 4;
        } else {
            v5 = (*(uint8_t *)(v4 + 1394) & 1) << 2;
        }
        a1->f0x28d_8 = a1->f0x28d_8 | v5;
    }
    v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v8 = ((char *)(v1)) + v7;
    v9 = *(uint8_t *)(((char *)(v8)) + 24);
    if (v9 != 30) {
        v10 = v9;
    } else {
        v11 = *(uint8_t *)(((char *)(v8)) + 25);
        if (v11 != 30) {
            v10 = v11;
        } else {
            v12 = *(uint8_t *)(((char *)(v8)) + 26);
            if (v12 != 30) {
                v10 = v12;
            } else {
                v13 = *(uint8_t *)(((char *)(v8)) + 27);
                if (v13 != 30) {
                    v10 = v13;
                } else {
                    v14 = *(uint8_t *)(((char *)(v8)) + 28);
                    if (v14 != 30) {
                        v10 = v14;
                    } else {
                        v15 = *(uint8_t *)(((char *)(v8)) + 29);
                        if (v15 == 30) goto L_1403b527c;
                        v10 = v15;
                    }
                }
            }
        }
    }
    v16 = ((struct s_140321c30_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v10 << 3) + 160)));
    if (v16 != NULL) {
        v17 = a1->f0x28d_8;
        a1->f0x28d_8 = (v17 & 0xfb) | ((((v17 >> 2) & 1) | ((v16->f0xeb_8 & 0x18) != 0)) << 2);
    }
L_1403b527c:
    v18 = *(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v18 != 30) {
        v19 = ((struct s_1400535c0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v18 << 3) + 160)));
        if (v19 != NULL) {
            a1->f0x288_32 = v19->f0x1c0_32;
        }
    }
    return;
}

void sub_1403b52c0(struct class_1463b60c0 *a1)
{
    ((struct class_1463b60c0 *)(a1))->vf159(); return;
}

void sub_1403b52d0(struct s_1403b52d0_0 *a1, struct s_14523dbb0_1 *a2)
{
    uint64_t v1;
    struct s_14523dbb0_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_14523dbb0_0 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_14523dbb0) {
        ((fn_t)v1)(v2, a2, sub_14523dbb0); return;
    }
    ((void (*)(FD_ANYARGS))sub_14523dbb0)(v2, a2, 176); return;
}

uint64_t sub_1403b52f0(struct s_1403b52f0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4, v5, v6;
    void *v3, *v8, *v11, *v13;
    uint64_t v7, v9;
    struct s_1403b52f0_32 *v10;
    bool v12;

    v1 = a1->f0x28d_8;
    a1->f0x28d_8 = (v1 & 0xfd) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 2);
    sub_1452d6390(a1);
    sub_145478fe0(a1);
    v2 = a1->f0x200_32;
    v4 = v2 << 4;
    v3 = (void *)a1->f0x208_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (void *)(uint64_t)(uint8_t)(v5 << 4);
    v9 = (uint64_t)(v5 >> 4) * 272 + (uint64_t)v8;
    if (v9 != v7) {
        v10 = ((struct s_1403b52f0_32 *)(((char *)(v3)) + (v9 + 16)));
        do {
            v11 = (void *)v10->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11, v8, v9)   != 0) {
                sub_1402e4850(a1, ((struct s_1402e4850_1 *)(v10->f0x0_64)));
                a1->f0x28d_8 = a1->f0x28d_8 & 0xfd;
            }
            if (v5 == v4) {
                v7 = v4;
                goto continue_b18;
            }
            v7 = v5 + 1;
            for (;;) {
                v12 = (uint32_t)v7 == v4;
                if ((uint32_t)v7 >= v4) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) goto continue_b18;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v4;
        continue_b18:
            v9 = ((uint32_t)v7 & 0xf) << 4;
            v8 = ((char *)(v3)) + (uint64_t)((uint32_t)v7 >> 4) * 272 + v9;
            v10 = ((struct s_1403b52f0_32 *)(((char *)(v8)) + 16));
            v5 = v7;
        } while ((uint64_t)v8 != (uint64_t)(a1->f0x200_32 & 0xfffffff) * 272 + a1->f0x208_64);
    }
    if ((a1->f0x28d_8 & 2) != 0) {
        v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v7 = sub_14515c160(*(uint32_u *)(((char *)(v13)) + 156));
        if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
            v7 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v13)), 0x20035, 3, 1, 5);
        }
    }
    return v7;
}

void sub_1403b54a0(struct s_1403b54a0_0 *a1)
{
    a1->f0x2ba_8 = a1->f0x2ba_8 | 4;
    return;
}

void sub_1403b54b0(struct s_1403b54b0_0 *a1, struct s_1403b54b0_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7, v9, v13, v15, v16;
    void *v6, *v8, *v10, *v11, *v12, *v17;
    struct s_1403b54b0_32 *v14;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        v3 = (v1 > 1 ? v2 : 1) + v1;
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6), (uint8_t)v2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v8 = ((char *)(v6)) + 72;
            v9 = 0;
            do {
                v10 = (void *)(v4 + v9);
                if (v10 != NULL) {
                    v11 = ((char *)(v8)) + v9;
                    *(v256_u *)v10 = *(v256_u *)(((char *)(v11)) - 72);
                    *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v11)) - 40);
                    v12 = ((char *)(v11)) - 32;
                    *(uint64_u *)(((char *)(v10)) + 40) = *(uint64_u *)v12;
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)(((char *)(v10)) + 64) = *(uint32_u *)(((char *)(v11)) - 8);
                    *(uint128_u *)(((char *)(v10)) + 48) = *(uint128_u *)(((char *)(v11)) - 24);
                    *(uint32_u *)(((char *)(v10)) + 72) = *(uint32_u *)v11;
                }
                v9 = v9 + 80;
            } while (v7 != v9);
            v13 = 0;
            do {
                v14 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v6)) + v13 + 40)));
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v14->f0x30_64)));
                }
                v13 = v13 + 80;
            } while (v7 != v13);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v4;
        a1->f0x0_32 = v3;
        v16 = a1->f0x4_32;
    } else {
        v16 = v1;
        v4 = a1->f0x8_64;
    }
    a1->f0x4_32 = v16 + 1;
    if (v4 != 0) {
        v17 = (void *)(v4 + (uint64_t)(uint32_t)v16 * 80);
        *(v256_u *)v17 = *(v256_u *)a2;
        *(uint32_u *)(((char *)(v17)) + 32) = a2->f0x20_32;
        *(uint64_u *)(((char *)(v17)) + 40) = a2->f0x28_64;
        a2->f0x28_64 = 0;
        *(uint32_u *)(((char *)(v17)) + 64) = a2->f0x40_32;
        *(uint128_u *)(((char *)(v17)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
        *(uint32_u *)(((char *)(v17)) + 72) = a2->f0x48_32;
    }
    return;
}

void sub_1403b5630(struct s_1403b5630_0 *a1, uint64_t a2, void *a3)
{
    if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
        sub_14024cdd0(a1, 9, *(uint32_u *)a3); return;
    }
    return;
}

void sub_1403b5650(struct s_144efd710_0 *a1, struct s_1403b5650_1 *a2)
{
    uint32_t v1, v3;
    struct s_1403b5650_32 *v2;
    uint128_t v4, v6, v8, v9, v10, v12, v19, v20;
    struct s_1403b5650_33 *v5;
    struct s_144e2d5a0_0 *v7;
    float v11, v13, v14, v15, v16, v17, v18, v21;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[4];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1403b5650_32 *)sub_144fa1050(v1);
    if (v2 == NULL) {
        v4 = 0;
        v3 = v1;
    } else {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v2->f0x8_64,   &v4);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_1403b5650_33 *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        v6 = 0x3f22f983;
    } else {
        v7 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
        v8 = sub_144e2d5a0(v7, ((struct s_1400016d0_33 *)(v5->f0x8_64 & 0xfffffffffffffff0)), local_4c, 0, 0);
        v6 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8)) * 0.63661975f), 0, 32);
    }
    v9 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) + -1.5707964f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = as_f32((uint32_t)v10) + -1.5707964f;
    v12 = insert128(v10, as_u32(v11), 0, 32);
    if (as_f32((uint32_t)v4) > 1.5707964f) {
        v13 = 1.5707964f - f32_sqrt(f32_fma(-v11, v11, 2.4674013f));
    } else {
        v13 = as_f32((uint32_t)(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (as_f32((uint32_t)v4) > -1.5707964f) {
            if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v4)), 0)) {
                v13 = 1.5707964f - f32_sqrt(f32_fma(-v11, v11, 2.4674013f));
            }
        }
    }
    v14 = as_f32((uint32_t)v6) * v13;
    local_50 = 0;
    sub_144efd710(a1, 0x2deefaddb2fc78f0, &local_50);
    local_54 = 0;
    sub_144efd710(a1, 0x2deefaddc3d6a6a8, &local_54);
    v15 = *(float_u *)&g_14abbef4c * 16.0f;
    v16 = as_f32(local_50);
    v17 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32)));
    if (!(as_f32((uint32_t)v4) > 0.0f)) {
        v18 = as_f32(local_54);
        v19 = (uint128_t)as_u32(f32_fma(-v17, v16, v16));
        v20 = insert128(v6, as_u32(f32_fma(v17, v14 - v18, v18)), 0, 32);
    } else {
        v21 = as_f32(local_54);
        v19 = insert128(v6, as_u32(f32_fma(v17, v14 - v16, v16)), 0, 32);
        v20 = (uint128_t)as_u32(f32_fma(-v17, v21, v21));
    }
    if ((int32_t)((uint32_t)v19 & 0x7fffffff) >= 2139095040) {
        v19 = 0;
    }
    if ((int32_t)((uint32_t)v20 & 0x7fffffff) >= 2139095040) {
        v20 = 0;
    }
    sub_144f82240(a1, 0x2deefaddb2fc78f0, v19, 2);
    sub_144f82240(a1, 0x2deefaddc3d6a6a8, v20, 2); return;
}

void class_1463b60c0::vf159()
{
    this->f0x230_8 = this->f0x230_8 | 2;
    return;
}

uint64_t sub_1403b5880(struct s_1403b5880_0 *a1, uint64_t a2, struct s_1403b6c20_1 *a3)
{
    uint32_t v1;
    uint8_t local_14[19];

    v1 = a1->f0x480_32;
    *(uint32_u *)&local_14[8] = v1;
    *(uint64_u *)local_14 = 0;
    *(uint32_u *)&local_14[12] = 0;
    *(uint32_u *)&local_14[15] = 0;
    return sub_1403b6c20(((struct s_1403b6c20_0 *)(a1)), a3, ((struct s_1403b6c20_2 *)(local_14)));
}

int32_t sub_1403b58c0(struct s_1403b58c0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x84_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        a1->f0x84_32 = v3;
        v2 = v3;
    }
    return v2;
}

int32_t sub_1403b58e0(struct s_1403b58e0_0 *a1, struct s_1403b58e0_1 *a2)
{
    struct s_1403b58e0_32 *v1, *v4, *v7;
    uint32_t v2, v3, v5, v11;
    uint64_t v6, v9;
    struct s_1403b58e0_1 *v8, *v10;
    uint32_t local_40;
    uint32_t local_3c;

    sub_1403b5a30(a2, &local_40);
    v1 = (struct s_1403b58e0_32 *)a1->f0x158_64;
    v2 = a1->f0x154_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = local_40;
        v6 = (uint64_t)v2 << 4;
        v7 = ((struct s_1403b58e0_32 *)(((char *)((void *)v1)) + v6));
        for (;;) {
            v8 = (struct s_1403b58e0_1 *)v1->f0x0_64;
            if (v8 != NULL) {
                sub_1403b5a30(v8, &local_3c);
                if (local_3c == v5) break;
            }
            if (v6 == 16) {
                v1 = v7;
                break;
            }
            v1 = ((struct s_1403b58e0_32 *)(((char *)((void *)v1)) + 16));
            v6 = v6 - 16;
        }
        v3 = a1->f0x154_32;
        v4 = v1;
        v1 = (struct s_1403b58e0_32 *)a1->f0x158_64;
    }
    v9 = v3;
    if ((uint64_t)v4 == (v9 << 4) + (uint64_t)v1) {
        if (__builtin_expect(!!(v3 == a1->f0x150_32), 0)) {
            ((void (*)(FD_ANYARGS))sub_142966c70)(((char *)((void *)a1)) + 336, (v3 > 1 ? v3 >> 1 : 1) + v3, __noarg);
            v9 = a1->f0x154_32;
            v3 = v9;
            v1 = (struct s_1403b58e0_32 *)a1->f0x158_64;
        }
        a1->f0x154_32 = v3 + 1;
        v4 = ((struct s_1403b58e0_32 *)(((char *)((void *)v1)) + (v9 << 4)));
        if (v1 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_32 = 0;
        }
    }
    if (__builtin_expect(!!(v4->f0x0_64 != (uint64_t)a2), 0)) {
        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(a2->f0x30_64 + 16))));
        v10 = (struct s_1403b58e0_1 *)v4->f0x0_64;
        if (v10 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v10->f0x30_64)));
        }
        v4->f0x0_64 = (uint64_t)a2;
    }
    v11 = *(uint32_u *)&g_14abbef44;
    v4->f0x8_32 = v11;
    return v11;
}

void sub_1403b5a30(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x34355b73));
    v1 = (struct s_140092760_0 *)local_18;
    local_1c = 0;
    if ((uint8_t)sub_140092760(v1, &local_1c) != 0) {
        v2 = local_1c;
        if (v2 != 0x2cbca648 && v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = 0x839abc01;
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_1403b5a90(struct s_1403b5a90_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 0x5f9dc969), 0)) {
        v2 = 0;
        v3 = 0;
    } else if (v1 != 0xb631015a) {
        v2 = 2;
        v3 = 0;
    } else {
        v2 = 0;
        v3 = 1;
    }
    a1->f0x314_32 = v2;
    a1->f0x33d_8 = v3;
    a1->f0x33c_8 = 1;
    return v2;
}

int32_t sub_1403b5ad0(struct s_1403b5ad0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint32_t local_14;

    local_14 = 0xbf800000;
    v1 = sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), 0x2d851b3e, &local_14);
    if (as_f32(local_14) >= 0.0f) {
        return v1;
    }
    v2 = a1->f0x308_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
        v3 = 2;
    } else {
        if (__builtin_expect(!!(((uint8_t)v2 & 4) == 0), 1)) {
            return (uint64_t)v2;
        }
        v3 = 8;
    }
    v4 = v2 | v3;
    a1->f0x308_32 = v4;
    return (uint64_t)v4;
}

uint64_t sub_1403b5b40(struct s_1403b5b40_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    int32_t v1, v2, v12, v13;
    void *v3, *v4, *v11, *v15, *v16;
    uint64_t v5, v6, v7, v8, v9, v10, v14;
    struct s_140264ac0_0 *v17;
    uint8_t local_34[4];

    *(uint8_t *)local_34 = a3;
    v1 = *(uint32_u *)a2;
    v2 = a1->f0x41a4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x41a8_64;
        v4 = v3;
        v5 = 0;
        do {
            if (*(uint32_u *)v4 == v1) {
                v6 = (uint32_t)v5;
                v7 = (v6 << 2) + (v6 << 3);
                *(uint32_u *)(((char *)(v3)) + v7) = v1;
                v8 = a1->f0x41a8_64 + v7 + 4;
                v9 = a1->f0x41a8_64 + v7 + 8;
                *(uint32_u *)v8 = (*(uint32_u *)v8 & 0x80000000) + 1;
                *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfe) | (uint8_t)a4;
                goto L_b16;
            }
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 12;
        } while (v2 != v5);
    }
    if (v2 != a1->f0x41a0_32) {
        v10 = v2;
        v11 = (void *)a1->f0x41a8_64;
    } else {
        v12 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v12 < 9) {
            v13 = v2;
            v11 = ((char *)((void *)a1)) + 0x41b0;
        } else {
            v11 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
            v13 = a1->f0x41a4_32;
        }
        if (v13 != 0) {
            v14 = v13;
            memcpy(v11, ((void *)(a1->f0x41a8_64)), (v14 << 2) + (v14 << 3));
        }
        v15 = (void *)a1->f0x41a8_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 0x41b0 == (uint64_t)v15)) == 0) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x41a8_64 = (uint64_t)v11;
        a1->f0x41a0_32 = v12;
        v10 = a1->f0x41a4_32;
        a4 = (uint32_t)a4;
    }
    a1->f0x41a4_32 = v10 + 1;
    v16 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 12;
    *(uint32_u *)v16 = v1;
    *(uint32_u *)(((char *)(v16)) + 4) = 1;
    *(uint8_t *)(((char *)(v16)) + 8) = a4;
    *(uint16_u *)(((char *)(v16)) + 9) = *(uint16_u *)&local_34[1];
    *(uint8_t *)(((char *)(v16)) + 11) = *(uint8_t *)&local_34[3];
L_b16:
    v17 = (struct s_140264ac0_0 *)sub_144e6e9f0(a1);
    return sub_140264ac0(v17, (uint64_t)*(uint32_u *)a2 | 0x100000000, local_34, 0x8000);
}

uint64_t sub_1403b5cf0(struct s_1403b5cf0_0 *a1)
{
    uint32_t v1;
    struct s_1403b5d70_0 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1403b5d70_0 *)sub_1451cc460(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((uint64_t)(sub_1406151a0(a1)));
    v2 = (struct s_1403b5d70_0 *)sub_1403b5d70(v2, (uint32_t)v3);
    if (__builtin_expect(!!((uint32_t)(uint64_t)v2 != 1), 0)) {
        if ((uint32_t)(uint64_t)v2 == 2) {
            v4 = (a1->f0xb78_8 & 0xf3) | 4;
            a1->f0xb78_8 = v4;
            a1->f0xb50_32 = 0;
            v2 = (struct s_1403b5d70_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | v4);
        }
    } else {
        v2 = (struct s_1403b5d70_0 *)sub_144e23bb0(v1);
        if (v2 != NULL) {
            *(uint8_t *)(((char *)((void *)v2)) + 20) = *(uint8_t *)(((char *)((void *)v2)) + 20) | 8;
        }
    }
    return (uint64_t)v2;
}

int32_t sub_1403b5d70(struct s_1403b5d70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x598_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = ((char *)((void *)a1)) + (v2 << 3);
        if (*(uint32_u *)(((char *)(v3)) + 1368) == a2) break;
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return 0;
        }
    }
    return *(uint32_u *)(((char *)(v3)) + 1372);
}

uint64_t sub_1403b5da0(struct s_1403bdc20_0 *a1)
{
    return sub_1403bdc20(a1);
}

uint64_t sub_1403b5db0(struct s_1403b5db0_0 *a1, uint64_t a2)
{
    struct s_1403b5db0_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_1403b5db0_32 *)a1->f0x8_64;
    v2 = VCALL(v1, 1)(v1);
    v3 = (struct s_1403b5db0_32 *)a1->f0x8_64;
    v4 = sub_1403b7460(((struct s_1403b7460_0 *)(a1)), ((void *)(v3->f0x8_64)), v3->f0x10_8, (uint32_t)v2, a2);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 24)))));
    }
    return v4;
}

int8_t sub_1403b5e00(struct s_1403b5e00_0 *a1)
{
    return a1->f0x1c_8;
}

void sub_1403b5e10(struct s_1403b5e10_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 < 758813014), 0)) {
        if (v1 > -1557227694) {
            if (v1 <= -969864700) {
                if (v1 == -1149991095) {
                    a1->f0x420_8 = a1->f0x420_8 | 0x40;
                    return;
                }
                if (v1 == -1557227693) {
                    a1->f0x420_8 = a1->f0x420_8 | 0x10;
                    return;
                }
                if (v1 != -1134258996) {
                    return;
                }
                a1->f0x420_8 = a1->f0x420_8 | 0x20;
                return;
            }
            if (v1 >= 134554371) {
                if (v1 == 145552398) {
                    a1->f0x420_8 = a1->f0x420_8 | 4;
                    return;
                }
                if (v1 == 510268003) {
                    a1->f0x424_8 = a1->f0x424_8 | 2;
                    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
                }
                if (v1 != 134554371) {
                    return;
                }
                a1->f0x421_8 = a1->f0x421_8 | 0x40;
                return;
            }
            if (v1 > -376896973) {
                if (v1 == -376896972) {
                    a1->f0x420_8 = a1->f0x420_8 | 2;
                    return;
                }
                if (v1 != -75307227) {
                    return;
                }
                a1->f0x422_8 = a1->f0x422_8 | 0x10;
                return;
            }
            if (v1 == -617300691) {
                a1->f0x422_8 = a1->f0x422_8 | 2;
                return;
            }
            if (v1 == -870532401) {
                a1->f0x424_8 = a1->f0x424_8 | 4;
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
            }
            if (v1 != -969864699) {
                return;
            }
            a1->f0x422_8 = a1->f0x422_8 | 0x40;
            return;
        }
        if (v1 < -1823155791) {
            if (v1 == -1862501252) {
                a1->f0x422_8 = a1->f0x422_8 | 1;
                return;
            }
            if (v1 == -2123837669) {
                a1->f0x421_8 = a1->f0x421_8 | 2;
                return;
            }
            if (v1 != -1954068763) {
                return;
            }
            a1->f0x424_8 = a1->f0x424_8 | 1;
            return;
        }
        if (v1 == -1823155791) {
            a1->f0x420_8 = a1->f0x420_8 | 8;
            return;
        }
        if (v1 != -1608130482) {
            if (v1 != -1745176551) {
                return;
            }
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            a1->f0x421_8 = a1->f0x421_8 | 0x10;
            return;
        }
    } else {
        if (v1 < 1751590656) {
            if (v1 <= 1086292166) {
                if (v1 == 758813014) {
                    a1->f0x420_8 = a1->f0x420_8 | 1;
                    return;
                }
                if (__builtin_expect(!!(v1 == 798412315), 1)) {
                    a1->f0x424_8 = a1->f0x424_8 | 8;
                    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
                }
                if (v1 != 1058063932) {
                    return;
                }
                a1->f0x424_8 = a1->f0x424_8 & 0xfe;
                return;
            }
            if (v1 >= 1732178886) {
                if (v1 != 1732178886) {
                    return;
                }
                a1->f0x421_8 = a1->f0x421_8 | 1;
                return;
            }
            if (v1 >= 1617281561) {
                if (v1 != 1617281561) {
                    return;
                }
                a1->f0x422_8 = a1->f0x422_8 | 8;
                return;
            }
            if (__builtin_expect(!!(v1 == 1086292167), 1)) {
                v2 = a1->f0x422_8;
                a1->f0x420_8 = 255;
                a1->f0x421_8 = a1->f0x421_8 | 0x63;
                a1->f0x422_8 = (v2 & 0x86) | 0x78;
                return;
            }
            if (v1 == 1217303616) {
                a1->f0x422_8 = a1->f0x422_8 | 4;
                return;
            }
            if (v1 != 1602040195) {
                return;
            }
            a1->f0x421_8 = a1->f0x421_8 | 0x80;
            return;
        }
        if (v1 > 1964231377) {
            if (v1 == 1964231378) {
                a1->f0x421_8 = a1->f0x421_8 | 0x20;
                return;
            }
            if (v1 == 2123253383) {
                a1->f0x420_8 = a1->f0x420_8 | 0x80;
                return;
            }
            if (__builtin_expect(!!(v1 != 2028987862), 0)) {
                return;
            }
            a1->f0x421_8 = a1->f0x421_8 | 8;
            return;
        }
        if (v1 != 1939932066) {
            if (v1 != 1751590656) {
                return;
            }
            a1->f0x422_8 = a1->f0x422_8 | 0x20;
            return;
        }
    }
    a1->f0x421_8 = a1->f0x421_8 | 4;
    return;
}

uint64_t sub_1403b6110(struct s_1403b6110_0 *a1)
{
    struct s_1403b6110_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    struct s_1403b6110_33 *v4;
    struct s_1403b6110_34 *v6;
    void *v8;
    uint8_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23;
    struct s_1403b6110_35 *v21;
    struct s_144e2ab30_2 *v22;
    uint8_t local_188[48];
    uint8_t local_158[48];
    uint8_t local_128[48];
    uint8_t local_f0[40];
    uint8_t local_c8[48];
    uint8_t local_98[48];
    uint8_t local_68[56];

    v1 = (struct s_1403b6110_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e238f0(v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_1403b6110_33 *)sub_144f12500(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = sub_144d9fa40(v2);
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v8 = (void *)(v5 + v7);
        v9 = *(uint8_t *)(((char *)(v8)) + 24);
        if (v9 == 30) {
            v10 = *(uint8_t *)(((char *)(v8)) + 25);
            if (v10 != 30) {
                v11 = v10;
                v6 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v5 + ((uint64_t)v11 << 3) + 160)));
            } else {
                v12 = *(uint8_t *)(((char *)(v8)) + 26);
                if (v12 != 30) {
                    v13 = v12;
                    v6 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v5 + ((uint64_t)v13 << 3) + 160)));
                } else {
                    v14 = *(uint8_t *)(((char *)(v8)) + 27);
                    if (v14 != 30) {
                        v15 = v14;
                        v6 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v5 + ((uint64_t)v15 << 3) + 160)));
                    } else {
                        v16 = *(uint8_t *)(((char *)(v8)) + 28);
                        if (v16 != 30) {
                            v17 = v16;
                            v6 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v5 + ((uint64_t)v17 << 3) + 160)));
                        } else {
                            v18 = *(uint8_t *)(((char *)(v8)) + 29);
                            if (v18 != 30) {
                                v19 = v18;
                                v6 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v5 + ((uint64_t)v19 << 3) + 160)));
                            } else {
                                v6 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v20 = v9;
            v6 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v5 + ((uint64_t)v20 << 3) + 160)));
        }
    }
    v21 = (struct s_1403b6110_35 *)a1->f0xb8_64;
    if (v21 != NULL) {
        v22 = (struct s_144e2ab30_2 *)v21->f0xc0_64;
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            v23 = 0;
            goto L_b11;
        }
    }
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v22 = (struct s_144e2ab30_2 *)v6->f0x18_64;
    if (v22 == NULL) {
        return (uint64_t)v6;
    }
    v23 = 1;
L_b11:
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_f0)));
    if ((uint8_t)sub_1403b6fe0(v1, v22, ((struct s_1405668f0_0 *)(local_f0))) == 0) {
        v1 = (struct s_1403b6110_32 *)sub_144e2aa90(local_f0);
        return (uint64_t)v1;
    }
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c8[12] = 0x3f800000;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[12] = 0x3f800000;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[12] = 0x3f800000;
    *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_128[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_128[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_1403b63a0(((struct s_1400247d0_1 *)(local_f0)), 0x216b0232, local_c8, __noarg) == 0) {
        v1 = (struct s_1403b6110_32 *)sub_144e2aa90(local_f0);
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_1403b63a0(((struct s_1400247d0_1 *)(local_f0)), 0x34c53e77, local_128, __noarg) == 0) {
        v1 = (struct s_1403b6110_32 *)sub_144e2aa90(local_f0);
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(v23 == 0), 0)) {
        sub_144990310(a1, ((struct s_1400247d0_1 *)(local_f0)), local_c8, local_128, ((uint64_t)(local_188)), ((uint64_t)(local_158)));
    } else {
        sub_1403bf0a0(a1, local_c8, local_128, local_188, ((uint64_t)(local_158)));
    }
    sub_1403bdfc0(local_68, local_188, v1);
    sub_1403bdfc0(local_98, local_158, v1);
    sub_1403c08e0(v4->f0x8_64, v4->f0x641_8, local_68, local_98);
    v1 = (struct s_1403b6110_32 *)sub_144e2aa90(local_f0);
    return (uint64_t)v1;
}

int32_t sub_1403b63a0(struct s_1403b63a0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t local_1c;

    v1 = sub_14006feb0(((struct class_146699e40 *)(a1->f0x8_64)), a2, &local_1c);
    if ((uint8_t)v1 != 0) {
        sub_14525b7d0(((struct s_1405668f0_0 *)(a1)), local_1c, a3, a4);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_1403b63e0(struct s_1403c43b0_0 *a1)
{
    sub_1403c43b0(a1); return;
}

struct s_1403b63f0_1 *sub_1403b63f0(struct s_1403b63f0_0 *a1, struct s_1403b63f0_1 *a2)
{
    struct s_1403b4e90_1 *v1;

    v1 = (struct s_1403b4e90_1 *)a1->f0x10_64;
    if (v1 == NULL) {
        return a2;
    }
    return ((struct s_1403b4e50_1 *)(sub_1403b4e90(((struct s_1400525e0_35 *)(a2->f0x8_64)), v1, 0)));
}

uint64_t sub_1403b6410(struct s_1403b6410_0 *a1, struct s_1403b6410_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v10, v12;
    uint8_t v2, v15;
    struct s_1403b6410_32 *v3;
    uint64_t v5, v6, v7, v9, v14, v16, v17, v18;
    void *v8, *v11;
    struct s_1403b6410_33 *v13;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = a2->f0x4_32;
    v2 = 1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = (struct s_1403b6410_32 *)a1->f0x8_64;
        v4 = v3->f0xf4_32;
        if (v4 != 0) {
            v5 = v3->f0xf8_64;
            v6 = (uint64_t)v4 << 6;
            do {
                if (*(uint32_u *)v5 != v1) goto continue_1403b644e;
                v7 = v5 + 56;
                v8 = *(ptr_u *)v7;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = VCALL(v8, 3)(v8, v3);
                    if ((uint32_t)v9 == 1) {
                        v10 = a3;
                        goto L_b13;
                    }
                    v11 = *(ptr_u *)v7;
                    v12 = *(uint32_u *)(VCALL(v11, 5)(v11)   + 104);
                    if (v12 == *(uint32_u *)(*(uint64_u *)&g_146de96b8 + 104)) {
                        return v12;
                    }
                }
                v2 = 0;
                goto L_b8;
            continue_1403b644e:
                v5 = v5 + 64;
                v6 = v6 - 64;
            } while (v6 != 0);
        }
    }
    v5 = 0;
L_b8:
    v9 = sub_140c647e0(((struct s_14023d040_32 *)(a1->f0x8_64)), a1->f0x80_64, a3);
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        return v9;
    }
    sub_1403b65a0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_3c, a2->f0x4_32);
    v9 = ((uint64_t)(sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_38, local_3c, 0, 1, 0, 0)));
    v13 = (struct s_1403b6410_33 *)local_38;
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        return v9;
    }
    v13->f0x6b_8 = v13->f0x6b_8 | 0x10;
    v14 = sub_1403b6550(((struct s_1402493a0_36 *)(v13)));
    v15 = (uint8_t)v14 | v2;
    v9 = (v14 & 0xffffffffffffff00) | v15;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        return v9;
    }
    v10 = a3 + 1;
L_b13:
    v16 = v5 + 12;
    if (*(uint32_u *)v16 == 0) {
        return v9;
    }
    v17 = 0;
    v18 = 0;
    for (;;) {
        sub_1403b6410(a1, ((struct s_140001550_33 *)(*(uint64_u *)(v5 + 16) + v17)), v10);
        v9 = *(uint32_u *)v16;
        v18 = v18 + 1;
        v17 = v17 + 64;
        if (__builtin_expect(!!(v18 >= v9), 1)) {
            return v9;
        }
    }
}

int8_t sub_1403b6550(struct s_1403b6550_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1403b6550_32 *v5;
    bool v6;
    uint8_t v7;

    if (__builtin_expect(!!((a1->f0x68_8 & 1) != 0), 0)) {
        if (*(uint64_u *)(a1->f0x18_64 + 1208) != 0) {
            return 1;
        }
    }
    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v3 = ((uint64_t)v1 << 3) - 8;
    v2 = (void *)a1->f0x30_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140231120_104 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = v5->f0xb4_32 != 1;
        v7 = v6;
        if (v6) {
            return v7;
        }
        if (v3 == v4) {
            return v7;
        }
        v4 = v4 + 8;
    }
}

void sub_1403b65a0(struct s_1403b65a0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10, *v14;
    uint128_t v4, v8;

    if ((uint32_t)a3 == 0) {
        *(uint32_u *)a2 = a3;
        return;
    }
    v1 = a1->f0x28_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = a3;
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = (uint32_t)a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != (uint32_t)a3) goto continue_1403b6611;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    *(uint32_u *)a2 = a3;
                    return;
                }
                v14 = *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    *(uint32_u *)a2 = a3;
                    return;
                }
                VCALL(v14, 1)(v14, v8, a1);
                if (*(uint32_u *)a2 != 0) {
                    return;
                }
                a3 = (uint32_t)a3;
                *(uint32_u *)a2 = a3;
                return;
            continue_1403b6611:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint32_u *)a2 = a3;
    return;
}

uint64_t sub_1403b6690(struct s_1403c5660_0 *a1, struct s_1403c5660_1 *a2)
{
    return sub_1403c5660(a1, a2);
}

uint64_t sub_1403b66a0(struct s_1403c17f0_0 *a1, void *a2)
{
    return sub_1403c17f0(a1, a2, 1);
}

void sub_1403b66b0(struct s_1403b7060_0 *a1, void *a2)
{
    sub_1403b7060(a1, *(uint32_u *)a2); return;
}

void sub_1403b66c0(struct s_1403b6c10_0 *a1)
{
    sub_1403b6c10(a1); return;
}

void sub_1403b66d0(void *a1, struct s_1403b66d0_1 *a2)
{
    struct s_1403b66d0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (struct s_1403b66d0_32 *)a2->f0x8_64;
    v2 = sub_1403b7990(v1->f0x40_32);
    if ((uint8_t)v2 == 255) {
        return;
    }
    v3 = sub_1403b6760(v1);
    v4 = sub_1403b6850(v1);
    v5 = sub_1403b68a0(v1);
    if ((uint8_t)v3 != 255) {
        sub_1452174a0(a1, (uint8_t)v2, (uint8_t)v3, (uint8_t)v4, (uint8_t)v5);
    }
    v6 = sub_1403b6800(v1);
    if ((uint8_t)v6 != 255) {
        sub_1452174f0(a1, (uint8_t)v2, (uint8_t)v6, (uint8_t)v4, (uint8_t)v5);
    }
    return;
}

int8_t sub_1403b6760(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x5e0f5030));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 255;
    } else {
        v3 = sub_1403b67b0(local_14);
    }
    return v3;
}

int8_t sub_1403b67b0(int32_t a1)
{
    if (!(a1 < -529254038)) {
        if (__builtin_expect(!!(a1 == -529254038), 1)) {
            return 0;
        }
        if (a1 == 787077923) {
            return 1;
        }
        if (a1 == 2032065410) {
            return 2;
        }
    } else {
        if (a1 == -1950833611) {
            return 3;
        }
        if (a1 == -691725048) {
            return 4;
        }
    }
    return 255;
}

int8_t sub_1403b6800(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x5505f4f6));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 255;
    } else {
        v3 = sub_1403b6930(local_14);
    }
    return v3;
}

int8_t sub_1403b6850(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x76cf4cdd));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 2;
    } else {
        v3 = sub_1403b68f0(local_14);
    }
    return v3;
}

int32_t sub_1403b68a0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x24adf200));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_1403b6ec0(local_14);
    }
    return v2;
}

int8_t sub_1403b68f0(int32_t a1)
{
    if (a1 > 1101671318) {
        if (a1 == 1101671319) {
            return 0;
        }
        if (a1 == 1960865708) {
            return 2;
        }
    } else {
        if (a1 == 209722732) {
            return 1;
        }
        if (a1 == 977420264) {
            return 3;
        }
    }
    return 255;
}

int8_t sub_1403b6930(int32_t a1)
{
    if (a1 < 600114597) {
        if (a1 > 457498377) {
            if (a1 == 457498378) {
                return 8;
            }
            if (a1 == 493038497) {
                return 0;
            }
        } else {
            if (a1 == -1208984288) {
                return 3;
            }
            if (a1 == -988146248) {
                return 7;
            }
        }
    } else if (a1 < 822679031) {
        if (a1 == 600114597) {
            return 1;
        }
        if (a1 == 716791397) {
            return 6;
        }
    } else {
        if (a1 == 822679031) {
            return 2;
        }
        if (a1 == 1361415637) {
            return 4;
        }
        if (a1 == 1960865708) {
            return 5;
        }
    }
    return 255;
}

uint64_t sub_1403b69b0(struct s_1403b69b0_0 *a1, struct s_1403b69b0_1 *a2)
{
    struct s_1403b69b0_32 *v1, *v9;
    uint64_t v2, v7;
    uint32_t v3, v5;
    uint8_t v4, v6;
    struct s_14017c310_0 *v8;
    float v10, v11, v12, v14, v15, v16;
    uint128_t v13;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_1403b69b0_32 *)a2->f0x8_64;
    sub_1403b6b40(v1, &local_4c);
    v2 = sub_1403b6b80(v1, &local_50);
    v3 = local_4c;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = v1->f0x4c_f32 != v1->f0x48_f32;
    }
    v5 = local_50;
    v6 = (v5 != 0) | v4;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        return (v2 & 0xffffffffffffff00) | v6;
    }
    v7 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 == 0) {
        return v7;
    }
    v8 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v7)));
    if (v4 == 0) {
        v7 = (uint64_t)v8;
        if (v5 == 0) {
            return v7;
        }
        return sub_140437e10(((struct s_140437e10_0 *)(v8)), (uint64_t)v5 | 0x100000000, 0);
    }
    v9 = (struct s_1403b69b0_32 *)a2->f0x8_64;
    v10 = v9->f0x48_f32;
    v11 = v9->f0x4c_f32;
    v12 = v11 - v10;
    local_54 = 0x3f800000;
    v13 = a2->f0x1c_32;
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v10 <= v11), (uint128_t)as_u32(v12 + 1.0f), (uint128_t)as_u32(v12))) * as_f32((uint32_t)(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    local_58 = as_u32(v14);
    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x280_64)), 0xad2b14ce, &local_54, 0) != 0) {
        v15 = as_f32(local_54);
        v16 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15);
        if (v16 > 1e-6f) {
            local_58 = as_u32(v14 / v16);
        }
    }
    v7 = sub_14017c310(v8, v3, &local_58, 2);
    if (v5 != 0) {
        return sub_140437e10(((struct s_140437e10_0 *)(v8)), (uint64_t)v5 | 0x100000000, 0);
    }
    return v7;
}

void sub_1403b6b40(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    *(uint32_u *)a2 = 0;
    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x94d6ca2f));
    sub_140092760(((struct s_140014c20_0 *)(local_18)), a2);
    return;
}

int8_t sub_1403b6b80(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    *(uint32_u *)a2 = 0;
    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xe578fd6b));
    return sub_140092760(((struct s_140014c20_0 *)(local_18)), a2);
}

int8_t sub_1403b6bc0(struct s_1403b6bc0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a2;
    v2 = 1;
    if (__builtin_expect(!!(v1 != 0x613f98), 0)) {
        if (v1 != 0x633f579) {
            return v2;
        }
        v2 = 2;
    }
    a1->f0x423_8 = a1->f0x423_8 | v2;
    return v2;
}

int32_t sub_1403b6be0(struct s_1403b6be0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x58d5582b || v1 == 0x640f27ef) {
        a1->f0x7d0_8 = 1;
    }
    return v1;
}

void sub_1403b6c00(struct s_1403bdf30_0 *a1, struct s_1403b6c00_1 *a2)
{
    sub_1403bdf30(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_1403b6c10(struct s_1403b6c10_0 *a1)
{
    a1->f0x2ba_8 = a1->f0x2ba_8 | 8;
    return;
}

uint64_t sub_1403b6c20(struct s_1403b6c20_0 *a1, struct s_1403b6c20_1 *a2, struct s_1403b6c20_2 *a3)
{
    uint32_t v1, v4, v11, v12, v15, v20, v22, v23, v25;
    uint8_t v2, v14, v24;
    struct s_1403b6c20_32 *v3;
    uint64_t v5, v6, v7, v9, v17, v18, v26, v27;
    void *v8, *v10, *v16, *v19;
    struct s_1403b6c20_33 *v13;
    float v21;
    uint32_t local_7c;
    uint8_t local_78[20];
    uint64_t local_60;

    v1 = a2->f0x4_32;
    sub_1403b65a0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_7c, v1);
    v2 = 1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = (struct s_1403b6c20_32 *)a1->f0x8_64;
        v4 = v3->f0xf4_32;
        if (v4 != 0) {
            v5 = v3->f0xf8_64;
            v6 = (uint64_t)v4 << 6;
            do {
                if (*(uint32_u *)v5 != v1) goto continue_1403b6c7f;
                v7 = v5 + 56;
                v8 = *(ptr_u *)v7;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = VCALL(v8, 3)(v8);
                    if ((uint32_t)v9 == 1) goto L_b17;
                    v10 = *(ptr_u *)v7;
                    v11 = *(uint32_u *)(VCALL(v10, 5)(v10)   + 104);
                    if (v11 == *(uint32_u *)(*(uint64_u *)&g_146de96b8 + 104)) {
                        return v11;
                    }
                }
                v2 = 0;
                goto L_b8;
            continue_1403b6c7f:
                v5 = v5 + 64;
                v6 = v6 - 64;
            } while (v6 != 0);
        }
    }
    v5 = 0;
L_b8:
    v12 = a3->f0x0_32;
    a3->f0x0_32 = v12 + 1;
    v9 = sub_140c647e0(((struct s_14023d040_32 *)(a1->f0x8_64)), a1->f0x80_64, v12);
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        return v9;
    }
    v9 = ((uint64_t)(sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_60, local_7c, 0, 1, 0, 0)));
    v13 = (struct s_1403b6c20_33 *)local_60;
    if (v13 == NULL) {
        return v9;
    }
    if (a1->f0x43c_32 == 8) {
        v14 = a1->f0x497_8 & 0x10;
        v9 = (v9 & 0xffffffffffffff00) | v14;
        if (v14 != 0 && (v13->f0x6b_8 & 2) != 0) goto L_b16;
    }
    v15 = a2->f0xc_32;
    if (v15 != 0) {
        v16 = (void *)a2->f0x10_64;
        v17 = (uint64_t)v15 << 3;
        v18 = 0;
        for (;;) {
            v19 = *(ptr_u *)(((char *)(v16)) + v18);
            v20 = *(uint32_u *)(VCALL(v19, 1)(v19)   + 104);
            if (v20 != *(uint32_u *)(*(uint64_u *)&g_146de02a0 + 104)) goto continue_1403b6d40;
            v21 = a3->f0x4_f32 + a3->f0x8_f32;
            a3->f0x4_f32 = v21;
            a3->f0x8_32 = 0;
            if (__builtin_expect(!!(a3->f0x0_32 == 1), 0)) {
                a3->f0x10_8 = 1;
                v22 = 0x80000;
                v23 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            } else {
                v24 = a3->f0x10_8;
                v22 = (uint64_t)(((uint32_t)(uint8_t)~v24 & 1) << 19) + 0x80000;
                v23 = (__clobbered_r8 & 0xffffffffffffff00) | v24;
            }
            if (__builtin_expect(!!((v13->f0x68_32 & v22) != 0), 0)) {
                v9 = sub_1403c3490(v13, v21, (uint8_t)v23 & 1);
                if ((uint8_t)v9 == 0) break;
                v23 = v23;
            }
            v9 = sub_1403b6ea0(((struct s_1403b6ea0_0 *)(v13)), v21, (uint8_t)v23 & 1);
            break;
        continue_1403b6d40:
            v18 = v18 + 8;
            if (__builtin_expect(!!(v17 == v18), 1)) {
                v9 = v20;
                break;
            }
        }
    }
L_b16:
    a3->f0x8_32 = v13->f0x50_32;
    if (v2 != 0) {
        return v9;
    }
L_b17:
    v25 = *(uint32_u *)(v5 + 12);
    if (v25 == 0) {
        return v9;
    }
    v26 = *(uint64_u *)(v5 + 16);
    v27 = (uint64_t)v25 << 6;
    for (;;) {
        *(uint32_u *)&local_78[16] = a3->f0x10_32;
        *(uint128_t *)local_78 = *(uint128_u *)a3;
        v9 = sub_1403b6c20(a1, ((struct s_1403b6c20_1 *)(v26)), ((struct s_1403b6c20_2 *)(local_78)));
        if (v27 == 64) {
            return v9;
        }
        v26 = v26 + 64;
        v27 = v27 - 64;
    }
}

struct class_14659e650 *class_14671dc50__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de1570));
}

struct class_14659e650 *class_14671a5b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de0908));
}

uint64_t sub_1403b6ea0(struct s_1403b6ea0_0 *a1, float a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        a1->f0x5c_32 = as_u32(a2);
        v1 = 0x80000;
    } else {
        a1->f0x60_32 = as_u32(a2);
        v1 = 0x100000;
    }
    a1->f0x68_64 = a1->f0x68_64 | v1;
    return v1;
}

int32_t sub_1403b6ec0(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 > -156532324), 0)) {
        if (a1 > 665492623) {
            if (a1 > 824276733) {
                if (a1 == 824276734) {
                    return 8;
                }
                if (a1 == 1342939866) {
                    return 10;
                }
                v1 = 0;
            } else {
                if (a1 == 665492624) {
                    return 15;
                }
                if (a1 == 681246682) {
                    return 5;
                }
                v1 = 0;
            }
        } else if (a1 > 141913038) {
            if (a1 == 141913039) {
                return 14;
            }
            if (a1 == 311270705) {
                return 9;
            }
            v1 = 0;
        } else {
            if (a1 == -156532323) {
                return 3;
            }
            if (a1 == -73429485) {
                return 16;
            }
            v1 = 0;
        }
    } else if (a1 > -1171159623) {
        if (__builtin_expect(!!(a1 > -1062711039), 0)) {
            if (a1 == -1062711038) {
                return 13;
            }
            if (a1 == -548155266) {
                return 12;
            }
            v1 = 0;
        } else {
            if (__builtin_expect(!!(a1 == -1171159622), 1)) {
                return 6;
            }
            if (a1 == -1076599789) {
                return 2;
            }
            v1 = 0;
        }
    } else if (a1 > -1434348784) {
        if (a1 == -1434348783) {
            return 7;
        }
        if (a1 == -1334694843) {
            return 11;
        }
        v1 = 0;
    } else {
        if (a1 == -1870467532) {
            return 4;
        }
        if (a1 != -1530566945) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

uint64_t sub_1403b6fd0(struct s_1403c0520_0 *a1, uint64_t a2, struct s_1403c0520_1 *a3)
{
    return sub_1403c0520(a1, a3, 0);
}

int8_t sub_1403b6fe0(struct s_1403b6fe0_0 *a1, struct s_144e2ab30_2 *a2, struct s_144e2ab30_0 *a3)
{
    uint32_t v1;
    struct s_1403b6fe0_32 *v2;
    struct s_144e2ab70_1 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403b6fe0_32 *)sub_144d9fa40(v1);
    if (v2 == NULL || v2->f0x408_32 != *(uint32_u *)&g_14abbef44) {
        return 0;
    }
    v3 = (struct s_144e2ab70_1 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_1451cc460(v1)));
        if (a2 == NULL || v4 == 0) {
            return 0;
        }
        sub_144e2ab30(a3, v3, a2);
        return 1;
    }
    return 0;
}

void sub_1403b7060(struct s_1403b7060_0 *a1, uint32_t a2)
{
    if (a2 == 0xeea25b57) {
        a1->f0x2bb_8 = a1->f0x2bb_8 | 2;
    }
    return;
}

uint64_t sub_1403b7070(struct s_1403b7070_0 *a1, struct s_1403b7070_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_140d83150_0 *v2;
    struct s_144d9e2f0_0 *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ~a1->f0x588_8;
    if ((v1 & 0xc) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_140d83150_0 *)sub_144f399e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14909971c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14909971c);
        if (*(uint32_u *)&g_14909971c == -1) {
            *(uint32_u *)&g_149099718 = 0xdf4da13d;
            sub_1455db934(&g_14909971c);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149099724 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149099724);
        if (*(uint32_u *)&g_149099724 == -1) {
            *(uint32_u *)&g_149099720 = 0xf1036c51;
            sub_1455db934(&g_149099724);
        }
    }
    v2 = (struct s_140d83150_0 *)sub_1451dc340(a1->f0x8_64);
    if (v2 != NULL) {
        sub_140092750(&local_28, sub_144d9e2f0(v3, *(uint32_u *)&g_149099718));
        sub_140014c20(((struct s_140014c20_0 *)(local_28)), &local_1c, 0);
        ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v3, *(uint32_u *)&g_149099720, 0), 0);
        sub_140014c20(((struct s_140014c20_0 *)(local_28)), &local_20, 0);
        v2 = (struct s_140d83150_0 *)sub_1403b71f0(v2, local_1c, local_20);
    }
    return (uint64_t)v2;
}

uint64_t sub_1403b71f0(struct s_140d83150_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v3;
    float v2;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = a3;
    local_14 = 0;
    local_1c = 0;
    local_20 = 0x40a00000;
    sub_140d83180(a2, &local_18, &local_1c, &local_14, ((uint64_t)(&local_20)));
    ((void (*)(FD_ANYARGS))sub_140200ca0)(((char *)((void *)a1)) + 2368,   &v1);
    v2 = as_f32(local_14);
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v1) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v2))) & 1) != 0), 0)) {
        v3 = insert128(v1, as_u32(as_f32((uint32_t)v1) / v2), 0, 32);
    } else {
        v3 = 0x3f800000;
    }
    return sub_140d83150(a1, v3, local_20, local_1c, local_18);
}

void sub_1403b7290(struct s_1403b72a0_0 *a1)
{
    sub_1403b72a0(a1); return;
}

void sub_1403b72a0(struct s_1403b72a0_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 | 2;
    return;
}

void sub_1403b72b0(struct s_1403b72b0_0 *a1, struct s_140b37f20_2 *a2)
{
    struct s_14526ac10_0 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v7;
    uint8_t v5;
    void *v8;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    if (a2 == NULL) {
        return;
    }
    if (((uint32_t)a1->f0x88_64 & 0x40) != 0) {
        return;
    }
    sub_140bbc9b0(a1);
    if ((a1->f0x194_8 & 1) != 0) {
        v1 = ((struct s_140003c10_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (((uint32_t)a1->f0x1d4_8 ^ 1) << 4) + 152)));
        if ((uint8_t)sub_144d9db40(v1) == 0) {
            sub_140bbd940(a1);
        } else {
            v2 = sub_14526ac00(v1);
            v3 = a1->f0x194_32;
            if ((uint8_t)v2 == 0) {
                if (((uint8_t)v3 & 0x20) != 0) {
                    a1->f0x194_32 = v3 | 0x10;
                }
            } else {
                a1->f0x194_32 = v3 & 0xfffffffe;
                sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 152 + ((uint32_t)a1->f0x1d4_8 << 4))));
                a1->f0x1d4_8 = a1->f0x1d4_8 ^ 1;
                if ((uint8_t)sub_140bbd500(a1) == 0) {
                    sub_140bbd940(a1);
                } else {
                    a1->f0x194_8 = a1->f0x194_8 | 2;
                }
            }
        }
    }
    v4 = a1->f0x194_32;
    if (((uint8_t)v4 & 2) == 0) {
        v5 = v4;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_30);
        sub_1417a6340(a1, a2);
        v6 = a1->f0x194_32 & 0xfffffffd;
        a1->f0x194_32 = v6;
        v5 = v6;
    }
    if ((v5 & 0x10) != 0) {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_38);
        sub_140b37f20(a1, ((struct s_140b37f20_1 *)(local_38)), a2);
        v7 = a1->f0x194_32 & 0xffffffef;
        a1->f0x194_32 = v7;
        v5 = v7;
    }
    if ((v5 & 4) != 0) {
        v8 = ((char *)((void *)a1)) + 456;
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_40);
        sub_1413758b0(a1, a2, __noarg);
        a1->f0x194_8 = a1->f0x194_8 & 0xfb;
        *(uint32_u *)v8 = 0xbf800000;
    }
    return;
}

int32_t sub_1403b7440(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 != 0x6a82789f), 0)) {
        if (__builtin_expect(!!(v1 == 0x7e1c8464), 0)) {
            *(uint8_t *)(((char *)(a1)) + 2106) = 1;
            return v1;
        }
    } else {
        *(uint8_t *)(((char *)(a1)) + 2107) = 1;
    }
    return v1;
}

int32_t sub_1403b7460(struct s_1403b7460_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_1403b7460_32 *v1;
    uint32_t v2, v5, v9;
    struct s_1403b7460_33 *v3, *v4;
    void *v6;
    uint64_t v7, v10, v11;
    struct s_1403b7460_34 *v8;
    struct s_1403b7460_35 *v12;
    struct s_1403b7460_36 *v13;
    uint32_t local_a2c;
    uint8_t local_a28[2536];

    a1->f0x48_32 = *(uint32_u *)&g_14abbef44;
    v1 = (struct s_1403b7460_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1403b7460_33 *)v1->f0x20_64;
        local_a2c = a4;
        sub_1403b75d0(((struct s_1403b75d0_0 *)(v3)));
        v4 = ((struct s_1403b7460_33 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b13;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            rbx = 0;
            do {
                v8 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v6)) + rbx)));
                if (v8 == NULL) goto continue_b12;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   == 0) goto continue_b12;
                v9 = local_a2c;
                if (a2 != NULL) {
                    if (__builtin_expect(!!(v8->f0x20_64 != 0), 0)) {
                        v10 = sub_1453e93d0(v8, ((struct s_140014c60_34 *)(a1->f0x0_64)));
                        VCALL(a2, 3)(a2, v10, a5);
                    } else {
                        sub_1403b7610(((struct s_1400704c0_1 *)(local_a28)), v8);
                        v11 = sub_1453e93d0(v8, ((struct s_140014c60_34 *)(a1->f0x0_64)));
                        VCALL(a2, 3)(a2, v11, a5);
                        sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a28[2528])));
                    }
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    v12 = ((struct s_140001440_32 *)(*(ptr_u *)(a1->f0x0_64 + 16)));
                    if (v12 != NULL) {
                        v13 = (struct s_1403b7460_36 *)sub_144e371c0(v12->f0x9c_32);
                        if (v13 != NULL) {
                            v13->f0x62_8 = 1;
                        }
                    }
                }
                return ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
            continue_b12:
                rbx = rbx + 8;
            } while (v7 != rbx);
        continue_b13:
            v4 = (struct s_1403b7460_33 *)v4->f0x28_64;
        } while (v4 != NULL);
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_1403b75c0(struct s_144ecfdc0_0 *a1)
{
    sub_144ecfdc0(a1); return;
}

void sub_1403b75d0(struct s_1403b75d0_0 *a1)
{
    if ((uint8_t)sub_1403b7600(a1->f0x3c_32, a1->f0x40_8) == 0) {
        sub_144ecfb50(a1); return;
    }
    return;
}

int8_t sub_1403b7600(uint32_t a1, uint8_t a2)
{
    return (*(uint32_u *)&g_14abbef44 == a1) & a2;
}

struct s_1403b7610_0 *sub_1403b7610(struct s_1403b7610_0 *a1, struct s_144ed00a0_0 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 264;
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    a1->f0x48_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x78_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 226) = v256(0, 0, 0, 0);
    sub_144ed0150(v1);
    a1->f0x9e0_64 = (uint64_t)a2;
    a1->f0x78_64 = (uint64_t)v1;
    sub_144ed00a0(a2, a1);
    return a1;
}

int32_t sub_1403b76a0(struct s_1403b76a0_0 *a1, struct s_1403b76a0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    int64_t v2, v8, v9, v10, v11, v12, v13, v14, v18;
    struct s_144d9e2f0_0 *v3;
    uint32_t v4, v7, v19;
    struct s_1401b5d90_0 *v5;
    struct s_142448f90_0 *v6;
    int32_t v15;
    struct s_1403b76a0_34 *v16, *v17;
    void *v20;
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = ~a1->f0x588_8;
    if ((v1 & 0xc) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = sub_144f399e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14909972c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14909972c);
        if (*(uint32_u *)&g_14909972c == -1) {
            *(uint32_u *)&g_149099728 = 0xf1c00ccb;
            sub_1455db934(&g_14909972c);
        }
    }
    v4 = *(uint32_u *)&g_149099728;
    sub_140092750(&local_30, sub_144d9e2f0(v3, v4));
    v5 = (struct s_1401b5d90_0 *)local_30;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(v5) == 0), 0)) {
        sub_140092750(&local_38, sub_144d9e2f0(v3, v4));
        local_40 = 1;
        v6 = (struct s_142448f90_0 *)local_38;
        if ((uint8_t)sub_142448f90(v6, &local_40) == 0) {
            v7 = 0;
        } else {
            v8 = local_40;
            v9 = v8 != 1 ? v8 + (uint64_t)&local_40 : 0;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (uint8_t)sub_1402a6b60(((void *)(v8 == 1 ? v8 : (uint64_t)local_68 - (uint64_t)local_28 + 40 + v8))) != 0 ? v9 : (uint64_t)&g_14678d1ba,   &v10);
            v7 = v10;
        }
        v11 = local_40;
        v12 = (uint64_t)&local_40 + v11;
        if (((v12 == 0) | (v11 == 1)) != 0) {
            v13 = v7;
            v2 = sub_1406b0800(a1, v13, 49);
            return v2;
        }
        v14 = *(uint64_u *)&g_149e4ff18;
        if (((v14 <= v12) & (v14 != 0) & (v14 + 0x1000000 > v12)) == 0) {
            sub_144d9c130(v12);
        } else {
            v15 = *(uint32_u *)&g_149e4ff10;
            if (v15 == 0) {
                v13 = v7;
                v2 = sub_1406b0800(a1, v13, 49);
                return v2;
            }
            v16 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
            v17 = v16;
            v18 = ((uint64_t)(uint32_t)v15 << 3) + ((uint64_t)(uint32_t)v15 << 4);
            do {
                if (v17->f0x0_64 == v12) {
                    v17->f0x10_8 = 0;
                    break;
                }
                v17 = ((struct s_14000d780_32 *)(((char *)((void *)v17)) + 24));
                v18 = v18 - 24;
            } while (v18 != 0);
            if (v15 >= 1) {
                v19 = v15 - 1;
                v20 = ((char *)((void *)v16)) + (uint64_t)v19 * 24;
                if (*(uint64_u *)v20 == v12) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v20)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v19;
                }
            }
        }
        v13 = v7;
    } else {
        v13 = *(uint32_u *)sub_1403b78b0(v5);
    }
    v2 = sub_1406b0800(a1, v13, 49);
    return v2;
}

void *sub_1403b78b0(struct s_1401b5d90_0 *a1)
{
    return (void *)((uint8_t)sub_1401b5d90(a1) != 0 ? (uint64_t)a1 + 8 : 0);
}

uint128_t sub_1403b78e0(struct s_1403b7cb0_0 *a1, struct s_1403b78e0_1 *a2)
{
    return sub_1403b7cb0(a1, a2->f0x20_32);
}

void sub_1403b78f0(struct s_1403b78f0_0 *a1, struct s_1403c5330_1 *a2)
{
    sub_1403c5330(((struct s_140214df0_32 *)(a1->f0x10_64)), a2); return;
}

uint64_t sub_1403b7900(uint64_t a1, struct s_1403b7900_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1403b7900_2 *v4;

    v1 = *(ptr_u *)(a2->f0x128_64 + 64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_1403be420(((void *)(a2->f0x120_64)), a2, v1 == NULL);
    }
    v2 = *(uint32_u *)v1;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return sub_1403be420(((void *)(a2->f0x120_64)), a2, v1 == NULL);
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return sub_1403be420(((void *)(a2->f0x120_64)), a2, v1 == NULL);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
            return 2;
        }
    }
    return sub_1403be420(((void *)(a2->f0x120_64)), a2, v1 == NULL);
}

int32_t sub_1403b7990(uint32_t a1)
{
    uint32_t v1;

    if ((uint32_t)sub_1403dbd90(0) == a1) {
        return 0;
    }
    if ((uint32_t)sub_1403dbd90(1) == a1) {
        return 1;
    }
    if ((uint32_t)sub_1403dbd90(2) == a1) {
        return 2;
    }
    if ((uint32_t)sub_1403dbd90(3) == a1) {
        return 3;
    }
    if ((uint32_t)sub_1403dbd90(4) == a1) {
        return 4;
    }
    if ((uint32_t)sub_1403dbd90(5) == a1) {
        return 5;
    }
    if ((uint32_t)sub_1403dbd90(6) == a1) {
        return 6;
    }
    if ((uint32_t)sub_1403dbd90(7) == a1) {
        return 7;
    }
    if ((uint32_t)sub_1403dbd90(8) == a1) {
        return 8;
    }
    if ((uint32_t)sub_1403dbd90(9) == a1) {
        return 9;
    }
    if ((uint32_t)sub_1403dbd90(10) == a1) {
        return 10;
    }
    if ((uint32_t)sub_1403dbd90(11) == a1) {
        return 11;
    }
    if ((uint32_t)sub_1403dbd90(12) == a1) {
        return 12;
    }
    if ((uint32_t)sub_1403dbd90(13) == a1) {
        return 13;
    }
    if ((uint32_t)sub_1403dbd90(14) == a1) {
        return 14;
    }
    if ((uint32_t)sub_1403dbd90(15) == a1) {
        return 15;
    }
    if ((uint32_t)sub_1403dbd90(16) == a1) {
        return 16;
    }
    if ((uint32_t)sub_1403dbd90(17) == a1) {
        return 17;
    }
    if ((uint32_t)sub_1403dbd90(18) == a1) {
        return 18;
    }
    if ((uint32_t)sub_1403dbd90(19) == a1) {
        return 19;
    }
    if ((uint32_t)sub_1403dbd90(20) == a1) {
        return 20;
    }
    if ((uint32_t)sub_1403dbd90(21) == a1) {
        return 21;
    }
    if ((uint32_t)sub_1403dbd90(22) == a1) {
        return 22;
    }
    if ((uint32_t)sub_1403dbd90(23) == a1) {
        return 23;
    }
    if ((uint32_t)sub_1403dbd90(24) == a1) {
        return 24;
    }
    if ((uint32_t)sub_1403dbd90(25) == a1) {
        return 25;
    }
    if ((uint32_t)sub_1403dbd90(26) == a1) {
        return 26;
    }
    if ((uint32_t)sub_1403dbd90(27) == a1) {
        v1 = 27;
    } else if ((uint32_t)sub_1403dbd90(28) == a1) {
        v1 = 28;
    } else if ((uint32_t)sub_1403dbd90(29) == a1) {
        v1 = 29;
    } else {
        v1 = (uint8_t)(-(int32_t)((uint32_t)sub_1403dbd90(30) != a1) | 0x1e);
    }
    return v1;
}

int32_t sub_1403b7bb0(uint64_t a1, struct s_1403b7bb0_1 *a2)
{
    uint64_t v1;
    struct s_1403b7bb0_32 *v2;
    uint8_t local_58[52];

    *(uint8_t *)local_58 = 0;
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_58[48] = 0x7f7fffff;
    v1 = sub_1403be810(((struct s_1400cb5a0_34 *)(a2->f0x120_64)), a2, ((struct s_1403be810_2 *)(local_58)));
    if ((uint32_t)v1 != 0 && *(uint8_t *)local_58 == 1) {
        v2 = (struct s_1403b7bb0_32 *)a2->f0x128_64;
        v2->f0x50_32 = (uint32_t)as_u128(atan2f(*(uint32_u *)&local_58[32], (uint128_t)*(uint32_u *)&local_58[36] ^ u128(0x8000000080000000, 0x8000000080000000)));
        v2->f0x54_32 = *(uint32_u *)&local_58[48];
        v1 = (uint32_t)v1;
    }
    return v1;
}

uint64_t sub_1403b7c30(struct s_1403b7c30_0 *a1, void *a2)
{
    struct s_1403b7c30_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;
    uint64_t v5, v6, v7, v8;

    v1 = (struct s_1403b7c30_32 *)a1->f0x290_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)v1->f0xe0_64;
    v4 = v1->f0x151_8;
    v1 = (struct s_1403b7c30_32 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v5 = (uint32_t)v4 << 3;
    v6 = 0;
    v7 = (uint64_t)v1;
    do {
        v8 = *(uint64_u *)(((char *)(v3)) + v6);
        if (v2 == (uint32_t)v8) {
            v7 = sub_140437e10(((struct s_140437e10_0 *)(v1)), (v8 >> 32) | 0x100000000, 0);
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return v7;
}

uint128_t sub_1403b7cb0(struct s_1403b7cb0_0 *a1, float a2)
{
    if (a2 > 0.0f) {
        a1->f0x9_8 = a1->f0x9_8 | 2;
    }
    return 0;
}

int32_t sub_1403b7cc0(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 != 0xfc86b701), 0)) {
        if (v1 == 0x7e1c8464) {
            *(uint8_t *)(((char *)(a1)) + 2297) = 1;
            return v1;
        }
        if (v1 == 0x2e312a0) {
            *(uint8_t *)(((char *)(a1)) + 2299) = 1;
            return v1;
        }
    } else {
        *(uint8_t *)(((char *)(a1)) + 2298) = 1;
    }
    return v1;
}

uint64_t class_14647bd90::vf3(struct s_1400704c0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = sub_145302110(((struct class_146600350 *)(this->f0x10_64)), this->f0x18_64, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (void *)this->f0x18_64;
        return VCALL(v2, 3)(v2, a2, a3);
    }
    return v1;
}

int32_t sub_1403b7d40(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 != 0x2e312a0), 0)) {
        if (v1 == 0x7e1c8464) {
            *(uint8_t *)(((char *)(a1)) + 1985) = 1;
            return v1;
        }
        if (v1 == 0x84b3b23e) {
            *(uint8_t *)(((char *)(a1)) + 1984) = 1;
            return v1;
        }
        v2 = v1;
    } else {
        *(uint8_t *)(((char *)(a1)) + 1988) = 1;
        *(uint8_t *)(((char *)(a1)) + 1984) = 1;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_1403b7d80(struct s_1403b7d80_0 *a1, struct s_1403b7d80_1 *a2, struct s_1403b7d80_2 *a3)
{
    void *v1, *v21, *v41, *v73;
    uint8_t v2;
    uint128_t v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25, v28, v31, v38, v39, v40,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v64, v66, v74, v76;
    float v4, v9, v10, v42, v57, v58, v59, v60, v61, v62, v63, v65;
    uint64_t v5, v8, v32, v33, v36, v37, v67, v68, v71, v72;
    int64_t v6, v34, v69;
    int32_t v7, v11, v23, v26, v27, v29, v30, v75, v77;
    struct s_1403b7d80_32 *v35;
    struct s_1403b7d80_34 *v70;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[100];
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

    v1 = ((char *)((void *)a2)) + 144;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a3->f0x3d_8;
    local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    ((uint128_t (*)(FD_ANYARGS))sub_1403b85a0)(a1, a2, v2, &local_c8,   &v3);
    v4 = a2->f0x84_f32 * a2->f0x80_f32;
    if (__builtin_expect(!!((int32_t)a1->f0x204_32 > 0), 0)) {
        v5 = 20;
        v6 = 0;
        for (;;) {
            v7 = a1->f0x298_32;
            v8 = a1->f0x208_64 + v5;
            local_138 = *(uint128_t *)(v8 - 20);
            sub_1403bc1c0(local_1c8, a2, ((struct s_1403bc1c0_2 *)(&local_138)), v7);
            v9 = *(float_u *)v8 / a1->f0x2a0_f32;
            v10 = f32_min_x86(1.0f, v9);
            v11 = -(int32_t)(v9 < 0.0f);
            v12 = sub_1403bbd80(((struct s_1403bbd80_0 *)(a1)), ((struct s_1403b90b0_1 *)(a2->f0xc0_64)), *(uint32_u *)(v8 - 4));
            v13 = *(uint128_t *)&local_1c8[16];
            v14 = *(uint128_t *)&local_1c8[48];
            local_158 = v14;
            local_148 = v13;
            sub_1403bdcc0(a1, ((struct s_1400044d0_16 *)(&local_1d8)), &local_148, &local_158, ((uint64_t)(a2)), ((uint64_t)(a3)), ~v11 & as_u32(v10), (uint32_t)v12);
            v15 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v16 = local_1d8;
            v6 = v6 + 1;
            v5 = v5 + 32;
            v17 = v_fadd32x4(v16, *(uint128_u *)v1);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v1 = v17;
            v20 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v14), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v19, v19, 1, 3), v_fneg32x4(v15)));
            v21 = ((char *)((void *)a2)) + 160;
            v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7))), *(uint128_u *)v21);
            *(uint128_t *)v21 = v22;
            if (v6 >= (int32_t)a1->f0x204_32) break;
        }
    } else {
        v17 = 0;
        v22 = 0;
    }
    if (__builtin_expect(!!((a1->f0x2a5_8 & 2) != 0), 0)) {
        v23 = a1->f0x4_32;
        v24 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v25 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v26 = a3->f0x4_32;
        v27 = a1->f0x40_32;
        local_e8 = v25;
        local_d8 = v24;
        sub_1403be340(v23, v27, local_1c8, &local_d8, ((uint64_t)(&local_e8)), v26, (uint32_t)v3);
        v28 = (uint128_t)as_u32(v4 * 9.8f * a3->f0x2c_f32);
        v17 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_1c8, v17);
        *(uint128_t *)v1 = v17;
    } else {
        v25 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v24 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    }
    v29 = a1->f0x8_32;
    v30 = a3->f0x18_32;
    local_108 = v25;
    local_f8 = v24;
    sub_1403b8510(v29, &local_1d8, &local_f8, &local_108, v30, (uint32_t)v3);
    v31 = (uint128_t)as_u32(v4 * a3->f0x2c_f32);
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), local_1d8, v17);
    if ((int32_t)a1->f0x1c4_32 >= 1) {
        v32 = 0;
        v33 = 0;
        v34 = 0;
        do {
            v35 = (struct s_1403b7d80_32 *)a2->f0xd8_64;
            if (__builtin_expect(!!(v35 == NULL), 0)) {
                v36 = 0;
            } else {
                v36 = v35->f0x8_64 + v32;
            }
            v37 = *(uint64_u *)(a2->f0xb0_64 + 8);
            *(v256_u *)&local_1c8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1c8[96] = 0;
            sub_1403b8650(((struct s_1403b8650_0 *)(a1)), a3, a2, ((struct s_1403b8650_3 *)(v37 + v33)), v36, ((uint64_t)(local_1c8)));
            v38 = a3->f0x2c_32;
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v34 = v34 + 1;
            v40 = v_fadd32x4(v_fadd32x4(*(uint128_t *)&local_1c8[16], *(uint128_u *)&local_1c8[48]), *(uint128_u *)&local_1c8[80]);
            *(uint128_t *)v1 = v_fmuladd32x4(v39, v_fadd32x4(v_fadd32x4(*(uint128_t *)local_1c8, *(uint128_u *)&local_1c8[32]), *(uint128_u *)&local_1c8[64]), *(uint128_u *)v1);
            v41 = ((char *)((void *)a2)) + 160;
            v22 = v_fmuladd32x4(v39, v40, *(uint128_u *)v41);
            *(uint128_t *)v41 = v22;
            v32 = v32 + 4;
            v33 = v33 + 72;
        } while (v34 < (int32_t)a1->f0x1c4_32);
    }
    v42 = a2->f0x88_f32;
    if (__builtin_expect(!!(v42 > 0.0f), 0)) {
        v43 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v44 = v_fmul32x4(v43, v43);
        v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = rsqrtps(v46);
        v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
        v49 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), 0);
        v50 = v_select32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48);
        v51 = a2->f0x18_32;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = rcpps(v50);
        v54 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v52);
        v55 = rcpps(v54);
        v56 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v57 = as_f32((uint32_t)v_select32x4(v56, v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)), v54));
        v58 = v57 * v57;
        v59 = v58 * v58;
        v60 = f32_fma(v59 * v59 * v57, f32_fma(v58, f32_fma(v58, f32_fma(v58, f32_fma(v58, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v58 * v57, f32_fma(v58, f32_fma(v58, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v56 & (((uint32_t)v54 & 0x80000000) | 0x3fc90fdb)) + v57));
        v61 = as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v52)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v60 + as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v60), 0, 32))));
        if (v61 > 0.0f) {
            v62 = 1.5707964f - v61;
            v63 = 1.5707964f - f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62);
            if (v63 > 0.0f) {
                v64 = *(uint128_t *)a2;
                v65 = v63 * 20.0f * a2->f0x80_f32;
                v66 = (uint128_t)as_u32(v65 * (1.0f - as_f32((uint32_t)sub_1403bf080(v42))));
                *(uint128_t *)(((char *)((void *)a2)) + 160) = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v22);
            }
        }
    }
    if ((int32_t)a1->f0x1e4_32 >= 1) {
        v67 = 0;
        v68 = 0;
        v69 = 0;
        do {
            v70 = (struct s_1403b7d80_34 *)a2->f0xd0_64;
            if (__builtin_expect(!!(v70 == NULL), 0)) {
                v71 = 0;
            } else {
                v71 = v70->f0x8_64 + v67;
            }
            v72 = *(uint64_u *)(a2->f0xb8_64 + 8);
            *(uint128_t *)local_1c8 = 0;
            local_1e8 = 0;
            sub_1403bb2c0(a1, a3, a2, ((struct s_1403bb2c0_3 *)(v72 + v68)), v71, ((uint64_t)(local_1c8)), ((uint64_t)(&local_1e8)));
            v73 = ((char *)((void *)a2)) + 160;
            v74 = *(uint128_t *)v73;
            v69 = v69 + 1;
            *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)local_1c8);
            *(uint128_t *)v73 = v_fadd32x4(v74, local_1e8);
            v67 = v67 + 32;
            v68 = v68 + 144;
        } while (v69 < (int32_t)a1->f0x1e4_32);
    }
    v75 = a1->f0x28c_32;
    v76 = *(uint128_t *)(((char *)((void *)a1)) + 656);
    v77 = a2->f0xe0_32;
    local_128 = *(uint128_t *)(((char *)((void *)a2)) + 240);
    local_118 = v76;
    sub_1403bbe30(v75, &local_118, v77, &local_128, ((uint64_t)(a2)));
    return;
}

void sub_1403b8510(float a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = *(uint128_t *)a4;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = (uint128_t)as_u32(v2 * v1 * a1 * as_f32((uint32_t)sub_14523ed70(v_shuffle64x2(v5, v5, 1, 2))));
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000));
    return;
}

uint128_t sub_1403b85a0(struct s_1403b85a0_0 *a1, void *a2, uint8_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    float v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    if ((a3 & 1) != 0) {
        v2 = 0;
    } else {
        local_58 = 0;
        sub_14523e810(((struct s_14523e810_0 *)(((char *)((void *)a1)) + 288)), &local_48, a2, 1, ((uint64_t)(&local_58)));
        v2 = local_48;
    }
    v3 = a1->f0x54_f32;
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 64), v_fadd32x4(v2, v1)), *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < as_f32((uint32_t)v4)), 0, 32), v4, (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v7))));
}

void sub_1403b8650(struct s_1403b8650_0 *a1, struct s_1403b8650_1 *a2, struct s_1403b8650_2 *a3, struct s_1403b8650_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1403b8650_32 *v1, *v90;
    uint16_t v2, v91;
    void *v3, *v27, *v37, *v79, *v87, *v93, *v99, *v106, *v109;
    uint128_t v4, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v28, v29,
        v32, v33, v34, v35, v36, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v83, v84, v85, v86, v88, v89, v103, v105, v107, v108, v110, v111,
        v112;
    uint32_t v5, v8, v9, v26, v30, v80, v102, v104;
    uint8_t v6, v10, v81, v82;
    struct s_1403b8650_33 *v20;
    struct s_1403b8650_34 *v31;
    float v38, v40, v92, v95, v96, v98, v100, v101;
    uint64_t v94, v97;
    uint32_t local_30c;
    uint8_t local_308[64];
    uint8_t local_2c8[64];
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
    uint8_t local_138[48];
    uint128_t local_f8;

    sub_1403b9d00(local_2c8, a3, a4);
    v1 = (struct s_1403b8650_32 *)a4->f0x8_64;
    v2 = v1->f0x88_16;
    v3 = (void *)a4->f0x30_64;
    sub_14523f080(local_2c8, sub_1403b9010(v2, v3));
    v4 = sub_1403b8ff0(v2, v3);
    v5 = a2->f0x10_32;
    v6 = a3->f0x8e_8;
    local_148 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v7 = sub_1403b9200(&local_148, v6, v1, v5);
    v8 = v1->f0x0_32;
    v9 = v1->f0x7c_32;
    v10 = a2->f0x3d_8;
    local_158 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    sub_1403bacb0(((struct s_1403bacb0_0 *)(a1)), local_308, a3, v10, ((uint64_t)(&local_158)), ((uint64_t)(local_2c8)), v8, v9, (uint32_t)v7);
    v11 = *(uint128_t *)&local_2c8[16];
    v12 = *(uint128_t *)local_308;
    local_178 = *(uint128_t *)&local_2c8[32];
    local_168 = v11;
    local_188 = v12;
    v13 = sub_14523ec50(&local_168, &local_178, &local_188);
    v14 = *(uint128_t *)a3;
    v15 = *(uint128_t *)&a3->f0x10_32;
    local_1a8 = v15;
    local_198 = v14;
    local_1b8 = v12;
    v16 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v13))), 0, 32));
    v17 = sub_1403b9070(&local_198, &local_1a8, &local_1b8);
    local_1d8 = v15;
    local_1c8 = v14;
    local_1e8 = v12;
    v18 = sub_1403b9510(((struct s_1403b9510_0 *)(v1)), &local_1c8, &local_1d8, &local_1e8);
    v19 = *(uint128_t *)&local_2c8[48];
    v20 = (struct s_1403b8650_33 *)a4->f0x40_64;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = *(uint128_u *)(((char *)((void *)a4)) + 56);
    v25 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v19), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v23, v23, 1, 3), v_fneg32x4(v22)));
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        v26 = atomic_add32((uint64_t)&v20->f0x8_32, 1);
        v1 = (struct s_1403b8650_32 *)a4->f0x8_64;
        v12 = *(uint128_t *)local_308;
    }
    v27 = (void *)a5;
    v28 = sub_1403b9140(v1, v16, v4, ((struct s_1403573d0_32 *)((uint64_t)v24)), (uint64_t)(v24 >> 64));
    v29 = sub_1403b9850(((struct s_1403b9850_0 *)(a1)), a4, ((struct s_1403b90b0_1 *)(a3->f0xc0_64)));
    v30 = a4->f0x18_32;
    local_1f8 = v12;
    sub_14523ecb0(((struct s_1400044d0_16 *)(local_138)), local_2c8, &local_1f8, as_f32((uint32_t)v28) * (as_f32((uint32_t)v18) * as_f32((uint32_t)v29)), v30);
    v31 = (struct s_1403b8650_34 *)a6;
    v32 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    *(uint128_t *)v31 = *(uint128_t *)local_138;
    v34 = *(uint128_t *)v31;
    v35 = v_fneg32x4(v33);
    v36 = v_fmuladd32x4(v35, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
    v37 = ((char *)((void *)v31)) + 16;
    *(uint128_t *)v37 = v36;
    v38 = a3->f0x88_f32;
    if (__builtin_expect(!!(v38 > 0.0f), 0)) {
        v39 = sub_1403bf080(v38);
        v40 = as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2));
        v31->f0x8_f32 = f32_min_x86(v40 * as_f32((uint32_t)v39), v40);
        v41 = *(uint128_t *)&a3->f0x10_32;
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        *(uint64_u *)&local_308[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_308[56] = 0x3f8000003f800000;
        v44 = v_shuffle32x4(v_fmul32x4(v41, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = rsqrtps(v46);
        v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = v_fmul32x4(v48, v48);
        *(uint64_u *)&local_308[32] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_308[40] = 0x7fffffff7fffffff;
        v50 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v51 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50);
        v52 = v_fmuladd32x4(v_fmul32x4(v49, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v53 = rsqrtps(v51);
        v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v51);
        v55 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v56 = a3->f0x14_32;
        local_30c = as_u32(1.5707964f - as_f32((uint32_t)v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v52), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v54, v52))));
        v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = rsqrtps(v58);
        v60 = a3->f0x18_32;
        v61 = a3->f0x10_32;
        *(uint128_t *)&local_308[16] = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        local_f8 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
        sub_145058cd0(((struct s_140822e30_0 *)(local_138)), ((struct s_14001b8c0_0 *)(&local_f8)), 0.1f);
        v62 = v_fmuladd32x4(*(uint128_t *)&local_308[16], *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)local_138)));
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_shuffle32x4(v_fmul32x4(v62, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v66 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), *(uint128_u *)&local_308[48]);
        v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v68 = rsqrtps(v66);
        v69 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v70 = v69 & *(uint128_u *)&local_308[32];
        v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
        v72 = v_fmul32x4(v69, v69);
        v73 = v_fmuladd32x4(v_fmul32x4(v72, v72), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v74 = rsqrtps(v71);
        v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v71);
        if (1.5707964f - as_f32((uint32_t)v_select32x4(v69, v_fmuladd32x4(v_fneg32x4(v73), v75, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v73, v75))) > as_f32(local_30c)) {
            v76 = (uint32_t)sub_1403bf080(a3->f0x88_32);
            *(uint128_t *)v37 = v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)v37);
        }
    }
    if (v27 != NULL) {
        v77 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v31, *(uint128_u *)(((char *)((void *)a3)) + 32)), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        *(float_u *)v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) * 0.10204081f;
    }
    v79 = (void *)a4->f0x0_64;
    v80 = a4->f0x18_32;
    v81 = *(uint8_t *)(((char *)(v79)) + 32);
    v82 = *(uint8_t *)(((char *)(v79)) + 33);
    v83 = sub_1403b8fd0(a1->f0x2d0_32, *(uint32_u *)(a4->f0x8_64 + 64));
    v84 = *(uint128_t *)a3;
    v85 = *(uint128_t *)&local_2c8[48];
    v86 = *(uint128_t *)local_308;
    local_218 = v85;
    local_208 = v84;
    local_228 = v86;
    sub_1403b96a0(local_138, &local_208, &local_218, v17, ((uint64_t)(&local_228)), (uint32_t)v83, v80, v81, v82);
    v87 = ((char *)((void *)v31)) + 32;
    *(uint128_t *)v87 = *(uint128_t *)local_138;
    v88 = *(uint128_t *)v87;
    *(uint128_t *)(((char *)((void *)v31)) + 48) = v_fmuladd32x4(v35, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
    v89 = sub_1403b9030(a1->f0x2d4_32, *(uint32_u *)(a4->f0x8_64 + 68), ((struct s_1403b90b0_0 *)(a4->f0x10_64)), ((struct s_1403b90b0_1 *)(a3->f0xc0_64)));
    v90 = (struct s_1403b8650_32 *)a4->f0x8_64;
    v91 = v90->f0x88_16;
    if (__builtin_expect(!!(v91 != 0), 0)) {
        v92 = a2->f0x1c_f32;
        v93 = (void *)v90->f0x80_64;
        v94 = (uint64_t)v91 * 44;
        v95 = v92 * 0.017453292f;
        v96 = 0.0f;
        v97 = 0;
        v98 = 0.0f;
        do {
            v99 = ((char *)(v93)) + v97;
            v100 = f32_fma(v95, *(float_u *)(((char *)(v99)) + 12), v96);
            v101 = v98 + *(float_u *)(((char *)(v99)) + 16);
            v97 = v97 + 44;
            v96 = v100;
            v98 = v101;
        } while (v94 != v97);
        if (!f32_lessgreater(v100, 0.0f)) {
            if (__builtin_expect(!!(!f32_unordered(v100, 0.0f)), 0)) {
                v102 = v16;
                goto L_b7;
            }
        }
        sub_14523f080(local_2c8, v100);
        v103 = *(uint128_t *)&local_2c8[16];
        local_248 = *(uint128_t *)&local_2c8[32];
        local_238 = v103;
        local_258 = v86;
        v102 = (uint32_t)sub_14523ec50(&local_238, &local_248, &local_258);
        v85 = *(uint128_t *)&local_2c8[48];
    } else {
        v92 = a2->f0x1c_f32;
        v101 = 0.0f;
        v102 = v16;
    }
L_b7:
    v104 = a4->f0x18_32;
    v105 = *(uint128_t *)&local_2c8[16];
    local_278 = v85;
    local_268 = v105;
    local_288 = v86;
    sub_1403b92c0(local_138, &local_268, &local_278, &local_288, v102, f32_fma(v101, v92, as_f32((uint32_t)v89)) * as_f32((uint32_t)v18), v104);
    v106 = ((char *)((void *)v31)) + 64;
    *(uint128_t *)v106 = *(uint128_t *)local_138;
    v107 = *(uint128_t *)v106;
    v108 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v107, v107, 1, 2, 4, 7)), v33, v_fmul32x4(v32, v_shuffle32x4(v107, v107, 2, 0, 5, 7)));
    v109 = ((char *)((void *)v31)) + 80;
    *(uint128_t *)v109 = v108;
    v110 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v111 = v_shuffle32x4(v_fmul32x4(v108, v110), 0, 0, 1, 2, 7);
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    *(uint128_t *)v109 = v_fmuladd32x4(v_fneg32x4(v110), v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), v108);
    return;
}

float sub_1403b8fd0(uint128_t a1, uint128_t a2)
{
    return f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != -1.0f), 0, 32), a2, a1)));
}

float sub_1403b8ff0(uint16_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v1 = as_u32(as_f32(v1) + *(float_u *)(((char *)(a2)) + (v2 << 3)));
            v2 = v2 + 1;
            if (a1 == v2) break;
        }
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}

float sub_1403b9010(uint16_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v1 = as_u32(as_f32(v1) + *(float_u *)(((char *)(a2)) + (v2 << 3) + 4));
            v2 = v2 + 1;
            if (a1 == v2) break;
        }
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}

float sub_1403b9030(uint128_t a1, uint128_t a2, struct s_1403b90b0_0 *a3, struct s_1403b90b0_1 *a4)
{
    uint128_t v1, v2;

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != -1.0f), 0, 32), a2, a1);
    ((void (*)(FD_ANYARGS))sub_1403b90b0)(a3, a4,   &v2);
    return f32_max_x86(0.0f, as_f32((uint32_t)v1) * as_f32((uint32_t)v2));
}

float sub_1403b9070(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return atan2f(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}

void sub_1403b90b0(struct s_1403b90b0_0 *a1, struct s_1403b90b0_1 *a2)
{
    uint32_t v1;
    struct s_1403b90b0_32 *v2;
    struct s_144796a40_1 *v3;

    if (__builtin_expect(!!(((a1 == NULL) | (a2 == NULL)) == 0), 0)) {
        v1 = a1->f0x4_32;
        if (v1 != 0) {
            v2 = (struct s_1403b90b0_32 *)sub_14006e7f0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156), 0xdc471943);
            v3 = (struct s_144796a40_1 *)sub_1414498f0(a2->f0x14c_32, ((void *)(a2->f0x150_64)), v1);
            if (((v3 == NULL) | (v2 == NULL)) == 0) {
                sub_144796a40(*(uint64_u *)(v2->f0x10_64 + 8), v3); return;
            }
        }
    }
    return;
}

float sub_1403b9140(void *a1, float a2, float a3, struct s_1403b9140_3 *a4, uint64_t a5)
{
    struct s_1403b9140_32 *v1;
    float v2, v4;
    uint128_t v3;
    uint32_t v5, v6;

    v1 = (struct s_1403b9140_32 *)a5;
    v2 = f32_fma(*(float_u *)(((char *)(a1)) + 108), 0.017453292f, a3 + a2);
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v3 = sub_14523f540(v2, 0);
    } else {
        v3 = sub_14519d310(a4->f0x14_32, ((struct s_14519d310_1 *)(a4->f0x18_64)), v2 * 57.295776f);
    }
    v4 = *(float_u *)(((char *)(a1)) + ((uint64_t)!(v2 > 0.0f) << 2) + 76);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v1, 1)(v1, 0.0);
            v6 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    return v4 * as_f32((uint32_t)v3);
}

float sub_1403b9200(void *a1, uint8_t a2, struct s_1403b9200_2 *a3, float a4)
{
    uint128_t v1, v2, v3;
    float v4, v5, v7;
    uint32_t v6;

    if ((a2 & 1) != 0 && a3->f0x7c_32 == 2) {
        v1 = *(uint128_t *)a1;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) > 10.0f)) {
            v6 = 0x3f800000;
        } else {
            v7 = f32_fma(-f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4), 1.25f, 1.25f);
            v6 = as_u32(f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)))), 0.5f, 0.5f));
        }
    } else {
        v6 = 0x3f800000;
    }
    return as_f32(v6);
}

void sub_1403b92c0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = as_f32(a6);
    v2 = as_f32(a7);
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v7, v_fmul32x4(v8, v8)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3), *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000));
    v10 = sub_1403b93e0(a5);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v4);
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v7) * (v2 * v1 * as_f32((uint32_t)v10)) * as_f32((uint32_t)sub_14523ed70(v_shuffle64x2(v12, v12, 1, 2))));
    *(uint128_t *)a1 = v_fmul32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    return;
}

float sub_1403b93e0(float a1)
{
    float v1, v2, v3, v6;
    uint64_t v4, v5;

    v1 = a1 * 57.295776f;
    if (__builtin_expect(!!(!(-90.0f >= v1)), 1)) {
        if (__builtin_expect(!!(-15.0f > v1), 0)) {
            v2 = -15.0f;
            v3 = -90.0f;
            v4 = 0;
            v5 = 1;
        } else {
            if (-15.0f >= v1) {
                return *(float_u *)(g_14651c250 + ((uint64_t)1 << 2));
            }
            if (0.0f > v1) {
                v2 = -0.0f;
                v3 = -15.0f;
                v4 = 1;
                v5 = 2;
            } else {
                if (0.0f >= v1) {
                    return *(float_u *)(g_14651c250 + ((uint64_t)2 << 2));
                }
                if (15.0f > v1) {
                    v2 = 15.0f;
                    v3 = -0.0f;
                    v4 = 2;
                    v5 = 3;
                } else {
                    if (15.0f >= v1) {
                        return *(float_u *)(g_14651c250 + ((uint64_t)3 << 2));
                    }
                    if (!(90.0f > v1)) {
                        if (90.0f >= v1) {
                            return *(float_u *)(g_14651c250 + ((uint64_t)4 << 2));
                        }
                        return 1.5f;
                    }
                    v2 = 90.0f;
                    v3 = 15.0f;
                    v4 = 3;
                    v5 = 4;
                }
            }
        }
        v6 = *(float_u *)(g_14651c250 + (v4 << 2));
        return (*(float_u *)(g_14651c250 + (v5 << 2)) - v6) * (v1 - v3) / (v2 - v3) + v6;
    }
    return *(float_u *)(g_14651c250 + ((uint64_t)0 << 2));
}

float sub_1403b9510(struct s_1403b9510_0 *a1, void *a2, void *a3, void *a4)
{
    float v1, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16;
    uint128_t v2, v3, v4, v11;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x70_f32;
    if (!(v1 >= 0.0f)) {
        return 1.0f;
    }
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000), v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(v5 > v1)) {
        return 1.0f;
    }
    v6 = a1->f0x74_f32;
    v7 = v5 * v5;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v6), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v6 * 0.017453292f)));
    if (!(v8 >= 0.0f)) {
        v9 = 0.0f;
        v10 = v1 * v1 / v7;
        return f32_fma(v9, 1.0f - v10, v10);
    }
    v11 = *(uint128_t *)a2;
    v12 = a1->f0x78_f32;
    local_88 = v2;
    local_78 = v11;
    v13 = as_f32((uint32_t)sub_1403bd140(&local_78, &local_88));
    if (as_f32(as_u32(v8) ^ 0x80000000) > v13) {
        v14 = as_f32((uint32_t)~(int32_t)-(int32_t)!(0.0f <= v12) & as_u32(v12 * 0.017453292f));
        v15 = f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13);
        if (v14 >= 1e-6f) {
            v16 = (v15 - v8) / v14;
            v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
        } else {
            v9 = as_f32((uint32_t)-(int32_t)(v8 + v14 <= v15) & 0x3f800000);
        }
    } else {
        v9 = 0.0f;
    }
    v10 = v1 * v1 / v7;
    return f32_fma(v9, 1.0f - v10, v10);
}

void sub_1403b96a0(void *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v4;
    float v2, v3, v11;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;

    v1 = a8;
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = a9;
    v5 = (void *)a5;
    if (__builtin_expect(!!(as_f32((uint32_t)a4) > 1.5707964f), 0)) {
        v6 = 0x40490fdb;
        a4 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)a4)), 0, 32);
    } else if (-1.5707964f > as_f32((uint32_t)a4)) {
        v7 = 0xc0490fdb;
        a4 = insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)a4)), 0, 32);
    }
    v8 = *(uint128_t *)v5;
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a2;
    if (v4 == 0) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v11 = as_f32((uint32_t)a4 ^ 0x80000000);
        } else {
            v11 = as_f32((uint32_t)a4);
        }
        if (0.0f > v11) {
            a4 = 0;
        }
    }
    v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    v15 = sub_1403b9a20(a4);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v9);
    v18 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) * (as_f32((uint32_t)v14) * (v3 * v2) * as_f32((uint32_t)v15) * as_f32((uint32_t)sub_14523ed70(v_shuffle64x2(v17, v17, 1, 2)))));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10);
    return;
}

float sub_1403b9850(struct s_1403b9850_0 *a1, struct s_1403b9850_1 *a2, struct s_1403b9850_2 *a3)
{
    float v1, v5, v6, v7, v9, v12;
    struct s_1403b9850_32 *v2, *v10;
    uint32_t v3, v14;
    uint128_t v4;
    struct s_143d31810_0 *v8;
    uint64_t v11, v13, v16;
    void *v15;

    v1 = a2->f0x24_f32;
    v2 = (struct s_1403b9850_32 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        ((void (*)(FD_ANYARGS))sub_1403bb230)(a3, v3,   &v4);
        v5 = as_f32((uint32_t)v4) * v1;
    } else {
        v5 = v1;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v6 = *(float_u *)(a2->f0x8_64 + 84);
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 != -1.0f), (uint128_t)as_u32(v6), (uint128_t)a1->f0x2e4_32));
        if (__builtin_expect(!!(v7 > 0.0f), 0)) {
            v8 = (struct s_143d31810_0 *)sub_1450572a0(*(uint32_u *)((a3->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v8 == NULL) {
                v9 = 1.0f;
            } else {
                v9 = f32_max_x86(f32_fma(-v7, (float)(int64_t)(uint64_t)(uint32_t)sub_143d31810(v8), 1.0f), 0.0f);
            }
            v5 = v9 * v5;
        }
    }
    v10 = (struct s_1403b9850_32 *)a2->f0x10_64;
    if (((v10 != NULL) & (a3 != NULL)) != 1) {
        return f32_max_x86(f32_min_x86(v5, v1), 0.0f);
    }
    if (v10->f0x20_16 == 0) {
        return f32_max_x86(f32_min_x86(v5, v1), 0.0f);
    }
    v11 = 0;
    v12 = v1;
    do {
        v13 = v11 << 3;
        v14 = *(uint32_u *)(v10->f0x18_64 + v13);
        if (v14 == 0) goto continue_b14;
        v15 = (void *)(a3->f0x8_64 & 0xfffffffffffffff0);
        if (v15 == NULL) goto continue_b14;
        v16 = sub_140879e70(((struct class_146208640 *)(sub_144e258f0(((struct s_1400016d0_33 *)(v15))))), v14);
        if ((uint16_t)v16 == 0xffff) goto continue_b14;
        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(v15))) + 368))), (uint16_t)v16) == 0) {
            if ((uint8_t)sub_145056aa0(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(v15))) + 368))), (uint16_t)v16) == 0) goto continue_b14;
        }
        v12 = f32_fma(-*(float_u *)(*(uint64_u *)(a2->f0x10_64 + 24) + v13 + 4), a2->f0x24_f32, v12);
    continue_b14:
        v10 = (struct s_1403b9850_32 *)a2->f0x10_64;
        v11 = v11 + 1;
    } while (v11 < v10->f0x20_16);
    return f32_max_x86(f32_min_x86(v5, v12), 0.0f);
}

float sub_1403b9a20(uint128_t a1)
{
    float v1, v2, v3, v4, v8;
    uint64_t v5, v6, v7;

    v1 = as_f32((uint32_t)a1) * 57.295776f;
    v2 = as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)a1), 57.295776f, -0.0f)), 0, 32), insert128(a1, as_u32(v1), 0, 32)));
    if (!(0.0f >= v2)) {
        if (10.0f > v2) {
            v3 = 10.0f;
            v4 = 0.0f;
            v5 = 0;
            v6 = 1;
        } else {
            if (10.0f >= v2) {
                v7 = 1;
                return *(float_u *)(g_14651c270 + (v7 << 2));
            }
            if (20.0f > v2) {
                v3 = 20.0f;
                v4 = 10.0f;
                v5 = 1;
                v6 = 2;
            } else {
                if (20.0f >= v2) {
                    v7 = 2;
                    return *(float_u *)(g_14651c270 + (v7 << 2));
                }
                if (25.0f > v2) {
                    v3 = 25.0f;
                    v4 = 20.0f;
                    v5 = 2;
                    v6 = 3;
                } else {
                    if (25.0f >= v2) {
                        v7 = 3;
                        return *(float_u *)(g_14651c270 + (v7 << 2));
                    }
                    if (30.0f > v2) {
                        v3 = 30.0f;
                        v4 = 25.0f;
                        v5 = 3;
                        v6 = 4;
                    } else {
                        if (30.0f >= v2) {
                            v7 = 4;
                            return *(float_u *)(g_14651c270 + (v7 << 2));
                        }
                        if (35.0f > v2) {
                            v3 = 35.0f;
                            v4 = 30.0f;
                            v5 = 4;
                            v6 = 5;
                        } else {
                            if (35.0f >= v2) {
                                v7 = 5;
                                return *(float_u *)(g_14651c270 + (v7 << 2));
                            }
                            if (40.0f > v2) {
                                v3 = 40.0f;
                                v4 = 35.0f;
                                v5 = 5;
                                v6 = 6;
                            } else {
                                if (__builtin_expect(!!(40.0f >= v2), 0)) {
                                    v7 = 6;
                                    return *(float_u *)(g_14651c270 + (v7 << 2));
                                }
                                if (50.0f > v2) {
                                    v3 = 50.0f;
                                    v4 = 40.0f;
                                    v5 = 6;
                                    v6 = 7;
                                } else {
                                    if (50.0f >= v2) {
                                        v7 = 7;
                                        return *(float_u *)(g_14651c270 + (v7 << 2));
                                    }
                                    if (60.0f > v2) {
                                        v3 = 60.0f;
                                        v4 = 50.0f;
                                        v5 = 7;
                                        v6 = 8;
                                    } else {
                                        if (60.0f >= v2) {
                                            v7 = 8;
                                            return *(float_u *)(g_14651c270 + (v7 << 2));
                                        }
                                        if (70.0f > v2) {
                                            v3 = 70.0f;
                                            v4 = 60.0f;
                                            v5 = 8;
                                            v6 = 9;
                                        } else {
                                            if (70.0f >= v2) {
                                                v7 = 9;
                                                return *(float_u *)(g_14651c270 + (v7 << 2));
                                            }
                                            if (80.0f > v2) {
                                                v3 = 80.0f;
                                                v4 = 70.0f;
                                                v5 = 9;
                                                v6 = 10;
                                            } else {
                                                if (80.0f >= v2) {
                                                    v7 = 10;
                                                    return *(float_u *)(g_14651c270 + (v7 << 2));
                                                }
                                                if (!(90.0f > v2)) {
                                                    if (!(90.0f >= v2)) {
                                                        return 0.0f;
                                                    }
                                                    v7 = 11;
                                                    return *(float_u *)(g_14651c270 + (v7 << 2));
                                                }
                                                v3 = 90.0f;
                                                v4 = 80.0f;
                                                v5 = 10;
                                                v6 = 11;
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
        v8 = *(float_u *)(g_14651c270 + (v5 << 2));
        return (*(float_u *)(g_14651c270 + (v6 << 2)) - v8) * (v2 - v4) / (v3 - v4) + v8;
    }
    v7 = 0;
    return *(float_u *)(g_14651c270 + (v7 << 2));
}

void sub_1403b9d00(void *a1, struct s_1403ba940_1 *a2, struct s_1403b9d00_2 *a3)
{
    uint128_t v1, v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    struct s_1403b9d00_33 *v3;
    uint8_t v4;
    uint32_t v6;
    float v17, v24, v25, v26, v36;
    uint64_t v62;
    uint32_t local_17c;
    uint8_t local_178[64];
    uint8_t local_138[64];
    uint8_t local_f8[48];

    sub_1403ba150(((struct s_140103c40_33 *)(local_178)), a2, a3);
    v1 = *(uint128_t *)local_178;
    v2 = *(uint128_t *)&local_178[48];
    v3 = (struct s_1403b9d00_33 *)a3->f0x8_64;
    v4 = *(uint8_t *)(a3->f0x0_64 + 32);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2);
    if (v4 != 0) {
        v6 = 0xbf800000;
    } else {
        v6 = 0x3f800000;
    }
    local_17c = v6;
    v7 = *(uint32_u *)local_178;
    v8 = *(uint32_u *)&local_178[4];
    v9 = *(uint32_u *)&local_178[8];
    v10 = *(uint32_u *)&local_178[16];
    v11 = *(uint32_u *)&local_178[20];
    v12 = *(uint32_u *)&local_178[24];
    v13 = *(uint32_u *)&local_178[32];
    v14 = *(uint32_u *)&local_178[36];
    v15 = *(uint32_u *)&local_178[40];
    v16 = *(uint128_u *)&local_178[16] ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_138[16] = *(uint128_u *)&local_178[32] ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_138[32] = v16;
    v17 = 0.017453292f * v3->f0x60_f32;
    *(uint128_t *)local_138 = v1;
    sub_145058cd0(((struct s_140822e30_0 *)(local_f8)), ((struct s_14001b8c0_0 *)(local_138)), v17);
    v18 = *(uint128_t *)local_f8;
    v19 = *(uint128_t *)&local_f8[16];
    v20 = *(uint128_t *)&local_f8[32];
    v21 = v_fmuladd32x4(v20, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v18)));
    v22 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v23 = v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v18)));
    v24 = as_f32(local_17c);
    v25 = v24 * 0.017453292f;
    v26 = v25 * v3->f0x68_f32;
    *(uint128_t *)local_138 = *(uint128_t *)&local_138[16];
    sub_145058cd0(((struct s_140822e30_0 *)(local_f8)), ((struct s_14001b8c0_0 *)(local_138)), v26);
    v27 = *(uint128_t *)local_f8;
    v28 = *(uint128_t *)&local_f8[16];
    v29 = (uint32_t)v21;
    v30 = *(uint128_t *)&local_f8[32];
    v31 = (uint32_t)v23;
    v32 = (uint32_t)v22;
    v33 = v_fmuladd32x4(v30, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v34 = v_fmuladd32x4(v30, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v35 = v_fmuladd32x4(v30, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v36 = v25 * v3->f0x64_f32;
    *(uint128_t *)local_138 = *(uint128_t *)&local_138[32];
    sub_145058cd0(((struct s_140822e30_0 *)(local_f8)), ((struct s_14001b8c0_0 *)(local_138)), v36);
    v37 = *(uint128_t *)local_f8;
    v38 = *(uint128_t *)&local_f8[16];
    v39 = (uint32_t)v33;
    v40 = *(uint128_t *)&local_f8[32];
    v41 = (uint32_t)v34;
    v42 = (uint32_t)v35;
    v43 = v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    v44 = v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    v45 = (uint128_t)as_u32(v24 * v3->f0x0_f32 * a3->f0x1c_f32);
    v46 = v_fmuladd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v39, v39, 0, 0, 0, 0)))), v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)&local_138[48]);
    v47 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v44);
    v52 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v54 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_fmul32x4(v52, v_shuffle32x4(v43, v43, 1, 2, 4, 7)));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
    *(uint128_t *)a1 = v59;
    v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v61 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60), v46));
    v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
    *(uint128_t *)(((char *)(a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), ((uint128_t)v62 << 64) | v62, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v53)), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v51, 0, 0, 1, 2, 7);
    return;
}

void sub_1403ba150(struct s_1403ba150_0 *a1, struct s_1403ba940_1 *a2, struct s_1403ba150_2 *a3)
{
    struct s_1403ba150_32 *v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83;
    float v3, v4, v13, v14, v65;
    bool v5;
    void *v6;
    uint64_t v81;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    sub_1403ba5e0(a1, a2, a3);
    v1 = (struct s_1403ba150_32 *)a3->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 176);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 0)) {
        return;
    }
    v3 = v1->f0x90_f32;
    v4 = v3 * 0.017453292f;
    v5 = f32_unordered(v4, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v4, 0.0f) && !v5), 0)) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 48;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)a1;
    v9 = *(uint128_t *)&a1->f0x10_32;
    v10 = *(uint128_t *)&a1->f0x20_32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v7);
    if (*(uint8_t *)(a3->f0x0_64 + 32) != 0) {
        v13 = -1.0f;
    } else {
        v13 = 1.0f;
    }
    v14 = v13 * v1->f0xa0_f32;
    v15 = v1->f0xa8_32;
    local_118 = v10;
    v16 = a1->f0x20_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = a1->f0x24_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    local_108 = v9;
    v20 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v22 = v1->f0xa4_32;
    v23 = v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v12)));
    v24 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v2);
    v29 = (uint32_t)v28;
    v30 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v32 = v_fsub32x4(v12, v23);
    v33 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v35 = v_fmuladd32x4(v_fneg32x4(v31), v34, v_fmul32x4(v30, v33));
    v36 = v_fmuladd32x4(v_fneg32x4(v33), v21, v_fmul32x4(v20, v34));
    v37 = v_fmuladd32x4(v_fneg32x4(v20), v30, v_fmul32x4(v21, v31));
    v38 = v_shuffle32x4(v_fmul32x4(v35, v10), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rcpps(v40);
    v42 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
    v43 = v_shuffle32x4(v37, v35, 0, 4, 1, 5);
    v44 = a1->f0x14_32;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41) & v_fcmp_une32x4(v40 ^ u128(0x8000000080000000, 0x8000000080000000), v40);
    v47 = a1->f0x10_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v_fmul32x4(v46, v_shuffle32x4(v43, v42, 0, 4, 1, 5));
    v50 = v_fmul32x4(v46, v_shuffle32x4(v43, v42, 2, 6, 3, 7));
    v51 = a1->f0x0_32;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fmul32x4(v46, v_shuffle32x4(v_shuffle32x4(v37, v35, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v54 = a1->f0x4_32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    local_148 = v45;
    local_158 = v48;
    local_128 = v55;
    local_138 = v52;
    v56 = a1->f0x8_32;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = (uint32_t)v32;
    v59 = a1->f0x18_32;
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = a1->f0x28_32;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_fmuladd32x4(v57, v53, v_fmuladd32x4(v55, v50, v_fmul32x4(v49, v52)));
    v64 = v_fmuladd32x4(v53, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v65 = v3 * -0.017453292f * v13 * a3->f0x20_f32;
    v66 = v_fmuladd32x4(v60, v53, v_fmuladd32x4(v45, v50, v_fmul32x4(v49, v48)));
    local_f8 = v_fmuladd32x4(v10, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v8)));
    v67 = v_fmuladd32x4(v62, v53, v_fmuladd32x4(v19, v50, v_fmul32x4(v49, v17)));
    sub_145058cd0(((struct s_140822e30_0 *)(local_e8)), ((struct s_14001b8c0_0 *)(&local_f8)), v65);
    v68 = *(uint128_t *)local_e8;
    v69 = *(uint128_t *)&local_e8[16];
    v70 = *(uint128_t *)&local_e8[32];
    v71 = v_fmuladd32x4(v70, v57, v_fmuladd32x4(v69, local_128, v_fmul32x4(v68, local_138)));
    v72 = v_fmuladd32x4(v70, v60, v_fmuladd32x4(v69, local_148, v_fmul32x4(v68, local_158)));
    v73 = v_fmuladd32x4(v62, v70, v_fmuladd32x4(v19, v69, v_fmul32x4(v17, v68)));
    v74 = (uint32_t)v63;
    v75 = (uint32_t)v64;
    v76 = (uint32_t)v67;
    v77 = (uint32_t)v66;
    v78 = v_fmuladd32x4(v73, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v71, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v23)));
    *(uint128_t *)a1 = v_fmuladd32x4(v73, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v71, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
    v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v80 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79), v78));
    v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
    v82 = v_shuffle32x4(v_fmuladd32x4(v73, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v71, v_shuffle32x4(v77, v77, 0, 0, 0, 0)))), local_108, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmuladd32x4(v73, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v71, v_shuffle32x4(v76, v76, 0, 0, 0, 0)))), local_118, 0, 1, 2, 7);
    *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v81 << 64) | v81, 0, 1, 2, 4);
    *(uint128_t *)&a1->f0x10_32 = v82;
    *(uint128_t *)&a1->f0x20_32 = v83;
    return;
}

void sub_1403ba5e0(struct s_1403ba5e0_0 *a1, struct s_1403ba940_1 *a2, struct s_1403ba5e0_2 *a3)
{
    struct s_1403ba5e0_32 *v1, *v47;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v48, v49, v50, v52, v53, v54, v55, v56;
    float v10, v16, v24;
    void *v51;
    uint64_t v57;
    uint128_t local_f8;
    uint8_t local_e8[48];

    sub_1403ba940(a1, a2, ((struct s_1403b8650_32 *)(a3->f0x8_64)));
    v1 = (struct s_1403ba5e0_32 *)a3->f0x0_64;
    v2 = *(uint128_t *)&a1->f0x10_32;
    v3 = *(uint128_t *)&a1->f0x20_32;
    v4 = a1->f0x10_32;
    v5 = a1->f0x14_32;
    v6 = a1->f0x18_32;
    v7 = a1->f0x20_32;
    v8 = a1->f0x24_32;
    v9 = a1->f0x28_32;
    v10 = 0.017453292f * v1->f0x10_f32;
    local_f8 = *(uint128_t *)a1;
    sub_145058cd0(((struct s_140822e30_0 *)(local_e8)), ((struct s_14001b8c0_0 *)(&local_f8)), v10);
    v11 = *(uint128_t *)local_e8;
    v12 = *(uint128_t *)&local_e8[16];
    v13 = *(uint128_t *)&local_e8[32];
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v11)));
    v15 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v11)));
    v16 = 0.017453292f * v1->f0x14_f32;
    local_f8 = v2;
    sub_145058cd0(((struct s_140822e30_0 *)(local_e8)), ((struct s_14001b8c0_0 *)(&local_f8)), v16);
    v17 = *(uint128_t *)local_e8;
    v18 = *(uint128_t *)&local_e8[16];
    v19 = (uint32_t)v14;
    v20 = *(uint128_t *)&local_e8[32];
    v21 = (uint32_t)v15;
    v22 = v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v23 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    v24 = 0.017453292f * v1->f0x18_f32;
    local_f8 = v3;
    sub_145058cd0(((struct s_140822e30_0 *)(local_e8)), ((struct s_14001b8c0_0 *)(&local_f8)), v24);
    v25 = *(uint128_t *)local_e8;
    v26 = *(uint128_t *)&local_e8[16];
    v27 = (uint32_t)v22;
    v28 = *(uint128_t *)&local_e8[32];
    v29 = (uint32_t)v23;
    v30 = v_fmuladd32x4(v28, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v31 = v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    v37 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v36, v3, 0, 1, 2, 7);
    v40 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v37, v_shuffle32x4(v30, v30, 1, 2, 4, 7)));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
    *(uint128_t *)a1 = v45;
    v46 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v38, v_shuffle32x4(v45, v45, 2, 0, 5, 7))), v2, 0, 1, 2, 7);
    *(uint128_t *)&a1->f0x10_32 = v46;
    *(uint128_t *)&a1->f0x20_32 = v39;
    v47 = (struct s_1403ba5e0_32 *)a3->f0x0_64;
    v48 = v47->f0x0_32;
    v49 = v47->f0x4_32;
    v50 = v47->f0x8_32;
    v51 = ((char *)((void *)a1)) + 48;
    v52 = *(uint128_t *)v51;
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52), v_fmuladd32x4(v39, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v45))));
    v55 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v56 = v_fround_rtz32x4(v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55)));
    v57 = v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    *(uint128_t *)v51 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), ((uint128_t)v57 << 64) | v57, 0, 1, 2, 4);
    return;
}

void sub_1403ba940(void *a1, struct s_1403ba940_1 *a2, struct s_1403ba940_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    float v10, v16, v24;
    uint64_t v53;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)&a2->f0x10_32;
    v3 = *(uint128_t *)&a2->f0x20_32;
    v4 = a2->f0x10_32;
    v5 = a2->f0x14_32;
    v6 = a2->f0x18_32;
    v7 = a2->f0x20_32;
    v8 = a2->f0x24_32;
    v9 = a2->f0x28_32;
    v10 = 0.017453292f * a3->f0x20_f32;
    local_108 = v1;
    sub_145058cd0(((struct s_140822e30_0 *)(local_f8)), ((struct s_14001b8c0_0 *)(&local_108)), v10);
    v11 = *(uint128_t *)local_f8;
    v12 = *(uint128_t *)&local_f8[16];
    v13 = *(uint128_t *)&local_f8[32];
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v11)));
    v15 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v11)));
    v16 = 0.017453292f * a3->f0x24_f32;
    local_108 = v2;
    sub_145058cd0(((struct s_140822e30_0 *)(local_f8)), ((struct s_14001b8c0_0 *)(&local_108)), v16);
    v17 = *(uint128_t *)local_f8;
    v18 = *(uint128_t *)&local_f8[16];
    v19 = (uint32_t)v14;
    v20 = *(uint128_t *)&local_f8[32];
    v21 = (uint32_t)v15;
    v22 = v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v23 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    v24 = 0.017453292f * a3->f0x28_f32;
    local_108 = v3;
    sub_145058cd0(((struct s_140822e30_0 *)(local_f8)), ((struct s_14001b8c0_0 *)(&local_108)), v24);
    v25 = *(uint128_t *)local_f8;
    v26 = *(uint128_t *)&local_f8[16];
    v27 = (uint32_t)v22;
    v28 = *(uint128_t *)&local_f8[32];
    v29 = (uint32_t)v23;
    v30 = a3->f0x10_32;
    v31 = v_fmuladd32x4(v28, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v32 = a3->f0x14_32;
    v33 = v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v34 = a3->f0x18_32;
    v35 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35), v_fmuladd32x4(v3, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
    v38 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v33);
    v43 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v45 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v43, v_shuffle32x4(v31, v31, 1, 2, 4, 7)));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
    *(uint128_t *)a1 = v50;
    v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v37));
    v53 = v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    *(uint128_t *)(((char *)(a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), ((uint128_t)v53 << 64) | v53, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v44)), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v42, 0, 0, 1, 2, 7);
    return;
}

void sub_1403bacb0(struct s_1403bacb0_0 *a1, void *a2, struct s_1403bacb0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24,
        v25, v26, v27, v28, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v66, v67, v68,
        v76, v78, v79, v80, v81, v82, v83;
    uint32_t v4;
    float v21, v22, v23, v31, v32, v33, v63, v64, v65, v69, v70, v71, v72, v73, v74, v75, v77;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a6;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v4 = a8;
    v5 = *(uint128_t *)(((char *)(v1)) + 48);
    v6 = *(uint128_t *)a5;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v8)));
    if (__builtin_expect(!!((a4 & 1) != 0), 0)) {
        v11 = 0;
    } else {
        v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a3)) + 16)), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a3)) + 32)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
        local_f8 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
        sub_14523e810(((struct s_14523e810_0 *)(((char *)((void *)a1)) + 288)), &local_e8, a3, 1, ((uint64_t)(&local_f8)));
        v11 = local_e8;
    }
    v17 = a9;
    if (v4 == 2) {
        v18 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        v23 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21)), 0.1f, -1.0f);
        v24 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23) * 0.25f);
        v11 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v11);
    }
    v25 = v_fadd32x4(v_fadd32x4(v11, v6), v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7))))));
    *(uint128_t *)a2 = v25;
    v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)(v1)) + 16)), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) && a3->f0x8c_8 == 1) {
        v28 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v29 = *(uint128_t *)v1;
        v30 = *(uint128_t *)(((char *)(v1)) + 32);
        v31 = as_f32(a7);
        v33 = a3->f0x18_f32;
        v32 = a3->f0x14_f32;
        v34 = v_shuffle32x4(v_fmul32x4(v28, v29), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fneg32x4(v28);
        v37 = v_fmuladd32x4(v36, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v29);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
        v43 = v_shuffle32x4(v_fmul32x4(v28, v30), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fmuladd32x4(v36, v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v30);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = v_shuffle32x4(v_fmul32x4(v42, v25), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_shuffle32x4(v_fmul32x4(v42, v10), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), v10), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v42);
        v57 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v59 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        v63 = as_f32((uint32_t)v57 ^ 0x80000000);
        v64 = 1.0f / v31;
        v65 = as_f32((uint32_t)v58) * 5.0f * as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < v63), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) == v63), 0, 32) & 0x3f800000)) * f32_sqrt(f32_max_x86(0.0f, v31 - f32_max_x86(v63, as_f32((uint32_t)v57))) * v64) * a1->f0x2d8_f32 * v64;
        v66 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v65 < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v65)), 0, 32));
        v67 = cosf(v66);
        v68 = sinf(v66);
        v69 = 1.0f - as_f32((uint32_t)v67);
        v70 = v33 * as_f32((uint32_t)v68);
        v71 = as_f32((uint32_t)v28) * v69;
        v72 = v32 * v71;
        v73 = v33 * v71;
        v74 = v32 * as_f32((uint32_t)v68);
        v75 = as_f32((uint32_t)v28) * as_f32((uint32_t)v68);
        v76 = (uint32_t)v56;
        v77 = v69 * (v32 * v33);
        v78 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v73 + v74), insert128(0x3f800000, as_u32(v77 - v75), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v69, v33 * v33, as_f32((uint32_t)v67))), 0, 1, 4, 3), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v72 - v70), (uint128_t)as_u32(f32_fma(v69, v32 * v32, as_f32((uint32_t)v67))), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v77 + v75), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v28, as_u32(f32_fma(v69, as_f32((uint32_t)v28) * as_f32((uint32_t)v28), as_f32((uint32_t)v67))), 0, 32), (uint128_t)as_u32(v72 + v70), 0, 4, 2, 3), (uint128_t)as_u32(v73 - v74), 0, 1, 4, 3), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fsub32x4(v25, v56))));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
        *(uint128_t *)a2 = v_fmul32x4(v_fcmp_olt32x4(0, v81) & v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82)), v_shuffle32x4(v83, v83, 0, 0, 0, 0));
    }
    return;
}

void sub_1403bb230(struct s_1403bb230_0 *a1, uint32_t a2)
{
    struct s_1403bb230_32 *v1;
    struct s_1447968e0_1 *v2;

    if (__builtin_expect(!!(((a2 == 0) | (a1 == NULL)) == 0), 1)) {
        v1 = (struct s_1403bb230_32 *)sub_14006e7f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0xdc471943);
        v2 = (struct s_1447968e0_1 *)sub_1414498f0(a1->f0x14c_32, ((void *)(a1->f0x150_64)), a2);
        if (((v2 == NULL) | (v1 == NULL)) == 0) {
            sub_1447968e0(*(uint64_u *)(v1->f0x10_64 + 8), v2); return;
        }
    }
    return;
}

void sub_1403bb2c0(struct s_1403bb2c0_0 *a1, struct s_1403bb2c0_1 *a2, struct s_1403bb2c0_2 *a3, struct s_1403bb2c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1403bb2c0_32 *v1;
    struct s_1403bb2c0_34 *v2, *v20, *v29, *v41;
    float v3, v18, v19, v22, v24, v34, v37;
    uint32_t v4, v7, v9, v26;
    uint128_t v5, v8, v12, v13, v14, v15, v16, v17, v21, v25, v28, v31, v32, v33, v35, v36, v39, v40,
        v42, v43, v44, v45, v46;
    bool v6, v23;
    uint8_t v10, v27, v30;
    void *v11, *v38;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_1403bb2c0_32 *)a5;
    sub_145058700(local_158, a3, a4, a1->f0x298_32);
    v2 = (struct s_1403bb2c0_34 *)a4->f0x0_64;
    v3 = *(float_u *)(a4->f0x8_64 + 4);
    v4 = v2->f0x38_32;
    v5 = sub_1403bc920(v4, a2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v3) & 0x3f800000));
    v6 = v1 == NULL;
    if (v6) {
        v7 = v4;
    } else {
        v1->f0x0_32 = v5;
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 24) = 0x3f800000;
        v2 = (struct s_1403bb2c0_34 *)a4->f0x0_64;
        v7 = v2->f0x38_32;
    }
    v8 = *(uint128_t *)&local_158[48];
    v9 = v2->f0x30_32;
    v10 = a2->f0x3d_8;
    v11 = (void *)a6;
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    local_108 = v8;
    sub_14523e5e0(a1, &local_168, a3, v10, ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)), v7, v9, 1);
    v12 = sub_1403bb8f0(a1, a4->f0x24_32, ((struct s_1403b90b0_1 *)(a3->f0xc0_64)));
    v13 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v14 = *(uint128_t *)&local_158[16];
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = *(uint128_t *)local_158;
    v18 = 11.25f * a4->f0x34_f32;
    v19 = 11.25f * a4->f0x30_f32;
    local_198 = 0;
    local_188 = 0;
    local_178 = 0;
    v20 = (struct s_1403bb2c0_34 *)a4->f0x0_64;
    v21 = v_fmuladd32x4(v17, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v15, v15, 1, 3), v_fneg32x4(v13))), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v8)));
    v22 = as_f32((uint32_t)sub_145058440(v20));
    v23 = f32_unordered(v22, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v22, 0.0f) || v23), 0)) {
        v24 = as_f32((uint32_t)sub_145058450(v20));
        if (v24 != 0.0f) {
            sub_1403bc280(((struct s_1403bc9c0_0 *)(a1)), a3, a4, local_158, (uint32_t)v12, ((uint64_t)(a2)), ((uint64_t)(v1)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), ((uint64_t)(&local_178)));
            v25 = local_178;
            goto L_b5;
        }
    }
    v27 = a3->f0x8c_8;
    local_118 = local_168;
    v26 = a3->f0x88_32;
    sub_14523ea30(a1, &local_198, a4, local_158, ((uint64_t)(&local_118)), (uint32_t)v5, v26, v27, (uint32_t)v12);
    local_188 = local_198;
    v25 = 0;
L_b5:
    v28 = local_188;
    v29 = (struct s_1403bb2c0_34 *)a4->f0x0_64;
    v30 = a1->f0x288_8;
    v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
    v32 = v_shuffle32x4(v_fmul32x4(v17, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) * v29->f0x74_f32;
    v35 = v_shuffle32x4(v_fmul32x4(v31, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) * v29->f0x7c_f32;
    sub_1403bb830(v30, &local_d8, ((struct s_1403bb830_2 *)(a4)), local_158, (uint32_t)v12);
    sub_1403bb7d0(v30, &local_e8, ((struct s_1403bb7d0_2 *)(a4)), local_158, a4->f0x1c_32);
    v38 = (void *)a7;
    *(uint128_t *)v38 = v_fadd32x4(v25, v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v14, v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0)))), local_e8), local_d8));
    *(uint128_t *)v11 = local_198;
    if (!v6) {
        v39 = v_shuffle32x4(v_fmul32x4(local_198, *(uint128_u *)(((char *)((void *)a3)) + 32)), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v1->f0xc_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) * 0.10204081f;
    }
    v41 = (struct s_1403bb2c0_34 *)a4->f0x0_64;
    v42 = *(uint128_t *)v38;
    if (__builtin_expect(!!(v41->f0x78_32 == 4), 0)) {
        v43 = *(uint128_t *)&local_158[32];
        v44 = v_shuffle32x4(v_fmul32x4(v43, v31), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) * v41->f0x7c_f32);
        v42 = v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v42);
        *(uint128_t *)v38 = v42;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)v38 = 0;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        *(uint128_t *)v11 = 0;
    }
    return;
}

void sub_1403bb7d0(uint8_t a1, void *a2, struct s_1403bb7d0_2 *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = as_f32(a5);
    v2 = sub_1403bb8b0(a1, ((struct s_1403bb8b0_1 *)(a3)));
    v3 = a3->f0x70_32;
    v4 = a3->f0x74_32;
    v5 = a3->f0x78_32;
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v2) * v1);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4))), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    return;
}

void sub_1403bb830(uint8_t a1, void *a2, struct s_1403bb830_2 *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = as_f32(a5);
    v2 = sub_1403bb8b0(a1, ((struct s_1403bb8b0_1 *)(a3)));
    v3 = a3->f0x88_32;
    v4 = a3->f0x84_32;
    v5 = a3->f0x80_32;
    v6 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2)))) * v1);
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a4))));
    return;
}

float sub_1403bb8b0(uint8_t a1, struct s_1403bb8b0_1 *a2)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a2->f0x18_f32;
    if (0.0f >= v1) {
        v2 = 0;
    } else {
        v3 = a2->f0x14_f32;
        v4 = v3 / v1;
        if ((a1 & 1) != 0) {
            v2 = as_u32(v4);
        } else {
            v2 = as_u32(v3 * a2->f0x5c_f32 * f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) / v1);
        }
    }
    return as_f32(v2);
}

float sub_1403bb8f0(struct s_1403bb8f0_0 *a1, uint32_t a2, struct s_1403bb8f0_2 *a3)
{
    float v1, v2, v4;
    struct s_143d31810_0 *v3;

    v1 = as_f32((uint32_t)sub_1403bb9a0(a3, a2));
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return f32_fma(a1->f0x29c_f32, a1->f0x298_f32, f32_max_x86(0.0f, v1));
    }
    v2 = a1->f0x2e8_f32;
    if (!(v2 > 0.0f)) {
        return f32_fma(a1->f0x29c_f32, a1->f0x298_f32, f32_max_x86(0.0f, v1));
    }
    v3 = (struct s_143d31810_0 *)sub_1450572a0(*(uint32_u *)((a3->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 1.0f;
    } else {
        v4 = f32_max_x86(f32_fma(-v2, (float)(int64_t)(uint64_t)(uint32_t)sub_143d31810(v3), 1.0f), 0.0f);
    }
    return f32_fma(a1->f0x29c_f32, a1->f0x298_f32, f32_max_x86(0.0f, v4 * v1));
}

float sub_1403bb9a0(struct s_1403bb9a0_0 *a1, uint32_t a2)
{
    struct s_1403bb9a0_32 *v1;
    struct s_1403bba10_1 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1403bb9a0_32 *)sub_14006e7f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x666afe64);
        if (v1 != NULL) {
            v2 = (struct s_1403bba10_1 *)sub_14018f980(v1, a2);
            if (v2 != NULL) {
                return sub_1403bba10(*(uint64_u *)(v1->f0x10_64 + 8), v2);
            }
        }
    }
    return 1.0f;
}

float sub_1403bba10(uint64_t a1, struct s_1403bba10_1 *a2)
{
    uint32_t v1, v5, v10, v11;
    float v2, v3, v8, v9, v16;
    struct s_1403bba10_32 *v4;
    struct s_1403bba10_33 *v6;
    uint128_t v7;
    struct s_1403bba10_34 *v12;
    uint64_t v13, v14;
    void *v15;
    int32_t v17;
    struct s_1403bba10_35 *v18;
    uint8_t local_e8[48];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    v1 = *(uint32_u *)a2->f0x0_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_e8)), &g_14a020cb0, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), v1);
    if (*(uint8_t *)sub_14502f880(&g_149e48388, ((struct s_140252dd0_1 *)(local_e8))) != 1) {
        return 1.0f;
    }
    v2 = *(float_u *)sub_144fb42c0(&g_149e48350, ((struct s_140252dd0_1 *)(local_e8)));
    v3 = *(float_u *)sub_144fb42c0(&g_149e48390, ((struct s_140252dd0_1 *)(local_e8)));
    if (v2 > 0.0f) {
        if (a2->f0x10_f32 >= v2) {
            return 0.0f;
        }
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[24]));
    if (__builtin_expect(!!((uint8_t)(v4->f0xfa_8 - 5) <= 1), 0)) {
        v5 = v4->f0x9c_32;
        v6 = (struct s_1403bba10_33 *)sub_145299740(v5);
        if (__builtin_expect(!!(v6 != NULL && v6->f0x278_32 - 3 < 2), 0)) {
            v7 = sub_1406d1ee0(v6->f0x27c_32);
            v8 = v6->f0x2a0_f32;
            if (!(3.0f > as_f32((uint32_t)v7))) {
                return v8;
            }
            v9 = as_f32((uint32_t)v7) * 0.33333334f;
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v8 + -1.0f, 1.0f);
        }
        if ((uint8_t)sub_1403bbd50(v5) != 0) {
            v10 = v4->f0x9c_32;
            if ((uint8_t)sub_143810440(v10) != 0) {
                if ((uint8_t)sub_140432cc0(v10) != 0) {
                    return 0.0f;
                }
            }
        }
    }
    v11 = *(uint32_u *)sub_140252dd0(&g_149e48378, ((struct s_140252dd0_1 *)(local_e8)));
    if (v11 == 0) {
        return 1.0f;
    }
    if (sub_144e258f0(v4) == 0) {
        return 1.0f;
    }
    sub_1450467e0(((struct s_140013e80_0 *)(*(uint64_u *)&local_e8[32])), ((struct class_146334668 *)(local_98)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_98)), ((struct class_146334660 *)(local_b8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_14502fdc0(((struct s_140252dd0_1 *)(local_e8))))), v11);
    if (*(uint64_u *)&local_b8[8] == 0 || *(uint64_u *)&local_b8[16] == 0) {
        return 1.0f;
    }
    v12 = (struct s_1403bba10_34 *)sub_144ebbf10(v4->f0x9c_32);
    if (v12 == NULL) {
        return 1.0f;
    }
    v13 = sub_1452c8460(((struct s_1404184a0_37 *)(local_b8)));
    v14 = sub_1450469c0(v12->f0x2c4_32, ((void *)(v12->f0x2c8_64)), (uint32_t)v13);
    if ((uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_b8))) != 0) {
        return 0.0f;
    }
    v15 = (void *)v12->f0x2c8_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v15)) + (uint64_t)(uint32_t)v14 * 1344 + 53) != 1), 1)) {
        if (v3 > 0.0f && a2->f0x10_f32 >= v3) {
            v16 = (float)(int32_t)((int32_t (*)(FD_ANYARGS))sub_143d56d00)(v12->f0x8_64, v15, (uint32_t)v14);
            v17 = (uint32_t)sub_14198c760(((void *)(v12->f0x2c8_64)), (uint32_t)v14);
            return v16 * 0.35f / (float)(v17 > 2 ? v17 : 2);
        }
    } else {
        v18 = (struct s_1403bba10_35 *)sub_145299740(v4->f0x9c_32);
        if (v18 != NULL && v18->f0x278_32 == 1) {
            return 0.45f;
        }
    }
    return 1.0f;
}

int32_t sub_1403bbd50(uint32_t a1)
{
    struct s_1450568b0_0 *v1;

    v1 = (struct s_1450568b0_0 *)sub_144ebbf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450568b0(v1, 1);
}

float sub_1403bbd80(struct s_1403bbd80_0 *a1, struct s_1403bbd80_1 *a2, uint32_t a3)
{
    uint128_t v1, v4;
    float v2;
    struct s_143d31810_0 *v3;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = sub_1438e7690(a2, a3);
        v2 = a1->f0x2ec_f32;
        if (__builtin_expect(!!(!(v2 > 0.0f)), 0)) {
            return as_f32((uint32_t)v1);
        }
        v3 = (struct s_143d31810_0 *)sub_1450572a0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 == NULL) {
            v4 = 0x3f800000;
        } else {
            v4 = insert128(__clobbered_xmm2, as_u32(f32_max_x86(f32_fma(-v2, (float)(int64_t)(uint64_t)(uint32_t)sub_143d31810(v3), 1.0f), 0.0f)), 0, 32);
        }
        v1 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v1)), 0, 32);
    } else {
        v1 = 0x3f800000;
    }
    return as_f32((uint32_t)v1);
}

void sub_1403bbe30(float a1, void *a2, float a3, void *a4, uint64_t a5)
{
    float v1, v10, v19, v39;
    bool v2;
    struct s_1403bbe30_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52;
    void *v15, *v17;
    uint8_t local_e8[48];
    uint128_t local_b8;

    v1 = a1 * a3;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        return;
    }
    v3 = (struct s_1403bbe30_32 *)a5;
    v4 = *(uint32_u *)a2;
    v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a4);
    v6 = *(uint128_t *)v3;
    v7 = *(uint128_t *)(((char *)((void *)v3)) + 16);
    v8 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    v9 = (uint32_t)v5;
    v10 = v3->f0x84_f32 * v3->f0x80_f32;
    v11 = v_fmul32x4(*(uint128_t *)(((char *)((void *)v3)) + 96), *(uint128_u *)(((char *)((void *)v3)) + 112));
    v12 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v13 = rcpps(v11);
    v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
    local_b8 = v14;
    sub_145315a90(((struct s_140103c40_33 *)(v3)), ((struct s_140005a50_0 *)(&local_b8)), local_e8);
    v15 = ((char *)((void *)v3)) + 160;
    v16 = *(uint128_t *)v15;
    v17 = ((char *)((void *)v3)) + 144;
    v18 = *(uint128_t *)v17;
    v19 = 1.0f / v10;
    v20 = v_shuffle32x4(v_fmul32x4(v6, v16), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v7, v16), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v8, v16), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
    v25 = v_fmul32x4(v14, v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7)));
    v26 = (uint32_t)v25;
    v27 = v_fmuladd32x4(v8, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v6, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v28 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v30 = v_fneg32x4(v29);
    v31 = v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v28)));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v35, v_fneg32x4(v35)), v31);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) != 0) {
        v37 = *(uint128_t *)local_e8;
        v38 = *(uint128_t *)&local_e8[16];
        v39 = v19 + 1.0f / v1;
        v40 = v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v28));
        v41 = *(uint128_t *)&local_e8[32];
        v42 = (uint32_t)v40;
        v43 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v41, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0)))), v36), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = (uint128_t)as_u32(1.0f / (v39 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))));
        v46 = v_fmul32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v18 = v_fadd32x4(v46, v18);
        v16 = v_fadd32x4(v16, v_fmuladd32x4(v30, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v28)));
    } else {
        v37 = *(uint128_t *)local_e8;
        v38 = *(uint128_t *)&local_e8[16];
        v41 = *(uint128_t *)&local_e8[32];
        v39 = v19 + 1.0f / v1;
    }
    v47 = v_fmuladd32x4(v29, 0x3f80000000000000, v_fmul32x4(v28, u128(0x8000000080000000, 0x80000000bf800000)));
    v48 = (uint32_t)v47;
    v49 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v48, v48, 0, 0, 0, 0)))), u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = (uint128_t)as_u32(1.0f / (v39 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))));
    v52 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), u128(0x80000000c11ccccd, 0x8000000080000000));
    *(uint128_t *)v17 = v_fadd32x4(v52, v18);
    *(uint128_t *)v15 = v_fadd32x4(v16, v_fmuladd32x4(v30, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v28)));
    return;
}

void sub_1403bc1c0(void *a1, void *a2, struct s_1403bc1c0_2 *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10;
    void *v6;
    v256_t v7;
    uint64_t v11;

    v1 = a3->f0x8_32;
    v2 = *(uint128_t *)(((char *)(a2)) + 48);
    v3 = (uint128_t)as_u32(f32_max_x86(1.0f - a4, 0.0f) * a3->f0x0_f32);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = a3->f0x4_32;
    v6 = ((char *)(a2)) + 16;
    v7 = *(v256_u *)a2;
    v8 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2, v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2))));
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)v6;
    *(v256_u *)a1 = v7;
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)(((char *)(a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    return;
}

void sub_1403bc280(struct s_1403bc9c0_0 *a1, struct s_1403bc280_1 *a2, struct s_1403bc280_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1403bc280_32 *v1, *v27, *v47;
    float v2, v4, v8, v34;
    uint128_t v3, v9, v10, v12, v14, v16, v17, v18, v20, v21, v22, v28, v29, v30, v32, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v52, v59, v60, v61, v64, v65, v66,
        v67, v68;
    uint32_t v5, v11, v13, v15, v23, v24, v31, v53, v54, v56, v57;
    struct s_1403bc280_34 *v6;
    void *v7, *v25, *v26, *v63;
    uint8_t v19, v55, v58;
    int32_t v33;
    uint64_t v51;
    struct s_1403bc280_35 *v62;
    uint32_t local_218;
    uint32_t local_214;
    uint64_t local_210;
    uint8_t local_208[96];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct s_1403bc280_32 *)a3->f0x0_64;
    v2 = as_f32((uint32_t)sub_145058440(v1)) * 0.017453292f;
    v3 = sub_145058450(v1);
    if (__builtin_expect(!!(v2 == 0.0f), 1)) {
        return;
    }
    v4 = as_f32((uint32_t)v3) * 0.017453292f;
    if (v4 == 0.0f) {
        return;
    }
    v5 = a5;
    v6 = (struct s_1403bc280_34 *)a6;
    v7 = (void *)a9;
    v8 = *(float_u *)(a3->f0x8_64 + 4);
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v8 == 0.0f) & 0x3f800000);
    v10 = sub_1403bc920(v1->f0x70_32, v6, v9);
    v11 = v1->f0x78_32;
    local_214 = v10;
    v12 = sub_1403bc920(v11, v6, v9);
    v13 = v1->f0x38_32;
    *(uint128_t *)&local_208[16] = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = sub_1403bc920(v13, v6, v9);
    v15 = v6->f0x34_32;
    v16 = *(uint128_t *)(((char *)(a4)) + 16);
    v17 = *(uint128_t *)(((char *)(a4)) + 32);
    v18 = *(uint128_t *)(((char *)(a4)) + 48);
    v19 = v6->f0x3d_8;
    local_218 = v14;
    local_210 = (uint64_t)a4;
    sub_1403bc9c0(a1, ((struct s_140103c40_33 *)(local_118)), a2, a3, ((uint64_t)(a4)), v15, v19);
    v20 = v_shuffle32x4(v16, *(uint128_u *)&local_118[16], 4, 5, 6, 3);
    v21 = *(uint128_t *)local_118;
    v22 = v_shuffle32x4(v17, *(uint128_u *)&local_118[32], 4, 5, 6, 3);
    if (a2->f0x8c_8 != 1) {
        v23 = 0;
    } else {
        v24 = a2->f0x88_32;
        *(uint64_u *)local_168 = 0x3f800000;
        *(uint64_u *)&local_168[8] = 0;
        *(uint64_u *)&local_168[24] = 0;
        *(uint64_u *)&local_168[16] = 0x3f80000000000000;
        *(uint64_u *)&local_168[32] = 0;
        *(uint64_u *)&local_168[40] = 0x3f800000;
        *(uint128_t *)&local_168[48] = 0;
        local_128 = 0;
        sub_14523ea30(((struct s_1403b7d80_0 *)(a1)), local_208, a3, local_168, ((uint64_t)(&local_128)), 0x3f800000, v24, 1, v5);
        v23 = *(uint32_u *)&local_208[8];
    }
    v25 = (void *)a10;
    v26 = (void *)a8;
    *(uint128_t *)v7 = v_fmul32x4(v22, v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0));
    v27 = (struct s_1403bc280_32 *)a3->f0x0_64;
    *(uint128_t *)&local_208[80] = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v18);
    v31 = local_218;
    v32 = *(uint32_u *)(g_14615dee0 + ((uint64_t)(v27->f0x78_32 == 4) << 2));
    *(uint128_t *)&local_208[64] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    *(uint64_u *)&local_208[48] = 0x3f0000003f000000;
    *(uint64_u *)&local_208[56] = 0x3f0000003f000000;
    *(uint64_u *)&local_208[32] = 0x100000001;
    *(uint64_u *)&local_208[40] = 0x100000001;
    v33 = 0;
    do {
        v34 = (float)v33;
        v35 = (uint128_t)as_u32(v34 * 0.01111111f);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = (uint128_t)as_u32(v34 * 0.017453292f);
        v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_208[48]));
        v39 = v_sitof32x4(v38);
        v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v37, v37, 0, 0, 0, 0)));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
        v44 = v38 & *(uint128_u *)&local_208[32];
        v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
        v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
        *(uint128_t *)local_168 = v21;
        *(uint128_t *)&local_168[16] = v20;
        *(uint128_t *)&local_168[32] = v22;
        v47 = (struct s_1403bc280_32 *)a3->f0x0_64;
        v48 = (uint128_t)as_u32(v47->f0x8_f32 * v47->f0xc_f32);
        v49 = v_fmuladd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_208[80], v_fmul32x4(v20, v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)))), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v30);
        v50 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v49));
        v51 = v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
        v52 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v50, u128(0xc2000000c2000000, 0xc2000000c2000000), v49), 4, 5, 2, 3), ((uint128_t)v51 << 64) | v51, 0, 1, 2, 4);
        *(uint128_t *)&local_168[48] = v52;
        v53 = v47->f0x30_32;
        v54 = v47->f0x38_32;
        v55 = v6->f0x3d_8;
        local_188 = *(uint128_t *)(((char *)((void *)v6)) + 64);
        local_198 = v52;
        sub_14523e5e0(a1, &local_178, a2, v55, ((uint64_t)(&local_188)), ((uint64_t)(&local_198)), v54, v53, 1);
        v56 = a2->f0x88_32;
        v57 = a5;
        v58 = a2->f0x8c_8;
        local_1a8 = local_178;
        sub_14523ea30(((struct s_1403b7d80_0 *)(a1)), local_208, a3, local_168, ((uint64_t)(&local_1a8)), v31, v56, v58, v57);
        v59 = v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), *(uint128_u *)local_208);
        *(uint128_t *)v26 = v_fadd32x4(v59, *(uint128_u *)v26);
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v61 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v52), v30);
        *(uint128_t *)v25 = v_fmuladd32x4(*(uint128_t *)&local_208[64], v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7)), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_shuffle32x4(v61, v61, 1, 2, 4, 7))), *(uint128_u *)v25);
        v33 = v33 + 45;
    } while (v33 != 360);
    v62 = (struct s_1403bc280_35 *)a7;
    if (v62 != NULL) {
        v63 = (void *)local_210;
        v62->f0x4_32 = local_214;
        v62->f0x8_32 = *(uint128_t *)&local_208[16];
        v62->f0x0_32 = local_218;
        v64 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)v63), 0, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)(v63)) + 16)), 0, 0, 1, 2, 7);
        v66 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)(v63)) + 32)), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)v62)) + 16) = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
    }
    return;
}

uint128_t sub_1403bc920(uint32_t a1, struct s_1403bc920_1 *a2, uint128_t a3)
{
    int32_t v1;
    float v2;

    v1 = a1 - 1;
    if (v1 > 6) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a2->f0x10_32;
    case 1:
        return a2->f0x8_32;
    case 2:
        return (uint128_t)a2->f0xc_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    case 3:
        v2 = f32_fma(a2->f0x10_f32, as_f32((uint32_t)a3), -a2->f0xc_f32);
        return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v2 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32));
    case 4:
        return a2->f0x0_32;
    case 5:
        return a2->f0x14_32;
    case 6:
        return a2->f0x1c_32;
    default:
        __unreachable();
    }
}

void sub_1403bc9a0(struct s_1403bc9a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = a1->f0x50_32;
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint128_t *)a2 = v2;
    v3 = a1->f0x64_32;
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2);
    return;
}

void sub_1403bc9c0(struct s_1403bc9c0_0 *a1, struct s_1403bc9c0_1 *a2, struct s_1403bc9c0_2 *a3, struct s_1403bc9c0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    struct s_145058440_0 *v1;
    void *v2, *v22;
    uint8_t v3;
    uint128_t v4, v6, v7, v8, v9, v11, v12, v13, v14, v25, v26, v27, v29, v30, v31, v36, v37, v38, v39,
        v41, v51, v52, v54, v55, v58, v59, v61, v63, v65, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92;
    float v5, v10, v15, v16, v17, v18, v19, v20, v21, v23, v24, v28, v32, v33, v34, v35, v40, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v53, v56, v57, v60, v62, v64, v66, v67, v68, v69, v70;
    v256_t v71;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_145058440_0 *)a4->f0x0_64;
    v2 = (void *)a5;
    v3 = a7;
    v4 = sub_145058440(v1);
    v5 = as_f32((uint32_t)v4) * 0.017453292f;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    v7 = sub_145058450(v1);
    local_128 = *(uint128_t *)(((char *)(v2)) + 48);
    sub_1403bd250(a1, &local_118, a3, &local_128, v3);
    v8 = local_118;
    v9 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v10 = a1->f0x78_f32;
    v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)(v2)) + 32)), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(uint128_t *)local_178 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = a1->f0x74_f32;
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)));
    v19 = v10 - v15;
    if (__builtin_expect(!!(!(v19 >= 1e-6f)), 0)) {
        v20 = as_f32((uint32_t)-(int32_t)(v10 <= v18) & 0x3f800000);
    } else {
        v21 = (v18 - v15) / v19;
        v20 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
    }
    v22 = ((char *)(v2)) + 16;
    v23 = a1->f0x7c_f32;
    v24 = v20 * a1->f0x60_f32 * a1->f0x6c_f32;
    v25 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)v22), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), 0.5f, 0.5f);
    local_17c = as_u32(v5 * f32_fma(a4->f0x34_f32, 3.0f, -(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v28), 2.0f, -1.0f)), 0, 32))) * (v24 + a1->f0x64_f32))));
    if (__builtin_expect(!!(!(v23 > 0.0f)), 0)) {
        v29 = v6;
        v30 = v25;
    } else {
        v31 = *(uint128_t *)a3;
        local_148 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        local_138 = v31;
        v32 = as_f32((uint32_t)sub_1403bd140(&local_138, &local_148));
        if (!(a1->f0x80_f32 * 0.017453292f > f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32))) {
            v29 = v6;
            v30 = v25;
        } else {
            v33 = a4->f0x50_f32;
            if (!(0.0f > v33 * as_f32(local_17c))) {
                v29 = v6;
                v30 = v25;
            } else {
                v34 = as_f32(a6);
                if (__builtin_expect(!!(v33 > 0.0f), 0)) {
                    v35 = -v5;
                    v29 = v6;
                    v30 = (uint128_t)as_u32(f32_fma(-f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34), f32_fma(v33, v23, v35), v35));
                } else if (!(0.0f > v33)) {
                    v29 = v6;
                    v30 = v25;
                } else {
                    v29 = (uint128_t)as_u32(f32_fma(-f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34), f32_fma(v33, v23, v5), v5));
                    v30 = v25;
                }
            }
        }
    }
    v36 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > *(float_u *)local_178), 1)) {
        v38 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32) & 0x3f800000);
    }
    v39 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v38))), 0, 32));
    v40 = as_f32((uint32_t)v39) * as_f32(a1->f0x68_32 ^ 0x80000000);
    if (a3->f0x8e_8 == 1) {
        v41 = insert128(v39, as_u32(f32_fma(-as_f32((uint32_t)v39), v24, v40)), 0, 32);
    } else {
        v41 = insert128(v39, as_u32(v40), 0, 32);
    }
    v42 = a4->f0x54_f32;
    v43 = a4->f0x50_f32;
    v44 = a4->f0x30_f32;
    *(uint64_u *)local_178 = 0x8000000080000000;
    *(uint64_u *)&local_178[8] = 0x8000000080000000;
    if (!(0.1f >= f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42))) {
        v45 = 0.0f;
    } else {
        v46 = a1->f0x84_f32;
        if (!(v46 > 0.0f)) {
            v45 = 0.0f;
        } else {
            local_180 = as_u32(v43);
            v47 = a1->f0x8c_f32;
            v48 = a1->f0x88_f32;
            local_184 = v7;
            local_18c = as_u32(v44);
            local_188 = v29;
            local_168 = v6;
            v49 = 0.01111111f * a1->f0x90_f32;
            v50 = v48 * 0.017453292f;
            v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v47), (uint128_t)as_u32(v47 * 0.01111111f), insert128(0x3c360b60, as_u32(v49), 0, 32));
            v52 = acosf(v39);
            v53 = as_f32((uint32_t)v52) * 0.31830987f;
            v54 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v53), -2.0f, 1.0f)), 0, 32));
            v55 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = f32_max_x86(as_f32((uint32_t)v55), as_f32((uint32_t)v54));
            v57 = v56 * v56 * (v46 * as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < as_f32((uint32_t)v55)), 0, 32), 0x3f800000, v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) == as_f32((uint32_t)v55)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)))));
            v58 = insert128(v55, as_u32(v57), 0, 32);
            if (!(as_f32((uint32_t)v51) > v56)) {
                v59 = *(uint128_t *)local_178;
                v44 = as_f32(local_18c);
                v29 = local_188;
                v6 = local_168;
                v7 = local_184;
            } else {
                v60 = as_f32((uint32_t)v51) - v49;
                if (__builtin_expect(!!(!(v60 >= 1e-6f)), 1)) {
                    v61 = insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) <= v56), 0, 32) & 0x3f800000;
                } else {
                    v62 = (v56 - v49) / v60;
                    v61 = ~insert128(v55, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62)), 0, 32);
                }
                v59 = *(uint128_t *)local_178;
                v58 = insert128(v61, as_u32(as_f32((uint32_t)v61) * v57), 0, 32);
                v44 = as_f32(local_18c);
                v29 = local_188;
                v6 = local_168;
                v7 = local_184;
            }
            v63 = (uint128_t)as_u32(v50) ^ v59;
            v43 = as_f32(local_180);
            v45 = as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < as_f32((uint32_t)v63)), 0, 32), v63, (uint128_t)as_u32(f32_min_x86(v50, as_f32((uint32_t)v58)))));
        }
    }
    v64 = as_f32(local_17c);
    v65 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v64 < as_f32((uint32_t)v30)), v30, insert128(v29, as_u32(f32_min_x86(as_f32((uint32_t)v29), v64)), 0, 32));
    v66 = as_f32((uint32_t)v65) + v43;
    v67 = as_f32((uint32_t)v7) * 0.017453292f;
    v68 = f32_fma(-as_f32((uint32_t)v7), 0.017453292f, -0.0f);
    v69 = f32_fma(v67, f32_fma(v44, 3.0f, as_f32((uint32_t)v41)), v42);
    v70 = v45 + as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v69 < v68), 0, 32), (uint128_t)as_u32(v68), insert128(v7, as_u32(f32_min_x86(v67, v69)), 0, 32)));
    v71 = *(v256_u *)v22;
    *(v256_u *)a2 = *(v256_u *)v2;
    *(v256_u *)&a2->f0x10_32 = v71;
    v72 = a2->f0x0_32;
    v73 = a2->f0x4_32;
    v74 = a2->f0x8_32;
    local_158 = *(uint128_t *)a2;
    sub_145058cd0(((struct s_140822e30_0 *)(local_108)), ((struct s_14001b8c0_0 *)(&local_158)), v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 < as_f32((uint32_t)v25)), 0, 32), v25, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v66)), 0, 32)));
    v75 = *(uint128_t *)local_108;
    v76 = *(uint128_t *)&local_108[16];
    v77 = a2->f0x10_32;
    v78 = a2->f0x14_32;
    v79 = *(uint128_t *)&local_108[32];
    v80 = a2->f0x18_32;
    v81 = a2->f0x20_32;
    v82 = a2->f0x24_32;
    v83 = v_fmuladd32x4(v79, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v75)));
    v84 = a2->f0x28_32;
    v85 = v_fmuladd32x4(v79, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    local_158 = v83 ^ *(uint128_u *)local_178;
    v86 = v_fmuladd32x4(v79, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v75)));
    sub_145058cd0(((struct s_140822e30_0 *)(local_108)), ((struct s_14001b8c0_0 *)(&local_158)), v70);
    v87 = *(uint128_t *)local_108;
    v88 = *(uint128_t *)&local_108[16];
    v89 = (uint32_t)v85;
    v90 = *(uint128_t *)&local_108[32];
    v91 = (uint32_t)v83;
    v92 = (uint32_t)v86;
    *(uint128_t *)a2 = v_fmuladd32x4(v90, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v90, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v90, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
    return;
}

float sub_1403bd140(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_fsub32x4(v1, v_shuffle32x4(0, v1, 0, 1, 6, 3));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_fsub32x4(v2, v_shuffle32x4(0, v2, 0, 1, 6, 3));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v8, v1), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))))), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    return atan2f(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
}

void sub_1403bd250(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    int32_t v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a4;
    if (__builtin_expect(!!(a5 != 0), 0)) {
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = 0;
        v4 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    } else {
        v5 = *(uint128_u *)(((char *)(a1)) + 376);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v1);
        v7 = *(uint128_t *)(((char *)(a3)) + 48);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fadd32x4(v4, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7)));
        v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)(a3)) + 32)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
        local_98 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
        sub_14518fd30(((struct s_14523e810_0 *)(((char *)(a1)) + 288)), &local_b8, a3, &local_98);
        v15 = v5;
        v3 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), local_b8);
    }
    v16 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v3), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fneg32x4(v3)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3f800000, 0x0));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), u128(0x3f800000, 0x0));
    *(uint128_t *)a2 = v23;
    local_a8 = v4;
    sub_1403bd4e0(&local_b8, a3, &local_a8);
    v24 = local_b8;
    v25 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v24);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
        v30 = v_fmuladd32x4(v27, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v23);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), u128(0x3f800000, 0x0));
    }
    return;
}

void sub_1403bd4e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)(((char *)(a2)) + 48);
    v2 = *(uint128_t *)(((char *)(a2)) + 80);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7))), *(uint128_u *)(((char *)(a2)) + 64));
    return;
}

void sub_1403bd540(struct s_1403bd540_0 *a1)
{
    struct s_1403bd540_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_1403bd540_32 *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_1411b3840)(v1->f0x9c_32,   &v2);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x34469fb6, v2);
    v3 = sub_1411b3cc0(v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 944)), 1);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x5b256e29, v3); return;
}

float sub_1403bd5a0(struct s_1403bd5a0_0 *a1, struct s_1403bd5a0_1 *a2)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v20, v21, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v36, v37, v38;
    struct s_1403bd5a0_32 *v3, *v19;
    uint128_t v12, v17, v18, v28, v35;
    bool v22;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a2->f0x20_f32;
    if (__builtin_expect(!!(a1->f0x770_f32 > v1), 0)) {
        if (a1->f0x774_32 == *(uint32_u *)&g_14abbef44) {
            return v1;
        }
    }
    v2 = a2->f0x1c_f32;
    v3 = (struct s_1403bd5a0_32 *)a2->f0x8_64;
    v4 = a2->f0x18_f32;
    v5 = v3->f0x4c_f32;
    v6 = v3->f0x48_f32;
    if (__builtin_expect(!!(0.0f > v2 || !(v5 >= v6)), 0)) {
        if (__builtin_expect(!!(v6 > v5), 0)) {
            v7 = v5 + 1.0f;
            if (!(v5 > v4)) {
                v8 = v4;
            } else {
                v8 = v4 + 1.0f;
            }
        } else {
            v8 = v4;
            v7 = v5;
        }
        if (v8 >= v6 && v7 >= v8) {
            v9 = v7 - v6;
            if (v9 != 0.0f) {
                v10 = (v8 - v6) / v9;
                goto L_b5;
            }
        }
        v11 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= v5), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + 1.0f))) + v5) * 0.5f;
        if (!(v5 >= v6)) {
            v12 = (uint128_t)as_u32(v4);
        } else {
            v12 = (uint128_t)as_u32(v4 + 1.0f);
        }
        v10 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 < v6), (uint128_t)as_u32(v4), v12)) < v11) & 0x3f800000);
    } else if (v6 > v4) {
        v10 = 0.0f;
    } else {
        v13 = v5 - v6;
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v4), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 == 0.0f), 0x3f800000, (uint128_t)as_u32((v4 - v6) / v13))));
    }
L_b5:
    v14 = v5 - v6;
    a1->f0x770_f32 = v1;
    a1->f0x774_32 = *(uint32_u *)&g_14abbef44;
    v15 = as_f32((uint32_t)((uint128_t)as_u32(v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v16 = v15 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= v5), insert128(0x3f800000, as_u32(1.0f + v14), 0, 32), (uint128_t)as_u32(v14)));
    a1->f0x778_f32 = v16 * (1.0f - v10);
    sub_144debac0(&local_80, ((void *)(sub_144d9e2f0(v3, 0x48dd4900))));
    sub_144debac0(&local_88, ((void *)(sub_144d9e2f0(v3, 0xf3c7c9c4))));
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_80,   &v17);
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_88,   &v18);
    v19 = (struct s_1403bd5a0_32 *)a2->f0x8_64;
    v20 = v19->f0x48_f32;
    v21 = v19->f0x4c_f32;
    if (0.0f > a2->f0x1c_f32 || !(v21 >= v20)) {
        v22 = v20 > v21;
        if (__builtin_expect(!!(v22), 1)) {
            v23 = v21 + 1.0f;
            if (!(v21 > as_f32((uint32_t)v17))) {
                v24 = as_f32((uint32_t)v17);
            } else {
                v24 = as_f32((uint32_t)v17) + 1.0f;
            }
        } else {
            v24 = as_f32((uint32_t)v17);
            v23 = v21;
        }
        if (v24 >= v20 && v23 >= v24) {
            v25 = v23 - v20;
            if (__builtin_expect(!!(v25 != 0.0f), 0)) {
                v26 = (v24 - v20) / v25;
                goto L_b25;
            }
        }
        v27 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v20 <= v21), (uint128_t)as_u32(v20), insert128(0x3f800000, as_u32(1.0f + v20), 0, 32))) + v21) * 0.5f;
        if (!(v21 >= v20)) {
            v28 = v17;
        } else {
            v28 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v17)), 0, 32);
        }
        v26 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)!(as_f32((uint32_t)v17) < v20), 0, 32), v17, v28)) < v27) & 0x3f800000);
    L_b25:
        a1->f0x780_f32 = v16 * (v26 - v10);
        if (v22) {
            v29 = v21 + 1.0f;
            if (!(v21 > as_f32((uint32_t)v18))) {
                v30 = as_f32((uint32_t)v18);
            } else {
                v30 = as_f32((uint32_t)v18) + 1.0f;
            }
        } else {
            v30 = as_f32((uint32_t)v18);
            v29 = v21;
        }
        if (v30 >= v20 && v29 >= v30) {
            v31 = v29 - v20;
            if (v31 != 0.0f) {
                v32 = (v30 - v20) / v31;
                v33 = v16 * (v32 - v10);
                a1->f0x77c_f32 = v33;
                return v33;
            }
        }
        v34 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v20 <= v21), (uint128_t)as_u32(v20), insert128(0x3f800000, as_u32(1.0f + v20), 0, 32))) + v21) * 0.5f;
        if (!(v21 >= v20)) {
            v35 = v18;
        } else {
            v35 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v18)), 0, 32);
        }
        v32 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)!(as_f32((uint32_t)v18) < v20), 0, 32), v18, v35)) < v34) & 0x3f800000);
    } else {
        if (v20 > as_f32((uint32_t)v17)) {
            v36 = 0.0f;
        } else {
            v37 = v21 - v20;
            v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < as_f32((uint32_t)v17)), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 == 0.0f), 0x3f800000, insert128(v17, as_u32((as_f32((uint32_t)v17) - v20) / v37), 0, 32))));
        }
        a1->f0x780_f32 = v16 * (v36 - v10);
        if (v20 > as_f32((uint32_t)v18)) {
            v32 = 0.0f;
        } else {
            v38 = v21 - v20;
            v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < as_f32((uint32_t)v18)), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 == 0.0f), 0x3f800000, insert128(v18, as_u32((as_f32((uint32_t)v18) - v20) / v38), 0, 32))));
        }
    }
    v33 = v16 * (v32 - v10);
    a1->f0x77c_f32 = v33;
    return v33;
}

int32_t sub_1403bda20(uint64_t a1, struct s_1403bda20_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v13, v14, v16;
    uint32_t v6;
    float v10, v12, v15, v17;

    if ((a2->f0x395_8 & 8) != 0 || (a2->f0x396_8 & 4) != 0) {
        return 2;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v2 = *(uint128_t *)(a2->f0x128_64 + 16);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v6 = 1;
    } else {
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v8 = v_fsub32x4(v2, v7);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (v10 != 0.0f) {
            v11 = v_fmul32x4(v8, v_fsub32x4(v1, v7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) / v10;
            v13 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12));
            v14 = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fsub32x4(v7, v1));
            v15 = a2->f0xf8_f32 + -1.0f;
            v16 = v_fmul32x4(v14, v14);
            v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(5.0f, v15)));
            v6 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v17 * v17) + 1;
        } else {
            v6 = 1;
        }
    }
    return v6;
}

uint64_t sub_1403bdb20(struct s_1403c17f0_0 *a1, void *a2)
{
    return sub_1403c17f0(a1, a2, 0);
}

void sub_1403bdb30(struct s_1403bdb40_0 *a1)
{
    sub_1403bdb40(a1); return;
}

void sub_1403bdb40(struct s_1403bdb40_0 *a1)
{
    a1->f0xc_8 = a1->f0xc_8 | 1;
    return;
}

uint64_t sub_1403bdb50(struct s_1403bdb50_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 360)))));
    a1->f0x1bc_16 = 257;
    return v1;
}

uint64_t sub_1403bdb80(struct s_1403befe0_0 *a1)
{
    sub_1403befe0(a1);
    sub_14080aa90(a1, 0);
    sub_1403c3260(a1, 1, 0);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 56)))));
}

void sub_1403bdbc0(struct s_1403bdbc0_0 *a1)
{
    a1->f0x4c_8 = a1->f0x4c_8 | 2;
    return;
}

void class_14647bd50::vf3()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 3)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t sub_1403bdc20(struct s_1403bdc20_0 *a1)
{
    struct s_1403bdc20_32 *v1;

    a1->f0xb2f_8 = a1->f0xb2f_8 | 0x10;
    v1 = (struct s_1403bdc20_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v1 = (struct s_1403bdc20_32 *)sub_144e371c0(v1->f0x9c_32);
        if (v1 != NULL && (*(uint8_t *)(((char *)((void *)v1)) + 99) & 2) == 0) {
            *(uint8_t *)(((char *)((void *)v1)) + 98) = 1;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1403bdc60(struct s_1403c66a0_0 *a1, struct s_1403c66a0_1 *a2)
{
    return sub_1403c66a0(a1, a2);
}

uint64_t sub_1403bdc70(struct s_1403bdc70_0 *a1)
{
    struct s_1403bdc70_32 *v1;
    struct s_1403bdc70_33 *v2;
    uint64_t v3;

    v1 = (struct s_1403bdc70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1403bdc70_33 *)v1->f0x10_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = sub_144fa1860(v2->f0x9c_32) + 3675;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
        v1 = (struct s_1403bdc70_32 *)sub_14531ddb0(v2->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            *(uint8_t *)(((char *)((void *)v1)) + 1448) = *(uint8_t *)(((char *)((void *)v1)) + 1448) | 4;
        }
    }
    return (uint64_t)v1;
}

void sub_1403bdcc0(struct s_1403bdcc0_0 *a1, struct s_1403bdcc0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v2, v6, v7, v8, v13, v14, v15, v22, v23, v25;
    float v3, v9, v10, v12, v16, v17, v18, v20, v21, v24, v26;
    struct s_1403bdcc0_32 *v4;
    struct s_1403bdcc0_33 *v5;
    uint8_t v11;
    int32_t v19;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = as_f32(a7);
    v4 = (struct s_1403bdcc0_32 *)a6;
    v5 = (struct s_1403bdcc0_33 *)a5;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1);
    v8 = sub_14523ed70(v_shuffle64x2(v7, v7, 1, 2));
    v9 = v4->f0x0_f32;
    if (__builtin_expect(!!(a1->f0x2a4_8 != 1), 0)) {
        v10 = v9 * v3 * f32_sqrt(as_f32((uint32_t)v8));
    } else {
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v8), v3, -0.0f) * a1->f0x38_f32), insert128(v8, as_u32(as_f32((uint32_t)v8) * v3), 0, 32)));
    }
    v11 = v4->f0x3d_8;
    v12 = f32_fma(v10 * a1->f0x29c_f32, a1->f0x298_f32, v10);
    local_58 = *(uint128_t *)(((char *)((void *)v4)) + 64);
    ((uint128_t (*)(FD_ANYARGS))sub_1403b85a0)(a1, v5, v11, &local_58,   &v13);
    v14 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v5)) + 64), *(uint128_u *)(((char *)((void *)v5)) + 16)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v12 * a1->f0x0_f32;
    if (!(v16 >= 0.0f)) {
        if (as_f32((uint32_t)v13) > 0.0f) {
            v16 = v16 * 0.25f;
        }
    } else if (v5->f0x8c_8 == 0) {
        v16 = v16 * 0.75f;
    }
    if (__builtin_expect(!!(0.0f > v5->f0x28_f32), 0)) {
        if (__builtin_expect(!!(v5->f0x8d_8 != 0), 0)) {
            v16 = 0.0f;
        }
    }
    if (__builtin_expect(!!(2.0f > v16 && v16 > 0.0f && v5->f0x8c_8 != 0), 0)) {
        v17 = v5->f0x18_f32;
        if (0.0f > v17) {
            v16 = f32_fma(v16 * -0.5f, v17, v16);
        }
    }
    if (v16 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f) {
        v16 = (1.0f - f32_min_x86(as_f32((uint32_t)v13) * as_f32((uint32_t)v13) * a1->f0x34_f32, 1.0f)) * v16;
    }
    v18 = as_f32(a8);
    v20 = v5->f0x84_f32 * v5->f0x80_f32;
    v19 = a1->f0x204_32;
    if (v19 < 1) {
        v21 = 1.0f;
    } else {
        v21 = 1.0f / (float)v19;
    }
    v22 = (uint128_t)as_u32(v18 * 9.8f * v20 * v16 * v4->f0x2c_f32 * v21);
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v2);
    *(uint128_t *)a2 = v23;
    v24 = v5->f0x88_f32;
    if (__builtin_expect(!!(v24 > 0.0f), 0)) {
        v25 = sub_1403bf080(v24);
        v26 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
        a2->f0x8_f32 = f32_min_x86(v26 * as_f32((uint32_t)v25), v26);
    }
    return;
}

void sub_1403bdf20(struct s_1403be800_0 *a1)
{
    sub_1403be800(a1); return;
}

void sub_1403bdf30(struct s_1403bdf30_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_1403bdf30_32 *v1;
    uint128_t v2;

    if (a2 == 0xe8703510) {
        v1 = (struct s_1403bdf30_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1403bdf80)(a3,   &v2);
            v1->f0x40_32 = v2;
        }
        a1->f0x2bb_8 = a1->f0x2bb_8 | 1;
    }
    return;
}

void sub_1403bdf80(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x900f3e38))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

void sub_1403bdfc0(void *a1, void *a2, struct class_1462e6510 *a3)
{
    struct s_1403bdfc0_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t v13;

    v1 = ((struct s_140118050_0 *)(*(ptr_u *)(class_1462e6510__vf21(a3) + 8)));
    v2 = *(uint128_t *)(((char *)(a2)) + 16);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v11 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v12 = v_fround_rtz32x4(v_fmul32x4(v10, v2));
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
    v15 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v16 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v20 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
    v22 = v_fadd32x4(v19, v21);
    v23 = v_fsub32x4(v19, v21);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = v1->f0x28_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
    v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
    v29 = (uint32_t)v24;
    v30 = v1->f0x0_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v1->f0x14_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v26) & v_fcmp_olt32x4(v33, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v14), v16);
    v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v39 = v_fmul32x4(v16, *(uint128_u *)(((char *)(a2)) + 32));
    v40 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
    v41 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v38));
    v42 = v_fadd32x4(v41, v41);
    v43 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v44 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v43, v42, v_fadd32x4(v37, v15)), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v38))), v15, 0, 1, 2, 7);
    v45 = v_fround_rtz32x4(v_fmul32x4(v44, v10));
    v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    v47 = (uint32_t)v35;
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v44), 0, 1, 2, 7);
    v48 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v49 = v_shuffle32x4(v48, v3, 0, 5, 2, 7);
    v50 = v_shuffle32x4(v48, v3, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v3, v48, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 3, 2, 5, 4), v_fmul32x4(v43, v3))));
    *(uint128_t *)(((char *)(a1)) + 32) = v39;
    return;
}

void sub_1403be310(struct s_1403be310_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
        sub_14024cdd0(a1, 10, *(uint32_u *)a2);
    }
    a1->f0x438_8 = 1;
    return;
}

void sub_1403be340(float a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6;

    v1 = as_f32(a6);
    v2 = *(uint128_t *)a5;
    v3 = f32_max_x86(as_f32(a7), 0.0f);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    v6 = (uint128_t)as_u32(v3 * v1 * (a1 * a2) * as_f32((uint32_t)sub_14523ed70(v_shuffle64x2(v5, v5, 1, 2))));
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000));
    return;
}

uint64_t sub_1403be3f0(struct s_1403be3f0_0 *a1)
{
    return ((uint64_t)(sub_1403be730(a1->f0x1b0_32, ((struct s_1400016d0_33 *)(a1->f0x1b8_64)))));
}

int32_t sub_1403be410(struct s_1403c3580_0 *a1, struct s_1403be410_1 *a2)
{
    return sub_1403c3580(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

uint64_t sub_1403be420(void *a1, struct s_1403be420_1 *a2, uint8_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint128_t v3, v5, v6, v7, v8, v9;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint32_u *)a1 == 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        local_48 = *(uint128_t *)(a2->f0x128_64 + 16);
        sub_1403be5d0(a1, &local_48, &local_38);
        if (__builtin_expect(!!(*(uint32_u *)a1 == 0), 0)) {
            return 0;
        }
    }
    local_58 = 0;
    local_59 = 0;
    v1 = sub_1403be570(a1, &local_58, &local_59);
    if ((uint32_t)v1 != 2) {
        return v1;
    }
    v2 = local_59;
    v1 = 2 - (uint32_t)v2;
    if (a3 == 0 || v2 != 0) {
        return v1;
    }
    v3 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 2;
    }
    v4 = a2->f0x128_64 + 16;
    v5 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v4, v3), 0, 0, 1, 6, 3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0), 0)) {
        return 1;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)v4 = v_fadd32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v5, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a))), v3);
    return 2;
}

uint64_t sub_1403be570(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 1;
    }
    v2 = sub_140b8fe70(v1, 1);
    if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
        return v2;
    }
    if ((uint32_t)v2 == 1) {
        v3 = (uint32_t)sub_140548f00(*(uint32_u *)a1, a3, a2) == 0;
        *(uint32_u *)a1 = 0;
        return (uint32_t)v3 + 1;
    }
    if ((uint32_t)v2 == 2) {
        *(uint32_u *)a1 = 0;
    }
    return 1;
}

void sub_1403be5d0(void *a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    *(uint32_u *)a1 = (uint32_t)sub_1403be610(&local_28, &local_18, 0, 0);
    return;
}

int32_t sub_1403be610(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    return sub_1403be640(&local_28, &local_18, a3, a4);
}

int32_t sub_1403be640(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint8_t local_28[32];

    *(uint128_t *)local_28 = *(uint128_t *)a1;
    *(uint128_t *)&local_28[16] = *(uint128_t *)a2;
    return sub_140549150(local_28, 2, 0.0, 1, 0x400401, 0, a3, a4, 0, 0, 0, 0, 0, 0, 0x3f800000);
}

int32_t sub_1403be6c0(struct s_1403c8030_0 *a1, void *a2)
{
    return sub_1403c8030(a1, a2);
}

int32_t sub_1403be6d0(uint64_t a1, struct s_1403be6d0_1 *a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((int8_t)a2->f0x115_8 < 0), 0)) {
        v1 = 2;
    } else {
        v1 = sub_1411dd110(((struct s_1403fb050_0 *)(a2->f0x120_64)), ((struct s_1411dd110_1 *)(a2)), a3, 1, 1, 0);
    }
    return v1;
}

void sub_1403be710(struct s_1403be710_0 *a1)
{
    a1->f0x96f_8 = a1->f0x96f_8 | 0x20;
    return;
}

uint64_t sub_1403be720(struct s_1403c7160_0 *a1, struct s_1403c7160_1 *a2)
{
    return sub_1403c7160(a1, a2);
}

struct s_1403be730_16 *sub_1403be730(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_1403be730_16 *v1;

    v1 = (struct s_1403be730_16 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x8_8 = v1->f0x8_8 | 4;
    }
    return v1;
}

uint64_t sub_1403be750(uint32_t a1, struct s_14165dd10_0 *a2)
{
    if (a1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_14165dd10(a2, a1)));
}

uint64_t sub_1403be770(struct s_1403be770_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_142964af0_0 *v2;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x10ac548d || v1 == 0x292a3069) {
        return sub_1403c0690(a1);
    }
    if (__builtin_expect(!!(v1 != 0xc69af061), 0)) {
        v2 = (struct s_142964af0_0 *)(uint64_t)v1;
    } else {
        v2 = (struct s_142964af0_0 *)sub_144eda820(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            return sub_142964af0(v2);
        }
    }
    return (uint64_t)v2;
}

void sub_1403be7c0(struct s_1403be7c0_0 *a1)
{
    a1->f0x1ac_32 = 2;
    return;
}

void sub_1403be7d0(struct s_1403be7e0_0 *a1)
{
    sub_1403be7e0(a1); return;
}

void sub_1403be7e0(struct s_1403be7e0_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 | 4;
    return;
}

uint64_t sub_1403be7f0(struct s_1403be7f0_0 *a1)
{
    a1->f0xb75_8 = a1->f0xb75_8 | 0x40;
    return sub_1403c3840(a1);
}

void sub_1403be800(struct s_1403be800_0 *a1)
{
    a1->f0x2ba_8 = a1->f0x2ba_8 | 0x40;
    return;
}

int32_t sub_1403be810(struct s_1403be810_0 *a1, struct s_1403c3d50_1 *a2, struct s_1403be810_2 *a3)
{
    uint32_t v1, v2, v4, v11;
    uint16_t v3, v5;
    float v6, v13;
    struct s_1403be810_32 *v7;
    uint64_t v8, v9, v10, v12, v15, v16, v17;
    void *v14;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1403c3d50(a1, a2);
        v2 = a1->f0x20_32;
    }
    if (__builtin_expect(!!(v2 == 3), 1)) {
        return 0;
    }
    v3 = a1->f0x1e_16;
    v4 = 2 - (uint32_t)(v3 == 0);
    if (a3 != NULL) {
        a3->f0x0_8 = v3 != 0;
        v5 = a1->f0x1c_16;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = 3.4028235e38f;
        } else {
            v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v8 = (uint32_t)v5 << 6;
            v9 = 0;
            v6 = 3.4028235e38f;
            do {
                v10 = a1->f0x0_64 + v9;
                v11 = *(uint32_u *)(v10 + 32);
                v12 = v7->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
                if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16) || *(uint64_u *)v12 == 0) goto continue_b11;
                v13 = *(float_u *)(v10 + 44);
                if (v6 > v13) {
                    *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)v10;
                    *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)(v10 + 48);
                    v6 = v13;
                }
            continue_b11:
                v9 = v9 + 64;
            } while (v8 != v9);
        }
        a3->f0x30_f32 = v6 * a1->f0x28_f32;
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v14 = (void *)a1->f0x0_64;
    if (v14 == NULL) {
        return v4;
    }
    memset(v14, 0, (uint32_t)a1->f0x1c_16 << 6);
    if (a1->f0x1c_16 != 0) {
        v15 = 0;
        v16 = 42;
        do {
            v15 = v15 + 1;
            v17 = a1->f0x0_64 + v16;
            *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
            *(uint8_t *)v17 = 0;
            *(uint16_u *)(v17 - 2) = 0xffff;
            v16 = v16 + 64;
        } while (v15 < a1->f0x1c_16);
    }
    return v4;
}

void sub_1403be970(struct s_1403c4930_0 *a1, struct s_1403be970_1 *a2)
{
    sub_1403c4930(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

uint64_t sub_1403be980(uint64_t a1, struct s_1403be980_1 *a2)
{
    struct s_1403be980_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v9;
    uint32_t v3, v4;
    struct s_1403bee70_0 *v10;
    uint8_t local_b4[12];
    uint8_t local_a4[24];
    uint8_t local_8c[4];
    uint8_t local_88[48];

    v1 = (struct s_1403be980_32 *)a2->f0x8_64;
    v2 = v1->f0x48_64;
    *(uint64_u *)&local_b4[4] = a1;
    sub_1403beb10(((struct s_1400525e0_35 *)(v1)), local_8c);
    sub_1403beb70(((struct s_1400525e0_35 *)(v1)), local_b4);
    v3 = *(uint32_u *)local_b4;
    sub_1403bebd0(((struct s_1400525e0_35 *)(v1)), local_b4);
    v4 = *(uint32_u *)local_b4;
    sub_1403bec30(((struct s_1400525e0_35 *)(v1)), local_88);
    v5 = sub_1403beac0(((struct s_1400525e0_35 *)(v1)));
    v6 = sub_1403bedb0(((struct s_1400525e0_35 *)(v1)));
    v7 = sub_1403bec90(((struct s_1400525e0_35 *)(v1)));
    v8 = sub_1403becf0(((struct s_1400525e0_35 *)(v1)));
    v9 = sub_1403bea90(((struct s_1400525e0_35 *)(v1)));
    v10 = ((struct s_1403bee70_0 *)(*(ptr_u *)&local_b4[4]));
    *(uint32_u *)local_a4 = 1;
    *(uint64_u *)&local_a4[4] = v2;
    *(uint8_t *)&local_a4[12] = 0;
    *(uint64_u *)&local_a4[16] = 0xffffffffffffffff;
    *(uint32_u *)&local_88[4] = v4;
    *(uint32_u *)&local_88[8] = v5;
    *(uint32_u *)&local_88[12] = v6;
    *(uint32_u *)&local_88[16] = v7;
    *(uint32_u *)&local_88[20] = v8;
    *(uint32_u *)&local_88[24] = v3;
    *(uint8_t *)&local_88[28] = v9;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f80000000000000;
    return sub_1403bee70(v10, ((struct s_1403bee70_1 *)(local_a4)));
}

int32_t sub_1403bea90(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144d9e2f0(a1, 0xced1a4c9);
    sub_144debac0(&local_10, ((void *)(v1)));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), (v1 & 0xffffffffffffff00) | 1);
}

int32_t sub_1403beac0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x31d7ebf1));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = sub_1403bf420(local_14);
    }
    return v2;
}

void sub_1403beb10(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_2c;
    uint64_t local_28;

    sub_140092750(&local_28, sub_144d9e2f0(a1, 0xe99ceafa));
    local_2c = 0;
    v1 = (struct s_140092760_0 *)local_28;
    v2 = sub_140092760(v1, &local_2c);
    v3 = local_2c;
    *(uint32_u *)a2 = (uint8_t)v2 == 0 ? 0 : (v3 == 0x2cbca648 ? 0 : v3);
    return;
}

void sub_1403beb70(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_2c;
    uint64_t local_28;

    sub_140092750(&local_28, sub_144d9e2f0(a1, 0xa0165cff));
    local_2c = 0;
    v1 = (struct s_140092760_0 *)local_28;
    v2 = sub_140092760(v1, &local_2c);
    v3 = local_2c;
    *(uint32_u *)a2 = (uint8_t)v2 == 0 ? 0 : (v3 == 0x1d632ba1 ? 0 : v3);
    return;
}

void sub_1403bebd0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_2c;
    uint64_t local_28;

    sub_140092750(&local_28, sub_144d9e2f0(a1, 0xd1814229));
    local_2c = 0;
    v1 = (struct s_140092760_0 *)local_28;
    v2 = sub_140092760(v1, &local_2c);
    v3 = local_2c;
    *(uint32_u *)a2 = (uint8_t)v2 == 0 ? 0 : (v3 == 0x2cbca648 ? 0 : v3);
    return;
}

void sub_1403bec30(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_2c;
    uint64_t local_28;

    sub_140092750(&local_28, sub_144d9e2f0(a1, 0xeeabe449));
    local_2c = 0;
    v1 = (struct s_140092760_0 *)local_28;
    v2 = sub_140092760(v1, &local_2c);
    v3 = local_2c;
    *(uint32_u *)a2 = (uint8_t)v2 == 0 ? 0 : (v3 == 0x2cbca648 ? 0 : v3);
    return;
}

int32_t sub_1403bec90(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint32_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x65aa228e));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = local_14;
        v2 = v3 != 0xe68a4a98 ? (int32_t)-(int32_t)(v3 != 0x34d90761) : 1;
    }
    return v2;
}

int32_t sub_1403becf0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x21f54563));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return 0xffffffff;
    }
    v2 = local_14;
    if (v2 != -629899152) {
        if (v2 > 730066321) {
            if (v2 == 1488285163) {
                v3 = 4;
            } else if (v2 == 730066322) {
                v3 = 5;
            } else if (v2 != 857747343) {
                v3 = 0xffffffff;
            } else {
                v3 = 1;
            }
        } else if (v2 == 307971639) {
            v3 = 3;
        } else if (v2 == -1057256919) {
            v3 = 2;
        } else if (v2 != -779062572) {
            v3 = 0xffffffff;
        } else {
            v3 = 6;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1403bedb0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xab47430d));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return 0xffffffff;
    }
    v2 = local_14;
    if (__builtin_expect(!!(v2 > 875912050), 0)) {
        if (v2 < 1649152283) {
            if (v2 != 875912051) {
                v3 = 0xffffffff;
            } else {
                v3 = 6;
            }
        } else if (v2 != 1649152283) {
            if (v2 != 1838514158) {
                if (v2 != 1654067888) {
                    v3 = 0xffffffff;
                } else {
                    v3 = 2;
                }
            } else {
                v3 = 3;
            }
        } else {
            v3 = 1;
        }
    } else if (v2 == -57605935) {
        v3 = 0;
    } else if (v2 != -693272019) {
        if (v2 != -3856156) {
            v3 = 0xffffffff;
        } else {
            v3 = 5;
        }
    } else {
        v3 = 4;
    }
    return v3;
}

uint64_t sub_1403bee70(struct s_1403bee70_0 *a1, struct s_1403bee70_1 *a2)
{
    int32_t v1, v6;
    v256_t v2, v3, v7, v8;
    void *v4, *v9;
    uint64_t v5, v10;

    if (__builtin_expect(!!((uint8_t)sub_1403befa0(a2->f0x0_32, a2->f0x28_32) != 0), 0)) {
        v1 = a1->f0xb44_32;
        if (__builtin_expect(!!(v1 == 10), 0)) {
            return v1;
        }
        a1->f0xb44_32 = v1 + 1;
        v2 = *(v256_u *)a2;
        v3 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v4 = ((char *)((void *)a1)) + (int64_t)v1 * 76;
        *(v256_u *)(((char *)(v4)) + 2168) = *(v256_u *)(((char *)((void *)a2)) + 44);
        *(v256_u *)(((char *)(v4)) + 2156) = v3;
        *(v256_u *)(((char *)(v4)) + 2124) = v2;
        v5 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0xb48_64 + 156))));
        if (v5 == 0) {
            return v5;
        }
    } else {
        v6 = a1->f0x848_32;
        if (__builtin_expect(!!(v6 == 10), 0)) {
            return v6;
        }
        a1->f0x848_32 = v6 + 1;
        v7 = *(v256_u *)a2;
        v8 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v9 = ((char *)((void *)a1)) + (int64_t)v6 * 76;
        *(v256_u *)(((char *)(v9)) + 1404) = *(v256_u *)(((char *)((void *)a2)) + 44);
        *(v256_u *)(((char *)(v9)) + 1392) = v8;
        *(v256_u *)(((char *)(v9)) + 1360) = v7;
        v5 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0xb48_64 + 156))));
        if (__builtin_expect(!!(v5 == 0), 0)) {
            return v5;
        }
        v10 = sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1744))), ((void *)(v5)));
        if (__builtin_expect(!!((int32_t)a1->f0x540_32 <= 0), 1)) {
            return v10;
        }
    }
    return sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1493f35d8 + 1088) + 40))), ((void *)(v5)));
}

int8_t sub_1403befa0(uint32_t a1, uint32_t a2)
{
    return (a2 - 5 < 2) & (a1 == 1);
}

uint64_t class_1465c9ae0::vf3(struct s_14004dc20_0 *a2)
{
    return this->sub_1403c4790(a2);
}

uint32_t sub_1403befd0(struct s_1403befd0_0 *a1)
{
    uint32_t v1;

    v1 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 3;
    if (v1 > 1) {
        return v1;
    }
    return sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 1, 0);
}

void sub_1403befe0(struct s_1403befe0_0 *a1)
{
    struct s_1403befe0_32 *v1;
    uint64_t v2, v5, v6;
    struct s_140264ac0_0 *v3;
    uint32_t v4;
    uint8_t local_b;
    uint8_t local_a;
    uint8_t local_9;

    v1 = (struct s_1403befe0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = a1->f0x30_32;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        local_9 = 1;
        v5 = *(uint32_u *)(a1->f0x8_64 + 32);
        v6 = (uint64_t)&local_9;
    } else if (v4 == 2) {
        local_a = 1;
        v5 = *(uint32_u *)(a1->f0x8_64 + 36);
        v6 = (uint64_t)&local_a;
    } else {
        if (__builtin_expect(!!(v4 != 3), 0)) {
            return;
        }
        local_b = 1;
        v5 = *(uint32_u *)(a1->f0x8_64 + 40);
        v6 = (uint64_t)&local_b;
    }
    sub_140264ac0(v3, v5 | 0x300000000, ((void *)(v6)), 10);
    return;
}

float sub_1403bf080(float a1)
{
    return 1.0f - f32_min_x86(1.0f, a1 * 0.0057142857f);
}

void sub_1403bf0a0(struct s_1403bf0a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v11, *v12, *v17, *v18, *v20, *v22, *v32, *v41, *v44;
    uint32_t v2, v7, v8, v14, v15;
    struct s_1403bf0a0_33 *v3;
    uint64_t v4;
    float v5, v24;
    struct s_1403bf0a0_34 *v6;
    v256_t v10, v16, v40, v42, v43, v45;
    uint128_t v13, v19, v21, v23, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39;

    v1 = (void *)a5;
    v2 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
    v3 = (struct s_1403bf0a0_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = sub_1452687a0(v3);
        v5 = v3->f0x50_f32;
        if (__builtin_expect(!!(1.0f > v5 && (uint8_t)v4 != 0 && v5 > 0.0f), 0)) {
            a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
        }
        v6 = (struct s_1403bf0a0_34 *)v3->f0x1eb0_64;
        if (__builtin_expect(!!(v6 != NULL && v6->f0x3d8_f32 >= 0.0f), 0)) {
            v7 = v6->f0xf4_32;
            if (((v7 != 0x981f195b) & (v7 != 0xae2016c6)) == 0) {
                v8 = v6->f0xf0_32;
                if (v8 != 0x981f195b && v8 != 0xae2016c6) {
                    a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
    }
    v9 = ((char *)((void *)a1)) + 128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) == 0) {
        v10 = *(v256_u *)a2;
        v11 = ((char *)(a2)) + 16;
        *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)v11;
        *(v256_u *)(((char *)((void *)a1)) + 32) = v10;
        *(uint128_t *)v9 = *(uint128_t *)v11;
    }
    v12 = ((char *)((void *)a1)) + 144;
    v13 = *(uint128_t *)v12;
    v14 = *(uint32_u *)&g_14abbef40;
    v15 = a1->f0xa0_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
        v16 = *(v256_u *)a3;
        v17 = ((char *)(a3)) + 16;
        *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)v17;
        *(v256_u *)(((char *)((void *)a1)) + 80) = v16;
        v13 = *(uint128_t *)v12;
        *(uint128_t *)v12 = *(uint128_t *)v17;
    }
    v18 = ((char *)(a2)) + 16;
    v19 = *(uint128_t *)v18;
    v20 = ((char *)((void *)a1)) + 48;
    v21 = *(uint128_t *)v20;
    v22 = ((char *)((void *)a1)) + 96;
    v23 = *(uint128_t *)v22;
    v24 = *(float_u *)&g_14abbef4c * *(float_u *)(g_146182cd0 + ((uint64_t)(v14 - v15 < 600) << 2));
    v25 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
    v26 = rcpps(v25);
    v27 = (uint128_t)as_u32(v24 * -1.4426707f);
    v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26);
    v29 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v30 = ~v_fcmp_oeq32x4(v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v30 & v_fmul32x4(v28, v_fsub32x4(v19, v21));
    v32 = ((char *)(a3)) + 16;
    v33 = *(uint128_t *)v32;
    v34 = v_ftosi_rne32x4(v_fadd32x4(v29, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v35 = v_fsub32x4(v29, v_sitof32x4(v34));
    v36 = v_fmul32x4(v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v34, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v37 = v_fmuladd32x4(v36, v_fadd32x4(v31, v_fsub32x4(*(uint128_t *)v9, v21)), v_fsub32x4(v19, v31));
    v38 = v30 & v_fmul32x4(v_fsub32x4(v33, v23), v28);
    v39 = v_fmuladd32x4(v36, v_fadd32x4(v_fsub32x4(v13, v23), v38), v_fsub32x4(v33, v38));
    v40 = *(v256_u *)a2;
    v41 = ((char *)(a4)) + 16;
    *(v256_u *)v41 = *(v256_u *)v18;
    *(uint128_t *)v41 = v37;
    *(v256_u *)a4 = v40;
    *(uint128_t *)v9 = v37;
    v42 = *(v256_u *)a2;
    *(v256_u *)v20 = *(v256_u *)v18;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v42;
    v43 = *(v256_u *)a3;
    v44 = ((char *)(v1)) + 16;
    *(v256_u *)v44 = *(v256_u *)v32;
    *(v256_u *)v1 = v43;
    *(uint128_t *)v44 = v39;
    *(uint128_t *)v12 = v39;
    v45 = *(v256_u *)v32;
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)a3;
    *(v256_u *)v22 = v45;
    return;
}

int32_t sub_1403bf420(int32_t a1)
{
    if (a1 < -70749938) {
        if (a1 > -1206989898) {
            if (a1 > -901075337) {
                if (a1 == -901075336) {
                    return 2;
                }
                if (a1 == -618257871) {
                    return 4;
                }
            } else {
                if (a1 == -1206989897) {
                    return 12;
                }
                if (a1 == -1176352366) {
                    return 7;
                }
            }
        } else if (a1 > -1428066593) {
            if (a1 == -1428066592) {
                return 1;
            }
            if (a1 == -1404788664) {
                return 10;
            }
        } else {
            if (a1 == -1672293747) {
                return 3;
            }
            if (a1 == -1592589488) {
                return 17;
            }
        }
    } else if (a1 < 1347822078) {
        if (a1 > 546457517) {
            if (a1 == 546457518) {
                return 0;
            }
            if (a1 == 572810004) {
                return 16;
            }
        } else {
            if (a1 == -70749938) {
                return 5;
            }
            if (a1 == 38465225) {
                return 11;
            }
        }
    } else if (a1 < 2005253353) {
        if (a1 == 1347822078) {
            return 8;
        }
        if (a1 == 1398551231) {
            return 14;
        }
    } else {
        if (a1 == 2005253353) {
            return 15;
        }
        if (a1 == 2021787496) {
            return 6;
        }
        if (a1 == 2038140648) {
            return 9;
        }
    }
    return 0xffffffff;
}

void sub_1403bf580(struct s_1403bf580_0 *a1, struct s_1403bf580_1 *a2)
{
    struct s_1403bf580_33 *v1, *v6, *v14, *v97;
    struct s_1401b5d90_0 *v2;
    uint8_t v3, v11, v13, v26, v31, v35, v75, v113, v119;
    uint64_t v4, v46, v47, v54, v91, v92, v94, v95, v116, v117, v118;
    uint32_t v5, v7, v12, v37, v38, v45, v52, v56, v57, v58, v60, v62, v64, v65, v68, v70, v71, v72, v73,
        v76, v78, v80, v82, v83, v86, v88, v89, v90, v96, v112, v115;
    float v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v25, v27, v28, v33, v44, v48, v49, v98, v99,
        v100, v101, v103, v104, v105, v107, v108, v109, v110, v111;
    struct s_1403bf580_43 *v10;
    uint128_t v23, v24, v32, v34, v36, v43, v50, v63, v67, v81, v85, v102, v114;
    void *v29, *v39, *v40, *v42, *v61, *v66, *v69, *v79, *v84, *v87;
    uint16_t v30, v93;
    int64_t v41;
    struct s_1401b5d90_0 *v51;
    struct s_1401b5d90_0 *v53;
    struct s_1401b5d90_0 *v55;
    struct s_1403bf580_44 *v59;
    struct s_1453d3ca0_0 *v74;
    struct s_1403bf580_45 *v77;
    bool v106;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fa;
    uint8_t local_f9;
    uint64_t local_f8;
    uint8_t local_f0[37];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[15];
    uint64_t local_a8;
    uint64_t local_a0;

    if ((~a1->f0x588_8 & 0xc) != 0) {
        return;
    }
    if ((uint8_t)sub_144f399e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        return;
    }
    v1 = (struct s_1403bf580_33 *)a2->f0x8_64;
    if (__builtin_expect(!!(*(int32_u *)&g_1490996d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1490996d4);
        if (*(uint32_u *)&g_1490996d4 == -1) {
            *(uint32_u *)&g_1490996d0 = 0x804a1e4a;
            sub_1455db934(&g_1490996d4);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1490996dc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1490996dc);
        if (*(uint32_u *)&g_1490996dc == -1) {
            *(uint32_u *)&g_1490996d8 = 0xafe1e142;
            sub_1455db934(&g_1490996dc);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1490996e4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1490996e4);
        if (*(uint32_u *)&g_1490996e4 == -1) {
            *(uint32_u *)&g_1490996e0 = 0xc905639;
            sub_1455db934(&g_1490996e4);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1490996ec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1490996ec);
        if (*(uint32_u *)&g_1490996ec == -1) {
            *(uint32_u *)&g_1490996e8 = 0xe9e77f5f;
            sub_1455db934(&g_1490996ec);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1490996f4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1490996f4);
        if (*(uint32_u *)&g_1490996f4 == -1) {
            *(uint32_u *)&g_1490996f0 = 0xdcfc9e12;
            sub_1455db934(&g_1490996f4);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1490996fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1490996fc);
        if (*(uint32_u *)&g_1490996fc == -1) {
            *(uint32_u *)&g_1490996f8 = 0xe4ceba29;
            sub_1455db934(&g_1490996fc);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149099704 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149099704);
        if (*(uint32_u *)&g_149099704 == -1) {
            *(uint32_u *)&g_149099700 = 0x9edee5ac;
            sub_1455db934(&g_149099704);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14909970c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14909970c);
        if (*(uint32_u *)&g_14909970c == -1) {
            *(uint32_u *)&g_149099708 = 0xc8dc9216;
            sub_1455db934(&g_14909970c);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149099714 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149099714);
        if (*(uint32_u *)&g_149099714 == -1) {
            *(uint32_u *)&g_149099710 = 0x66a02c2;
            sub_1455db934(&g_149099714);
        }
    }
    sub_140092750(&local_a0, sub_144d9e2f0(v1, *(uint32_u *)&g_1490996f0));
    v2 = (struct s_1401b5d90_0 *)local_a0;
    if ((uint8_t)sub_1401b5d90(v2) == 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)(sub_1403b78b0(v2)));
        if (v4 == 0) {
            v3 = 0;
        } else if (*(uint32_u *)v4 == 0) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)sub_1403b78b0(v2);
            if (__builtin_expect(!!(v5 == 0x91aa2346), 0)) {
                v3 = 2;
            } else if (v5 == 0xa400c7f3) {
                v3 = 3;
            } else {
                v3 = v5 == 0x806b80c9;
            }
        }
    }
    v6 = (struct s_1403bf580_33 *)a2->f0x8_64;
    v7 = a2->f0x1c_32;
    v8 = v6->f0x48_f32;
    v9 = v6->f0x4c_f32;
    v10 = (struct s_1403bf580_43 *)sub_14398f720(a1, v6, a2->f0x10_32, v3);
    if (v10 != NULL) {
        v11 = v10->f0xe_8;
        v12 = (__clobbered_rcx & 0xffffffffffffff00) | v11;
        if ((v11 & 8) == 0) {
            v13 = v11 | 0x10;
            v12 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
            v10->f0xe_8 = v13;
            v14 = (struct s_1403bf580_33 *)a2->f0x8_64;
            v15 = a2->f0x18_f32;
            v16 = v14->f0x48_f32;
            v17 = v14->f0x4c_f32;
            if (0.0f > a2->f0x1c_f32 || !(v17 >= v16)) {
                if (__builtin_expect(!!(v16 > v17), 0)) {
                    v18 = v17 + 1.0f;
                    if (!(v17 > v15)) {
                        v19 = v15;
                    } else {
                        v19 = v15 + 1.0f;
                    }
                } else {
                    v19 = v15;
                    v18 = v17;
                }
                if (v19 >= v16 && v18 >= v19) {
                    v20 = v18 - v16;
                    if (v20 != 0.0f) {
                        v21 = (v19 - v16) / v20;
                        goto L_b30;
                    }
                }
                v22 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v16 <= v17), (uint128_t)as_u32(v16), (uint128_t)as_u32(v16 + 1.0f))) + v17) * 0.5f;
                if (!(v17 >= v16)) {
                    v23 = (uint128_t)as_u32(v15);
                    v21 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v15 < v16), (uint128_t)as_u32(v15), v23)) < v22) & 0x3f800000);
                } else {
                    v24 = (uint128_t)as_u32(v15 + 1.0f);
                    v21 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v15 < v16), (uint128_t)as_u32(v15), v24)) < v22) & 0x3f800000);
                }
            } else if (v16 > v15) {
                v21 = 0.0f;
            } else {
                v25 = v17 - v16;
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v15), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 == 0.0f), 0x3f800000, (uint128_t)as_u32((v15 - v16) / v25))));
            }
        L_b30:
            v26 = v11 & 7;
            if (v26 == 3) {
                v27 = v9 - v8;
                v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v8 <= v9), (uint128_t)as_u32(v27 + 1.0f), (uint128_t)as_u32(v27))) * as_f32(v7 & 0x7fffffff);
                if (!(v21 >= f32_max_x86(v28 + -0.25f, 0.0f) / v28)) {
                    v29 = ((char *)((void *)v10)) + 16;
                    memmove(v10, v29, ((uint64_t)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 4) - (uint64_t)v29 + 24)));
                    a1->f0x14_32 = a1->f0x14_32 - 1;
                    v12 = (__clobbered_rcx & 0xffffffffffffff00) | v10->f0xe_8;
                    goto L_b35;
                }
            }
            if (__builtin_expect(!!(v26 != 4), 0)) {
                v30 = v10->f0xc_16;
                v31 = 1;
                __unknown("unlifted vcvtph2ps",   v30,   &v32);
                v33 = a2->f0x20_f32;
                if (__builtin_expect(!!(v33 > as_f32((uint32_t)v32)), 0)) {
                    v10->f0xe_8 = (v13 & 0xf0) | v31;
                    v34 = a2->f0x20_32;
                } else if (as_f32((uint32_t)v32) > v33) {
                    v34 = (uint128_t)as_u32(v33);
                } else {
                    v35 = 2;
                    v10->f0xe_8 = (v13 & 0xf0) | v35;
                    v34 = a2->f0x20_32;
                }
                __unknown("unlifted vcvtps2ph",   v34,   &v36);
                v10->f0xc_16 = v36;
                return;
            }
        }
    L_b35:
        if (((((uint8_t)v12 & 7) != 1) & (((uint8_t)v12 & 0xf) != 10)) == 0) {
            v37 = a1->f0x14_32;
            v38 = v37 - 1;
            if ((int32_t)v38 >= 0) {
                v39 = ((char *)((void *)a1)) + 24;
                v40 = ((char *)((void *)a1)) + ((uint64_t)v38 << 4) + 24;
                v41 = v38;
                for (;;) {
                    if (v40 == v10 || ((*(uint8_t *)(((char *)(v40)) + 14) ^ (uint8_t)v12) & 0x60) != 0) goto continue_1403bf965;
                    if (v38 <= (uint32_t)v41) {
                        return;
                    }
                    sub_14398f760(((struct s_1403bf580_43 *)(local_f0)));
                    sub_14398f780(((struct s_1403bf580_43 *)(local_f0)), v10);
                    v42 = ((char *)((void *)v10)) + 16;
                    memmove(v10, v42, ((uint64_t)(((char *)(v39)) + ((uint64_t)v37 << 4) - (uint64_t)v42)));
                    *(uint128_u *)(((char *)(v39)) + ((uint64_t)(a1->f0x14_32 - 1) << 4)) = *(uint128_u *)local_f0;
                    return;
                continue_1403bf965:
                    if (v41 > 0) {
                        v40 = ((char *)(v40)) - 16;
                        v41 = v41 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    sub_144debac0(local_f0, ((void *)(sub_144d9e2f0(v1, *(uint32_u *)&g_149099708))));
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(*(uint64_u *)local_f0,   &v43);
    v44 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v43))));
    if (v44 == 0.0f) {
        return;
    }
    v45 = *(uint32_u *)&g_1490996f8;
    local_f9 = 0;
    sub_144debac0(local_f0, ((void *)(sub_144d9e2f0(v1, v45))));
    sub_1453d3ca0(((struct s_140003a10_33 *)(*(uint64_u *)local_f0)), &local_f9);
    v46 = *(uint64_u *)&g_146df5b88;
    v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
    *(uint64_u *)&g_146df5b88 = v47;
    v48 = (float)(int32_t)((uint32_t)v47 & 0x7fff) * 3.051851e-5f;
    if (local_f9 != 1) {
        v49 = 1.0f;
    } else {
        sub_144debac0(local_f0, ((void *)(sub_144d9e2f0(v1, *(uint32_u *)&g_149099700))));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(*(uint64_u *)local_f0,   &v50);
        v49 = as_f32((uint32_t)v50);
    }
    if (v48 > v49) {
        return;
    }
    sub_140092750(&local_f8, sub_144d9e2f0(v1, *(uint32_u *)&g_1490996d0));
    sub_140092750(&local_c0, sub_144d9e2f0(v1, *(uint32_u *)&g_1490996d8));
    sub_144debac0(&local_c8, ((void *)(sub_144d9e2f0(v1, *(uint32_u *)&g_1490996e0))));
    sub_140092750(&local_a8, sub_144d9e2f0(v1, *(uint32_u *)&g_1490996e8));
    v51 = (struct s_1401b5d90_0 *)local_a8;
    if ((uint8_t)sub_1401b5d90(v51) == 0) {
        v52 = 0x21cc0cac;
    } else if (*(uint32_u *)sub_1403b78b0(v51) == 0) {
        v52 = 0x21cc0cac;
    } else {
        v52 = *(uint32_u *)sub_1403b78b0(v51);
    }
    v53 = (struct s_1401b5d90_0 *)local_c0;
    local_104 = 0;
    local_100 = 0;
    if ((uint8_t)sub_1401b5d90(v53) != 0) {
        if (*(uint32_u *)sub_1403b78b0(v53) != 0) {
            v54 = ((uint64_t)(sub_1403b78b0(v53)));
            v55 = (struct s_1401b5d90_0 *)local_f8;
            v56 = *(uint32_u *)v54;
            local_100 = v56;
            if ((uint8_t)sub_1401b5d90(v55) != 0) {
                if (*(uint32_u *)sub_1403b78b0(v55) != 0) {
                    v57 = *(uint32_u *)sub_1403b78b0(v55);
                    local_104 = v57;
                    v58 = v57;
                    goto L_b89;
                }
            }
            if (v56 == 0) {
                v58 = 0;
            } else {
                v59 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v60 = v59->f0x20_32;
                if (v60 == 0) {
                    v58 = 0;
                } else {
                    v61 = (void *)v59->f0x28_64;
                    v62 = v60 - 1;
                    v63 = (uint8_t)v56 & 0x7f;
                    v64 = v56 >> 7;
                    for (;;) {
                        v65 = v64 & v62;
                        v66 = ((char *)(v61)) + (uint64_t)v65 * 272;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v68 != 0) {
                            v69 = ((char *)(v66)) + 16;
                            v70 = (uint16_t)v68;
                            do {
                                v71 = ctz32(v70);
                                if (*(uint32_u *)(((char *)(v69)) + (v71 << 4)) != v56) goto continue_1403bfcf2;
                                v72 = (v65 << 4) | v71;
                                if (v72 == -1) {
                                    v58 = 0;
                                    goto L_b89;
                                }
                                sub_140434c00(((struct s_140018d40_32 *)(((char *)(v61)) + (uint64_t)(v72 >> 4) * 272 + ((v71 & 0xf) << 4) + 20)), &local_104, 1);
                                v58 = local_104;
                                goto L_b89;
                            continue_1403bfcf2:
                                v73 = (v70 - 1) & v70;
                                v70 = v73;
                            } while (v70 != 0);
                        }
                        if (__builtin_expect(!!(movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0), 1)) {
                            v58 = 0;
                            break;
                        }
                        v64 = v65 + 1;
                    }
                }
            }
        L_b89:
            *(uint64_u *)local_f0 = 0;
            *(uint8_t *)&local_f0[8] = 0;
            sub_14027f860(((struct s_140018d40_0 *)(local_f0)), v56);
            sub_14526ac60(((struct s_140018d40_0 *)(local_f0)));
            sub_144de8220(((struct s_140018d40_0 *)(local_f0)));
            goto L_b90;
        }
    }
    if ((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(local_f8))) == 0 || (a1->f0x588_8 & 8) == 0) {
        return;
    }
    v74 = (struct s_1453d3ca0_0 *)local_c8;
    local_100 = a1->f0xf4_32;
    sub_1453d3ca0(v74, local_f0);
    v75 = *(uint8_t *)local_f0;
    v76 = *(uint32_u *)sub_1403b78b0(((struct s_140088f00_0 *)(local_f8)));
    if (v75 != 1) {
        if (v76 != 0) {
            v77 = ((struct s_1403bf580_45 *)(*(ptr_u *)&g_14ab73ae8));
            v78 = v77->f0x90_32;
            if (v78 != 0) {
                v79 = (void *)v77->f0x98_64;
                v80 = v78 - 1;
                v81 = (uint8_t)v76 & 0x7f;
                v82 = v76 >> 7;
                for (;;) {
                    v83 = v82 & v80;
                    v84 = ((char *)(v79)) + (uint64_t)v83 * 400;
                    v85 = *(uint128_t *)v84;
                    v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v86 != 0) {
                        v87 = ((char *)(v84)) + 16;
                        v88 = (uint16_t)v86;
                        do {
                            v89 = ctz32(v88);
                            if (*(uint32_u *)(((char *)(v87)) + (uint64_t)v89 * 24) != v76) goto continue_1403bfdcd;
                            v90 = (v83 << 4) | v89;
                            v91 = (uint64_t)v79 + (uint64_t)(v90 >> 4) * 400 + (uint64_t)(v89 & 0xf) * 24;
                            v92 = v90 != -1 ? v91 + 16 : 0;
                            if (v90 == -1) {
                                v58 = 0;
                                goto L_b90;
                            }
                            v93 = *(uint16_u *)(v91 + 32);
                            if (v93 == 0) {
                                v58 = 0;
                                goto L_b90;
                            }
                            v94 = *(uint64_u *)&g_146df5b88;
                            v95 = (uint64_t)(uint32_t)v94 * 0x5cdcfaa7 + (v94 >> 32);
                            *(uint64_u *)&g_146df5b88 = v95;
                            v58 = *(uint32_u *)(*(uint64_u *)(v92 + 8) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v93 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v95 & 0x7fff)) << 2));
                            local_104 = v58;
                            goto L_b90;
                        continue_1403bfdcd:
                            v96 = (v88 - 1) & v88;
                            v88 = v96;
                        } while (v88 != 0);
                    }
                    if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) break;
                    v82 = v83 + 1;
                }
            }
        }
        v58 = 0;
    } else {
        v58 = v76;
        local_104 = v58;
    }
L_b90:
    if (v58 == 0) {
        return;
    }
    v97 = (struct s_1403bf580_33 *)a2->f0x8_64;
    v98 = a2->f0x1c_f32;
    v99 = v97->f0x48_f32;
    v100 = v97->f0x4c_f32;
    *(uint32_u *)local_f0 = 0x3e800000;
    *(uint64_u *)&local_f0[16] = 0x3f8000003f800000;
    *(uint32_u *)&local_f0[32] = v52;
    *(uint8_t *)&local_f0[28] = v3;
    v101 = v100 - v99;
    v102 = (uint32_t)-(int32_t)!(v99 <= v100);
    v103 = as_f32((uint32_t)v_select32x4(v102, (uint128_t)as_u32(v101 + 1.0f), (uint128_t)as_u32(v101))) * as_f32(as_u32(v98) & 0x7fffffff);
    *(float_u *)&local_f0[8] = v103;
    if (!(v103 > 0.0f)) {
        v104 = 0.0f;
    } else {
        v105 = a2->f0x18_f32;
        v106 = !(v100 >= v99);
        if (v106 || 0.0f > v98) {
            if (__builtin_expect(!!(v99 > v100), 0)) {
                v107 = v100 + 1.0f;
                if (!(v100 > v105)) {
                    v108 = v105;
                } else {
                    v108 = v105 + 1.0f;
                }
            } else {
                v108 = v105;
                v107 = v100;
            }
            if (v108 >= v99 && v107 >= v108) {
                v109 = v107 - v99;
                if (v109 != 0.0f) {
                    v104 = (v108 - v99) / v109;
                    goto L_b102;
                }
            }
            v110 = (as_f32((uint32_t)v_select32x4(v102, (uint128_t)as_u32(v99), (uint128_t)as_u32(v99 + 1.0f))) + v100) * 0.5f;
            if (v106) {
                v104 = as_f32((uint32_t)-(int32_t)(v105 < v110) & 0x3f800000);
            } else {
                v111 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v105 < v99), (uint128_t)as_u32(v105), (uint128_t)as_u32(v105 + 1.0f)));
                v104 = as_f32((uint32_t)-(int32_t)(v111 < v110) & 0x3f800000);
            }
        } else if (v99 > v105) {
            v104 = 0.0f;
        } else {
            v104 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v101 == 0.0f), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v100 < v105), 0x3f800000, (uint128_t)as_u32((v105 - v99) / v101))));
        }
    }
L_b102:
    v112 = *(uint32_u *)&g_149099710;
    *(float_u *)&local_f0[12] = v104;
    *(float_u *)&local_f0[24] = v44;
    *(uint32_u *)&local_f0[4] = 0x3e800000;
    local_fa = 0;
    sub_144debac0(local_b8, ((void *)(sub_144d9e2f0(v1, v112))));
    sub_1453d3ca0(((struct s_140003a10_33 *)(*(uint64_u *)local_b8)), &local_fa);
    *(uint8_t *)&local_f0[36] = local_fa << 1;
    sub_14398f760(((struct s_1403bf580_43 *)(local_b8)));
    *(uint64_u *)local_b8 = a2->f0x8_64;
    *(uint32_u *)&local_b8[8] = a2->f0x10_32;
    v113 = (*(uint8_t *)&local_b8[14] & 0x88) | (v3 << 5);
    __unknown("unlifted vcvtps2ph",   a2->f0x20_32,   &v114);
    *(uint16_u *)&local_b8[12] = v114;
    *(uint8_t *)&local_b8[14] = ((!f32_lessgreater(v103, 0.0f) & !f32_unordered(v103, 0.0f)) << 3) | v113 | 0x12;
    v115 = a1->f0x14_32;
    if (v115 != 0) {
        v116 = (uint64_t)v115 << 4;
        v117 = 0;
        do {
            v118 = (uint64_t)a1 + v117 + 38;
            v119 = *(uint8_t *)v118;
            if (((v119 >> 5) & 3) == v3) {
                *(uint8_t *)v118 = (v119 & 0xf8) | 4;
            }
            v117 = v117 + 16;
        } while (v116 != v117);
    }
    sub_14398f7e0(a1, local_b8);
    sub_14398f840(a1, &local_100, &local_104, ((struct s_140434eb0_2 *)(local_f0)), 9, 1);
    return;
}

int32_t sub_1403c03a0(uint64_t a1, struct s_1403c03a0_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a2->f0x114_32 & 0x1400) == 4096), 0)) {
        v1 = 2 - (uint32_t)!(*(float_u *)(a2->f0x128_64 + 32) >= 0.0f);
    } else {
        v1 = 2;
    }
    return v1;
}

int32_t sub_1403c03e0(uint64_t a1, struct s_1403c03e0_1 *a2)
{
    uint32_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(a2->f0x128_64 + 16);
    v1 = 2 - (uint32_t)(uint8_t)sub_1403c0420(((struct s_1403c0420_0 *)(a2)), &local_18, 0.5f, 0);
    return v1;
}

int8_t sub_1403c0420(struct s_1403c0420_0 *a1, void *a2, float a3, uint64_t a4)
{
    struct s_1403c3bd0_1 *v1;
    uint32_t v2, v3, v7, v10;
    uint128_t v4, v5, v9, v11, v12;
    void *v6;
    uint8_t v8;
    bool v13;
    uint128_t local_38;

    if (__builtin_expect(!!((int8_t)a1->f0x394_8 > -1), 0)) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v1 = (struct s_1403c3bd0_1 *)a1->f0x0_64;
        sub_1403c3bd0(((struct s_140198c50_33 *)(((char *)((void *)a1)) + 304)), v1, &local_38);
        a1->f0x394_8 = a1->f0x394_8 | 0x80;
        a4 = (uint32_t)a4;
    }
    v2 = a1->f0x330_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint8_t)a4 ^ 1;
    if (v2 > v3) {
        v4 = *(uint128_t *)a2;
        v5 = (uint128_t)as_u32(a3 * a3);
        v6 = ((char *)((void *)a1)) + (v3 << 4) + 304;
        v7 = ~v3 + v2;
        v8 = v2;
        for (;;) {
            v9 = v_fsub32x4(v4, *(uint128_u *)v6);
            v10 = v7 - 1;
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v8 = v13;
            if (__builtin_expect(!!(v13), 1)) {
                return v8;
            }
            if (v7 == 0) {
                return v8;
            }
            v6 = ((char *)(v6)) + 16;
            v7 = v10;
        }
    }
    return 0;
}

void sub_1403c0510(struct s_1403c0510_0 *a1)
{
    a1->f0x971_8 = a1->f0x971_8 | 4;
    return;
}

uint64_t sub_1403c0520(struct s_1403c0520_0 *a1, struct s_1403c0520_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v10, v12;
    uint8_t v2, v15;
    struct s_1403c0520_32 *v3;
    uint64_t v5, v6, v7, v9, v14, v16, v17, v18;
    void *v8, *v11;
    struct s_1403b6550_0 *v13;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = a2->f0x4_32;
    v2 = 1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = (struct s_1403c0520_32 *)a1->f0x8_64;
        v4 = v3->f0xf4_32;
        if (v4 != 0) {
            v5 = v3->f0xf8_64;
            v6 = (uint64_t)v4 << 6;
            do {
                if (*(uint32_u *)v5 != v1) goto continue_1403c055e;
                v7 = v5 + 56;
                v8 = *(ptr_u *)v7;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = VCALL(v8, 3)(v8, v3);
                    if ((uint32_t)v9 == 1) {
                        v10 = a3;
                        goto L_b12;
                    }
                    v11 = *(ptr_u *)v7;
                    v12 = *(uint32_u *)(VCALL(v11, 5)(v11)   + 104);
                    if (v12 == *(uint32_u *)(*(uint64_u *)&g_146de96b8 + 104)) {
                        return v12;
                    }
                }
                v2 = 0;
                goto L_b8;
            continue_1403c055e:
                v5 = v5 + 64;
                v6 = v6 - 64;
            } while (v6 != 0);
        }
    }
    v5 = 0;
L_b8:
    v9 = sub_140c647e0(((struct s_14023d040_32 *)(a1->f0x8_64)), a1->f0x80_64, a3);
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        return v9;
    }
    sub_1403b65a0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_3c, a2->f0x4_32);
    v9 = ((uint64_t)(sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_38, local_3c, 0, 1, 0, 0)));
    v13 = (struct s_1403b6550_0 *)local_38;
    if (v13 == NULL) {
        return v9;
    }
    sub_140686300(((struct s_140686300_0 *)(v13)));
    v14 = sub_1403b6550(v13);
    v15 = (uint8_t)v14 | v2;
    v9 = (v14 & 0xffffffffffffff00) | v15;
    if (v15 != 0) {
        return v9;
    }
    v10 = a3 + 1;
L_b12:
    v16 = v5 + 12;
    if (*(uint32_u *)v16 == 0) {
        return v9;
    }
    v17 = 0;
    v18 = 0;
    for (;;) {
        sub_1403c0520(a1, ((struct s_140001550_33 *)(*(uint64_u *)(v5 + 16) + v17)), v10);
        v9 = *(uint32_u *)v16;
        v18 = v18 + 1;
        if (v18 >= v9) {
            return v9;
        }
        v17 = v17 + 64;
    }
}

uint64_t sub_1403c0670(struct s_1403c0670_0 *a1)
{
    return ((uint64_t)(sub_1403c0720(a1->f0x1b0_32, ((struct s_1400016d0_33 *)(a1->f0x1b8_64)))));
}

uint64_t sub_1403c0690(struct s_1403c0690_0 *a1)
{
    struct s_1403c0690_33 *rax;
    struct s_1403c0690_32 *v1;
    void *v2;
    uint8_t v3;

    if (a1->f0x829_8 != 0) {
        return   (uint64_t)rax;
    }
    v1 = (struct s_1403c0690_32 *)a1->f0x10_64;
    a1->f0x829_8 = 1;
    rax = (struct s_1403c0690_33 *)a1->f0x290_64;
    if (rax == NULL) {
        return   (uint64_t)rax;
    }
    v2 = ((char *)((void *)rax)) + (rax->f0x30_32 == 0x400000);
    v3 = *(uint8_t *)(((char *)(v2)) + 457);
    if (*(uint8_t *)(((char *)(v2)) + 456) == 1) {
        rax = (struct s_1403c0690_33 *)sub_144e371c0(v1->f0x9c_32);
        if (rax != NULL) {
            *(uint8_t *)(((char *)((void *)rax)) + 98) = 1;
        }
    }
    if (v3 != 0) {
        rax = (struct s_1403c0690_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140437dc0)(((struct s_140030170_0 *)(((char *)((void *)rax)) + 8144)))));
        }
    }
    return   (uint64_t)rax;
}

struct s_1403c0720_16 *sub_1403c0720(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_1403c0720_16 *v1;

    v1 = (struct s_1403c0720_16 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x8_8 = v1->f0x8_8 | 1;
    }
    return v1;
}

int32_t sub_1403c0740(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    *(float_u *)a3 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f;
    return 2;
}

void sub_1403c0780(struct s_1403c0780_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 > 1678714862) {
        if (v1 == 1678714863) {
            a1->f0x770_8 = a1->f0x770_8 | 0x20;
            sub_1403c0810(((struct s_140001440_32 *)(a1->f0x10_64))); return;
        }
        if (__builtin_expect(!!(v1 != 2115798116), 0)) {
            if (v1 == 1808309226) {
                a1->f0x770_8 = a1->f0x770_8 | 0x10;
                return;
            }
        } else {
            a1->f0x770_8 = a1->f0x770_8 | 0x40;
        }
    } else if (v1 > 220101791) {
        if (__builtin_expect(!!(v1 == 1502137995), 1)) {
            a1->f0x770_8 = a1->f0x770_8 | 0x20;
            sub_1403c0810(((struct s_140001440_32 *)(a1->f0x10_64))); return;
        }
        if (v1 == 220101792) {
            a1->f0x770_8 = a1->f0x770_8 | 4;
            return;
        }
        if (v1 == 851457124) {
            a1->f0x770_8 = a1->f0x770_8 | 8;
            return;
        }
    } else {
        if (v1 == -1138690902) {
            a1->f0x770_8 = a1->f0x770_8 | 0x20;
            sub_1403c0810(((struct s_140001440_32 *)(a1->f0x10_64))); return;
        }
        if (v1 == -1530361600) {
            a1->f0x770_8 = a1->f0x770_8 | 2;
            return;
        }
        if (v1 == -1134258996) {
            a1->f0x770_8 = a1->f0x770_8 | 1;
            return;
        }
    }
    return;
}

void sub_1403c0810(struct s_1403c0810_0 *a1)
{
    if (a1 != NULL) {
        *(uint8_t *)(((char *)(sub_144e371c0(a1->f0x9c_32))) + 98) = 1;
    }
    return;
}

uint64_t sub_1403c0830(struct s_1403c0860_0 *a1)
{
    sub_1403c0860(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2352)))));
}

void sub_1403c0860(struct s_1403c0860_0 *a1)
{
    a1->f0x230_8 = a1->f0x230_8 | 4;
    a1->f0x89c_32 = *(uint32_u *)&g_14abbef44;
    return;
}

int32_t sub_1403c0880(void *a1, void *a2)
{
    int32_t v1;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 < 1502137995), 0)) {
        if (__builtin_expect(!!(v1 != 1339505967), 0)) {
            if (v1 == -58280191) {
                *(uint8_t *)(((char *)(a1)) + 2054) = 1;
                return v1;
            }
            if (v1 == -2068598210) {
                *(uint8_t *)(((char *)(a1)) + 2051) = 1;
                return v1;
            }
        } else {
            *(uint8_t *)(((char *)(a1)) + 2141) = 1;
        }
    } else {
        if (__builtin_expect(!!(v1 == 1502137995), 0)) {
            *(uint8_t *)(((char *)(a1)) + 2053) = 1;
            *(uint8_t *)(((char *)(a1)) + 2051) = 1;
            return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
        }
        if (v1 == 2115798116) {
            *(uint8_t *)(((char *)(a1)) + 2052) = 1;
            return v1;
        }
    }
    return v1;
}

void sub_1403c08e0(uint64_t a1, uint8_t a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1403c08e0_32 *v4;
    struct s_1403c08e0_33 *v5;
    struct s_145358920_0 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48;
    struct s_1403c08e0_34 *v27;
    struct s_145358920_0 *v28;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        return;
    }
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1403c08e0_33 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v4->f0x20_64)), 0x482ddb4e);
    if (v5 != NULL) {
        sub_144e3ba40(v5->f0x8_64, &local_d0);
        v6 = (struct s_145358920_0 *)local_d0;
        local_98 = *(uint128_t *)(((char *)(a3)) + 16);
        sub_1454060d0(v6, &local_98);
        v7 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a3);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
        v10 = v_fmuladd32x4(v7, v9, v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 4, 4), v_shuffle32x4(v7, v7, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v11 = (uint32_t)v7;
        v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v10, v10)));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
        v16 = v_select32x4(v15, v9, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v8, v_shuffle32x4(v8, v8, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 5, 2, 3));
        v17 = v_select32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
        v18 = rcpps(v16);
        v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
        v21 = rcpps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
        local_a8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v19), v_select32x4(v_fcmp_olt32x4(0, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v19), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26)), v_select32x4(v14, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_145358920(v6, &local_a8);
    }
    v27 = (struct s_1403c08e0_34 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v4->f0x20_64)), 0xe3d3e7da);
    if (v27 != NULL) {
        sub_144e3ba40(v27->f0x8_64, &local_d0);
        v28 = (struct s_145358920_0 *)local_d0;
        local_b8 = *(uint128_t *)(((char *)(a4)) + 16);
        sub_1454060d0(v28, &local_b8);
        v29 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a4);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
        v32 = v_fmuladd32x4(v29, v31, v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 4, 4), v_shuffle32x4(v29, v29, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v33 = (uint32_t)v29;
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v32, v32)));
        v35 = rsqrtps(v34);
        v36 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v32, v32, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v37 = v_shuffle32x4(0, v36, 4, 1, 2, 3);
        v38 = v_select32x4(v37, v31, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, v_shuffle32x4(v30, v30, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34), 0, 5, 2, 3));
        v39 = v_select32x4(v37, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32);
        v40 = rcpps(v38);
        v41 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v39);
        v43 = rcpps(v42);
        v44 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v45 = v_select32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)), v42);
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v44 & ((v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v45)));
        local_c8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v38, v41), v_select32x4(v_fcmp_olt32x4(0, v39), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v38, v41), v_fadd32x4(v48, v_select32x4(v_fcmp_olt32x4(v39, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v48)), v_select32x4(v36, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_145358920(v28, &local_c8);
    }
    return;
}

int32_t sub_1403c0e90(struct s_1402499a0_0 *a1, struct s_1403c0e90_1 *a2)
{
    struct s_1403c0e90_32 *v1;
    struct s_1403c0e90_33 *v2, *v4;
    uint64_t v3, v7, v14, v16, v25, v33, v35, v38, v44;
    struct s_1403c0e90_34 *v5;
    uint32_t v6, v10, v11, v12, v13, v15, v17, v20, v21, v22, v26, v27, v28, v29, v30, v34, v36, v37,
        v39, v40, v42, v45, v46, v47;
    struct s_1403c0e90_35 *v8;
    uint32_t v9;
    uint8_t v18;
    void *v19, *v23, *v24, *v31, *v32, *v41, *v43;
    uint64_t local_38;

    v1 = (struct s_1403c0e90_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2->f0x10_64 == 0) {
        return 0;
    }
    v2 = (struct s_1403c0e90_33 *)v1->f0x38_64;
    v3 = VCALL(v2, 5)(v2);
    if (v3 != *(uint64_u *)&g_146ab9148) {
        return 0;
    }
    v4 = (struct s_1403c0e90_33 *)v1->f0x38_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = (struct s_1403c0e90_34 *)a2->f0x10_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x30_32;
    v7 = v4->f0x18_32 == 3;
    if (v6 != 0) {
        if (__builtin_expect(!!(v5->f0x34_8 == 0), 1)) {
            sub_1402499a0(a1, &local_38, v6, 1, 0);
            v8 = (struct s_1403c0e90_35 *)local_38;
            if (v8 != NULL) {
                v7 = 1;
                goto L_b7;
            }
            v7 = 1;
        }
    }
    sub_1402499a0(a1, &local_38, v4->f0x20_32, 1, 0);
    v8 = (struct s_1403c0e90_35 *)local_38;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
L_b7:
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 17) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 15) {
            return 0;
        }
        if ((uint8_t)v7 == 0) {
            v9 = (uint32_t)sub_142224770(v5->f0x10_32, ((void *)(v5->f0x28_64)));
            if (v9 < 0) {
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v10 = (v7 & 0xffffffffffffff00) | 1;
            sub_140247760(v8, *(uint32_u *)(v4->f0x10_64 + ((uint64_t)(uint32_t)v9 << 2)), 1, 0, 1);
            return v10;
        }
        v11 = v8->f0x108_32;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = v4->f0x28_32;
            if (v13 == 0) {
                v12 = v11;
            } else {
                v14 = v4->f0x30_64;
                v15 = v13 - 1;
                v16 = v15 & v11;
                v17 = *(uint32_u *)(v14 + (v16 << 3));
                v18 = v17 != 0;
                if (v17 != 0 && v17 != v11) {
                    v19 = (void *)(v14 + 8);
                    do {
                        v16 = (uint32_t)(((uint64_t)v19 + (v16 << 3) - v14) >> 3) & v15;
                        v20 = *(uint32_u *)(v14 + (v16 << 3));
                        v18 = v20 != 0;
                    } while (v20 != 0 && v20 != v11);
                }
                if (v18 == 0) {
                    v12 = v11;
                } else {
                    v12 = *(uint32_u *)(v14 + (v16 << 3) + 4);
                }
            }
        }
        v21 = v4->f0xc_32;
        if (v21 == 0) {
            v22 = 0;
            v5->f0x14_32 = v22;
        } else {
            v23 = (void *)v4->f0x10_64;
            v24 = v23;
            v25 = (uint64_t)v21 << 2;
            while (*(uint32_u *)v24 != v12) {
                if (v25 == 4) {
                    v26 = 0;
                    v5->f0x14_32 = v26;
                    sub_1403c1140(a1, v8->f0x84_32, v1->f0x0_32);
                    return (v7 & 0xffffffffffffff00) | 1;
                }
                v24 = ((char *)(v24)) + 4;
                v25 = v25 - 4;
            }
            v27 = (uint32_t)(((uint64_t)v24 - (uint64_t)v23) >> 2);
            if (__builtin_expect(!!(v27 == -1), 1)) {
                v28 = 0;
                v5->f0x14_32 = v28;
            } else {
                v29 = v5->f0x24_32;
                if (v29 == 0) {
                    v30 = 0;
                    v5->f0x14_32 = v30;
                } else {
                    v31 = (void *)v5->f0x28_64;
                    v32 = v31;
                    v33 = (uint64_t)v29 << 2;
                    while (*(uint32_u *)v32 != v27) {
                        if (__builtin_expect(!!(v33 == 4), 1)) {
                            v34 = 0;
                            v5->f0x14_32 = v34;
                            sub_1403c1140(a1, v8->f0x84_32, v1->f0x0_32);
                            return (v7 & 0xffffffffffffff00) | 1;
                        }
                        v32 = ((char *)(v32)) + 4;
                        v33 = v33 - 4;
                    }
                    v35 = (uint64_t)v32 - (uint64_t)v31;
                    if ((uint32_t)(v35 >> 2) != -1) {
                        v36 = v35 >> 2;
                        v5->f0x14_32 = v36;
                    } else {
                        v37 = 0;
                        v5->f0x14_32 = v37;
                    }
                }
            }
        }
    } else {
        if ((uint8_t)v7 == 0) {
            v38 = sub_142224770(v5->f0x10_32, ((void *)(v5->f0x28_64)));
            v10 = (v7 & 0xffffffffffffff00) | 1;
            sub_141422130(v8, (uint32_t)v38, 1, 0, 1);
            return v10;
        }
        v39 = v5->f0x24_32;
        if (v39 == 0) {
            v40 = 0;
            v5->f0x14_32 = v40;
        } else {
            v41 = (void *)v5->f0x28_64;
            v42 = v8->f0x108_32;
            v43 = v41;
            v44 = (uint64_t)v39 << 2;
            while (*(uint32_u *)v43 != v42) {
                if (__builtin_expect(!!(v44 == 4), 1)) {
                    v45 = 0;
                    v5->f0x14_32 = v45;
                    sub_1403c1140(a1, v8->f0x84_32, v1->f0x0_32);
                    return (v7 & 0xffffffffffffff00) | 1;
                }
                v43 = ((char *)(v43)) + 4;
                v44 = v44 - 4;
            }
            if ((uint32_t)(~((uint64_t)v43 - (uint64_t)v41) >> 2) == 0) {
                v46 = 0;
                v5->f0x14_32 = v46;
            } else {
                v47 = v42;
                v5->f0x14_32 = v47;
            }
        }
    }
    sub_1403c1140(a1, v8->f0x84_32, v1->f0x0_32);
    return (v7 & 0xffffffffffffff00) | 1;
}

void sub_1403c1140(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v9, v15, v16;
    uint64_t v2, v3, v5, v6, v12, v13, v18;
    void *v4, *v7, *v8, *v10, *v11, *v14, *v17;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    sub_142b14dd0(((struct s_140054850_0 *)(((char *)(a1)) + 2944)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    v1 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
    } else {
        v4 = *(ptr_u *)local_38;
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v5 = v2 * 400 + (uint64_t)v4 + v3 * 24;
        *(uint32_u *)(v5 + 16) = a2;
        *(uint128_u *)(v5 + 24) = 0;
    }
    v6 = v2 * 400 + (uint64_t)v4 + v3 * 24;
    v7 = (void *)(v6 + 24);
    v8 = (void *)(v6 + 28);
    v9 = *(uint32_u *)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)(v6 + 32);
        v11 = v10;
        v12 = (uint64_t)v9 << 2;
        while (*(uint32_u *)v11 != a3) {
            if (v12 == 4) goto L_b9;
            v11 = ((char *)(v11)) + 4;
            v12 = v12 - 4;
        }
        if ((uint32_t)(~((uint64_t)v11 - (uint64_t)v10) >> 2) != 0) {
            return;
        }
    }
L_b9:
    if (v9 != *(uint32_u *)v7) {
        v13 = v9;
        v14 = *(ptr_u *)(v6 + 32);
    } else {
        v15 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
        v16 = *(uint32_u *)v8;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            memcpy(v14, ((void *)(*(uint64_u *)(v6 + 32))), (uint64_t)v16 << 2);
        }
        v17 = (void *)(v6 + 32);
        v18 = *(uint64_u *)v17;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        *(ptr_u *)v17 = v14;
        *(uint32_u *)v7 = v15;
        v13 = *(uint32_u *)v8;
    }
    *(uint32_u *)v8 = v13 + 1;
    *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = a3;
    return;
}

uint64_t sub_1403c1280(struct s_1403c1280_0 *a1, struct s_1403c1280_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4, v11, v12;
    uint32_t v3, v6, v13;
    void *v5, *v9, *v15;
    uint8_t v7;
    struct s_1403c1280_32 *v8, *v14;
    struct s_1403c14c0_1 *v10;
    struct s_1403c14c0_1 *v16;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    v2 = ((uint64_t)(sub_144debac0(&local_48, ((void *)(sub_144d9e2f0(v1, 0x242c9fe9))))));
    v3 = a1->f0x8c_32;
    if (v3 == 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_48)), 0) != 0), 1)) {
        v4 = 0;
        v5 = NULL;
        v6 = v3;
        for (;;) {
            v7 = *(uint8_t *)(a1->f0x90_64 + v4);
            if (v7 == 0 || v7 != 2) goto continue_b8;
            v8 = (struct s_1403c1280_32 *)a1->f0x20_64;
            v9 = (void *)v8->f0x348_64;
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v10 = (struct s_1403c14c0_1 *)VCALL(v9, 11)(v9, v5);
            }
            sub_1403c14c0(((struct s_1400b3550_1 *)(v8)), v10, 0, (uint32_t)v4, 0xffffffff);
            v5 = (void *)a1->f0x90_64;
            sub_1411d3b60(a1->f0x8c_32, v5, (uint32_t)v4, 0);
            v6 = a1->f0x8c_32;
        continue_b8:
            v4 = v4 + 1;
            v2 = v6;
            if (v4 >= v2) {
                return v2;
            }
        }
    }
    v11 = 0;
    v12 = 20;
    v13 = v3;
    for (;;) {
        if (*(uint8_t *)(a1->f0x90_64 + v11) != 0) {
            local_51 = 0;
            sub_144debac0(&local_50, ((void *)(sub_144d9e2f0(v1, *(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + 8) + v12)))));
            sub_1453d3ca0(((struct s_140003a10_33 *)(local_50)), &local_51);
            if (local_51 == 1) {
                v14 = (struct s_1403c1280_32 *)a1->f0x20_64;
                v15 = (void *)v14->f0x348_64;
                if (v15 == NULL) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_1403c14c0_1 *)VCALL(v15, 11)(v15, &local_51);
                }
                sub_1403c14c0(((struct s_1400b3550_1 *)(v14)), v16, 0, (uint32_t)v11, 0xffffffff);
                sub_1411d3b60(a1->f0x8c_32, ((void *)(a1->f0x90_64)), (uint32_t)v11, 0);
            }
            v13 = a1->f0x8c_32;
        }
        v11 = v11 + 1;
        v2 = v13;
        v12 = v12 + 28;
        if (v11 >= v2) break;
    }
    return v2;
}

struct s_1403c1420_16 *sub_1403c1420(struct s_1403c1420_0 *a1)
{
    struct s_1403c1420_16 *v1;
    int32_t v2, v5, v8;
    int64_t v3, v4, v6;
    uint32_t v7;

    v1 = (struct s_1403c1420_16 *)sub_140a0d510(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x58_32);
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint32_t)-v2;
        v4 = 1;
        for (;;) {
            v5 = v1->f0x2c_32 + (uint32_t)v4;
            v6 = (int64_t)v5 * 1717986919;
            if (*(uint32_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)(v5 - ((uint32_t)((int64_t)v6 >> 33) + (uint32_t)(v6 >> 63)) * 5) << 3)) == 0xd424b9ea) {
                return v1;
            }
            if ((uint32_t)(v3 + v4 + 1) != 1) {
                v4 = (uint32_t)v4 + 1;
            } else {
                break;
            }
        }
        if (v2 >= 5) {
            return v1;
        }
    }
    v7 = v1->f0x28_32;
    v8 = v7 != 4 ? v7 + 1 : 0;
    *(uint64_u *)(((char *)((void *)v1)) + ((int64_t)v8 << 3)) = 0xd424b9ea;
    v1->f0x28_32 = v8;
    v1->f0x30_32 = v2 + 1;
    return v1;
}

void sub_1403c14c0(struct s_1403c14c0_0 *a1, struct s_1403c14c0_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v9, v10, v12, v15, v16, v19, v20, v21, v29, v30, v32;
    struct s_141f834f0_0 *v2;
    int32_t v3, v4;
    struct s_1403c14c0_32 *v6;
    struct s_1403c14c0_33 *v7;
    uint64_t v8, v23, v31;
    bool v11;
    uint8_t v13, v17, v24, v27;
    struct s_1403c14c0_34 *v14;
    struct s_1403c14c0_35 *v18;
    struct s_141b95ba0_0 *v22;
    struct s_1407e3090_0 *v25;
    struct s_1403c14c0_36 *v26;
    struct s_1403c14c0_37 *v28;
    uint8_t local_95;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[36];

    v1 = a5;
    local_94 = a4;
    if (v1 == -1) {
        v2 = (struct s_141f834f0_0 *)sub_145050850(a1->f0x754_32, ((void *)(a1->f0x758_64)), 0x2efdde96);
        if (v2 == NULL) {
            v3 = 0xffffffff;
            v4 = 0xffffffff;
        } else {
            v5 = local_94;
            v3 = (uint32_t)sub_141f834f0(v2, v5);
            v4 = (uint32_t)sub_141f835d0(v2, v5);
        }
        v6 = (struct s_1403c14c0_32 *)a1->f0x340_64;
    } else {
        v6 = (struct s_1403c14c0_32 *)sub_142527f90(a2);
        v3 = v1;
        v4 = 0xffffffff;
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v8 = a3 != NULL ? (uint64_t)a3 : (uint64_t)a1 + 4384;
    v9 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
    v11 = a2 == NULL;
    if (v11) {
        v12 = 0x1ffff;
    } else {
        v13 = a2->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    if (v6 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = v6->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v6 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    v20 = v10 | v9;
    if (v3 >= 0) {
        v21 = local_94;
        *(uint32_u *)local_68 = v3;
        *(uint64_u *)&local_68[8] = v8;
        *(uint32_u *)&local_68[16] = v20;
        *(uint32_u *)&local_68[20] = v16;
        *(uint32_u *)&local_68[24] = v12;
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_88[8] = (void *)sub_142528030;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        *(uint32_u *)&local_68[32] = v21;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
        if (__builtin_expect(!!(!v11 && a5 == -1), 1)) {
            if (a2->f0x30_8 == 3) {
                v22 = (struct s_141b95ba0_0 *)a1->f0x690_64;
                if (v22 != NULL) {
                    v23 = ((uint64_t)(sub_141b95ba0(v22)));
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = a2->f0x30_8;
                        local_90 = v23;
                        local_95 = v24;
                        v25 = (struct s_1407e3090_0 *)sub_1453df200(v24);
                        v26 = (struct s_1403c14c0_36 *)local_90;
                        if (v25 != NULL) {
                            v27 = local_95;
                            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
                            v29 = (uint32_t)(((uint64_t)a2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                            *(uint8_t *)local_88 = v26->f0x20_8;
                            *(ptr_u *)local_68 = local_88;
                            *(ptr_u *)&local_68[8] = (void *)sub_142528060;
                            *(ptr_u *)&local_68[16] = (void *)sub_140ac0700;
                            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                            *(uint32_u *)&local_88[4] = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((v30 << 5) & 0xffc00000);
                            *(uint32_u *)&local_88[8] = 0;
                            sub_1407e3090(v25, a2, 0xe68a4a98, local_68);
                        }
                    }
                }
            }
        }
    }
    v31 = sub_1450e1330(((void *)(a1->f0x28_64)), 244);
    if (v4 >= 0 && (uint8_t)v31 != 0) {
        v32 = local_94;
        *(uint32_u *)local_68 = v4;
        *(uint64_u *)&local_68[8] = v8;
        *(uint32_u *)&local_68[16] = v20;
        *(uint32_u *)&local_68[20] = v16;
        *(uint32_u *)&local_68[24] = v12;
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_88[8] = (void *)sub_142528150;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        *(uint32_u *)&local_68[32] = v32;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    }
    return;
}

uint64_t sub_1403c17f0(struct s_1403c17f0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1403c17f0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6, v9, v12, v16;
    struct s_1403c17f0_33 *v4;
    void *v7, *v8, *v15;
    uint64_t v10, v13;
    struct s_1403c17f0_35 *v11, *v14;

    v1 = (struct s_1403c17f0_32 *)sub_1412588e0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), a2);
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = *(ptr_u *)(((char *)(sub_144d9f7c0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156)))) + 7856);
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)(g_147c24d40 + ((int64_t)v2 << 2)) + v1->f0x4_32;
                        v10 = (uint64_t)v8 + ((uint64_t)a1->f0x0_32 << 3) + ((uint64_t)(v9 >> 5) << 2) + 136;
                        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                    }
                }
            }
        }
    }
    v11 = (struct s_1403c17f0_35 *)v1->f0x30_64;
    v12 = v1->f0x2c_32;
    if (v12 != 0) {
        v13 = v12;
        v14 = v11;
        do {
            if (__builtin_expect(!!(v11->f0x20_8 != a3), 0)) {
                v11 = ((struct s_1403c17f0_35 *)(((char *)((void *)v11)) + 40));
            } else {
                ((fn_t)v11->f0x18_64)(v11, a2);
                v15 = ((char *)((void *)v11)) + 40;
                memmove(v11, v15, (uint64_t)v1->f0x2c_32 * 40 + v1->f0x30_64 - (uint64_t)v15);
                v16 = v1->f0x2c_32 - 1;
                v1->f0x2c_32 = v16;
                v13 = v16;
                v14 = (struct s_1403c17f0_35 *)v1->f0x30_64;
            }
        } while ((uint64_t)v11 != (uint64_t)v14 + (uint64_t)(uint32_t)v13 * 40);
        if ((uint32_t)v13 != 0) {
            return v13;
        }
        v11 = v14;
    }
    v1->f0x2c_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    v1->f0x30_64 = 0;
    v1->f0x28_32 = 0;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)v1)) + 16)))));
}

void sub_1403c1950(struct s_1403c1950_0 *a1)
{
    a1->f0x1b0_32 = 2;
    return;
}

uint64_t sub_1403c1960(struct s_1403c1960_0 *a1, void *a2)
{
    struct s_1403c1960_32 *v1, *v49;
    uint64_t v2, v13, v42, v71;
    int32_t v3, v8, v12, v28, v37, v47, v56, v60, v64, v67, v74, v75;
    struct s_1403c1960_40 *v4, *v11, *v29, *v57;
    struct s_1403c1960_43 *v5;
    struct s_1403c1960_35 *v6, *v48;
    struct s_1403c1960_33 *v7;
    struct s_14013e1a0_0 *v9;
    void *v10, *v35, *v36, *v52, *v62, *v63, *v70;
    struct s_144fde660_0 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v38, v39, v40, v53,
        v59, v69;
    float v31, v32, v33, v34, v54, v55;
    struct s_1403c1960_38 *v41;
    struct s_1403c1960_34 *v43, *v45, *v46;
    uint8_t v44, v72;
    struct s_1403c1960_41 *v50;
    struct s_1403c1960_44 *v51;
    struct s_1403c1960_45 *v58;
    struct s_1403c1960_39 *v61;
    struct s_1403c1960_36 *v65;
    struct class_146338290 *v66;
    struct s_1403c1960_37 *v68;
    struct s_1403c1960_42 *v73;
    uint8_t local_1b8[64];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a0[40];

    v1 = (struct s_1403c1960_32 *)a1->f0xb18_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x22c_8 & 2) == 0), 0)) {
        v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
    }
    if (__builtin_expect(!!(a1->f0xb20_64 != 0), 0)) {
        if (a1->f0xb4c_32 == 2 && (a1->f0xb48_32 != 2 || a1->f0xaa8_8 == 1)) {
            v1 = (struct s_1403c1960_32 *)sub_143623390(*(uint32_u *)(a1->f0x18_64 + 156));
            if (v1 == NULL) {
                v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
            } else if ((uint64_t)v1 != a1->f0xb20_64) {
                v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
            }
        }
    }
    if (__builtin_expect(!!(a1->f0xaa8_8 == 1), 0)) {
        v2 = a1->f0xaa0_64;
        if (v2 == 0) {
            a1->f0xb48_32 = 0;
            a1->f0xaa8_8 = 0;
            return (uint64_t)v1;
        }
        v3 = a1->f0xb4c_32;
        if (v3 == 4) {
            v1 = (struct s_1403c1960_32 *)sub_142b8a6a0(a1, v2, ((char *)((void *)a1)) + 2912);
        } else if (v3 == 3) {
            v4 = (struct s_1403c1960_40 *)a1->f0xb38_64;
            v5 = (struct s_1403c1960_43 *)sub_141bb7df0(v4->f0x780_64, v4->f0x7c8_32);
            if (v5 == NULL) {
                v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
                a1->f0xaa8_8 = 0;
                goto L_b4;
            }
            v6 = ((struct s_1403c1960_35 *)(((char *)((void *)v5)) + 224));
            a1->f0xb28_64 = (uint64_t)v6;
            if (__builtin_expect(!!(v5->f0xf8_64 == 0), 1)) {
                v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
                a1->f0xaa8_8 = 0;
                goto L_b4;
            }
            v1 = (struct s_1403c1960_32 *)sub_141b73cf0(a1, ((void *)(v2)), v6, 3, 1, ((uint64_t)(((char *)((void *)a1)) + 2912)));
        } else {
            if (v3 != 2) {
                v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
                a1->f0xaa8_8 = 0;
                goto L_b4;
            }
            v1 = (struct s_1403c1960_32 *)sub_142b8a6a0(a1, v2, ((char *)((void *)a1)) + 2912);
        }
        if ((uint8_t)(uint64_t)v1 != 0) {
            a1->f0xaa8_8 = 0;
        } else {
            v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
            a1->f0xaa8_8 = 0;
        }
    }
L_b4:
    v7 = (struct s_1403c1960_33 *)a1->f0x18_64;
    if (v7 != a2) {
        return (uint64_t)v1;
    }
    v8 = a1->f0xb48_32;
    if (v8 == 0) {
        return (uint64_t)v1;
    }
    v9 = (struct s_14013e1a0_0 *)sub_14048a190(v7->f0x9c_32);
    v1 = (struct s_1403c1960_32 *)class_1462e6510__vf21((struct class_1462e6510 *)v7);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v10 = ((char *)((void *)v7)) + 64;
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 0x3f80000000000000;
    *(uint128_t *)&local_178[16] = 0;
    *(uint64_u *)&local_178[40] = 0x3f800000;
    *(uint64_u *)&local_178[32] = 0x3f8000003f800000;
    if (__builtin_expect(!!(a1->f0xb4c_32 == 3), 0)) {
        v11 = (struct s_1403c1960_40 *)a1->f0xb38_64;
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            sub_1403c2f90(((struct s_1403c2f90_0 *)(local_178)), ((char *)((void *)a1)) + 3104, ((struct s_140103c40_33 *)(v10)));
            v12 = v8;
            v13 = (uint64_t)v1;
        } else {
            v14 = (struct s_144fde660_0 *)VCALL(v11, 22)(v11, u128(0x3f800000, 0x3f8000003f800000));
            v13 = sub_144fde390(v14, local_148, 0);
            v15 = *(uint128_t *)local_148;
            v16 = *(uint32_u *)&local_148[12];
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = *(uint128_t *)&local_148[16];
            v19 = v_fadd32x4(v15, v15);
            v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v24 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v17));
            v25 = v_fmuladd32x4(v_fneg32x4(v17), v23, v_fmul32x4(v20, v19));
            v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_1b8 = v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3);
            v27 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_148[32]);
            *(uint128_t *)&local_1b8[16] = v_shuffle32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v27, 0, 1, 2, 4);
            *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3), v27, 0, 1, 2, 6);
            *(uint128_t *)&local_1b8[48] = v18;
            sub_1403c2f90(((struct s_1403c2f90_0 *)(local_178)), local_1b8, ((struct s_140103c40_33 *)(v10)));
            v12 = a1->f0xb48_32;
        }
    } else {
        sub_1403c2f90(((struct s_1403c2f90_0 *)(local_178)), ((char *)((void *)a1)) + 3104, ((struct s_140103c40_33 *)(v10)));
        v12 = v8;
        v13 = (uint64_t)v1;
    }
    if (__builtin_expect(!!(v12 != 1), 1)) {
        if (v12 != 2) {
            return v13;
        }
        v28 = *(uint32_u *)a1->f0x948_64 & 5;
        if (v28 != 4) {
            v29 = (struct s_1403c1960_40 *)(uint64_t)v28;
            a1->f0xb48_32 = 0;
            return (uint64_t)v29;
        }
        v30 = ((float (*)(FD_ANYARGS))sub_1403c2770)(*(uint32_u *)(a1->f0x18_64 + 156),   &v29);
        v31 = as_f32((uint32_t)v30) + a1->f0xb04_f32;
        a1->f0xb04_f32 = v31;
        v32 = a1->f0xb00_f32;
        if (__builtin_expect(!!(1e-7f > as_f32((uint32_t)((uint128_t)as_u32(v32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 1)) {
            if (v32 > v31) {
                a1->f0xafc_32 = 0;
                a1->f0xb48_32 = 0;
                return (uint64_t)v29;
            }
            a1->f0xafc_32 = 0x3f800000;
        } else {
            v33 = (v32 - v31) / v32;
            if (0.0f > v33) {
                a1->f0xafc_32 = 0;
                a1->f0xb48_32 = 0;
                return (uint64_t)v29;
            }
            v34 = f32_min_x86(1.0f, v33);
            a1->f0xafc_f32 = v34;
            if (1e-6f > v34) {
                a1->f0xb48_32 = 0;
                return (uint64_t)v29;
            }
        }
        v35 = ((char *)((void *)a1)) + 104;
        v36 = ((char *)((void *)a1)) + 192;
        sub_144da54f0(((struct s_140034e90_1 *)(v35)), v9, 0, ((uint64_t)(&g_14abbebc8)));
        *(ptr_u *)local_1b8 = (void *)&g_146204a50;
        ((struct class_146209118 *)((struct class_146209118 *)&local_1b8[8]))->ctor_14();
        *(uint32_u *)&local_1b8[24] = 1;
        *(ptr_u *)local_1b8 = (void *)&g_146338290;
        *(ptr_u *)&local_1b8[8] = (void *)&g_1463382b0;
        *(ptr_u *)&local_1b8[32] = v35;
        v37 = atomic_add32((uint64_t)&a1->f0x98_32, 1);
        *(ptr_u *)&local_1b8[40] = v1;
        sub_1403c2f50(((struct s_1403c2530_0 *)(v36)), local_1b8, ((uint64_t)(local_178)), v30);
        sub_1403c2530(((struct s_1403c2530_0 *)(v36)), local_1b8, a1->f0xafc_32, v9);
        sub_144e2ab00(((struct s_1405668f0_0 *)(local_a0)), ((struct class_146699e40 *)(v1)), v9);
        sub_1453fe5d0(((struct s_1405668f0_0 *)(local_a0)), a1->f0x848_32, local_c8);
        sub_1453fe5d0(((struct s_1405668f0_0 *)(local_a0)), a1->f0x84c_32, local_e8);
        v38 = *(uint128_t *)&local_c8[16];
        v39 = *(uint128_t *)local_e8;
        v40 = *(uint128_t *)&local_e8[16];
        *(uint128_t *)local_148 = *(uint128_t *)local_c8;
        *(uint64_u *)&local_148[16] = v38;
        *(uint32_u *)&local_148[24] = (uint32_t)(v38 >> 64);
        *(uint128_t *)local_118 = v39;
        *(uint64_u *)&local_118[16] = v40;
        *(uint32_u *)&local_118[24] = (uint32_t)(v40 >> 64);
        *(uint64_u *)&local_148[28] = 0x3f80000000000000;
        *(uint64_u *)&local_118[28] = 0x3f80000000000000;
        *(uint64_u *)&local_148[36] = 0x3f8000003f800000;
        *(uint64_u *)&local_118[36] = 0x3f8000003f800000;
        *(uint32_u *)&local_148[44] = 0;
        *(uint32_u *)&local_118[44] = 0;
        sub_1403c2f20(((char *)((void *)a1)) + 248, ((struct s_14217b6d0_1 *)(local_148)), ((struct s_14217b6d0_1 *)(local_118)));
        sub_144e2aa90(local_a0);
        *(ptr_u *)&local_1b8[8] = (void *)&g_1463382b0;
        *(ptr_u *)local_1b8 = (void *)&g_146338290;
        v41 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_1b8[32]));
        v42 = (uint64_t)&local_1b8[8];
    } else {
        v43 = (struct s_1403c1960_34 *)sub_144da10f0(*(uint32_u *)(a1->f0x18_64 + 156));
        if (v43 == NULL) {
            *(uint32_u *)local_118 = 0x3f800000;
            v44 = a1->f0xa18_8;
        } else {
            v45 = (struct s_1403c1960_34 *)sub_1403c2430(((struct s_140003340_34 *)(v43->f0x668_64)));
            if (v45 == NULL) {
                *(uint32_u *)local_118 = 0x3f800000;
                v44 = a1->f0xa18_8;
            } else {
                v46 = (struct s_1403c1960_34 *)sub_1404c8fd0(((struct class_14633aab0 *)(v45->f0x2d0_64)), 0xf06b897e, local_118, 0);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v46 != 0), 0)) {
                    if (!(1.0f > *(float_u *)local_118)) {
                        v44 = a1->f0xa18_8;
                    } else {
                        v44 = 0;
                    }
                } else {
                    *(uint32_u *)local_118 = 0x3f800000;
                    v44 = a1->f0xa18_8;
                }
            }
        }
        a1->f0x14c_8 = v44;
        a1->f0x3f4_8 = v44;
        v47 = a1->f0xb4c_32;
        v48 = (struct s_1403c1960_35 *)a1->f0xb28_64;
        if (__builtin_expect(!!(v47 - 1 > 1), 0)) {
            if (((v47 == 4) & (v48 == NULL)) == 0) goto L_b67;
        } else if (v48 != NULL) goto L_b18;
        v49 = (struct s_1403c1960_32 *)a1->f0xb18_64;
        if (v49 != NULL) {
            v48 = (struct s_1403c1960_35 *)sub_142b8a840(((struct s_1400525e0_33 *)(v49)));
        L_b67:
            if (v48 != NULL) goto L_b18;
        }
        v50 = (struct s_1403c1960_41 *)a1->f0xb30_64;
        if (__builtin_expect(!!(v50 == NULL), 0)) {
            v29 = (struct s_1403c1960_40 *)a1->f0xb38_64;
            if (v29 == NULL || a1->f0xb4c_32 != 3 || (v51 = ((struct class_146657060 *)(v29->f0x7c0_64)), *(uint64_u *)((v51 != NULL ? (uint64_t)v51 : (uint64_t)v29 + 1520) + 80) == 0)) {
                a1->f0xb48_32 = 0;
                return (uint64_t)v29;
            }
            v52 = (void *)sub_140813670(((void *)(v29->f0x780_64)), v29->f0x7c8_32);
            v53 = VCALL(v52, 11)(v52);
            ((struct class_14630dd50 *)((struct class_14630dd50 *)a1->f0xe0_64))->vf5();
            v54 = as_f32((uint32_t)v53) - *(float_u *)((*(uint8_t *)a1->f0x948_64 & 1) == 0 ? (uint64_t)&a1->f0xb08_32 : (uint64_t)a1 + 636);
            v55 = as_f32((uint32_t)v53);
        } else {
            v55 = v50->f0x8_f32;
            ((struct class_14630dd50 *)((struct class_14630dd50 *)a1->f0xe0_64))->vf5();
            if (((uint8_t)~*(uint32_u *)a1->f0x948_64 & 3) == 0) {
                v54 = *(float_u *)&g_14abbef4c;
            } else {
                v54 = v55 - a1->f0xb08_f32;
            }
        }
        a1->f0xaf8_32 = as_u32(v54);
        a1->f0xb08_f32 = v55;
        goto L_b23;
    L_b18:
        if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(v48->f0x18_64))) == 0), 1)) {
            v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
            return (uint64_t)v1;
        }
        v56 = a1->f0xb4c_32;
        if (__builtin_expect(!!(v56 - 1 > 1), 0)) {
            if (__builtin_expect(!!(v56 == 3), 1)) {
                v57 = (struct s_1403c1960_40 *)a1->f0xb38_64;
                v58 = (struct s_1403c1960_45 *)sub_141bb7df0(v57->f0x780_64, v57->f0x7c8_32);
                if (v58 == NULL) {
                    v1 = (struct s_1403c1960_32 *)sub_141b75e60(a1, 0.3f);
                    return (uint64_t)v1;
                }
                a1->f0xaf8_32 = v58->f0x390_32;
                v59 = VCALL(v58, 11)(v58);
                a1->f0xb08_32 = v59;
                goto L_b21;
            }
            if (v56 != 4) {
                v59 = a1->f0xb08_32;
                goto L_b21;
            }
        }
        a1->f0xaf8_32 = v48->f0x1a8_32;
        v60 = v48->f0x19c_32;
        a1->f0xb08_32 = v60;
        v59 = v60;
    L_b21:
        ((struct class_14630dd50 *)(a1->f0xe0_64))->sub_1403c2450(a1->f0x940_32, v59);
        if ((*(uint8_t *)a1->f0x948_64 & 1) != 0 && a1->f0xb50_32 == 2) {
            v61 = (struct s_1403c1960_39 *)a1->f0xaf0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 12))(v61)   == 0) {
                if (v61->f0x30_64 == 0) {
                    sub_1403c48e0(v61, ((struct s_1400095e0_32 *)(((char *)((void *)v48)) + 168)));
                }
            } else {
                sub_1403c48e0(v61, ((struct s_1400095e0_32 *)(((char *)((void *)v48)) + 168)));
            }
        }
    L_b23:
        v62 = (void *)a1->f0xb40_64;
        if (v62 != NULL) {
            VCALL(v62, 1)(v62, a1->f0xb08_32, a1->f0xaf8_32);
        }
        v63 = ((char *)((void *)a1)) + 104;
        sub_144da54f0(((struct s_140034e90_1 *)(v63)), v9, 0, ((uint64_t)(&g_14abbebc8)));
        *(ptr_u *)local_1b8 = (void *)&g_146204a50;
        ((struct class_146209118 *)((struct class_146209118 *)&local_1b8[8]))->ctor_14();
        *(uint32_u *)&local_1b8[24] = 1;
        *(ptr_u *)local_1b8 = (void *)&g_146338290;
        *(ptr_u *)&local_1b8[8] = (void *)&g_1463382b0;
        *(ptr_u *)&local_1b8[32] = v63;
        v64 = atomic_add32((uint64_t)&a1->f0x98_32, 1);
        *(ptr_u *)&local_1b8[40] = v1;
        v65 = (struct s_1403c1960_36 *)a1->f0xb10_64;
        if (v65 != NULL) {
            v66 = (struct class_146338290 *)sub_144f97130(48);
            if (v66 == NULL) {
                sub_140433170(local_148);
            } else {
                v66->vt = ((struct class_146338290_vtbl *)((void *)&g_146204a50));
                ((struct class_146209118 *)((struct class_146209118 *)&v66->f0x8_64))->ctor_14();
                v66->f0x18_32 = 1;
                v66->vt = ((struct class_146338290_vtbl *)((void *)&g_146338290));
                v66->f0x8_64 = (uint64_t)&g_1463382b0;
                v66->f0x20_64 = (uint64_t)v65;
                v67 = atomic_add32((uint64_t)&v65->f0x30_32, 1);
                v66->f0x28_64 = (uint64_t)v1;
                sub_1400f2130(local_148, v66);
            }
            v68 = ((struct s_1403c1960_37 *)(*(ptr_u *)local_148));
        } else {
            v68 = NULL;
        }
        v69 = sub_1403c2770(*(uint32_u *)(a1->f0x18_64 + 156));
        v70 = ((char *)((void *)a1)) + 192;
        sub_1403c26e0(((struct s_1403c2530_0 *)(v70)), ((uint64_t)(local_1b8)), v68, ((uint64_t)(local_178)), a1->f0xaf8_32, (uint32_t)v69);
        if (a1->f0xc10_8 == 1) {
            v71 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x18_64)));
            v72 = *(uint8_t *)(v71 + *(uint8_t *)&g_14abc3ac0 + 192);
            if (v72 != 255) {
                v73 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v71 + ((uint64_t)v72 << 3) + 16)));
                if (v73 != NULL) {
                    sub_1448342b0(((struct s_1403c2530_0 *)(v70)), local_1b8, ((struct s_1400716e0_0 *)(v73->f0x20_64)));
                }
            }
        } else {
            sub_1403c2530(((struct s_1403c2530_0 *)(v70)), local_1b8, a1->f0xafc_32, v9);
        }
        if (v68 != NULL) {
            v74 = atomic_add32((uint64_t)&v68->f0x18_32, 0xffffffff);
            if (v74 == 1) {
                VCALL(&v68->f0x8_64, 0)(((char *)((void *)v68)) + 8, 1);
            }
        }
        *(ptr_u *)local_1b8 = (void *)&g_146338290;
        *(ptr_u *)&local_1b8[8] = (void *)&g_1463382b0;
        v41 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_1b8[32]));
        v42 = (uint64_t)&local_1b8[8];
    }
    if (__builtin_expect(!!(v41 != NULL), 0)) {
        v75 = atomic_add32((uint64_t)&v41->f0x30_32, 0xffffffff);
        if (v75 == 1) {
            sub_144e3f350(((struct s_140034e90_1 *)(v41)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 64);
        }
    }
    *(ptr_u *)&local_1b8[8] = (void *)&g_146209118;
    v1 = (struct s_1403c1960_32 *)sub_144faf870(((struct class_146209118 *)(v42)));
    return (uint64_t)v1;
}

uint64_t sub_1403c2430(struct s_1403c2460_0 *a1)
{
    return sub_1403c2440(a1);
}

uint64_t sub_1403c2440(struct s_1403c2460_0 *a1)
{
    return sub_1403c2460(a1);
}

void class_14630dd50::sub_1403c2450(uint128_t a2, uint128_t a3)
{
    sub_1403c2490(this, a2, a3); return;
}

uint64_t sub_1403c2460(struct s_1403c2460_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (v1 != -1) {
        return sub_1403c2470(a1, v1);
    }
    return 0;
}

uint64_t sub_1403c2470(void *a1, uint32_t a2)
{
    struct s_1403c24d0_0 *v1;

    v1 = ((struct s_1400c7b00_0 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 32)));
    if (v1 != NULL) {
        return sub_1403c24d0(v1);
    }
    return 0;
}

void sub_1403c2490(void *a1, uint128_t a2, uint128_t a3)
{
    fmodf(a3, a2);
    VCALL(a1, 11)(a1); return;
}

void sub_1403c24c0(struct s_1403c24c0_0 *a1, float a2)
{
    a1->f0x28_32 = as_u32(a2);
    return;
}

uint64_t sub_1403c24d0(struct s_1403c24d0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v5;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xe3f751cf)   == 0), 0)) {
        v1 = a1->f0x68_32;
        if (v1 < 1) {
            a1 = NULL;
        } else {
            v2 = 0;
            v3 = v1;
            do {
                v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32);
                if (v4 == 0) goto continue_b8;
                v5 = sub_1403c24d0(((struct s_1400c7b00_0 *)(v4)));
                if (__builtin_expect(!!(v5 != 0), 1)) {
                    a1 = (struct s_1403c24d0_0 *)v5;
                    return (uint64_t)a1;
                }
                v3 = a1->f0x68_32;
            continue_b8:
                v2 = v2 + 1;
            } while (v2 < v3);
            a1 = NULL;
        }
    }
    return (uint64_t)a1;
}

void sub_1403c2530(struct s_1403c2530_0 *a1, void *a2, uint128_t a3, struct s_14013e1a0_0 *a4)
{
    sub_1403c25a0(((struct s_1403c25a0_0 *)(((char *)((void *)a1)) + 1952)), a2, a3, a4, a1->f0x984_8);
    sub_1403c25a0(((struct s_1403c25a0_0 *)(((char *)((void *)a1)) + 2064)), a2, a3, a4, a1->f0x984_8);
    return;
}

void sub_1403c25a0(struct s_1403c25a0_0 *a1, void *a2, uint128_t a3, struct s_14013e1a0_0 *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v5;
    void *v4;
    struct s_1403c2830_0 *v6;
    uint128_t local_78;
    uint8_t local_68[36];

    v1 = a5;
    VCALL(a2, 1)(a2, local_68, a1->f0x18_32);
    v2 = *(uint128_u *)&local_68[20];
    v3 = *(uint32_u *)&local_68[16];
    v4 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    v5 = a1->f0x64_32;
    v6 = (struct s_1403c2830_0 *)a1->f0x10_64;
    local_78 = *(uint128_t *)v4;
    sub_1403c2830(v6, a2, &local_78, v5, ((uint64_t)(a4)), (uint32_t)a3, v1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_144832570(((struct s_1403c2830_0 *)(a1->f0x10_64)), a4, a3);
    }
    return;
}

struct s_1403c2660_1 *class_146338290::vf1(struct s_1403c2660_1 *a2, uint32_t a3)
{
    uint128_t v1;
    uint8_t local_68[32];
    uint8_t local_48[40];

    sub_144e2ab00(((struct s_1405668f0_0 *)(local_48)), ((struct class_146699e40 *)(this->f0x28_64)), ((struct s_140034e90_1 *)(this->f0x20_64)));
    sub_1453fe5d0(((struct s_1405668f0_0 *)(local_48)), a3, local_68);
    v1 = *(uint128_t *)&local_68[16];
    *(uint128_u *)a2 = *(uint128_t *)local_68;
    a2->f0x10_64 = v1;
    a2->f0x18_32 = (uint32_t)(v1 >> 64);
    *(uint64_u *)(((char *)((void *)a2)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 36) = 0x3f8000003f800000;
    a2->f0x2c_32 = 0;
    sub_144e2aa90(local_48);
    return a2;
}

void sub_1403c26e0(struct s_1403c26e0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a5;
    v2 = a6;
    if ((*(uint8_t *)a1->f0x888_64 & 4) != 0) {
        sub_1403c49a0(((struct s_1403c49a0_0 *)(((char *)((void *)a1)) + 56)), a2, ((char *)((void *)a1)) + 2360, v1, v2, a4, 0xbf800000, 0xbf800000, 0xbf800000, 0xbf800000, ((uint64_t)(&g_145fc6f18)), a2, ((uint64_t)(a3)));
        v3 = (void *)a1->f0x888_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffffe;
    }
    return;
}

float sub_1403c2770(uint32_t a1)
{
    uint64_t v1, v2, v13;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1403c2770_32 *v11;
    uint32_t v12, v15;
    float v14;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (__builtin_expect(!!(v4 == 30), 0)) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            v11 = NULL;
                            goto L_b2;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_1403c2770_32 *)(*(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160)));
L_b2:
    v12 = *(uint32_u *)(((char *)(sub_144f12500(a1))) + 536);
    v13 = sub_144f7b660(v12);
    v14 = *(float_u *)&g_14abbef4c;
    if ((uint8_t)v13 != 0) {
        v15 = as_u32(v14);
    } else if ((v11->f0x119_8 & 4) == 0) {
        v15 = as_u32(v14);
    } else {
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 <= 0.0f), (uint128_t)as_u32(v14), (uint128_t)v11->f0x10c_32);
    }
    return as_f32(v15);
}

int8_t class_1466806f0::vf12()
{
    return this->f0x21d_8;
}

void sub_1403c2830(struct s_1403c2830_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v18;
    uint8_t v2;
    struct s_14013e1a0_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17;
    uint8_t local_158[64];
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = as_f32(a6);
    v2 = a7;
    v3 = (struct s_14013e1a0_0 *)a5;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1448321c0(a1, a2);
    } else {
        VCALL(a2, 1)(a2, local_108, a1->f0x44_32);
        v4 = *(uint128_u *)&local_108[20];
        v6 = *(uint32_u *)&local_108[12];
        v5 = *(uint32_u *)&local_108[16];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)local_108;
        v9 = v_fadd32x4(v8, v8);
        v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v7));
        v15 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v10, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_158 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_158[32] = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(insert128(v5, (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), v5, 0, 1, 2, 4);
        v17 = a1->f0x2c_32;
        *(uint128_u *)&local_108[32] = *(uint128_u *)&local_158[32];
        *(uint128_u *)&local_108[48] = *(uint128_u *)&local_158[48];
        *(uint128_u *)local_108 = *(uint128_u *)local_158;
        *(uint128_u *)&local_108[16] = *(uint128_u *)&local_158[16];
        v18 = v1 + -1.0f;
        if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18))), 0)) {
            sub_14013e1a0(v3, 0xf791a95f, 0x98e1750c, v17, ((uint64_t)(local_c8)), 0);
            sub_145314670(local_108, ((struct s_140118050_0 *)(local_c8)), ((struct s_140118050_0 *)(local_158)), v1);
        }
        sub_140229110(v3, 0xf791a95f, 0x98e1750c, v17, ((uint64_t)(local_108)), 0);
    }
    local_118 = *(uint128_t *)a3;
    sub_1403c2a90(((struct s_1403c2a90_0 *)(a1)), &local_118, a4, v3, v1, v2);
    return;
}

void sub_1403c2a90(struct s_1403c2a90_0 *a1, void *a2, uint128_t a3, struct s_144f62ad0_2 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v19;
    float v13, v14, v15, v16, v17;
    uint32_t v18;
    uint64_t v20;
    uint128_t local_3d98;
    uint128_t local_3d88;
    uint128_t local_3d78;
    uint128_t local_3d68;
    uint128_t local_3d58;
    uint128_t local_3d48;
    uint8_t local_3d38[16];
    uint128_t local_3d28;
    uint8_t local_3d18[20];
    uint8_t local_3d00[40];
    uint8_t local_3cd8[293];
    uint8_t local_3ba8[15136];

    __chkstk();
    v1 = a6;
    sub_1403c2e00(a1, &local_3d28, local_3d38, &local_3d48, ((uint64_t)(&local_3d58)), ((uint64_t)(&local_3d68)), ((uint64_t)(a4)), v1);
    v2 = local_3d58;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = local_3d68;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fsub32x4(local_3d28, local_3d48);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32(rsqrtss((uint32_t)v8));
    v16 = as_f32(rsqrtss((uint32_t)v12));
    v17 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v12), 0.5f), v16, v16) * as_f32((uint32_t)v12)), 0, 32))) / (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v8), 0.5f), v15, v15) * as_f32((uint32_t)v8)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13))), as_f32((uint32_t)a3));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        local_3d78 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
        local_3d88 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        local_3d98 = *(uint128_t *)a2;
        sub_141873e60(((struct s_140103c40_33 *)(((char *)((void *)a1)) + 208)), ((struct s_140103c40_33 *)(((char *)((void *)a1)) + 144)), ((char *)((void *)a1)) + 80, &local_3d98, ((uint64_t)(&local_3d88)), ((uint64_t)(&local_3d78)), 1);
    } else {
        v18 = a5;
        sub_14536d360(((struct class_146696f80 *)(local_3ba8)), ((struct class_146699e40 *)(a1->f0x190_64)), a4);
        *(uint64_u *)&local_3cd8[96] = 0;
        *(uint128_t *)&local_3cd8[80] = 0;
        *(uint128_t *)&local_3cd8[112] = 0;
        *(uint32_u *)&local_3cd8[128] = 0;
        *(v256_u *)&local_3cd8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3cd8[176] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_3cd8[224] = 0;
        *(uint64_u *)&local_3cd8[232] = 0x3f80000000000000;
        *(uint64_u *)&local_3cd8[240] = 0;
        *(uint64_u *)&local_3cd8[248] = 0x3c23d70a3f800000;
        *(uint64_u *)&local_3cd8[256] = 0x3f80000000000000;
        *(uint32_u *)&local_3cd8[264] = 0x3a83126f;
        *(uint128_u *)&local_3cd8[268] = 0;
        *(uint64_u *)&local_3cd8[284] = 0x3f000000;
        *(uint8_t *)&local_3cd8[292] = 0;
        if ((uint8_t)sub_14062f270(0) == 0) {
            *(uint64_u *)&local_3d00[32] = 0;
            *(v256_u *)local_3d00 = v256(0, 0, 0, 0);
        } else {
            sub_14062f280(((struct s_14062f280_0 *)(local_3d00)));
        }
        v19 = *(uint128_u *)(((char *)((void *)a1)) + 52);
        *(uint128_t *)local_3d18 = v_shuffle32x4(v19, v19, 3, 2, 1, 0);
        *(uint32_u *)&local_3d18[16] = a1->f0x30_32;
        *(uint64_u *)&local_3cd8[208] = 0;
        *(uint64_u *)&local_3cd8[216] = 0x3f800000;
        *(uint8_t *)&local_3cd8[288] = 0;
        *(uint128_t *)&local_3cd8[144] = *(uint128_t *)a2;
        *(uint32_u *)&local_3cd8[252] = 0x3c23d70a;
        *(float_u *)&local_3cd8[248] = v17;
        *(uint32_u *)&local_3cd8[260] = v18;
        sub_144e0b820(((struct class_146696f80 *)(local_3ba8)), ((struct s_14478e820_2 *)(local_3d18)));
        v20 = *(uint64_u *)&local_3cd8[96];
        if (v20 != 0) {
            ((fn_t)v20)(local_3cd8);
        }
        sub_144e2aa90(local_3ba8);
    }
    return;
}

void sub_1403c2e00(struct s_1403c2e00_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1, *v2;
    uint8_t local_3bc8[32];
    uint8_t local_3ba8[32];
    uint8_t local_3b88[32];
    uint8_t local_3b68[15144];

    __chkstk();
    v1 = (void *)a5;
    if (__builtin_expect(!!(a8 == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    } else {
        sub_14536d360(((struct class_146696f80 *)(local_3b68)), ((struct class_146699e40 *)(a1->f0x190_64)), ((struct s_140034e90_1 *)(a7)));
        sub_144f64580(((struct class_146696f80 *)(local_3b68)), a1->f0x3c_32, local_3b88);
        sub_144f64580(((struct class_146696f80 *)(local_3b68)), a1->f0x38_32, local_3ba8);
        sub_144f64580(((struct class_146696f80 *)(local_3b68)), a1->f0x34_32, local_3bc8);
        *(uint128_t *)a2 = *(uint128_t *)&local_3b88[16];
        *(uint128_t *)a3 = *(uint128_t *)&local_3ba8[16];
        *(uint128_t *)a4 = *(uint128_t *)&local_3bc8[16];
        sub_144e2aa90(local_3b68);
    }
    v2 = (void *)a6;
    *(uint128_t *)v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    *(uint128_t *)v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    return;
}

void sub_1403c2f20(void *a1, struct s_1421aabf0_1 *a2, struct s_1421aabf0_1 *a3)
{
    sub_1421aabf0(((struct s_1421aabf0_0 *)(((char *)(a1)) + 72)), a2);
    sub_1421aabf0(((struct s_1421aabf0_0 *)(((char *)(a1)) + 752)), a3); return;
}

void sub_1403c2f50(struct s_1403c2f50_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    void *v1;

    if ((*(uint8_t *)a1->f0x888_64 & 4) != 0) {
        sub_1403c6da0(((struct s_1403c49a0_0 *)(((char *)((void *)a1)) + 56)), a2, a4, a2, a3);
        v1 = (void *)a1->f0x888_64;
        *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffe;
    }
    return;
}

void sub_1403c2f90(struct s_1403c2f90_0 *a1, void *a2, struct s_1403c2f90_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v2 = *(uint128_t *)(((char *)(a2)) + 48);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), v_sub16x8(v1, v2), 0, 1, 2, 7);
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(((char *)(a2)) + 32);
    v6 = *(uint128_t *)(((char *)(a2)) + 16);
    v7 = a3->f0x18_32;
    v8 = a3->f0x28_32;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v3);
    v11 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
    v15 = a3->f0x8_32;
    v16 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v17 = a3->f0x0_32;
    v18 = a3->f0x4_32;
    v19 = v_shuffle32x4(v_fmul32x4(v10, v4), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v10, v6), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v5, v10), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = a3->f0x10_32;
    v26 = v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v13)));
    v27 = a3->f0x14_32;
    v28 = a3->f0x20_32;
    v29 = v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v13)));
    v30 = a3->f0x24_32;
    v31 = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13)));
    v32 = v_shuffle32x4(v31, v_shuffle32x4(v26, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    v33 = v_shuffle32x4(v_shuffle32x4(v26, v29, 4, 5, 2, 3), v31, 0, 5, 2, 3);
    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
    v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
    v37 = (uint32_t)v_fcmp_olt32x4(0, v36);
    v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = rsqrtps(v38);
    v40 = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
    v41 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
    v42 = v_shuffle32x4(v_shuffle32x4(v29, v31, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v43 = (uint32_t)v26;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_fadd32x4(v42, v34);
    v46 = v_fsub32x4(v42, v34);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
    v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
    v50 = (uint32_t)v47;
    *(uint128_u *)a1 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v41) & v_fcmp_olt32x4(v40, v41), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v40), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v38, 4, 1, 2, 3)))));
    a1->f0x10_32 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    a1->f0x14_32 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    a1->f0x18_32 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    *(uint64_u *)(((char *)((void *)a1)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0x3f8000003f800000;
    a1->f0x2c_32 = 0;
    return;
}

uint64_t sub_1403c3260(struct s_1403c3260_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1403c3260_32 *v1;
    struct s_1403c3260_33 *v2;
    uint64_t v3, v5, v7, v14, v17, v19, v22, v23, v24, v26, v27, v29;
    struct s_1403c3260_34 *v4, *v6, *v8;
    uint32_t v9, v15;
    void *v10, *v12, *v13, *v16, *v18, *v25, *v28;
    struct s_1403c3260_35 *v11;
    uint8_t v20, v21;

    v1 = (struct s_1403c3260_32 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c3260_32 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    v2 = (struct s_1403c3260_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c3260_32 *)VCALL(v2, 0)(v2, 0x46c0fa09);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c3260_32 *)VCALL(v2, 0)(v2, 0x46c0fa09);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = ((uint64_t)(sub_14523f8e0(((void *)(a1->f0x10_64)))));
    v1 = (struct s_1403c3260_32 *)VCALL(v2, 58)(v2, v3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (struct s_1403c3260_34 *)v2->f0x8_64;
    v5 = VCALL(v4, 5)(v4, 0x4f210523);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = (struct s_1403c3260_34 *)v2->f0x8_64;
    v7 = VCALL(v6, 5)(v6, 0x4f210523);
    v8 = (uint8_t)v7 != 0 ? v6 : NULL;
    v9 = v8->f0x124_32;
    if (v9 == 0) {
        return v7;
    }
    v10 = (void *)v8->f0x128_64;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v11 = (struct s_1403c3260_35 *)a1->f0x8_64;
        v12 = ((char *)(v10)) + ((uint64_t)v9 << 3);
        do {
            v13 = *(ptr_u *)v10;
            if (v13 == NULL) goto continue_b31;
            v14 = VCALL(v13, 1)(v13, 0xefe31850);
            if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
                return v14;
            }
            v15 = v11->f0x54_32;
            v16 = (void *)v11->f0x58_64;
            v17 = (uint64_t)v15 << 5;
            if (v15 == 0) {
                v18 = v16;
            } else {
                v18 = v16;
                v19 = v17;
                while (*(uint64_u *)(((char *)(v18)) + 16) != (uint64_t)v13) {
                    if (v19 == 32) {
                        v20 = a2;
                        v21 = 0;
                        goto L_b35;
                    }
                    v18 = ((char *)(v18)) + 32;
                    v19 = v19 - 32;
                }
            }
            v20 = ((uint32_t)(~((uint64_t)v18 - (uint64_t)v16) >> 5) != 0) & ((uint64_t)v18 != v17 + (uint64_t)v16);
            v21 = a2;
        L_b35:
            if (v20 == v21) {
                v22 = 72;
            } else {
                v22 = 56;
            }
            v7 = ((fn_t)*(uint64_u *)(*(uint64_u *)v1 + v22))(v1, v13);
        continue_b31:
            v10 = ((char *)(v10)) + 8;
        } while (v10 != v12);
        v1 = (struct s_1403c3260_32 *)v7;
    } else {
        v23 = (uint64_t)v9 << 3;
        if (a2 != 0) {
            v24 = 0;
            for (;;) {
                v25 = *(ptr_u *)(((char *)(v10)) + v24);
                if (v25 == NULL) goto continue_b13;
                v26 = VCALL(v25, 1)(v25, 0xefe31850);
                if ((uint8_t)v26 != 0) {
                    return v26;
                }
                v7 = VCALL(v1, 7)(v1, v25);
            continue_b13:
                v24 = v24 + 8;
                if (v23 == v24) {
                    return v7;
                }
            }
        }
        v27 = 0;
        do {
            v28 = *(ptr_u *)(((char *)(v10)) + v27);
            if (v28 == NULL) goto continue_b19;
            v29 = VCALL(v28, 1)(v28, 0xefe31850);
            if ((uint8_t)v29 != 0) {
                return v29;
            }
            v7 = VCALL(v1, 9)(v1, v28);
        continue_b19:
            v27 = v27 + 8;
        } while (v23 != v27);
        v1 = (struct s_1403c3260_32 *)v7;
    }
    return (uint64_t)v1;
}

int32_t class_14647c890::vf9(uint64_t a2)
{
    struct s_1403c3450_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1403c3450_32 *)this->f0x10_64;
    v2 = sub_14519fa20(v1, ((void *)(a2)));
    if ((int32_t)v2 >= 0 && (uint32_t)v2 <= v1->f0x4_32) {
        v3 = (uint32_t)v2 >> 5;
        v4 = (uint64_t)this + (v3 << 2) + 72;
        *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
        v2 = v3;
    }
    return v2;
}

int8_t sub_1403c3490(void *a1, float a2, uint8_t a3)
{
    return *(float_u *)(((char *)(a1)) + ((uint64_t)(a3 ^ 1) << 2) + 92) > a2;
}

uint64_t sub_1403c34b0(struct s_1403c34b0_0 *a1)
{
    struct s_1403c34b0_32 *v1;
    struct s_1403c34b0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1403c34b0_34 *v7;
    struct s_1403c6490_0 *v8;

    v1 = (struct s_1403c34b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1403c34b0_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_1403c34b0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL) goto continue_b6;
                v1 = (struct s_1403c34b0_32 *)VCALL(v7, 0)(v7, 0x5c496c1e);
                if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
                v1 = (struct s_1403c34b0_32 *)v7->f0x28_64;
                if (__builtin_expect(!!(v1 == NULL), 1)) {
                    return (uint64_t)v1;
                }
                v8 = ((struct s_1403c6490_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 1256)));
                if (v8 == NULL) {
                    return (uint64_t)v1;
                }
                if (a1->f0x50_64 == 0) {
                    a1->f0x50_64 = 0;
                    a1->f0x48_64 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_1442fe2c0)), 0, ((char *)((void *)a1)) + 80)));
                    return sub_1403c6490(v8, ((char *)((void *)a1)) + 72);
                }
                return (uint64_t)v1;
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v2 = (struct s_1403c34b0_33 *)v2->f0x28_64;
        if (v2 == NULL) break;
    }
    return (uint64_t)v1;
}

int32_t sub_1403c3580(struct s_1403c3580_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1403c5fd0(&local_14, a2, 0xfb2efaf2);
    v1 = local_14;
    a1->f0x980_32 = v1;
    return v1;
}

uint64_t sub_1403c35b0(struct s_1403c35b0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 80)))));
    if (a1->f0x48_32 == -1) {
        return v1;
    }
    sub_14080aa90(((struct class_14647e510 *)(a1)), 3);
    return sub_1403c3260(((struct class_14647e510 *)(a1)), 1, 1);
}

uint64_t sub_1403c35f0(struct s_1403c4250_0 *a1, struct s_1403c35f0_1 *a2)
{
    sub_1403c4250(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)));
}

uint64_t sub_1403c3620(struct s_1403c3620_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1403c3620_42 *v4;

    v1 = ~a1->f0xb2f_8;
    if (__builtin_expect(!!((v1 & 0xa) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_1403c3620_42 *)sub_1408a62e0(v2);
        if ((uint8_t)(uint64_t)v4 == 0) goto continue_b13;
        v5 = *(uint32_u *)(g_1467237d0 + v3);
        v4 = (struct s_1403c3620_42 *)sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), v5);
        if (v4 == NULL) goto continue_b13;
        v6 = sub_144cd5f90(v2, 0);
        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v6) == 0) {
            v7 = sub_144cd5f90(v2, 1);
            if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v7) == 0) {
                v8 = sub_144cd5f90(v2, 2);
                if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v8) == 0) {
                    v9 = sub_144cd5f90(v2, 3);
                    if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v9) == 0) {
                        v10 = sub_144cd5f90(v2, 4);
                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v10) == 0) {
                            v11 = sub_144cd5f90(v2, 5);
                            if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v11) == 0) {
                                v12 = sub_144cd5f90(v2, 6);
                                if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v12) == 0) {
                                    v13 = sub_144cd5f90(v2, 7);
                                    if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v13) == 0) {
                                        v14 = sub_144cd5f90(v2, 8);
                                        v4 = (struct s_1403c3620_42 *)sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), (uint32_t)v14);
                                        if (v4 == NULL) goto continue_b13;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_144a3da00(a1);
        v4 = (struct s_1403c3620_42 *)a1->f0x10_64;
        if (__builtin_expect(!!(v4 == NULL || v4->f0x30_8 != 3), 0)) {
            return (uint64_t)v4;
        }
        v4 = (struct s_1403c3620_42 *)sub_144e371c0(v4->f0x9c_32);
        if (v4 == NULL || (*(uint8_t *)(((char *)((void *)v4)) + 99) & 2) != 0) {
            return (uint64_t)v4;
        }
        *(uint8_t *)(((char *)((void *)v4)) + 98) = 1;
        return (uint64_t)v4;
    continue_b13:
        v2 = v2 + 1;
        v3 = v3 + 4;
    } while (v3 != 52);
    return (uint64_t)v4;
}

uint64_t sub_1403c3840(struct s_1403c3840_0 *a1)
{
    uint16_t v1;
    struct s_1403c3840_33 *v2;

    v1 = a1->f0x6a0_16;
    if (((uint32_t)v1 & 0x1c0) != 0 || (a1->f0x644_8 & 3) != 0) {
        sub_140e36710(a1, 2);
        v2 = (struct s_1403c3840_33 *)((void * (*)(FD_ANYARGS))sub_144e371c0)(*(uint32_u *)(a1->f0x10_64 + 156), 2);
        v2->f0x62_8 = 1;
        a1->f0xb75_8 = a1->f0xb75_8 & 0xbf;
    } else {
        v2 = (struct s_1403c3840_33 *)(uint64_t)v1;
    }
    return (uint64_t)v2;
}

int32_t sub_1403c3890(uint64_t a1, struct s_1403c3890_1 *a2, void *a3)
{
    uint128_t v1, v2, v4, v6;
    float v3, v7, v8;
    double v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)(((char *)((void *)a2)) + 80));
    if (__builtin_expect(!!((a2->f0x394_8 & 0x40) == 0), 0)) {
        v2 = v_shuffle64x2(v1, v1, 1, 2);
        v3 = a2->f0x88_f32 - a2->f0x58_f32;
        if (!(-3.0f > v3)) {
            if (__builtin_expect(!!(!(v3 > 3.0f)), 0)) {
                local_68 = a2->f0xb0_64;
                local_58 = v1;
                v4 = sub_1403c4290(&local_58, &local_68);
                *(uint32_u *)a3 = v4;
                if (__builtin_expect(!!(as_f32((uint32_t)v2) > 3.0f || -3.0f > as_f32((uint32_t)v2)), 0)) {
                    v5 = (double)as_f32((uint32_t)v4) * 0.8;
                    v4 = insert128(insert128(v4, as_u64(v5), 0, 64), as_u32((float)v5), 0, 32);
                    *(uint32_u *)a3 = v4;
                }
                return (int32_t)-(int32_t)(as_f32((uint32_t)v4) == 0.0f) + 2;
            }
        }
        if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v2, 0xc0400000) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v3), 0xc0400000)) & 1) != 0 || ((uint8_t)((uint32_t)v_fcmp_olt32x4(0x40400000, (uint128_t)as_u32(v3)) & (uint32_t)v_fcmp_olt32x4(0x40400000, v2)) & 1) != 0), 0)) {
            v4 = 0x3e4ccccd;
            *(uint32_u *)a3 = v4;
            return (int32_t)-(int32_t)(as_f32((uint32_t)v4) == 0.0f) + 2;
        }
        if (-3.0f > as_f32((uint32_t)v2) || as_f32((uint32_t)v2) > 3.0f) {
            local_88 = a2->f0xb0_64;
            local_78 = v1;
            v4 = sub_1403c4290(&local_78, &local_88);
        } else {
            v6 = v_fmul32x4(v1, v1);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v4 = insert128(0x3e99999a, as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)), -0.010526316f, 1.0526316f), 0.0f), 1.0f), 0.3f, 0.7f)), 0, 32);
        }
    } else {
        local_48 = a2->f0xb0_64;
        local_38 = v1;
        v4 = sub_1403c3a90(&local_38, &local_48);
    }
    *(uint32_u *)a3 = v4;
    return (int32_t)-(int32_t)(as_f32((uint32_t)v4) == 0.0f) + 2;
}

uint128_t sub_1403c3a90(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v1, v1);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), *(uint128_u *)a2);
    v10 = (uint32_t)v8;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0, 4, -1, -1), 0xbf2aaaabbc247f7d, 0x3f2aaaab3f80839a), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3f0000003e4ccccd);
    return v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
}

uint64_t sub_1403c3b70(struct s_1403c3b70_0 *a1, uint64_t a2)
{
    struct s_1403c3b70_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_1403c3b70_32 *)a1->f0x8_64;
    v2 = VCALL(v1, 1)(v1);
    v3 = (struct s_1403c3b70_32 *)a1->f0x8_64;
    v4 = sub_1403c6100(((struct s_1403c6100_0 *)(a1)), ((void *)(v3->f0x8_64)), v3->f0x10_8, (uint32_t)v2, a2);
    if ((uint8_t)v4 == 0) {
        return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    }
    return v4;
}

int8_t class_14647ed30::vf1()
{
    return this->f0x1c_32 == 1;
}

void sub_1403c3bd0(struct s_1403c3bd0_0 *a1, struct s_1403c3bd0_1 *a2, void *a3)
{
    uint64_t v1, v4, v5, v7;
    struct s_1407e7cc0_0 *v2;
    uint32_t v3;
    struct s_1403c3bd0_0 *v6;
    void *v8;
    uint8_t local_198[76];
    uint32_t local_14c;
    uint128_t local_148;
    uint8_t local_138[256];

    v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_14c = ((uint32_t)((uint8_t)v1 ^ 1) << 4) + 16;
    local_148 = *(uint128_t *)a3;
    v3 = (uint32_t)sub_1453e2820(v2, &local_148, 20.0f, ((uint64_t)(local_138)), 32, ((uint64_t)(&local_14c)), ((uint64_t)(&local_14c)), 0);
    a1->f0x200_32 = v3;
    if (v3 != 0) {
        v4 = sub_144e59150(a2->f0x9c_32) + 40;
        v5 = 0;
        v6 = a1;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(local_198 + (v5 << 3) + 96);
            sub_14109f1a0(((struct s_14109f1a0_0 *)(*(uint64_u *)&g_14ab72e08)), *(uint16_u *)v8, ((struct s_140005a50_0 *)(v6)));
            v7 = (uint64_t)v8 == v4 ? (uint32_t)v5 : (uint32_t)v7;
            v5 = v5 + 1;
            v6 = ((struct s_140198c50_33 *)(((char *)((void *)v6)) + 16));
        } while (v5 < a1->f0x200_32);
        *(uint128_t *)(((char *)((void *)a1)) + (v7 << 4)) = *(uint128_t *)a1;
        *(uint128_t *)a1 = *(uint128_t *)a3;
    }
    return;
}

uint64_t sub_1403c3cd0(struct s_1403c3cd0_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    sub_1403befe0(a1);
    a1->f0x30_32 = 2;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 56)));
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_143644d90)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
    sub_1403c6250(a1);
    sub_14080aa90(a1, 2);
    return sub_1403c3260(a1, 1, 0);
}

void sub_1403c3d50(struct s_1403c3d50_0 *a1, struct s_1403c3d50_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v10, v14, v15, v20;
    uint64_t v11, v12, v17, v18, v19, v21, v30, v32, v36;
    struct s_1403c3d50_32 *v13;
    struct s_1403c3d50_33 *v16, *v33, *v35;
    v256_t v22, v23, v24, v25, v26, v27;
    void *v28, *v34;
    struct s_1403c3d50_35 *v29;
    uint16_t v31;
    uint8_t local_dd8[16];
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if (__builtin_expect(!!((a2->f0x395_8 & 8) != 0), 0)) {
        v1 = v_fadd32x4(*(uint128_t *)(a2->f0x128_64 + 16), u128(0x3e99999a, 0x0));
    } else {
        v2 = *(uint128_t *)(a2->f0x128_64 + 16);
        if (a2->f0x38c_32 > 2) {
            v1 = v_fadd32x4(v2, u128(0x3fe66666, 0x0));
        } else {
            v1 = v_fadd32x4(v2, u128(0x3f333333, 0x0));
        }
    }
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 128), v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    if (!(as_f32((uint32_t)v6) > 9.0f)) {
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6)), 0, 32);
    } else {
        v9 = 0x40400000;
        v3 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmul32x4(v3, u128(0x4040000040400000, 0x4040000040400000)), v8), 0x40400000);
    }
    a1->f0x28_32 = v9;
    *(uint64_u *)local_dd8 = a2->f0x0_64;
    v10 = a2->f0x38_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = 0;
    } else {
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0;
        }
    }
    *(uint64_u *)&local_dd8[8] = v12;
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v16 = (struct s_1403c3d50_33 *)a1->f0x0_64;
    if (v16 != NULL) {
        memset(v16, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = a1->f0x0_64 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < a1->f0x1c_16);
        }
    }
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v20 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v20 != 0) {
            v21 = (uint64_t)v20 << 2;
            if (v20 >= 257) {
                *(uint32_u *)&local_8b8[32] = v20;
            }
            memcpy(local_890, local_d80, v21);
            *(uint32_u *)&local_8b8[36] = v20;
        }
        v22 = *(v256_u *)&local_d80[1024];
        v23 = *(v256_u *)&local_d80[1101];
        v24 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v25 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v23;
        *(v256_u *)&local_890[1088] = v24;
        *(v256_u *)&local_890[1024] = v22;
        v26 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v25;
        v27 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v26;
        *(v256_u *)&local_418[48] = v27;
    }
    *(ptr_u *)local_8b8 = local_418;
    v28 = (void *)sub_144febb80(local_8b8);
    local_dc8 = v_fadd32x4(v3, v1);
    local_db8 = v1;
    sub_1451ae4b0(v28, &local_db8, &local_dc8);
    sub_1451ae770(((struct s_140095710_0 *)(local_8b8)), local_dd8, 2, 0);
    *(uint64_u *)&local_890[1096] = 0xc112b44;
    *(uint32_u *)&local_288[568] = 2;
    v29 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8b8));
    v29->f0x1f_8 = v29->f0x1f_8 & 0xfc;
    v29->f0x8_64 = sub_1452b3730(2);
    *(ptr_u *)&local_418[376] = a1;
    if (a1->f0x20_32 == 3) {
        sub_144e710b0(a1);
    }
    v30 = a1->f0x0_64;
    if (__builtin_expect(!!(v30 == 0), 0)) {
        sub_144ec6720();
        v31 = a1->f0x1c_16;
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_1403c3d50_33 *)sub_144f97130(v32);
        if (__builtin_expect(!!(v31 != 0 && v33 != NULL), 1)) {
            v34 = ((char *)((void *)v33)) + v32;
            v35 = v33;
            do {
                *(v256_u *)(((char *)((void *)v35)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = ((struct s_1400d2070_32 *)(((char *)((void *)v35)) + 64));
            } while (v35 != v34);
        }
        a1->f0x0_64 = (uint64_t)v33;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v30 = a1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v30)), a1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = a1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v36 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v36 && v36 != 0), 0)) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_1403c4250(struct s_1403c4250_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1403bdf80)(a2,   &v1);
    a1->f0x3d8_32 = v1;
    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
    return;
}

float sub_1403c4290(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v1, v1);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), *(uint128_u *)a2);
    v10 = (uint32_t)v8;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0, 4, 2, 3), 0xbc4ccccdbf68ba2e, 0x3fa000003f68ba2e), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3e4cccce3f199999);
    return as_f32((uint32_t)v13) + 0.2f + as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
}

int8_t sub_1403c4390(struct s_1403c4390_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = a1->f0x96e_8 & 0xfa;
    a1->f0x96e_8 = (a3 << 2) | a2 | v1;
    return v1;
}

void sub_1403c43b0(struct s_1403c43b0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v12, v18, v19;
    void *v2, *v4, *v14, *v15, *v17;
    uint64_t v8, v9, v10, v11, v13, v20, v21;
    uint8_t v16;
    uint32_t local_6c;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
    }
    v3 = a1->f0x18_32;
    v4 = (void *)a1->f0x20_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    v10 = v8 + 16;
    local_6c = 0;
    v11 = v9 + 16;
    v12 = 0;
    v13 = v1;
    do {
        v14 = ((char *)(v4)) + v11;
        v15 = *(ptr_u *)v14;
        v16 = *(uint8_t *)(((char *)(v14)) + 8);
        VCALL(v15, 6)(v15);
        if (v16 == 1) {
            if (v12 != (uint32_t)v13) {
                v17 = v2;
            } else {
                v13 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                v17 = (void *)sub_144d9c140(8, v13 << 3);
                if (v12 != 0) {
                    memcpy(v17, v2, (uint64_t)v12 << 3);
                }
                if (v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
            }
            v18 = v12 + 1;
            local_6c = v18;
            *(ptr_u *)(((char *)(v17)) + ((uint64_t)v12 << 3)) = v15;
            v12 = v18;
            v2 = v17;
        }
        if (__builtin_expect(!!(v6 == v5), 0)) {
            v19 = v5;
            goto continue_b17;
        }
        v19 = v6 + 1;
        for (;;) {
            if (__builtin_expect(!!(v19 >= v5), 0)) {
                if (v19 == v5) {
                    v19 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
            v19 = v19 + 1;
        }
    continue_b17:
        v11 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
        v6 = v19;
    } while (v11 != v10);
    if (v12 != 0) {
        v20 = (uint64_t)v12 << 3;
        v21 = 0;
        for (;;) {
            sub_1412fc7c0(a1, *(uint64_u *)(((char *)(v2)) + v21));
            v21 = v21 + 8;
            if (v20 == v21) break;
        }
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

void class_1465c7020::vf6(struct s_1403b69b0_1 *a2)
{
    struct s_1403c4610_32 *v1, *v5;
    float v2, v3, v4, v6, v7, v8;
    uint128_t v9;
    uint32_t local_24;

    if (this->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_1403c4610_32 *)a2->f0x8_64;
    sub_1403c46e0(v1, &local_24);
    if (__builtin_expect(!!(local_24 != this->f0x20_32), 1)) {
        return;
    }
    v2 = v1->f0x48_f32;
    v3 = v1->f0x4c_f32;
    if (!f32_lessgreater(v2, v3)) {
        if (!f32_unordered(v2, v3)) {
            v4 = 1e-6f;
            goto L_b6;
        }
    }
    v5 = (struct s_1403c4610_32 *)a2->f0x8_64;
    v6 = v5->f0x48_f32;
    v7 = v5->f0x4c_f32;
    v8 = v7 - v6;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= v7), (uint128_t)as_u32(v8 + 1.0f), (uint128_t)as_u32(v8))) * as_f32(a2->f0x1c_32 & 0x7fffffff);
L_b6:
    this->f0x54_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    ((void (*)(FD_ANYARGS))sub_1403c4720)(v1,   &v9);
    this->f0x4c_32 = v9;
    return;
}

void sub_1403c46e0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xb6bf8805));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), a2, 0);
    return;
}

void sub_1403c4720(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x9f89d6e6));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return;
    }
    v2 = local_14;
    if (v2 == 0xd8a6cf4f) {
        return;
    }
    return;
}

uint64_t class_1465c9ae0::sub_1403c4790(struct s_14004dc20_0 *a2)
{
    struct s_1403c4790_32 *v1;
    struct s_1403c4790_33 *v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_1403c4790_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1403c4790_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)v2)) + 1232;
    if (__builtin_expect(!!(this->f0x10_8 == 1), 0)) {
        sub_1458d1460(((struct s_1403c4850_0 *)(v3)));
    } else {
        sub_1403c4850(((struct s_1403c4850_0 *)(v3)), v2->f0x4e4_32);
    }
    v4 = v1->f0x9c_32;
    v1 = (struct s_1403c4790_32 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v4, 0, 1, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1401af390_1 *)(*(ptr_u *)(((char *)((void *)v1)) + 16)));
    if (*(int8_t *)(((char *)((void *)v1)) + 849) >= 0 && (*(uint8_t *)(((char *)((void *)v1)) + 847) & 0x20) == 0 && v2->f0x544_32 == 3) {
        v1 = (struct s_1403c4790_32 *)sub_144f3a1d0(v4);
        if (v1 != NULL) {
            return sub_14079f5d0(v1);
        }
    }
    return (uint64_t)v1;
}

void sub_1403c4850(struct s_1403c4850_0 *a1, uint32_t a2)
{
    struct s_1411972c0_1 *v1;

    if (a1->f0x14_32 != 0x8451f94f) {
        ((struct class_14637af90 *)((struct class_14637af90 *)a1))->vf2(a2);
        v1 = (struct s_1411972c0_1 *)sub_144e58940(*(uint32_u *)(a1->f0x398_64 + 156));
        if (v1 != NULL) {
            sub_1411972c0(a1, v1, 0); return;
        }
    }
    return;
}

void class_14637af90::vf2(uint32_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(this->f0x14_32 != a2), 0)) {
        return;
    }
    v1 = this->f0x10_32;
    v2 = this->f0x18_32;
    if (v1 != a2) {
        this->f0x14_32 = v2;
        if (v1 != v2) {
            sub_14158eb00(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 32))); return;
        }
    } else {
        this->f0x10_32 = v2;
        this->f0x14_32 = v2;
    }
    this->f0xc_32 = 3;
    sub_14158eb00(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 32))); return;
}

void sub_1403c48e0(void *a1, struct s_140f5bac0_1 *a2)
{
    void *v1;
    uint8_t local_69[1];
    uint8_t local_68[88];

    v1 = ((char *)(a1)) + 64;
    sub_140f5bab0(v1, a2);
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[48] = 0;
    *(uint64_u *)&local_68[64] = 0;
    *(uint64_u *)&local_68[80] = 0;
    sub_14061ae30(((struct class_14667eea0 *)(v1)), 0.0, local_68, local_69);
    return;
}

void sub_1403c4930(struct s_1403c4930_0 *a1, struct s_1403c4930_1 *a2)
{
    struct s_1403c4930_1 *v1;

    v1 = (struct s_1403c4930_1 *)a1->f0xa40_64;
    if (v1 == a2) {
        if (a2 == NULL) {
            return;
        }
        sub_1403c55b0(a1); return;
    }
    if (a2 != NULL) {
        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(a2->f0x30_64 + 16))));
        v1 = (struct s_1403c4930_1 *)a1->f0xa40_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144dd1d70(((struct s_1403b4f50_33 *)(v1->f0x30_64)));
    }
    a1->f0xa40_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    sub_1403c55b0(a1); return;
}

void sub_1403c49a0(struct s_1403c49a0_0 *a1, uint64_t a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v32, v35;
    uint64_t v7, v9, v10, v11, v12, v15, v51, v52, v53, v67, v68, v69, v70, v72, v74, v80, v82;
    void *v13, *v14, *v17, *v20, *v30, *v34, *v36, *v39, *v40;
    float v16, v18, v64, v75, v77, v78;
    int8_t v19, v31, v65, v66;
    v256_t v21, v22, v28, v29, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63;
    uint128_t v23, v24, v25, v26, v71, v73, v76;
    struct s_142179e10_2 *v27;
    struct class_145fc6fc0 *v33;
    struct class_145fc6fc0 *v38;
    uint32_t v79, v81;
    uint8_t local_594[4];
    uint64_t local_590;
    uint64_t local_588;
    uint64_t local_580;
    uint8_t local_578[112];
    uint8_t local_508[48];
    uint8_t local_4d8[144];
    uint8_t local_448[48];
    uint8_t local_418[48];
    uint8_t local_3e8[240];
    uint8_t local_2f8[48];
    uint8_t local_2c8[48];
    uint8_t local_298[96];
    uint8_t local_238[48];
    uint8_t local_208[48];
    uint8_t local_1d8[48];
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = a1->f0x180_32;
    *(ptr_u *)&local_578[88] = a3;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a10;
    v3 = a9;
    v4 = a8;
    v5 = a7;
    v6 = a5;
    v7 = a13;
    *(uint64_u *)&local_578[56] = a2;
    local_590 = (uint64_t)a1 + 72;
    *(ptr_u *)&local_578[72] = ((char *)((void *)a1)) + 1652;
    *(ptr_u *)&local_578[64] = ((char *)((void *)a1)) + 28;
    v8 = ((uint64_t)&a1->f0x1c_32 & 0xffffffffffffff00) | 1;
    v9 = 0;
    do {
        *(uint32_u *)local_594 = v8;
        local_580 = v9;
        sub_14217af40(a1, ((struct s_14217af40_1 *)(local_508)), v9, a4);
        v10 = *(uint64_u *)local_508;
        v11 = *(uint64_u *)&local_508[8];
        local_588 = v10;
        *(uint64_u *)&local_578[104] = v11;
        if (v10 != v11) {
            v12 = local_580;
            v13 = (void *)local_588;
            v14 = (void *)(v12 * 680 + local_590);
            v15 = v12 * 48 + *(uint64_u *)&local_578[72];
            *(uint64_u *)&local_578[96] = *(uint64_u *)&local_578[64] + v12 * 20 + 12;
            *(uint64_u *)&local_578[80] = v15;
            do {
                if (a1->f0x670_8 != 0 || a1->f0x671_8 == 1) {
                    v16 = a1->f0x734_f32;
                    v17 = ((char *)(v13)) + 8;
                    v18 = *(float_u *)v17;
                    if (__builtin_expect(!!(!(v18 >= v16)), 0)) {
                        if (((uint8_t)(v_fcmp_ugt32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v16)) | v_fcmp_ugt32x4((uint128_t)as_u32(v16), (uint128_t)*(uint32_u *)(((char *)(v13)) + 12))) & 1) != 0) goto L_b8;
                    }
                    *(uint32_u *)(*(uint64_u *)&local_578[88] + (local_580 << 2)) = 1;
                    v19 = a1->f0x671_8;
                    if (((v19 ^ 1) | (v7 == 0)) != 0) {
                        if (v19 != 0) goto L_b8;
                        v20 = *(ptr_u *)&local_578[80];
                        *(uint128_t *)local_4d8 = *(uint128_u *)v17;
                        *(uint64_u *)&local_4d8[16] = 0xffffffff00000001;
                        *(uint64_u *)&local_4d8[24] = 0;
                        v21 = *(v256_u *)v20;
                        v22 = *(v256_u *)(((char *)(v20)) + 16);
                        v23 = trunc128_256(v22);
                        v24 = extract128_256(v22, 128);
                        v25 = trunc128_256(v21);
                        v26 = extract128_256(v21, 128);
                    } else {
                        *(uint32_u *)(((char *)(v14)) + 476) = 1;
                        *(float_u *)(((char *)(v14)) + 480) = v16;
                        *(uint8_t *)(((char *)(v14)) + 37) = 1;
                        v27 = (struct s_142179e10_2 *)a6;
                        *(uint8_t *)(((char *)(v14)) + 38) = a1->f0x672_8;
                        *(uint64_u *)local_578 = 0;
                        *(uint64_u *)&local_578[8] = 0x3f80000000000000;
                        *(uint128_t *)&local_578[16] = 0;
                        *(uint64_u *)&local_578[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_578[40] = 0x3f800000;
                        sub_1421aaae0(((struct s_1421aaae0_0 *)(v14)), local_578, v27, v16, v7);
                        *(uint128_t *)local_4d8 = *(uint128_u *)v17;
                        v28 = *(v256_u *)&local_578[16];
                        v29 = *(v256_u *)local_578;
                        *(uint64_u *)&local_4d8[16] = 0xffffffff00000001;
                        *(uint64_u *)&local_4d8[24] = 0;
                        v23 = trunc128_256(v28);
                        v24 = extract128_256(v28, 128);
                        v25 = trunc128_256(v29);
                        v26 = extract128_256(v29, 128);
                    }
                    *(v256_u *)&local_4d8[48] = concat256_128(v24, v23);
                    *(v256_u *)&local_4d8[32] = concat256_128(v26, v25);
                    goto L_b16;
                }
            L_b8:
                v30 = (void *)a1->f0x80_64;
                v31 = *(uint8_t *)(((char *)(v14)) + 36);
                v32 = *(uint32_u *)*(uint64_u *)&local_578[96];
                v33 = (struct class_145fc6fc0 *)sub_142179f50(136, 8);
                v34 = ((char *)(v13)) + 8;
                v35 = *(uint32_u *)v34;
                v33->vt = ((struct class_145fc6fc0_vtbl *)((void *)&g_145fc6fc0));
                v33->f0x10_32 = v32;
                *(uint64_u *)(((char *)((void *)v33)) + 20) = 0;
                *(uint64_u *)(((char *)((void *)v33)) + 28) = 0x3f80000000000000;
                *(uint128_u *)(((char *)((void *)v33)) + 36) = 0;
                v33->f0x34_64 = 0x3f8000003f800000;
                v33->f0x3c_32 = 0x3f800000;
                *(uint128_u *)(((char *)((void *)v33)) + 64) = 0;
                v33->f0x50_32 = 0x3f800000;
                v36 = ((char *)((void *)v33)) + 84;
                *(uint128_u *)v36 = 0;
                *(uint64_u *)(((char *)((void *)v33)) + 100) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)v33)) + 108) = 0x3f800000;
                v33->f0x78_64 = (uint64_t)v30;
                v33->f0x80_8 = 0;
                if (v31 == 0) {
                    v33->f0x8_32 = v35;
                    VCALL(v30, 4)(v30, local_578, v32, v35);
                    v37 = *(v256_u *)local_578;
                    *(v256_u *)v36 = *(v256_u *)&local_578[16];
                    *(v256_u *)(((char *)((void *)v33)) + 68) = v37;
                }
                *(uint128_t *)local_4d8 = *(uint128_u *)v34;
                *(uint64_u *)&local_4d8[16] = 0xffffffff00000001;
                *(ptr_u *)&local_4d8[24] = v33;
                *(uint64_u *)&local_4d8[32] = 0;
                *(uint64_u *)&local_4d8[40] = 0x3f80000000000000;
                *(uint128_t *)&local_4d8[48] = 0;
                *(uint64_u *)&local_4d8[64] = 0x3f8000003f800000;
                *(uint64_u *)&local_4d8[72] = 0x3f800000;
            L_b16:
                sub_1421aad60(((struct s_1421aad60_0 *)(v14)), ((struct s_1421aad60_1 *)(local_4d8)));
                v38 = ((struct class_145fc6fc0 *)(*(ptr_u *)&local_4d8[24]));
                if (v38 != NULL) {
                    v38->vt->vf0(v38, 0);
                    sub_14087ea40(((void *)(*(uint64_u *)&local_4d8[24])));
                }
                v13 = ((char *)(v13)) + 24;
            } while ((uint64_t)v13 != *(uint64_u *)&local_578[104]);
        }
        v39 = (void *)local_588;
        if (__builtin_expect(!!(v39 != NULL), 0)) {
            sub_14087ea40(v39);
        }
        v8 = 0;
        v9 = 1;
    } while ((*(uint8_t *)local_594 & 1) != 0);
    v40 = *(ptr_u *)&local_578[56];
    sub_1421aaf90(((struct s_1421aadc0_0 *)(local_590)), local_508, v40, a4, a6, v5, v3, a11, a12, v7);
    VCALL(v40, 1)(v40, local_118, a1->f0x1c_32);
    VCALL(v40, 1)(v40, local_148, a1->f0x20_32);
    VCALL(v40, 1)(v40, local_178, a1->f0x28_32);
    v41 = *(v256_u *)local_178;
    v42 = *(v256_u *)local_148;
    v43 = *(v256_u *)local_118;
    *(v256_u *)&local_4d8[16] = *(v256_u *)&local_178[16];
    v44 = *(v256_u *)&local_148[16];
    *(v256_u *)local_4d8 = v41;
    *(v256_u *)&local_4d8[48] = v42;
    *(v256_u *)&local_4d8[64] = v44;
    v45 = *(v256_u *)&local_118[16];
    *(v256_u *)&local_4d8[96] = v43;
    *(v256_u *)&local_4d8[112] = v45;
    sub_142179cd0(((struct s_142179cd0_0 *)(local_178)), ((struct s_140438940_32 *)(local_578)));
    sub_142179e10(((struct s_142179cd0_0 *)(local_148)), ((struct s_142179cd0_0 *)(local_448)), ((struct s_142179cd0_0 *)(local_578)));
    *(uint64_u *)local_418 = 0;
    *(uint64_u *)&local_418[8] = 0x3f80000000000000;
    v46 = *(v256_u *)local_118;
    v47 = *(v256_u *)local_508;
    v48 = *(v256_u *)&local_508[16];
    *(uint128_t *)&local_418[16] = 0;
    *(uint64_u *)&local_418[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_418[40] = 0x3f800000;
    *(v256_u *)local_3e8 = v47;
    *(v256_u *)&local_3e8[16] = v48;
    v49 = *(v256_u *)&local_118[16];
    *(v256_u *)&local_3e8[48] = v46;
    *(v256_u *)&local_3e8[64] = v49;
    sub_142179e10(((struct s_142179cd0_0 *)(local_448)), ((struct s_142179cd0_0 *)(local_578)), ((struct s_142179cd0_0 *)(local_508)));
    v50 = *(v256_u *)local_578;
    v51 = a11;
    v52 = a6;
    v53 = a12;
    *(v256_u *)&local_418[16] = *(v256_u *)&local_578[16];
    *(v256_u *)local_418 = v50;
    sub_1421aaf90(((struct s_1421aadc0_0 *)(((char *)((void *)a1)) + 752)), local_1a8, v40, a4, v52, v4, v2, v51, v53, v7);
    VCALL(v40, 1)(v40, local_1d8, a1->f0x30_32);
    VCALL(v40, 1)(v40, local_208, a1->f0x34_32);
    VCALL(v40, 1)(v40, local_238, a1->f0x3c_32);
    v54 = *(v256_u *)local_238;
    v55 = *(v256_u *)local_208;
    v56 = *(v256_u *)local_1d8;
    *(v256_u *)&local_3e8[112] = *(v256_u *)&local_238[16];
    v57 = *(v256_u *)&local_208[16];
    *(v256_u *)&local_3e8[96] = v54;
    *(v256_u *)&local_3e8[144] = v55;
    *(v256_u *)&local_3e8[160] = v57;
    v58 = *(v256_u *)&local_1d8[16];
    *(v256_u *)&local_3e8[192] = v56;
    *(v256_u *)&local_3e8[208] = v58;
    sub_142179cd0(((struct s_142179cd0_0 *)(local_238)), ((struct s_140438940_32 *)(local_578)));
    sub_142179e10(((struct s_142179cd0_0 *)(local_208)), ((struct s_142179cd0_0 *)(local_2f8)), ((struct s_142179cd0_0 *)(local_578)));
    v59 = *(v256_u *)local_1a8;
    v60 = *(v256_u *)&local_1a8[16];
    *(uint64_u *)local_2c8 = 0;
    *(uint64_u *)&local_2c8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_2c8[16] = 0;
    *(uint64_u *)&local_2c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_2c8[40] = 0x3f800000;
    v61 = *(v256_u *)local_1d8;
    *(v256_u *)local_298 = v59;
    *(v256_u *)&local_298[16] = v60;
    v62 = *(v256_u *)&local_1d8[16];
    *(v256_u *)&local_298[48] = v61;
    *(v256_u *)&local_298[64] = v62;
    sub_142179e10(((struct s_142179cd0_0 *)(local_2f8)), ((struct s_142179cd0_0 *)(local_578)), ((struct s_142179cd0_0 *)(local_1a8)));
    v63 = *(v256_u *)local_578;
    *(v256_u *)&local_2c8[16] = *(v256_u *)&local_578[16];
    *(v256_u *)local_2c8 = v63;
    if (a1->f0x10_8 != 0) {
        v64 = a1->f0x14_f32;
        v66 = a1->f0x428_32 == 4;
        v65 = a1->f0x180_32 != 4;
        if ((v66 | v65) != 1) {
            v67 = (uint64_t)local_298;
            v68 = (uint64_t)local_3e8;
        } else {
            if ((v65 & v66) == 0) goto L_b29;
            v67 = (uint64_t)local_3e8;
            v68 = (uint64_t)local_298;
        }
        v69 = v67 + 24;
        v70 = v67 + 16;
        v71 = *(uint64_u *)v70;
        v72 = v68 + 16;
        v73 = *(uint64_u *)v72;
        v74 = v68 + 24;
        v75 = *(float_u *)v69 - *(float_u *)v74;
        *(uint32_u *)&local_578[12] = 0;
        *(uint64_u *)local_578 = v_fsub32x4(v71, v73);
        *(float_u *)&local_578[8] = v75;
        v76 = sub_14217a290(((struct s_140905220_2 *)(local_578)));
        if (!(1e-7f > as_f32((uint32_t)(v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            *(uint64_u *)local_508 = v_fsub32x4((uint128_t)*(uint64_u *)&local_4d8[16], (uint128_t)*(uint64_u *)&local_3e8[112]);
            *(float_u *)&local_508[8] = *(float_u *)&local_4d8[24] - *(float_u *)&local_3e8[120];
            v77 = f32_min_x86(as_f32((uint32_t)v76), v64 + as_f32((uint32_t)sub_14217a290(((struct s_140905220_2 *)(local_508))))) / as_f32((uint32_t)v76);
            v78 = f32_fma(v77, *(float_u *)&local_578[8], *(float_u *)v74);
            *(uint64_u *)v70 = v_fmuladd32x4((uint128_t)*(uint64_u *)local_578, v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), (uint128_t)*(uint64_u *)v72);
            *(float_u *)v69 = v78;
        }
    }
L_b29:
    if (a1->f0x0_8 == 1) {
        VCALL(v40, 1)(v40, local_508, a1->f0x18_32);
        sub_14217b6d0(((struct s_14217b6d0_0 *)(a1)), ((struct s_14217b6d0_1 *)(local_578)), ((struct s_14217b6d0_2 *)(local_4d8)), local_508, v6);
        VCALL(v40, 3)(v40, a1->f0x18_32, local_578);
    }
    v79 = a1->f0x2c_32;
    if (v79 > -1) {
        v80 = (uint32_t)v79;
    } else {
        v80 = a1->f0x20_32;
    }
    VCALL(v40, 3)(v40, v80, local_418);
    v81 = a1->f0x40_32;
    if (v81 > -1) {
        v82 = (uint32_t)v81;
    } else {
        v82 = a1->f0x34_32;
    }
    VCALL(v40, 3)(v40, v82, local_2c8);
    return;
}

void sub_1403c5330(struct s_144db7a60_0 *a1, struct s_1403c5330_1 *a2)
{
    struct s_1403c5330_32 *v1;
    struct s_1453fb7b0_0 *v2;
    struct s_1403c5330_33 *v3;
    uint32_t v4;
    struct s_1403c5330_34 *v5;
    float v6, v7, v8, v9, v11, v13, v16;
    uint128_t v10, v12, v14, v15, v17;
    struct s_1403c5330_35 *v18;

    if (a2->f0x0_32 != 0xb28fd055) {
        return;
    }
    v1 = (struct s_1403c5330_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1453fb7b0_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1403c5330_33 *)sub_1453fb7b0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144f51a90(v4) == 0) {
        return;
    }
    if ((uint8_t)sub_144e67180(v4) == 0) {
        return;
    }
    v5 = (struct s_1403c5330_34 *)a2->f0x8_64;
    v6 = a2->f0x18_f32;
    v7 = v5->f0x48_f32;
    v8 = v5->f0x4c_f32;
    if (__builtin_expect(!!(0.0f > a2->f0x1c_f32 || !(v8 >= v7)), 0)) {
        if (__builtin_expect(!!(v7 > v8), 0)) {
            v9 = v8 + 1.0f;
            if (!(v8 > v6)) {
                v10 = (uint128_t)as_u32(v6);
            } else {
                v10 = (uint128_t)as_u32(v6 + 1.0f);
            }
        } else {
            v10 = (uint128_t)as_u32(v6);
            v9 = v8;
        }
        if (as_f32((uint32_t)v10) >= v7 && v9 >= as_f32((uint32_t)v10)) {
            v11 = v9 - v7;
            if (v11 != 0.0f) {
                v12 = insert128(v10, as_u32((as_f32((uint32_t)v10) - v7) / v11), 0, 32);
                goto L_b10;
            }
        }
        v13 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v7 <= v8), (uint128_t)as_u32(v7), (uint128_t)as_u32(v7 + 1.0f))) + v8) * 0.5f;
        if (!(v8 >= v7)) {
            v14 = (uint128_t)as_u32(v6);
        } else {
            v14 = (uint128_t)as_u32(v6 + 1.0f);
        }
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 < v7), (uint128_t)as_u32(v6), v14);
        v12 = insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < v13), 0, 32) & 0x3f800000;
    } else if (v7 > v6) {
        v12 = 0;
    } else {
        v16 = v8 - v7;
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v6), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), 0x3f800000, (uint128_t)as_u32((v6 - v7) / v16)));
    }
L_b10:
    ((void (*)(FD_ANYARGS))sub_1403c54e0)(v5, v12,   &v17);
    v18 = (struct s_1403c5330_35 *)sub_144ec2d10(v3->f0x9c_32);
    v18->f0xec_32 = v17;
    v18->f0xf0_16 = 1;
    return;
}

void sub_1403c54e0(struct s_144d9e2f0_0 *a1, uint128_t a2)
{
    uint32_t local_34;
    uint64_t local_30;

    local_34 = 0;
    sub_144debac0(&local_30, ((void *)(sub_144d9e2f0(a1, 0xb5be93e7))));
    (void)((uint8_t)sub_144dec240(((struct s_140014c60_34 *)(local_30)), &local_34, a2) != 0);
    return;
}

uint64_t sub_1403c5550(struct s_1403c5550_0 *a1, struct s_1403c5550_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_1403b5b40_0 *v2;
    uint8_t local_d;
    uint32_t local_c;

    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    local_c = 0;
    v2 = (struct s_1403b5b40_0 *)sub_1403b4ef0(v1, &local_c, &local_d);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_1403b5b40_0 *)sub_144e6ea40(*(uint32_u *)(a1->f0x18_64 + 156));
        if (v2 != NULL) {
            v2 = (struct s_1403b5b40_0 *)sub_1403b5b40(v2, &local_c, local_d, 0);
        }
    }
    return (uint64_t)v2;
}

void sub_1403c55b0(struct s_1403c55b0_0 *a1)
{
    struct s_1403c55b0_33 *v1;
    struct s_1403c55b0_34 *v2;
    struct s_1403c55b0_32 *v3;

    if (a1->f0xa40_64 == 0) {
        return;
    }
    if ((uint8_t)sub_141536bc0(a1) == 0) {
        sub_1451ba480(a1, 4); return;
    }
    if ((uint8_t)sub_142001880(((struct s_1400525e0_35 *)(a1->f0xa40_64))) == 0) {
        sub_1451ba480(a1, 4); return;
    }
    sub_144a3da00(((struct class_1466cb1e0 *)(a1)));
    sub_140e28390(((struct class_1466cb1e0 *)(a1)), 10.0f, 7);
    v1 = (struct s_1403c55b0_33 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1403c55b0_34 *)sub_144e371c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x62_8 = 1;
        }
    }
    v3 = (struct s_1403c55b0_32 *)a1->f0xa40_64;
    if (v3 == NULL) {
        return;
    }
    sub_144dd1d70(((struct s_1403b4f50_33 *)(v3->f0x30_64)));
    a1->f0xa40_64 = 0;
    return;
}

uint64_t sub_1403c5660(struct s_1403c5660_0 *a1, struct s_1403c5660_1 *a2)
{
    struct s_1403c5660_32 *v1, *v14, *v39;
    struct s_1403c5660_34 *v2;
    uint32_t v3, v5, v6, v7, v8, v37, v57, v62;
    struct s_1403c5660_33 *v4;
    void *v9, *v10;
    uint128_t v11, v19, v38, v44;
    float v12, v13, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v40, v41, v42, v43,
        v45, v46, v48, v49, v50, v51, v52, v53, v54;
    bool v22, v47, v55;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v56, v58, v59, v60, v61, v63;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_1403c5660_32 *)a2->f0x8_64;
    v2 = (struct s_1403c5660_34 *)sub_1403c5dc0(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 0)) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x20_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            v8 = v6 & v7;
            if (v8 == v7) {
                v9 = (void *)v4->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((char *)(v9)) + v5 * v4->f0x8_32;
                    v2 = (struct s_1403c5660_34 *)VCALL(v10, 71)(v10, v1, v8);
                    if ((uint8_t)(uint64_t)v2 == 0) {
                        return (uint64_t)v2;
                    }
                }
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144debd00)(v1,   &v11);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v11) > 1e-6f)), 0)) {
        v12 = -1.0f;
        v13 = -1.0f;
    } else {
        v14 = (struct s_1403c5660_32 *)a2->f0x8_64;
        v15 = a2->f0x1c_f32;
        v16 = v14->f0x48_f32;
        v17 = v14->f0x4c_f32;
        v18 = v17 - v16;
        v19 = (uint32_t)-(int32_t)!(v16 <= v17);
        v20 = as_f32((uint32_t)v_select32x4(v19, (uint128_t)as_u32(v18 + 1.0f), (uint128_t)as_u32(v18))) * as_f32(as_u32(v15) & 0x7fffffff);
        v21 = a2->f0x18_f32;
        v22 = !(v17 >= v16);
        if (!v22) {
            if (!(0.0f > v15)) {
                if (v16 > v21) {
                    v23 = 0.0f;
                    goto L_b11;
                }
                v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 == 0.0f), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v21), 0x3f800000, (uint128_t)as_u32((v21 - v16) / v18))));
                goto L_b11;
            }
        }
        if (__builtin_expect(!!(v16 > v17), 0)) {
            v24 = v17 + 1.0f;
            if (__builtin_expect(!!(!(v17 > v21)), 0)) {
                v25 = v21;
            } else {
                v25 = v21 + 1.0f;
            }
        } else {
            v25 = v21;
            v24 = v17;
        }
        if (v25 >= v16 && v24 >= v25) {
            v26 = v24 - v16;
            if (v26 != 0.0f) {
                v23 = (v25 - v16) / v26;
                goto L_b11;
            }
        }
        v27 = (as_f32((uint32_t)v_select32x4(v19, (uint128_t)as_u32(v16), (uint128_t)as_u32(v16 + 1.0f))) + v17) * 0.5f;
        if (__builtin_expect(!!(v22), 0)) {
            v23 = as_f32((uint32_t)-(int32_t)(v21 < v27) & 0x3f800000);
        } else {
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v21 < v16), (uint128_t)as_u32(v21), (uint128_t)as_u32(v21 + 1.0f)));
            v23 = as_f32((uint32_t)-(int32_t)(v28 < v27) & 0x3f800000);
        }
    L_b11:
        v29 = 1.0f - v23;
        v12 = v20 * f32_min_x86(as_f32((uint32_t)v11), v29);
        if ((uint8_t)sub_1403c5c30(v1) != 0) {
            v13 = -1.0f;
        } else if ((uint8_t)sub_1403c5c80(v1) != 0) {
            v13 = v12;
            v12 = -1.0f;
        } else {
            v12 = -1.0f;
            v13 = -1.0f;
        }
        if (as_f32((uint32_t)v11) >= v29) goto L_b21;
    }
    if ((uint8_t)sub_1403c5ea0(v1, ((struct s_1403c5ea0_1 *)(&local_70)), ((struct s_1403c5ea0_2 *)(&local_78))) != 0) {
        v30 = sub_1403c5c80(v1);
        v31 = local_70;
        if ((uint8_t)v30 == 0) {
            v32 = ~v31 & a1->f0x8_64;
        } else {
            v32 = v31 | a1->f0x8_64;
        }
        a1->f0x8_64 = v32;
        v33 = sub_1403c5c30(v1);
        v34 = local_78;
        if ((uint8_t)v33 != 0) {
            v35 = v34 | a1->f0x8_64;
            a1->f0x8_64 = v35;
        } else {
            v36 = ~v34 & a1->f0x8_64;
            a1->f0x8_64 = v36;
        }
    }
L_b21:
    v37 = a2->f0x0_32;
    if (v37 != 0x849365d9 && v37 != 0xac81992e && v37 != 0x1214bd43 && v37 != 0xc67ed39a) {
        v2 = (struct s_1403c5660_34 *)(uint64_t)v37;
    } else {
        v2 = (struct s_1403c5660_34 *)((int8_t (*)(FD_ANYARGS))sub_144debda0)(v1,   &v38);
        if (__builtin_expect(!!(as_f32((uint32_t)v38) > 1e-6f), 0)) {
            v39 = (struct s_1403c5660_32 *)a2->f0x8_64;
            v40 = a2->f0x1c_f32;
            v41 = v39->f0x48_f32;
            v42 = v39->f0x4c_f32;
            v43 = v42 - v41;
            v44 = (uint32_t)-(int32_t)!(v41 <= v42);
            v45 = as_f32((uint32_t)v_select32x4(v44, (uint128_t)as_u32(v43 + 1.0f), (uint128_t)as_u32(v43))) * as_f32(as_u32(v40) & 0x7fffffff);
            v46 = a2->f0x18_f32;
            v47 = !(v42 >= v41);
            if (!v47) {
                if (!(0.0f > v40)) {
                    if (v41 > v46) {
                        v48 = 0.0f;
                        goto L_b51;
                    }
                    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 == 0.0f), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < v46), 0x3f800000, (uint128_t)as_u32((v46 - v41) / v43))));
                    goto L_b51;
                }
            }
            if (v41 > v42) {
                v49 = v42 + 1.0f;
                if (!(v42 > v46)) {
                    v50 = v46;
                } else {
                    v50 = v46 + 1.0f;
                }
            } else {
                v50 = v46;
                v49 = v42;
            }
            if (__builtin_expect(!!(v50 >= v41 && v49 >= v50), 0)) {
                v51 = v49 - v41;
                if (v51 != 0.0f) {
                    v48 = (v50 - v41) / v51;
                    goto L_b51;
                }
            }
            v52 = (as_f32((uint32_t)v_select32x4(v44, (uint128_t)as_u32(v41), (uint128_t)as_u32(v41 + 1.0f))) + v42) * 0.5f;
            if (__builtin_expect(!!(v47), 0)) {
                v48 = as_f32((uint32_t)-(int32_t)(v46 < v52) & 0x3f800000);
            } else {
                v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v46 < v41), (uint128_t)as_u32(v46), (uint128_t)as_u32(v46 + 1.0f)));
                v48 = as_f32((uint32_t)-(int32_t)(v53 < v52) & 0x3f800000);
            }
        L_b51:
            v54 = v45 * f32_max_x86(as_f32((uint32_t)v38) - v48, 0.0f);
            v2 = (struct s_1403c5660_34 *)sub_1403c5c30(v1);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v13 = v54;
            } else {
                v2 = (struct s_1403c5660_34 *)sub_1403c5c80(v1);
                if ((uint8_t)(uint64_t)v2 == 0) {
                    v54 = v12;
                }
                v12 = v54;
            }
        }
        v55 = v12 >= 0.0f;
        if (!v55 && !(v13 >= 0.0f)) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1403c5660_34 *)sub_1403c5cd0(a1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        if (__builtin_expect(!!(!(v13 >= 0.0f)), 1)) {
            v56 = (uint64_t)v2;
        } else {
            v57 = a2->f0x0_32;
            if (__builtin_expect(!!(v57 != 0x849365d9), 1)) {
                if (__builtin_expect(!!(v57 != 0xac81992e), 0)) {
                    if (v57 == 0xc67ed39a) {
                        v58 = 116;
                        v56 = v57;
                        *(float_u *)(((char *)((void *)v2)) + v58) = v13;
                    } else if (v57 != 0x1214bd43) {
                        v56 = v57;
                    } else {
                        v59 = 132;
                        v56 = v57;
                        *(float_u *)(((char *)((void *)v2)) + v59) = v13;
                    }
                } else {
                    v60 = 124;
                    v56 = v57;
                    *(float_u *)(((char *)((void *)v2)) + v60) = v13;
                }
            } else {
                if ((uint8_t)sub_1403c5e60(v1) != 0) {
                    v2->f0x8c_f32 = v13;
                }
                v56 = sub_1403c5d20(v1);
                if ((uint8_t)v56 != 0) {
                    v61 = 148;
                    *(float_u *)(((char *)((void *)v2)) + v61) = v13;
                }
            }
        }
        if (__builtin_expect(!!(!v55), 0)) {
            return v56;
        }
        v62 = a2->f0x0_32;
        if (v62 != 0x849365d9) {
            if (v62 != 0xac81992e) {
                if (v62 != 0x1214bd43) {
                    if (__builtin_expect(!!(v62 != 0xc67ed39a), 1)) {
                        v2 = (struct s_1403c5660_34 *)(uint64_t)v62;
                    } else {
                        v2->f0x78_f32 = v12;
                        v2 = (struct s_1403c5660_34 *)(uint64_t)v62;
                    }
                } else {
                    v2->f0x88_f32 = v12;
                    v2 = (struct s_1403c5660_34 *)(uint64_t)v62;
                }
            } else {
                v2->f0x80_f32 = v12;
                v2 = (struct s_1403c5660_34 *)(uint64_t)v62;
            }
        } else {
            if ((uint8_t)sub_1403c5e60(v1) != 0) {
                v2->f0x90_f32 = v12;
            }
            v63 = sub_1403c5d20(v1);
            if ((uint8_t)v63 == 0) {
                v2 = (struct s_1403c5660_34 *)v63;
            } else {
                v2->f0x94_f32 = v13;
                v2 = (struct s_1403c5660_34 *)v63;
            }
        }
    }
    return (uint64_t)v2;
}

int8_t sub_1403c5c30(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xd6377bb1));
    local_1c = 0;
    v1 = (struct s_140092760_0 *)local_18;
    v2 = sub_140092760(v1, &local_1c);
    return (uint8_t)v2 & (local_1c == 0xa7c897b9);
}

int8_t sub_1403c5c80(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xd6377bb1));
    local_1c = 0;
    v1 = (struct s_140092760_0 *)local_18;
    v2 = sub_140092760(v1, &local_1c);
    return (uint8_t)v2 & (local_1c == 0x568f620c);
}

void *sub_1403c5cd0(struct s_1403c5cd0_0 *a1)
{
    struct s_1403c5cd0_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1403c5cd0_32 *)sub_1403c5d60(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1450da490(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = *(ptr_u *)(v2 + ((uint64_t)a1->f0x2_8 << 3) + 384);
            if (v3 != NULL && *(uint32_u *)v3 == a1->f0x4_32) {
                return v3;
            }
        }
    }
    return NULL;
}

int32_t sub_1403c5d20(struct s_1403c5d20_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (__builtin_expect(!!(a1->f0x40_32 != 0x849365d9), 0)) {
        v1 = 0;
    } else {
        sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x80fe12a4))));
        v1 = sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
    }
    return v1;
}

void *sub_1403c5d60(uint32_t a1)
{
    struct s_1403c5d60_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return NULL;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v6)) + 16) & 1) == 0), 0)) {
        return ((void *)(sub_14134d000(v6)));
    }
    return *(ptr_u *)(((char *)(v6)) + 40);
}

int8_t sub_1403c5dc0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xd6377bb1));
    v1 = (struct s_140092760_0 *)local_18;
    local_1c = 0;
    v2 = sub_140092760(v1, &local_1c);
    return (uint8_t)v2 & (local_1c != 0x1d632ba1);
}

int32_t class_1463b4f30::vf71(struct s_1400525e0_35 *a2)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1403c5e10_32 *v3;

    v1 = sub_1403c5e60(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_1403c5e10_32 *)this->f0x2298_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 5)(v3);
        if (__builtin_expect(!!((uint8_t)sub_14138dc70((uint32_t)v4) != 0 && (v3->f0x328_8 & 0x20) != 0), 0)) {
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_1403c5e60(struct s_1403c5e60_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (__builtin_expect(!!(a1->f0x40_32 != 0x849365d9), 0)) {
        v1 = 0;
    } else {
        sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x12110fe4))));
        v1 = sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
    }
    return v1;
}

int8_t sub_1403c5ea0(struct s_1403c5ea0_0 *a1, struct s_1403c5ea0_1 *a2, struct s_1403c5ea0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    a2->f0x0_64 = 0;
    a3->f0x0_64 = 0;
    v1 = a1->f0x40_32;
    if (__builtin_expect(!!(v1 != -2070714919), 0)) {
        if (v1 < -1400792786) {
            if (v1 != -1743393695) {
                if (__builtin_expect(!!(v1 != -1698260521), 0)) {
                    return 0;
                }
                v2 = 8192;
                v3 = 0x4000;
            } else {
                v2 = 2048;
                v3 = 4096;
            }
        } else if (v1 != -1400792786) {
            if (v1 != -964766822) {
                if (v1 != 303349059) {
                    return 0;
                }
                v2 = 0x80000;
                v3 = 0x100000;
            } else {
                v2 = 0x8000;
                v3 = 0x10000;
            }
        } else {
            v2 = 0x20000;
            v3 = 0x40000;
        }
    } else {
        if ((uint8_t)sub_1403c5e60(a1) != 0) {
            a2->f0x2_8 = a2->f0x2_8 | 0x20;
            a3->f0x2_8 = a3->f0x2_8 | 0x40;
        }
        if ((uint8_t)sub_1403c5f90(a1) != 0) {
            a2->f0x2_8 = a2->f0x2_8 | 0x80;
            a3->f0x3_8 = a3->f0x3_8 | 1;
        }
        v4 = sub_1403c5d20(a1);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            return 1;
        }
        v2 = 0x2000000;
        v3 = 0x4000000;
    }
    a2->f0x0_64 = a2->f0x0_64 | v2;
    a3->f0x0_64 = a3->f0x0_64 | v3;
    return 1;
}

int32_t sub_1403c5f90(struct s_1403c5f90_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (__builtin_expect(!!(a1->f0x40_32 != 0x849365d9), 0)) {
        v1 = 0;
    } else {
        sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x44cd768a))));
        v1 = sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
    }
    return v1;
}

void sub_1403c5fd0(void *a1, struct s_144d9e2f0_0 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint32_t v2;
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)a1;
    } else {
        v1 = 0;
    }
    sub_1403c60d0(&local_1c, a2, a3);
    v2 = local_1c;
    if (__builtin_expect(!!(v2 < -371886818), 0)) {
        if (v2 > -1258213402) {
            if (v2 == -1258213401) {
                v3 = 28;
                *(uint32_u *)a1 = v1 | v3;
                return;
            }
            if (v2 == -844253247) {
                v3 = 2;
                *(uint32_u *)a1 = v1 | v3;
                return;
            }
        } else {
            if (v2 == -1865824410) {
                v3 = 3;
                *(uint32_u *)a1 = v1 | v3;
                return;
            }
            if (v2 == -1728532917) {
                v3 = 16;
                *(uint32_u *)a1 = v1 | v3;
                return;
            }
        }
    } else {
        if (v2 == -371886818) {
            v3 = 1;
            *(uint32_u *)a1 = v1 | v3;
            return;
        }
        if (v2 == 1061184691) {
            v3 = 4;
            *(uint32_u *)a1 = v1 | v3;
            return;
        }
        if (v2 == 2064357493) {
            v3 = 8;
            *(uint32_u *)a1 = v1 | v3;
            return;
        }
    }
    v3 = 31;
    *(uint32_u *)a1 = v1 | v3;
    return;
}

struct s_1403c60d0_16 *sub_1403c60d0(void *a1, struct s_144d9e2f0_0 *a2, uint32_t a3)
{
    struct s_1403c60d0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1403c60d0_16 *)sub_144d9e2f0(a2, a3);
    if (v1 == NULL || v1->f0x4_8 != 12) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a1 = v2;
    return v1;
}

int32_t sub_1403c6100(struct s_1403c6100_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_1403c6100_32 *v1;
    uint32_t v2, v5, v9;
    struct s_1403c6100_33 *v3, *v4;
    void *v6;
    uint64_t v7, v10, v11;
    struct s_1403c6100_34 *v8;
    struct s_1403c6100_35 *v12;
    struct s_1403c6100_36 *v13;
    uint32_t local_a2c;
    uint8_t local_a28[2536];

    a1->f0x48_32 = *(uint32_u *)&g_14abbef44;
    v1 = (struct s_1403c6100_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1403c6100_33 *)v1->f0x20_64;
        local_a2c = a4;
        sub_1403b75d0(v3);
        v4 = ((struct s_1403b75d0_0 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b13;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            rbx = 0;
            do {
                v8 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v6)) + rbx)));
                if (v8 == NULL) goto continue_b12;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   == 0) goto continue_b12;
                v9 = local_a2c;
                if (a2 != NULL) {
                    if (__builtin_expect(!!(v8->f0x20_64 != 0), 0)) {
                        v10 = sub_1453e93d0(v8, ((struct s_140014c60_34 *)(a1->f0x0_64)));
                        VCALL(a2, 2)(a2, v10, a5);
                    } else {
                        sub_1403b7610(((struct s_1400704c0_1 *)(local_a28)), v8);
                        v11 = sub_1453e93d0(v8, ((struct s_140014c60_34 *)(a1->f0x0_64)));
                        VCALL(a2, 2)(a2, v11, a5);
                        sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a28[2528])));
                    }
                }
                if (a3 != 0) {
                    v12 = ((struct s_140001440_32 *)(*(ptr_u *)(a1->f0x0_64 + 16)));
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        v13 = (struct s_1403c6100_36 *)sub_144e371c0(v12->f0x9c_32);
                        if (v13 != NULL) {
                            v13->f0x62_8 = 1;
                        }
                    }
                }
                return ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
            continue_b12:
                rbx = rbx + 8;
            } while (v7 != rbx);
        continue_b13:
            v4 = (struct s_1403c6100_33 *)v4->f0x28_64;
        } while (v4 != NULL);
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_1403c6250(struct s_1403c6250_0 *a1)
{
    struct s_1403c6250_33 *v1, *v5, *v15;
    uint64_t v2, v3, v9, v10;
    void *v4, *v8, *v12;
    struct s_1403c6250_34 *v6;
    uint32_t v7, v13;
    struct s_1403c6250_35 *v11;
    bool v14;
    struct s_1403c6250_38 *v16;
    uint8_t local_af9;
    uint64_t local_af8;
    uint64_t local_af0;
    uint8_t local_ae8[56];
    uint8_t local_ab0[28];
    uint8_t local_a90[24];
    uint8_t local_a78[24];
    uint8_t local_a60[32];
    uint8_t local_a40[32];
    uint8_t local_a20[2536];

    v1 = (struct s_1403c6250_33 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    local_af0 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_64;
    if (sub_14523f8e0(v1) == 0) {
        return;
    }
    v4 = (void *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xa2e57123)   == 0) {
        return;
    }
    v5 = (struct s_1403c6250_33 *)a1->f0x10_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1403c6250_34 *)v5->f0x20_64;
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_140086830_40 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v11 == NULL) goto continue_b9;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x5c496c1e)   == 0) goto continue_b9;
                v12 = (void *)v11->f0x28_64;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v12, 3))(v12)   == 0), 1)) {
                    return;
                }
                v13 = *(uint32_u *)(((char *)(sub_14112f700(((void *)(a1->f0x10_64))))) + 4);
                local_af9 = v13 > 2;
                v14 = v13 < 3;
                if (((*(uint32_u *)(((char *)(sub_143644590(((void *)(a1->f0x10_64))))) + 4) < 3) & v14) != 0) {
                    return;
                }
                v15 = (struct s_1403c6250_33 *)a1->f0x10_64;
                if (v15 == NULL) {
                    return;
                }
                v16 = (struct s_1403c6250_38 *)sub_141bb1210(((struct s_140212fd0_33 *)(v15->f0x20_64)));
                local_af8 = (uint64_t)v16;
                if (v16 == NULL) {
                    return;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint64_u *)&local_ab0[8] = 0;
                    *(uint32_u *)&local_ab0[16] = 0;
                }
                *(ptr_u *)local_ae8 = v12;
                *(ptr_u *)&local_ae8[8] = a1;
                *(ptr_u *)local_a40 = local_ab0;
                *(ptr_u *)&local_a40[8] = a1;
                *(ptr_u *)&local_a40[16] = v12;
                *(ptr_u *)local_a60 = local_ab0;
                *(ptr_u *)&local_a60[8] = a1;
                *(ptr_u *)&local_a60[16] = v12;
                *(ptr_u *)&local_a40[24] = &local_af0;
                *(ptr_u *)&local_a60[24] = &local_af0;
                *(ptr_u *)local_a78 = a1;
                *(ptr_u *)local_a90 = a1;
                *(ptr_u *)&local_ae8[16] = local_a78;
                *(uint32_u *)&local_ab0[24] = 0x3ca3d70a;
                *(ptr_u *)&local_ae8[24] = local_a90;
                *(ptr_u *)&local_a78[8] = &local_af8;
                *(ptr_u *)&local_a90[8] = &local_af8;
                *(uint64_u *)&local_a78[16] = v3;
                *(uint64_u *)&local_a90[16] = v3;
                *(ptr_u *)&local_ae8[32] = &local_af9;
                *(ptr_u *)&local_ae8[40] = local_a40;
                *(ptr_u *)&local_ae8[48] = local_a60;
                if (v16->f0x20_64 == 0) {
                    sub_1403b7610(((struct s_1400704c0_1 *)(local_a20)), v16);
                    sub_143644f10(((struct s_143644f10_0 *)(local_ae8)));
                    sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                    return;
                }
                sub_143644f10(((struct s_143644f10_0 *)(local_ae8)));
                return;
            continue_b9:
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        v6 = (struct s_1403c6250_34 *)v6->f0x28_64;
        if (v6 == NULL) break;
    }
    return;
}

uint64_t sub_1403c6490(struct s_1403c6490_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v7, v8;
    uint128_t v3;
    uint64_t v4, v5, v6, v9;

    v1 = (void *)a1->f0x158_64;
    v2 = a1->f0x154_32;
    if (v2 != 0) {
        v3 = *(uint128_u *)a2;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        for (;;) {
            if (v3 == *(uint128_u *)(((char *)(v1)) + v5)) {
                return (uint64_t)v1;
            }
            v5 = v5 + 16;
            if (v4 == v5) break;
        }
    }
    if (v2 != a1->f0x150_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = a1->f0x154_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x158_64)), (uint64_t)v8 << 4);
        }
        v9 = a1->f0x158_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x158_64 = (uint64_t)v1;
        a1->f0x150_32 = v7;
        v6 = a1->f0x154_32;
    }
    a1->f0x154_32 = (uint32_t)v6 + 1;
    *(uint128_u *)(((char *)(v1)) + (v6 << 4)) = *(uint128_u *)a2;
    return (uint64_t)v1;
}

uint64_t sub_1403c6580(struct s_1403bee70_0 *a1, struct s_1403c6580_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6;
    uint128_t v5, v7, v8;
    uint32_t local_78;
    uint8_t local_74[76];

    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
    v3 = VCALL(v2, 1)(v2, 0x1f13c983);
    sub_1403c6660(v1, &local_78);
    v4 = local_78;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        ((int8_t (*)(FD_ANYARGS))sub_1431a8110)(v1,   &v5);
        v6 = v5;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_1403c6620)(v1,   &v7);
        v6 = v7;
    }
    v8 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    *(uint32_u *)local_74 = 2;
    *(uint64_u *)&local_74[4] = 0;
    *(uint8_t *)&local_74[12] = 0;
    *(uint128_u *)&local_74[16] = v8;
    *(uint32_u *)&local_74[32] = 0;
    *(uint128_u *)&local_74[36] = v8;
    *(uint32_u *)&local_74[52] = 0;
    *(uint8_t *)&local_74[56] = 1;
    *(uint64_u *)&local_74[60] = 0;
    *(uint32_u *)&local_74[68] = v4;
    *(uint32_u *)&local_74[72] = v6;
    return sub_1403bee70(a1, ((struct s_1403bee70_1 *)(local_74)));
}

int8_t sub_1403c6620(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x85642611))));
    return sub_144debd30(((struct s_140014c20_0 *)(local_10)));
}

int8_t sub_1403c6660(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xc3cb3a12));
    return sub_140014c20(((struct s_140014c20_0 *)(local_18)), a2, 0);
}

uint64_t sub_1403c66a0(struct s_1403c66a0_0 *a1, struct s_1403c66a0_1 *a2)
{
    struct s_1403c66a0_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v10;
    struct s_1403c60d0_16 *v3;
    void *v6, *v11;
    uint64_t v9;
    uint32_t local_24;

    v1 = (struct s_1403c66a0_32 *)a2->f0x8_64;
    v2 = f32_to_i64_trunc(f32_min_x86(f32_max_x86(as_f32((uint32_t)((uint128_t)a2->f0x1c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * (v1->f0x4c_f32 - a2->f0x18_f32), 0.0f), *(float_u *)&g_14a4a0148) * 1000.0f);
    v3 = (struct s_1403c60d0_16 *)sub_1403c67d0(v1, 0x19ed5df2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
        a1->f0xb97_8 = a1->f0xb97_8 | 8;
        a1->f0x960_32 = v2 + *(uint32_u *)&g_14abbef40;
    } else {
        v3 = (struct s_1403c60d0_16 *)sub_1403c60d0(&local_24, v1, 0xc2980742);
        v4 = local_24;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = a1->f0xacc_32;
            if (__builtin_expect(!!(v5 == a1->f0xac8_32), 0)) {
                v6 = ((char *)((void *)a1)) + 2776;
                memmove(((char *)((void *)a1)) + 2768, v6, ((uint64_t)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 2768 - (uint64_t)v6)));
                v7 = v5 - 1;
                a1->f0xacc_32 = v7;
                v8 = v7;
            } else {
                v8 = v5;
            }
            v3 = (struct s_1403c60d0_16 *)((uint64_t)v8 << 3);
            if (v8 != 0) {
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a1)) + v9 + 2768) == v4) {
                        return (uint64_t)v3;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v3 != v9);
            }
            v10 = v2 + *(uint32_u *)&g_14abbef40;
            a1->f0xacc_32 = v8 + 1;
            v11 = ((char *)((void *)a1)) + (uint64_t)v3;
            *(uint32_u *)(((char *)(v11)) + 2768) = v4;
            *(uint32_u *)(((char *)(v11)) + 2772) = v10;
        } else {
            a1->f0xb97_8 = a1->f0xb97_8 | 4;
            a1->f0x95c_32 = v2 + *(uint32_u *)&g_14abbef40;
        }
    }
    return (uint64_t)v3;
}

int8_t sub_1403c67d0(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9e2f0(a1, a2);
    if (__builtin_expect(!!(v1 == 0 || *(uint8_t *)(v1 + 4) != 3), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(v1 + 8);
    }
    return v2;
}

void *sub_1403c67f0(struct s_1403c67f0_0 *a1, uint64_t a2)
{
    uint16_t v1, v4, v10, v12;
    void *v2, *v6, *v8, *v14, *v16, *v18, *v23, *v25, *v27;
    struct s_1403c67f0_33 *v3;
    struct s_1403c67f0_34 *v5;
    uint32_t v7, v13, v17, v19, v20, v22, v24;
    uint64_t v9, v11, v15, v21, v26;

    v1 = a1->f0x46_16;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4));
    v3 = (struct s_1403c67f0_33 *)VCALL(v2, 92)(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0x1c_8 & 8) != 0) {
            v3 = ((struct s_1403c67f0_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128)));
        }
        v4 = v3->f0x10_16;
    } else {
        v4 = a2;
    }
    v5 = (struct s_1403c67f0_34 *)a1->f0x30_64;
    v6 = (void *)v5->f0x8_64;
    v7 = v5->f0x4_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = v6;
        v9 = (uint64_t)v7 << 2;
        for (;;) {
            if (*(uint16_u *)v8 == v4) {
                v10 = *(uint16_u *)(((char *)(v8)) + 2);
                goto L_b4;
            }
            v8 = ((char *)(v8)) + 4;
            v11 = v9 - 4;
            if (v9 == 4) break;
            v9 = v11;
        }
    }
    v12 = a1->f0x48_16;
    v13 = a1->f0x44_16 + (uint32_t)v12;
    a1->f0x48_16 = (uint64_t)v12 + 1;
    v5->f0x4_32 = v7 + 1;
    if (v6 == NULL) {
        v10 = v13;
    } else {
        v14 = ((char *)(v6)) + ((uint64_t)v7 << 2);
        *(uint16_u *)v14 = v4;
        *(uint16_u *)(((char *)(v14)) + 2) = v13;
        v10 = v13;
    }
L_b4:
    v15 = *(uint64_u *)(a1->f0x38_64 + 72) + ((uint32_t)(uint16_t)(v1 - 1) << 6);
    v16 = (void *)(v15 + 36);
    v17 = *(uint32_u *)v16;
    v18 = (void *)(v15 + 32);
    v19 = *(uint32_u *)v18;
    v20 = v17 + 1;
    if (v19 >= v20) {
        v21 = v17;
        v22 = v19;
    } else {
        v23 = (void *)sub_144d9c140(2, (uint64_t)v20 << 1);
        v24 = *(uint32_u *)v16;
        if (v24 != 0) {
            memcpy(v23, ((void *)(*(uint64_u *)(v15 + 40))), (uint64_t)v24 << 1);
        }
        v25 = (void *)(v15 + 40);
        v26 = *(uint64_u *)v25;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        *(ptr_u *)v25 = v23;
        *(uint32_u *)v18 = v20;
        v21 = *(uint32_u *)v16;
        v22 = v20;
    }
    if (__builtin_expect(!!((uint32_t)v21 == v22), 0)) {
        ((void (*)(FD_ANYARGS))sub_1452febe0)(v18, (v22 > 1 ? v22 >> 1 : 1) + v22, __noarg);
        v21 = *(uint32_u *)v16;
    }
    v27 = *(ptr_u *)(v15 + 40);
    *(uint32_u *)v16 = v21 + 1;
    *(uint16_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v21 << 1)) = v10;
    return v27;
}

void class_1465d5240__vf2(uint64_t a1, struct s_14004dc20_0 *a2, struct s_1403c6980_2 *a3)
{
    struct s_1403c6980_32 *v1;
    struct s_1403c6980_33 *v2;
    struct s_144debeb0_0 *v3;
    struct s_1403c6980_34 *v4;
    float v5, v6, v7, v8, v10, v12, v15, v16, v17;
    uint128_t v9, v11, v13, v14;
    uint32_t local_24;
    uint64_t local_20;

    if (a3->f0x0_32 != 0xbef83f1b) {
        return;
    }
    v1 = (struct s_1403c6980_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403c6980_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_144debac0(&local_20, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(a3->f0x8_64)), 0xbef83f1b))));
    v3 = (struct s_144debeb0_0 *)local_20;
    if ((uint8_t)sub_144debeb0(v3) == 0) {
        v2->f0x3d_8 = v2->f0x3d_8 | 2;
        return;
    }
    local_24 = 0;
    v4 = (struct s_1403c6980_34 *)a3->f0x8_64;
    v5 = a3->f0x18_f32;
    v6 = v4->f0x48_f32;
    v7 = v4->f0x4c_f32;
    if (__builtin_expect(!!(0.0f > a3->f0x1c_f32 || !(v7 >= v6)), 0)) {
        if (__builtin_expect(!!(v6 > v7), 0)) {
            v8 = v7 + 1.0f;
            if (!(v7 > v5)) {
                v9 = (uint128_t)as_u32(v5);
            } else {
                v9 = (uint128_t)as_u32(v5 + 1.0f);
            }
        } else {
            v9 = (uint128_t)as_u32(v5);
            v8 = v7;
        }
        if (as_f32((uint32_t)v9) >= v6 && v8 >= as_f32((uint32_t)v9)) {
            v10 = v8 - v6;
            if (v10 != 0.0f) {
                v11 = insert128(v9, as_u32((as_f32((uint32_t)v9) - v6) / v10), 0, 32);
                goto L_b8;
            }
        }
        v12 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= v7), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + 1.0f))) + v7) * 0.5f;
        if (!(v7 >= v6)) {
            v13 = (uint128_t)as_u32(v5);
        } else {
            v13 = (uint128_t)as_u32(v5 + 1.0f);
        }
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 < v6), (uint128_t)as_u32(v5), v13);
        v11 = insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < v12), 0, 32) & 0x3f800000;
    } else if (v6 > v5) {
        v11 = 0;
    } else {
        v15 = v7 - v6;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v5), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 == 0.0f), 0x3f800000, (uint128_t)as_u32((v5 - v6) / v15)));
    }
L_b8:
    sub_144dec240(((struct s_140014c60_34 *)(v3)), &local_24, v11);
    v16 = as_f32(local_24);
    if (0.01f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) {
        return;
    }
    v17 = v16 + -1.0f;
    if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)) {
        return;
    }
    v2->f0x3d_8 = v2->f0x3d_8 | 2;
    return;
}

uint64_t sub_1403c6b70(struct s_1403c6b70_0 *a1)
{
    struct s_1403c6b70_32 *v1;
    uint32_t v2, v3, v10;
    uint64_t v4, v8, v11, v12, v13, v15, v16;
    struct s_1403c6b70_33 *v5;
    uint8_t v6, v7;
    struct s_1403c6b70_34 *v9;
    struct s_1403c6b70_35 *v14;

    v1 = (struct s_1403c6b70_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140b2f3a0(v2) == 0) {
        v3 = v2;
    } else {
        v4 = sub_1412549e0(v2);
        if ((uint32_t)v4 != 0) {
            return v4;
        }
        v3 = v1->f0x9c_32;
    }
    v5 = (struct s_1403c6b70_33 *)sub_144e58940(v3);
    if (v5 == NULL) {
        return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    }
    if (v5->f0x30_8 != 2) {
        return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    }
    v6 = v5->f0xfa_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v8 = sub_1415958f0(v1, 0);
        if ((uint8_t)v8 == 0) {
            return v8;
        }
        v7 = v5->f0xfa_8;
        v3 = v1->f0x9c_32;
    }
    v9 = (struct s_1403c6b70_34 *)sub_144dd7540(v3);
    if (v7 > 6 || !(((uint32_t)98 >> ((uint32_t)v7 & 0x1f)) & 1)) {
        if (v9 != NULL) {
            v10 = v9->f0x5f4_32;
            if (v10 != -1) {
                if (__builtin_expect(!!((uint8_t)sub_1405d29c0(((struct s_1400016d0_33 *)(v5)), v10, 4) != 0), 0)) {
                    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
                    goto L_b16;
                }
            }
        }
        v11 = sub_1412212e0(v1, v5);
        if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
            return v11;
        }
    }
    v12 = sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    if (v9 == NULL) {
        return v12;
    }
L_b16:
    sub_1403c6d00(((struct s_1403c6d00_0 *)(((char *)((void *)v9)) + 1232)), v1);
    v13 = ((uint64_t)(sub_14523f8e0(((void *)(a1->f0x10_64)))));
    if (v13 == 0) {
        return v13;
    }
    v14 = (struct s_1403c6b70_35 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    v15 = VCALL(v14, 0)(v14, 0xa2e57123);
    if ((uint8_t)v15 == 0) {
        return v15;
    }
    v16 = sub_1401bcfe0(v14);
    sub_1403c7870(((struct s_1403c7870_0 *)(v9->f0x7b0_64)), ((struct s_1403c7870_1 *)(v16 + 128)));
    v1 = (struct s_1403c6b70_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    *(uint8_t *)(((char *)((void *)v1)) + 374) = *(uint8_t *)(((char *)((void *)v1)) + 374) | 0x20;
    return (uint64_t)v1;
}

void sub_1403c6d00(struct s_1403c6d00_0 *a1, void *a2)
{
    struct s_1403c6d50_0 *v1;

    if (a1->f0x2e0_64 == 0) {
        v1 = (struct s_1403c6d50_0 *)sub_144f97130(16);
        if (v1 != NULL) {
            sub_1403c6d50(v1, ((uint64_t)(a2)));
        }
        a1->f0x2e0_64 = (uint64_t)v1;
    }
    return;
}

struct s_1403c6d50_0 *sub_1403c6d50(struct s_1403c6d50_0 *a1, uint64_t a2)
{
    struct s_1403c6d50_32 *v1;
    uint32_t v2;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0x1ffff00000000;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xc_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return a1;
}

void sub_1403c6da0(struct s_1403c6da0_0 *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v11;
    uint32_t v22, v24;
    uint64_t v23, v25;
    uint8_t local_4d8[48];
    uint8_t local_4a8[48];
    uint8_t local_478[48];
    uint8_t local_448[48];
    uint8_t local_418[48];
    uint8_t local_3e8[48];
    uint8_t local_3b8[48];
    uint8_t local_388[48];
    uint8_t local_358[48];
    uint8_t local_328[144];
    uint8_t local_298[48];
    uint8_t local_268[288];
    uint8_t local_148[48];
    uint8_t local_118[144];

    sub_1421ac030(((struct s_1421aadc0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1403c2660_1 *)(local_4a8)), a4, ((void *)(a5)));
    VCALL(a2, 1)(a2, local_358, a1->f0x1c_32);
    VCALL(a2, 1)(a2, local_388, a1->f0x20_32);
    VCALL(a2, 1)(a2, local_3b8, a1->f0x28_32);
    v1 = *(v256_u *)local_3b8;
    v2 = *(v256_u *)local_388;
    v3 = *(v256_u *)local_358;
    *(v256_u *)&local_328[16] = *(v256_u *)&local_3b8[16];
    *(v256_u *)local_328 = v1;
    v4 = *(v256_u *)&local_388[16];
    *(v256_u *)&local_328[48] = v2;
    *(v256_u *)&local_328[64] = v4;
    v5 = *(v256_u *)&local_358[16];
    *(v256_u *)&local_328[96] = v3;
    *(v256_u *)&local_328[112] = v5;
    sub_142179cd0(((struct s_142179cd0_0 *)(local_3b8)), ((struct s_140438940_32 *)(local_4d8)));
    sub_142179e10(((struct s_142179cd0_0 *)(local_388)), ((struct s_142179cd0_0 *)(local_298)), ((struct s_142179cd0_0 *)(local_4d8)));
    v6 = *(v256_u *)local_358;
    v7 = *(v256_u *)local_4a8;
    v8 = *(v256_u *)&local_4a8[16];
    *(uint64_u *)local_268 = 0;
    *(uint64_u *)&local_268[8] = 0x3f80000000000000;
    *(uint128_t *)&local_268[16] = 0;
    *(uint64_u *)&local_268[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[40] = 0x3f800000;
    *(v256_u *)&local_268[48] = v7;
    *(v256_u *)&local_268[64] = v8;
    v9 = *(v256_u *)&local_358[16];
    *(v256_u *)&local_268[96] = v6;
    *(v256_u *)&local_268[112] = v9;
    sub_142179e10(((struct s_142179cd0_0 *)(local_298)), ((struct s_142179cd0_0 *)(local_4d8)), ((struct s_142179cd0_0 *)(local_4a8)));
    v10 = *(v256_u *)local_4d8;
    v11 = (void *)a5;
    *(v256_u *)&local_268[16] = *(v256_u *)&local_4d8[16];
    *(v256_u *)local_268 = v10;
    sub_1421ac030(((struct s_1421aadc0_0 *)(((char *)((void *)a1)) + 752)), ((struct s_1403c2660_1 *)(local_3e8)), a4, v11);
    VCALL(a2, 1)(a2, local_418, a1->f0x30_32);
    VCALL(a2, 1)(a2, local_448, a1->f0x34_32);
    VCALL(a2, 1)(a2, local_478, a1->f0x3c_32);
    v12 = *(v256_u *)local_478;
    v13 = *(v256_u *)local_448;
    v14 = *(v256_u *)local_418;
    *(v256_u *)&local_268[160] = *(v256_u *)&local_478[16];
    *(v256_u *)&local_268[144] = v12;
    v15 = *(v256_u *)&local_448[16];
    *(v256_u *)&local_268[192] = v13;
    *(v256_u *)&local_268[208] = v15;
    v16 = *(v256_u *)&local_418[16];
    *(v256_u *)&local_268[240] = v14;
    *(v256_u *)&local_268[256] = v16;
    sub_142179cd0(((struct s_142179cd0_0 *)(local_478)), ((struct s_140438940_32 *)(local_4d8)));
    sub_142179e10(((struct s_142179cd0_0 *)(local_448)), ((struct s_142179cd0_0 *)(local_148)), ((struct s_142179cd0_0 *)(local_4d8)));
    v17 = *(v256_u *)local_3e8;
    v18 = *(v256_u *)&local_3e8[16];
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x3f80000000000000;
    *(uint128_t *)&local_118[16] = 0;
    *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    v19 = *(v256_u *)local_418;
    *(v256_u *)&local_118[48] = v17;
    *(v256_u *)&local_118[64] = v18;
    v20 = *(v256_u *)&local_418[16];
    *(v256_u *)&local_118[96] = v19;
    *(v256_u *)&local_118[112] = v20;
    sub_142179e10(((struct s_142179cd0_0 *)(local_148)), ((struct s_142179cd0_0 *)(local_4d8)), ((struct s_142179cd0_0 *)(local_3e8)));
    v21 = *(v256_u *)local_4d8;
    *(v256_u *)&local_118[16] = *(v256_u *)&local_4d8[16];
    *(v256_u *)local_118 = v21;
    if (a1->f0x0_8 == 1) {
        VCALL(a2, 1)(a2, local_4a8, a1->f0x18_32);
        sub_14217b6d0(((struct s_14217b6d0_0 *)(a1)), ((struct s_14217b6d0_1 *)(local_4d8)), ((struct s_14217b6d0_2 *)(local_328)), local_4a8, a3);
        VCALL(a2, 3)(a2, a1->f0x18_32, local_4d8);
    }
    v22 = a1->f0x2c_32;
    if (v22 > -1) {
        v23 = (uint32_t)v22;
    } else {
        v23 = a1->f0x20_32;
    }
    VCALL(a2, 3)(a2, v23, local_268);
    v24 = a1->f0x40_32;
    if (v24 > -1) {
        v25 = (uint32_t)v24;
    } else {
        v25 = a1->f0x34_32;
    }
    VCALL(a2, 3)(a2, v25, local_118);
    return;
}

uint64_t sub_1403c7160(struct s_1403c7160_0 *a1, struct s_1403c7160_1 *a2)
{
    uint8_t v1;
    struct s_1403c7160_32 *v2, *v7;
    uint64_t v3;
    uint32_t v4, v8;
    float v5, v6, v9, v10, v12;
    uint128_t v11;
    uint32_t local_6c;

    v1 = a1->f0xb98_8 | 8;
    a1->f0xb98_8 = v1;
    a1->f0x9b0_32 = 0;
    v2 = (struct s_1403c7160_32 *)a2->f0x8_64;
    v3 = sub_1403c67d0(v2, 0x71ac701d);
    sub_1403c60d0(&local_6c, v2, 0x7d508457);
    v4 = local_6c;
    a1->f0x978_32 = v4;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v5 = v2->f0x48_f32;
        v6 = a1->f0xb4c_f32;
        a1->f0xb98_8 = (v1 & 0xef) | ((f32_lessgreater(v6, v5) | f32_unordered(v6, v5)) << 4);
        a1->f0xb4c_f32 = v5;
        v7 = (struct s_1403c7160_32 *)a2->f0x8_64;
        v8 = a2->f0x1c_32;
        v9 = v7->f0x48_f32;
        v10 = v7->f0x4c_f32;
        v11 = sub_145305650(v8, v9, v10, a2->f0x18_32);
        v12 = v10 - v9;
        a1->f0x9b0_f32 = as_f32((uint32_t)((uint128_t)v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * (1.0f - as_f32((uint32_t)v11)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v9 <= v10), (uint128_t)as_u32(v12 + 1.0f), (uint128_t)as_u32(v12)));
    } else {
        v7 = (struct s_1403c7160_32 *)(uint64_t)v4;
    }
    return (uint64_t)v7;
}

uint64_t class_1465c9e60::vf3(struct s_14002dec0_36 *a2, void *a3)
{
    struct s_1403c72a0_32 *v1;
    uint64_t v2, v3, v5, v35, v36, v39, v42, v48, v49, v51, v56, v61, v63, v73;
    struct s_1403c72a0_34 *v4;
    struct s_1403c72a0_35 *v6;
    uint32_t v7, v10, v11, v14, v15, v17, v18, v20, v21, v24, v26, v27, v28, v31, v33, v34, v37, v38,
        v40, v44, v46, v47, v52, v53, v54, v58, v59, v60, v68;
    struct s_1403c72a0_43 *v8;
    void *v9, *v12, *v16, *v22, *v25, *v50, *v64;
    struct s_1403c72a0_36 *v13;
    uint128_t v19, v23, v30;
    bool v29, v43, v57;
    struct s_1403c72a0_38 *v32;
    struct s_1403c72a0_39 *v41;
    float v45, v67, v70;
    struct s_1403c72a0_41 *v55;
    struct s_1403c72a0_45 *v62;
    int64_t v65, v66;
    struct s_14017c310_0 *v69;
    struct s_1403c72a0_46 *v71;
    struct s_1404c8fd0_0 *v72;
    uint8_t local_dc[12];
    uint8_t local_d0[80];
    uint32_t local_7c;

    v1 = (struct s_1403c72a0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c72a0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = ((uint64_t)(sub_144e6e9f0(v1)));
    v3 = a2->f0x80_64;
    *(uint64_u *)&local_dc[4] = v2;
    v1 = (struct s_1403c72a0_32 *)sub_144f96a30(v3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_1401bcff0_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 24)));
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c72a0_32 *)VCALL(v4, 0)(v4, 0xa2e57123);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v5 = VCALL(v4, 32)(v4);
    v6 = (struct s_1403c72a0_35 *)sub_1401bcff0(v4);
    v7 = v6->f0x1d4_32;
    *(ptr_u *)&local_d0[72] = this;
    *(uint64_u *)&local_d0[64] = v5;
    if (v7 == 0) {
        v1 = (struct s_1403c72a0_32 *)sub_1401bcff0(v4);
        if (*(uint32_u *)(((char *)((void *)v1)) + 548) == 0) {
            return (uint64_t)v1;
        }
        v8 = ((struct s_140026270_2 *)(*(ptr_u *)(((char *)((void *)v1)) + 552)));
        v1 = (struct s_1403c72a0_32 *)sub_140c05930(v8->f0x0_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v9 = (void *)sub_140c05810(((struct s_140c05810_0 *)(v1)), v8->f0x8_32, 1);
        if (v9 == NULL) {
            return (uint64_t)v9;
        }
        v1 = (struct s_1403c72a0_32 *)VCALL(v9, 36)(v9);
        if ((uint32_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
        v10 = 0;
        for (;;) {
            v1 = (struct s_1403c72a0_32 *)VCALL(v9, 37)(v9, v10);
            if (v1 != NULL) break;
            v11 = v10 + 1;
            v1 = (struct s_1403c72a0_32 *)VCALL(v9, 36)(v9);
            if (v11 >= (uint32_t)(uint64_t)v1) {
                return (uint64_t)v1;
            }
            v10 = v11;
        }
    } else {
        v12 = (void *)v6->f0x1d8_64;
        v13 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v14 = v13->f0x20_32;
        if (__builtin_expect(!!(v14 == 0), 1)) {
            v15 = 0xffffffff;
            v16 = (void *)v13->f0x28_64;
        } else {
            v17 = *(uint32_u *)v12;
            v16 = (void *)v13->f0x28_64;
            v18 = v14 - 1;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v17 >> 7;
            for (;;) {
                v21 = v20 & v18;
                v22 = ((char *)(v16)) + (uint64_t)v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = ((char *)(v22)) + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(((char *)(v25)) + (v27 << 4)) == v17) {
                            v15 = v27 | (v21 << 4);
                            goto break_b13;
                        }
                        v28 = (v26 - 1) & v26;
                        v26 = v28;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                    v15 = 0xffffffff;
                    break;
                }
                v20 = v21 + 1;
            }
        }
    break_b13:
        v29 = v15 == -1;
        v1 = (struct s_1403c72a0_32 *)sub_1403854c0(((struct s_140018d40_32 *)(v29 ? 0 : (v29 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + (uint64_t)v16) + 16) + 4)), ((char *)(v12)) + 8);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return (uint64_t)v1;
        }
    }
    v30 = VCALL(v1, 4)(v1);
    v31 = *(uint32_u *)a3;
    v32 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)((void *)v1)) + 64)));
    *(uint64_u *)&local_d0[32] = 0x3f80000000000000;
    *(ptr_u *)local_d0 = v32;
    *(uint64_u *)&local_d0[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_d0[48] = v31;
    *(uint64_u *)&local_d0[24] = 0;
    v33 = v32->f0x1c_32;
    *(uint64_u *)&local_d0[8] = 0xffffffff;
    *(uint64_u *)&local_d0[16] = 0xffffffffffffffff;
    v34 = v33 & 0x7fffffff;
    if (v34 == 0) {
        return v34;
    }
    *(uint64_u *)&local_d0[56] = v34;
    v35 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 6);
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    for (;;) {
        v40 = (int32_t)(v36 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v36 & 0x1f);
        if ((v40 & v37) == 0) {
            v41 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_d0));
            v42 = v41->f0x20_64;
            v43 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_d0)), ((struct s_1400525e0_35 *)((v42 != 1 ? v42 + (uint64_t)v41 + 32 : 0) + v39))) != 0;
            if (v43) {
                v44 = v40;
            } else {
                v44 = 0;
            }
            if (v43) break;
            v37 = v37 | v40;
            v38 = v38 | v44;
        } else if ((v40 & v38) != 0) break;
        v39 = v39 + 80;
        if (v35 == v39) {
            v36 = *(uint64_u *)&local_d0[56];
            break;
        }
        v36 = v36 + 1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)local_d0));
    v45 = *(float_u *)&local_d0[32];
    v46 = *(uint32_u *)(((char *)((void *)v1)) + 28);
    *(uint32_u *)&local_d0[16] = v36;
    v47 = v46 & 0x7fffffff;
    if (__builtin_expect(!!(!(v45 > 0.0f)), 1)) {
        v48 = 0;
    } else {
        if (v47 == 0) {
            return (uint64_t)v1;
        }
        v49 = *(uint64_u *)(((char *)((void *)v1)) + 32);
        v50 = (void *)((v49 == 1 ? 0 : v49 + (uint64_t)v1 + 32) + 72);
        v48 = 0;
        for (;;) {
            if (*(float_u *)v50 >= v45) break;
            v48 = v48 + 1;
            if (v47 == v48) {
                v48 = 0;
                break;
            }
            v50 = ((char *)(v50)) + 80;
        }
    }
    *(uint32_u *)&local_d0[12] = v48;
    *(uint32_u *)&local_d0[8] = 0xffffffff;
    *(uint32_u *)&local_d0[28] = 0;
    *(uint64_u *)&local_d0[20] = 0xffffffff;
    if (v47 == 0) {
        return 0xffffffff;
    }
    v51 = 0;
    v52 = 0;
    v53 = 0;
    for (;;) {
        v54 = (int32_t)(v51 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v51 & 0x1f);
        if (__builtin_expect(!!((v54 & v52) == 0), 0)) {
            v55 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_d0));
            v56 = v55->f0x20_64;
            v57 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_d0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v48 + v51) % v47) * 80 + (v56 != 1 ? v56 + (uint64_t)v55 + 32 : 0)))) != 0;
            v58 = v57 ? v54 : 0;
            if (v57) break;
            v52 = v52 | v54;
            v53 = v53 | v58;
        } else if ((v54 & v53) != 0) break;
        v59 = (uint32_t)v51 + 1;
        if (v47 == v59) {
            v51 = v47;
            break;
        }
        v51 = v59;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)local_d0));
    v60 = *(uint32_u *)(((char *)((void *)v1)) + 28) & 0x7fffffff;
    if ((uint32_t)v51 >= v60) {
        return (uint64_t)v1;
    }
    v61 = *(uint64_u *)(((char *)((void *)v1)) + 32);
    v62 = ((struct s_1403c72a0_45 *)(*(ptr_u *)&local_d0[72]));
    if (v61 == 1) {
        return (uint64_t)v1;
    }
    v63 = v61 + (uint64_t)v1;
    v64 = (void *)(v63 + 32);
    if (v63 == -32) {
        return (uint64_t)v1;
    }
    v65 = (int32_t)((uint32_t)v51 + *(uint32_u *)&local_d0[12]);
    v66 = v65 / v60;
    if ((int32_t)v66 != v66) __trap("de");
    v67 = *(float_u *)(((char *)(v64)) + (uint64_t)(uint32_t)(v65 % v60) * 80 + 72);
    *(uint32_u *)local_d0 = 0;
    v68 = v62->f0x10_32;
    if (v68 == 0) {
        v69 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_dc[4]));
        v70 = 0.0f;
    } else {
        v71 = ((struct s_1402018a0_1 *)(*(ptr_u *)&local_d0[64]));
        *(uint32_u *)local_dc = 0;
        v72 = (struct s_1404c8fd0_0 *)v71->f0x50_64;
        if (v72 == NULL) {
            v69 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_dc[4]));
            v70 = 0.0f;
        } else {
            v73 = sub_1404c8fd0(v72, v68, local_dc, 0);
            v69 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_dc[4]));
            if ((uint8_t)v73 == 0) {
                v70 = 0.0f;
            } else {
                v70 = (*(float_u *)local_dc - v67) * as_f32((uint32_t)v30);
                *(float_u *)local_d0 = v70;
            }
        }
    }
    *(float_u *)local_dc = f32_fma(1.0f - v67, as_f32((uint32_t)v30), -v70);
    sub_14017c310(v69, 0x3d3aabb52, local_dc, 0x8000);
    local_7c = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1403c72a0_32 *)sub_1404b8950(v69, 0x3f5786543, &local_7c, 0x8000);
    if (v62->f0x14_8 == 1) {
        v1 = (struct s_1403c72a0_32 *)sub_14017c310(v69, 0x3abedce49, local_d0, 0x8000);
    }
    return (uint64_t)v1;
}

void sub_1403c7870(struct s_1403c7870_0 *a1, struct s_1403c7870_1 *a2)
{
    uint32_t v1, v3, v4, v9, v13, v25, v28, v29;
    struct s_1403c7870_32 *v2;
    void *v5, *v10, *v11, *v14, *v17, *v27;
    uint64_t v6, v15, v16, v26, v30;
    struct s_1403c7870_33 *v7;
    struct s_1403c7870_34 *v8;
    struct s_1403c7870_35 *v12;
    struct s_1403c7870_36 *v18;
    struct class_14647d5e0 *v19;
    struct class_14647d5c0 *v20;
    struct s_1403c7870_39 *v21;
    struct s_1403c7870_37 *v22;
    struct s_1403c7870_38 *v23;
    struct class_14647d2f0 *v24;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = (struct s_1403c7870_33 *)sub_144d9f7c0(*(uint32_u *)v6);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return;
    }
    v8 = (struct s_1403c7870_34 *)v7->f0x6e70_64;
    if (v8 == NULL) {
        sub_1403c7ca0(a1->f0xc_32); return;
    }
    v9 = v8->f0x14_32;
    if (v9 == 0) {
        sub_1403c7ca0(a1->f0xc_32); return;
    }
    v10 = (void *)v8->f0x18_64;
    v11 = ((char *)(v10)) + ((uint64_t)v9 << 3);
    local_48 = (uint64_t)v11;
    local_58 = (uint64_t)a1;
    local_50 = (uint64_t)a2;
    do {
        v12 = ((struct s_1403c7870_35 *)(*(ptr_u *)v10));
        do {
            v13 = v12->f0xc_32;
            if (v13 == 0) goto continue_b14;
            v14 = (void *)v12->f0x10_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(((char *)(v14)) + v16);
                if (v17 == NULL) goto continue_b13;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x74593e97)   == 0) goto continue_b13;
                sub_1403c7c30(a1);
                a1->f0x8_32 = 0x3f800000;
                v18 = (struct s_1403c7870_36 *)sub_144f97130(48);
                if (v18 != NULL) {
                    sub_140805b00(v18);
                }
                v18->f0x0_32 = 0x3f800000;
                v19 = (struct class_14647d5e0 *)sub_144f97130(64);
                if (v19 != NULL) {
                    ((struct class_14647d5e0 *)(v19))->ctor();
                }
                v18->f0x28_64 = (uint64_t)v19;
                v19->f0x8_8 = 1;
                v19->f0xc_32 = 0x72c16ffb;
                v18->f0xc_8 = 1;
                v19->f0x18_32 = 0xb49eaeb2;
                v19->f0x38_32 = a1->f0x0_32;
                v19->f0x34_32 = 1;
                if (__builtin_expect(!!(a2->f0x1a4_32 == 0), 0)) {
                    if (a2->f0x154_32 == 0) {
                        sub_1403c7d20(v17, v18, 1, 0);
                        sub_1403c7ca0(a1->f0xc_32); return;
                    }
                    v20 = (struct class_14647d5c0 *)sub_144f97130(32);
                    ((struct class_14647d580 *)((struct class_14647d580 *)v20))->ctor();
                    v21 = (struct s_1403c7870_39 *)a2->f0x158_64;
                    v20->f0x10_32 = v21->f0x8_32;
                    v20->f0x14_32 = v21->f0x0_32;
                    v20->f0x18_64 = 0x3f800000;
                } else {
                    v20 = (struct class_14647d5c0 *)sub_144f97130(48);
                    if (v20 != NULL) {
                        ((struct class_14647d5c0 *)(v20))->ctor();
                    }
                    v22 = (struct s_1403c7870_37 *)a2->f0x1a8_64;
                    v20->f0x10_32 = v22->f0x8_32;
                    v20->f0x14_32 = v22->f0x0_32;
                    v20->f0x18_64 = 0x3f800000;
                    v23 = (struct s_1403c7870_38 *)sub_144dd7540(*(uint32_u *)v6);
                    if (v23 != NULL) {
                        v24 = (struct class_14647d2f0 *)sub_144f97130(24);
                        ((struct class_14647d2f0 *)(v24))->ctor();
                        v24->f0x8_32 = 0x6f50198b;
                        v25 = v20->f0x24_32;
                        v24->f0xc_32 = v23->f0x620_32;
                        v24->f0x10_8 = 1;
                        if (v25 != v20->f0x20_32) {
                            v26 = v25;
                            v27 = (void *)v20->f0x28_64;
                        } else {
                            v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                            v27 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
                            v29 = v20->f0x24_32;
                            if (__builtin_expect(!!(v29 != 0), 0)) {
                                memcpy(v27, ((void *)(v20->f0x28_64)), (uint64_t)v29 << 3);
                            }
                            v30 = v20->f0x28_64;
                            if (__builtin_expect(!!(v30 != 0), 0)) {
                                sub_144d9c130(v30);
                            }
                            v20->f0x28_64 = (uint64_t)v27;
                            v20->f0x20_32 = v28;
                            v26 = v20->f0x24_32;
                        }
                        v20->f0x24_32 = v26 + 1;
                        *(ptr_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 3)) = v24;
                    }
                }
                v19->f0x28_64 = (uint64_t)v20;
                sub_1403c7d20(v17, v18, 1, 0);
                sub_1403c7ca0(a1->f0xc_32); return;
            continue_b13:
                v16 = v16 + 8;
            } while (v15 != v16);
        continue_b14:
            v12 = (struct s_1403c7870_35 *)v12->f0x28_64;
        } while (v12 != NULL);
        v10 = ((char *)(v10)) + 8;
    } while (v10 != v11);
    sub_1403c7ca0(a1->f0xc_32); return;
}

struct class_14647d2f0 *class_14647d2f0::ctor()
{
    this->vt = ((struct class_14647d2f0_vtbl *)((void *)&g_14647d2f0));
    this->f0x8_64 = 0x3f80000000000000;
    this->f0x10_8 = 0;
    return this;
}

struct class_14647d5c0 *class_14647d5c0::ctor()
{
    ((struct class_14647d560 *)((struct class_14647d560 *)this))->ctor();
    this->vt = ((struct class_14647d5c0_vtbl *)((void *)&g_14647d5c0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}

void sub_1403c7c30(struct s_1403c7c30_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1403c7c30_32 *v2;
    void *v5;

    v1 = a1->f0xc_32;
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
            if (sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
                a1->f0x0_32 = (uint32_t)(uint64_t)a1;
                a1->f0x4_8 = 1;
            }
        }
    }
    return;
}

void sub_1403c7ca0(uint32_t a1)
{
    struct s_1403c7ca0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1403c7ca0_33 *v5;
    struct s_14049c360_0 *v6;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = (struct s_1403c7ca0_33 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if (v5 != NULL) {
            v6 = (struct s_14049c360_0 *)v5->f0x6e68_64;
            if (v6 != NULL) {
                sub_14049c360(v6, 0x1a10b2a1); return;
            }
        }
    }
    return;
}
