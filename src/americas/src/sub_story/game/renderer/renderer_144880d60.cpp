#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ae870.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/camera/camera_1405dc900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc960.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_140607730.h"
#include "americas/src/sub_story/game/streaming/streaming_140607750.h"
#include "americas/src/sub_story/game/streaming/streaming_140607760.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_14065fa20.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/audio/audio_14067ee10.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/script/script_14084bb60.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/physics/physics_1409eae50.h"
#include "americas/src/sub_story/game/physics/physics_1409eaef0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/control/control_140a16f90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea7c0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d7c090.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4420.h"
#include "americas/src/sub_story/game/animation/animation_1411047d0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141285c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8450.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/task/ai_141532d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/control/control_1417f1d50.h"
#include "americas/src/sub_story/game/scene/scene_141859190.h"
#include "americas/src/sub_story/game/scene/scene_14185da30.h"
#include "americas/src/sub_story/game/animation/animation_14186ad00.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/animation_1418d3b90.h"
#include "americas/src/sub_story/game/animation/animation_1418d3d50.h"
#include "americas/src/sub_story/game/audio/audio_141978b10.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/streaming/streaming_14197bee0.h"
#include "americas/src/sub_story/game/control/control_14199db00.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/stats/stats_141ab0a50.h"
#include "americas/src/sub_story/game/network/network_141b572a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/weapons/weapons_141d459f0.h"
#include "americas/src/sub_story/game/script/script_141f960f0.h"
#include "americas/src/sub_story/game/script/script_141f96120.h"
#include "americas/src/sub_story/game/audio/audio_1420474c0.h"
#include "americas/src/sub_story/game/camera/camera_14205f070.h"
#include "americas/src/sub_story/game/renderer/renderer_142086190.h"
#include "americas/src/sub_story/game/camera/camera_1421239f0.h"
#include "americas/src/sub_story/game/animation/animation_142123a80.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/system/system_1429694e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/physics/physics_14315c730.h"
#include "americas/src/sub_story/game/physics/physics_14315c830.h"
#include "americas/src/sub_story/game/physics/physics_14315c930.h"
#include "americas/src/sub_story/game/physics/physics_143162750.h"
#include "americas/src/sub_story/game/physics/physics_143162830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143775250.h"
#include "americas/src/sub_story/game/scene/scene_143bfbe10.h"
#include "americas/src/sub_story/game/renderer/renderer_143c4b830.h"
#include "americas/src/sub_story/game/task/ai_143c4c4a0.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/text/text_143d457e0.h"
#include "americas/src/sub_story/game/peds/peds_143d48800.h"
#include "americas/src/sub_story/game/stats/stats_1440d7c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446b8070.h"
#include "americas/src/sub_story/game/physics/physics_1448925a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_145006a50.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4150.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/control/control_145359430.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d910.h"
#include "americas/src/sub_story/game/task/ai_14572dd40.h"
#include "americas/src/sub_story/game/network/network_145812650.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458b2de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69bf0.h"
#include "americas/src/sub_story/game/stats/stats_145daf980.h"
#include "americas/src/sub_story/game/stats/stats_145db0950.h"
#include "americas/src/sub_story/game/peds/peds_145e754c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75d90.h"

struct class_146685d60 *sub_144880d60(uint64_t a1)
{
    struct class_146685d60 *v1;

    v1 = (struct class_146685d60 *)sub_144f97130(376);
    ((struct class_146685d60 *)(v1))->ctor(a1);
    ((struct class_146685d60 *)(v1))->sub_144881470();
    return v1;
}

void class_146685d60::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee638)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146685d60::vf64(uint32_t a2, uint32_t a3)
{
    sub_1407d02d0(((struct s_14023dde0_0 *)(this)), 0, a2, a3); return;
}

void sub_144880df0(void *a1)
{
    struct s_144880df0_32 *v1;

    v1 = ((struct s_14023dde0_0 *)(*(ptr_u *)a1));
    sub_140665b40(v1, 0);
    v1->f0x110_32 = 0x1ffff;
    v1->f0x175_8 = v1->f0x175_8 & 0xfe;
    return;
}

struct s_144880e20_16 *sub_144880e20(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_144880e20_16 *v1, *v2;

    v1 = ((struct s_144880e20_16 *)(*(ptr_u *)a1));
    VCALL(v1, 60)(v1, 3, 1, 0);
    v2 = ((struct s_144880e20_16 *)(*(ptr_u *)a1));
    v2->f0x94_8 = v2->f0x94_8 | 0x80;
    v2->f0x90_8 = 255;
    return v2;
}

uint64_t sub_144880e60(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return VCALL(v1, 60)(v1, 3, 0, 0);
}

int32_t sub_144880e80(struct s_144880e80_0 *a1, void *a2)
{
    uint64_t v1, v2, v22, v23, v27;
    uint8_t v3, v24, v26;
    uint32_t v4, v8, v9, v11, v13, v14, v17, v19, v20, v21, v25;
    void *v5, *v6, *v10, *v15, *v18;
    struct s_144880e80_32 *v7;
    uint128_t v12, v16;
    uint64_t local_d0;
    uint8_t local_c8[86];
    uint8_t local_68[16];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        ((struct class_14671b038 *)((struct class_14671b038 *)local_c8))->ctor();
        *(ptr_u *)local_c8 = (void *)&g_14671dde8;
        *(uint128_t *)local_68 = 0;
        VCALL(a2, 8)(a2, a1->f0x84_32, local_c8);
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)&local_c8[85];
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 34))(a1)   != 0) {
            v3 = 1;
        } else {
            v3 = (uint32_t)(v_fcmp_ole32x4(0, (uint128_t)*(uint32_u *)&local_c8[8]) & v_fcmp_ole32x4(0, (uint128_t)*(uint32_u *)&local_c8[12]));
        }
        if (*(uint32_u *)&local_68[4] != 0) {
            v4 = a1->f0xf4_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0xf8_64;
                v6 = ((char *)(v5)) + ((uint64_t)v4 << 2);
                do {
                    sub_140240750(((struct class_1463cd830 *)(a1->f0x48_64)), &local_d0, *(uint32_u *)v5, 0, 0);
                    v7 = (struct s_144880e80_32 *)local_d0;
                    if (v7 == NULL) goto L_b10;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   != 42 || (v7->f0x6c_32 & 0xc182080) != 0) goto L_b10;
                    sub_1448810d0(v7, &local_d0);
                    if (local_d0 != (uint64_t)a1) goto L_b10;
                    v8 = *(uint32_u *)local_68;
                    if (v8 == 0) goto L_b10;
                    v9 = *(uint32_u *)v5;
                    v10 = *(ptr_u *)&local_68[8];
                    v11 = v8 - 1;
                    v12 = (uint8_t)v9 & 0x7f;
                    v13 = v9 >> 7;
                    for (;;) {
                        v14 = v13 & v11;
                        v15 = ((char *)(v10)) + (uint64_t)v14 * 1808;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = ((char *)(v15)) + 16;
                            v19 = (uint16_t)v17;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 112) != v9) goto continue_14488100c;
                                v21 = (v14 << 4) | v20;
                                if (v21 == -1) goto L_b10;
                                v22 = (uint64_t)(v21 >> 4) * 1808;
                                v23 = (uint64_t)(v20 & 0xf) * 112 + ((uint64_t)v10 + v22);
                                if (*(float_u *)(v23 + 40) >= 0.0f) {
                                    v24 = *(float_u *)(v23 + 44) >= 0.0f;
                                } else {
                                    v24 = 0;
                                }
                                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & *(uint8_t *)(v23 + 117));
                                v3 = v3 | v24;
                                goto L_b10;
                            continue_14488100c:
                                v25 = (v19 - 1) & v19;
                                v19 = v25;
                            } while (v19 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                        v13 = v14 + 1;
                    }
                L_b10:
                    v5 = ((char *)(v5)) + 4;
                } while (v5 != v6);
            }
        }
        v26 = v3 ^ 1;
        *(ptr_u *)local_c8 = (void *)&g_14671dde8;
        sub_140c41f70(((struct s_140003fc0_0 *)(local_68)));
        v27 = *(uint64_u *)&local_68[8];
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        v1 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v26);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1448810d0(struct s_1448810d0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1->f0x108_8 == 0) {
        sub_144881120(((struct s_14023dde0_0 *)(a1)));
    }
    v1 = a1->f0x10c_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        sub_140240750(((struct class_1463cd830 *)(a1->f0x48_64)), a2, v1, 1, 0);
    }
    return;
}

void sub_144881120(struct s_144881120_0 *a1)
{
    uint64_t r9;
    struct s_144881120_32 *v1;
    uint32_t v2, v6, v11, v12;
    uint128_t v3;
    uint64_t v4, v7, v14, v16;
    struct s_144881120_33 *v5;
    struct s_144881120_34 *v8;
    struct s_144881120_35 *v9;
    void *v10, *v13, *v15;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[52];
    uint8_t local_60[32];

    v1 = (struct s_144881120_32 *)a1->f0x48_64;
    if ((int32_t)v1->f0x43c_32 < 4) {
        return;
    }
    v2 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if (v2 == a1->f0x114_32 && (int32_t)a1->f0x110_32 > -1) {
        return;
    }
    a1->f0x114_32 = v2;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_98))->ctor_4(v1, __noarg, ((void *)(r9)));
    local_c0 = (uint64_t)local_98;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_14014ba90;
    v3 = *(uint128_u *)local_60;
    v4 = *(uint64_u *)&local_60[24];
    *(uint64_u *)&local_b8[24] = v4;
    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_60[16];
    *(uint128_u *)local_b8 = v3;
    v5 = (struct s_144881120_33 *)a1->f0x8_64;
    if (v5->f0x40_16 == 0) {
        if ((*(uint8_t *)&local_98[51] & 1) != 0) {
            return;
        }
        v6 = 0;
    } else {
        v7 = 0;
        for (;;) {
            v8 = ((struct s_144881120_34 *)(*(ptr_u *)(v5->f0x38_64 + (v7 << 3))));
            v9 = (struct s_144881120_35 *)v8->f0x0_64;
            if (v9 == NULL) break;
            v10 = (void *)v9->f0x8_64;
            v11 = v9->f0x4_32;
            if (v11 == 0) {
                v12 = 0;
                v13 = v10;
            } else {
                v14 = (uint64_t)v11 << 3;
                v15 = ((char *)(v10)) + v14;
                for (;;) {
                    v16 = *(uint64_u *)v10;
                    if (v16 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_b8[24]))(local_b8, v16, local_c0)   == 0) break;
                    }
                    if (v14 == 8) {
                        v10 = v15;
                        break;
                    }
                    v10 = ((char *)(v10)) + 8;
                    v14 = v14 - 8;
                }
                v12 = v9->f0x4_32;
                v13 = v10;
                v10 = (void *)v9->f0x8_64;
            }
            if ((uint64_t)v13 == (uint64_t)v10 + ((uint64_t)v12 << 3)) break;
            if ((((uint64_t)v13 - (uint64_t)v10) & 0x7fffffff8) == 0x7fffffff8) break;
            if (__builtin_expect(!!(*(uint8_t *)&local_98[51] == 1), 1)) {
                a1->f0x110_32 = v7;
                return;
            }
            v5 = (struct s_144881120_33 *)a1->f0x8_64;
            v7 = v7 + 1;
            if (v7 >= v5->f0x40_16) {
                v6 = 0;
                goto L_b22;
            }
        }
        v6 = v8->f0x8_32;
    }
L_b22:
    a1->f0x108_8 = 1;
    a1->f0x10c_32 = v6;
    a1->f0x110_32 = 0xffffffff;
    return;
}

int32_t sub_1448812d0(struct s_1448812d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x134_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x138_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = (uint32_t)sub_144881350(((struct s_144881350_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), ((struct s_1400cacd0_33 *)(a1)), a2);
            v5 = v6 > v5 ? v6 : v5;
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    } else {
        v5 = 0;
    }
    a1->f0x134_32 = 0;
    return v5;
}

uint64_t sub_144881350(struct s_144881350_0 *a1, struct s_144881350_1 *a2, uint64_t a3)
{
    struct s_144881350_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v13;
    void *v3, *v12;
    uint64_t v7, v8, v10, v11, v15;
    bool v14;

    v1 = (struct s_144881350_32 *)a1->f0x8_64;
    v2 = v1->f0x28_32;
    v3 = (void *)v1->f0x30_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return 1;
    }
    v9 = a2->f0x84_32;
    v10 = v7 + 16;
    v11 = v8 + 16;
    for (;;) {
        v12 = ((char *)(v3)) + v11;
        if (*(uint32_u *)(((char *)(v12)) + 16) == v9) break;
        if (v5 == v4) {
            v13 = v4;
            goto continue_b17;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v4;
            if (v13 >= v4) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_b17;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b17:
        v11 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24 + 16;
        if (v11 == v10) {
            return 1;
        }
        v5 = v13;
    }
    v15 = sub_140522a80(((struct class_14670d520 *)(((char *)((void *)a1)) + 40)), *(uint32_u *)v12, ((struct s_1400016d0_33 *)(a3)), 0, 0);
    return v15;
}

__regs_t class_146685d60::sub_144881470()
{
    uint128_t xmm0;
    struct s_144881470_32 *v1;
    void *v2;
    struct s_14067b3e0_0 *v3;

    v1 = (struct s_144881470_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x40_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = (struct s_14067b3e0_0 *)VCALL(v2, 1)(v2);
    this->f0x120_64 = (uint64_t)v3;
    return __tailcall(sub_14067b3e0(v3, this));
}

struct class_146685a80 *sub_1448814b0(uint64_t a1)
{
    struct class_146685a80 *v1;

    v1 = (struct class_146685a80 *)sub_144f97130(1136);
    ((struct class_146685a80 *)(v1))->ctor(a1);
    sub_144883180(((struct class_1466851e0 *)(v1)));
    return v1;
}

uint64_t class_1466851e0::vf1()
{
    uint64_t v1;
    struct s_1448814f0_32 *v2;
    void *v3, *v4;

    v1 = sub_140591ea0(this);
    v2 = (struct s_1448814f0_32 *)this->f0x8_64;
    v3 = (void *)this->f0x180_64;
    if (v3 != NULL) {
        v1 = VCALL(v3, 0)(v3, (uint32_t)this->f0x188_8 ^ 1);
        this->f0x180_64 = 0;
    }
    v4 = (void *)v2->f0x50_64;
    if (v4 != NULL) {
        v1 = VCALL(v4, 1)(v4);
        this->f0x180_64 = v1;
        this->f0x188_8 = 0;
    }
    return v1;
}

void class_146685a80::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df0e30)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146685a80::vf43(struct s_1403d2260_32 *a2)
{
    if (__builtin_expect(!!((a2->f0x85_8 & 8) != 0), 0)) {
        this->f0x420_8 = this->f0x420_8 | 4;
    }
    return;
}

uint64_t class_146685a80::vf46()
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_1448815b0_32 *v3;
    struct s_1448815b0_33 *v7;

    v1 = this->f0x78_32;
    v2 = v1 | 0x40002;
    this->f0x78_32 = v2;
    v3 = (struct s_1448815b0_32 *)this->f0x8_64;
    if (v3->f0x7c_32 == 0) {
        v4 = v2;
    } else {
        v5 = v1 | 0x40202;
        this->f0x78_32 = v5;
        v4 = v5;
    }
    if ((uint8_t)sub_1406618e0(v3->f0x68_32, 0) != 0) {
        v6 = v4 | 0x202;
        this->f0x78_32 = v6;
        v4 = v6;
    }
    v7 = (struct s_1448815b0_33 *)this->f0x48_64;
    if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v3)), v7, 4) == 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145228e20)(v7->f0x8_64, v7->f0x48_32, 4)   != 0) {
            this->f0x78_32 = v4 | 2;
        }
    }
    return (__tailcall_value(uint64_t, (((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf46())));
}

int32_t class_1466851e0::vf77(void *a2)
{
    uint32_t v1, v4, v5, v7, v9, v10;
    uint64_t v2;
    struct s_144881640_32 *v3;
    void *v6, *v8;

    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)a2;
    v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v9 = this->f0x3b4_32;
    if (v9 == 0) {
        if ((uint8_t)sub_1405dc900(v8, 0, v7, -1.0f) == 0) {
            return 0;
        }
        this->f0x3c0_32 = this->f0x3c0_32 + 1;
        this->f0x3b4_32 = *(uint32_u *)a2;
        return 1;
    }
    if (v9 == v7) {
        v10 = 1;
    } else {
        sub_1452cd690(((struct s_1400016d0_33 *)(v8)), 0, 0xffffffff, -1.0f);
        this->f0x3c0_32 = this->f0x3c0_32 + 1;
        v10 = (uint32_t)sub_1405dc900(v8, 0, *(uint32_u *)a2, -1.0f);
        this->f0x3b4_32 = *(uint32_u *)a2;
    }
    this->f0x3c0_32 = this->f0x3c0_32 + 1;
    return v10;
}

void class_1466851e0::vf78(uint128_t a2, uint8_t a3)
{
    struct s_144881780_32 *v1;
    struct s_144881780_33 *v2;
    int32_t v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_144881780_34 *v6;
    void *v9;

    if (a3 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_145100650(((struct s_14023dde0_0 *)(this))) == 0), 1)) {
            v1 = (struct s_144881780_32 *)this->f0x48_64;
            if (v1 != NULL) {
                v2 = (struct s_144881780_33 *)v1->f0x8_64;
                if (v2 == NULL || (v2->f0x158_8 & 1) == 0) {
                    if (this->f0x3b8_32 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf77)(this, ((char *)((void *)this)) + 952)   != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    if (this->f0x3b4_32 == 0) {
        return;
    }
    v3 = this->f0x3c0_32;
    this->f0x3c0_32 = v3 - 1;
    if (v3 >= 2) {
        if ((uint8_t)sub_145100650(((struct s_14023dde0_0 *)(this))) == 0) {
            return;
        }
    }
    v4 = this->f0x110_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        this->f0x3c0_32 = 0;
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        this->f0x3c0_32 = 0;
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_1405dc960(((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32)), 0, 0, a2);
            this->f0x3b4_32 = 0;
        }
    }
    this->f0x3c0_32 = 0;
    return;
}

void class_146685a80::vf83()
{
    struct s_1448818b0_32 *v1;
    void *v2;
    struct s_1448818b0_33 *v3;
    uint64_t v4, v5, v6;

    if (this->f0x310_8 != 1) {
        return;
    }
    this->vt->vf74(this, 2);
    v1 = (struct s_1448818b0_32 *)sub_1453d5d80(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    sub_14509ce30(v1, 0, 0, 0);
    v2 = (void *)this->f0x438_64;
    if (v2 != NULL) {
        v3 = ((struct s_14014bac0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (uint32_t)sub_144882550(v3->f0xc_32, v3->f0x10_32);
            v6 = v3->f0x8_32;
            v5 = v1->f0x9c_32;
            sub_1415267d0(v5, v4, v6); return;
        }
    }
    v5 = v1->f0x9c_32;
    v4 = 26;
    v6 = 0;
    sub_1415267d0(v5, v4, v6); return;
}

int8_t class_146685a80::vf85()
{
    return this->f0x414_32 != -1;
}

void sub_144881950(struct s_144881950_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144881950_32 *v2;
    void *v5, *v6;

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
        if (a1->f0x4_8 != 1) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf79_off1(); return;
        }
        sub_1450df6c0(((struct class_1462e6510 *)(v6)), 0); return;
    }
    return;
}

int32_t class_146685a80::sub_1448819c0()
{
    uint32_t v1, v6, v11, v17, v18, v19, v22, v23, v24;
    struct s_1448819c0_32 *v2;
    struct s_142551ab0_2 *v3;
    uint8_t v4;
    struct s_1448819c0_33 *v5;
    void *v7, *v8, *v13, *v14;
    uint64_t v9, v10, v15, v16;
    int32_t v12;
    v256_t v20;
    struct s_1448819c0_34 *v21;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[146];

    sub_140662bc0(((struct s_14023e560_33 *)(this->f0x8_64)), &local_1a4);
    v1 = local_1a4;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    if (v2 == NULL) {
        v3 = (struct s_142551ab0_2 *)sub_140081790(v1);
        v4 = 1;
        v5 = NULL;
    } else {
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v6 = v2->f0x14_32;
            if (v6 == 0) {
                v3 = (struct s_142551ab0_2 *)sub_140081790(v1);
                v4 = 1;
                v5 = NULL;
                goto L_b21;
            }
            v7 = (void *)v2->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = (uint64_t)v6 << 2;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                v5 = ((struct s_1404be590_36 *)(((char *)(v8)) + v11));
                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v5 : (uint64_t)v11) + 32) == v1) break;
                v10 = v10 + 4;
                if (v9 == v10) {
                    v3 = (struct s_142551ab0_2 *)sub_140081790(v1);
                    v4 = 1;
                    v5 = NULL;
                    goto L_b21;
                }
            }
        } else {
            v12 = v2->f0x14_32 - 1;
            if (v12 < 0) {
                v3 = (struct s_142551ab0_2 *)sub_140081790(v1);
                v4 = 1;
                v5 = NULL;
                goto L_b21;
            }
            v13 = (void *)v2->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                v5 = ((struct s_1404be590_36 *)(((char *)(v14)) + v18));
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v5 : (uint64_t)v18) + 32);
                if (v19 == v1) break;
                if (v19 > v1) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    v3 = (struct s_142551ab0_2 *)sub_140081790(v1);
                    v4 = 1;
                    v5 = NULL;
                    goto L_b21;
                }
            }
        }
        if (v5 == NULL) {
            v3 = (struct s_142551ab0_2 *)sub_140081790(v1);
            v4 = 1;
            v5 = NULL;
        } else if (v5->f0x19_8 != 1) {
            v3 = (struct s_142551ab0_2 *)sub_140081790(v1);
            v4 = 1;
            v5 = NULL;
        } else {
            v3 = (struct s_142551ab0_2 *)v5->f0x28_64;
            v4 = 0;
        }
    }
L_b21:
    if (v3 == NULL) {
        return 0;
    }
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_188 = 0x3f800000;
    *(uint32_u *)&local_188[20] = 0x3f800000;
    *(uint32_u *)&local_188[40] = 0x3f800000;
    if (__builtin_expect(!!((uint8_t)sub_1407d01c0(((struct class_1466857a0 *)(this)), local_188) == 0), 0)) {
        return 1;
    }
    this->f0x420_8 = this->f0x420_8 | 2;
    sub_14068de80(((struct s_14068de80_0 *)(local_c8)), 0x3fffff, 4);
    v20 = *(v256_u *)&local_188[32];
    *(v256_u *)local_c8 = *(v256_u *)local_188;
    *(v256_u *)&local_c8[32] = v20;
    *(uint32_u *)&local_c8[96] = 7;
    *(uint8_t *)&local_c8[145] = *(uint8_t *)&local_c8[145] | 1;
    if (v4 == 0) {
        ((void * (*)(FD_ANYARGS))sub_1404beda0)(local_c8, v5, 4);
    } else {
        ((void * (*)(FD_ANYARGS))sub_1425522c0)(local_c8, v3, 4);
    }
    v22 = this->f0x84_32;
    v21 = (struct s_1448819c0_34 *)this->f0x48_64;
    v23 = v21->f0x60_32;
    *(ptr_u *)local_198 = v21;
    *(uint32_u *)&local_198[8] = v22;
    *(ptr_u *)local_e8 = local_198;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_e8[8] = (void *)sub_144882530;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_198[12] = v23;
    local_1a0 = (uint64_t)this;
    *(ptr_u *)&local_108[8] = (void *)sub_144881e50;
    *(ptr_u *)local_108 = &local_1a0;
    *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
    v24 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_c8)), local_108, local_e8, local_148, ((uint64_t)(local_128)));
    this->f0x414_32 = v24;
    return (uint64_t)(v24 != -1) * 3;
}

uint64_t class_146685a80::sub_144881c30()
{
    uint64_t v1, v8;
    struct s_141c96640_0 *v2;
    struct s_144881c30_32 *v3;
    struct s_144881c30_33 *v4;
    uint8_t v5;
    struct s_1458925a0_0 *v6;
    uint32_t v7, v9;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e0[20];
    uint8_t local_c8[64];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    if ((uint8_t)sub_1407d01c0(((struct class_1466857a0 *)(this)), local_c8) == 0) {
        v1 = 1;
    } else {
        this->f0x420_8 = this->f0x420_8 | 2;
        v2 = (struct s_141c96640_0 *)this->f0x8_64;
        v3 = (struct s_144881c30_32 *)sub_141c96640(v2);
        v4 = (struct s_144881c30_33 *)this->f0x48_64;
        v5 = v3->f0xc_8;
        v6 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&g_14ab56d70));
        *(uint32_u *)local_e0 = this->f0x84_32;
        v7 = v4->f0x60_32;
        *(ptr_u *)&local_e0[8] = v4;
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(ptr_u *)local_60 = local_e0;
        *(uint32_u *)&local_e0[16] = v7;
        *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_60[8] = (void *)sub_144882510;
        *(ptr_u *)local_80 = &local_110;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        local_110 = (uint64_t)this;
        *(ptr_u *)&local_80[8] = (void *)sub_144881e50;
        *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        v8 = v4->f0x40_64;
        sub_1418593d0(v2, &local_114);
        v9 = (uint32_t)sub_1427ac990(v6, local_114, local_c8, 7, v5, v8 != 0, ((uint64_t)(local_80)), ((uint64_t)(local_60)), ((uint64_t)(local_108)), 0, 0, 0);
        this->f0x414_32 = v9;
        v1 = (uint64_t)(v9 != -1) * 3;
    }
    return v1;
}

int32_t class_146685a80::sub_144881dc0()
{
    uint32_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((uint8_t)sub_143c4c4a0(this, ((struct s_14003eee0_32 *)(sub_141c96640(((struct s_14023e560_33 *)(this->f0x8_64)))))) != 0) {
        v1 = 1;
    } else {
        this->f0x420_8 = this->f0x420_8 | 2;
        local_30 = (uint64_t)this;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1448822a0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_140242550(local_28);
        v1 = 3;
    }
    return v1;
}

void sub_144881e30(struct s_144881e30_0 *a1, uint32_t a2)
{
    sub_144882100(a1->f0x0_32, ((void *)(a1->f0x8_64)), a1->f0x4_32, a2); return;
}

void sub_144881e50(void *a1, uint64_t a2, struct s_144881e60_1 *a3)
{
    sub_144881e60(((struct s_14023dde0_0 *)(*(uint64_u *)a1)), a3); return;
}

void sub_144881e60(struct s_144881e60_0 *a1, struct s_144881e60_1 *a2)
{
    struct s_144881e60_32 *v1;
    struct s_144881e60_33 *v2;
    uint32_t v3;
    struct s_144881e60_35 *v4;
    struct s_14110b9b0_0 *v5;
    struct class_14639cab0 *v6;
    struct s_144881e60_36 *v7;
    uint64_t v8;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf41_off1(0, 0, 6);
    if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_14509c0b0(a2, *(uint32_u *)&g_14ab45df0, 0, 0);
        v1 = (struct s_144881e60_32 *)sub_144e29d40(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_14128acf0(((struct class_1462064c0 *)(v1)), 1);
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, local_38);
            VCALL(v1, 2)(v1, local_38);
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf115_thunk();
    v2 = (struct s_144881e60_33 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(v2->f0x68_32, 4) == 0), 0)) {
        if ((a1->f0x420_8 & 8) != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406618f0)(v2, 4)   != 0) {
                v3 = *(uint32_u *)(((char *)(sub_145b69bf0(((struct s_14023e560_33 *)(a1->f0x8_64))))) + 16);
                if (v3 != 0) {
                    sub_140240750(((struct class_1463cd830 *)(a1->f0x48_64)), &local_50, v3, 1, 0);
                    v4 = (struct s_144881e60_35 *)local_50;
                    if (v4 != NULL) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 2) {
                            v5 = (struct s_14110b9b0_0 *)sub_144eae890(v4->f0x110_32);
                            if (v5 != NULL) {
                                v6 = (struct class_14639cab0 *)sub_141655380(v5);
                                if (v6 != NULL) {
                                    v7 = (struct s_144881e60_36 *)a2->f0x20_64;
                                    if (v7 == NULL) {
                                        v8 = 0;
                                    } else {
                                        v8 = v7->f0x60_64;
                                    }
                                    ((struct class_14639cab0 *)(v6))->vf43(((void *)(v8)));
                                }
                                sub_141216410(v5, ((struct s_1400016d0_33 *)(a2)));
                            }
                        }
                    }
                }
            }
        }
    } else {
        sub_145290d30(((struct s_1400016d0_33 *)(a2)), v2->f0x6c_8);
    }
    sub_140661790(a1, a2, 1);
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a1->f0x8_64 + 104), 5) != 0) {
        sub_14509ce30(((struct s_1400016d0_33 *)(a2)), 0, 0, 0);
    }
    a1->f0x414_32 = 0xffffffff;
    sub_1407cf8c0(a1, a2, 1, 1, 0);
    sub_1418d3b90(a1, 0);
    sub_140629dd0(((struct class_146685a80 *)(a1)));
    a1->f0x420_8 = a1->f0x420_8 & 0xfd;
    return;
}

void sub_144882040(struct s_144882040_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144882040_32 *v3;
    void *v6;

    v1 = a1->f0x8_32;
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
                sub_142123a80(((struct s_140007de0_32 *)(*(uint64_u *)(a1->f0x0_64 + 72))), *(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156)); return;
            }
        }
    }
    return;
}

void sub_1448820c0(struct s_1448820c0_0 *a1)
{
    sub_145253d10(((void *)(a1->f0x0_64)), 1);
    if (a1->f0x8_8 != 1) {
        return;
    }
    sub_141215fe0(((struct class_1462e68f0 *)(a1->f0x0_64)), 7); return;
}

void sub_144882100(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_30[16];

    ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->ctor(a1, 0);
    ((struct class_14670d520 *)(local_30))->sub_14315c830(a2, a3, a4);
    return;
}

void sub_144882140(struct class_146685a80 *a1, void *a2)
{
    uint64_t r9;
    uint128_t v1;
    uint64_t v2, v7, v13, v15;
    struct s_144882140_32 *v3;
    uint32_t v4, v5, v10, v11;
    struct s_144882140_33 *v6;
    struct s_144882140_34 *v8;
    void *v9, *v12, *v14;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[56];

    if (*(uint32_u *)(a1->f0x8_64 + 124) == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_78))->ctor_4(((struct s_14023cbc0_0 *)(a1->f0x48_64)), __noarg, ((void *)(r9)));
        local_c0 = (uint64_t)local_78;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_98[24] = (void *)sub_14014ba90;
        v1 = *(uint128_u *)local_98;
        v2 = *(uint64_u *)&local_98[24];
        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_98[16];
        *(uint64_u *)&local_b8[24] = v2;
        *(uint128_u *)local_b8 = v1;
        v3 = (struct s_144882140_32 *)a1->f0x8_64;
        v4 = v3->f0x7c_32;
        if (v4 == 0) {
            v5 = 0;
            *(uint32_u *)a2 = v5;
            return;
        }
        local_c8 = (uint64_t)a2;
        v6 = (struct s_144882140_33 *)v3->f0x80_64;
        v7 = ((uint64_t)v4 << 4) + (uint64_t)v6;
        for (;;) {
            v8 = (struct s_144882140_34 *)v6->f0x0_64;
            if (v8 == NULL) {
                v5 = v6->f0x8_32;
                a2 = (void *)local_c8;
                *(uint32_u *)a2 = v5;
                return;
            }
            v9 = (void *)v8->f0x8_64;
            v10 = v8->f0x4_32;
            if (v10 == 0) {
                v11 = 0;
                v12 = v9;
            } else {
                v13 = (uint64_t)v10 << 3;
                v14 = ((char *)(v9)) + v13;
                for (;;) {
                    v15 = *(uint64_u *)v9;
                    if (v15 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_b8[24]))(local_b8, v15, local_c0)   == 0) break;
                    }
                    if (v13 == 8) {
                        v9 = v14;
                        break;
                    }
                    v9 = ((char *)(v9)) + 8;
                    v13 = v13 - 8;
                }
                v11 = v8->f0x4_32;
                v12 = v9;
                v9 = (void *)v8->f0x8_64;
            }
            if ((uint64_t)v12 != (uint64_t)v9 + ((uint64_t)v11 << 3)) {
                if ((((uint64_t)v12 - (uint64_t)v9) & 0x7fffffff8) != 0x7fffffff8) goto continue_144882268;
            }
            v5 = v6->f0x8_32;
            a2 = (void *)local_c8;
            *(uint32_u *)a2 = v5;
            return;
        continue_144882268:
            v6 = ((struct s_1403839b0_34 *)(((char *)((void *)v6)) + 16));
            if ((uint64_t)v6 == v7) {
                v5 = 0;
                break;
            }
        }
        a2 = (void *)local_c8;
        *(uint32_u *)a2 = v5;
    }
    return;
}

void sub_1448822a0(void *a1)
{
    struct s_1448822a0_33 *v1;
    struct s_143c4b830_1 *v2;
    v256_t v3;
    struct s_1448822a0_36 *v4;
    void *v5;
    uint32_t v6;
    uint64_t v7;
    uint8_t local_1a1;
    uint64_t local_1a0;
    uint8_t local_198[248];
    uint8_t local_a0[20];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[40];

    v1 = ((struct s_143c4b830_0 *)(*(ptr_u *)a1));
    v2 = (struct s_143c4b830_1 *)sub_141c96640(((struct s_14023e560_33 *)(v1->f0x8_64)));
    v3 = *(v256_t *)&g_14615da40;
    *(uint64_u *)local_198 = 0;
    *(uint64_u *)&local_198[40] = 0xbf800000;
    *(v256_u *)&local_198[8] = v3;
    *(uint64_u *)&local_198[48] = 0xbf800000bf800000;
    *(uint64_u *)&local_198[56] = 0xffffffff00000000;
    *(uint32_u *)&local_198[64] = 0x1010001;
    *(uint16_u *)&local_198[68] = 0;
    *(uint8_t *)&local_198[70] = 0;
    *(uint64_u *)&local_198[72] = 0xbf800000bf800000;
    *(uint32_u *)&local_198[80] = 0xbf800000;
    *(v256_u *)&local_198[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[108] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_198[140] = 0xffffff;
    *(uint16_u *)&local_198[148] = 0;
    *(uint32_u *)&local_198[152] = 0xffffffff;
    *(uint64_u *)&local_198[156] = 0x3f80000000000000;
    *(uint32_u *)&local_198[164] = 0xffffffff;
    *(uint64_u *)&local_198[184] = 0;
    *(uint128_u *)&local_198[168] = 0;
    *(uint64_u *)&local_198[192] = 0x3f800000bf800000;
    *(uint64_u *)&local_198[200] = 0x3d4ccccdbf800000;
    *(uint64_u *)&local_198[208] = 0xbf80000040200000;
    *(uint128_u *)&local_198[216] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_198[232] = 0;
    }
    local_1a1 = 0;
    if ((uint8_t)sub_143c4b830(v1, v2, ((struct s_143c4b830_2 *)(local_198)), &local_1a1) != 0) {
        if (local_1a1 != 1) {
            v4 = (struct s_1448822a0_36 *)v1->f0x48_64;
            v5 = *(ptr_u *)&g_14ab6c900;
            v6 = v4->f0x60_32;
            *(uint32_u *)local_a0 = v1->f0x84_32;
            *(ptr_u *)&local_a0[8] = v4;
            *(ptr_u *)local_68 = local_a0;
            *(ptr_u *)&local_68[8] = (void *)sub_144882510;
            *(uint32_u *)&local_a0[16] = v6;
            *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            local_1a0 = (uint64_t)v1;
            *(ptr_u *)local_88 = &local_1a0;
            *(ptr_u *)&local_88[8] = (void *)sub_144881e50;
            *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            *(uint64_u *)&local_48[32] = 0;
            *(uint128_t *)local_48 = 0;
            v1->f0x414_32 = (uint32_t)sub_141d459f0(v5, ((struct s_1400aec80_1 *)(local_198)), local_48, ((struct s_1400548c0_2 *)(local_88)), ((uint64_t)(local_68)));
        } else {
            v1->f0x420_8 = v1->f0x420_8 & 0xfd;
        }
    }
    v7 = *(uint64_u *)&local_198[120];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return;
}

void sub_144882510(struct s_144882510_0 *a1, uint32_t a2)
{
    sub_144882100(a1->f0x10_32, ((void *)(a1->f0x8_64)), a1->f0x0_32, a2); return;
}

void sub_144882530(struct s_144882530_0 *a1, uint32_t a2)
{
    sub_144882100(a1->f0xc_32, ((void *)(a1->f0x0_64)), a1->f0x8_32, a2); return;
}

int32_t sub_144882550(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)(a1 - 1) < 5 ? (uint32_t)((a1 << 3) + 5) : 5;
    return a2 != 1 ? v1 : v1 | 0x40;
}

int32_t sub_144882580(uint64_t a1, uint64_t a2)
{
    return sub_1409d3e70(0xd9cecf57, (a2 & 0xffffffffffffff00) | 1);
}

void sub_144882590(struct s_144882590_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144882590_32 *v1;
    uint32_t v2;
    struct s_142bf8430_0 *v3;
    uint64_t v4;

    v1 = (struct s_144882590_32 *)a1->f0x8_64;
    v2 = v1->f0xd0_32;
    if (!((v2 & 0x7ff) == 141)) {
        if ((int32_t)(v2 << 21) >> 21 == 1) {
            sub_1417f1d50(((struct s_1400016d0_33 *)(a1->f0x0_64)), v1, a1->f0x10_8, a4); return;
        }
        v3 = (struct s_142bf8430_0 *)a1->f0x0_64;
    } else {
        v3 = (struct s_142bf8430_0 *)a1->f0x0_64;
        if (__builtin_expect(!!((int32_t)(v2 << 21) >> 21 == 1), 0)) {
            v4 = 1;
            sub_142bf8430(v3, v1, v4, (a4 & 0xffffffffffffff00) | 1); return;
        }
    }
    v4 = 0;
    sub_142bf8430(v3, v1, v4, (a4 & 0xffffffffffffff00) | 1); return;
}

uint64_t sub_1448825f0(struct s_1448825f0_0 *a1)
{
    struct s_1448825f0_32 *v1;
    struct s_1448825f0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1448825f0_34 *v5;
    struct s_1448825f0_35 *v8;

    v1 = (struct s_1448825f0_32 *)a1->f0x0_64;
    v2 = (struct s_1448825f0_33 *)sub_1453d5d80(v1->f0x110_32);
    if (v2 == NULL) {
        v1->f0x420_8 = v1->f0x420_8 & 0xbf;
        return (uint64_t)v2;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    if (v4 != (uint64_t)v2) {
        return (uint64_t)v2;
    }
    v8 = (struct s_1448825f0_35 *)v2->f0x28_64;
    if (v8 == NULL || v8->f0x8_64 == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->class_14633e180__vf63_off1(3);
    }
    v2 = (struct s_1448825f0_33 *)sub_1412160d0(v2, 1, 1);
    v1->f0x420_8 = v1->f0x420_8 & 0xbf;
    return (uint64_t)v2;
}

int8_t sub_1448826a0(struct s_1448826a0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1448826a0_32 *v3;

    v1 = ((uint64_t)(sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32)));
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        v3 = (struct s_1448826a0_32 *)a1->f0x20_64;
        if (v3 != NULL) {
            v2 = (v3->f0x50_8 & 0x20) == 0;
        }
    }
    return v2;
}

uint64_t sub_1448826e0(struct s_1448826e0_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v6, *v7;
    struct s_1448826e0_32 *v3;

    v1 = a1->f0x0_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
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
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
        v2 = (void *)VCALL(v7, 40)(v7, 0, 1, 0);
        if (a1->f0x4_8 == 1) {
            v2 = (void *)sub_1450bb780(*(uint32_u *)(((char *)(v7)) + 156));
            if (v2 != NULL) {
                return VCALL(v2, 59)(v2, 0, 0, 0);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1448827b0(struct s_1448827b0_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v6, *v7;
    struct s_1448827b0_32 *v3;

    v1 = a1->f0x0_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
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
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
        v2 = (void *)VCALL(v7, 41)(v7, 1, 1, 6);
        if (a1->f0x4_8 == 1) {
            v2 = (void *)sub_1450bb780(*(uint32_u *)(((char *)(v7)) + 156));
            if (v2 != NULL) {
                return VCALL(v2, 59)(v2, 1, 0, 0);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_144882880(struct class_146685a80 *a1)
{
    struct s_144882880_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v8, v10, v11;
    uint32_t v5, v6, v9;
    uint8_t v7;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[64];

    sub_14570d910(a1);
    v1 = (struct s_144882880_32 *)sub_144dd0bd0(a1->f0x110_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x37_8 & 1) != 0) {
        return;
    }
    local_c8 = 0;
    *(uint128_t *)local_d8 = 0;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_145e754c0)(v1, &local_c8, local_d8,   &v3);
    v4 = local_c8;
    if ((uint8_t)v2 != 0) {
        v5 = v1->f0x9c_32;
        local_a8 = v4;
        sub_141f960f0(v5, &local_a8);
        v6 = v1->f0x9c_32;
        local_b8 = v_shuffle32x4(v3, (uint128_t)*(uint32_u *)&local_d8[8], -1, -1, 4, -1);
        ((void (*)(FD_ANYARGS))sub_141f96120)(v6, &local_b8,   &v2);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
        v7 = 1;
    } else {
        v8 = *(uint128_t *)local_d8;
        v9 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
        v7 = (~(uint8_t)v9 & 7) != 0;
    }
    v10 = local_c8;
    v11 = *(uint128_t *)local_d8;
    *(ptr_u *)local_78 = a1;
    *(ptr_u *)&local_78[8] = v1;
    *(uint8_t *)&local_78[16] = v7;
    *(ptr_u *)local_98 = local_78;
    *(ptr_u *)&local_98[8] = (void *)sub_144882a00;
    *(ptr_u *)&local_98[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    *(uint128_t *)&local_78[32] = v10;
    *(uint128_t *)&local_78[48] = v11;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
    return;
}

void sub_144882a00(struct s_144882a00_0 *a1)
{
    uint64_t rbp;
    struct s_144882a00_33 *v1, *v5, *v11, *v14, *v22;
    struct s_144882a00_34 *v2;
    struct s_144882a00_35 *v3;
    struct s_144882a00_36 *v4;
    struct s_144882a00_37 *v6, *v9;
    int8_t v7, v10, v12, v13, v29, v34;
    uint64_t v8, v30, v33, v36, v38, v41, v43, v45, v47;
    void *v15, *v27;
    struct s_144882a00_38 *v16;
    struct s_144882a00_39 *v17;
    int32_t v18, v21;
    struct s_144882a00_40 *v19;
    struct s_144882a00_41 *v20;
    struct s_14197bee0_0 *v23;
    struct s_144882a00_42 *v24;
    uint32_t v25, v39;
    struct s_144f82c90_0 *v26;
    uint16_t v28, v32, v40, v44;
    struct s_144882a00_48 *v31;
    struct s_144882a00_49 *v35;
    struct s_144882a00_51 *v37;
    struct s_144882a00_46 *v42, *v46;
    uint8_t local_90[18];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[22];

    v1 = (struct s_144882a00_33 *)a1->f0x8_64;
    if ((v1->f0x37_8 & 1) != 0) {
        return;
    }
    v2 = (struct s_144882a00_34 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_144ef4040(v1) != 0), 0)) {
        return;
    }
    v3 = (struct s_144882a00_35 *)sub_144de6230(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_14176b3c0(((struct class_1462e6510 *)(v1)), ((void *)(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1 ? (uint64_t)v3 : 0)), 0);
        v1 = (struct s_144882a00_33 *)a1->f0x8_64;
    }
    v4 = (struct s_144882a00_36 *)v1->f0x38_64;
    v5 = v1->f0x30_8 == 4 ? v1 : NULL;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x10_32 == 0) {
        return;
    }
    v6 = (struct s_144882a00_37 *)sub_144e258f0(v1);
    if (v6 != NULL) {
        v7 = v6->f0x1b8_8;
        v8 = (rbp & 0xffffffffffffff00) | v7;
        v9 = (struct s_144882a00_37 *)sub_1450f0660(((struct s_1401f2f70_45 *)(v6->f0x1a8_64)), v7);
        if ((uint8_t)(uint64_t)v9 != 0) {
            ((void (*)(FD_ANYARGS))sub_142696bd0)(v6,   &v9);
            v8 = (rbp & 0xffffffffffffff00) | v6->f0x1b8_8;
        }
        if (((uint8_t)v8 & 1) != 0) {
            v6 = v9;
            rbp = v8;
        } else {
            v10 = (uint8_t)v8 | 1;
            v6->f0x1b8_8 = v10;
            v6 = v9;
            rbp = (v8 & 0xffffffffffffff00) | v10;
        }
    }
    v11 = (struct s_144882a00_33 *)a1->f0x8_64;
    v12 = v11->f0x31_8;
    if ((v12 & 2) != 0) {
        v13 = v12;
    } else {
        VCALL(v11, 40)(v11, 0, 1, 0);
        v11 = (struct s_144882a00_33 *)a1->f0x8_64;
        v13 = v11->f0x31_8;
    }
    if ((v11->f0x36_8 & 6) != 0 || (v13 & 0x41) != 0) {
        sub_14531dd40(v11, 0, 0, 0);
        v14 = (struct s_144882a00_33 *)a1->f0x8_64;
        VCALL(v14, 104)(v14);
        v15 = (void *)sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156));
        VCALL(v15, 59)(v15, 0, 0, 0);
    }
    if (v5 != NULL) {
        sub_142bf8ac0(v5);
        if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(v2))) == 0) {
            v2->f0x175_8 = v2->f0x175_8 | 2;
            sub_140ce9900(((struct s_14023cbc0_0 *)(v2->f0x48_64)), v2, 0, 1, 0, 1, 0);
        }
        v16 = (struct s_144882a00_38 *)sub_1452feab0(v5->f0x9c_32);
        if (v16 != NULL) {
            v17 = (struct s_144882a00_39 *)v16->f0x70_64;
            v18 = v17->f0x10_32;
            if (v18 >= 0) {
                v19 = ((struct s_14036c0e0_0 *)(*(ptr_u *)(((char *)((void *)v17)) + ((int64_t)v18 << 3) + 32)));
                if (v19 != NULL) goto L_b24;
            }
            v20 = (struct s_144882a00_41 *)v16->f0x78_64;
            v21 = v20->f0x10_32;
            if (v21 >= 0) {
                v19 = ((struct s_14036c0e0_0 *)(*(ptr_u *)(((char *)((void *)v20)) + ((int64_t)v21 << 3) + 32)));
                if (v19 == NULL) goto L_144882bd8;
            L_b24:
                if ((v19->f0xc0_8 & 4) != 0) goto L_b26;
            }
        L_144882bd8:
            sub_141121d40(v17, 0);
            sub_141121d40(((void *)(v16->f0x78_64)), 0);
        }
    }
L_b26:
    v22 = (struct s_144882a00_33 *)a1->f0x8_64;
    if (a1->f0x10_8 == 1) {
        v23 = (struct s_14197bee0_0 *)sub_1450bb780(v22->f0x9c_32);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        sub_14197bee0(v23, &local_78, &local_68);
        v22 = (struct s_144882a00_33 *)a1->f0x8_64;
    }
    v24 = (struct s_144882a00_42 *)sub_14522c450(v22->f0x9c_32);
    if (v24 != NULL && v24->f0x10_64 != 0) {
        sub_1413f8450(v22, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint32_u *)(a1->f0x8_64 + 156);
    v26 = (struct s_144f82c90_0 *)sub_144faf160(v25);
    if (v26 != NULL) {
        if ((uint8_t)sub_144f82c90(v26) != 0) {
            sub_140156410(v25);
        }
    }
    if (v4->f0x156_8 == 2) {
        sub_1415a7a10(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156)) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
        v28 = *(uint16_u *)(*(uint64_u *)v27 + 5026);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (v28 == 0) goto L_b47;
            v29 = 1;
            v30 = 0;
            v31 = NULL;
            goto L_b51;
        }
        if (v28 == 0) goto L_b47;
        v29 = 1;
    } else {
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) goto L_b47;
        v29 = 1;
    }
    v30 = 0;
    v31 = NULL;
    goto L_b51;
L_b47:
    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v32 = *(uint16_u *)v30;
    *(uint16_u *)v30 = (uint32_t)v32 + 1;
    if (v32 == 0) {
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v31 = (struct s_144882a00_48 *)&g_14aad4568;
        v29 = 0;
    } else {
        v31 = (struct s_144882a00_48 *)&g_14aad4568;
        v29 = 0;
    }
L_b51:
    sub_1454526b0(((struct s_1454526b0_0 *)(local_90)), v4, 0);
    v33 = *(uint64_u *)local_90;
    v34 = *(uint8_t *)&local_90[8];
    *(uint64_u *)local_50 = 0;
    *(uint8_t *)&local_50[8] = 255;
    *(uint32_u *)&local_50[12] = 0xffffffff;
    *(uint8_t *)&local_50[16] = 0;
    *(uint16_u *)&local_50[20] = 0;
    sub_1406a2840(((struct s_1406a2840_0 *)(local_50)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_90)));
    if (v33 != 0 || v34 != 255) {
        sub_1454526b0(((struct s_1454526b0_0 *)(local_90)), v4, 0);
        v35 = ((struct s_144882a00_49 *)(*(ptr_u *)local_90));
        v36 = sub_1401c0010(v35, *(uint16_u *)(*(uint64_u *)(v35->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_90[8] * 432 + 386));
        v37 = ((struct s_140003340_34 *)(*(ptr_u *)local_90));
        if (v37 == NULL) {
            v38 = 0;
        } else {
            v39 = v37->f0x10_32;
            v38 = v39 + (v39 == 0);
        }
        sub_1406a2840(((struct s_1406a2840_0 *)(local_90)));
        if (v29 == 0) {
            v40 = *(uint16_u *)v30;
            *(uint16_u *)v30 = v40 - 1;
            if (v40 == 1) {
                v41 = v31->f0x18_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v42 = ((struct s_14097b940_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v42->f0x1440_8 = 1;
                    v43 = sub_1400063f0();
                    v42->f0x1438_64 = v43;
                } else {
                    v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v43 != v41) {
                    sub_1402c59f0(v31);
                }
            }
        }
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)&local_90[8] = v38 | ((uint64_t)(uint16_t)v36 << 32) | 0xffff000000000000;
        *(uint16_u *)&local_90[16] = 11;
        sub_1453f8770(v4, ((struct s_140003c30_33 *)(local_90)));
    } else {
        if (v29 != 0) {
            return;
        }
        v44 = *(uint16_u *)v30;
        *(uint16_u *)v30 = v44 - 1;
        if (v44 != 1) {
            return;
        }
        v45 = v31->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v46 = ((struct s_14097b940_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v46->f0x1440_8 = 1;
            v47 = sub_1400063f0();
            v46->f0x1438_64 = v47;
        } else {
            v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v47 != v45) {
            sub_1402c59f0(v31);
        }
    }
    return;
}

void sub_144882f70(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144882f70_32 *v3;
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
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v7))) == 0) {
                sub_1401de7d0(((struct s_1400016d0_33 *)(v7))); return;
            }
        }
    }
    return;
}

float sub_144883000(void)
{
    return sub_144883020(sub_1453d3cd0());
}

float sub_144883020(float a1)
{
    uint32_t v1;

    if (a1 >= 45.0f) {
        v1 = 0x3f800000;
    } else {
        v1 = as_u32(f32_min_x86(0.41421357f / as_f32((uint32_t)as_u128(tanf(a1 * 0.008726646f))), 4.0f));
    }
    return as_f32(v1);
}

struct s_144883060_16 *sub_144883060(void *a1)
{
    struct s_144883060_16 *v1, *v3;
    uint32_t v2;

    v1 = ((struct s_1401af780_32 *)(*(ptr_u *)a1));
    v2 = v1->f0xec_32 & 0x20000;
    sub_1448830a0(((struct class_1462e6510 *)(v1)));
    v3 = ((struct s_1401af780_32 *)(*(ptr_u *)a1));
    v3->f0xec_32 = (v3->f0xec_32 & 0xfffdffff) | v2;
    return v3;
}

void sub_1448830a0(struct s_1448830a0_0 *a1)
{
    struct s_1440d7c00_0 *v1;

    if (a1 != NULL) {
        sub_142bf8390(a1);
        v1 = (struct s_1440d7c00_0 *)sub_145162130(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1440d7c00(v1); return;
        }
    }
    return;
}

void class_1466851e0::vf46()
{
    this->f0x78_32 = this->f0x78_32 | 0x40e0003;
    ((struct class_146685d60 *)((struct class_146685d60 *)this))->sub_140247750(); return;
}

struct class_1466851e0 *class_1466851e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1466851e0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df1cb8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t class_1466851e0::vf64(uint32_t a2, uint32_t a3)
{
    return sub_140ce9e40(((struct s_14023dde0_0 *)(this)), 0, a2, 0, a3);
}

void sub_144883180(struct class_1466851e0 *a1)
{
    ((struct class_1466851e0 *)(a1))->sub_144883190(); return;
}

void class_1466851e0::sub_144883190()
{
    struct s_144883190_32 *v1;
    void *v2, *v3;

    ((struct class_146685d60 *)(this))->sub_144881470();
    v1 = (struct s_144883190_32 *)this->f0x8_64;
    v2 = (void *)this->f0x180_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0x188_8 ^ 1);
        this->f0x180_64 = 0;
    }
    v3 = (void *)v1->f0x50_64;
    if (v3 != NULL) {
        this->f0x180_64 = VCALL(v3, 1)(v3);
        this->f0x188_8 = 0;
    }
    return;
}

struct class_1466857a0 *sub_1448831f0(uint64_t a1)
{
    struct class_1466857a0 *v1;

    v1 = (struct class_1466857a0 *)sub_144f97130(1216);
    ((struct class_1466857a0 *)(v1))->ctor_2(a1);
    ((struct class_1466857a0 *)(v1))->sub_144886470();
    return v1;
}

int32_t class_1466857a0::vf2(struct s_14023f840_35 *a2, uint64_t a3)
{
    uint64_t v1, v10, v11, v14, v16;
    struct s_144883230_34 *v2;
    uint32_t v3, v5, v9, v15, v18, v19;
    struct s_144883230_35 *v4;
    struct s_140e23a00_0 *v6;
    struct s_144883230_37 *v7;
    struct s_140e23a00_0 *v8;
    struct s_140e23a00_0 *v12;
    struct s_144883230_32 *v13;
    struct s_144883230_33 *v17;
    void *v20, *v21;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];

    v1 = ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf2(a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if ((void *)a2 == this) {
        v2 = (struct s_144883230_34 *)sub_1404e2c40(this->f0x110_32);
        if (v2 == NULL) {
            return v1;
        }
        v3 = v2->f0x9c_32;
        v4 = (struct s_144883230_35 *)sub_144eb3750(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v6 = (struct s_140e23a00_0 *)sub_144eda390(v4->f0x9c_32);
            if (v6 == NULL) {
                v5 = v3;
            } else {
                sub_1454f86a0(((struct s_140005030_32 *)(&local_78)), *(uint32_u *)(this->f0x48_64 + 96), 0);
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140e23a00)(v6, local_78, 0)   != 0) {
                    return 0;
                }
                v5 = v2->f0x9c_32;
            }
        }
        v7 = (struct s_144883230_37 *)sub_144e72cf0(v5);
        if (v7 != NULL) {
            v8 = (struct s_140e23a00_0 *)sub_144eda390(v7->f0x9c_32);
            if (v8 != NULL) {
                sub_1454f86a0(((struct s_140005030_32 *)(&local_80)), *(uint32_u *)(this->f0x48_64 + 96), 0);
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140e23a00)(v8, local_80, 0)   != 0) {
                    return 0;
                }
                v5 = v2->f0x9c_32;
            }
        }
        *(uint64_u *)local_70 = 6;
        sub_144eb44c0(v2->f0x30_8, v5, ((struct s_140001550_33 *)(local_70)));
        v9 = *(uint32_u *)&local_70[4];
        if (v9 == 0) {
            return v1;
        }
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        for (;;) {
            v12 = (struct s_140e23a00_0 *)sub_144eda390(*(uint32_u *)(*(uint64_u *)(local_a8 + v11 + 64) + 156));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_1454f86a0(((struct s_140005030_32 *)(&local_88)), *(uint32_u *)(this->f0x48_64 + 96), 0);
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140e23a00)(v12, local_88, 0)   != 0) {
                    return 0;
                }
            }
            v11 = v11 + 8;
            if (v10 == v11) {
                return v1;
            }
        }
    }
    if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(this))) != 0) {
        return v1;
    }
    v13 = (struct s_144883230_32 *)sub_1404e2c40(this->f0x110_32);
    if (v13 == NULL) {
        return v1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   == 2) {
        v14 = ((uint64_t)(sub_1450fb340(a2->f0x110_32)));
        if (v14 != 0) {
            if (v14 == sub_144eb3750(v13->f0x9c_32)) {
                return 0;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2)   == 0) {
        return v1;
    }
    v15 = a2->f0x110_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        return v1;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v17 == NULL) {
        return v1;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    if (((v18 >> 17) & 0x3ff) != v15 >> 22) {
        return v1;
    }
    v19 = v17->f0x30_32;
    if ((v18 & v19) != v19) {
        return v1;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return v1;
    }
    v21 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
    if ((uint64_t)v13 != ((uint64_t)(sub_144e72cf0(*(uint32_u *)(((char *)(v21)) + 156))))) {
        if ((uint64_t)v21 != ((uint64_t)(sub_144e72cf0(v13->f0x9c_32)))) {
            return v1;
        }
    }
    return 0;
}

void class_1466857a0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df5248)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1466857a0::vf26(struct s_14023f840_35 *a2)
{
    struct s_144883500_32 *v1;
    uint8_t v2, v21, v25;
    uint64_t v3, v5, v10, v13, v15, v16, v18, v19, v20, v23;
    uint32_t v4, v7, v8, v14, v17, v22;
    struct s_144883500_33 *v6;
    void *v9, *v11;
    uint16_t v12;
    struct s_140ce9900_0 *v24;
    uint8_t local_a8[64];
    uint8_t local_68[8];

    if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(this))) != 0) {
        return;
    }
    v1 = (struct s_144883500_32 *)sub_140383930(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 2) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_1450fb340(a2->f0x110_32)));
        if (v3 == 0) {
            v2 = 0;
        } else if (sub_144eb3750(v1->f0x9c_32) == v3) {
            v2 = (*(uint8_t *)(this->f0x8_64 + 104) & 8) == 0;
        } else {
            v2 = 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2)   != 0) {
        v4 = a2->f0x110_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = (uint32_t)v5 * v6->f0x8_32;
                            *(uint64_u *)local_68 = 6;
                            v11 = ((char *)(v9)) + v10;
                            sub_144eb44c0(*(uint8_t *)(((char *)(v11)) + 48), *(uint32_u *)(((char *)(v11)) + 156), ((struct s_140001550_33 *)(local_68)));
                            v12 = *(uint32_u *)(this->f0x8_64 + 104);
                            if (!((v12 >> 9) & 1)) {
                                v13 = sub_144dd0bd0(this->f0x110_32);
                                v14 = *(uint32_u *)&local_68[4];
                                if (v14 != 0) {
                                    v15 = (uint64_t)v14 << 3;
                                    v16 = 0;
                                    while (*(uint64_u *)(local_a8 + v16 + 72) != v13) {
                                        v16 = v16 + 8;
                                        if (v15 == v16) goto L_b21;
                                    }
                                    v2 = 1;
                                }
                            }
                        L_b21:
                            *(uint64_u *)local_68 = 6;
                            sub_144eb44c0(v1->f0x30_8, v1->f0x9c_32, ((struct s_140001550_33 *)(local_68)));
                            if (!((v12 >> 10) & 1)) {
                                v17 = *(uint32_u *)&local_68[4];
                                if (v17 != 0) {
                                    v18 = (uint64_t)v17 << 3;
                                    v19 = 0;
                                    do {
                                        if (*(uint64_u *)(local_a8 + v19 + 72) == (uint64_t)v11) goto L_b27;
                                        v19 = v19 + 8;
                                    } while (v18 != v19);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v2 == 0) {
        return;
    }
L_b27:
    v20 = VCALL(a2, 17)(a2);
    if ((uint8_t)v20 == 0) {
        v21 = 2;
        v22 = 1;
    } else {
        v23 = sub_140ce9b60(((struct class_1466854c0 *)(a2)));
        v21 = ((uint32_t)v23 == 1) << 1;
        v22 = v23;
    }
    this->f0x175_8 = (this->f0x175_8 & 0xfd) | v21;
    v24 = (struct s_140ce9900_0 *)this->f0x48_64;
    v25 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   ^ 1;
    sub_140ce9900(v24, ((struct s_14023dde0_0 *)(this)), v25, v22, 0, 1, 0);
    return;
}

uint64_t class_1466857a0::vf53(struct s_140661620_1 *a2, uint32_t a3)
{
    struct s_144883730_34 *v1;
    struct s_144883730_32 *v2;
    struct s_144883730_33 *v3;
    uint32_t v4, v6, v8;
    struct s_14185da30_0 *v5;
    struct s_144883730_36 *v7;

    v1 = (struct s_144883730_34 *)((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf53(((struct s_14012e780_1 *)(a2)), a3);
    if (__builtin_expect(!!(a3 != 0), 1)) {
        return (uint64_t)v1;
    }
    sub_14065fa20(this, 1);
    if (a2->f0x45c_8 != 0) {
        v2 = (struct s_144883730_32 *)sub_140383930(this->f0x110_32);
        if (v2 != NULL) {
            v3 = (struct s_144883730_33 *)sub_144e68150(v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x4c0_f32 = f32_max_x86(as_f32((uint32_t)sub_144883000()), 0.0f);
            }
        }
    }
    v1 = (struct s_144883730_34 *)sub_140383930(this->f0x110_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_14185da30_0 *)sub_144ec2d10(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_14185da30(v5);
        v6 = v1->f0x9c_32;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 105) & 1) != 0) {
        v7 = (struct s_144883730_36 *)sub_144eb3750(v6);
        if (v7 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144e23920(v7->f0x9c_32) == 0), 0)) {
                v8 = 32;
                goto L_b14;
            }
        }
        if ((this->f0x430_8 & 0x20) == 0) {
            v8 = 0;
        } else {
            this->f0x175_8 = this->f0x175_8 & 0xfd;
            sub_140ce9900(((struct s_14023cbc0_0 *)(this->f0x48_64)), ((struct s_14023dde0_0 *)(this)), 1, 2, 0, 1, 0);
            v8 = 0;
        }
    L_b14:
        this->f0x430_32 = (this->f0x430_32 & 0xffffffdf) | v8;
        v6 = v1->f0x9c_32;
    }
    v1 = (struct s_144883730_34 *)sub_144efcdd0(v6);
    if ((uint8_t)(uint64_t)v1 != 0) {
        this->f0x430_8 = this->f0x430_8 | 0x40;
    }
    return (uint64_t)v1;
}

void class_1466857a0::vf54(struct s_140662d40_1 *a2, uint64_t a3)
{
    struct s_144883870_33 *v1;
    struct s_143d40da0_0 *v2;
    uint32_t v3, v7, v9, v11, v13;
    void *v4;
    uint64_t v5, v6;
    struct s_144883870_34 *v8;
    struct s_143d457e0_0 *v10;
    struct s_144883870_32 *v12;
    struct s_144883870_35 *v14;
    struct s_144883870_36 *v15;
    struct s_143d457e0_0 *v16;
    struct s_14572dd40_0 *v17;
    uint64_t local_40;

    if (__builtin_expect(!!((uint32_t)a3 == 8), 1)) {
        if ((this->f0x175_8 & 1) != 0) {
            v1 = (struct s_144883870_33 *)sub_140383930(this->f0x110_32);
            if (v1 != NULL) {
                v2 = (struct s_143d40da0_0 *)sub_144e9dbe0(v1->f0x9c_32);
                if (v2 != NULL) {
                    v3 = this->f0x454_32;
                    if (v3 != 0) {
                        v4 = (void *)this->f0x458_64;
                        v5 = (uint64_t)v3 << 2;
                        v6 = 0;
                        do {
                            sub_143d40da0(v2, *(uint32_u *)(((char *)(v4)) + v6));
                            v6 = v6 + 4;
                        } while (v5 != v6);
                    }
                }
            }
            this->f0x454_32 = 0;
        }
        v7 = this->f0x430_32;
        if (((uint8_t)v7 & 8) != 0) {
            v8 = (struct s_144883870_34 *)sub_140383930(this->f0x110_32);
            if (v8 == NULL) {
                v9 = v7;
            } else {
                v10 = (struct s_143d457e0_0 *)sub_144e68150(v8->f0x9c_32);
                if (v10 == NULL) {
                    v9 = v7;
                } else {
                    sub_143d457e0(v10, 0xffffffff, 0);
                    v9 = this->f0x430_32;
                }
            }
            this->f0x430_32 = v9 & 0xfffffff7;
        }
        sub_14065fa20(this, 1);
        sub_14084bb60(this->f0x110_32, (uint8_t)this->f0x430_32);
        a3 = 8;
    } else {
        if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
            ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf54(a2, a3); return;
        }
        v11 = this->f0x110_32;
        v12 = (struct s_144883870_32 *)sub_140383930(v11);
        if (v12 == NULL) {
            this->f0x430_8 = this->f0x430_8 & 0xdf;
            a3 = (uint32_t)a3;
            ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf54(a2, a3); return;
        }
        if ((this->f0x430_8 & 8) == 0) {
            v13 = v11;
        } else {
            sub_1451b4150(&local_40);
            v14 = (struct s_144883870_35 *)local_40;
            if (v14 != NULL && v14->f0x50_8 == 1) {
                v15 = (struct s_144883870_36 *)sub_140383930(this->f0x110_32);
                if (v15 != NULL) {
                    v16 = (struct s_143d457e0_0 *)sub_144e68150(v15->f0x9c_32);
                    if (v16 != NULL) {
                        sub_143d457e0(v16, 0xffffffff, 0);
                    }
                }
                this->f0x430_8 = this->f0x430_8 & 0xf7;
            }
            v13 = this->f0x110_32;
        }
        sub_145e75d90(((struct s_140064f50_34 *)(this->f0x8_64)), v13);
        if ((this->f0x430_8 & 0x10) != 0) {
            sub_140665910(((struct class_1466851e0 *)(this)), 0, 0);
            this->f0x430_8 = this->f0x430_8 & 0xef;
        }
        if ((uint8_t)sub_1409d3e70(0x99757a48, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0 || (this->f0x430_8 & 0x40) != 0) {
            v17 = (struct s_14572dd40_0 *)sub_14515d910(v12->f0x9c_32);
            if (v17 != NULL) {
                sub_14572dd40(v17);
            }
        }
        this->f0x430_8 = this->f0x430_8 & 0xdf;
        a3 = (uint32_t)a3;
    }
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf54(a2, a3); return;
}

uint64_t class_1466857a0::vf67()
{
    struct s_144883a70_32 *v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v7;
    void *v4, *v6, *v10;
    struct s_144885a90_0 *v8;
    struct s_144883a70_34 *v9;
    struct s_144885a90_0 *v12;
    struct s_144883a70_37 *v13;
    uint8_t v14;
    struct s_144883a70_38 *v15;
    uint8_t local_59[1];
    uint8_t local_58[32];

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf67();
    v1 = (struct s_144883a70_32 *)sub_140383930(this->f0x110_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0x108_32 == 1) {
        if (*(uint8_t *)(this->f0x8_64 + 120) != 1) {
            v2 = this->f0x414_32;
            if (v2 != 0) {
                v3 = sub_144eb3780(v1->f0x9c_32);
                if (v3 != 0) {
                    v4 = (void *)this->f0x418_64;
                    v5 = (uint64_t)v2 << 3;
                    v6 = (void *)(v3 + 64);
                    v7 = 0;
                    do {
                        v8 = (struct s_144885a90_0 *)sub_144db6390(v6, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v7) + 8) + 8));
                        if (v8 != NULL) {
                            sub_144885a50(v8, ((void *)(this->f0x48_64)));
                        }
                        v7 = v7 + 8;
                    } while (v5 != v7);
                }
            }
        } else {
            v9 = (struct s_144883a70_34 *)sub_144eb3780(v1->f0x9c_32);
            if (v9 != NULL) {
                v10 = ((char *)((void *)v9)) + 64;
                v11 = 0;
                for (;;) {
                    if (v11 >= (uint32_t)sub_144db6280(v9->f0x8_64)) break;
                    v12 = (struct s_144885a90_0 *)sub_144db6390(v10, v11);
                    if (v12 != NULL) {
                        sub_144885a50(v12, ((void *)(this->f0x48_64)));
                    }
                    v11 = v11 + 1;
                }
            }
        }
    }
    v13 = (struct s_144883a70_37 *)sub_140d23460(v1->f0x9c_32);
    if (v13 != NULL) {
        *(ptr_u *)local_58 = local_59;
        *(ptr_u *)&local_58[8] = (void *)sub_144885a60;
        *(ptr_u *)&local_58[16] = (void *)sub_140004380;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_143bfbe10)(v13->f0xc4_32, v13->f0xc8_64, local_58,   &v13);
    }
    v14 = v1->f0xfa_8 - 12;
    if (__builtin_expect(!!(v14 > 2), 0)) {
        v1 = (struct s_144883a70_32 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
    } else {
        for (;;) {
            v15 = (struct s_144883a70_38 *)sub_144e2a320(v1->f0x9c_32);
            v1 = (struct s_144883a70_32 *)v15->f0x28_64;
            if (v1 == NULL) {
                v1 = (struct s_144883a70_32 *)v15;
                break;
            }
            sub_144885a90(v1, this->f0x48_64);
        }
    }
    return (uint64_t)v1;
}

void class_1466857a0::vf68(uint8_t a2)
{
    struct s_144883bf0_32 *v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v7, v14;
    void *v4, *v6, *v10;
    struct s_1448857f0_0 *v8;
    struct s_144883bf0_34 *v9;
    struct s_1448857f0_0 *v12;
    struct s_144883bf0_37 *v13;
    struct s_144883bf0_39 *v15;
    struct s_144883bf0_40 *v16;
    uint8_t local_59[1];
    uint8_t local_58[32];

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf68(a2);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return;
    }
    v1 = (struct s_144883bf0_32 *)sub_140383930(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    if (this->f0x108_32 == 1) {
        if (*(uint8_t *)(this->f0x8_64 + 120) != 1) {
            v2 = this->f0x414_32;
            if (v2 != 0) {
                v3 = sub_144eb3780(v1->f0x9c_32);
                if (v3 != 0) {
                    v4 = (void *)this->f0x418_64;
                    v5 = (uint64_t)v2 << 3;
                    v6 = (void *)(v3 + 64);
                    v7 = 0;
                    do {
                        v8 = (struct s_1448857f0_0 *)sub_144db6390(v6, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v7) + 8) + 8));
                        if (v8 != NULL) {
                            sub_1448857b0(v8, this->f0x48_64);
                        }
                        v7 = v7 + 8;
                    } while (v5 != v7);
                }
            }
        } else {
            v9 = (struct s_144883bf0_34 *)sub_144eb3780(v1->f0x9c_32);
            if (v9 != NULL) {
                v10 = ((char *)((void *)v9)) + 64;
                v11 = 0;
                for (;;) {
                    if (v11 >= (uint32_t)sub_144db6280(v9->f0x8_64)) break;
                    v12 = (struct s_1448857f0_0 *)sub_144db6390(v10, v11);
                    if (v12 != NULL) {
                        sub_1448857b0(v12, this->f0x48_64);
                    }
                    v11 = v11 + 1;
                }
            }
        }
    }
    v13 = (struct s_144883bf0_37 *)sub_140d23460(v1->f0x9c_32);
    if (v13 != NULL) {
        *(ptr_u *)local_58 = local_59;
        *(ptr_u *)&local_58[8] = (void *)sub_1448857c0;
        *(ptr_u *)&local_58[16] = (void *)sub_140004380;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_143bfbe10(v13->f0xc4_32, ((void *)(v13->f0xc8_64)), ((struct s_140007b80_0 *)(local_58)));
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) <= 2) {
        v14 = v1->f0x9c_32;
        for (;;) {
            v15 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(sub_144e2a320(v14))) + 40)));
            if (v15 == NULL) break;
            sub_1448857f0(v15, this->f0x48_64);
            v14 = v15->f0x9c_32;
        }
    }
    if ((uint8_t)sub_140a1aea0() != 0) {
        v16 = (struct s_144883bf0_40 *)sub_144e68150(v1->f0x9c_32);
        if (v16 != NULL) {
            v16->f0x4e8_8 = v16->f0x4e8_8 | 0x10;
        }
    }
    return;
}

uint64_t class_1466857a0::vf69()
{
    struct s_144883da0_32 *v1;
    uint32_t v2, v4, v6, v7, v18, v25, v26;
    struct s_141244e40_0 *v3;
    struct s_144883da0_33 *v5;
    uint64_t v8, v10, v12;
    void *v9, *v11, *v17;
    struct s_144883da0_37 *v13;
    struct s_144885590_0 *v14;
    struct s_144885380_1 *v15;
    struct s_144883da0_35 *v16;
    struct s_144885590_0 *v19;
    struct s_144883da0_38 *v20;
    uint8_t v21, v23;
    struct s_144883da0_40 *v22;
    struct s_144883da0_41 *v24;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf69();
    v1 = (struct s_144883da0_32 *)sub_140383930(this->f0x110_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141244e40_0 *)sub_1409eaef0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_141244e40(v3);
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_144883da0_33 *)sub_144da0df0(v4);
    if (v5 != NULL) {
        v6 = atomic_and32((uint64_t)&v5->f0x10_32, 0xffffdfff);
    }
    if (*(uint8_t *)(this->f0x8_64 + 120) != 1) {
        v7 = this->f0x414_32;
        if (v7 != 0) {
            v8 = sub_144eb3780(v1->f0x9c_32);
            if (v8 != 0) {
                v9 = (void *)this->f0x418_64;
                v10 = (uint64_t)v7 << 3;
                v11 = (void *)(v8 + 64);
                v12 = 0;
                do {
                    v13 = ((struct s_144883da0_37 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v9)) + v12) + 8)));
                    v14 = (struct s_144885590_0 *)sub_144db6390(v11, v13->f0x8_32);
                    if (v14 == NULL) goto continue_b19;
                    v15 = (struct s_144885380_1 *)v13->f0x20_64;
                    if (v15 == NULL) {
                        v15 = ((struct s_144885380_1 *)(*(ptr_u *)(this->f0x8_64 + 152)));
                    }
                    sub_144885590(v14, v15, ((struct s_1400525e0_33 *)(this->f0x48_64)));
                continue_b19:
                    v12 = v12 + 8;
                } while (v10 != v12);
            }
        }
    } else {
        v16 = (struct s_144883da0_35 *)sub_144eb3780(v1->f0x9c_32);
        if (v16 != NULL) {
            v17 = ((char *)((void *)v16)) + 64;
            v18 = 0;
            for (;;) {
                if (v18 >= (uint32_t)sub_144db6280(v16->f0x8_64)) break;
                v19 = (struct s_144885590_0 *)sub_144db6390(v17, v18);
                if (v19 != NULL) {
                    sub_144885590(v19, ((struct s_144885380_1 *)(*(uint64_u *)(this->f0x8_64 + 152))), ((struct s_1400525e0_33 *)(this->f0x48_64)));
                }
                v18 = v18 + 1;
            }
        }
    }
    v20 = (struct s_144883da0_38 *)sub_140d23460(v1->f0x9c_32);
    if (v20 != NULL) {
        *(ptr_u *)local_60 = local_80;
        *(ptr_u *)&local_60[8] = (void *)sub_1448856c0;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_143bfbe10)(v20->f0xc4_32, v20->f0xc8_64, local_60,   &v20);
    }
    v21 = v1->f0xfa_8 - 12;
    if (!(v21 > 2)) {
        v1 = (struct s_144883da0_32 *)sub_144e2a320(v1->f0x9c_32);
        v22 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 40)));
        while (v22 != NULL) {
            v23 = v22->f0x30_8;
            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
            v25 = (uint32_t)(((uint64_t)v22 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            *(ptr_u *)local_80 = &local_84;
            *(ptr_u *)&local_80[8] = (void *)sub_1448856f0;
            *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            local_84 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((v26 << 5) & 0xffc00000);
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            v1 = (struct s_144883da0_32 *)sub_144e2a320(v22->f0x9c_32);
            v22 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 40)));
        }
    } else {
        v1 = (struct s_144883da0_32 *)(((uint64_t)v20 & 0xffffffffffffff00) | v21);
    }
    return (uint64_t)v1;
}

uint64_t class_1466857a0::vf70()
{
    struct s_144884000_32 *v1;
    struct s_144884000_33 *v2;
    uint32_t v3, v4, v15, v22, v23;
    uint64_t v5, v7, v9;
    void *v6, *v8, *v14;
    struct s_144884000_37 *v10;
    struct s_1448851a0_0 *v11;
    struct s_144885380_1 *v12;
    struct s_144884000_35 *v13;
    struct s_1448851a0_0 *v16;
    struct s_144884000_38 *v17;
    uint8_t v18, v20;
    struct s_144884000_40 *v19;
    struct s_144884000_41 *v21;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf70();
    v1 = (struct s_144884000_32 *)sub_140383930(this->f0x110_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0x317_8 == 0) {
        sub_1404323f0(v1);
    }
    v2 = (struct s_144884000_33 *)sub_144da0df0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = atomic_or32((uint64_t)&v2->f0x10_32, 8192);
    }
    sub_1409eae50(v1);
    if (*(uint8_t *)(this->f0x8_64 + 120) != 1) {
        v4 = this->f0x414_32;
        if (v4 != 0) {
            v5 = sub_144eb3780(v1->f0x9c_32);
            if (v5 != 0) {
                v6 = (void *)this->f0x418_64;
                v7 = (uint64_t)v4 << 3;
                v8 = (void *)(v5 + 64);
                v9 = 0;
                do {
                    v10 = ((struct s_144883da0_37 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v6)) + v9) + 8)));
                    v11 = (struct s_1448851a0_0 *)sub_144db6390(v8, v10->f0x8_32);
                    if (v11 == NULL) goto continue_b19;
                    v12 = (struct s_144885380_1 *)v10->f0x20_64;
                    if (v12 == NULL) {
                        v12 = ((struct s_144885380_1 *)(*(ptr_u *)(this->f0x8_64 + 152)));
                    }
                    sub_1448851a0(v11, v12, ((struct s_1400525e0_33 *)(this->f0x48_64)));
                continue_b19:
                    v9 = v9 + 8;
                } while (v7 != v9);
            }
        }
    } else {
        v13 = (struct s_144884000_35 *)sub_144eb3780(v1->f0x9c_32);
        if (v13 != NULL) {
            v14 = ((char *)((void *)v13)) + 64;
            v15 = 0;
            for (;;) {
                if (v15 >= (uint32_t)sub_144db6280(v13->f0x8_64)) break;
                v16 = (struct s_1448851a0_0 *)sub_144db6390(v14, v15);
                if (v16 != NULL) {
                    sub_1448851a0(v16, ((struct s_144885380_1 *)(*(uint64_u *)(this->f0x8_64 + 152))), ((struct s_1400525e0_33 *)(this->f0x48_64)));
                }
                v15 = v15 + 1;
            }
        }
    }
    v17 = (struct s_144884000_38 *)sub_140d23460(v1->f0x9c_32);
    if (v17 != NULL) {
        *(ptr_u *)local_60 = local_80;
        *(ptr_u *)&local_60[8] = (void *)sub_144885290;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_143bfbe10)(v17->f0xc4_32, v17->f0xc8_64, local_60,   &v17);
    }
    v18 = v1->f0xfa_8 - 12;
    if (!(v18 > 2)) {
        v1 = (struct s_144884000_32 *)sub_144e2a320(v1->f0x9c_32);
        v19 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 40)));
        while (v19 != NULL) {
            v20 = v19->f0x30_8;
            v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
            v22 = (uint32_t)(((uint64_t)v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            *(ptr_u *)local_80 = &local_84;
            *(ptr_u *)&local_80[8] = (void *)sub_1448852c0;
            *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            local_84 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((v23 << 5) & 0xffc00000);
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            v1 = (struct s_144884000_32 *)sub_144e2a320(v19->f0x9c_32);
            v19 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 40)));
        }
    } else {
        v1 = (struct s_144884000_32 *)(((uint64_t)v17 & 0xffffffffffffff00) | v18);
    }
    return (uint64_t)v1;
}

void class_1466857a0::vf74(uint32_t a2)
{
    uint8_t v1;
    struct s_144884260_32 *v2;
    uint64_t v3;
    struct s_144884260_34 *v4;

    v1 = this->f0x310_8;
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf74(a2);
    if (v1 == this->f0x310_8) {
        return;
    }
    v2 = (struct s_144884260_32 *)sub_140383930(this->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 12) <= 2) {
        v3 = ((uint64_t)(((char *)(sub_1405ef460(v2->f0x9c_32))) + 20));
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
    }
    v4 = (struct s_144884260_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x5d0_8 = v4->f0x5d0_8 & 0xfe;
    }
    return;
}

void class_1466857a0::vf83()
{
    struct s_1448842d0_32 *v1;
    struct s_1416fe050_0 *v2;
    uint32_t v3, v8;
    struct s_1448842d0_34 *v4;
    struct s_1448842d0_35 *v5;
    struct s_145db0950_0 *v6;
    void *v7;
    struct s_1448842d0_36 *v9;
    struct s_1448842d0_37 *v10;
    struct s_1448842d0_38 *v11;
    struct s_1448842d0_39 *v12;

    if (this->f0x310_8 != 1) {
        return;
    }
    v1 = (struct s_1448842d0_32 *)sub_140383930(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416fe050_0 *)sub_1408a1820(v1->f0x9c_32);
    if (v2 == NULL) {
        this->vt->vf74(this, 10);
    } else {
        sub_1416fe050(v2);
        this->f0x310_8 = 0;
    }
    if (this->f0x108_32 != 1) {
        return;
    }
    if (*(uint8_t *)(this->f0x8_64 + 120) == 0 && this->f0x414_32 == 0) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1448842d0_34 *)sub_144eb3780(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1448842d0_35 *)sub_144dc1e80(v3);
    if (v5 != NULL) {
        if (sub_14552d120(v5->f0xc4_32, ((void *)(v5->f0xc8_64)), (uint32_t)(int8_t)v4->f0x40_8) != 0) {
            v6 = (struct s_145db0950_0 *)sub_144fe39f0(v3);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_145db0950(v6);
            }
        }
    }
    v7 = ((char *)((void *)v4)) + 64;
    v8 = 0;
    do {
        v9 = (struct s_1448842d0_36 *)sub_144db6390(v7, v8);
        if (v9 == NULL || (v9->f0xe8_32 & 0x3c0000) != 0x140000) goto continue_b17;
        if (__builtin_expect(!!((uint8_t)sub_144885090(((struct s_144885090_0 *)(this->f0x8_64)), 7) != 0), 0)) {
            v10 = (struct s_1448842d0_37 *)((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v9->f0x9c_32, 7);
            if (v10 != NULL) {
                v10->f0x22_8 = v10->f0x22_8 | 4;
            }
            v11 = (struct s_1448842d0_38 *)((void * (*)(FD_ANYARGS))sub_1452da260)(v9, 7);
            v12 = ((struct s_14013b5a0_40 *)(*(ptr_u *)(this->f0x8_64 + 160)));
            if (((v11 == NULL) | (v12 == NULL)) == 0) {
                v11->f0x15c8_32 = v11->f0x15c8_32 | v12->f0x0_32;
                v11->f0x15cc_32 = v11->f0x15cc_32 | v12->f0x4_32;
                v11->f0x15d0_32 = v11->f0x15d0_32 | v12->f0x8_32;
                v11->f0x15d4_32 = v11->f0x15d4_32 | v12->f0xc_32;
                v11->f0x15d8_32 = v11->f0x15d8_32 | v12->f0x10_32;
                v11->f0x15dc_32 = v11->f0x15dc_32 | v12->f0x14_32;
            }
            sub_145812650(v9, 3);
        }
        sub_1448850b0(v9, v1);
    continue_b17:
        v8 = v8 + 1;
    } while (v8 != 16);
    return;
}

int32_t class_1466857a0::vf87()
{
    struct class_1466857a0 *self = this;
    struct s_1448844a0_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_1448844a0_33 *v5;
    uint64_t v8, v9;
    uint32_t local_7d4;
    uint64_t local_7d0;
    uint8_t local_7c8[16];
    uint8_t local_7b8[32];
    uint8_t local_798[32];
    uint8_t local_778[32];
    uint8_t local_758[352];
    uint8_t local_4d8[1202];

    if (sub_144dd0bd0(self->f0x110_32) != 0) {
        return 5;
    }
    if (sub_1448847c0(((struct s_140096f50_46 *)(self->f0x8_64))) != 0) {
        return self->sub_1448847f0();
    }
    if (__builtin_expect(!!(self->f0x438_32 != -1), 0)) {
        return 4;
    }
    local_7d4 = 0x3fffff;
    v1 = (struct s_1448844a0_32 *)sub_1400bf810(*(uint64_u *)(self->f0x118_64 != 0 ? (uint64_t)&self->f0x118_64 : self->f0x8_64 + 56), &local_7d4, 0);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 5) {
        v2 = 0;
    } else {
        if ((~local_7d4 & 0x3fffff) == 0) {
            return 0;
        }
        sub_145285ab0(((struct s_145285ab0_0 *)(local_758)));
        v3 = local_7d4;
        *(uint16_u *)&local_4d8[1200] = 16;
        if ((uint8_t)self->sub_1448849b0(((struct s_1448849b0_1 *)(local_758)), v3) == 0) {
            v4 = 1;
        } else {
            v6 = self->f0x84_32;
            v5 = (struct s_1448844a0_33 *)self->f0x48_64;
            v7 = v5->f0x60_32;
            local_7d0 = (uint64_t)self;
            *(ptr_u *)local_7c8 = v5;
            *(uint32_u *)&local_7c8[8] = v6;
            *(v256_u *)local_7b8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_7c8[12] = v7;
            *(ptr_u *)local_778 = local_7c8;
            *(ptr_u *)&local_778[8] = (void *)sub_144884c80;
            *(ptr_u *)&local_778[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_778[24] = (void *)sub_140004380;
            *(ptr_u *)local_798 = &local_7d0;
            *(ptr_u *)&local_798[8] = (void *)sub_144884cb0;
            *(ptr_u *)&local_798[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_798[24] = (void *)sub_140004380;
            self->f0x438_32 = (uint32_t)sub_1407920b0(local_798, local_778, ((struct s_140792150_2 *)(local_758)), local_7b8);
            v4 = 3;
        }
        *(uint64_u *)&local_4d8[208] = 22;
        sub_1452858a0(((struct s_14002cd70_41 *)(local_4d8)));
        *(uint64_u *)&local_758[344] = 16;
        *(uint32_u *)&local_758[324] = 0;
        v8 = *(uint64_u *)&local_758[328];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)&local_758[320] = 0;
        *(uint64_u *)&local_758[328] = 0;
        sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_758[304])));
        *(uint32_u *)&local_758[204] = 0;
        v9 = *(uint64_u *)&local_758[208];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2 = v4;
    }
    return v2;
}

void class_1466857a0::vf88()
{
    sub_1448846e0(((struct s_1400016d0_33 *)(sub_140383930(this->f0x110_32)))); return;
}

void sub_1448846e0(struct s_1448846e0_0 *a1)
{
    struct s_1448846e0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1448846e0_33 *v5;
    uint64_t local_50;
    uint8_t local_48[32];

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 98)(a1, 5);
    v1 = (struct s_1448846e0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 64;
        v3 = sub_144db6280(v1->f0x8_64);
        v4 = 0;
        for (;;) {
            if ((uint32_t)v3 == v4) break;
            v5 = (struct s_1448846e0_33 *)sub_144db6390(v2, v4);
            if (v5 == NULL) goto continue_14488474d;
            if ((uint8_t)sub_144e52850(v5->f0x9c_32) != 0) {
                *(ptr_u *)local_48 = &local_50;
                local_50 = (uint64_t)v5;
                *(ptr_u *)&local_48[8] = (void *)sub_1446b8070;
                *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                break;
            }
        continue_14488474d:
            v4 = v4 + 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 12) > 2), 1)) {
        sub_1409ea7e0(a1, 0);
    } else {
        sub_14311a040(a1);
    }
    return;
}

uint64_t sub_1448847c0(struct s_1448847c0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x60_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1);
            if (v2 == *(uint64_u *)&g_146df4e20) {
                return (uint64_t)v1;
            }
        }
    }
    return 0;
}

int32_t class_1466857a0::sub_1448847f0()
{
    struct class_1466857a0 *self = this;
    uint32_t v1, v3, v5;
    struct s_1448847f0_32 *v2;
    uint64_t v4, v6, v7, v8;
    uint128_t local_8c8;
    uint32_t local_89c;
    uint128_t local_898;
    uint8_t local_888[15];
    uint8_t local_879[89];
    uint8_t local_820[15];
    uint8_t local_811[89];
    uint8_t local_7b8[352];
    uint8_t local_538[216];

    if (__builtin_expect(!!((uint8_t)sub_1453df180(self->f0x440_16, ((void *)(self->f0x448_64))) != 0), 1)) {
        return 4;
    }
    sub_145daf980(((struct s_145daf980_0 *)(local_7b8)));
    if (!((uint8_t)sub_144884fc0(self, ((struct s_144884fc0_1 *)(local_7b8))) == 0)) {
        v3 = self->f0x84_32;
        v2 = (struct s_1448847f0_32 *)self->f0x48_64;
        v4 = (uint64_t)local_879 & 0xfffffffffffffff0;
        v5 = v2->f0x60_32;
        local_89c = 0;
        if (v4 != 0) {
            *(ptr_u *)v4 = v2;
            *(uint32_u *)(v4 + 8) = v3;
            *(uint32_u *)(v4 + 12) = v5;
        }
        *(ptr_u *)&local_879[65] = (void *)sub_144885050;
        *(ptr_u *)&local_879[81] = (void *)sub_140004380;
        *(ptr_u *)&local_879[73] = (void *)sub_1408d04c0;
        v6 = (uint64_t)local_811 & 0xfffffffffffffff0;
        if (v6 != 0) {
            *(ptr_u *)v6 = self;
        }
        *(ptr_u *)&local_811[65] = (void *)sub_144885080;
        *(ptr_u *)&local_811[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_811[81] = (void *)sub_140004380;
        local_8c8 = 0;
        sub_143118320(((struct s_1409ab5e0_0 *)(&local_898)), ((struct s_1412ba0f0_1 *)(local_7b8)), ((struct s_14006be10_32 *)(local_820)), ((struct s_14006be10_32 *)(local_888)), __unset(stack_28), __unset(stack_30), ((uint64_t)(&local_89c)), 0);
        *(uint128_u *)&self->f0x440_16 = local_898;
        v1 = 3;
    } else {
        v1 = 1;
    }
    *(uint64_u *)&local_538[208] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_538)));
    *(uint64_u *)&local_7b8[344] = 16;
    *(uint32_u *)&local_7b8[324] = 0;
    v7 = *(uint64_u *)&local_7b8[328];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_7b8[320] = 0;
    *(uint64_u *)&local_7b8[328] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_7b8[304])));
    *(uint32_u *)&local_7b8[204] = 0;
    v8 = *(uint64_u *)&local_7b8[208];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v1;
}

int8_t class_1466857a0::sub_1448849b0(struct s_1448849b0_1 *a2, uint32_t a3)
{
    uint32_t v1, v6, v13;
    void *v2, *v7, *v9;
    v256_t v3, v4;
    struct s_1448849b0_33 *v5;
    uint64_t v8, v10, v14, v15;
    struct s_1448849b0_34 *v11;
    struct s_1448849b0_35 *v12;
    uint8_t local_f8[8];
    uint32_t local_ec;
    uint8_t local_e8[64];
    uint8_t local_a8[28];
    uint8_t local_48[16];

    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    ((struct class_14671b038 *)((struct class_14671b038 *)local_a8))->ctor();
    *(ptr_u *)local_a8 = (void *)&g_14671dde8;
    local_ec = 0;
    *(uint128_t *)local_48 = 0;
    v1 = (uint32_t)sub_140ddf8d0(((struct s_14023cbc0_0 *)(this->f0x48_64)), this->f0x84_32, 1, ((struct class_14671dde8 *)(local_a8)), ((uint64_t)(&local_ec)), 0, 0, 0, 1);
    if (v1 != 2) {
        if (v1 != 1 || !(9999999000.0f > *(float_u *)&local_a8[24])) {
            sub_1450fcdd0(((struct s_14023cbc0_0 *)(this->f0x48_64)), local_f8);
            v2 = *(ptr_u *)(*(uint64_u *)local_f8 + 8);
            v3 = *(v256_u *)(((char *)(v2)) + 48);
            *(v256_u *)local_e8 = *(v256_u *)(((char *)(v2)) + 16);
            *(v256_u *)&local_e8[32] = v3;
        } else {
            sub_14199db00(local_e8, local_a8, 0);
        }
        a2->f0x630_32 = a3;
        a2->f0x634_32 = 7;
        a2->f0x638_32 = ((uint64_t)(((uint8_t (*)(FD_ANYARGS))this->vt->vf84)(this)   ^ 1) << 1) + 5;
        v4 = *(v256_u *)&local_e8[32];
        *(v256_u *)(((char *)((void *)a2)) + 1616) = *(v256_u *)local_e8;
        *(v256_u *)(((char *)((void *)a2)) + 1648) = v4;
        a2->f0x691_8 = 1;
        a2->f0x696_8 = 1;
        a2->f0x6e0_8 = 29;
        a2->f0x708_8 = this->f0x39f_8;
        a2->f0x6c4_8 = 0;
        sub_144884f30(((struct s_14023e560_33 *)(this->f0x8_64)), this->f0x434_32, local_f8);
        a2->f0x120_32 = *(uint32_u *)local_f8;
        sub_144884f50(((struct s_14023e560_33 *)(this->f0x8_64)), this->f0x434_32, ((struct s_144884f50_2 *)(((char *)((void *)a2)) + 216)));
        v5 = (struct s_1448849b0_33 *)this->f0x8_64;
        if (v5->f0x78_8 != 1) {
            v6 = this->f0x414_32;
            if (v6 == 0) {
                v7 = ((char *)((void *)a2)) + 336;
                if ((a2->f0x260_8 & 1) == 0) {
                    *(uint32_u *)v7 = v5->f0x90_32;
                    goto L_b17;
                }
            } else {
                v8 = (uint64_t)v6 << 3;
                a2->f0x84_8 = 1;
                a2->f0x262_8 = 0;
                a2->f0x260_8 = 1;
                v9 = (void *)this->f0x418_64;
                v10 = 0;
                do {
                    v11 = ((struct s_1448849b0_34 *)(*(ptr_u *)(((char *)(v9)) + v10)));
                    if (v11 == NULL) goto continue_144884c09;
                    v12 = (struct s_1448849b0_35 *)v11->f0x8_64;
                    if (v12->f0x10_64 != 0) goto continue_144884c09;
                    v13 = v12->f0x8_32;
                    if ((int32_t)v13 >= 0) {
                        v14 = (uint64_t)a2 + ((uint64_t)(v13 >> 5) << 2) + 340;
                        *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                    }
                continue_144884c09:
                    v10 = v10 + 8;
                } while (v8 != v10);
                v7 = ((char *)((void *)a2)) + 336;
            }
        } else {
            a2->f0x84_8 = 1;
            a2->f0x262_8 = 1;
            a2->f0x260_8 = 1;
            v7 = ((char *)((void *)a2)) + 336;
        }
        a2->f0x9a_8 = 1;
        a2->f0x98_8 = 0;
        *(uint32_u *)v7 = v5->f0x90_32;
    }
L_b17:
    *(ptr_u *)local_a8 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_48)));
    v15 = *(uint64_u *)&local_48[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    return v1 != 2;
}

void sub_144884c80(struct s_144884c80_0 *a1, uint32_t a2)
{
    sub_144884ee0(a1->f0xc_32, ((void *)(a1->f0x0_64)), a1->f0x8_32, a2, 0);
    return;
}

uint64_t sub_144884cb0(void *a1, uint64_t a2, struct s_144884cc0_1 *a3)
{
    return sub_144884cc0(((struct s_14023dde0_0 *)(*(uint64_u *)a1)), a3);
}

uint64_t sub_144884cc0(struct s_144884cc0_0 *a1, struct s_144884cc0_1 *a2)
{
    uint64_t r9;
    struct s_144884cc0_32 *v1;
    struct s_144884cc0_33 *v2;
    uint32_t v3, v7, v9;
    struct s_144884cc0_35 *v4;
    uint16_t v5;
    void *v6;
    struct s_144884cc0_36 *v8;
    uint64_t v10, v11, v13, v16;
    struct s_144884cc0_34 *v12;
    struct s_1401ef860_0 *v14;
    struct s_144884cc0_38 *v15;
    struct s_143d457e0_0 *v17;
    uint32_t local_44;
    uint8_t local_40[16];

    if ((uint8_t)(a2->f0xfa_8 - 12) <= 2) {
        v1 = (struct s_144884cc0_32 *)sub_1405ef460(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x14_8 = v1->f0x14_8 | 0x20;
        }
    }
    v2 = (struct s_144884cc0_33 *)sub_144fe39f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x5d0_8 = v2->f0x5d0_8 | 1;
    }
    v3 = *(uint32_u *)(a1->f0x8_64 + 112);
    if (v3 != 0) {
        v4 = (struct s_144884cc0_35 *)a2->f0x20_64;
        if (v4 != NULL) {
            v5 = v4->f0x168_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x160_64;
                v7 = 0;
                for (;;) {
                    v8 = (struct s_144884cc0_36 *)sub_143775250(v6, v5, v7);
                    if (v8->f0x20_32 == v3) break;
                    v9 = v7 + 1;
                    if (v5 == v9) {
                        r9 = __clobbered_r9;
                        goto L_b16;
                    }
                    v7 = v9;
                }
                v10 = sub_144eb3780(a2->f0x9c_32);
                if (v10 == 0) {
                    r9 = __clobbered_r9;
                } else if ((uint32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(v10 + 64)), 1, 1, 1, 0) != 0) {
                    r9 = __clobbered_r9;
                } else {
                    v11 = ((uint64_t)(sub_14205f070(a2->f0x30_8, a2->f0x9c_32)));
                    if (v11 == 0) {
                        r9 = __clobbered_r9;
                    } else {
                        sub_140d7c090(((void *)(v11)), v8);
                        r9 = __clobbered_r9;
                    }
                }
            }
        }
    }
L_b16:
    v12 = (struct s_144884cc0_34 *)a1->f0x8_64;
    if (__builtin_expect(!!(v12->f0x78_8 == 0), 1)) {
        if (a1->f0x414_32 != 0) {
            if (*(uint32_u *)(((char *)(sub_144dc1e60(a2->f0x9c_32))) + 4) != 0) goto L_144884dd5;
        }
        if (v12->f0x90_32 == 0) goto L_b22;
    }
L_144884dd5:
    if ((uint8_t)sub_145006a50(a2->f0x9c_32) == 0) {
        sub_143d48800(a2);
        r9 = __clobbered_r9;
    }
L_b22:
    a1->f0x438_32 = 0xffffffff;
    sub_140b21980(((char *)((void *)a1)) + 1088);
    sub_140cea7c0(a1, a2, 1, (r9 & 0xffffffffffffff00) | 1, 0);
    v13 = a1->f0x48_64;
    local_44 = a1->f0x84_32;
    v14 = (struct s_1401ef860_0 *)sub_1453597d0(((void *)(v13)), 0xffffffff);
    if (v14 != NULL) {
        v15 = (struct s_144884cc0_38 *)sub_1401ef860(v14, &local_44);
        if (v15 != NULL) {
            *(uint32_u *)local_40 = 0;
            *(uint64_u *)&local_40[8] = 0;
            sub_140092f40(((struct s_140092f40_0 *)(local_40)), 0xeb676ad, ((void *)(*(uint64_u *)(v15->f0x8_64 + 24))));
            v16 = sub_14505bd10(*(uint32_u *)local_40, ((struct s_140005d90_0 *)(*(uint64_u *)&local_40[8])));
            a1->f0x430_32 = (a1->f0x430_32 & 0xfffffffd) + ((uint64_t)(uint8_t)v16 << 1);
        }
    }
    if ((*(uint8_t *)(a1->f0x8_64 + 104) & 1) != 0) {
        v17 = (struct s_143d457e0_0 *)sub_144e68150(a2->f0x9c_32);
        if (v17 != NULL) {
            sub_143d457e0(v17, 0, 0);
            a1->f0x430_8 = a1->f0x430_8 | 8;
        }
    }
    return sub_1418d3b90(a1, 0);
}

void sub_144884ee0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    uint8_t local_38[16];

    v1 = a5;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_38))->ctor(a1, 0);
    ((struct class_14670d520 *)(local_38))->sub_14315c930(a2, a3, a4, v1);
    return;
}

void sub_144884f30(struct s_141c96640_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    if (a2 != 1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)(sub_141c96640(a1))) + 8);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_144884f50(struct s_141c96640_0 *a1, uint32_t a2, struct s_144884f50_2 *a3)
{
    struct s_144884f50_32 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4, v5;
    int32_t v6;

    if (a2 != 2) {
        return;
    }
    v1 = (struct s_144884f50_32 *)sub_141c96640(a1);
    a3->f0x0_32 = v1->f0x8_32;
    a3->f0x8_32 = v1->f0xc_32;
    a3->f0x38_32 = v1->f0x10_32;
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    v6 = 2;
    do {
        v7 = *(uint32_u *)(((char *)(v3)) + v5);
        if (v7 == 0) goto continue_b6;
        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v6 << 3)) = v7;
        if (v6 > 5) break;
        v6 = v6 + 1;
    continue_b6:
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}

int32_t sub_144884fc0(struct class_1466857a0 *a1, struct s_144884fc0_1 *a2)
{
    uint64_t v1;
    struct s_144884fc0_32 *v2;
    uint8_t v3, v4;
    struct s_144884fc0_33 *v5;
    uint32_t v6;
    float v7;

    v1 = ((struct class_1466857a0 *)(a1))->sub_1448849b0(((struct s_1448849b0_1 *)(a2)), 0x3fffff);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_144884fc0_32 *)a1->f0x8_64;
    v3 = v2->f0x78_8;
    if (!(v3 != 0)) {
        v4 = v2->f0x90_32 != 0;
    } else {
        v4 = 1;
    }
    a2->f0x771_8 = v4;
    a2->f0x772_8 = v3;
    v5 = (struct s_144884fc0_33 *)sub_141c96640(v2);
    v6 = v5->f0x8_32;
    if (v6 != 0) {
        a2->f0x770_8 = (uint8_t)sub_1407957a0(v6);
    }
    v7 = v5->f0x10_f32;
    a2->f0x790_f32 = v7;
    if (v7 != 0.0f) {
        a2->f0x773_8 = 1;
    }
    a2->f0x794_8 = v5->f0xc_8;
    return (uint64_t)(uint32_t)v1;
}

void sub_144885050(struct s_144885050_0 *a1, uint16_t a2, uint32_t a3)
{
    sub_144884ee0(a1->f0xc_32, ((void *)(a1->f0x0_64)), a1->f0x8_32, a3, a2);
    return;
}

uint64_t sub_144885080(void *a1, uint64_t a2, uint64_t a3, struct s_144884cc0_1 *a4)
{
    return sub_144884cc0(((struct s_14023dde0_0 *)(*(uint64_u *)a1)), a4);
}

int8_t sub_144885090(struct s_144885090_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x68_32 >> (a2 & 0x1f)) & 1;
}

void sub_1448850b0(struct s_1448850b0_0 *a1, struct s_1448850b0_1 *a2)
{
    struct s_1448850b0_32 *v1;
    struct s_1448850b0_34 *v2;
    struct s_1448850b0_35 *v3;
    void *v4;
    uint32_t v5;
    struct s_145db0950_0 *v6;

    v1 = (struct s_1448850b0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x60_8 = v1->f0x60_8 & 0xfe;
        *(uint8_t *)(((char *)(sub_144e371c0(a1->f0x9c_32))) + 98) = 1;
        v2 = (struct s_1448850b0_34 *)sub_144f12500(a1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x21b_8 = v2->f0x21b_8 | 4;
        }
        v3 = (struct s_1448850b0_35 *)sub_140a71f30(v1, a2);
        v3->f0x10_64 = (uint64_t)a1;
        VCALL(v3, 41)(v3);
        VCALL(v3, 39)(v3);
        v4 = (void *)v1->f0x650_64;
        VCALL(v4, 8)(v4, v3, 5);
        VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
    }
    v5 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144eb3750(v5) == (uint64_t)a1), 0)) {
        v6 = (struct s_145db0950_0 *)sub_144fe39f0(v5);
        if (v6 != NULL) {
            sub_145db0950(v6); return;
        }
    }
    return;
}

struct s_1403dd960_0 *sub_1448851a0(struct s_1448851a0_0 *a1, struct s_144885380_1 *a2, struct s_1448854e0_3 *a3)
{
    struct s_1404dfa80_0 *v1;
    void *v2;
    struct s_1448851a0_32 *v3;
    struct s_1403dd960_0 *v4;

    v1 = (struct s_1404dfa80_0 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1404dfa80(v1, 1);
    }
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf41(1, 0, 1);
    v2 = (void *)sub_1450bb780(a1->f0x9c_32);
    if (v2 != NULL) {
        VCALL(v2, 59)(v2, 1, 0, 0);
    }
    sub_145269d30(a1);
    v3 = (struct s_1448851a0_32 *)sub_144e29d40(a1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x6b_8 = v3->f0x6b_8 | 1;
    }
    if (a2 != NULL) {
        sub_144885380(a1, a2, 1, a3);
    }
    v4 = (struct s_1403dd960_0 *)sub_1403ddb40(a1->f0x9c_32);
    if (v4 == NULL) {
        return v4;
    }
    sub_1403dd960(v4, 4, 1);
    sub_1403dd960(v4, 1, 1);
    return ((struct class_14650fd50 *)(sub_1403dd960(v4, 6, 1)));
}

int8_t sub_144885290(uint64_t a1, struct s_144885290_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)a2->f0xf8_64;
    if (v1 != NULL) {
        VCALL(v1, 41)(v1, 1, 1, 1);
    }
    return 1;
}

void sub_1448852c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1448852c0_32 *v3;
    void *v6, *v7, *v8;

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
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            VCALL(v7, 41)(v7, 1, 1, 6);
            v8 = (void *)sub_1450bb780(*(uint32_u *)(((char *)(v7)) + 156));
            if (v8 != NULL) {
                VCALL(v8, 59)(v8, 1, 0, 0); return;
            }
        }
    }
    return;
}

void sub_144885380(struct s_144885380_0 *a1, struct s_144885380_1 *a2, uint8_t a3, struct s_1448854e0_3 *a4)
{
    sub_144885410(a1->f0x9c_32, ((struct s_140003c30_33 *)(((char *)((void *)a2)) + 8)), a3);
    if (a3 == 0) {
        sub_1448854e0(a1->f0x9c_32, a2->f0x20_32, 0, a4);
    } else {
        if (a2->f0x24_8 == 1) {
            sub_1448854e0(a1->f0x9c_32, a2->f0x20_32, 1, a4);
        }
        if (a2->f0x38_8 != 1) {
            return;
        }
    }
    sub_144885540(a1->f0x9c_32, ((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 40)), a3); return;
}

void sub_144885410(uint32_t a1, struct s_144885410_1 *a2, uint8_t a3)
{
    struct s_144885410_33 *v1;
    uint64_t v2, v3, v5, v6;
    bool v4;
    uint32_t v7, v8, v9, v10;

    if (a3 != 0 && a2->f0x10_8 != 1) {
        return;
    }
    v1 = (struct s_144885410_33 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)a2 + 8;
    v3 = (uint64_t)a2 + 12;
    v4 = a3 != 0;
    v5 = v4 ? v3 : v2;
    v6 = v4 ? v2 : v3;
    v7 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)a3 << 2) + 8);
    if (v7 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v8 = v7;
        } else {
            sub_1455db994();
            v8 = *(uint32_u *)v5;
        }
        v1->f0x1580_32 = v1->f0x1580_32 | v8;
    }
    v9 = *(uint32_u *)v6;
    if (v9 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v10 = v9;
        } else {
            sub_1455db994();
            v10 = *(uint32_u *)v6;
        }
        v1->f0x1580_32 = ~v10 & v1->f0x1580_32 & 0x7ff;
    }
    return;
}

void sub_1448854e0(uint32_t a1, uint32_t a2, uint8_t a3, struct s_1448854e0_3 *a4)
{
    struct s_1404ae870_0 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1404ae870_0 *)sub_144fdf400(a1);
    if (v1 != NULL) {
        v2 = (uint32_t)(a4->f0x78_32 == 1) ^ 5;
        if (a3 == 0) {
            sub_1404ae870(v1, a2, v2); return;
        }
        sub_140dfce50(((struct s_140dfcea0_0 *)(v1)), v2); return;
    }
    return;
}

void sub_144885540(uint32_t a1, struct s_1411ca580_1 *a2, uint8_t a3)
{
    struct s_1411ca580_0 *v1;

    if (*(uint128_u *)a2 == 0) {
        return;
    }
    v1 = (struct s_1411ca580_0 *)sub_144f013e0(a1);
    if (v1 != NULL) {
        if (a3 == 0) {
            sub_1411ca580(v1, a2); return;
        }
        sub_14199e8b0(v1, a2); return;
    }
    return;
}

void sub_144885590(struct s_144885590_0 *a1, struct s_144885380_1 *a2, struct s_1448854e0_3 *a3)
{
    uint32_t v1, v3;
    struct s_1404dfa80_0 *v2;
    struct s_144885590_32 *v4;
    void *v5;
    struct s_144885590_33 *v6;
    struct s_1403dd960_0 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1404dfa80_0 *)sub_144fdf400(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1404dfa80(v2, 0);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_144885590_32 *)sub_144e63d10(v3);
    if (v4 != NULL && (int8_t)v4->f0x234_8 >= 0) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf40(0, 0, 0);
        v3 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_14186add0(a1) != 0) {
        v5 = (void *)sub_1450bb780(v3);
        if (v5 != NULL) {
            VCALL(v5, 59)(v5, 0, 0, 0);
            v3 = a1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_14501d380(v3) == 0) {
        sub_1401de7d0(a1);
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_144885590_33 *)sub_144e29d40(v3);
    if (v6 != NULL) {
        v6->f0x6b_8 = v6->f0x6b_8 & 0xfe;
    }
    if (a2 != NULL) {
        sub_144885380(((struct class_1462e6510 *)(a1)), a2, 0, a3);
    }
    v7 = (struct s_1403dd960_0 *)sub_1403ddb40(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    sub_1403dd960(v7, 4, 0);
    sub_1403dd960(v7, 1, 0);
    sub_1403dd960(v7, 6, 0); return;
}

int8_t sub_1448856c0(uint64_t a1, struct s_1448856c0_1 *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a2->f0xf8_64;
    if (v1 != NULL) {
        VCALL(v1, 40)(v1, 0, 1, 0);
    }
    return 1;
}

void sub_1448856f0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1448856f0_32 *v3;
    void *v6, *v7, *v8;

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
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            VCALL(v7, 40)(v7, 0, 1, 0);
            v8 = (void *)sub_1450bb780(*(uint32_u *)(((char *)(v7)) + 156));
            if (v8 != NULL) {
                VCALL(v8, 59)(v8, 0, 0, 0); return;
            }
        }
    }
    return;
}

void sub_1448857b0(struct s_1448857f0_0 *a1, uint64_t a2)
{
    sub_1448857f0(a1, a2); return;
}

int8_t sub_1448857c0(uint64_t a1, struct s_1448857c0_1 *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a2->f0xf8_64;
    if (v1 != NULL) {
        VCALL(v1, 60)(v1, 3, 1, 0);
    }
    return 1;
}

void sub_1448857f0(struct s_1448857f0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t v1, v8, v10;
    struct s_1448857f0_32 *v2;
    uint8_t v3, v5;
    uint32_t v4, v7, v9, v14;
    struct s_1448857f0_33 *v6;
    struct s_1448857f0_34 *v11;
    struct s_1448857f0_35 *v12;
    int32_t v13, v15, v17;
    void *v16;
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_c1[153];

    v1 = sub_144ef4040(((struct s_1400016d0_33 *)(a1)));
    v2 = (struct s_1448857f0_32 *)sub_144eda390(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v3 = 0;
    } else {
        if (v2 != NULL) {
            sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
            v4 = v2->f0x24_32;
            sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
            if (v4 != 0) {
                v3 = 0;
                goto L_b12;
            }
            rbp = v4;
        }
        v5 = a1->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = ((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (uint64_t)local_c1 & 0xfffffffffffffff0;
        if (v8 != 0) {
            v9 = v7 & 0x1ffff;
            *(uint32_u *)v8 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v5 & 0x1f) << 17) | v9);
        }
        *(ptr_u *)&local_c1[129] = (void *)sub_1448859b0;
        *(ptr_u *)&local_c1[137] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_c1[145] = (void *)sub_140004380;
        if (a2 == 0) {
            *(uint64_u *)local_f0 = v8;
            *(ptr_u *)&local_f0[8] = (void *)sub_1448859b0;
            *(ptr_u *)&local_f0[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f0)));
        } else {
            *(uint64_u *)local_110 = v8;
            *(ptr_u *)&local_110[8] = (void *)sub_1448859b0;
            *(ptr_u *)&local_110[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_110[24] = (void *)sub_140004380;
            sub_140242550(local_110);
        }
        v10 = *(uint64_u *)&local_c1[145];
        if (v10 != 0) {
            ((fn_t)v10)(v8);
        }
        v3 = 1;
    }
L_b12:
    v11 = (struct s_1448857f0_34 *)sub_144f99da0(a1->f0x9c_32);
    while (v11 != NULL) {
        sub_1448857f0(v11, a2);
        v11 = (struct s_1448857f0_34 *)sub_144f99dc0(v11->f0x9c_32);
    }
    if ((v3 & (a1->f0x30_8 == 2)) != 1) {
        return;
    }
    v12 = (struct s_1448857f0_35 *)sub_14518cf60(a1->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x24_32;
    if (v13 < 1) {
        return;
    }
    v14 = 0;
    v15 = v13;
    do {
        v16 = (void *)sub_144f2e340(((void *)(v12->f0x28_64)), v14);
        if (v16 != NULL) {
            VCALL(v16, 13)(v16, 1);
            v15 = v12->f0x24_32;
        }
        v17 = v14 + 1;
        v14 = v17;
    } while ((int32_t)v14 < v15);
    return;
}

void sub_1448859b0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1448859b0_32 *v3;
    void *v6, *v7, *v8;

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
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            VCALL(v7, 60)(v7, 3, 1, 0);
            v8 = ((char *)(v7)) + 148;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 0x80;
            *(uint8_t *)(((char *)(v7)) + 144) = 255;
        }
    }
    return;
}

void sub_144885a50(struct s_144885a90_0 *a1, void *a2)
{
    sub_144885a90(a1, ((uint64_t)(a2))); return;
}

int8_t sub_144885a60(uint64_t a1, struct s_144885a60_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0xf8_64;
    if (v1 != NULL) {
        VCALL(v1, 60)(v1, 3, 0, 0);
    }
    return 1;
}

void sub_144885a90(struct s_144885a90_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t v1, v8, v10;
    struct s_144885a90_32 *v2;
    uint8_t v3, v5;
    uint32_t v4, v7, v9, v14;
    struct s_144885a90_33 *v6;
    struct s_144885a90_34 *v11;
    struct s_144885a90_35 *v12;
    int32_t v13, v15, v17;
    void *v16;
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_c1[153];

    v1 = sub_144ef4040(a1);
    v2 = (struct s_144885a90_32 *)sub_144eda390(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v3 = 0;
    } else {
        if (v2 != NULL) {
            sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
            v4 = v2->f0x24_32;
            sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
            if (v4 != 0) {
                v3 = 0;
                goto L_b12;
            }
            rbp = v4;
        }
        v5 = a1->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = ((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (uint64_t)local_c1 & 0xfffffffffffffff0;
        if (v8 != 0) {
            v9 = v7 & 0x1ffff;
            *(uint32_u *)v8 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v5 & 0x1f) << 17) | v9);
        }
        *(ptr_u *)&local_c1[129] = (void *)sub_144885c50;
        *(ptr_u *)&local_c1[137] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_c1[145] = (void *)sub_140004380;
        if (a2 == 0) {
            *(uint64_u *)local_f0 = v8;
            *(ptr_u *)&local_f0[8] = (void *)sub_144885c50;
            *(ptr_u *)&local_f0[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f0)));
        } else {
            *(uint64_u *)local_110 = v8;
            *(ptr_u *)&local_110[8] = (void *)sub_144885c50;
            *(ptr_u *)&local_110[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_110[24] = (void *)sub_140004380;
            sub_140242550(local_110);
        }
        v10 = *(uint64_u *)&local_c1[145];
        if (v10 != 0) {
            ((fn_t)v10)(v8);
        }
        v3 = 1;
    }
L_b12:
    v11 = (struct s_144885a90_34 *)sub_144f99da0(a1->f0x9c_32);
    while (v11 != NULL) {
        sub_144885a90(v11, a2);
        v11 = (struct s_144885a90_34 *)sub_144f99dc0(v11->f0x9c_32);
    }
    if ((v3 & (a1->f0x30_8 == 2)) != 1) {
        return;
    }
    v12 = (struct s_144885a90_35 *)sub_14518cf60(a1->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x24_32;
    if (v13 < 1) {
        return;
    }
    v14 = 0;
    v15 = v13;
    do {
        v16 = (void *)sub_144f2e340(((void *)(v12->f0x28_64)), v14);
        if (v16 != NULL) {
            VCALL(v16, 13)(v16, 0);
            v15 = v12->f0x24_32;
        }
        v17 = v14 + 1;
        v14 = v17;
    } while ((int32_t)v14 < v15);
    return;
}

uint64_t sub_144885c50(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144885c50_32 *v3;
    void *v6, *v7;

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
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            return VCALL(v7, 60)(v7, 3, 0, 0);
        }
    }
    return v2;
}

void sub_144885cd0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144885cd0_32 *v2;
    void *v5, *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                VCALL(v6, 41)(v6, 1, 1, 1); return;
            }
        }
    }
    return;
}

void sub_144885d40(struct s_144885d40_0 *a1, uint64_t a2, uint32_t a3, struct class_1466857a0 *a4)
{
    uint64_t v1;
    uint8_t local_74[12];
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    v1 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x0_64 = v1;
    if (a3 == 0) {
        sub_1427aa9e0(a1, a2, 0);
    } else {
        sub_1427946f0(((struct s_1405e81e0_0 *)(a1)), a2, a3);
    }
    if (a1->f0x0_32 != 0) {
        if ((uint8_t)sub_144886110(((struct class_1466851e0 *)(a4))) != 0) {
            a1->f0xa_8 = 15;
        }
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        local_68 = 0;
        sub_1407a0e80(((struct s_14001b020_1 *)(local_74)), a1, 29, &local_68, ((uint64_t)(local_58)), ((uint64_t)(local_38)));
    }
    return;
}

int32_t class_1466857a0::sub_144885de0()
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v13;
    struct s_144885de0_33 *v2;
    uint64_t v4, v8, v10;
    struct s_144885de0_34 *v6;
    struct s_144885de0_35 *v7;
    uint32_t v9;
    struct s_144885de0_36 *v11;
    void *v12;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint8_t *)(this->f0x8_64 + 120) != 0), 0)) {
        return v1;
    }
    v2 = (struct s_144885de0_33 *)sub_140383930(this->f0x110_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x414_32;
    if (v3 == 0) {
        return v1;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = ((struct s_144885de0_34 *)(*(ptr_u *)(this->f0x418_64 + (v4 << 3))));
        if (v6 == NULL) goto continue_b16;
        v7 = (struct s_144885de0_35 *)v6->f0x8_64;
        v8 = v7->f0x10_64;
        if (v8 == 0) goto continue_b16;
        v9 = v7->f0x8_32;
        if (v9 < 0 || v6->f0x2c_32 != -1) goto continue_b16;
        v10 = sub_144eb3780(v2->f0x9c_32);
        if (v10 != 0) {
            if (sub_144db6390(((void *)(v10 + 64)), (uint32_t)v9) != 0) goto continue_b16;
        }
        local_74 = 0x3fffff;
        v11 = (struct s_144885de0_36 *)sub_1400bf810(v8, &local_74, 0);
        if (v11 == NULL || (v11->f0x99_8 & 7) != 6) {
            return 0;
        }
        v12 = ((char *)((void *)v6)) + 32;
        if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(v12))) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(v12))) == 0) {
            return 0;
        }
        v13 = local_74;
        if ((~v13 & 0x3fffff) == 0) {
            return 0;
        }
        *(ptr_u *)local_70 = this;
        *(uint32_u *)&local_70[8] = v4;
        *(uint32_u *)&local_70[12] = v13;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_144885f70;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_140242550(local_60);
        v5 = this->f0x414_32;
    continue_b16:
        v4 = v4 + 1;
    } while (v4 < v5);
    return v1;
}

uint64_t sub_144885f70(struct s_144885f70_0 *a1)
{
    struct s_144885f70_32 *v1;
    uint64_t v2;
    struct s_144885f70_33 *v3;
    uint32_t v4, v5, v6;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[72];

    v1 = (struct s_144885f70_32 *)a1->f0x0_64;
    v2 = sub_140383930(v1->f0x110_32);
    if (v2 != 0) {
        v3 = ((struct s_144885f70_33 *)(*(ptr_u *)(v1->f0x418_64 + ((uint64_t)a1->f0x8_32 << 3))));
        if (v3 != NULL) {
            v4 = v1->f0x84_32;
            v5 = *(uint32_u *)(v1->f0x48_64 + 96);
            *(uint32_u *)local_d0 = v5;
            *(uint32_u *)local_d8 = v5;
            *(uint32_u *)&local_d0[4] = v4;
            *(uint64_u *)local_60 = v2;
            *(uint32_u *)&local_d8[4] = v4;
            *(uint32_u *)&local_60[12] = 0;
            *(uint128_u *)&local_60[24] = 0;
            *(uint64_u *)&local_60[48] = 0;
            *(uint32_u *)&local_60[68] = 0;
            *(uint32_u *)&local_60[8] = *(uint32_u *)(v3->f0x8_64 + 8);
            *(uint32_u *)&local_60[16] = a1->f0xc_32;
            *(uint64_u *)&local_60[56] = v3->f0x20_64;
            v6 = v3->f0x28_32;
            *(ptr_u *)local_80 = local_d8;
            *(ptr_u *)&local_80[8] = (void *)sub_144886090;
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            *(ptr_u *)local_a0 = local_d0;
            *(ptr_u *)&local_a0[8] = (void *)sub_1448860d0;
            *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
            *(uint32_u *)&local_60[64] = v6;
            *(uint16_u *)&local_60[40] = 0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            v2 = sub_141978b10(((struct s_141978cc0_0 *)(local_60)), local_a0, local_80, local_c8);
            v3->f0x2c_32 = v2;
        }
    }
    return v2;
}

void sub_144886090(struct s_144886090_0 *a1, uint32_t a2)
{
    uint8_t local_28[16];

    ((struct class_14670d520 *)((struct class_14670d520 *)local_28))->ctor(a1->f0x0_32, 0);
    sub_143162830(*(uint64_u *)&local_28[8], a1->f0x4_32, a2);
    return;
}

void sub_1448860d0(struct s_1448860d0_0 *a1, uint32_t a2, struct s_144892620_1 *a3)
{
    uint8_t local_30[16];

    ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->ctor(a1->f0x0_32, 0);
    sub_143162750(*(uint64_u *)&local_30[8], a1->f0x4_32, a2, a3);
    return;
}

int32_t sub_144886110(struct class_1466851e0 *a1)
{
    struct s_144886110_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144886110_32 *)a1->f0x48_64;
    if (((uint8_t)sub_145228e20(((struct s_14023d040_32 *)(v1->f0x8_64)), v1->f0x48_32) == 0 && (v1->f0x4d_8 & 1) == 0) || *(uint8_t *)(a1->f0x8_64 + 90) == 1) {
        return sub_140662aa0(((struct class_1466857a0 *)(a1)));
    }
    return 0;
}

void class_1466857a0::sub_144886160()
{
    bool v1;
    struct s_144886160_32 *v2;
    uint64_t v3, v9, v10, v15, v16, v24, v25, v30, v31, v41, v42, v48, v49;
    struct s_144886160_35 *v4;
    uint32_t v5, v6, v11, v17, v18, v19, v21, v22, v26, v32, v33, v34, v35, v37, v38, v43, v50, v51, v52;
    void *v7, *v8, *v14, *v23, *v29, *v39, *v40, *v46, *v47;
    struct s_144886160_36 *v12;
    uint32_t v13, v28, v45;
    struct s_144886160_38 *v20;
    struct s_144886160_39 *v27;
    struct s_144886160_33 *v36;
    struct s_144886160_34 *v44;
    uint32_t local_24;
    uint64_t local_20;

    v1 = this->f0x118_64 != 0;
    v2 = (struct s_144886160_32 *)sub_141c96640(((struct s_14023e560_33 *)(this->f0x8_64)));
    if (__builtin_expect(!!(((v2 == NULL) | v1) != 0), 0)) {
        return;
    }
    v3 = VCALL(v2, 1)(v2);
    if (v3 == *(uint64_u *)&g_146df4c58) {
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v4 == NULL) {
            return;
        }
        v5 = v2->f0x8_32;
        if (v5 == 0) {
            return;
        }
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v6 = v4->f0x14_32;
            if (v6 == 0) {
                return;
            }
            v7 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = (uint64_t)v6 << 2;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                v12 = ((struct s_144886160_36 *)(((char *)(v8)) + v11));
                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                v10 = v10 + 4;
                if (v9 == v10) {
                    return;
                }
            }
        } else {
            v13 = v4->f0x14_32 - 1;
            if (v13 < 0) {
                return;
            }
            v14 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v13;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v17 << 2));
                v12 = ((struct s_144886160_36 *)(((char *)(v8)) + v18));
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v12 : (uint64_t)v18) + 32);
                if (v19 == v5) break;
                if (v19 > v5) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    return;
                }
            }
        }
        if (v12 == NULL) {
            return;
        }
        if (v12->f0x19_8 != 1) {
            return;
        }
        sub_140019da0(*(uint32_u *)(v12->f0x10_64 + 16), &local_24);
        v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
        if (v20 == NULL) {
            return;
        }
        v21 = local_24;
        if (v21 == 0) {
            return;
        }
        if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
            v22 = v20->f0x14_32;
            if (__builtin_expect(!!(v22 == 0), 1)) {
                return;
            }
            v23 = (void *)v20->f0x18_64;
            v24 = (uint64_t)v22 << 2;
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)(((char *)(v23)) + v25);
                v27 = ((struct s_144886160_39 *)(((char *)(v8)) + v26));
                if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v21) break;
                v25 = v25 + 4;
                if (v24 == v25) {
                    return;
                }
            }
        } else {
            v28 = v20->f0x14_32 - 1;
            if (v28 < 0) {
                return;
            }
            v29 = (void *)v20->f0x18_64;
            v30 = 0;
            v31 = (uint32_t)v28;
            for (;;) {
                v32 = (uint32_t)(v30 + v31) >> 1;
                v33 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v32 << 2));
                v27 = ((struct s_144886160_39 *)(((char *)(v8)) + v33));
                v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v27 : (uint64_t)v33) + 32);
                if (v34 == v21) break;
                if (v34 > v21) {
                    v31 = v32 - 1;
                } else {
                    v30 = v32 + 1;
                }
                if ((int32_t)v30 > (int32_t)v31) {
                    return;
                }
            }
        }
        if (v27 == NULL || v27->f0x19_8 != 1) {
            return;
        }
        sub_140198500(*(uint64_u *)(v27->f0x10_64 + 24), &local_20);
        this->f0x118_64 = local_20;
        v35 = 1;
    } else {
        if (v3 != *(uint64_u *)&g_146df4d68) {
            return;
        }
        v36 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (v36 == NULL) {
            return;
        }
        v37 = v2->f0x8_32;
        if (v37 == 0) {
            return;
        }
        if (v36->f0x20_8 != 1 || v36->f0x21_8 == 1) {
            v38 = v36->f0x14_32;
            if (__builtin_expect(!!(v38 == 0), 0)) {
                return;
            }
            v39 = (void *)v36->f0x18_64;
            v40 = *(ptr_u *)&g_14ab83ec0;
            v41 = (uint64_t)v38 << 2;
            v42 = 0;
            for (;;) {
                v43 = *(uint32_u *)(((char *)(v39)) + v42);
                v44 = ((struct s_144886160_34 *)(((char *)(v40)) + v43));
                if (*(uint32_u *)((v43 != 0 ? (uint64_t)v44 : (uint64_t)v43) + 32) == v37) break;
                v42 = v42 + 4;
                if (v41 == v42) {
                    return;
                }
            }
        } else {
            v45 = v36->f0x14_32 - 1;
            if (v45 < 0) {
                return;
            }
            v46 = (void *)v36->f0x18_64;
            v47 = *(ptr_u *)&g_14ab83ec0;
            v48 = 0;
            v49 = (uint32_t)v45;
            for (;;) {
                v50 = (uint32_t)(v48 + v49) >> 1;
                v51 = *(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 2));
                v44 = ((struct s_144886160_34 *)(((char *)(v47)) + v51));
                v52 = *(uint32_u *)((v51 != 0 ? (uint64_t)v44 : (uint64_t)v51) + 32);
                if (v52 == v37) break;
                if (v52 > v37) {
                    v49 = v50 - 1;
                } else {
                    v48 = v50 + 1;
                }
                if ((int32_t)v48 > (int32_t)v49) {
                    return;
                }
            }
        }
        if (__builtin_expect(!!(v44 == NULL || v44->f0x19_8 != 1), 1)) {
            return;
        }
        sub_140198500(*(uint64_u *)(v44->f0x10_64 + 24), &local_20);
        this->f0x118_64 = local_20;
        v35 = 2;
    }
    this->f0x434_32 = v35;
    return;
}

void class_1466857a0::sub_144886470()
{
    struct s_144886470_32 *v1;
    uint32_t v2, v3, v5, v12, v15, v16;
    void *v4, *v6, *v8, *v9, *v14, *v17;
    uint64_t v7, v10, v11, v13;

    ((struct class_1466851e0 *)(this))->sub_144883190();
    v1 = (struct s_144886470_32 *)this->f0x8_64;
    v2 = v1->f0x84_32;
    if (this->f0x410_32 >= v2) {
        v3 = v2;
    } else {
        if (v2 < 3) {
            v4 = ((char *)((void *)this)) + 1056;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        }
        v5 = this->f0x414_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0x418_64)), (uint64_t)v5 << 3);
        }
        v6 = (void *)this->f0x418_64;
        if (((v6 == NULL) | ((uint64_t)this + 1056 == (uint64_t)v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        this->f0x418_64 = (uint64_t)v4;
        this->f0x410_32 = v2;
        v1 = (struct s_144886470_32 *)this->f0x8_64;
        v3 = v1->f0x84_32;
    }
    if (v3 == 0) {
        return;
    }
    v7 = v3;
    v8 = ((char *)((void *)this)) + 1056;
    v9 = (void *)v1->f0x88_64;
    v10 = (v7 << 3) + (v7 << 5);
    do {
        v11 = VCALL(v9, 1)(v9);
        v12 = this->f0x414_32;
        if (v12 != this->f0x410_32) {
            v13 = v12;
            v14 = (void *)this->f0x418_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            if (v15 < 3) {
                v16 = v12;
                v14 = v8;
            } else {
                v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v16 = this->f0x414_32;
            }
            if (v16 != 0) {
                memcpy(v14, ((void *)(this->f0x418_64)), (uint64_t)v16 << 3);
            }
            v17 = (void *)this->f0x418_64;
            if (((v17 == NULL) | (v8 == v17)) == 0) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            this->f0x418_64 = (uint64_t)v14;
            this->f0x410_32 = v15;
            v13 = this->f0x414_32;
        }
        this->f0x414_32 = v13 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        v9 = ((char *)(v9)) + 40;
        v10 = v10 - 40;
    } while (v10 != 0);
    return;
}

struct class_146688720 *sub_144886610(uint64_t a1)
{
    struct class_146688720 *v1;
    void *v2;

    v1 = (struct class_146688720 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v2 = ((char *)((void *)v1)) + 32;
    v1->vt = ((struct class_146688720_vtbl *)((void *)&g_146688720));
    sub_1451e87f0(((struct s_1401807d0_0 *)(v2)));
    v1->f0x2c_32 = 0xffffffff;
    sub_1451e8820(((struct s_1401807d0_0 *)(v2)));
    return v1;
}

struct class_146688720 *sub_144886670(uint64_t a1, void *a2)
{
    struct class_146688720 *v1;
    void *v2;

    v1 = ((struct class_146688720 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v2 = ((char *)((void *)v1)) + 32;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146688720_vtbl *)((void *)&g_146688720));
    sub_1451e87f0(((struct s_1401807d0_0 *)(v2)));
    v1->f0x2c_32 = 0xffffffff;
    sub_1451e8820(((struct s_1401807d0_0 *)(v2)));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}

void class_146688720::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df3d38)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_1466854c0 *sub_144886710(uint64_t a1)
{
    struct class_1466854c0 *v1;

    v1 = (struct class_1466854c0 *)sub_144f97130(1408);
    ((struct class_1466854c0 *)(v1))->ctor(a1);
    sub_144883180(((struct class_1466851e0 *)(v1)));
    return v1;
}

void class_1466854c0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df1b08)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1466854c0::vf26(struct s_14023f840_35 *a2)
{
    struct s_144886790_32 *v1;
    struct s_144886790_33 *v2;
    struct s_144886790_35 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_144886790_36 *v5;
    struct s_144886790_37 *v6;
    void *v7;
    uint32_t v8, v11;
    uint64_t v9, v12;
    uint8_t v10, v14;
    struct s_144886790_38 *v13;
    uint32_t local_30;

    if ((uint32_t)sub_140ce9b60(this) != 0) {
        return;
    }
    v1 = (struct s_144886790_32 *)sub_144eae890(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 3) {
        return;
    }
    v2 = (struct s_144886790_33 *)sub_1404e2c40(a2->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    if (sub_144eb3750(v2->f0x9c_32) != (uint64_t)v1) {
        return;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 183) & 0x20) != 0) {
        return;
    }
    v3 = (struct s_144886790_35 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
        v5 = (struct s_144886790_36 *)sub_144eb7510(v4, 1);
        if (v5 == NULL) {
            v6 = (struct s_144886790_37 *)sub_144eb7510(v4, 141);
            if (v6 == NULL) goto L_b16;
            v7 = (void *)v6->f0x240_64;
            if (v7 == NULL) goto L_b16;
            v8 = v6->f0x190_32;
        } else {
            v7 = (void *)v5->f0xa10_64;
            if (v7 == NULL) goto L_b16;
            v8 = v5->f0xa70_32;
        }
        sub_1454f86a0(((struct s_140005030_32 *)(&local_30)), *(uint32_u *)(this->f0x48_64 + 96), 0);
        if (local_30 == v8) {
            VCALL(v7, 5)(v7, 0, 0);
        }
    }
L_b16:
    v9 = VCALL(a2, 17)(a2);
    if ((uint8_t)v9 == 0) {
        v10 = 2;
        v11 = 1;
    } else {
        v12 = sub_140ce9b60(((struct class_1466854c0 *)(a2)));
        v10 = ((uint32_t)v12 == 1) << 1;
        v11 = v12;
    }
    this->f0x175_8 = (this->f0x175_8 & 0xfd) | v10;
    v13 = (struct s_144886790_38 *)this->f0x48_64;
    v14 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   ^ 1;
    sub_140ce9900(v13, ((struct s_14023dde0_0 *)(this)), v14, v11, 0, 1, 0);
    return;
}

void class_1466854c0::vf46()
{
    this->f0x78_32 = this->f0x78_32 | 0x40c0503;
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf46(); return;
}

uint64_t class_1466854c0::vf69()
{
    struct s_144886910_32 *v1;

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf69();
    v1 = (struct s_144886910_32 *)sub_144eae890(this->f0x110_32);
    if (v1 != NULL) {
        v1 = (struct s_144886910_32 *)sub_144fdf400(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1404dfa80(((struct class_14651f600 *)(v1)), 0);
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1466854c0::vf70()
{
    struct s_144886960_32 *v1;

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf70();
    v1 = (struct s_144886960_32 *)sub_144eae890(this->f0x110_32);
    if (v1 != NULL) {
        v1 = (struct s_144886960_32 *)sub_144fdf400(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1404dfa80(((struct class_14651f600 *)(v1)), 1);
        }
    }
    return (uint64_t)v1;
}

void class_1466854c0::vf74(uint32_t a2)
{
    uint8_t v1;
    struct s_1448869b0_32 *v2;
    struct s_1448869b0_33 *v3;

    v1 = this->f0x310_8;
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf74(a2);
    if (v1 != this->f0x310_8) {
        v2 = (struct s_1448869b0_32 *)sub_144eae890(this->f0x110_32);
        if (v2 != NULL) {
            v3 = (struct s_1448869b0_33 *)sub_144ef6280(v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x22_8 = v3->f0x22_8 | 1;
            }
        }
    }
    return;
}

int8_t class_1466854c0::vf85()
{
    return this->f0x440_32 != -1;
}

int32_t class_1466854c0::vf87()
{
    struct class_1466854c0 *self = this;
    struct s_144886a10_33 *v1;
    uint32_t v2, v3, v6, v7, v62, v67;
    uint64_t v4, v65, v68, v71;
    struct s_144886a10_34 *v5, *v66;
    void *v8, *v70;
    v256_t v9, v60;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct s_144886a10_32 *v61;
    bool v63;
    uint16_t v64;
    struct s_1450cb0e0_0 *v69;
    uint32_t local_38c;
    uint8_t local_388[12];
    uint64_t local_378;
    uint32_t local_370;
    uint32_t local_36c;
    uint8_t local_368[64];
    uint8_t local_320[20];
    uint8_t local_308[44];
    uint8_t local_2a8[16];
    uint8_t local_298[280];
    uint64_t local_168;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];

    if (sub_144dd0bd0(self->f0x110_32) != 0) {
        return 5;
    }
    if (self->f0x440_32 != -1) {
        return 4;
    }
    local_38c = 0x3fffff;
    v1 = (struct s_144886a10_33 *)sub_1400bf810(*(uint64_u *)(self->f0x118_64 != 0 ? (uint64_t)&self->f0x118_64 : self->f0x8_64 + 56), &local_38c, 0);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x99_8 & 7) != 6), 0)) {
        return 0;
    }
    v2 = local_38c;
    if ((~v2 & 0x3fffff) == 0) {
        return 0;
    }
    self->sub_144887240(&local_36c);
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_388)));
    v3 = local_36c;
    if (v3 != 0) {
        sub_141285c70(((struct s_1405e81e0_0 *)(local_298)), v2, v3);
        *(uint32_u *)&local_388[8] = *(uint32_u *)&local_298[8];
        v4 = *(uint64_u *)local_298;
        *(uint64_u *)local_388 = v4;
        if ((uint32_t)v4 == 0) {
            return 0;
        }
    }
    ((struct class_14671b038 *)((struct class_14671b038 *)local_308))->ctor();
    *(ptr_u *)local_308 = (void *)&g_14671dde8;
    *(uint128_t *)local_2a8 = 0;
    local_370 = 0;
    v5 = (struct s_144886a10_34 *)self->f0x48_64;
    v6 = (uint32_t)sub_140ddf8d0(v5, self->f0x84_32, v5->f0x43c_32 - 6 < 4, ((struct class_14671dde8 *)(local_308)), ((uint64_t)(&local_370)), 0, 0, 0, 1);
    if (v6 == 2) {
        v7 = 1;
    } else {
        sub_1450fcdd0(((struct s_14023cbc0_0 *)(self->f0x48_64)), local_298);
        v8 = *(ptr_u *)(*(uint64_u *)local_298 + 8);
        v9 = *(v256_u *)(((char *)(v8)) + 48);
        *(v256_u *)local_368 = *(v256_u *)(((char *)(v8)) + 16);
        v10 = *(uint128_t *)&local_368[32];
        *(v256_u *)&local_368[32] = v9;
        v11 = *(uint128_t *)&local_368[16];
        v12 = *(uint128_t *)local_368;
        v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v24 = rsqrtps(v18);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v12);
        v26 = rsqrtps(v17);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v11);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v10);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v27), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v25), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_shuffle32x4(v_fmul32x4(v27, v25), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v23) & v_eq32x4(v23, v23)) != 0) {
            *(uint64_u *)local_368 = 0x3f800000;
            *(uint64_u *)&local_368[8] = 0;
            *(uint64_u *)&local_368[24] = 0;
            *(uint64_u *)&local_368[16] = 0x3f80000000000000;
            *(uint64_u *)&local_368[32] = 0;
            *(uint64_u *)&local_368[40] = 0x3f800000;
        }
        if (v6 == 1) {
            if (9999999000.0f > *(float_u *)&local_308[40] && 9999999000.0f > *(float_u *)&local_308[24]) {
                sub_14199db00(local_298, local_308, 0);
                v35 = *(uint128_t *)&local_298[16];
                v36 = *(uint128_t *)&local_298[32];
                v37 = *(uint128_t *)local_298;
                v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v39 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v44 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = rsqrtps(v43);
                v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v37);
                v50 = rsqrtps(v42);
                v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v35);
                v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v36);
                v53 = v_shuffle32x4(v_fmul32x4(v52, v51), 0, 0, 1, 2, 7);
                v54 = v_shuffle32x4(v_fmul32x4(v52, v49), 0, 0, 1, 2, 7);
                v55 = v_shuffle32x4(v_fmul32x4(v51, v49), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v59 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v59), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v43, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v42) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v59, v59)) == 0), 0)) {
                    v60 = *(v256_u *)local_298;
                    *(v256_u *)&local_368[32] = *(v256_u *)&local_298[32];
                    *(v256_u *)local_368 = v60;
                }
            }
        }
        v61 = (struct s_144886a10_32 *)self->f0x8_64;
        v62 = v61->f0x90_32;
        v63 = (uint8_t)sub_144887260(((struct s_140096f50_46 *)(v61))) == 0;
        if (v63) {
            v64 = ((uint64_t)(uint8_t)sub_144887280(self) << 2) + 1;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(3, 0,   &v65);
            v64 = v65;
        }
        v66 = (struct s_144886a10_34 *)self->f0x48_64;
        v67 = v66->f0x60_32;
        *(ptr_u *)&local_320[8] = v66;
        *(uint32_u *)local_320 = self->f0x84_32;
        local_378 = (uint64_t)self;
        *(uint32_u *)&local_320[16] = v67;
        sub_1409ac2e0(((struct s_1409ac2e0_0 *)(local_298)), &local_38c, local_368);
        v68 = *(uint64_u *)local_388;
        *(uint16_u *)local_298 = v64;
        *(uint8_t *)&local_298[8] = 29;
        *(uint64_u *)&local_298[84] = v68;
        *(uint32_u *)&local_298[92] = *(uint32_u *)&local_388[8];
        *(uint32_u *)&local_298[160] = v62;
        *(uint8_t *)&local_298[97] = 1;
        *(uint8_t *)&local_298[107] = (uint8_t)sub_144886110(((struct class_1466851e0 *)(self)));
        if (!v63) {
            *(uint8_t *)&local_298[106] = 1;
            *(uint8_t *)&local_298[111] = 1;
        }
        *(ptr_u *)local_c8 = local_320;
        *(ptr_u *)&local_c8[8] = (void *)sub_1448872b0;
        *(ptr_u *)&local_c8[16] = (void *)sub_141b7b630;
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        *(ptr_u *)local_e8 = &local_378;
        *(ptr_u *)&local_e8[8] = (void *)sub_1448872d0;
        *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        self->f0x440_32 = (uint32_t)sub_140c4ff40(local_e8, local_c8, local_128, ((struct s_140c4ff40_3 *)(local_298)), 25, ((uint64_t)(local_108)));
        v69 = (struct s_1450cb0e0_0 *)local_168;
        if (v69 != NULL) {
            sub_1450cb0e0(v69, &local_168);
        }
        local_168 = 0;
        v70 = *(ptr_u *)&local_298[272];
        if (v70 != NULL) {
            VCALL(v70, 2)(v70);
        }
        v7 = 3;
    }
    *(ptr_u *)local_308 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_2a8)));
    v71 = *(uint64_u *)&local_2a8[8];
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    return v7;
}

void class_1466854c0::vf88()
{
    struct s_144887160_1 *v1;

    v1 = (struct s_144887160_1 *)sub_144eae890(this->f0x110_32);
    sub_144887160(((struct s_140658030_1 *)(this->f0x48_64)), v1); return;
}

void sub_144887160(struct s_144887160_0 *a1, struct s_144887160_1 *a2)
{
    struct s_144887160_32 *v1;
    uint32_t v2, v3;
    uint32_t local_34;
    uint8_t local_30[32];

    if (a2 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
        *(ptr_u *)local_30 = &local_34;
        local_34 = v3 | v2;
        *(ptr_u *)&local_30[8] = (void *)sub_144887200;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_140242550(local_30);
        if (a1 != NULL) {
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
                a1->f0xaa8_32 = 0;
            }
        }
    }
    return;
}

int8_t sub_144887200(void *a1)
{
    struct s_144887200_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    return sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a1 & 0x1ffff) * v1->f0x8_32 + 156)))), 1);
}

void class_1466854c0::sub_144887240(void *a2)
{
    struct class_1466854c0 *self = this;
    *(uint32_u *)a2 = *(uint32_u *)(self->f0x43c_32 != 0 ? (uint64_t)&self->f0x43c_32 : self->f0x8_64 + 148);
    return;
}

int8_t sub_144887260(struct s_144887460_0 *a1)
{
    bool v1;

    v1 = sub_144887460(a1) != 0;
    return v1;
}

int8_t sub_144887280(struct class_1466854c0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144887280_32 *v3;

    v1 = sub_144887430(((struct s_140247610_32 *)(a1->f0x8_64)));
    if (v1 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_144887280_32 *)a1->f0x48_64;
        v2 = (v3->f0x84_8 & 4) >> 2;
    }
    return v2;
}

void sub_1448872b0(struct s_1448872b0_0 *a1, uint32_t a2)
{
    sub_1448873f0(a1->f0x10_32, ((void *)(a1->f0x8_64)), a1->f0x0_32, a2); return;
}

uint64_t sub_1448872d0(void *a1, uint64_t a2, struct s_1448872e0_1 *a3)
{
    return sub_1448872e0(((struct s_14023dde0_0 *)(*(uint64_u *)a1)), a3);
}

uint64_t sub_1448872e0(struct s_1448872e0_0 *a1, struct s_1448872e0_1 *a2)
{
    uint32_t v1, v3, v6, v8, v11;
    struct s_1448872e0_32 *v2;
    struct s_1448872e0_33 *v4;
    struct s_1448872e0_34 *v5;
    struct s_1448872e0_35 *v7;
    uint64_t v9;
    struct s_1448872e0_36 *v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1448872e0_32 *)sub_140bb8540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x10_8 = v2->f0x10_8 | 8;
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_1448872e0_33 *)sub_144e591d0(v3);
    if (v4 != NULL) {
        v4->f0x10_8 = v4->f0x10_8 | 0x10;
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_1448872e0_34 *)sub_144ef6280(v3);
    if (v5 != NULL) {
        v5->f0x22_8 = v5->f0x22_8 & 0xfe;
    }
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf98(7);
    v6 = a2->f0x9c_32;
    v7 = (struct s_1448872e0_35 *)sub_144fdf400(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = sub_140dfcc20(v7->f0x8_64);
        sub_140dfcf70(((struct class_14651f600 *)(v7)), (uint32_t)v9);
        v8 = a2->f0x9c_32;
    }
    sub_142086190(v8);
    v10 = (struct s_1448872e0_36 *)sub_1450bb780(a2->f0x9c_32);
    if (v10 != NULL) {
        sub_1415a7a10(v10->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
    }
    v11 = *(uint32_u *)(a1->f0x8_64 + 168);
    if (v11 != 0) {
        sub_140d91ee0(a2, v11, 0);
    }
    a1->f0x440_32 = 0xffffffff;
    sub_140ce9d70(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    return sub_1418d3b90(a1, 0);
}

void sub_1448873f0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_30[16];

    ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->ctor(a1, 0);
    ((struct class_14670d520 *)(local_30))->sub_14315c730(a2, a3, a4);
    return;
}

uint64_t sub_144887430(struct s_144887430_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x60_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1);
            if (v2 == *(uint64_u *)&g_146df16b8) {
                return (uint64_t)v1;
            }
        }
    }
    return 0;
}

uint64_t sub_144887460(struct s_144887460_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x60_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1);
            if (v2 == *(uint64_u *)&g_146df1698) {
                return (uint64_t)v1;
            }
        }
    }
    return 0;
}
