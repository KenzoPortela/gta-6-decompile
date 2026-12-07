#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/animation/animation_14036d260.h"
#include "americas/src/sub_story/game/task/ai_1403ac7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140411760.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140434bc0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc790.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_1405e1120.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409dd600.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/audio/audio_140be4ed0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/physics/physics_140c0dba0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd990.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140de04a0.h"
#include "americas/src/sub_story/game/control/control_140dea290.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0840.h"
#include "americas/src/sub_story/game/audio/audio_1413ac900.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b42f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"
#include "americas/src/sub_story/game/stats/stats_1413c6ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/camera/camera_141651150.h"
#include "americas/src/sub_story/game/renderer/renderer_141742aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ffc0.h"
#include "americas/src/sub_story/game/audio/audio_1417a7eb0.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/streaming/streaming_141834d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18680.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/network/network_141d40020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/script/script_141d57640.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd0350.h"
#include "americas/src/sub_story/game/system/system_141e1ca40.h"
#include "americas/src/sub_story/game/peds/peds_141fca800.h"
#include "americas/src/sub_story/game/peds/peds_141fcb850.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda690.h"
#include "americas/src/sub_story/game/renderer/renderer_142086190.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/peds/peds_1424b6e50.h"
#include "americas/src/sub_story/game/task/ai_142571090.h"
#include "americas/src/sub_story/game/physics/physics_142673bf0.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/task/ai_14282ff10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853410.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0180.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b1eee0.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ba85e0.h"
#include "americas/src/sub_story/game/camera/camera_142bc7e50.h"
#include "americas/src/sub_story/game/camera/camera_142bc7f10.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142d9c490.h"
#include "americas/src/sub_story/game/peds/peds_142d9f320.h"
#include "americas/src/sub_story/game/peds/peds_142db3760.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/scene/scene_14308abc0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_14315d4d0.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/peds/peds_1437e1bd0.h"
#include "americas/src/sub_story/game/peds/peds_1437e1ce0.h"
#include "americas/src/sub_story/game/task/ai_143811d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b23d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b23d70.h"
#include "americas/src/sub_story/game/network/network_143b23d80.h"
#include "americas/src/sub_story/game/system/system_143b54100.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/stats/stats_143b77bb0.h"
#include "americas/src/sub_story/game/stats/stats_143b77eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ba3a20.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1450ea240.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/camera/camera_1452804d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/renderer/renderer_1456faca0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/task/ai_14572bca0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/audio/audio_14576b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"
#include "americas/src/sub_story/game/stats/stats_1457d65d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db5e0.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/network/network_14586a4c0.h"
#include "americas/src/sub_story/game/stats/stats_1458978e0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd930.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d370.h"
#include "americas/src/sub_story/game/renderer/renderer_145a6ff00.h"
#include "americas/src/sub_story/game/audio/audio_145a87a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03cb0.h"
#include "americas/src/sub_story/game/animation/animation_145b269c0.h"
#include "americas/src/sub_story/game/peds/peds_145b727f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb6220.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/scene/scene_145bdacc0.h"
#include "americas/src/sub_story/game/scene/scene_145bdb450.h"
#include "americas/src/sub_story/game/animation/animation_145bdf110.h"
#include "americas/src/sub_story/game/audio/audio_145c0ef80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c20c00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30cf0.h"
#include "americas/src/sub_story/game/task/ai_145c59470.h"
#include "americas/src/sub_story/game/streaming/streaming_145c72230.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79df0.h"
#include "americas/src/sub_story/game/peds/peds_145cc9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c740.h"
#include "americas/src/sub_story/game/task/ai_145d9a570.h"
#include "americas/src/sub_story/game/task/ai_145d9a5a0.h"
#include "americas/src/sub_story/game/peds/peds_145d9a860.h"
#include "americas/src/sub_story/game/audio/audio_145e13130.h"
#include "americas/src/sub_story/game/stats/stats_145eb8450.h"
#include "americas/src/sub_story/game/scene/scene_145ecb540.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9420.h"
#include "americas/src/sub_story/game/network/network_145f04730.h"
#include "americas/src/sub_story/game/audio/audio_145f0c2d0.h"
#include "americas/src/sub_story/game/animation/animation_145f18250.h"

void sub_141eb9c20(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = *(uint32_u *)&g_147894c48;
    if (v1 == 0) {
        *(uint32_u *)&g_147894c4c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147894c50;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 24)));
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
        }
        v8 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 48)));
            v9 = ((char *)(v5)) + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
        }
        v11 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 72)));
            v12 = ((char *)(v5)) + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
        }
        v14 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 96)));
            v15 = ((char *)(v5)) + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
        }
        v17 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 120)));
            v18 = ((char *)(v5)) + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint64_u *)v18 = 0;
        }
        v20 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 144)));
            v21 = ((char *)(v5)) + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint64_u *)v21 = 0;
        }
        v23 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 168)));
            v24 = ((char *)(v5)) + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        }
        v26 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 192)));
            v27 = ((char *)(v5)) + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint64_u *)v27 = 0;
        }
        v29 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 216)));
            v30 = ((char *)(v5)) + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint64_u *)v30 = 0;
        }
        v32 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 240)));
            v33 = ((char *)(v5)) + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint64_u *)v33 = 0;
        }
        v35 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 264)));
            v36 = ((char *)(v5)) + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint64_u *)v36 = 0;
        }
        v38 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 288)));
            v39 = ((char *)(v5)) + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint64_u *)v39 = 0;
        }
        v41 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 312)));
            v42 = ((char *)(v5)) + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint64_u *)v42 = 0;
        }
        v44 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 336)));
            v45 = ((char *)(v5)) + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint64_u *)v45 = 0;
        }
        v47 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 360)));
            v48 = ((char *)(v5)) + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)v48 = 0;
        }
        v50 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
        *(uint8_t *)v50 = 128;
        sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 384)));
        v51 = ((char *)(v5)) + 392;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint64_u *)v51 = 0;
    continue_b66:
        v4 = v4 + 400;
    } while (v3 != v4);
    *(uint32_u *)&g_147894c4c = 0;
    return;
}

void sub_141eb9fd0(void)
{
    uint64_t v1, v3, v4;
    int8_t v2;
    uint32_t v5, v6, v7;
    uint8_t local_138[40];
    uint8_t local_110[8];
    uint8_t local_108[68];
    uint8_t local_b8[16];
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint8_t local_78[24];
    uint8_t local_60[24];
    uint8_t local_48[24];

    sub_144daa2b0(local_110);
    sub_14374f2d0();
    sub_142476a30();
    sub_14186c9c0(sub_142489360());
    sub_141a0ddb0();
    *(uint64_u *)&local_108[11] = 0x161b26e124221412;
    *(uint64_u *)&local_108[19] = 0xbdeb1d1e2c282a15;
    *(uint64_u *)local_108 = 0xd9e3161613121306;
    *(uint64_u *)&local_108[8] = 0xe1242214120e141e;
    *(uint8_t *)&local_108[27] = 1;
    v1 = 0;
    v2 = 93;
    do {
        v3 = (uint64_t)local_138 + v1;
        *(uint8_t *)(v3 + 76) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 27);
    sub_14249a480(&local_108[28]);
    if (*(uint8_t *)&local_108[27] == 1) {
        v4 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_138 + v4 + 103) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    *(v256_t *)&g_148fcf880 = v256(0x1fff00001fff, 0x1fff00001fff, 0x1fff00001fff, 0x1fff00001fff);
    *(v256_t *)&g_148fcf8a0 = v256(0x1fff00001fff, 0x1fff00001fff, 0x1fff00001fff, 0x1fff00001fff);
    *(uint64_u *)&g_148fcf8c0 = 0x1fff00001fff;
    sub_145bdacc0();
    v5 = *(uint32_u *)&g_148fcf8e0;
    v6 = *(uint32_u *)&g_148fcf900;
    *(ptr_u *)&g_148fdc508 = (void *)sub_143750cb0;
    v7 = (uint32_t)*(uint8_t *)&g_148fcf8d4 * 0x1010101;
    *(uint128_u *)&g_148fcf8e4 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    *(uint32_u *)&g_148fcf8d5 = v7;
    *(uint8_t *)&g_148fcf8d9 = v7;
    *(uint32_u *)&g_148fcf8f4 = v5;
    *(uint128_u *)&g_148fcf904 = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0);
    *(uint32_u *)&g_148fcf914 = v6;
    ((uint64_t (*)(FD_ANYARGS))sub_1450cf790)((uint8_t)v5, (uint8_t)v6);
    sub_145e13130();
    *(uint64_u *)&g_148fdc510 = ((uint64_u)(sub_141adcc20(((void *)("standard_rdp_base")), 0)));
    *(uint16_u *)&g_148fcf92e = (uint16_t)sub_1408e8930(0xfa3e02f7, 0);
    *(uint16_u *)&g_148fcf930 = (uint16_t)sub_1408e8930(0x362be893, 0);
    ((void (*)(FD_ANYARGS))sub_1450d6c20)(147);
    sub_145d8c740();
    *(uint16_u *)&g_148fcf932 = (uint16_t)sub_1408e8930(0x47c50087, 0);
    *(uint16_u *)&g_148fcf934 = (uint16_t)sub_1408e8930(0x411d8e36, 0);
    *(uint16_u *)&g_148fcf936 = (uint16_t)sub_1408e8930(0x738c9838, 0);
    *(uint16_u *)&g_148fcf938 = (uint16_t)sub_1408e8930(0xbfcd9d5a, 0);
    *(uint16_u *)&g_148fcf93a = (uint16_t)sub_1408e8930(0x4a536606, 0);
    *(uint16_u *)&g_148fcf93c = (uint16_t)sub_1408e8930(0xbb02fef2, 0);
    *(uint16_u *)&g_148fcf93e = (uint16_t)sub_1408e8930(0xbd93bf83, 0);
    *(uint16_u *)&g_148fcf940 = (uint16_t)sub_1408e8930(0x136d4af8, 0);
    *(uint16_u *)&g_148fcf942 = (uint16_t)sub_1408e8930(0x8b4f7d5f, 0);
    *(uint16_u *)&g_148fcf944 = (uint16_t)sub_1408e8930(0x9af567b1, 0);
    *(uint16_u *)&g_148fcf946 = (uint16_t)sub_1408e8930(0x499a0edc, 0);
    *(uint16_u *)&g_148fcf948 = (uint16_t)sub_1408e8930(0x514e9dcd, 0);
    *(uint16_u *)&g_148fcf94a = (uint16_t)sub_1408e8930(0xbfbd3bec, 0);
    *(uint16_u *)&g_148fcf94c = (uint16_t)sub_1408e8930(0x49e03c5c, 0);
    *(uint16_u *)&g_148fcf94e = (uint16_t)sub_1408e8930(0xf580bdf0, 0);
    *(uint16_u *)&g_148fcf950 = (uint16_t)sub_1408e8930(0x839500c2, 0);
    *(uint16_u *)&g_148fcf952 = (uint16_t)sub_1408e8930(0xc6f8aaee, 0);
    *(uint16_u *)&g_148fcf954 = (uint16_t)sub_1408e8930(0x30940d63, 0);
    *(uint16_u *)&g_148fcf956 = (uint16_t)sub_1408e8930(0xd9068683, 0);
    *(uint16_u *)&g_148fcf958 = (uint16_t)sub_1408e8930(0xcba7b0ba, 0);
    *(uint16_u *)&g_148fcf95a = (uint16_t)sub_1408e8930(0x12a7c75b, 0);
    *(uint16_u *)&g_148fcf95c = (uint16_t)sub_1408e8930(0x861c93f6, 0);
    *(uint16_u *)&g_148fcf95e = (uint16_t)sub_1408e8930(0x2f0cf128, 0);
    *(uint16_u *)&g_148fcf960 = (uint16_t)sub_1408e8930(0xeb65cd29, 0);
    *(uint16_u *)&g_148fcf962 = (uint16_t)sub_1408e8930(0xfac22be4, 0);
    *(uint16_u *)&g_148fcf964 = (uint16_t)sub_1408e8930(0x60973391, 0);
    *(uint16_u *)&g_148fcf966 = (uint16_t)sub_1408e8930(0x822f6c34, 0);
    *(uint16_u *)&g_148fcf968 = (uint16_t)sub_1408e8930(0x978b187c, 0);
    *(uint16_u *)&g_148fcf96a = (uint16_t)sub_1408e8930(0x2eff8ebe, 0);
    *(uint16_u *)&g_148fcf96c = (uint16_t)sub_1408e8930(0xe46bb90c, 0);
    *(uint16_u *)&g_148fcf96e = (uint16_t)sub_1408e8930(0xb4d6ebcd, 0);
    *(uint16_u *)&g_148fcf970 = (uint16_t)sub_1408e8930(0xad2f2d78, 0);
    *(uint16_u *)&g_148fcf972 = (uint16_t)sub_1408e8930(0xbbd20f53, 0);
    *(uint16_u *)&g_148fcf974 = (uint16_t)sub_1408e8930(0xc54cf740, 0);
    *(uint16_u *)&g_148fcf976 = (uint16_t)sub_1408e8930(0x1c2e2198, 0);
    *(uint16_u *)&g_148fcf978 = (uint16_t)sub_1408e8930(0xb0312b1d, 0);
    *(uint16_u *)&g_148fcf97a = (uint16_t)sub_1408e8930(0x92b1b5ae, 0);
    *(uint16_u *)&g_148fcf97c = (uint16_t)sub_1408e8930(0xaeaa26d8, 0);
    *(uint16_u *)&g_148fcf97e = (uint16_t)sub_1408e8930(0xa9381606, 0);
    *(uint64_u *)&g_148fcf980 = 0;
    *(uint16_u *)&g_148fcf988 = (uint16_t)sub_1408e8930(0x3d781cda, 0);
    *(uint16_u *)&g_148fcf98a = (uint16_t)sub_1408e8930(0xd0390fd, 0);
    *(uint16_u *)&g_148fcf98c = (uint16_t)sub_1408e8930(0x3e8038db, 0);
    *(uint64_u *)&g_148fcf990 = 0;
    *(uint16_u *)&g_148fcf998 = (uint16_t)sub_1408e8930(0x98a73397, 0);
    *(uint16_u *)&g_148fcf99a = (uint16_t)sub_1408e8930(0x29e54e39, 0);
    *(uint16_u *)&g_148fcf99c = (uint16_t)sub_1408e8930(0x5bd51921, 0);
    *(uint16_u *)&g_148fcf99e = (uint16_t)sub_1408e8930(0xb9485a8e, 1);
    *(uint16_u *)&g_148fcf9a0 = (uint16_t)sub_1408e8930(0xec91b02a, 1);
    *(uint16_u *)&g_148fcf9a2 = (uint16_t)sub_1408e8930(0x34084369, 1);
    *(uint16_u *)&g_148fcf9a4 = (uint16_t)sub_1408e8930(0xec360600, 1);
    *(uint16_u *)&g_148fcf9a6 = (uint16_t)sub_1408e8930(0x7c60db1d, 0);
    *(uint16_u *)&g_148fcf9a8 = (uint16_t)sub_1408e8930(0xdaaf2ac8, 0);
    *(uint16_u *)&g_148fcf9aa = (uint16_t)sub_1408e8930(0x38166770, 0);
    *(uint16_u *)&g_148fcf922 = (uint16_t)sub_1408e8930(0x6e8725e4, 0);
    *(uint16_u *)&g_148fcf924 = (uint16_t)sub_1408e8930(0x48742c, 0);
    *(uint16_u *)&g_148fcf926 = (uint16_t)sub_1408e8930(0xe688861e, 0);
    *(uint16_u *)&g_148fcf928 = (uint16_t)sub_1408e8930(0x3d717c13, 0);
    *(uint16_u *)&g_148fcf92a = (uint16_t)sub_1408e8930(0xa96f368c, 0);
    *(uint16_u *)&g_148fcf92c = (uint16_t)sub_1408e8930(0x314b8c17, 0);
    *(uint16_u *)&g_148fcf9ac = (uint16_t)sub_1408e8930(0xa6d779f9, 3);
    *(uint16_u *)&g_148fcf9ae = (uint16_t)sub_1408e8930(0x8e78e380, 0);
    *(uint16_u *)&g_148fcf9b0 = (uint16_t)sub_1408e8930(0x291c28ec, 0);
    *(uint16_u *)&g_148fcf9b2 = (uint16_t)sub_1408e8930(0x6f5bf8ab, 0);
    *(uint16_u *)&g_148fcf9b4 = (uint16_t)sub_1408e8930(0x9970316d, 0);
    *(uint32_u *)local_48 = 0x1070101;
    *(uint16_u *)&local_48[4] = 0xffff;
    *(uint64_u *)&local_48[14] = 0;
    *(uint16_u *)&local_48[22] = 257;
    *(uint64_u *)&local_48[6] = 0x803010108030101;
    *(uint16_u *)&g_146ba7c3a = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_48)));
    *(uint32_u *)local_60 = 0x1070001;
    *(uint16_u *)&local_60[4] = 0xffff;
    *(uint64_u *)&local_60[14] = 0;
    *(uint16_u *)&local_60[22] = 257;
    *(uint64_u *)&local_60[6] = 0x803010108030101;
    *(uint16_u *)&g_146ba7c3c = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_60)));
    *(uint8_t *)&local_60[3] = 0;
    *(uint16_u *)&g_146ba7c40 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_60)));
    *(uint32_u *)local_78 = 0x1080101;
    *(uint16_u *)&local_78[4] = 0xffff;
    *(uint64_u *)&local_78[14] = 0;
    *(uint16_u *)&local_78[22] = 257;
    *(uint64_u *)&local_78[6] = 0x803010108030101;
    *(uint16_u *)&g_146ba7c3e = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_78)));
    *(uint8_t *)&local_78[3] = 0;
    *(uint16_u *)&g_146ba7c42 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_78)));
    *(uint16_u *)local_b8 = 515;
    *(uint8_t *)&local_b8[2] = 1;
    *(uint64_u *)&local_b8[3] = 0;
    *(uint8_t *)&local_b8[11] = 0;
    *(uint32_u *)&local_b8[12] = 257;
    sub_1411bc650(((struct s_1411bcd00_0 *)(local_b8)));
    *(uint8_t *)&local_b8[1] = 1;
    *(uint8_t *)&g_146ba7c44 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_b8)));
    *(uint16_u *)local_90 = 257;
    *(uint64_u *)&local_90[3] = 0x108010101ffff00;
    *(uint16_u *)&local_90[11] = 257;
    *(uint8_t *)&local_90[13] = 8;
    *(uint64_u *)&local_90[14] = 0;
    *(uint16_u *)&local_90[22] = 257;
    *(uint8_t *)&local_90[2] = 5;
    *(uint16_u *)&g_148fcf8c8 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_90)));
    *(uint8_t *)&local_90[2] = 7;
    *(uint16_u *)&g_148fcf8ca = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_90)));
    *(uint8_t *)&local_90[1] = 0;
    *(uint16_u *)&g_1490a2e78 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_90)));
    *(uint8_t *)&local_90[2] = 5;
    sub_1411bc610(((struct s_140001830_35 *)(local_90)));
    *(uint8_t *)&local_108[4] = 0;
    *(uint32_u *)local_108 = 0;
    *(uint64_u *)&local_108[37] = 0xf010102010102;
    *(uint64_u *)&local_108[45] = 0xf010102010102;
    *(uint64_u *)&local_108[53] = 0xf010102010102;
    *(uint32_u *)&local_108[61] = 0x2010102;
    *(uint16_u *)&local_108[65] = 257;
    *(uint8_t *)&local_108[67] = 15;
    *(uint8_t *)&local_108[1] = 1;
    *(v256_u *)&local_108[5] = v256(0x10102010102, 0x10102010102, 0x10102010102, 0x10102010102);
    sub_141819250(((struct s_1400df830_33 *)(local_108)));
    *(uint64_u *)&local_a8[14] = 0;
    *(uint16_u *)&local_a8[22] = 257;
    *(uint64_u *)local_a8 = 0x101100001020000;
    *(uint16_u *)&local_a8[8] = 2051;
    *(uint32_u *)&local_a8[10] = *(uint32_u *)&local_a8[6];
    *(uint16_u *)&g_146ba7c46 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_a8)));
    sub_145a6ff00();
    sub_145eb8450();
    sub_145f0c2d0();
    sub_145f18250();
    sub_145b03cb0();
    sub_145c0ef80();
    return;
}

int8_t sub_141eba830(struct s_141eba830_0 *a1, struct s_141eba830_1 *a2, uint8_t a3, uint8_t a4)
{
    bool v1;
    uint16_t v2;
    uint32_t v3, v5, v6, v20, v27, v29, v31, v37, v39, v41, v42, v44, v54;
    void *v4, *v15, *v19, *v56, *v57, *v58, *v60, *v64;
    struct s_141eba830_33 *v7;
    struct s_141eba830_34 *v8;
    struct s_141eba830_35 *v9;
    struct s_141eba830_36 *v10;
    uint128_t v11, v12, v13;
    uint64_t v14, v18, v30, v45, v48, v50, v59, v61, v63;
    struct s_140cdd9b0_0 *v16;
    struct s_141eba830_37 *v17;
    struct s_1459baef0_0 *v21;
    struct s_141eba830_42 *v22;
    struct s_141eba830_43 *v23;
    struct s_142d9f320_0 *v24;
    struct s_141eba830_44 *v25;
    struct s_144fd5ee0_0 *v26;
    struct s_141eba830_45 *v28;
    struct s_141eba830_46 *v32;
    struct s_141eba830_47 *v33;
    struct s_141eba830_48 *v34;
    struct s_14578f8a0_0 *v35;
    struct s_143ba3a20_0 *v36;
    struct s_140c7a0f0_0 *v38;
    struct s_141eba830_49 *v40;
    struct s_141eba830_50 *v43;
    struct s_141eba830_51 *v46;
    struct s_141eba830_52 *v47;
    struct s_142f40f30_0 *v49;
    struct s_141eba830_54 *v51;
    struct s_141eba830_55 *v52;
    uint8_t v53;
    struct s_141eba830_56 *v55;
    struct s_141eba830_59 *v62;
    struct class_1462b03e0 *v65;
    uint8_t local_179;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];

    v1 = (void *)a2 != a1;
    if (__builtin_expect(!!(!v1), 0)) {
        return v1;
    }
    v2 = a2->f0xc0_16;
    *(uint8_t *)local_178 = a4;
    local_179 = a3;
    if (v2 == 5) {
        sub_14014fb70(a2, 1);
    }
    v3 = a1->f0x9c_32;
    v4 = (void *)sub_144e6ea40(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_145d9a860(v4, 0xaf1552e3, *(uint32_u *)&g_14abbef40, 500);
        v5 = a1->f0x9c_32;
    }
    v6 = a2->f0x9c_32;
    local_158 = sub_144e59150(v6);
    local_168 = ((uint64_t)(sub_144e371c0(v6)));
    local_170 = sub_144da10f0(v6);
    v7 = (struct s_141eba830_33 *)sub_144f12500(v6);
    local_150 = ((uint64_t)(sub_144f12500(v5)));
    local_160 = sub_144e59150(v5);
    v8 = (struct s_141eba830_34 *)sub_144da10f0(v5);
    v9 = (struct s_141eba830_35 *)sub_144e23bb0(v5);
    v10 = (struct s_141eba830_36 *)sub_144e23bb0(v6);
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_138, local_118);
    local_148 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_148, &local_128);
    v11 = v_fsub32x4(*(uint128_t *)local_118, local_128);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (__builtin_expect(!!(62500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))), 1)) {
        if (v9 != NULL) {
            sub_142d9c490(v9);
        }
        if (v10 != NULL) {
            sub_142d9c490(v10);
        }
    }
    sub_1458978e0(((struct s_1409c8450_1 *)(v8)), 16);
    if (v9 == NULL || v9->f0x2d0_64 == 0) {
        v14 = ((uint64_t)(sub_14044cb70(v8)));
        v15 = (void *)v8->f0x650_64;
        VCALL(v15, 8)(v15, v14, 5);
        VCALL(&v8->f0x640_64, 5)(((char *)((void *)v8)) + 1600);
    }
    v16 = (struct s_140cdd9b0_0 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
    v17 = (struct s_141eba830_37 *)local_170;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_14308acb0(v16);
        if (*(int32_u *)&g_1476d5864 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1476d5864);
            if (*(uint32_u *)&g_1476d5864 == -1) {
                *(uint8_t *)&g_1476d5860 = (uint8_t)sub_1409d3e70(0x48c526d0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_1455db934(&g_1476d5864);
            }
        }
        if (*(uint8_t *)&g_1476d5860 == 1) {
            sub_14308abc0(v16);
        }
    }
    if (v17 != NULL && (v10 == NULL || v10->f0x2d0_64 == 0)) {
        v18 = ((uint64_t)(sub_14044cb70(v17)));
        v19 = (void *)v17->f0x650_64;
        VCALL(v19, 8)(v19, v18, 5);
        VCALL(&v17->f0x640_64, 5)(((char *)((void *)v17)) + 1600);
    }
    v20 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v20) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(sub_144e59150(v20) + 24) + 55) == 1) {
            sub_142673bf0(a2);
        }
    }
    v21 = (struct s_1459baef0_0 *)sub_144da6540(a1->f0x9c_32);
    sub_145bdb450(a1, a2, *(uint8_t *)(local_160 + 43), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_178);
    sub_14576b3d0(a1->f0x9c_32);
    v22 = (struct s_141eba830_42 *)local_158;
    a1->f0xb1_8 = a1->f0xb1_8 & 0xbf;
    sub_1456faca0(a2, v22->f0x2b_8);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_145d9a570(((void *)(v7->f0x30_64)));
    }
    v23 = (struct s_141eba830_43 *)local_150;
    if (v23 != NULL) {
        sub_145d9a5a0(((void *)(v23->f0x30_64)));
    }
    v24 = (struct s_142d9f320_0 *)sub_141248370(a1);
    if (v24 != NULL) {
        sub_142d9f320(v24, __noarg);
    }
    v25 = (struct s_141eba830_44 *)sub_1404dd490(a1->f0x9c_32);
    if (v25 != NULL) {
        v26 = (struct s_144fd5ee0_0 *)v25->f0x18_64;
        if (v26 != NULL) {
            if ((uint8_t)sub_144fd5ee0(v26) != 0) {
                sub_140c7a0f0(v25, 0, 1);
            }
        }
    }
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf98(7);
    v27 = a1->f0x9c_32;
    v28 = (struct s_141eba830_45 *)sub_144fdf400(v27);
    if (v28 == NULL) {
        v29 = v27;
    } else {
        v30 = sub_140dfcc20(v28->f0x8_64);
        sub_140dfcf70(((struct class_14651f600 *)(v28)), (uint32_t)v30);
        v29 = a1->f0x9c_32;
    }
    sub_142086190(v29);
    if ((a1->f0xe8_32 & 0x3c0000) == 0x1c0000) {
        sub_144f61e80(local_118);
        v31 = *(uint32_u *)local_118;
        if (v31 != 0) {
            v32 = (struct s_141eba830_46 *)sub_144f61f30(v31);
            if (v32 != NULL && v32->f0x344_8 != 7) {
                sub_140cb5900(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 0);
            }
        }
    }
    v33 = (struct s_141eba830_47 *)sub_144eda820(a1->f0x9c_32);
    v34 = (struct s_141eba830_48 *)v33->f0x110_64;
    if (v34 != NULL) {
        if (v34->f0x40_8 == 1) {
            v35 = (struct s_14578f8a0_0 *)sub_144eda820(a2->f0x9c_32);
            if (v35 != NULL) {
                v36 = (struct s_143ba3a20_0 *)sub_14578f8a0(v35);
                if (v36 != NULL) {
                    sub_143ba3a20(v36, v34);
                }
            }
        }
        sub_140c03af0(v33);
    }
    sub_145a87a70(a2, v21);
    sub_142db3760(a2, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_178);
    sub_1459baef0(v21);
    v37 = a2->f0x9c_32;
    v38 = (struct s_140c7a0f0_0 *)sub_1404dd490(v37);
    if (v38 == NULL) {
        v39 = v37;
    } else {
        sub_140c7a0f0(v38, 0, 1);
        v39 = a2->f0x9c_32;
    }
    v40 = (struct s_141eba830_49 *)sub_140d6b730(v39, 0, 0);
    if (v40 != NULL) {
        v41 = v40->f0x770_32;
        if ((((v41 == 3) & local_179) | (v41 == 17)) == 0) {
            if ((uint8_t)sub_1452fec40(v40->f0xd0_32, ((struct class_146628a10 *)(v40->f0x1e0_64)), 0) != 0) {
                sub_14573c3b0(v40, 1);
                v39 = a2->f0x9c_32;
            }
        }
    }
    *(ptr_u *)local_178 = v21;
    sub_140b4b0e0(((struct s_140b4aad0_0 *)(sub_140bb8540(v39))));
    v42 = a2->f0x9c_32;
    v43 = (struct s_141eba830_50 *)sub_144fdf400(v42);
    if (v43 == NULL) {
        v44 = v42;
    } else {
        v45 = sub_140dfcc20(v43->f0x8_64);
        sub_140dfcf70(((struct class_14651f600 *)(v43)), (uint32_t)v45);
        sub_141742aa0(a2, ((void *)(&g_1465a95d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v44 = a2->f0x9c_32;
    }
    v46 = (struct s_141eba830_51 *)sub_144f68b80(a1->f0x9c_32);
    v47 = (struct s_141eba830_52 *)sub_140d01e10(v44);
    if (((v47 == NULL) | (v46 == NULL)) == 0) {
        sub_145ecb540(((struct s_145ecb540_0 *)(v47)), ((struct s_1401648f0_34 *)(((char *)((void *)v46)) + 0x5df0)));
        v48 = ((uint64_t)(sub_140e4f370(v46->f0x56f0_32, 1)));
        v49 = (struct s_142f40f30_0 *)sub_140e4f370(v47->f0x56f0_32, 1);
        if (v48 != 0 && v48 == (uint64_t)v49) {
            sub_142f40f30(v49, a2);
            sub_145828eb0(((struct s_1400ea470_0 *)(v47)), v46->f0x5f28_32, 0);
        }
    }
    v50 = sub_144ef6280(a2->f0x9c_32) + 22;
    *(uint8_t *)v50 = *(uint8_t *)v50 & 0xef;
    v51 = (struct s_141eba830_54 *)sub_144e63d10(a2->f0x9c_32);
    if (v51 != NULL) {
        v51->f0x239_8 = v51->f0x239_8 & 0xfb;
    }
    v52 = (struct s_141eba830_55 *)local_170;
    if (v10 != NULL) {
        v53 = v10->f0x2d0_64 != 0;
    } else {
        v53 = 0;
    }
    v54 = a2->f0x9c_32;
    v55 = (struct s_141eba830_56 *)sub_1450f21c0(v54);
    if (v52 != NULL) {
        if (__builtin_expect(!!((v53 | (local_179 ^ 1)) == 0), 1)) {
            if (v55 == NULL) goto L_b66;
            if ((uint8_t)sub_144ead4e0(v55->f0x8_64, ((void *)(v55->f0x28_64))) == 0) goto L_b66;
        }
        sub_141121d40(((void *)(v52->f0x650_64)), 4);
        sub_141121d40(((void *)(v52->f0x650_64)), 3);
        if (sub_1452e6fb0(a2, 0, 0) != 0) {
            sub_141121d40(((void *)(v52->f0x660_64)), 0);
        }
        if (v55 == NULL) {
            sub_141121d40(((void *)(v52->f0x650_64)), 1);
            v56 = (void *)v52->f0x650_64;
            sub_141121d40(v56, 2);
        } else if ((uint8_t)sub_144ead4e0(v55->f0x8_64, ((void *)(v55->f0x28_64))) == 0) {
            sub_141121d40(((void *)(v52->f0x650_64)), 1);
            v57 = (void *)v52->f0x650_64;
            sub_141121d40(v57, 2);
        } else {
            v58 = (void *)v52->f0x650_64;
            if (sub_141fda690(v58, ((void *)(v52->f0x660_64))) != 0) {
                sub_141121d40(v58, 2);
            }
        }
        v59 = ((uint64_t)(sub_14044cb70(v52)));
        v60 = (void *)v52->f0x650_64;
        VCALL(v60, 8)(v60, v59, 5);
        VCALL(&v52->f0x640_64, 5)(((char *)((void *)v52)) + 1600);
        goto L_b81;
    }
L_b66:
    v61 = ((uint64_t)(sub_144fdf400(v54)));
    if (v61 == 0) {
        *(uint32_u *)(*(uint64_u *)local_178 + 432) = *(uint32_u *)&g_14abbef40;
    } else {
        sub_1403ac7f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1064))), ((void *)(v61)));
        *(uint32_u *)(*(uint64_u *)local_178 + 432) = *(uint32_u *)&g_14abbef40;
    }
L_b81:
    v62 = (struct s_141eba830_59 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v62 != NULL && (v62->f0x175_8 & 2) != 0) {
        *(uint8_t *)(local_168 + 98) = 1;
    }
    v63 = ((uint64_t)(sub_14044cb70(v8)));
    v64 = (void *)v8->f0x650_64;
    VCALL(v64, 8)(v64, v63, 5);
    VCALL(&v8->f0x640_64, 5)(((char *)((void *)v8)) + 1600);
    sub_142830290(a2);
    sub_1457d65d0(a1, a2);
    sub_145bdf110();
    ((struct class_1462512f0 *)((struct class_1462512f0 *)local_118))->ctor(a2, a1);
    v65 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v65->vt->vf1(v65, local_118, 0);
    sub_142853410();
    ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    return v1;
}

uint64_t sub_141ebb070(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v7, v8, v9, v12, v14, v15, v16, v24, v29, v30, v38, v39, v43, v44, v45, v48,
        v50, v51, v52, v53, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v87, v88,
        v92, v97, v99, v108, v111, v112;
    uint8_t v3;
    uint128_t v5, v11, v20, v47, v91;
    void *v6, *v10, *v13, *v21, *v22, *v23, *v25, *v41, *v46, *v49, *v54, *v80, *v82, *v84, *v85, *v86,
        *v90, *v94, *v95, *v96, *v98, *v100, *v101, *v103, *v106, *v107, *v110, *v113;
    uint64_t v17, v19, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v40, v58, v59, v69, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v81, v83, v89, v93, v102, v104, v105, v109, v114, v115, v116,
        v117, v118, v119;
    bool v18, v42;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[40];
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_147bd7980;
    v2 = (uint32_t)a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v3;
    local_124 = v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = *(ptr_u *)&g_147bd7988;
        v7 = v1 - 1;
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v2;
        for (;;) {
            v9 = v8 & v7;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v5));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_141ebb10e;
                    v16 = (v9 << 4) | v15;
                    v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    v18 = v16 == -1;
                    v19 = v18 ? 0 : (v18 ? 0 : v17 + 16) + 8;
                    if (v18) goto break_b9;
                    v20 = *(uint128_u *)a1;
                    local_88 = v20;
                    sub_145335670(&local_88, local_100);
                    v21 = (void *)(v17 + 32);
                    v22 = *(ptr_u *)v21;
                    v23 = (void *)(v17 + 28);
                    v24 = *(uint32_u *)v23;
                    if (v24 == 0) {
                        v25 = v22;
                    } else {
                        v26 = *(uint64_u *)local_100;
                        v25 = v22;
                        v27 = (uint64_t)v24 << 3;
                        while (*(uint64_u *)v25 != v26) {
                            if (v27 == 8) goto L_141ebb657;
                            v25 = ((char *)(v25)) + 8;
                            v27 = v27 - 8;
                        }
                    }
                    if ((uint64_t)v25 != (uint64_t)v22 + ((uint64_t)v24 << 3)) {
                        return (uint64_t)v25;
                    }
                L_141ebb657:
                    local_98 = v20;
                    sub_145335670(&local_98, local_100);
                    if (__builtin_expect(!!(v24 != *(uint32_u *)v19), 1)) {
                        v28 = v24;
                    } else {
                        v29 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                        v22 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                        v30 = *(uint32_u *)v23;
                        if (v30 != 0) {
                            memcpy(v22, ((void *)(*(uint64_u *)v21)), (uint64_t)v30 << 3);
                        }
                        v31 = *(uint64_u *)v21;
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                        *(ptr_u *)v21 = v22;
                        *(uint32_u *)v19 = v29;
                        v28 = *(uint32_u *)v23;
                    }
                    *(uint32_u *)v23 = (uint32_t)v28 + 1;
                    *(uint64_u *)(((char *)(v22)) + (v28 << 3)) = *(uint64_u *)local_100;
                    local_a8 = *(uint128_u *)a1;
                    sub_145335670(&local_a8, &local_d0);
                    v32 = local_d0;
                    *(uint64_u *)local_100 = 0;
                    v33 = (a2 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
                    *(uint64_u *)&local_100[8] = v32;
                    *(uint64_u *)&local_100[32] = a2;
                    *(uint32_u *)&local_100[24] = 0;
                    v34 = ((v33 >> 47) ^ (a2 ^ v33)) * 0x9ddfea08eb382d69;
                    v35 = ((((v34 >> 47) ^ v34) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v32) * 0x9ddfea08eb382d69;
                    v36 = ((v35 >> 47) ^ (v32 ^ v35)) * 0x9ddfea08eb382d69;
                    *(uint64_u *)&local_100[16] = ((v36 >> 47) ^ v36) * 0x9ddfea08eb382d69;
                    v37 = (uint64_t)local_100;
                    v25 = (void *)sub_142b385f0(((struct s_140001830_35 *)(v37)), a2);
                    return (uint64_t)v25;
                continue_141ebb10e:
                    v38 = (v14 - 1) & v14;
                    v14 = v38;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    v39 = local_124;
    local_120 = (uint64_t)a1;
    local_114 = v4;
    local_108 = a2;
    v40 = v1;
    for (;;) {
        v41 = *(ptr_u *)&g_147bd7988;
        v42 = (uint32_t)v40 == 0;
        if (v42) {
            v43 = 0;
        } else {
            v44 = v40 - 1;
            for (;;) {
                v45 = v39 & v44;
                v46 = ((char *)(v41)) + (uint64_t)v45 * 400;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v5));
                if (__builtin_expect(!!(v48 != 0), 1)) {
                    v49 = ((char *)(v46)) + 16;
                    v50 = (uint16_t)v48;
                    do {
                        v51 = ctz32(v50);
                        if (*(uint64_u *)(((char *)(v49)) + (uint64_t)v51 * 24) != a2) goto continue_141ebb1a6;
                        v52 = (uint32_t)v40 << 4;
                        v53 = v51 | (v45 << 4);
                        if (v53 != v52) {
                            v54 = (void *)local_120;
                            v55 = v53;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf)))) {
                                    v56 = v55;
                                    goto L_b47;
                                }
                                v57 = v55 + 1;
                                v55 = v57;
                            } while (v52 != v55);
                            v56 = v52;
                        } else {
                            v56 = v52;
                            v54 = (void *)local_120;
                        }
                    L_b47:
                        v58 = v56 >> 4;
                        v59 = v56 & 0xf;
                        goto break_b48;
                    continue_141ebb1a6:
                        v60 = (v50 - 1) & v50;
                        v50 = v60;
                    } while (v50 != 0);
                }
                v61 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                if (v61 != 0) break;
                v39 = v45 + 1;
            }
            v62 = *(uint32_u *)&g_147bd7984;
            if (__builtin_expect(!!(v62 != (uint32_t)v40 * 1392 / 100), 0)) {
                v63 = ctz32(v61);
                v64 = (uint32_t)v40 << 4;
                v65 = (v45 << 4) | v63;
                *(uint8_t *)(((char *)(v46)) + v63) = local_114;
                *(uint32_u *)&g_147bd7984 = v62 + 1;
                if (v65 != v64) {
                    v54 = (void *)local_120;
                    v66 = v65;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v66 >> 4) * 400 + (v66 & 0xf)))) {
                            v67 = v66;
                            goto L_b78;
                        }
                        v68 = v66 + 1;
                        v66 = v68;
                    } while (v64 != v66);
                    v67 = v64;
                } else {
                    v67 = v64;
                    v54 = (void *)local_120;
                }
            L_b78:
                v58 = v67 >> 4;
                v59 = v67 & 0xf;
                v69 = v58 * 400 + (uint64_t)v41 + v59 * 24;
                *(uint64_u *)(v69 + 16) = a2;
                *(uint128_u *)(v69 + 24) = 0;
                break;
            }
            v43 = v62;
        }
        v70 = v43 << 1;
        local_110 = (uint64_t)v41;
        v71 = mulhi_u64((uint64_t)(v70 < 17 ? 16 : v70) * 100 + 86, 0x2f149902f149903) - 1;
        v72 = (v71 >> 1) | v71;
        v73 = (v72 >> 2) | v72;
        v74 = (v73 >> 4) | v73;
        v75 = (v74 >> 8) | v74;
        v76 = ((v75 >> 16) | v75) + 1;
        v77 = (v76 >> 4) * 400;
        v78 = sub_144d9c140(16, v77);
        *(uint64_u *)&g_147bd7988 = v78;
        *(uint32_u *)&g_147bd7980 = (uint32_t)(v76 >> 4);
        v79 = 0;
        do {
            *(uint64_u *)(v78 + v79) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v78 + v79))) + 8) = 0x8080808080808080;
            v79 = v79 + 400;
        } while (v77 != v79);
        if (!v42) {
            v80 = (void *)local_110;
            v81 = (uint64_t)(uint32_t)v40 * 400 + (uint64_t)v80;
            do {
                v82 = ((char *)(v80)) + 16;
                v83 = 0;
                do {
                    v84 = ((char *)(v80)) + v83;
                    if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b31;
                    v85 = *(ptr_u *)&g_147bd7988;
                    v86 = ((char *)(v82)) + v83 * 24;
                    v87 = *(uint64_u *)v86;
                    v88 = *(uint32_u *)&g_147bd7980 - 1;
                    v89 = (v87 >> 7) & v88;
                    for (;;) {
                        v90 = ((char *)(v85)) + v89 * 400;
                        v91 = *(uint128_t *)v90;
                        v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                        if (v92 != 0) break;
                        v89 = ((uint32_t)v89 + 1) & v88;
                    }
                    v93 = ctz32(v92);
                    *(uint8_t *)(((char *)(v90)) + v93) = (uint8_t)v87 & 0x7f;
                    v94 = ((char *)(v90)) + v93 * 24;
                    *(uint64_u *)(((char *)(v94)) + 16) = *(uint64_u *)v86;
                    v95 = ((char *)(v94)) + 24;
                    *(uint128_u *)v95 = 0;
                    v96 = ((char *)(v86)) + 12;
                    v97 = *(uint32_u *)v96;
                    v98 = ((char *)(v86)) + 8;
                    v99 = *(uint32_u *)v98;
                    if (__builtin_expect(!!(((v99 != 0) | (v97 == 0)) != 1), 0)) {
                        v100 = (void *)sub_144d9c140(8, (uint64_t)v97 << 3);
                        v101 = ((char *)(v94)) + 32;
                        *(ptr_u *)v101 = v100;
                        if (__builtin_expect(!!(v100 == NULL), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v95 = v97;
                        memcpy(v100, ((void *)(*(uint64_u *)(((char *)(v86)) + 16))), (uint64_t)*(uint32_u *)v96 << 3);
                        v102 = *(uint64_u *)v101;
                        *(uint64_u *)v98 = 0;
                        *(uint64_u *)v95 = *(uint64_u *)v98;
                        if (v102 != 0) {
                            sub_144d9c130(v102);
                        }
                    } else {
                        *(uint32_u *)v95 = v99;
                        *(uint32_u *)(((char *)(v94)) + 28) = v97;
                        *(uint32_u *)v96 = 0;
                    }
                    v103 = ((char *)(v94)) + 32;
                    *(uint64_u *)v103 = 0;
                    *(uint64_u *)v103 = *(uint64_u *)(((char *)(v86)) + 16);
                    *(uint8_t *)v84 = 128;
                    *(uint128_u *)v98 = 0;
                continue_b31:
                    v83 = v83 + 1;
                } while (v83 != 16);
                v80 = ((char *)(v80)) + 400;
            } while ((uint64_t)v80 != v81);
        }
        v104 = local_110;
        if (v104 != 0) {
            sub_144d9c130(v104);
        }
        v40 = *(uint32_u *)&g_147bd7980;
        v39 = local_124;
        a2 = local_108;
    }
break_b48:
    v105 = (uint64_t)v41 + v58 * 400 + v59 * 24;
    v106 = (void *)(v105 + 24);
    local_b8 = *(uint128_u *)v54;
    sub_145335670(&local_b8, local_100);
    v107 = (void *)(v105 + 28);
    v108 = *(uint32_u *)v107;
    if (v108 != *(uint32_u *)v106) {
        v109 = v108;
        v110 = *(ptr_u *)(v105 + 32);
    } else {
        v111 = (v108 > 1 ? v108 >> 1 : 1) + v108;
        v110 = (void *)sub_144d9c140(8, (uint64_t)v111 << 3);
        v112 = *(uint32_u *)v107;
        if (__builtin_expect(!!(v112 != 0), 1)) {
            memcpy(v110, ((void *)(*(uint64_u *)(v105 + 32))), (uint64_t)v112 << 3);
        }
        v113 = (void *)(v105 + 32);
        v114 = *(uint64_u *)v113;
        if (v114 != 0) {
            sub_144d9c130(v114);
        }
        *(ptr_u *)v113 = v110;
        *(uint32_u *)v106 = v111;
        v109 = *(uint32_u *)v107;
    }
    *(uint32_u *)v107 = v109 + 1;
    *(uint64_u *)(((char *)(v110)) + ((uint64_t)(uint32_t)v109 << 3)) = *(uint64_u *)local_100;
    local_c8 = *(uint128_u *)v54;
    sub_145335670(&local_c8, &local_d8);
    v115 = local_d8;
    *(uint64_u *)local_100 = 0;
    v116 = (a2 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_100[8] = v115;
    *(uint32_u *)&local_100[24] = 0;
    *(uint64_u *)&local_100[32] = a2;
    v117 = ((v116 >> 47) ^ (a2 ^ v116)) * 0x9ddfea08eb382d69;
    v118 = ((((v117 >> 47) ^ v117) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v115) * 0x9ddfea08eb382d69;
    v119 = ((v118 >> 47) ^ (v115 ^ v118)) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_100[16] = ((v119 >> 47) ^ v119) * 0x9ddfea08eb382d69;
    v37 = (uint64_t)local_100;
    v25 = (void *)sub_142b385f0(((struct s_140001830_35 *)(v37)), a2);
    return (uint64_t)v25;
}

void sub_141ebb810(void)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t ymm9h;
    uint128_t v1, v4, v5, v7, v8, v9, v10, v11, v12, v20, v24, v30, v43, v47, v53, v63, v65, v66, v68,
        v69, v70, v71, v72, v73, v81, v85, v91, v104, v108, v114;
    v256_t v2, v3, v16, v17, v18, v19, v25, v26, v28, v29, v31, v32, v33, v34, v36, v37, v41, v42, v48,
        v49, v51, v52, v54, v55, v56, v57, v59, v60, v61, v62, v64, v77, v78, v79, v80, v86, v87, v89,
        v90, v92, v93, v94, v95, v97, v98, v102, v103, v109, v110, v112, v113, v115, v116, v117, v118,
        v120, v121, v122, v123;
    uint64_t v6, v13, v14, v15, v21, v22, v23, v27, v35, v38, v39, v40, v44, v45, v46, v50, v58, v67,
        v74, v75, v76, v82, v83, v84, v88, v96, v99, v100, v101, v105, v106, v107, v111, v119;

    v1 = v_eq32x4(xmm8, xmm8);
    v2 = concat256_128(ymm9h, xmm9);
    v3 = v_eq32x8(v2, v2);
    v4 = u128(0x1, 0x0);
    v5 = u128(0x3, 0x2);
    v6 = 0;
    v7 = u128(0x5, 0x4);
    v8 = u128(0x7, 0x6);
    v9 = u128(0x9, 0x8);
    v10 = u128(0xb, 0xa);
    v11 = u128(0xd, 0xc);
    v12 = u128(0xf, 0xe);
    do {
        v13 = v_truncsats32to16x4(v_sgt64x2(v4 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000ffe, 0x8000000000000ffe)));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v1);
        v15 = v_truncsats16to8x8(((uint128_t)v14 << 64) | v14);
        v16 = concat256_128(v5, v4);
        v17 = v_sub64x4(v16, v3);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint16_u *)(g_149ac61c0 + (v6 << 1)) = trunc16_256(v17);
        }
        if (__builtin_expect(!!(((uint8_t)(v15 >> 8) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ac61c2 + (v6 << 1)) = extract16_256(v17, 64);
        }
        v18 = xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = v_slt64x4(v18, v256(0x8000000000000fff, 0x8000000000000fff, 0x8000000000000fff, 0x8000000000000fff));
        v20 = extract32_256(v_shuffle16x16(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v21 = v_truncsats32to16x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 16) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ac61c4 + (v6 << 1)) = extract16_256(v17, 128);
        }
        v22 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v18, v256(0x8000000000000ffe, 0x8000000000000ffe, 0x8000000000000ffe, 0x8000000000000ffe)), 128));
        v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v1);
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 24) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ac61c6 + (v6 << 1)) = extract16_256(v17, 192);
        }
        v24 = v7 ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = concat256_128(v8, v7);
        v26 = v_sub64x4(v25, v3);
        v27 = v_truncsats32to16x4(v_sgt64x2(v24, u128(0x8000000000000ffe, 0x8000000000000ffe)));
        v28 = zext256_128((((uint128_t)v27 << 64) | v27) ^ v1);
        v29 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(g_149ac61c8 + (v6 << 1)) = trunc16_256(v26);
        }
        v30 = v_slt64x2(v24, u128(0x8000000000000fff, 0x8000000000000fff));
        v31 = zext256_128(v_shuffle16x8(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6));
        v32 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) >> 8) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ac61ca + (v6 << 1)) = extract16_256(v26, 64);
        }
        v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000ffe, 0x8000000000000ffe, 0x8000000000000ffe, 0x8000000000000ffe))), 0x8000000080000000);
        v34 = concat256_128(0x8000000080000000, v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v3)));
        v35 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (__builtin_expect(!!(((uint8_t)(v35 >> 16) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ac61cc + (v6 << 1)) = extract16_256(v26, 128);
        }
        if (__builtin_expect(!!(((uint8_t)(v35 >> 24) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ac61ce + (v6 << 1)) = extract16_256(v26, 192);
        }
        v36 = concat256_128(v10, v9);
        v37 = v_sub64x4(v36, v3);
        v38 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000ffe, 0x8000000000000ffe)));
        v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v1);
        v40 = v_truncsats16to8x8(((uint128_t)v39 << 64) | v39);
        if (((uint8_t)(v40 >> 32) & 1) != 0) {
            *(uint16_u *)(g_149ac61d0 + (v6 << 1)) = trunc16_256(v37);
        }
        if (((uint8_t)(v40 >> 40) & 1) != 0) {
            *(uint16_u *)(g_149ac61d2 + (v6 << 1)) = extract16_256(v37, 64);
        }
        v41 = xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v42 = v_slt64x4(v41, v256(0x8000000000000fff, 0x8000000000000fff, 0x8000000000000fff, 0x8000000000000fff));
        v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v44 = v_truncsats32to16x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 48) & 1) != 0) {
            *(uint16_u *)(g_149ac61d4 + (v6 << 1)) = extract16_256(v37, 128);
        }
        v45 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v41, v256(0x8000000000000ffe, 0x8000000000000ffe, 0x8000000000000ffe, 0x8000000000000ffe)), 128));
        v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
            *(uint16_u *)(g_149ac61d6 + (v6 << 1)) = extract16_256(v37, 192);
        }
        v47 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
        v48 = concat256_128(v12, v11);
        v49 = v_sub64x4(v48, v3);
        v50 = v_truncsats32to16x4(v_sgt64x2(v47, u128(0x8000000000000ffe, 0x8000000000000ffe)));
        v51 = zext256_128((((uint128_t)v50 << 64) | v50) ^ v1);
        v52 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)), 0x8000000080000000);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(g_149ac61d8 + (v6 << 1)) = trunc16_256(v49);
        }
        v53 = v_slt64x2(v47, u128(0x8000000000000fff, 0x8000000000000fff));
        v54 = zext256_128(v_shuffle16x8(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6));
        v55 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)), 0x8000000080000000);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(g_149ac61da + (v6 << 1)) = extract16_256(v49, 64);
        }
        v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000ffe, 0x8000000000000ffe, 0x8000000000000ffe, 0x8000000000000ffe))), 0x8000000080000000);
        v57 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v3)), 0x8000000080000000);
        v58 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128));
        if (((uint8_t)(v58 >> 48) & 1) != 0) {
            *(uint16_u *)(g_149ac61dc + (v6 << 1)) = extract16_256(v49, 128);
        }
        if (((uint8_t)(v58 >> 56) & 1) != 0) {
            *(uint16_u *)(g_149ac61de + (v6 << 1)) = extract16_256(v49, 192);
        }
        v59 = v_add64x4(v16, v256(0x10, 0x10, 0x10, 0x10));
        v60 = v_add64x4(v25, v256(0x10, 0x10, 0x10, 0x10));
        v61 = v_add64x4(v36, v256(0x10, 0x10, 0x10, 0x10));
        v62 = v_add64x4(v48, v256(0x10, 0x10, 0x10, 0x10));
        v4 = trunc128_256(v59);
        v5 = extract128_256(v59, 128);
        v6 = v6 + 16;
        v7 = trunc128_256(v60);
        v8 = extract128_256(v60, 128);
        v9 = trunc128_256(v61);
        v10 = extract128_256(v61, 128);
        v11 = trunc128_256(v62);
        v12 = extract128_256(v62, 128);
    } while (v6 != 4096);
    v63 = v_eq32x4(v1, v1);
    v64 = v_eq32x8(v3, v3);
    *(uint16_u *)&g_149ac81be = 0xffff;
    v65 = u128(0x1, 0x0);
    v66 = u128(0x3, 0x2);
    v67 = 0;
    v68 = u128(0x5, 0x4);
    v69 = u128(0x7, 0x6);
    v70 = u128(0x9, 0x8);
    v71 = u128(0xb, 0xa);
    v72 = u128(0xd, 0xc);
    v73 = u128(0xf, 0xe);
    do {
        v74 = v_truncsats32to16x4(v_sgt64x2(v65 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000037e, 0x800000000000037e)));
        v75 = v_truncsats32to16x4((((uint128_t)v74 << 64) | v74) ^ v63);
        v76 = v_truncsats16to8x8(((uint128_t)v75 << 64) | v75);
        v77 = concat256_128(v66, v65);
        v78 = v_sub64x4(v77, v64);
        if (((uint8_t)v76 & 1) != 0) {
            *(uint16_u *)(g_149ae81c0 + (v67 << 1)) = trunc16_256(v78);
        }
        if (__builtin_expect(!!(((uint8_t)(v76 >> 8) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ae81c2 + (v67 << 1)) = extract16_256(v78, 64);
        }
        v79 = xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v80 = v_slt64x4(v79, v256(0x800000000000037f, 0x800000000000037f, 0x800000000000037f, 0x800000000000037f));
        v81 = extract32_256(v_shuffle16x16(v80, v80, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v82 = v_truncsats32to16x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0));
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v82 << 64) | v82) >> 16) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ae81c4 + (v67 << 1)) = extract16_256(v78, 128);
        }
        v83 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v79, v256(0x800000000000037e, 0x800000000000037e, 0x800000000000037e, 0x800000000000037e)), 128));
        v84 = v_truncsats32to16x4((((uint128_t)v83 << 64) | v83) ^ v63);
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v84 << 64) | v84) >> 24) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ae81c6 + (v67 << 1)) = extract16_256(v78, 192);
        }
        v85 = v68 ^ u128(0x8000000000000000, 0x8000000000000000);
        v86 = concat256_128(v69, v68);
        v87 = v_sub64x4(v86, v64);
        v88 = v_truncsats32to16x4(v_sgt64x2(v85, u128(0x800000000000037e, 0x800000000000037e)));
        v89 = zext256_128((((uint128_t)v88 << 64) | v88) ^ v63);
        v90 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_shuffle64x4(v89, v89, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(g_149ae81c8 + (v67 << 1)) = trunc16_256(v87);
        }
        v91 = v_slt64x2(v85, u128(0x800000000000037f, 0x800000000000037f));
        v92 = zext256_128(v_shuffle16x8(v91, v91, 0, 1, 2, 3, 4, 5, 4, 6));
        v93 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128)) >> 8) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ae81ca + (v67 << 1)) = extract16_256(v87, 64);
        }
        v94 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v86, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000037e, 0x800000000000037e, 0x800000000000037e, 0x800000000000037e))), 0x8000000080000000);
        v95 = concat256_128(0x8000000080000000, v_truncsats32to16x8(xor256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), v64)));
        v96 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128));
        if (__builtin_expect(!!(((uint8_t)(v96 >> 16) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ae81cc + (v67 << 1)) = extract16_256(v87, 128);
        }
        if (__builtin_expect(!!(((uint8_t)(v96 >> 24) & 1) != 0), 0)) {
            *(uint16_u *)(g_149ae81ce + (v67 << 1)) = extract16_256(v87, 192);
        }
        v97 = concat256_128(v71, v70);
        v98 = v_sub64x4(v97, v64);
        v99 = v_truncsats32to16x4(v_sgt64x2(v70 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000037e, 0x800000000000037e)));
        v100 = v_truncsats32to16x4((((uint128_t)v99 << 64) | v99) ^ v63);
        v101 = v_truncsats16to8x8(((uint128_t)v100 << 64) | v100);
        if (((uint8_t)(v101 >> 32) & 1) != 0) {
            *(uint16_u *)(g_149ae81d0 + (v67 << 1)) = trunc16_256(v98);
        }
        if (((uint8_t)(v101 >> 40) & 1) != 0) {
            *(uint16_u *)(g_149ae81d2 + (v67 << 1)) = extract16_256(v98, 64);
        }
        v102 = xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v103 = v_slt64x4(v102, v256(0x800000000000037f, 0x800000000000037f, 0x800000000000037f, 0x800000000000037f));
        v104 = extract32_256(v_shuffle16x16(v103, v103, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v105 = v_truncsats32to16x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v105 << 64) | v105) >> 48) & 1) != 0) {
            *(uint16_u *)(g_149ae81d4 + (v67 << 1)) = extract16_256(v98, 128);
        }
        v106 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v102, v256(0x800000000000037e, 0x800000000000037e, 0x800000000000037e, 0x800000000000037e)), 128));
        v107 = v_truncsats32to16x4((((uint128_t)v106 << 64) | v106) ^ v63);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v107 << 64) | v107) >> 56) & 1) != 0) {
            *(uint16_u *)(g_149ae81d6 + (v67 << 1)) = extract16_256(v98, 192);
        }
        v108 = v72 ^ u128(0x8000000000000000, 0x8000000000000000);
        v109 = concat256_128(v73, v72);
        v110 = v_sub64x4(v109, v64);
        v111 = v_truncsats32to16x4(v_sgt64x2(v108, u128(0x800000000000037e, 0x800000000000037e)));
        v112 = zext256_128((((uint128_t)v111 << 64) | v111) ^ v63);
        v113 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), 0x8000000080000000);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(g_149ae81d8 + (v67 << 1)) = trunc16_256(v110);
        }
        v114 = v_slt64x2(v108, u128(0x800000000000037f, 0x800000000000037f));
        v115 = zext256_128(v_shuffle16x8(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6));
        v116 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), 0x8000000080000000);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(g_149ae81da + (v67 << 1)) = extract16_256(v110, 64);
        }
        v117 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v109, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000037e, 0x800000000000037e, 0x800000000000037e, 0x800000000000037e))), 0x8000000080000000);
        v118 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), v64)), 0x8000000080000000);
        v119 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 128));
        if (((uint8_t)(v119 >> 48) & 1) != 0) {
            *(uint16_u *)(g_149ae81dc + (v67 << 1)) = extract16_256(v110, 128);
        }
        if (((uint8_t)(v119 >> 56) & 1) != 0) {
            *(uint16_u *)(g_149ae81de + (v67 << 1)) = extract16_256(v110, 192);
        }
        v120 = v_add64x4(v77, v256(0x10, 0x10, 0x10, 0x10));
        v121 = v_add64x4(v86, v256(0x10, 0x10, 0x10, 0x10));
        v122 = v_add64x4(v97, v256(0x10, 0x10, 0x10, 0x10));
        v123 = v_add64x4(v109, v256(0x10, 0x10, 0x10, 0x10));
        v65 = trunc128_256(v120);
        v66 = extract128_256(v120, 128);
        v67 = v67 + 16;
        v68 = trunc128_256(v121);
        v69 = extract128_256(v121, 128);
        v70 = trunc128_256(v122);
        v71 = extract128_256(v122, 128);
        v72 = trunc128_256(v123);
        v73 = extract128_256(v123, 128);
    } while (v67 != 896);
    *(uint16_u *)&g_149ae88be = 0xffff;
    *(uint64_u *)&g_149ae88c8 = 0;
    *(uint32_u *)&g_149ae88c4 = 0;
    *(uint32_u *)&g_149ae88c0 = *(uint32_u *)&g_149ae88c4;
    return;
}

void sub_141ebc110(void)
{
    uint32_t local_24;
    uint64_t local_20;

    *(uint8_t *)&g_149e496f7 = 0;
    *(uint32_u *)&g_149e496f0 = 0;
    *(uint128_u *)&g_149e496e0 = 0;
    local_20 = 0x2deefadd3769e09b;
    local_24 = 0x2f101c56;
    sub_144795590(&local_24, &local_20);
    local_20 = 0x2deefadd092022a7;
    local_24 = 0x5bc275c2;
    sub_144795590(&local_24, &local_20);
    local_24 = 0x4d17586c;
    local_20 = 0x2deefadde99e580e;
    sub_144795590(&local_24, &local_20);
    local_24 = 0x3f2dbc99;
    local_20 = 0x2deefadd6eb55a4b;
    sub_144795590(&local_24, &local_20);
    return;
}

uint64_t sub_141ebc1e0(uint32_t a1)
{
    uint32_t v1, v2, v47, v48, v53, v54;
    struct s_140cc26b0_3 *v3;
    uint64_t v4, v12, v42, v43, v58, v61;
    struct s_140cc26b0_3 *v5;
    struct s_140cc26b0_3 *v6;
    uint8_t v7, v9, v16, v20, v24, v28, v37, v41, v52, v59;
    struct s_140cc26b0_3 *v8;
    struct s_141647200_0 *v10;
    struct s_141647630_2 *v11;
    struct s_140cc26b0_3 *v13;
    struct s_141ebc1e0_32 *v14;
    struct s_141647630_2 *v15;
    struct s_140cc26b0_3 *v17;
    struct s_141ebc1e0_33 *v18;
    struct s_141647630_2 *v19;
    struct s_140cc26b0_3 *v21;
    struct s_141ebc1e0_34 *v22;
    struct s_141647630_2 *v23;
    struct s_140cc26b0_3 *v25;
    struct s_141ebc1e0_35 *v26;
    struct s_141647630_2 *v27;
    uint16_t v29, v30;
    struct s_140cc26b0_3 *v31;
    struct s_141647200_0 *v32;
    struct s_141647630_2 *v33;
    struct s_140cc26b0_3 *v34;
    struct s_141ebc1e0_36 *v35;
    struct s_141647630_2 *v36;
    struct s_140cc26b0_3 *v38;
    struct s_141ebc1e0_37 *v39;
    struct s_141647630_2 *v40;
    struct s_140cc26b0_3 *v44;
    struct s_141ce8b90_0 *v45;
    struct s_140f7d260_2 *v46;
    struct class_1461e0498 *v49;
    struct s_141ebc1e0_38 *v50;
    struct s_141647630_2 *v51;
    struct s_140cc26b0_3 *v55;
    struct s_141ebc1e0_39 *v56;
    struct s_1414a6630_2 *v57;
    struct s_141647630_2 *v60;
    struct s_140f7d260_2 *v62;
    struct s_141ce8b90_0 *v63;
    uint8_t local_f8[28];
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint8_t local_a8[28];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_76[14];

    sub_1407b4cd0(local_80, a1);
    v1 = *(uint32_u *)local_80;
    v2 = *(uint32_u *)&local_80[4];
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_a8)), 26, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    v3 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585e8));
    *(uint128_t *)local_f8 = 0;
    v4 = ((uint64_t)(sub_140cc24a0(0x4d003d, 0, v3, ((struct s_140164db0_1 *)(local_a8)), ((uint64_t)(local_f8)), 0, 0, 1, 0)));
    v5 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476b8ff0));
    *(uint64_u *)&g_1476585e8 = v4;
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&g_1476b8ff0 = ((uint64_u)(sub_140cc24a0(0, 0, v5, ((struct s_140164db0_1 *)(local_a8)), ((uint64_t)(local_f8)), 0, 0, 1, 0)));
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&g_1476b8ff8 = ((uint64_u)(sub_140cc24a0(0, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1476b8ff8)), ((struct s_140164db0_1 *)(local_a8)), ((uint64_t)(local_f8)), 0, 0, 1, 0)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_d8)), 42, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_d8[13] = *(uint8_t *)&local_d8[13] | 3;
    v6 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476b9028));
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&g_1476b9028 = ((uint64_u)(sub_140cc24a0(0x490049, 0, v6, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_f8)), 0, 0, 1, 0)));
    *(uint64_u *)&local_d8[24] = v1;
    *(uint64_u *)&local_d8[16] = v2;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_d8)), 29, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    v7 = *(uint8_t *)&local_d8[13];
    v8 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585a0));
    *(uint128_t *)local_f8 = 0;
    v9 = v7 | 0x13;
    *(uint8_t *)&local_d8[13] = v9;
    v10 = (struct s_141647200_0 *)sub_140cc24a0(0x4d003d, 0, v8, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_f8)), 0, 0, 1, 384);
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1476585f0));
    *(ptr_u *)&g_1476585a0 = v10;
    *(uint64_u *)local_f8 = 2;
    *(uint64_u *)&local_f8[8] = 15;
    *(uint32_u *)&local_f8[16] = 4095;
    *(uint64_u *)&local_f8[20] = 0x1c000000000000;
    v12 = sub_141647200(v10, ((struct s_140f7d260_1 *)(local_f8)), v11);
    v13 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585a8));
    *(uint8_t *)&local_d8[7] = 28;
    *(uint8_t *)&local_d8[13] = v9;
    *(uint64_u *)&g_1476585f0 = v12;
    *(uint128_t *)local_a8 = 0;
    local_b8 = 0;
    v14 = (struct s_141ebc1e0_32 *)sub_140cc2520(0x4d003d, &local_b8, v13, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_a8)), 1, 0, 424, 0, 0);
    if (v14 != NULL) {
        *(uint64_u *)local_f8 = 2;
        *(uint64_u *)&local_f8[8] = 15;
        *(uint32_u *)&local_f8[16] = 4095;
        *(uint64_u *)&local_f8[20] = 0;
        v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1476585f8));
        v16 = v14->f0x13_8;
        if ((v16 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v16 & 0x3f)) & 1) || v16 == 118) {
            *(uint8_t *)&local_f8[24] = 1;
        }
        *(uint64_u *)&g_1476585f8 = sub_141647200(v14, ((struct s_140f7d260_1 *)(local_f8)), v15);
    }
    *(ptr_u *)&g_1476585a8 = v14;
    *(uint128_t *)local_a8 = 0;
    v17 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585b8));
    local_b8 = 0;
    v18 = (struct s_141ebc1e0_33 *)sub_140cc2520(0x4d003d, &local_b8, v17, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_a8)), 1, 0, 424, 0, 0);
    if (v18 != NULL) {
        *(uint64_u *)local_f8 = 2;
        *(uint64_u *)&local_f8[8] = 15;
        *(uint32_u *)&local_f8[16] = 4095;
        *(uint64_u *)&local_f8[20] = 0;
        v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147658608));
        v20 = v18->f0x13_8;
        if ((v20 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v20 & 0x3f)) & 1) || v20 == 118) {
            *(uint8_t *)&local_f8[24] = 1;
        }
        *(uint64_u *)&g_147658608 = sub_141647200(v18, ((struct s_140f7d260_1 *)(local_f8)), v19);
    }
    *(ptr_u *)&g_1476585b8 = v18;
    v21 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585b0));
    *(uint128_t *)local_a8 = 0;
    local_b8 = 0;
    v22 = (struct s_141ebc1e0_34 *)sub_140cc2520(0x4d003d, &local_b8, v21, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_a8)), 1, 0, 424, 0, 0);
    if (v22 != NULL) {
        *(uint64_u *)local_f8 = 2;
        *(uint64_u *)&local_f8[8] = 15;
        *(uint32_u *)&local_f8[16] = 4095;
        *(uint64_u *)&local_f8[20] = 0;
        v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147658600));
        v24 = v22->f0x13_8;
        if ((v24 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v24 & 0x3f)) & 1) || v24 == 118) {
            *(uint8_t *)&local_f8[24] = 1;
        }
        *(uint64_u *)&g_147658600 = sub_141647200(v22, ((struct s_140f7d260_1 *)(local_f8)), v23);
    }
    *(ptr_u *)&g_1476585b0 = v22;
    *(uint128_t *)local_a8 = 0;
    v25 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585c8));
    local_b8 = 0;
    v26 = (struct s_141ebc1e0_35 *)sub_140cc2520(0x4d003d, &local_b8, v25, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_a8)), 1, 0, 168, 0, 0);
    if (v26 != NULL) {
        *(uint64_u *)local_f8 = 2;
        *(uint64_u *)&local_f8[8] = 15;
        *(uint32_u *)&local_f8[16] = 4095;
        *(uint64_u *)&local_f8[20] = 0;
        v27 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147658618));
        v28 = v26->f0x13_8;
        if ((v28 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v28 & 0x3f)) & 1) || v28 == 118) {
            *(uint8_t *)&local_f8[24] = 1;
        }
        *(uint64_u *)&g_147658618 = sub_141647200(v26, ((struct s_140f7d260_1 *)(local_f8)), v27);
    }
    *(ptr_u *)&g_1476585c8 = v26;
    v29 = *(uint64_u *)&local_d8[24];
    v30 = *(uint64_u *)&local_d8[16];
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_a8)), 34, v29, v30, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_a8[13] = *(uint8_t *)&local_a8[13] | 0x13;
    v31 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585c0));
    *(uint64_u *)local_f8 = 0xc61c4000c61c4000;
    *(uint64_u *)&local_f8[8] = 0xc61c4000c61c4000;
    v32 = (struct s_141647200_0 *)sub_140cc24a0(0x6f003d, 0, v31, ((struct s_140164db0_1 *)(local_a8)), ((uint64_t)(local_f8)), 0, 0, 1, 256);
    v33 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147658610));
    *(ptr_u *)&g_1476585c0 = v32;
    *(uint64_u *)local_f8 = 2;
    *(uint64_u *)&local_f8[8] = 1;
    *(uint64_u *)&local_f8[20] = 0x22040000000000;
    *(uint32_u *)&local_f8[16] = 1;
    *(uint64_u *)&g_147658610 = sub_141647200(v32, ((struct s_140f7d260_1 *)(local_f8)), v33);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_d8)), 28, v29, v30, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_d8[13] = *(uint8_t *)&local_d8[13] | 0x13;
    v34 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585d0));
    local_b8 = 0;
    *(uint64_u *)local_a8 = 0x3f0000003f000000;
    *(uint64_u *)&local_a8[8] = 0x3f8000003f000000;
    v35 = (struct s_141ebc1e0_36 *)sub_140cc2520(0x4d003d, &local_b8, v34, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_a8)), 1, 0, 168, 0, 0);
    if (v35 != NULL) {
        *(uint64_u *)local_f8 = 2;
        *(uint64_u *)&local_f8[8] = 15;
        *(uint32_u *)&local_f8[16] = 4095;
        *(uint64_u *)&local_f8[20] = 0;
        v36 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147658620));
        v37 = v35->f0x13_8;
        if ((v37 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v37 & 0x3f)) & 1) || v37 == 118) {
            *(uint8_t *)&local_f8[24] = 1;
        }
        *(uint64_u *)&g_147658620 = sub_141647200(v35, ((struct s_140f7d260_1 *)(local_f8)), v36);
    }
    *(ptr_u *)&g_1476585d0 = v35;
    v38 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585d8));
    local_b8 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v39 = (struct s_141ebc1e0_37 *)sub_140cc2520(0x4d003d, &local_b8, v38, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_a8)), 1, 0, 168, 0, 0);
    if (v39 != NULL) {
        *(uint64_u *)local_f8 = 2;
        *(uint64_u *)&local_f8[8] = 15;
        *(uint32_u *)&local_f8[16] = 4095;
        *(uint64_u *)&local_f8[20] = 0;
        v40 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147658628));
        v41 = v39->f0x13_8;
        if ((v41 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v41 & 0x3f)) & 1) || v41 == 118) {
            *(uint8_t *)&local_f8[24] = 1;
        }
        *(uint64_u *)&g_147658628 = sub_141647200(v39, ((struct s_140f7d260_1 *)(local_f8)), v40);
    }
    v42 = *(uint64_u *)&local_d8[24];
    *(ptr_u *)&g_1476585d8 = v39;
    v43 = *(uint64_u *)&local_d8[16];
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_b8)), 55, (uint16_t)v42, (uint16_t)v43, 1, 0, 255, 1, 1);
    v44 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476b9018));
    *(uint128_t *)local_f8 = 0;
    v45 = (struct s_141ce8b90_0 *)sub_141d962a0(0x6f003d, 0, v44, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_f8)), 0);
    v46 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_147658640));
    *(ptr_u *)&g_1476b9018 = v45;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0x100000000;
    *(uint64_u *)&g_147658640 = sub_141ce8b90(v45, ((struct s_140f7d260_1 *)(local_a8)), v46);
    *(uint128_t *)local_d8 = 0;
    v47 = (uint32_t)(v42 + 15) >> 4;
    v48 = (uint32_t)(v43 + 15) >> 4;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 42, (uint16_t)v47, (uint16_t)v48, 1, 0, 255, 1, 1);
    v49 = ((struct class_1461e0498 *)(*(ptr_u *)&g_1476b9008));
    local_88 = 0;
    v50 = (struct s_141ebc1e0_38 *)sub_141647940(0x4d003d, &local_88, v49, ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(local_d8)), 0, 136, 0);
    if (v50 != NULL) {
        *(uint64_u *)local_f8 = 2;
        *(uint64_u *)&local_f8[8] = 15;
        *(uint32_u *)&local_f8[16] = 4095;
        *(uint64_u *)&local_f8[20] = 0;
        v51 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1476b9020));
        v52 = v50->f0x13_8;
        if ((v52 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v52 & 0x3f)) & 1) || v52 == 118) {
            *(uint8_t *)&local_f8[24] = 1;
        }
        *(uint64_u *)&g_1476b9020 = sub_141647200(v50, ((struct s_140f7d260_1 *)(local_f8)), v51);
    }
    v53 = *(uint64_u *)&local_d8[24];
    v54 = *(uint64_u *)&local_d8[16];
    *(ptr_u *)&g_1476b9008 = v50;
    sub_140cc8100(&g_1476b9010, 0x4d0049, v53 >> 1, v54 >> 1, v47, v48);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_d8)), 20, (uint16_t)v53, (uint16_t)v54, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_d8[11] = *(uint8_t *)&local_d8[11] | 1;
    *(uint8_t *)&local_d8[13] = *(uint8_t *)&local_d8[13] | 0x12;
    v55 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585e0));
    *(uint64_u *)local_a8 = 0x73f800000;
    v56 = (struct s_141ebc1e0_39 *)sub_141d962a0(0x6f003d, 0, v55, ((struct s_140164db0_1 *)(local_d8)), ((uint64_t)(local_a8)), 0);
    *(ptr_u *)&g_1476585e0 = v56;
    v57 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147658648));
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 4095;
    *(uint8_t *)&local_f8[12] = 0;
    *(uint16_u *)&local_f8[16] = 257;
    v58 = sub_145708f40(((struct class_1461ecdb0 *)(v56->f0x8_64)), ((struct s_140cc2840_1 *)(local_f8)), v57);
    v59 = *(uint8_t *)&local_d8[7];
    *(uint64_u *)local_f8 = 2;
    *(uint64_u *)&local_f8[8] = 15;
    *(uint32_u *)&local_f8[16] = 4095;
    v60 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147658630));
    *(uint64_u *)&local_f8[20] = 0x100000000;
    *(uint64_u *)&g_147658648 = v58;
    *(uint8_t *)&local_f8[26] = v59;
    v61 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1476585e0)), ((struct s_140f7d260_1 *)(local_f8)), v60);
    v62 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_147658638));
    v63 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476585e0));
    *(uint64_u *)&g_147658630 = v61;
    *(uint64_u *)local_f8 = 2;
    *(uint64_u *)&local_f8[8] = 15;
    *(uint32_u *)&local_f8[16] = 4095;
    *(uint64_u *)&local_f8[20] = 0x14000200000000;
    *(uint64_u *)&g_147658638 = sub_141ce8b90(v63, ((struct s_140f7d260_1 *)(local_f8)), v62);
    return sub_145c59470(v53, v54);
}

void sub_141ebcd30(struct s_141ebcd30_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    struct s_141ebcd30_32 *rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_141ebcd30_34 *v1;
    void *v2, *v7, *v10, *v31, *v40, *v49, *v50, *v52, *v67, *v70, *v72, *v78, *v81, *v84, *v85, *v87,
        *v98, *v101, *v127, *v136, *v137, *v153, *v162, *v165, *v175, *v188, *v203, *v206, *v207, *v208,
        *v212;
    struct s_141ebcd30_84 *v3;
    uint64_t v4, v6, v9, v12, v14, v15, v16, v19, v20, v24, v29, v30, v34, v35, v41, v42, v43, v44, v46,
        v53, v54, v64, v66, v71, v75, v76, v77, v82, v86, v105, v106, v114, v124, v126, v130, v132, v135,
        v143, v146, v148, v155, v160, v166, v167, v169, v170, v171, v174, v180, v181, v182, v185, v191,
        v193, v197, v198, v201, v205, v210, v211;
    uint8_t v5, v13, v27, v47, v48, v58, v59, v62, v92, v94, v95, v108, v118, v120, v138, v152, v157,
        v195;
    struct s_141ebcd30_85 *v8;
    struct s_141ebcd30_86 *v11;
    struct s_141ebcd30_35 *v17, *v22, *v74, *v83, *v100;
    uint32_t v18, v23, v25, v28, v32, v33, v36, v38, v56, v79, v131, v141, v142, v144, v147, v161, v164,
        v168, v178, v179, v183, v184, v189, v190, v192, v194, v196, v199, v200;
    struct s_141ebcd30_37 *v21;
    struct s_141ebcd30_68 *v26;
    struct s_141ebcd30_38 *v37;
    struct s_141ebcd30_39 *v39;
    struct s_141ebcd30_32 *v45;
    struct s_141ebcd30_47 *v51;
    uint16_t v55, v65, v73, v89, v99, v104, v110, v111, v115, v121, v125, v154, v159;
    struct s_141ebcd30_42 *v57;
    struct s_141ebcd30_43 *v60;
    struct s_141ebcd30_66 *v61;
    bool v63, v90, v97, v116, v123, v145;
    struct s_140004b40_0 *v68, *v69;
    struct s_141ebcd30_50 *v80;
    struct s_141ebcd30_73 *v88;
    struct s_141ebcd30_52 *v91;
    struct s_141ebcd30_74 *v93;
    struct s_141ebcd30_90 *v96;
    struct s_140004b40_0 *v102, *v103;
    struct s_141ebcd30_53 *v107;
    struct s_141ebcd30_75 *v109;
    struct s_141ebcd30_55 *v112;
    struct s_141ebcd30_76 *v113;
    struct s_141ebcd30_57 *v117;
    struct s_141ebcd30_77 *v119;
    struct s_141ebcd30_78 *v122;
    struct s_140004b40_0 *v128, *v129;
    struct s_141ebcd30_59 *v133;
    struct s_141ebcd30_60 *v134;
    struct s_141ebcd30_61 *v139;
    struct s_141ebcd30_67 *v140;
    struct s_141ebcd30_62 *v149, *v150;
    struct s_141ebcd30_82 *v151;
    struct s_141ebcd30_63 *v156;
    struct s_141ebcd30_83 *v158;
    struct s_141ebcd30_70 *v163;
    v256_t v172, v173, v176, v177, v186, v187;
    struct s_141ebcd30_87 *v202;
    struct s_141ebcd30_88 *v204;
    struct s_141ebcd30_89 *v209;
    uint8_t local_4f18[8];
    uint8_t local_4f10[8];
    uint8_t local_4f08[112];
    uint8_t local_4e98[13208];
    uint8_t local_1b00[6152];
    uint8_t local_2f8[512];
    uint8_t local_f8[104];
    uint8_t local_90[56];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = (uint64_t)rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_90[24] = a1;
    if (__builtin_expect(!!(v1->f0x8_8 == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = *(uint64_u *)v2 + 4994;
        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        v5 = v3->f0x8_8;
        *(uint64_u *)&local_f8[32] = v4;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            a1 = ((struct s_141ebcd30_0 *)(*(ptr_u *)&local_90[24]));
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        } else {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = *(uint64_u *)v7 + 4976;
            *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
            if (v8->f0x8_8 == 0) {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12 = *(uint64_u *)v10 + 4840;
                *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
                v13 = v11->f0x8_8;
                *(uint64_u *)&local_f8[40] = v12;
                if (v13 == 0) {
                    sub_1455db994();
                }
                a1 = ((struct s_141ebcd30_0 *)(*(ptr_u *)&local_90[24]));
                goto L_b4;
            }
            a1 = ((struct s_141ebcd30_0 *)(*(ptr_u *)&local_90[24]));
        }
    } else {
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
        *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
        *(uint64_u *)&local_f8[32] = v14;
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v15 = *(uint16_u *)v15 + 1;
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
    *(uint64_u *)&local_f8[40] = v16;
L_b4:
    v17 = ((struct s_141ebcd30_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v17->f0x1386_16 = v17->f0x1386_16 + 1;
    *(ptr_u *)&local_f8[16] = v17;
    v18 = *(uint32_u *)(a1->f0x0_64 + 4);
    if (__builtin_expect(!!(v18 == 0), 0)) {
        v19 = 0;
    } else {
        v20 = (uint64_t)v18 << 4;
        __chkstk();
        v19 = (uint64_t)local_4f18 - v20;
    }
    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(uint64_u *)&local_90[40] = v19;
    if (__builtin_expect(!!(v21->f0x8_8 == 0), 0)) {
        sub_1455db994();
        v19 = *(uint64_u *)&local_90[40];
    }
    v22 = ((struct s_141ebcd30_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v22->f0x1388_8 = 1;
    *(ptr_u *)&local_f8[24] = v22;
    v23 = a1->f0x3c_32;
    *(uint64_u *)local_4f10 = 128;
    *(uint64_u *)&local_4e98[13200] = 64;
    *(uint64_u *)&local_1b00[6144] = 64;
    if (v23 != 0) {
        v24 = (uint64_t)local_4f10;
    } else {
        v24 = a1->f0x10_64;
    }
    v25 = atomic_add32((uint64_t)&a1->f0x80_32, 1);
    *(uint32_u *)&local_f8[76] = v23;
    if (__builtin_expect(!!(v25 >= v23), 0)) {
        v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v27 = v26->f0x8_8;
    } else {
        v28 = v25;
        v29 = 0;
        do {
            v30 = v28;
            v31 = ((char *)((void *)a1)) + (v30 << 3);
            v32 = *(uint32_u *)(((char *)(v31)) + 64);
            v33 = *(uint32_u *)(((char *)(v31)) + 68);
            if (v32 >= v33) goto continue_b69;
            *(uint64_u *)&local_f8[88] = v30;
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_90[16] = v34 + 5028;
            *(uint64_u *)&local_90[48] = v34 + 5026;
            *(uint64_u *)&local_f8[96] = v34 + 4984;
            v35 = v32;
            v36 = v33;
            for (;;) {
                v37 = ((struct s_1419f0ba0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + (v35 << 3))));
                if (__builtin_expect(!!(v37->f0x8_32 == 0), 1)) {
                    v38 = v37->f0x78_32;
                    v39 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    *(ptr_u *)&local_f8[48] = v37;
                    v40 = (void *)(v39->f0x28_64 + ((uint32_t)(uint16_t)v38 << 4));
                    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v40)) + 8) == (uint16_t)(v38 >> 16)), 1)) {
                        rdi = ((struct s_14002cd70_0 *)(*(ptr_u *)v40));
                        if (rdi != NULL) {
                            v41 = (uint64_t)(uint32_t)v29 << 4;
                            if ((uint32_t)v29 != 0) {
                                v42 = 0;
                                do {
                                    if (*(uint64_u *)(v19 + v42) == (uint64_t)rdi) goto L_b24;
                                    v42 = v42 + 16;
                                } while (v41 != v42);
                            }
                            if (__builtin_expect(!!(v19 == 0), 0)) {
                                v29 = (uint32_t)v29 + 1;
                                VCALL(rdi, 37)(rdi, v40);
                            } else {
                                v43 = v41 + v19;
                                *(ptr_u *)v43 = rdi;
                                v44 = v43 + 8;
                                *(uint32_u *)v44 = 0;
                                *(uint32_u *)v44 = *(uint32_u *)(sub_1402c4ea0(rdi) + 16);
                                v45 = ((struct s_14002cd70_0 *)(*(ptr_u *)v43));
                                v46 = v43 + 12;
                                v47 = (*(uint8_t *)v46 & 0xfe) | (v45->f0x156_8 == 1);
                                *(uint8_t *)v46 = v47;
                                v48 = ((v47 & 0xfd) | ((v45->f0x1c_8 >> 2) & 2)) ^ 2;
                                *(uint8_t *)v46 = v48;
                                v49 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | v48);
                                v29 = (uint32_t)v29 + 1;
                                VCALL(rdi, 37)(rdi, v49);
                            }
                        L_b24:
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                v50 = *(ptr_u *)&local_90[16];
                                v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint16_u *)v50 = *(uint16_u *)v50 + 1;
                                if (v51->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v52 = *(ptr_u *)&local_90[16];
                                *(uint16_u *)v52 = *(uint16_u *)v52 + 1;
                            }
                            v53 = *(uint64_u *)&local_90[48];
                            if (*(uint16_u *)v53 == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v54 = *(uint64_u *)&local_90[16];
                                *(uint64_u *)local_90 = 0;
                                v55 = *(uint16_u *)v54;
                                *(uint8_t *)&local_90[8] = v55 == 0;
                                if (v55 != 0) {
                                    v56 = (v54 & 0xffffffffffffff00) | 1;
                                } else {
                                    *(ptr_u *)local_90 = (void *)&g_14aad4568;
                                    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                                    v56 = 0;
                                }
                            } else {
                                *(uint64_u *)local_90 = 0;
                                *(uint8_t *)&local_90[8] = 0;
                                v56 = (v53 & 0xffffffffffffff00) | 1;
                            }
                            *(uint32_u *)&local_f8[80] = v56;
                            v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v58 = v57->f0x8_8;
                            if (v58 != 0) {
                                v59 = v58;
                            } else {
                                sub_1455db994();
                                v60 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v59 = v60->f0x8_8;
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_90[48] == 0) {
                                if (v59 == 0) {
                                    sub_1455db994();
                                    v61 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v59 = v61->f0x8_8;
                                }
                                v62 = *(uint16_u *)*(uint64_u *)&local_90[16] != 0;
                            } else {
                                v62 = 0;
                            }
                            if (v59 == 0) {
                                sub_1455db994();
                            }
                            *(uint64_u *)&local_90[32] = v29;
                            v63 = v62 == 0;
                            if (v63) {
                                *(uint64_u *)&local_f8[64] = 0;
                                *(uint64_u *)&local_f8[56] = 0;
                            } else {
                                v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                                v65 = *(uint16_u *)v64;
                                *(uint16_u *)v64 = (uint32_t)v65 + 1;
                                if (__builtin_expect(!!(v65 == 0), 0)) {
                                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                                    v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                                    *(ptr_u *)&local_f8[64] = (void *)&g_14aad4568;
                                    *(uint64_u *)&local_f8[56] = v66 + 5024;
                                } else {
                                    *(uint64_u *)&local_f8[56] = v64;
                                    *(ptr_u *)&local_f8[64] = (void *)&g_14aad4568;
                                }
                            }
                            v67 = (void *)VCALL(rdi, 3)(rdi);
                            v68 = (struct s_140004b40_0 *)VCALL(v67, 133)(v67);
                            if (v68 != NULL) {
                                sub_140004b40(v68);
                            }
                            v69 = (struct s_140004b40_0 *)VCALL(rdi, 133)(rdi);
                            if (v69 != NULL && v69 != v68) {
                                sub_144d9dab0(v68);
                                sub_140004b40(v69);
                                v68 = v69;
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v70 = *(ptr_u *)&local_f8[96];
                            v71 = *(uint64_u *)&local_f8[48];
                            *(uint64_u *)v70 = v24;
                            VCALL(rdi, 45)(rdi, v71 + 128);
                            v29 = *(uint64_u *)&local_90[32];
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(uint64_u *)v70 = 0;
                            if (v68 != NULL) {
                                sub_144d9dab0(v68);
                            }
                            v19 = *(uint64_u *)&local_90[40];
                            a1 = ((struct s_141ebcd30_0 *)(*(ptr_u *)&local_90[24]));
                            if (!v63) {
                                v72 = *(ptr_u *)&local_f8[56];
                                v73 = *(uint16_u *)v72;
                                *(uint16_u *)v72 = v73 - 1;
                                if (v73 == 1) {
                                    v74 = ((struct s_141ebcd30_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v75 = *(uint64_u *)(*(uint64_u *)&local_f8[64] + 24);
                                    if (v74->f0x1440_8 != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v76 = sub_1400063f0();
                                        v19 = *(uint64_u *)&local_90[40];
                                        v74->f0x1438_64 = v76;
                                    } else {
                                        v76 = v74->f0x1438_64;
                                    }
                                    v29 = *(uint64_u *)&local_90[32];
                                    if (v76 != v75) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_f8[64])));
                                        v19 = *(uint64_u *)&local_90[40];
                                    }
                                }
                            }
                            if (__builtin_expect(!!(*(uint8_t *)&local_f8[80] == 0), 1)) {
                                sub_14098cf70(local_90);
                                v19 = *(uint64_u *)&local_90[40];
                            }
                            v77 = *(uint64_u *)&local_f8[88];
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v19 = *(uint64_u *)&local_90[40];
                            }
                            v78 = *(ptr_u *)&local_90[16];
                            *(uint16_u *)v78 = *(uint16_u *)v78 - 1;
                            v36 = *(uint32_u *)(((char *)((void *)a1)) + (v77 << 3) + 68);
                        }
                    }
                }
                v35 = v35 + 1;
                if (v35 >= v36) break;
            }
        continue_b69:
            v79 = atomic_add32((uint64_t)&a1->f0x80_32, 1);
            v28 = v79;
        } while (v28 < *(uint32_u *)&local_f8[76]);
        v80 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v27 = v80->f0x8_8;
        if ((uint32_t)v29 != 0) {
            v81 = (void *)*(uint64_t __seg_gs *)0x58;
            v82 = (uint64_t)(uint32_t)v29 << 4;
            *(uint64_u *)&local_f8[48] = v19 + v82;
            v83 = ((struct s_141ebcd30_35 *)(*(ptr_u *)v81));
            v84 = ((char *)((void *)v83)) + 5028;
            v85 = ((char *)((void *)v83)) + 5026;
            *(ptr_u *)&local_f8[80] = ((char *)((void *)v83)) + 5176;
            *(ptr_u *)&local_90[16] = v84;
            *(ptr_u *)&local_90[48] = v85;
            v86 = 0;
            for (;;) {
                v87 = *(ptr_u *)(v19 + v86);
                if (v27 == 0) {
                    sub_1455db994();
                    v85 = *(ptr_u *)&local_90[48];
                    v88 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint16_u *)v84 = *(uint16_u *)v84 + 1;
                    if (v88->f0x8_8 == 0) {
                        sub_1455db994();
                        v85 = *(ptr_u *)&local_90[48];
                    }
                } else {
                    *(uint16_u *)v84 = *(uint16_u *)v84 + 1;
                }
                if (*(uint16_u *)v85 != 0) {
                    *(uint64_u *)local_90 = 0;
                    *(uint8_t *)&local_90[8] = 0;
                    rdi = (struct s_141ebcd30_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v85 = *(ptr_u *)&local_90[48];
                    }
                    v89 = *(uint16_u *)v84;
                    *(uint64_u *)local_90 = 0;
                    v90 = v89 == 0;
                    *(uint8_t *)&local_90[8] = v90;
                    if (v90) {
                        *(ptr_u *)local_90 = (void *)&g_14aad4568;
                        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                        v85 = *(ptr_u *)&local_90[48];
                        rdi = NULL;
                    } else {
                        rdi = (struct s_141ebcd30_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                    }
                }
                v91 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v92 = v91->f0x8_8;
                if (v92 == 0) {
                    sub_1455db994();
                    v93 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v85 = *(ptr_u *)&local_90[48];
                    v94 = v93->f0x8_8;
                } else {
                    v94 = v92;
                }
                if (*(uint16_u *)v85 != 0) {
                    v95 = 0;
                } else {
                    if (v94 == 0) {
                        sub_1455db994();
                        v96 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v94 = v96->f0x8_8;
                    }
                    v95 = *(uint16_u *)v84 != 0;
                }
                if (v94 == 0) {
                    sub_1455db994();
                }
                v97 = v95 == 0;
                if (v97) {
                    *(uint64_u *)&local_90[32] = 0;
                    v98 = NULL;
                } else {
                    v98 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024);
                    v99 = *(uint16_u *)v98;
                    *(uint16_u *)v98 = (uint32_t)v99 + 1;
                    if (v99 != 0) {
                        *(ptr_u *)&local_90[32] = (void *)&g_14aad4568;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                        v100 = ((struct s_141ebcd30_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        *(ptr_u *)&local_90[32] = (void *)&g_14aad4568;
                        v98 = ((char *)((void *)v100)) + 5024;
                    }
                }
                v101 = (void *)VCALL(v87, 3)(v87);
                v102 = (struct s_140004b40_0 *)VCALL(v101, 133)(v101);
                if (v102 != NULL) {
                    sub_140004b40(v102);
                }
                v103 = (struct s_140004b40_0 *)VCALL(v87, 133)(v87);
                if (v103 != NULL && v103 != v102) {
                    sub_144d9dab0(v102);
                    sub_140004b40(v103);
                    v102 = v103;
                }
                VCALL(v87, 38)(v87);
                if (v102 != NULL) {
                    sub_144d9dab0(v102);
                }
                v19 = *(uint64_u *)&local_90[40];
                v84 = *(ptr_u *)&local_90[16];
                if (!v97) {
                    v104 = *(uint16_u *)v98;
                    *(uint16_u *)v98 = v104 - 1;
                    if (v104 == 1) {
                        v105 = *(uint64_u *)(*(uint64_u *)&local_90[32] + 24);
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v106 = sub_1400063f0();
                            v19 = *(uint64_u *)&local_90[40];
                            *(uint64_u *)*(uint64_u *)&local_f8[80] = v106;
                        } else {
                            v106 = *(uint64_u *)*(uint64_u *)&local_f8[80];
                        }
                        if (v106 != v105) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_90[32])));
                            v19 = *(uint64_u *)&local_90[40];
                        }
                    }
                }
                if ((uint8_t)(uint64_t)rdi == 0) {
                    sub_14098cf70(local_90);
                    v19 = *(uint64_u *)&local_90[40];
                }
                a1 = ((struct s_141ebcd30_0 *)(*(ptr_u *)&local_90[24]));
                v107 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v108 = v107->f0x8_8;
                if (v108 == 0) {
                    sub_1455db994();
                    v109 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v19 = *(uint64_u *)&local_90[40];
                    v27 = v109->f0x8_8;
                } else {
                    v27 = v108;
                }
                v110 = *(uint16_u *)v84;
                v86 = v86 + 16;
                *(uint16_u *)v84 = v110 - 1;
                v85 = *(ptr_u *)&local_90[48];
                if (v82 == v86) break;
            }
            v111 = v110;
            for (;;) {
                v112 = ((struct s_141ebcd30_55 *)(*(ptr_u *)v19));
                if (v27 == 0) {
                    sub_1455db994();
                    v85 = *(ptr_u *)&local_90[48];
                    v113 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint16_u *)v84 = *(uint16_u *)v84 + 1;
                    if (v113->f0x8_8 == 0) {
                        sub_1455db994();
                        v85 = *(ptr_u *)&local_90[48];
                    }
                } else {
                    *(uint16_u *)v84 = v111;
                }
                if (__builtin_expect(!!(*(uint16_u *)v85 != 0), 1)) {
                    *(uint64_u *)local_90 = 0;
                    *(uint8_t *)&local_90[8] = 0;
                    v114 = (v82 & 0xffffffffffffff00) | 1;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v85 = *(ptr_u *)&local_90[48];
                    }
                    v115 = *(uint16_u *)v84;
                    *(uint64_u *)local_90 = 0;
                    v116 = v115 == 0;
                    *(uint8_t *)&local_90[8] = v116;
                    if (v116) {
                        *(ptr_u *)local_90 = (void *)&g_14aad4568;
                        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                        v85 = *(ptr_u *)&local_90[48];
                        v114 = 0;
                    } else {
                        v114 = (v82 & 0xffffffffffffff00) | 1;
                    }
                }
                v117 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v118 = v117->f0x8_8;
                if (__builtin_expect(!!(v118 == 0), 0)) {
                    sub_1455db994();
                    v119 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v85 = *(ptr_u *)&local_90[48];
                    v120 = v119->f0x8_8;
                } else {
                    v120 = v118;
                }
                v121 = *(uint16_u *)v85;
                *(uint32_u *)&local_90[40] = v114;
                if (v121 != 0) {
                    v82 = 0;
                } else {
                    if (v120 == 0) {
                        sub_1455db994();
                        v122 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v120 = v122->f0x8_8;
                    }
                    v82 = (v114 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v84 != 0);
                }
                if (v120 == 0) {
                    sub_1455db994();
                }
                v123 = (uint8_t)v82 == 0;
                if (__builtin_expect(!!(v123), 0)) {
                    *(uint64_u *)&local_f8[88] = 0;
                    *(uint64_u *)&local_90[32] = 0;
                } else {
                    v124 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                    v125 = *(uint16_u *)v124;
                    *(uint16_u *)v124 = (uint32_t)v125 + 1;
                    if (v125 != 0) {
                        *(uint64_u *)&local_90[32] = v124;
                        *(ptr_u *)&local_f8[88] = (void *)&g_14aad4568;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                        v126 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                        *(ptr_u *)&local_f8[88] = (void *)&g_14aad4568;
                        *(uint64_u *)&local_90[32] = v126 + 5024;
                    }
                }
                v127 = (void *)VCALL(v112, 3)(v112);
                v128 = (struct s_140004b40_0 *)VCALL(v127, 133)(v127);
                if (v128 != NULL) {
                    sub_140004b40(v128);
                }
                v129 = (struct s_140004b40_0 *)VCALL(v112, 133)(v112);
                if (v129 != NULL && v129 != v128) {
                    sub_144d9dab0(v128);
                    sub_140004b40(v129);
                    v128 = v129;
                }
                v130 = v19 + 8;
                v131 = *(uint32_u *)v130;
                v132 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v131 << 4);
                if (*(uint16_u *)(v132 + 8) == (uint16_t)(v131 >> 16)) {
                    v133 = ((struct s_141ebcd30_59 *)(*(ptr_u *)v132));
                    if (v133 != NULL) {
                        v134 = (struct s_141ebcd30_60 *)v133->f0x20_64;
                        if (__builtin_expect(!!(v134 != NULL && (v134->f0x26e_8 & 2) != 0), 0)) {
                            v135 = (uint64_t)((uint32_t)v134->f0x524_16 << 5) + 32;
                            v136 = NULL;
                            for (;;) {
                                v137 = ((char *)(v136)) + 32;
                                if (v135 == (uint64_t)v137) break;
                                if ((*(uint8_t *)(*(uint64_u *)(((char *)(v136)) + v134->f0x528_64) + 28) & 0x40) != 0) {
                                    *(uint128_t *)local_f8 = 0;
                                    sub_141297be0(((struct s_14002cd70_0 *)(v134->f0x8_64)), ((uint64_t)(local_f8)));
                                    break;
                                }
                                v136 = v137;
                            }
                        }
                    }
                }
                v138 = v112->f0x156_8;
                v139 = (struct s_141ebcd30_61 *)v112->f0x20_64;
                if (__builtin_expect(!!(v138 == 1), 0)) {
                    if ((v139->f0x26e_8 & 2) != 0) {
                        if ((v139->f0x560_8 & 2) != 0) {
                            sub_1405e1120(v139);
                            v139->f0x560_8 = v139->f0x560_8 & 0xfd;
                        }
                        sub_1451ee8c0(v139, __noarg, __noarg, __noarg);
                        if ((*(uint8_t *)(v19 + 12) & 1) == 0) {
                            v140 = (struct s_141ebcd30_67 *)a1->f0x8_64;
                            v141 = v112->f0x10_32;
                            v142 = v140->f0x0_32;
                            v143 = v140->f0x4_32;
                            for (;;) {
                                if ((uint32_t)v143 == v142) {
                                    a1 = ((struct s_141ebcd30_0 *)(*(ptr_u *)&local_90[24]));
                                    break;
                                }
                                v144 = atomic_cas32((uint64_t)&v140->f0x4_32, (uint32_t)v143, (uint32_t)(v143 + 1));
                                v145 = (uint32_t)v143 == v144;
                                v146 = v145 ? v143 : (uint64_t)v144;
                                if ((uint32_t)v143 == v144) {
                                    a1 = ((struct s_141ebcd30_0 *)(*(ptr_u *)&local_90[24]));
                                    *(uint32_u *)(v140->f0x8_64 + ((uint64_t)(uint32_t)v146 << 2)) = v141;
                                    break;
                                }
                                v143 = v146;
                            }
                        }
                    }
                }
                v147 = *(uint32_u *)v130;
                if (v147 != v112->f0x10_32) {
                    v148 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v147 << 4);
                    if (*(uint16_u *)(v148 + 8) == (uint16_t)(v147 >> 16)) {
                        v149 = ((struct s_141ebcd30_62 *)(*(ptr_u *)v148));
                        if (v149 != NULL) {
                            v150 = (struct s_141ebcd30_62 *)v149->f0x20_64;
                            *(ptr_u *)&local_f8[96] = v150;
                            if (v150 != NULL && *(uint64_u *)&local_f8[96] != (uint64_t)v139) {
                                if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_f8[96] + 622) & 2) != 0), 0)) {
                                    if ((*(uint8_t *)(*(uint64_u *)&local_f8[96] + 1376) & 2) != 0) {
                                        v151 = ((struct class_14667ad00 *)(*(ptr_u *)&local_f8[96]));
                                        sub_1405e1120(v151);
                                        v151->f0x560_8 = v151->f0x560_8 & 0xfd;
                                    }
                                    sub_1451ee8c0(((struct class_14667ad00 *)(*(uint64_u *)&local_f8[96])), __noarg, __noarg, __noarg);
                                    a1 = ((struct s_141ebcd30_0 *)(*(ptr_u *)&local_90[24]));
                                }
                            }
                        }
                    }
                }
                v152 = *(uint8_t *)(v19 + 12);
                if (((v138 == 1) & (v152 ^ 1)) != 0 || ((v152 & 2) != 0 && (v112->f0x1c_8 & 8) == 0)) {
                    a1->f0x84_8 = 1;
                }
                v84 = *(ptr_u *)&local_90[16];
                if (v128 != NULL) {
                    sub_144d9dab0(v128);
                }
                if (!v123) {
                    v153 = *(ptr_u *)&local_90[32];
                    v154 = *(uint16_u *)v153;
                    *(uint16_u *)v153 = v154 - 1;
                    if (v154 == 1) {
                        v82 = *(uint64_u *)(*(uint64_u *)&local_f8[88] + 24);
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v155 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_f8[80] = v155;
                        } else {
                            v155 = *(uint64_u *)*(uint64_u *)&local_f8[80];
                        }
                        if (v155 != v82) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_f8[88])));
                        }
                    }
                }
                if (*(uint8_t *)&local_90[40] == 0) {
                    sub_14098cf70(local_90);
                }
                v156 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v157 = v156->f0x8_8;
                if (v157 == 0) {
                    sub_1455db994();
                    v158 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v27 = v158->f0x8_8;
                } else {
                    v27 = v157;
                }
                v159 = *(uint16_u *)v84;
                v19 = v19 + 16;
                *(uint16_u *)v84 = v159 - 1;
                v85 = *(ptr_u *)&local_90[48];
                if (v19 == *(uint64_u *)&local_f8[48]) break;
                v111 = v159;
            }
        }
    }
    v160 = *(uint64_u *)&local_f8[24] + 5000;
    if (__builtin_expect(!!(v27 == 0), 0)) {
        sub_1455db994();
    }
    v161 = *(uint32_u *)&local_f8[76];
    *(uint8_t *)v160 = 0;
    if (v161 != 0) {
        v162 = ((char *)((void *)a1)) + 24;
        sub_140004b40(((struct s_140004b40_0 *)(v162)));
        v163 = (struct s_141ebcd30_70 *)a1->f0x10_64;
        v164 = *(uint32_u *)&local_4f10[4];
        if (v164 != 0) {
            v165 = ((char *)((void *)v163)) + 8;
            v166 = (uint64_t)local_4e98 + (uint64_t)v164 * 104 - 112;
            v167 = (uint64_t)local_4f08;
            for (;;) {
                v168 = v163->f0x4_32;
                v169 = *(uint64_u *)(v167 + 96);
                v170 = (uint64_t)v168 * 104;
                if (v168 != 0) {
                    v171 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)((void *)v163)) + v171 + 48) == v169) {
                            v172 = *(v256_u *)v167;
                            v173 = *(v256_u *)(v167 + 32);
                            v174 = v171 + (uint64_t)v165;
                            *(v256_u *)(v174 + 64) = *(v256_u *)(v167 + 64);
                            *(v256_u *)(v174 + 32) = v173;
                            *(v256_u *)v174 = v172;
                            goto L_b182;
                        }
                        v171 = v171 + 104;
                        if (v170 == v171) break;
                    }
                }
                if (v168 != v163->f0x0_32) {
                    v175 = ((char *)((void *)v163)) + v170;
                    v163->f0x4_32 = v168 + 1;
                    v176 = *(v256_u *)v167;
                    v177 = *(v256_u *)(v167 + 32);
                    *(v256_u *)(((char *)(v175)) + 72) = *(v256_u *)(v167 + 64);
                    *(v256_u *)(((char *)(v175)) + 40) = v177;
                    *(v256_u *)(((char *)(v175)) + 8) = v176;
                    *(uint64_u *)(((char *)(v175)) + 104) = v169;
                }
            L_b182:
                v167 = v167 + 104;
                if (v167 == v166) break;
            }
        }
        v178 = *(uint32_u *)&local_4e98[13204];
        if (v178 != 0) {
            v179 = v163->f0x3408_32;
            v180 = ((uint64_t)v178 << 5) + ((uint64_t)v178 << 6);
            v181 = v163->f0x340c_32;
            v182 = 0;
            for (;;) {
                if ((uint32_t)v181 == v179) {
                    v183 = v179;
                } else {
                    v184 = v181 + 1;
                    v185 = (uint64_t)local_1b00 + v182;
                    v163->f0x340c_32 = v184;
                    v186 = *(v256_u *)v185;
                    v187 = *(v256_u *)(v185 + 32);
                    v188 = ((char *)((void *)v163)) + (uint64_t)(uint32_t)v181 * 96;
                    *(v256_u *)(((char *)(v188)) + 0x3450) = *(v256_u *)(v185 + 64);
                    *(v256_u *)(((char *)(v188)) + 0x3430) = v187;
                    *(v256_u *)(((char *)(v188)) + 0x3410) = v186;
                    v183 = v184;
                }
                v182 = v182 + 96;
                if (v180 == v182) break;
                v181 = v183;
            }
        }
        v189 = *(uint32_u *)&local_1b00[6148];
        if (v189 != 0) {
            v190 = v163->f0x4c10_32;
            v191 = (uint64_t)local_4e98 + ((uint64_t)v189 << 3) + 0x4ba0;
            v192 = v163->f0x4c14_32;
            v193 = (uint64_t)local_2f8;
            do {
                if (v192 == v190) {
                    v194 = v190;
                    goto continue_b171;
                }
                v195 = *(uint8_t *)(v193 + 4);
                v196 = *(uint32_u *)v193;
                v197 = (uint64_t)v192 << 3;
                if (v192 != 0) {
                    v198 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v163)) + v198 + 0x4c18) == v196) {
                            v194 = v192;
                            goto continue_b171;
                        }
                        v198 = v198 + 8;
                        if (v197 == v198) break;
                    }
                }
                v199 = v192 + 1;
                v163->f0x4c14_32 = v199;
                *(uint64_u *)(((char *)((void *)v163)) + v197 + 0x4c18) = ((uint64_t)v195 << 32) | v196;
                v200 = v199;
                v194 = v200;
            continue_b171:
                v193 = v193 + 8;
                v192 = v194;
            } while (v193 != v191);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v162)));
    }
    v201 = *(uint64_u *)&local_f8[16] + 4998;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v202 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint16_u *)v201 = *(uint16_u *)v201 - 1;
        if (v202->f0x8_8 == 0) {
            sub_1455db994();
            v203 = (void *)*(uint64_t __seg_gs *)0x58;
            v204 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v205 = *(uint64_u *)v203 + 4976;
            *(uint16_u *)v205 = *(uint16_u *)v205 - 1;
            if (v204->f0x8_8 != 0) {
                v206 = *(ptr_u *)&local_f8[40];
                *(uint16_u *)v206 = *(uint16_u *)v206 - 1;
                v207 = *(ptr_u *)&local_f8[32];
                *(uint16_u *)v207 = *(uint16_u *)v207 - 1;
                return;
            }
            sub_1455db994();
            v208 = *(ptr_u *)&local_f8[40];
            v209 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint16_u *)v208 = *(uint16_u *)v208 - 1;
            if (v209->f0x8_8 != 0) {
                v207 = *(ptr_u *)&local_f8[32];
                *(uint16_u *)v207 = *(uint16_u *)v207 - 1;
                return;
            }
            sub_1455db994();
            v207 = *(ptr_u *)&local_f8[32];
            *(uint16_u *)v207 = *(uint16_u *)v207 - 1;
            return;
        }
        v210 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v210 = *(uint16_u *)v210 - 1;
    } else {
        *(uint16_u *)v201 = *(uint16_u *)v201 - 1;
        v211 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v211 = *(uint16_u *)v211 - 1;
    }
    v212 = *(ptr_u *)&local_f8[40];
    *(uint16_u *)v212 = *(uint16_u *)v212 - 1;
    v207 = *(ptr_u *)&local_f8[32];
    *(uint16_u *)v207 = *(uint16_u *)v207 - 1;
    return;
}

void sub_141ebe460(void)
{
    uint64_t v1, v7, v13;
    uint32_t v2, v4, v5, v6, v10, v11;
    void *v3;
    struct s_141ebe460_32 *v8;
    struct s_141ebe460_33 *v9;
    bool v12;
    uint8_t local_38[16];

    if (__builtin_expect(!!(*(uint8_t *)&g_148fe68a8 == 0), 0)) {
        sub_141ebe5f0();
    }
    sub_1451b4120(((struct class_14670d520 *)(local_38)));
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0), 0)) {
        v1 = sub_14315d4d0(((struct s_140014c20_0 *)(local_38)));
    } else {
        v1 = 0;
    }
    *(uint8_t *)&g_1492e32f0 = v1;
    v2 = *(uint32_u *)&g_148fe6888;
    v4 = v2 << 4;
    v3 = *(ptr_u *)&g_148fe6890;
    if (__builtin_expect(!!(v4 != 0), 0)) {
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
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (__builtin_expect(!!(v7 == (uint64_t)(v2 & 0xfffffff) * 272), 1)) {
        return;
    }
    v8 = ((struct s_140001140_32 *)(((char *)(v3)) + (v7 + 16)));
    for (;;) {
        v9 = ((struct s_140275110_33 *)(*(ptr_u *)v8->f0x8_64));
        v10 = v9->f0xbc_32;
        if (v9->f0xc4_32 != v10) {
            sub_14101a770(v9, v10, 0, 0);
            if ((uint8_t)sub_14049df00(v9) != 0) {
                v9->f0xc4_32 = v9->f0xbc_32;
            }
        }
        if (__builtin_expect(!!(v5 != v4), 0)) {
            v11 = v5 + 1;
            for (;;) {
                v12 = v11 == v4;
                if (v11 >= v4) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b16;
                v11 = v11 + 1;
            }
            v11 = v4;
        } else {
            v11 = v4;
        }
    L_b16:
        v13 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v3);
        v8 = (struct s_141ebe460_32 *)(v13 + 16);
        if (v13 == (uint64_t)(*(uint32_u *)&g_148fe6888 & 0xfffffff) * 272 + *(uint64_u *)&g_148fe6890) break;
        v5 = v11;
    }
    return;
}

void sub_141ebe5f0(void)
{
    v256_t v1, v2, v127;
    struct s_144079490_0 *v3;
    uint64_t v4, v6, v8, v13, v15, v18, v20, v23, v25, v46, v47, v48, v58, v61, v65, v67, v71, v74, v77,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v90, v96, v110, v118, v123, v124, v125, v126, v129,
        v131, v132, v133, v136;
    int8_t v5, v27, v130;
    struct s_141ebe5f0_32 *v7;
    uint32_t v9, v11, v12, v17, v22, v28, v29, v31, v32, v33, v34, v35, v38, v40, v41, v42, v43, v44,
        v45, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v78, v94, v95, v99, v100, v105, v107, v113,
        v115, v135;
    uint128_t v10, v37, v98;
    void *v14, *v16, *v19, *v21, *v24, *v26, *v30, *v36, *v39, *v60, *v62, *v63, *v64, *v66, *v68, *v69,
        *v70, *v72, *v73, *v75, *v76, *v88, *v89, *v91, *v92, *v93, *v97, *v101, *v103, *v104, *v106,
        *v108, *v111, *v112, *v114, *v116, *v119, *v120, *v121, *v122, *v134;
    struct s_141ebe5f0_33 *v102;
    struct s_141ebe5f0_34 *v109;
    struct s_141ebe5f0_35 *v117;
    struct s_144079490_0 *v128;
    uint8_t local_1a8[96];
    uint64_t local_148;
    uint8_t local_140[94];
    uint8_t local_e2[58];

    v1 = *(v256_u *)&g_1465120d9;
    v2 = *(v256_u *)&g_1465120c8;
    local_148 = (uint64_t)&g_1465120b8;
    *(uint128_u *)local_140 = 0;
    v3 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(v256_u *)&local_140[57] = v1;
    *(v256_u *)&local_140[40] = v2;
    *(uint8_t *)&local_140[89] = 1;
    v4 = 0;
    v5 = 107;
    do {
        v6 = (uint64_t)local_1a8 + v4;
        *(uint8_t *)(v6 + 194) = *(uint8_t *)(v6 + 144) + v5;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v4 != 49);
    v7 = (struct s_141ebe5f0_32 *)sub_1458bd930(v3, &local_140[90], ((struct class_1465120b8 *)(&local_148)));
    if (*(uint8_t *)&local_140[89] == 1) {
        v8 = 0xffffffffffffffcf;
        do {
            *(uint8_t *)(local_1a8 + v8 + 243) = 0;
            v8 = v8 + 1;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
        v9 = *(uint32_u *)&local_140[4];
        if (v9 != 0) {
            v7 = ((struct s_141ebe5f0_32 *)(*(ptr_u *)&local_140[8]));
            *(ptr_u *)&local_140[24] = ((char *)((void *)v7)) + (uint64_t)v9 * 88;
            do {
                v11 = v7->f0x8_32;
                v10 = *(uint128_u *)&v7->f0x8_32;
                *(ptr_u *)&local_1a8[72] = v7;
                *(uint128_t *)&local_140[40] = v10;
                v12 = v7->f0x2c_32;
                *(uint32_u *)&local_1a8[84] = v7->f0x20_32;
                if (v12 == 0) {
                    *(uint64_u *)&local_1a8[48] = 0;
                    v13 = 0;
                } else {
                    v14 = (void *)v7->f0x30_64;
                    v15 = (uint64_t)v12 << 1;
                    v16 = (void *)sub_144d9c140(2, v15);
                    *(ptr_u *)&local_1a8[48] = v16;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    memcpy(v16, v14, v15);
                    v7 = ((struct s_141ebe5f0_32 *)(*(ptr_u *)&local_1a8[72]));
                    v13 = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0);
                }
                v17 = v7->f0x3c_32;
                if (v17 == 0) {
                    *(uint64_u *)&local_1a8[56] = 0;
                    v18 = 0;
                } else {
                    v19 = (void *)v7->f0x40_64;
                    v20 = (uint64_t)v17 << 1;
                    v21 = (void *)sub_144d9c140(2, v20);
                    *(ptr_u *)&local_1a8[56] = v21;
                    if (v21 == NULL) {
                        __trap("bp");
                    }
                    memcpy(v21, v19, v20);
                    v7 = ((struct s_141ebe5f0_32 *)(*(ptr_u *)&local_1a8[72]));
                    v18 = v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0);
                }
                v22 = v7->f0x4c_32;
                if (v22 == 0) {
                    *(uint64_u *)&local_1a8[64] = 0;
                    v23 = 0;
                } else {
                    v24 = (void *)v7->f0x50_64;
                    v25 = (uint64_t)v22 << 2;
                    v26 = (void *)sub_144d9c140(4, v25);
                    *(ptr_u *)&local_1a8[64] = v26;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    memcpy(v26, v24, v25);
                    v23 = v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0);
                }
                *(uint32_u *)&local_1a8[92] = v11;
                v27 = (uint8_t)v11 & 0x7f;
                *(uint32_u *)&local_1a8[88] = v11 >> 7;
                *(uint32_u *)&local_1a8[80] = ((uint64_t)v11 & 0xffffffffffffff00) | v27;
                v28 = v11;
                for (;;) {
                    v29 = *(uint32_u *)&g_148fe68e0;
                    v30 = *(ptr_u *)&g_148fe68e8;
                    if (v29 == 0) {
                        v31 = 0;
                        v32 = 0;
                    } else {
                        v33 = v29 - 1;
                        v34 = *(uint32_u *)&local_1a8[88];
                        for (;;) {
                            v35 = v34 & v33;
                            v36 = ((char *)(v30)) + (uint64_t)v35 * 1552;
                            v37 = *(uint128_t *)v36;
                            v38 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v37));
                            if (v38 != 0) {
                                v39 = ((char *)(v36)) + 16;
                                v40 = (uint16_t)v38;
                                do {
                                    v41 = ctz32(v40);
                                    if (*(uint32_u *)(((char *)(v39)) + v41 * 96) != v28) goto continue_141ebe9df;
                                    v42 = v29 << 4;
                                    v43 = v41 | (v35 << 4);
                                    v44 = v43;
                                    while (v42 != v44) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v44 >> 4) * 1552 + (v44 & 0xf)))) break;
                                        v45 = v44 + 1;
                                        v44 = v45;
                                    }
                                    v46 = *(uint64_u *)&local_1a8[64];
                                    if (v46 != 0) {
                                        sub_144d9c130(v46);
                                    }
                                    v47 = *(uint64_u *)&local_1a8[56];
                                    if (v47 != 0) {
                                        sub_144d9c130(v47);
                                    }
                                    v48 = *(uint64_u *)&local_1a8[48];
                                    if (v48 == 0) goto break_b87;
                                    sub_144d9c130(v48);
                                    goto break_b87;
                                continue_141ebe9df:
                                    v49 = (v40 - 1) & v40;
                                    v40 = v49;
                                } while (v40 != 0);
                            }
                            v50 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                            if (v50 != 0) break;
                            v34 = v35 + 1;
                        }
                        v51 = *(uint32_u *)&g_148fe68e4;
                        if (v51 != v29 * 1392 / 100) {
                            v52 = ctz32(v50);
                            v53 = v29 << 4;
                            v54 = (v35 << 4) | v52;
                            *(uint8_t *)(((char *)(v36)) + v52) = *(uint32_u *)&local_1a8[80];
                            *(uint32_u *)&g_148fe68e4 = v51 + 1;
                            if (v54 == v53) {
                                v55 = v53;
                            } else {
                                v56 = v54;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v56 >> 4) * 1552 + (v56 & 0xf)))) {
                                        v55 = v56;
                                        goto L_b93;
                                    }
                                    v57 = v56 + 1;
                                    v56 = v57;
                                } while (v53 != v56);
                                v55 = v53;
                            }
                        L_b93:
                            v58 = (v55 & 0xf) * 96 + ((uint64_t)v30 + (uint64_t)(v55 >> 4) * 1552);
                            v59 = *(uint32_u *)&local_1a8[84];
                            *(uint32_u *)(v58 + 16) = v28;
                            *(ptr_u *)(v58 + 24) = (void *)&g_146512100;
                            *(uint128_u *)(v58 + 32) = *(uint128_t *)&local_140[40];
                            *(ptr_u *)(v58 + 48) = (void *)&g_146511de8;
                            *(uint32_u *)(v58 + 56) = v59;
                            v60 = (void *)(v58 + 64);
                            *(uint128_u *)v60 = 0;
                            if (__builtin_expect(!!((((uint32_t)v13 != 0) | ((uint32_t)(v13 >> 32) == 0)) != 1), 0)) {
                                v61 = (uint64_t)(uint32_t)(v13 >> 32) << 1;
                                v62 = (void *)sub_144d9c140(2, v61);
                                v63 = (void *)(v58 + 72);
                                *(ptr_u *)v63 = v62;
                                if (v62 == NULL) {
                                    __trap("bp");
                                }
                                v64 = *(ptr_u *)&local_1a8[48];
                                *(uint32_u *)v60 = (uint32_t)(v13 >> 32);
                                memcpy(v62, v64, v61);
                                v65 = *(uint64_u *)v63;
                                *(uint64_u *)v60 = v13;
                                if (v65 != 0) {
                                    sub_144d9c130(v65);
                                }
                            } else {
                                *(uint32_u *)v60 = v13;
                                *(uint32_u *)(v58 + 68) = (uint32_t)(v13 >> 32);
                            }
                            *(uint64_u *)(v58 + 72) = *(uint64_u *)&local_1a8[48];
                            v66 = (void *)(v58 + 80);
                            *(uint128_u *)v66 = 0;
                            if (__builtin_expect(!!((((uint32_t)v18 != 0) | ((uint32_t)(v18 >> 32) == 0)) != 1), 0)) {
                                v67 = (uint64_t)(uint32_t)(v18 >> 32) << 1;
                                v68 = (void *)sub_144d9c140(2, v67);
                                v69 = (void *)(v58 + 88);
                                *(ptr_u *)v69 = v68;
                                if (v68 == NULL) {
                                    __trap("bp");
                                }
                                v70 = *(ptr_u *)&local_1a8[56];
                                *(uint32_u *)v66 = (uint32_t)(v18 >> 32);
                                memcpy(v68, v70, v67);
                                v71 = *(uint64_u *)v69;
                                *(uint64_u *)v66 = v18;
                                if (v71 != 0) {
                                    sub_144d9c130(v71);
                                }
                            } else {
                                *(uint32_u *)v66 = v18;
                                *(uint32_u *)(v58 + 84) = (uint32_t)(v18 >> 32);
                            }
                            *(uint64_u *)(v58 + 88) = *(uint64_u *)&local_1a8[56];
                            v72 = (void *)(v58 + 96);
                            *(uint128_u *)v72 = 0;
                            if (__builtin_expect(!!((((uint32_t)v23 != 0) | ((uint32_t)(v23 >> 32) == 0)) != 1), 1)) {
                                v73 = (void *)(v58 + 104);
                                *(uint64_u *)v73 = 0;
                                *(uint32_u *)v72 = 0;
                                v74 = (uint64_t)(uint32_t)(v23 >> 32) << 2;
                                v75 = (void *)sub_144d9c140(4, v74);
                                *(ptr_u *)v73 = v75;
                                if (v75 == NULL) {
                                    __trap("bp");
                                }
                                v76 = *(ptr_u *)&local_1a8[64];
                                *(uint32_u *)v72 = (uint32_t)(v23 >> 32);
                                memcpy(v75, v76, v74);
                                v77 = *(uint64_u *)v73;
                                *(uint64_u *)v72 = v23;
                                if (v77 != 0) {
                                    sub_144d9c130(v77);
                                }
                            } else {
                                *(uint64_u *)v72 = v23;
                                v73 = (void *)(v58 + 104);
                            }
                            *(uint64_u *)v73 = *(uint64_u *)&local_1a8[64];
                            break;
                        }
                        v31 = v51;
                        v32 = v29;
                    }
                    v78 = v31 << 1;
                    *(ptr_u *)&local_140[16] = v30;
                    v79 = mulhi_u64((uint64_t)(v78 < 17 ? 16 : v78) * 100 + 86, 0x2f149902f149903) - 1;
                    v80 = (v79 >> 1) | v79;
                    v81 = (v80 >> 2) | v80;
                    v82 = (v81 >> 4) | v81;
                    v83 = (v82 >> 8) | v82;
                    v84 = ((v83 >> 16) | v83) + 1;
                    v85 = (v84 >> 4) * 1552;
                    v86 = sub_144d9c140(16, v85);
                    *(uint64_u *)&g_148fe68e8 = v86;
                    *(uint32_u *)&g_148fe68e0 = (uint32_t)(v84 >> 4);
                    v87 = 0;
                    do {
                        *(uint64_u *)(v86 + v87) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v86 + v87))) + 8) = 0x8080808080808080;
                        v87 = v87 + 1552;
                    } while (v85 != v87);
                    if (v32 != 0) {
                        v88 = *(ptr_u *)&local_140[16];
                        *(ptr_u *)&local_140[32] = ((char *)(v88)) + (uint64_t)v32 * 1552;
                        do {
                            v89 = ((char *)(v88)) + 16;
                            v90 = 0;
                            do {
                                v91 = ((char *)(v88)) + v90;
                                if (sub_overflow_s8(0, *(uint8_t *)v91)) goto continue_b66;
                                v92 = *(ptr_u *)&g_148fe68e8;
                                v93 = ((char *)(v89)) + v90 * 96;
                                v94 = *(uint32_u *)v93;
                                v95 = *(uint32_u *)&g_148fe68e0 - 1;
                                v96 = (v94 >> 7) & v95;
                                for (;;) {
                                    v97 = ((char *)(v92)) + v96 * 1552;
                                    v98 = *(uint128_t *)v97;
                                    v99 = movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0));
                                    if (v99 != 0) break;
                                    v96 = ((uint32_t)v96 + 1) & v95;
                                }
                                v100 = ctz32(v99);
                                *(uint8_t *)(((char *)(v97)) + v100) = (uint8_t)v94 & 0x7f;
                                v101 = ((char *)(v97)) + v100 * 96;
                                v102 = ((struct s_141ebe5f0_33 *)(((char *)(v101)) + 16));
                                *(uint32_u *)v102 = *(uint32_u *)v93;
                                *(ptr_u *)(((char *)(v101)) + 24) = (void *)&g_146512100;
                                *(uint128_u *)(((char *)(v101)) + 32) = *(uint128_u *)(((char *)(v93)) + 16);
                                *(ptr_u *)(((char *)(v101)) + 48) = (void *)&g_146511de8;
                                *(uint32_u *)(((char *)(v101)) + 56) = *(uint32_u *)(((char *)(v93)) + 40);
                                v103 = ((char *)(v101)) + 64;
                                *(uint128_u *)v103 = 0;
                                v104 = ((char *)(v93)) + 52;
                                v105 = *(uint32_u *)v104;
                                v106 = ((char *)(v93)) + 48;
                                v107 = *(uint32_u *)v106;
                                if (__builtin_expect(!!(((v107 != 0) | (v105 == 0)) != 1), 0)) {
                                    *(ptr_u *)&local_1a8[40] = v102;
                                    v108 = (void *)sub_144d9c140(2, (uint64_t)v105 << 1);
                                    v109 = ((struct s_140106fd0_42 *)(*(ptr_u *)&local_1a8[40]));
                                    v109->f0x38_64 = (uint64_t)v108;
                                    if (v108 == NULL) {
                                        __trap("bp");
                                    }
                                    v109->f0x30_32 = v105;
                                    memcpy(v108, ((void *)(*(uint64_u *)(((char *)(v93)) + 56))), (uint64_t)*(uint32_u *)v104 << 1);
                                    v102 = ((struct s_141ebe5f0_33 *)(*(ptr_u *)&local_1a8[40]));
                                    v110 = v102->f0x38_64;
                                    v102->f0x30_64 = *(uint64_u *)v106;
                                    *(uint64_u *)v106 = 0;
                                    if (v110 != 0) {
                                        sub_144d9c130(v110);
                                        v102 = ((struct s_141ebe5f0_33 *)(*(ptr_u *)&local_1a8[40]));
                                    }
                                } else {
                                    *(uint32_u *)v103 = v107;
                                    *(uint32_u *)(((char *)(v101)) + 68) = v105;
                                    *(uint32_u *)v104 = 0;
                                }
                                v102->f0x38_64 = 0;
                                v111 = ((char *)(v93)) + 56;
                                *(uint64_u *)v111 = 0;
                                v102->f0x38_64 = *(uint64_u *)v111;
                                *(uint32_u *)v106 = 0;
                                *(uint128_u *)&v102->f0x40_32 = 0;
                                v112 = ((char *)(v93)) + 68;
                                v113 = *(uint32_u *)v112;
                                v114 = ((char *)(v93)) + 64;
                                v115 = *(uint32_u *)v114;
                                if (__builtin_expect(!!(((v115 != 0) | (v113 == 0)) != 1), 0)) {
                                    *(ptr_u *)&local_1a8[40] = v102;
                                    v116 = (void *)sub_144d9c140(2, (uint64_t)v113 << 1);
                                    v117 = ((struct s_1402276f0_1 *)(*(ptr_u *)&local_1a8[40]));
                                    v117->f0x48_64 = (uint64_t)v116;
                                    if (v116 == NULL) {
                                        __trap("bp");
                                    }
                                    v117->f0x40_32 = v113;
                                    memcpy(v116, ((void *)(*(uint64_u *)(((char *)(v93)) + 72))), (uint64_t)*(uint32_u *)v112 << 1);
                                    v102 = ((struct s_141ebe5f0_33 *)(*(ptr_u *)&local_1a8[40]));
                                    v118 = v102->f0x48_64;
                                    v102->f0x40_64 = *(uint64_u *)v114;
                                    *(uint64_u *)v114 = 0;
                                    if (v118 != 0) {
                                        sub_144d9c130(v118);
                                        v102 = ((struct s_141ebe5f0_33 *)(*(ptr_u *)&local_1a8[40]));
                                    }
                                } else {
                                    v102->f0x40_32 = v115;
                                    v102->f0x44_32 = v113;
                                    *(uint32_u *)v112 = 0;
                                }
                                v102->f0x48_64 = 0;
                                v119 = ((char *)(v93)) + 80;
                                v120 = ((char *)(v93)) + 72;
                                v102->f0x48_64 = *(uint64_u *)v120;
                                *(uint64_u *)v120 = 0;
                                *(uint32_u *)v114 = 0;
                                v121 = ((char *)((void *)v102)) + 80;
                                *(uint128_u *)v121 = 0;
                                sub_140c4eb90(((struct s_1409cd730_32 *)(v121)), ((struct s_1409cd730_32 *)(v119)));
                                *(uint8_t *)v91 = 128;
                                *(ptr_u *)(((char *)(v93)) + 8) = (void *)&g_146512100;
                                *(uint32_u *)(((char *)(v93)) + 84) = 0;
                                v122 = ((char *)(v93)) + 88;
                                v123 = *(uint64_u *)v122;
                                if (v123 != 0) {
                                    sub_144d9c130(v123);
                                }
                                *(uint32_u *)v119 = 0;
                                *(uint64_u *)v122 = 0;
                                *(ptr_u *)(((char *)(v93)) + 32) = (void *)&g_146511de8;
                                *(uint32_u *)v112 = 0;
                                v124 = *(uint64_u *)v120;
                                if (v124 != 0) {
                                    sub_144d9c130(v124);
                                }
                                *(uint32_u *)v114 = 0;
                                *(uint64_u *)v120 = 0;
                                *(uint32_u *)v104 = 0;
                                v125 = *(uint64_u *)v111;
                                if (v125 != 0) {
                                    sub_144d9c130(v125);
                                }
                                *(uint32_u *)v106 = 0;
                                *(uint64_u *)v111 = 0;
                            continue_b66:
                                v90 = v90 + 1;
                            } while (v90 != 16);
                            v88 = ((char *)(v88)) + 1552;
                        } while ((uint64_t)v88 != *(uint64_u *)&local_140[32]);
                    }
                    v126 = *(uint64_u *)&local_140[16];
                    v28 = *(uint32_u *)&local_1a8[92];
                    if (v126 != 0) {
                        sub_144d9c130(v126);
                    }
                }
            break_b87:
                v7 = (struct s_141ebe5f0_32 *)(*(uint64_u *)&local_1a8[72] + 88);
            } while ((uint64_t)v7 != *(uint64_u *)&local_140[24]);
        } else {
            v7 = (struct s_141ebe5f0_32 *)(uint64_t)v9;
        }
    }
    v127 = *(v256_u *)&g_146512110;
    v128 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(v256_u *)&local_140[61] = *(v256_u *)&g_146512125;
    *(v256_u *)&local_140[40] = v127;
    *(uint8_t *)&local_140[93] = 1;
    v129 = 0;
    v130 = 125;
    do {
        v131 = (uint64_t)local_1a8 + v129;
        *(uint8_t *)(v131 + 198) = *(uint8_t *)(v131 + 144) + v130;
        v129 = v129 + 1;
        v130 = v130 - 1;
    } while (v129 != 53);
    v132 = sub_1458bd930(v128, local_e2, ((struct class_1465120b8 *)(&local_148)));
    if (*(uint8_t *)&local_140[93] == 1) {
        v133 = 0xffffffffffffffcb;
        do {
            *(uint8_t *)(local_1a8 + v133 + 251) = 0;
            v133 = v133 + 1;
        } while (v133 != 0);
    }
    if ((uint8_t)v132 != 0) {
        sub_141e1ca40(((struct s_1400095e0_32 *)(local_140)));
    }
    local_148 = (uint64_t)&g_1465120b8;
    v134 = *(ptr_u *)&local_140[8];
    v135 = *(uint32_u *)&local_140[4];
    if (v135 != 0) {
        v136 = (uint64_t)v135 * 88;
        do {
            VCALL(v134, 0)(v134, 0);
            v134 = ((char *)(v134)) + 88;
            v136 = v136 - 88;
        } while (v136 != 0);
        v134 = *(ptr_u *)&local_140[8];
    }
    *(uint32_u *)&local_140[4] = 0;
    if (v134 != NULL) {
        sub_144d9c130(((uint64_t)(v134)));
    }
    sub_143811d40();
    sub_145c20c00();
    *(uint8_t *)&g_148fe68a8 = 1;
    return;
}

struct class_1462053a0 *class_1462053a0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0xfc6e656c594b1669;
    *(uint64_u *)&local_48[32] = 0x4b166955555f6033;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_1462053a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x4edfa28f;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1462053a0_vtbl *)((void *)&g_1462053a0));
    return this;
}

struct class_1462053c0 *class_1462053c0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0x74e6dde4d1c38ee1;
    *(uint64_u *)&local_48[32] = 0xc38ee1cdcdd7d8ab;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_1462053c0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xbd3fb15f;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1462053c0_vtbl *)((void *)&g_1462053c0));
    return this;
}

struct s_141ebf1a0_0 *sub_141ebf1a0(struct s_141ebf1a0_0 *a1)
{
    struct class_14667b290 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 28) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 63) = 0;
    a1->f0x4f_8 = 0;
    a1->f0x58_8 = 1;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    a1->f0x98_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_32 = 2;
    a1->f0xb0_64 = 8;
    sub_145f04730(((char *)((void *)a1)) + 248);
    sub_145f04730(((char *)((void *)a1)) + 256);
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 264) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 278) = 0;
    a1->f0x128_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 341) = v256(0, 0, 0, 0);
    a1->f0x180_64 = 0x1ffff0001ffff;
    a1->f0x1a0_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
    a1->f0x1ce_64 = 0;
    a1->f0x1d8_32 = 0xffffffff;
    a1->f0x1f8_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = 0;
    a1->f0x1ee_64 = 0;
    a1->f0x200_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 520) = 0;
    a1->f0x230_64 = 0x1ffff0001ffff;
    a1->f0x250_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 608) = v256(0, 0, 0, 0);
    a1->f0x27e_64 = 0;
    a1->f0x288_32 = 0xffffffff;
    a1->f0x2a8_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 656) = 0;
    a1->f0x29e_64 = 0;
    a1->f0x2b0_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 696) = 0;
    a1->f0x2e0_64 = 0x1ffff0001ffff;
    a1->f0x300_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 784) = v256(0, 0, 0, 0);
    a1->f0x32e_64 = 0;
    a1->f0x338_32 = 0xffffffff;
    a1->f0x358_64 = 0;
    a1->f0x34e_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 832) = 0;
    a1->f0x360_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 872) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 896) = 0;
    a1->f0x390_16 = 0;
    sub_145bb6220(((struct s_145bb6220_0 *)(((char *)((void *)a1)) + 976)));
    sub_145bb6220(((struct s_145bb6220_0 *)(((char *)((void *)a1)) + 0x2e60)));
    a1->f0x5920_64 = 0;
    a1->f0x5910_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x58f0) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 0x5950) = 0;
    a1->f0x5960_64 = 0;
    a1->f0x5968_64 = 0x20ffffffff;
    a1->f0x5970_32 = 0;
    a1->f0x5974_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x5978) = 0;
    a1->f0x5988_64 = 0;
    a1->f0x5990_64 = 0x20ffffffff;
    a1->f0x5998_32 = 0;
    a1->f0x599c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x59a0) = 0;
    a1->f0x59b0_64 = 0;
    a1->f0x59b8_64 = 0x20ffffffff;
    a1->f0x59c0_32 = 0;
    a1->f0x59c4_8 = 0;
    a1->f0x59d8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x59c8) = 0;
    a1->f0x59e0_64 = 0x20ffffffff;
    a1->f0x59e8_32 = 0;
    a1->f0x59ec_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x59f0) = 0;
    a1->f0x5a00_64 = 0;
    a1->f0x5a08_64 = 0x20ffffffff;
    a1->f0x5a10_32 = 0;
    a1->f0x5a14_8 = 0;
    a1->f0x5a18_32 = 0;
    a1->f0x5a1c_16 = 0;
    a1->f0x5a20_64 = 0;
    a1->f0x5a30_8 = (a1->f0x5a30_8 & 0xc0) | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 0x5a38) = 0;
    a1->f0x5a48_16 = 0;
    a1->f0x5a4c_32 = 0xffffffff;
    a1->f0x5a50_8 = 0;
    a1->f0x5a54_64 = 0xbf80000000000000;
    sub_140a16ed0(((struct s_140a16ed0_0 *)(((char *)((void *)a1)) + 0x5a5c)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x5a70) = 0;
    a1->f0x5a80_8 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x5a84)));
    a1->f0x5a90_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 928) = 0;
    v1 = (struct class_14667b290 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_14667b290 *)(v1))->ctor();
    }
    a1->f0x5918_64 = (uint64_t)v1;
    return a1;
}

void sub_141ebf550(struct s_141ebf550_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;

    v1 = *(v256_t *)&g_146160040;
    v2 = *(v256_t *)&g_146160060;
    v3 = *(v256_t *)&g_146160080;
    a1->f0x70_64 = 0x14812ccfe6;
    a1->f0x80_64 = 0x274db1db27;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v1;
    a1->f0xf0_32 = 0x2170f727;
    *(v256_u *)(((char *)((void *)a1)) + 248) = v2;
    v4 = *(v256_t *)&g_1461600c0;
    *(v256_u *)(((char *)((void *)a1)) + 280) = v3;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0x5cb319622;
    *(uint64_u *)(((char *)((void *)a1)) + 488) = 0x76fb23b80;
    a1->f0xda8_64 = 0x40356e3ce;
    v5 = *(v256_t *)&g_1461600e0;
    a1->f0x218_64 = 0xe69ac933c;
    a1->f0x220_64 = 0x6aeadb07c;
    a1->f0x1f0_64 = 0x4e8f688a2;
    a1->f0x1f8_64 = 0x60f689824;
    a1->f0x200_64 = 0x3fa73063a;
    *(uint64_u *)(((char *)((void *)a1)) + 520) = 0x32697aed2;
    *(uint64_u *)(((char *)((void *)a1)) + 528) = 0x523f6dfa0;
    a1->f0xe8_64 = 0x31d159a23;
    *(v256_u *)(((char *)((void *)a1)) + 312) = v4;
    v6 = *(v256_t *)&g_146160120;
    *(v256_u *)(((char *)((void *)a1)) + 344) = v5;
    a1->f0x17c_32 = 2;
    a1->f0x178_32 = 0x267b2a4f;
    a1->f0x190_64 = 0x1a3287b54;
    *(uint64_u *)(((char *)((void *)a1)) + 848) = 0x3bba8c236;
    *(uint64_u *)(((char *)((void *)a1)) + 856) = 0x45e43186d;
    v7 = *(v256_t *)&g_146160140;
    *(uint64_u *)a1 = 0x68dcc19c5;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3d4466d67;
    *(v256_u *)(((char *)((void *)a1)) + 1040) = v6;
    v8 = *(v256_t *)&g_146160160;
    *(v256_u *)(((char *)((void *)a1)) + 1072) = v7;
    a1->f0x450_64 = 0x30a43a7cc;
    v9 = *(v256_t *)&g_146160180;
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v8;
    v10 = *(v256_t *)&g_1461601a0;
    *(v256_u *)(((char *)((void *)a1)) + 1168) = v9;
    a1->f0x4b0_64 = 0x1a5382be3;
    v11 = *(v256_t *)&g_1461601c0;
    *(v256_u *)(((char *)((void *)a1)) + 3584) = v10;
    v12 = *(v256_t *)&g_1461601e0;
    a1->f0xb20_64 = 0x76776207e;
    a1->f0x1c8_64 = 0x49ba015a1;
    a1->f0x910_64 = 0x52996cb9a;
    *(v256_u *)(((char *)((void *)a1)) + 552) = v11;
    v13 = *(v256_t *)&g_146160200;
    *(v256_u *)(((char *)((void *)a1)) + 1216) = v12;
    v14 = *(v256_t *)&g_146160220;
    a1->f0x4ec_32 = 58;
    a1->f0x4e8_32 = 0xa12eca93;
    a1->f0x4f4_32 = 5;
    a1->f0x4f0_32 = 0x51129620;
    a1->f0x4fc_32 = 10;
    a1->f0x4f8_32 = 0xd8523416;
    a1->f0x50c_32 = 11;
    a1->f0x508_32 = 0xa9ca2baf;
    a1->f0x504_32 = 10;
    a1->f0x500_32 = 0x16d66a7f;
    a1->f0x14_32 = 41;
    a1->f0x10_32 = 0xef4fdd10;
    a1->f0x4e4_32 = 11;
    a1->f0x4e0_32 = 0x549a119d;
    *(v256_u *)(((char *)((void *)a1)) + 1480) = v13;
    v15 = *(v256_t *)&g_146160260;
    *(v256_u *)(((char *)((void *)a1)) + 1512) = v14;
    v16 = *(v256_t *)&g_146160280;
    *(uint64_u *)(((char *)((void *)a1)) + 1328) = 0x412632303;
    *(uint64_u *)(((char *)((void *)a1)) + 1336) = 0x8cb0755bc;
    a1->f0x7cc_32 = 5;
    a1->f0x7c8_32 = 0x122548bf;
    *(v256_u *)(((char *)((void *)a1)) + 1576) = v15;
    v17 = *(v256_t *)&g_1461602a0;
    *(v256_u *)(((char *)((void *)a1)) + 1608) = v16;
    v18 = *(v256_t *)&g_1461602e0;
    a1->f0xd4_32 = 16;
    a1->f0xd0_32 = 0x4cd062f8;
    *(v256_u *)(((char *)((void *)a1)) + 2056) = v17;
    *(uint64_u *)(((char *)((void *)a1)) + 2120) = 0x218cb077d;
    *(uint64_u *)(((char *)((void *)a1)) + 2128) = 0x793c1c073;
    v19 = *(v256_t *)&g_146160300;
    *(v256_u *)(((char *)((void *)a1)) + 1648) = v18;
    v20 = *(v256_t *)&g_146160320;
    a1->f0x64_32 = 10;
    a1->f0x60_32 = 0x17bca08e;
    *(v256_u *)(((char *)((void *)a1)) + 1680) = v19;
    v21 = *(v256_t *)&g_146160340;
    *(v256_u *)(((char *)((void *)a1)) + 2024) = v20;
    v22 = *(v256_t *)&g_146160360;
    *(v256_u *)(((char *)((void *)a1)) + 1712) = v21;
    v23 = *(v256_t *)&g_1461603a0;
    *(v256_u *)(((char *)((void *)a1)) + 1744) = v22;
    v24 = *(v256_t *)&g_1461603c0;
    a1->f0x34_32 = 11;
    a1->f0x30_32 = 0x1e48b3cb;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x346a6ba0e;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x4109675c5;
    *(v256_u *)(((char *)((void *)a1)) + 1776) = v23;
    v25 = *(v256_t *)&g_1461603e0;
    *(v256_u *)(((char *)((void *)a1)) + 1808) = v24;
    v26 = *(v256_t *)&g_146160400;
    *(v256_u *)(((char *)((void *)a1)) + 1840) = v25;
    v27 = *(v256_t *)&g_146160420;
    *(v256_u *)(((char *)((void *)a1)) + 1872) = v26;
    v28 = *(v256_t *)&g_146160460;
    *(v256_u *)(((char *)((void *)a1)) + 1904) = v27;
    *(uint64_u *)(((char *)((void *)a1)) + 464) = 0x114a5a07d;
    *(uint64_u *)(((char *)((void *)a1)) + 472) = 0x37eaef296;
    v29 = *(v256_t *)&g_1461604a0;
    *(v256_u *)(((char *)((void *)a1)) + 1936) = v28;
    v30 = *(v256_t *)&g_1461604c0;
    a1->f0x11fc_32 = 3;
    a1->f0x11f8_32 = 0xdcfaf2f1;
    *(uint64_u *)(((char *)((void *)a1)) + 1968) = 0x29f142059;
    *(uint64_u *)(((char *)((void *)a1)) + 1976) = 0x4a81fa852;
    a1->f0x7c4_32 = 3;
    a1->f0x7c0_32 = 0x371c455a;
    *(v256_u *)(((char *)((void *)a1)) + 2688) = v29;
    v31 = *(v256_t *)&g_146160500;
    *(v256_u *)(((char *)((void *)a1)) + 2656) = v30;
    v32 = *(v256_t *)&g_146160520;
    *(uint64_u *)(((char *)((void *)a1)) + 2752) = 0x3839366dd;
    *(uint64_u *)(((char *)((void *)a1)) + 2760) = 0x5e17993ad;
    *(v256_u *)(((char *)((void *)a1)) + 2184) = v31;
    v33 = *(v256_t *)&g_146160560;
    *(v256_u *)(((char *)((void *)a1)) + 2152) = v32;
    v34 = *(v256_t *)&g_146160580;
    *(uint64_u *)(((char *)((void *)a1)) + 2248) = 0x3c97f18f8;
    *(uint64_u *)(((char *)((void *)a1)) + 2256) = 0x3398b9336;
    a1->f0x8dc_32 = 3;
    a1->f0x8d8_32 = 0xae2c266a;
    *(v256_u *)(((char *)((void *)a1)) + 2216) = v33;
    v35 = *(v256_t *)&g_1461605c0;
    *(v256_u *)(((char *)((void *)a1)) + 2720) = v34;
    v36 = *(v256_t *)&g_1461605e0;
    *(uint64_u *)(((char *)((void *)a1)) + 1120) = 0x3e1931b3a;
    *(uint64_u *)(((char *)((void *)a1)) + 1128) = 0x391d71be2;
    *(v256_u *)(((char *)((void *)a1)) + 2888) = v35;
    v37 = *(v256_t *)&g_146160660;
    *(v256_u *)(((char *)((void *)a1)) + 2920) = v36;
    *(uint64_u *)(((char *)((void *)a1)) + 2952) = 0x545a9998a;
    *(uint64_u *)(((char *)((void *)a1)) + 2960) = 0x3d46f7e06;
    a1->f0xb98_32 = 0x452f0d9f;
    *(uint64_u *)(((char *)((void *)a1)) + 2976) = 0x22cc5ac53;
    *(uint64_u *)(((char *)((void *)a1)) + 2984) = 0x4cfbbe218;
    v38 = *(v256_t *)&g_146160680;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xaf1533c55;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x30682ea21;
    *(uint64_u *)(((char *)((void *)a1)) + 1544) = 0x4ccb3bab4;
    *(uint64_u *)(((char *)((void *)a1)) + 1552) = 0x5c644e128;
    *(uint64_u *)(((char *)((void *)a1)) + 1560) = 0x5d69c421a;
    *(uint64_u *)(((char *)((void *)a1)) + 1568) = 0x38bffd5be;
    a1->f0x668_32 = 0x86527ad1;
    a1->f0x66c_32 = 9;
    *(v256_u *)(((char *)((void *)a1)) + 3000) = v37;
    a1->f0x4c_32 = 14;
    a1->f0x48_32 = 0x51c06662;
    *(v256_u *)(((char *)((void *)a1)) + 3064) = v38;
    v39 = *(v256_t *)&g_1461606c0;
    *(v256_u *)(((char *)((void *)a1)) + 3096) = *(v256_t *)&g_1461606a0;
    *(v256_u *)(((char *)((void *)a1)) + 3128) = v39;
    v40 = *(v256_t *)&g_146160700;
    v41 = *(v256_t *)&g_146160720;
    a1->f0x59c_32 = 5;
    a1->f0x598_32 = 0x4ee25f38;
    *(uint64_u *)(((char *)((void *)a1)) + 1416) = 0x417706aa7;
    *(uint64_u *)(((char *)((void *)a1)) + 1424) = 0x3f2013f68;
    *(v256_u *)(((char *)((void *)a1)) + 176) = v40;
    *(v256_u *)(((char *)((void *)a1)) + 2856) = v41;
    v42 = *(v256_t *)&g_146160760;
    *(v256_u *)(((char *)((void *)a1)) + 3032) = *(v256_t *)&g_146160740;
    *(v256_u *)(((char *)((void *)a1)) + 752) = v42;
    v43 = *(v256_t *)&g_1461607c0;
    *(v256_u *)(((char *)((void *)a1)) + 408) = *(v256_t *)&g_146160780;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0x21b54fb6b;
    *(uint64_u *)(((char *)((void *)a1)) + 448) = 0x2cad2ef77;
    *(v256_u *)(((char *)((void *)a1)) + 3160) = v43;
    v44 = *(v256_t *)&g_146160800;
    *(v256_u *)(((char *)((void *)a1)) + 3192) = *(v256_t *)&g_1461607e0;
    *(v256_u *)(((char *)((void *)a1)) + 3224) = v44;
    v45 = *(v256_t *)&g_146160840;
    v46 = *(v256_t *)&g_146160860;
    *(uint64_u *)(((char *)((void *)a1)) + 2000) = 0x88de0282a;
    *(uint64_u *)(((char *)((void *)a1)) + 2008) = 0x998c74cfe;
    *(uint64_u *)(((char *)((void *)a1)) + 2808) = 0x8412b0c2e;
    *(uint64_u *)(((char *)((void *)a1)) + 2816) = 0x8862da5fe;
    a1->f0xb0c_32 = 7;
    a1->f0xb08_32 = 0xd81d8600;
    *(v256_u *)(((char *)((void *)a1)) + 3504) = v45;
    *(v256_u *)(((char *)((void *)a1)) + 3256) = v46;
    v47 = *(v256_t *)&g_1461608a0;
    *(v256_u *)(((char *)((void *)a1)) + 3288) = *(v256_t *)&g_146160880;
    *(v256_u *)(((char *)((void *)a1)) + 3352) = v47;
    v48 = *(v256_t *)&g_1461608e0;
    *(v256_u *)(((char *)((void *)a1)) + 3384) = *(v256_t *)&g_1461608c0;
    *(v256_u *)(((char *)((void *)a1)) + 3320) = v48;
    v49 = *(v256_t *)&g_146160920;
    *(v256_u *)(((char *)((void *)a1)) + 3416) = *(v256_t *)&g_146160900;
    *(v256_u *)(((char *)((void *)a1)) + 3448) = v49;
    v50 = *(v256_t *)&g_146160960;
    v51 = *(v256_t *)&g_146160980;
    *(uint64_u *)(((char *)((void *)a1)) + 3480) = 0x121c5e11bf;
    *(uint64_u *)(((char *)((void *)a1)) + 3488) = 0x4eb6d32e8;
    *(v256_u *)(((char *)((void *)a1)) + 3616) = v50;
    a1->f0xe40_32 = 0xe1a62a98;
    a1->f0xe48_32 = 0xaf6ce511;
    a1->f0xe50_32 = 0x6143556c;
    *(v256_u *)(((char *)((void *)a1)) + 784) = v51;
    v52 = *(v256_t *)&g_1461609a0;
    v53 = *(v256_t *)&g_1461609c0;
    a1->f0x45c_32 = 5;
    a1->f0x458_32 = 0x8d25d48b;
    *(v256_u *)(((char *)((void *)a1)) + 3536) = v52;
    a1->f0x4bc_32 = 3;
    a1->f0x4b8_32 = 0x7c8f76fb;
    *(v256_u *)(((char *)((void *)a1)) + 2776) = v53;
    v54 = *(v256_t *)&g_146160a00;
    *(v256_u *)(((char *)((void *)a1)) + 816) = *(v256_t *)&g_1461609e0;
    *(v256_u *)(((char *)((void *)a1)) + 896) = v54;
    v55 = *(v256_t *)&g_146160a40;
    *(v256_u *)(((char *)((void *)a1)) + 928) = *(v256_t *)&g_146160a20;
    *(v256_u *)(((char *)((void *)a1)) + 864) = v55;
    v56 = *(v256_t *)&g_146160a80;
    v57 = *(v256_t *)&g_146160aa0;
    a1->f0x2c_32 = 6;
    a1->f0x28_32 = 0xe8088b71;
    *(uint64_u *)(((char *)((void *)a1)) + 1024) = 0x39ab2e3bc;
    *(uint64_u *)(((char *)((void *)a1)) + 1032) = 0x7c0da93ce;
    *(v256_u *)(((char *)((void *)a1)) + 960) = v56;
    *(v256_u *)(((char *)((void *)a1)) + 992) = v57;
    a1->f0xdf4_32 = 3;
    a1->f0xdf0_32 = 0x7ba88ea3;
    a1->f0x7e4_32 = 15;
    a1->f0x7e0_32 = 0xadf9904d;
    *(uint64_u *)(((char *)((void *)a1)) + 2136) = 0x3912c780f;
    *(uint64_u *)(((char *)((void *)a1)) + 2144) = 0x3b46b1996;
    v58 = *(v256_t *)&g_146160ae0;
    a1->f0x55c_32 = 3;
    a1->f0x558_32 = 0xb54f67e0;
    *(uint64_u *)(((char *)((void *)a1)) + 1296) = 0x3b916e32f;
    *(uint64_u *)(((char *)((void *)a1)) + 1304) = 0x28cc7ea41;
    a1->f0x524_32 = 1;
    a1->f0x520_32 = 0x2bdeb6bc;
    v59 = *(v256_t *)&g_146160b20;
    *(v256_u *)(((char *)((void *)a1)) + 2328) = v58;
    v60 = *(v256_t *)&g_146160b40;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x7959ffe2f;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3359016f7;
    *(v256_u *)(((char *)((void *)a1)) + 2360) = v59;
    v61 = *(v256_t *)&g_146160b60;
    *(v256_u *)(((char *)((void *)a1)) + 2584) = v60;
    v62 = *(v256_t *)&g_146160b80;
    *(v256_u *)(((char *)((void *)a1)) + 2616) = v61;
    a1->f0xa5c_32 = 5;
    a1->f0xa58_32 = 0xbd58d192;
    v63 = *(v256_t *)&g_146160ba0;
    *(v256_u *)(((char *)((void *)a1)) + 2392) = v62;
    v64 = *(v256_t *)&g_146160bc0;
    *(v256_u *)(((char *)((void *)a1)) + 2456) = v63;
    v65 = *(v256_t *)&g_146160be0;
    *(v256_u *)(((char *)((void *)a1)) + 2424) = v64;
    v66 = *(v256_t *)&g_146160c00;
    *(v256_u *)(((char *)((void *)a1)) + 2488) = v65;
    v67 = *(v256_t *)&g_146160c20;
    *(v256_u *)(((char *)((void *)a1)) + 2520) = v66;
    v68 = *(v256_t *)&g_146160c40;
    *(v256_u *)(((char *)((void *)a1)) + 2552) = v67;
    v69 = *(v256_t *)&g_146160c80;
    *(v256_u *)(((char *)((void *)a1)) + 2272) = v68;
    v70 = *(v256_t *)&g_146160ca0;
    *(uint64_u *)(((char *)((void *)a1)) + 2304) = 0x3a20355e5;
    *(uint64_u *)(((char *)((void *)a1)) + 2312) = 0x3e115d5b1;
    *(v256_u *)(((char *)((void *)a1)) + 3672) = v69;
    a1->f0xeec_32 = 9;
    a1->f0xee8_32 = 0x36002245;
    v71 = *(v256_t *)&g_146160cc0;
    *(v256_u *)(((char *)((void *)a1)) + 4080) = v70;
    v72 = *(v256_t *)&g_146160ce0;
    *(v256_u *)(((char *)((void *)a1)) + 3984) = v71;
    v73 = *(v256_t *)&g_146160d20;
    *(v256_u *)(((char *)((void *)a1)) + 4016) = v72;
    v74 = *(v256_t *)&g_146160d40;
    *(uint64_u *)(((char *)((void *)a1)) + 3800) = 0x73f97e1e7;
    *(uint64_u *)(((char *)((void *)a1)) + 3808) = 0x8b50dd3c4;
    *(v256_u *)(((char *)((void *)a1)) + 4112) = v73;
    v75 = *(v256_t *)&g_146160d60;
    *(v256_u *)(((char *)((void *)a1)) + 4144) = v74;
    v76 = *(v256_t *)&g_146160d80;
    *(v256_u *)(((char *)((void *)a1)) + 4336) = v75;
    v77 = *(v256_t *)&g_146160da0;
    *(v256_u *)(((char *)((void *)a1)) + 3736) = v76;
    v78 = *(v256_t *)&g_146160dc0;
    *(v256_u *)(((char *)((void *)a1)) + 3920) = v77;
    v79 = *(v256_t *)&g_146160de0;
    *(v256_u *)(((char *)((void *)a1)) + 3952) = v78;
    v80 = *(v256_t *)&g_146160e00;
    *(v256_u *)(((char *)((void *)a1)) + 4048) = v79;
    v81 = *(v256_t *)&g_146160e20;
    *(v256_u *)(((char *)((void *)a1)) + 4304) = v80;
    v82 = *(v256_t *)&g_146160e40;
    *(v256_u *)(((char *)((void *)a1)) + 4208) = v81;
    v83 = *(v256_t *)&g_146160e60;
    *(v256_u *)(((char *)((void *)a1)) + 3888) = v82;
    v84 = *(v256_t *)&g_146160e80;
    *(v256_u *)(((char *)((void *)a1)) + 4240) = v83;
    v85 = *(v256_t *)&g_146160ea0;
    *(v256_u *)(((char *)((void *)a1)) + 4272) = v84;
    v86 = *(v256_t *)&g_146160ec0;
    *(v256_u *)(((char *)((void *)a1)) + 4368) = v85;
    v87 = *(v256_t *)&g_146160ee0;
    *(v256_u *)(((char *)((void *)a1)) + 4400) = v86;
    v88 = *(v256_t *)&g_146160f00;
    *(v256_u *)(((char *)((void *)a1)) + 3856) = v87;
    a1->f0x52c_32 = 9;
    a1->f0x528_32 = 0x9f5194fa;
    v89 = *(v256_t *)&g_146160f20;
    *(v256_u *)(((char *)((void *)a1)) + 584) = v88;
    v90 = *(v256_t *)&g_146160f40;
    *(v256_u *)(((char *)((void *)a1)) + 616) = v89;
    v91 = *(v256_t *)&g_146160f60;
    *(v256_u *)(((char *)((void *)a1)) + 648) = v90;
    v92 = *(v256_t *)&g_146160f80;
    *(v256_u *)(((char *)((void *)a1)) + 680) = v91;
    v93 = *(v256_t *)&g_146160fc0;
    *(v256_u *)(((char *)((void *)a1)) + 712) = v92;
    v94 = *(v256_t *)&g_146160fe0;
    a1->f0x2ec_32 = 6;
    a1->f0x2e8_32 = 0xe2237b94;
    a1->f0x7c_32 = 5;
    a1->f0x78_32 = 0xdfa813f7;
    *(uint64_u *)(((char *)((void *)a1)) + 384) = 0x322840d24;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0x4a8871325;
    *(v256_u *)(((char *)((void *)a1)) + 2088) = v93;
    v95 = *(v256_t *)&g_146161020;
    *(v256_u *)(((char *)((void *)a1)) + 3824) = v94;
    v96 = *(v256_t *)&g_146161040;
    a1->f0x8c_32 = 15;
    a1->f0x88_32 = 0xd24f5209;
    *(uint64_u *)(((char *)((void *)a1)) + 1344) = 0x6034c7efa;
    *(uint64_u *)(((char *)((void *)a1)) + 1352) = 0x6cb5851ff;
    a1->f0x554_32 = 6;
    a1->f0x550_32 = 0x5611b37d;
    *(v256_u *)(((char *)((void *)a1)) + 1376) = v95;
    v97 = *(v256_t *)&g_146161080;
    *(v256_u *)(((char *)((void *)a1)) + 1440) = v96;
    v98 = *(v256_t *)&g_1461610a0;
    a1->f0x5c4_32 = 3;
    a1->f0x5c0_32 = 0x559772cc;
    a1->f0x584_32 = 2;
    a1->f0x580_32 = 0x3594cb2;
    a1->f0xad4_32 = 5;
    a1->f0xad0_32 = 0x6438fa3a;
    a1->f0xbb4_32 = 9;
    a1->f0xbb0_32 = 0xa9ac2463;
    *(uint64_u *)(((char *)((void *)a1)) + 2832) = 0xa202ec2fa;
    *(uint64_u *)(((char *)((void *)a1)) + 2840) = 0x6480fed78;
    a1->f0x6c_32 = 9;
    a1->f0x68_32 = 0x6acbe212;
    *(v256_u *)(((char *)((void *)a1)) + 4176) = v97;
    v99 = *(v256_t *)&g_1461610c0;
    *(v256_u *)(((char *)((void *)a1)) + 3704) = v98;
    v100 = *(v256_t *)&g_1461610e0;
    *(v256_u *)(((char *)((void *)a1)) + 4560) = v99;
    v101 = *(v256_t *)&g_146161100;
    *(v256_u *)(((char *)((void *)a1)) + 4432) = v100;
    v102 = *(v256_t *)&g_146161120;
    *(v256_u *)(((char *)((void *)a1)) + 4464) = v101;
    v103 = *(v256_t *)&g_146161140;
    *(v256_u *)(((char *)((void *)a1)) + 4496) = v102;
    v104 = *(v256_t *)&g_146161160;
    *(v256_u *)(((char *)((void *)a1)) + 4528) = v103;
    a1->f0x11f0_32 = 0xe70c66d;
    a1->f0x11f4_32 = 2;
    v105 = *(v256_t *)&g_1461611a0;
    *(v256_u *)(((char *)((void *)a1)) + 3768) = v104;
    v106 = *(v256_t *)&g_1461611c0;
    a1->f0xdfc_32 = 7;
    a1->f0xdf8_32 = 0x7ae57fcb;
    *(uint64_u *)(((char *)((void *)a1)) + 4672) = 0x4c58ba8a4;
    *(uint64_u *)(((char *)((void *)a1)) + 4680) = 0x5e1a3465a;
    *(v256_u *)(((char *)((void *)a1)) + 4608) = v105;
    *(v256_u *)(((char *)((void *)a1)) + 4640) = v106;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x297563942;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0x285f805b0;
    return;
}

void sub_141ec0270(struct s_141ec0270_0 *a1)
{
    struct s_141ec0270_32 *v1;
    struct s_141ec0270_33 *v2, *v4;
    uint64_t v3, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v39, v41,
        v43, v48, v50, v54, v59, v62, v64, v67, v70, v75, v77, v78, v84, v85, v90, v97, v99;
    int32_t v5, v52, v61, v68, v80, v82, v92;
    struct s_141ec0270_35 *v7, *v9;
    struct s_141ec0270_37 *v11, *v13;
    struct s_141ec0270_39 *v15, *v17;
    struct s_141ec0270_41 *v19, *v21;
    struct s_141ec0270_43 *v23, *v25;
    struct s_141ec0270_45 *v27, *v29;
    struct s_141ec0270_47 *v31, *v33;
    struct s_141ec0270_49 *v35, *v37;
    struct s_141c86590_16 *v38;
    struct s_141ec0270_51 *v40, *v42;
    struct s_141ec0270_52 *v44;
    struct s_141ec0270_54 *v45;
    int16_t v46, v57, v73, v88, v95;
    void *v47, *v49, *v53, *v58, *v60, *v69, *v74, *v76, *v83, *v89, *v91, *v96, *v98;
    int32_t v51, v66, v81;
    struct s_141ec0270_56 *v55;
    struct s_141ec0270_58 *v56;
    struct s_141ec0270_60 *v63, *v65;
    struct s_141ec0270_61 *v71;
    struct s_141ec0270_63 *v72;
    struct s_141ec0270_65 *v79;
    struct s_141ec0270_66 *v86;
    struct s_141ec0270_68 *v87;
    struct s_141ec0270_69 *v93;
    struct s_141ec0270_71 *v94;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    a1->f0x480_32 = a1->f0x3c_32;
    *(ptr_u *)local_2a0 = a1;
    *(ptr_u *)local_60 = local_2a0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[8] = (void *)sub_143b23d50;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_2a0[24] = ((uint64_u)(sub_141c86590(local_60, 0x2941a327, 0)));
    v1 = ((struct s_141ec0270_32 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v1->f0xf4_8 = 1;
    v2 = (struct s_141ec0270_33 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_141ec0270_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_143b23d70;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    v5 = a1->f0x3c_32;
    *(ptr_u *)local_80 = local_2a0;
    *(ptr_u *)&local_80[8] = (void *)sub_140004870;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xc2f936ae, 0);
    v6 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v7 = ((struct s_1401457e0_40 *)(*(ptr_u *)v6));
    if (v7 != NULL) {
        v8 = v7->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    v9 = (struct s_141ec0270_35 *)sub_144f97130(104);
    if (v9 != NULL) {
        v9->f0x50_64 = (uint64_t)sub_143b23d80;
        v9->f0x58_64 = (uint64_t)sub_145955790;
        v9->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_a0 = local_2a0;
    *(ptr_u *)v6 = v9;
    *(ptr_u *)&local_a0[8] = (void *)sub_143b23da0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, 0xa03b5802, 0);
    *(ptr_u *)local_c0 = local_2a0;
    *(ptr_u *)&local_c0[8] = (void *)sub_143b23e70;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_141c86590(local_c0, 0xd648237b, 0);
    v10 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v11 = ((struct s_1401457e0_40 *)(*(ptr_u *)v10));
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 104);
    }
    v13 = (struct s_141ec0270_37 *)sub_144f97130(104);
    if (v13 != NULL) {
        v13->f0x50_64 = (uint64_t)sub_143b23f50;
        v13->f0x58_64 = (uint64_t)sub_145955790;
        v13->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_e0 = local_2a0;
    *(ptr_u *)v10 = v13;
    *(ptr_u *)&local_e0[8] = (void *)sub_143b23f70;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0x39cbf618, 0);
    v14 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v15 = ((struct s_1401457e0_40 *)(*(ptr_u *)v14));
    if (v15 != NULL) {
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 104);
    }
    v17 = (struct s_141ec0270_39 *)sub_144f97130(104);
    if (v17 != NULL) {
        v17->f0x50_64 = (uint64_t)sub_143b24050;
        v17->f0x58_64 = (uint64_t)sub_145955790;
        v17->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_100 = local_2a0;
    *(ptr_u *)v14 = v17;
    *(ptr_u *)&local_100[8] = (void *)sub_143b24070;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_141c86590(local_100, 0x92b6c7cc, 0);
    v18 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v19 = ((struct s_1401457e0_40 *)(*(ptr_u *)v18));
    if (v19 != NULL) {
        v20 = v19->f0x60_64;
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 104);
    }
    v21 = (struct s_141ec0270_41 *)sub_144f97130(104);
    if (v21 != NULL) {
        v21->f0x50_64 = (uint64_t)sub_143b24140;
        v21->f0x58_64 = (uint64_t)sub_145955790;
        v21->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_120 = local_2a0;
    *(ptr_u *)v18 = v21;
    *(ptr_u *)&local_120[8] = (void *)sub_143b24160;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0xfd36cccb, 0);
    v22 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v23 = ((struct s_1401457e0_40 *)(*(ptr_u *)v22));
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_141ec0270_43 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_143b24240;
        v25->f0x58_64 = (uint64_t)sub_145955790;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_140 = local_2a0;
    *(ptr_u *)v22 = v25;
    *(ptr_u *)&local_140[8] = (void *)sub_143b24260;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0xdc2186c5, 0);
    v26 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v27 = ((struct s_1401457e0_40 *)(*(ptr_u *)v26));
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_141ec0270_45 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_143b24320;
        v29->f0x58_64 = (uint64_t)sub_145955790;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_160 = local_2a0;
    *(ptr_u *)v26 = v29;
    *(ptr_u *)&local_160[8] = (void *)sub_143b24340;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_141c86590(local_160, 0x9592c749, 0);
    v30 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v31 = ((struct s_1401457e0_40 *)(*(ptr_u *)v30));
    if (v31 != NULL) {
        v32 = v31->f0x60_64;
        if (v32 != 0) {
            ((fn_t)v32)(((uint64_t)v31 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 104);
    }
    v33 = (struct s_141ec0270_47 *)sub_144f97130(104);
    if (v33 != NULL) {
        v33->f0x50_64 = (uint64_t)sub_143b24400;
        v33->f0x58_64 = (uint64_t)sub_145955790;
        v33->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_180 = local_2a0;
    *(ptr_u *)v30 = v33;
    *(ptr_u *)&local_180[8] = (void *)sub_143b24420;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    sub_141c86590(local_180, 0xc06c57ad, 0);
    v34 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v35 = ((struct s_1401457e0_40 *)(*(ptr_u *)v34));
    if (v35 != NULL) {
        v36 = v35->f0x60_64;
        if (v36 != 0) {
            ((fn_t)v36)(((uint64_t)v35 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 104);
    }
    v37 = (struct s_141ec0270_49 *)sub_144f97130(104);
    if (v37 != NULL) {
        v37->f0x50_64 = (uint64_t)sub_143b244f0;
        v37->f0x58_64 = (uint64_t)sub_145955790;
        v37->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_1a0 = local_2a0;
    *(ptr_u *)v34 = v37;
    *(ptr_u *)&local_1a0[8] = (void *)sub_143b24510;
    *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v38 = (struct s_141c86590_16 *)sub_141c86590(local_1a0, 0x39eb6f81, 0);
    *(ptr_u *)local_1c0 = local_2a0;
    *(ptr_u *)&local_1c0[8] = (void *)sub_140c0dba0;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0xa6704dd2, 0);
    v39 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v40 = ((struct s_1401457e0_40 *)(*(ptr_u *)v39));
    if (v40 != NULL) {
        v41 = v40->f0x60_64;
        if (v41 != 0) {
            ((fn_t)v41)(((uint64_t)v40 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 104);
    }
    local_2a8 = v5;
    v42 = (struct s_141ec0270_51 *)sub_144f97130(104);
    if (v42 != NULL) {
        v42->f0x50_64 = (uint64_t)sub_143b245e0;
        v42->f0x58_64 = (uint64_t)sub_145955790;
        v42->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_1e0 = local_2a0;
    *(ptr_u *)v39 = v42;
    *(ptr_u *)&local_1e0[8] = (void *)sub_143b24600;
    *(ptr_u *)&local_1e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    sub_141c86590(local_1e0, 0x6fee6352, 0);
    *(ptr_u *)local_2a0 = a1;
    *(ptr_u *)local_200 = local_2a0;
    *(ptr_u *)&local_200[8] = (void *)sub_143b246d0;
    *(ptr_u *)&local_200[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    sub_141c86590(local_200, 0x1418325c, 0);
    v43 = a1->f0x3c_32 - 1;
    v44 = ((struct s_141ec0270_52 *)(*(ptr_u *)(a1->f0x40_64 + (v43 << 3))));
    v45 = (struct s_141ec0270_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v44->f0x80_64 + 32))), v44->f0x88_32);
    v46 = v45->f0xf08_16;
    v47 = (void *)v45->f0xf00_64;
    if (v46 != v45->f0xf0a_16) {
        v48 = v46;
        v49 = v47;
    } else {
        v49 = (void *)sub_144d9c140(8, ((uint64_t)v46 << 3) + 32);
        if (v46 != 0) {
            memcpy(v49, v47, (uint32_t)v46 << 3);
        }
        if (v47 != NULL) {
            sub_144d9c130(((uint64_t)(v47)));
        }
        v45->f0xf0a_16 = v46 + 4;
        v45->f0xf00_64 = (uint64_t)v49;
        v48 = v45->f0xf08_16;
        v43 = a1->f0x3c_32 - 1;
    }
    v45->f0xf08_16 = v48 + 1;
    *(ptr_u *)(((char *)(v49)) + ((uint64_t)(uint16_t)v48 << 3)) = v38;
    v44->f0xf6_8 = 1;
    v50 = *(uint64_u *)(a1->f0x40_64 + (v43 << 3)) + 216;
    *(uint32_u *)v50 = *(uint32_u *)v50 | 1;
    sub_1412ec180(14, 0, 1);
    *(ptr_u *)local_2a0 = a1;
    *(ptr_u *)local_220 = local_2a0;
    *(ptr_u *)&local_220[8] = (void *)sub_143b246f0;
    *(ptr_u *)&local_220[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0x3554837, 0);
    *(ptr_u *)local_240 = local_2a0;
    *(ptr_u *)&local_240[8] = (void *)sub_1413ac900;
    *(ptr_u *)&local_240[16] = (void *)sub_140004380;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    sub_141c86590(local_240, 0xc888b0a6, 0);
    v51 = a1->f0x3c_32;
    *(ptr_u *)local_2a0 = a1;
    *(ptr_u *)local_260 = local_2a0;
    *(ptr_u *)&local_260[8] = (void *)sub_143b247e0;
    *(ptr_u *)&local_260[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    *(uint64_u *)&local_2a0[16] = ((uint64_u)(sub_141c86590(local_260, 0x3a43b1c8, 0)));
    local_2a4 = v51;
    *(ptr_u *)&local_2a0[8] = a1;
    if ((int32_t)local_2a8 < v51) {
        v52 = local_2a8;
        do {
            v53 = (void *)a1->f0x40_64;
            v54 = *(uint64_u *)(((char *)(v53)) + ((uint64_t)v52 << 3));
            v55 = ((struct s_141ec0270_56 *)(*(ptr_u *)(((char *)(v53)) + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
            v56 = (struct s_141ec0270_58 *)sub_144f2e340(((void *)(*(uint64_u *)(v55->f0x80_64 + 32))), v55->f0x88_32);
            v57 = v56->f0xf08_16;
            v58 = (void *)v56->f0xf00_64;
            if (v57 != v56->f0xf0a_16) {
                v59 = v57;
                v60 = v58;
            } else {
                v60 = (void *)sub_144d9c140(8, ((uint64_t)v57 << 3) + 32);
                if (v57 != 0) {
                    memcpy(v60, v58, (uint32_t)v57 << 3);
                }
                if (v58 != NULL) {
                    sub_144d9c130(((uint64_t)(v58)));
                }
                a1 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2a0[8]));
                v56->f0xf0a_16 = v57 + 4;
                v56->f0xf00_64 = (uint64_t)v60;
                v59 = v56->f0xf08_16;
            }
            v61 = v52 + 1;
            v56->f0xf08_16 = v59 + 1;
            *(uint64_u *)(((char *)(v60)) + ((uint64_t)(uint16_t)v59 << 3)) = v54;
            v55->f0xf6_8 = 1;
            v52 = v61;
        } while (local_2a4 != v52);
    }
    v62 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v63 = ((struct s_1401457e0_40 *)(*(ptr_u *)v62));
    if (v63 != NULL) {
        v64 = v63->f0x60_64;
        if (v64 != 0) {
            ((fn_t)v64)(((uint64_t)v63 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 104);
    }
    v65 = (struct s_141ec0270_60 *)sub_144f97130(104);
    v66 = local_2a8;
    if (v65 != NULL) {
        v67 = ((uint64_t)v65 + 15) & 0xfffffffffffffff0;
        if (v67 != 0) {
            *(ptr_u *)v67 = a1;
        }
        v65->f0x50_64 = (uint64_t)sub_143b24860;
        v65->f0x58_64 = (uint64_t)sub_1456bdf20;
        v65->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v62 = v65;
    if (v66 < (int32_t)local_2a4) {
        v68 = local_2a8;
        v69 = (void *)a1->f0x40_64;
        do {
            v70 = (uint64_t)v68 << 3;
            v71 = ((struct s_141ec0270_61 *)(*(ptr_u *)(((char *)(v69)) + v70)));
            v72 = (struct s_141ec0270_63 *)sub_144f2e340(((void *)(*(uint64_u *)(v71->f0x80_64 + 32))), v71->f0x88_32);
            v73 = v72->f0xf08_16;
            v74 = (void *)v72->f0xf00_64;
            if (v73 != v72->f0xf0a_16) {
                v75 = v73;
                v76 = v74;
            } else {
                v76 = (void *)sub_144d9c140(8, ((uint64_t)v73 << 3) + 32);
                if (v73 != 0) {
                    memcpy(v76, v74, (uint32_t)v73 << 3);
                }
                if (v74 != NULL) {
                    sub_144d9c130(((uint64_t)(v74)));
                }
                a1 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2a0[8]));
                v72->f0xf0a_16 = v73 + 4;
                v72->f0xf00_64 = (uint64_t)v76;
                v75 = v72->f0xf08_16;
            }
            v77 = *(uint64_u *)&local_2a0[24];
            v72->f0xf08_16 = v75 + 1;
            *(uint64_u *)(((char *)(v76)) + ((uint64_t)(uint16_t)v75 << 3)) = v77;
            v71->f0xf6_8 = 1;
            v69 = (void *)a1->f0x40_64;
            v78 = *(uint64_u *)(((char *)(v69)) + v70) + 232;
            if (*(uint64_u *)v78 != 0) goto continue_b98;
            v79 = (struct s_141ec0270_65 *)sub_144f97130(104);
            if (v79 != NULL) {
                v79->f0x50_64 = (uint64_t)sub_143b248d0;
                v79->f0x58_64 = (uint64_t)sub_140004380;
                v79->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v78 = v79;
        continue_b98:
            v80 = v68 + 1;
            v68 = v80;
        } while (local_2a4 != v68);
    }
    *(ptr_u *)local_2a0 = a1;
    *(ptr_u *)local_280 = local_2a0;
    *(ptr_u *)&local_280[8] = (void *)sub_143b24890;
    *(ptr_u *)&local_280[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    sub_141c86590(local_280, 0xc20a1e11, 0);
    v81 = local_2a8;
    if (v81 < (int32_t)local_2a4) {
        v82 = v81;
        do {
            v83 = (void *)a1->f0x40_64;
            v84 = v82;
            v85 = *(uint64_u *)(((char *)(v83)) + (v84 << 3));
            v86 = ((struct s_141ec0270_66 *)(*(ptr_u *)(((char *)(v83)) + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
            v87 = (struct s_141ec0270_68 *)sub_144f2e340(((void *)(*(uint64_u *)(v86->f0x80_64 + 32))), v86->f0x88_32);
            v89 = (void *)v87->f0xf00_64;
            v88 = v87->f0xf08_16;
            if (v88 != v87->f0xf0a_16) {
                v90 = v88;
                v84 = v82;
                v91 = v89;
            } else {
                v91 = (void *)sub_144d9c140(8, ((uint64_t)v88 << 3) + 32);
                if (v88 != 0) {
                    memcpy(v91, v89, (uint32_t)v88 << 3);
                }
                if (v89 != NULL) {
                    sub_144d9c130(((uint64_t)(v89)));
                }
                a1 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2a0[8]));
                v87->f0xf0a_16 = v88 + 4;
                v87->f0xf00_64 = (uint64_t)v91;
                v90 = v87->f0xf08_16;
            }
            v92 = (uint32_t)v84 + 1;
            v87->f0xf08_16 = v90 + 1;
            *(uint64_u *)(((char *)(v91)) + ((uint64_t)(uint16_t)v90 << 3)) = v85;
            v86->f0xf6_8 = 1;
            v82 = v92;
        } while (local_2a4 != v82);
    }
    v93 = ((struct s_141ec0270_69 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v93->f0xf4_8 = 1;
    v94 = (struct s_141ec0270_71 *)sub_144f2e340(((void *)(*(uint64_u *)(v93->f0x80_64 + 32))), v93->f0x88_32);
    v95 = v94->f0xf08_16;
    v96 = (void *)v94->f0xf00_64;
    if (__builtin_expect(!!(v95 != v94->f0xf0a_16), 0)) {
        v97 = v95;
        v98 = v96;
    } else {
        v98 = (void *)sub_144d9c140(8, ((uint64_t)v95 << 3) + 32);
        if (v95 != 0) {
            memcpy(v98, v96, (uint32_t)v95 << 3);
        }
        if (v96 != NULL) {
            sub_144d9c130(((uint64_t)(v96)));
        }
        v94->f0xf0a_16 = v95 + 4;
        v94->f0xf00_64 = (uint64_t)v98;
        v97 = v94->f0xf08_16;
    }
    v94->f0xf08_16 = v97 + 1;
    v99 = *(uint64_u *)&local_2a0[16];
    *(uint64_u *)(((char *)(v98)) + ((uint64_t)(uint16_t)v97 << 3)) = v99;
    v93->f0xf6_8 = 1;
    return;
}

void sub_141ec1040(struct s_141ec1040_0 *a1, struct s_141ec1040_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v13, v15, v22, v25, v31, v39, v59, v72, v74, v81, v87, v89, v95, v103, v110, v125,
        v133, v137, v138, v139, v140, v149, v151, v153, v154, v157, v159, v160, v161, v162, v163, v166,
        v168, v169, v179, v181, v183, v185, v190, v192, v193, v194, v196, v197, v200, v202, v203, v206,
        v208, v210, v211, v214, v216, v217, v218, v219, v220, v221, v222, v225, v227, v228, v231, v233,
        v235, v236, v239, v241, v242, v243, v244, v245, v246, v247, v250, v252, v253, v260, v262, v264,
        v266, v271, v273, v274, v275, v277, v278, v281, v283, v284, v289, v291, v293, v295, v301, v303,
        v304, v305, v307, v308, v310, v312, v315, v317, v318, v321, v323, v325, v326, v331, v333, v334,
        v335, v337, v338, v340, v342, v345, v347, v348, v349, v353, v358, v360, v362, v376, v377, v382,
        v393;
    struct s_141ec1040_1 *v2, *v141, *v143, *v171, *v174, *v255;
    int64_t v3, v6, v21, v23, v24, v45, v82, v83, v84, v85, v86, v88, v111, v134;
    void *v5, *v7, *v8, *v9, *v11, *v16, *v17, *v18, *v19, *v20, *v26, *v27, *v28, *v29, *v30, *v32, *v33,
        *v35, *v37, *v40, *v41, *v42, *v43, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v57,
        *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v70, *v75, *v76, *v77, *v78, *v79, *v90,
        *v91, *v92, *v93, *v94, *v96, *v97, *v99, *v101, *v104, *v105, *v106, *v107, *v108, *v109, *v112,
        *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v121, *v123, *v126, *v127, *v128, *v129, *v130,
        *v131, *v152, *v175, *v177, *v182, *v184, *v186, *v188, *v195, *v209, *v234, *v254, *v256, *v258,
        *v263, *v265, *v267, *v269, *v276, *v285, *v287, *v292, *v294, *v296, *v299, *v306, *v309, *v311,
        *v324, *v327, *v329, *v336, *v339, *v341, *v354, *v361, *v363, *v364, *v370, *v372, *v379, *v381,
        *v383, *v384, *v385, *v386, *v387, *v389, *v391, *v394, *v395, *v396, *v397, *v398;
    uint32_t v10, v12, v14, v34, v36, v38, v54, v56, v58, v69, v71, v73, v98, v100, v102, v120, v122,
        v124, v144, v145, v147, v148, v150, v155, v156, v158, v164, v165, v167, v170, v172, v176, v178,
        v180, v187, v189, v191, v198, v199, v201, v204, v205, v207, v212, v213, v215, v223, v224, v226,
        v229, v230, v232, v237, v238, v240, v248, v249, v251, v257, v259, v261, v268, v270, v272, v279,
        v280, v282, v286, v288, v290, v298, v300, v302, v313, v314, v316, v319, v320, v322, v328, v330,
        v332, v343, v344, v346, v356, v357, v359, v365, v371, v373, v375, v388, v390, v392;
    struct s_1437e1bd0_1 *v44;
    struct s_1437e1bd0_1 *v80;
    struct s_1437e1ce0_1 *v132, *v136;
    struct s_141ec1040_0 *v135, *v142, *v297, *v350, *v351, *v352, *v366;
    bool v146, v173;
    struct s_141ec1040_32 *v355, *v367, *v368, *v369, *v374, *v378, *v380;
    uint8_t local_c8[8];
    uint8_t local_c0[16];
    uint8_t local_b0[112];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 2049) {
        v2 = a2;
        do {
            *(ptr_u *)&local_b0[48] = a2;
            *(ptr_u *)&local_b0[40] = a1;
            v3 = v1 >> 7;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                *(uint64_u *)&local_b0[72] = v1;
                v4 = (v1 >> 6) - 1;
                *(uint64_u *)&local_b0[64] = v4;
                v5 = ((char *)((void *)a1)) + (v4 << 6);
                v6 = v4 >> 1;
                *(ptr_u *)&local_b0[96] = ((char *)(v5)) + 8;
                *(ptr_u *)&local_b0[104] = v5;
                v7 = ((char *)((void *)a1)) + (v6 << 6);
                *(ptr_u *)&local_b0[88] = v7;
                *(ptr_u *)&local_b0[80] = ((char *)(v7)) + 8;
                do {
                    *(uint64_u *)&local_b0[56] = v3;
                    v3 = v3 - 1;
                    v8 = ((char *)((void *)a1)) + (v3 << 6);
                    *(uint64_u *)local_c8 = *(uint64_u *)v8;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    v9 = ((char *)(v8)) + 8;
                    v10 = *(uint32_u *)v9;
                    v11 = ((char *)(v8)) + 12;
                    v12 = *(uint32_u *)v11;
                    if (__builtin_expect(!!(v12 != 0), 0)) {
                        if (v10 <= 3) {
                            if (v12 > 3) {
                                v13 = sub_144d9c140(4, ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
                                if (v13 == 0) {
                                    v13 = (uint64_t)local_b0;
                                }
                                *(uint64_u *)&local_c0[8] = v13;
                                *(uint32_u *)local_c0 = v12;
                                v14 = *(uint32_u *)v11;
                                a2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                            } else {
                                v14 = v12;
                                v13 = (uint64_t)local_b0;
                            }
                            v15 = v14;
                            memcpy(((void *)(v13)), ((void *)(*(uint64_u *)(((char *)(v8)) + 16))), (v15 << 2) + (v15 << 3));
                            v16 = *(ptr_u *)&local_c0[8];
                            *(uint64_u *)local_c0 = *(uint64_u *)v9;
                            *(uint64_u *)v9 = 0;
                            if ((void *)local_b0 == v16 || v16 == NULL) goto L_b465;
                            sub_144d9c130(((uint64_t)(v16)));
                            goto L_b465;
                        }
                    }
                    *(uint32_u *)local_c0 = v10;
                    *(uint32_u *)&local_c0[4] = v12;
                    *(uint32_u *)v11 = 0;
                L_b465:
                    *(ptr_u *)&local_c0[8] = local_b0;
                    v17 = *(ptr_u *)&local_b0[40];
                    v18 = ((char *)(v8)) + 24;
                    v19 = ((char *)(v8)) + 16;
                    v20 = *(ptr_u *)v19;
                    if (v18 != v20) {
                        *(ptr_u *)&local_c0[8] = v20;
                        *(ptr_u *)v19 = v18;
                    }
                    *(uint32_u *)v9 = 3;
                    if (__builtin_expect(!!(*(int64_u *)&local_b0[56] <= v6), 0)) {
                        v21 = v3;
                        do {
                            v22 = v21 << 1;
                            v23 = v22 + 2;
                            v24 = v22 + 1;
                            if (*(uint32_u *)(((char *)(v17)) + (v23 << 6)) <= *(uint32_u *)(((char *)(v17)) + (v24 << 6))) {
                                v24 = v23;
                            }
                            v25 = v24 << 6;
                            v26 = ((char *)(v17)) + (v21 << 6);
                            *(uint64_u *)v26 = *(uint64_u *)(((char *)(v17)) + v25);
                            if (v24 == v21) goto continue_b508;
                            v27 = ((char *)(v26)) + 12;
                            *(uint32_u *)v27 = 0;
                            v28 = ((char *)(v26)) + 24;
                            v29 = ((char *)(v26)) + 16;
                            v30 = *(ptr_u *)v29;
                            if (v28 != v30 && v30 != NULL) {
                                sub_144d9c130(((uint64_t)(v30)));
                                v17 = *(ptr_u *)&local_b0[40];
                            }
                            *(ptr_u *)v29 = v28;
                            v31 = v25 + (uint64_t)v17;
                            v32 = ((char *)(v26)) + 8;
                            *(uint32_u *)v32 = 3;
                            v33 = (void *)(v31 + 8);
                            v34 = *(uint32_u *)v33;
                            v35 = (void *)(v31 + 12);
                            v36 = *(uint32_u *)v35;
                            if (__builtin_expect(!!(v36 == 0 || v34 > 3), 0)) {
                                *(uint32_u *)v32 = v34;
                                *(uint32_u *)v27 = v36;
                                *(uint32_u *)v35 = 0;
                            } else {
                                if (__builtin_expect(!!(v36 > 3), 0)) {
                                    v37 = (void *)sub_144d9c140(4, ((uint64_t)v36 << 2) + ((uint64_t)v36 << 3));
                                    if (__builtin_expect(!!(v37 == NULL), 0)) {
                                        v37 = v28;
                                    }
                                    *(ptr_u *)v29 = v37;
                                    *(uint32_u *)v32 = v36;
                                    v38 = *(uint32_u *)v35;
                                    a2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                                } else {
                                    v38 = v36;
                                    v37 = v28;
                                }
                                v39 = v38;
                                memcpy(v37, ((void *)(*(uint64_u *)(v31 + 16))), (v39 << 2) + (v39 << 3));
                                v40 = *(ptr_u *)v29;
                                *(uint64_u *)v32 = *(uint64_u *)v33;
                                *(uint64_u *)v33 = 0;
                                if (__builtin_expect(!!(v28 != v40 && v40 != NULL), 1)) {
                                    sub_144d9c130(((uint64_t)(v40)));
                                }
                            }
                            *(ptr_u *)v29 = v28;
                            v17 = *(ptr_u *)&local_b0[40];
                            v41 = (void *)(v31 + 24);
                            v42 = (void *)(v31 + 16);
                            v43 = *(ptr_u *)v42;
                            if (__builtin_expect(!!(v41 != v43), 1)) {
                                *(ptr_u *)v29 = v43;
                                *(ptr_u *)v42 = v41;
                            }
                            *(uint32_u *)v33 = 3;
                        continue_b508:
                            v21 = v24;
                        } while (v21 < v6);
                    } else {
                        v24 = v3;
                    }
                    if ((*(uint8_t *)&local_b0[72] & 0x40) == 0 && v24 == v6) {
                        v44 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_b0[96]));
                        *(uint64_u *)*(uint64_u *)&local_b0[88] = *(uint64_u *)*(uint64_u *)&local_b0[104];
                        sub_1437e1bd0(((struct s_140058f30_0 *)(*(uint64_u *)&local_b0[80])), v44);
                        v24 = *(uint64_u *)&local_b0[64];
                        v17 = *(ptr_u *)&local_b0[40];
                    }
                    if (__builtin_expect(!!(v24 >= *(int64_u *)&local_b0[56]), 0)) {
                        for (;;) {
                            v45 = (v24 - 1) >> 1;
                            v46 = ((char *)(v17)) + (v45 << 6);
                            if (*(uint32_u *)v46 <= *(uint32_u *)local_c8) break;
                            v47 = ((char *)(v17)) + (v24 << 6);
                            *(uint64_u *)v47 = *(uint64_u *)v46;
                            if (v45 == v24) goto continue_b485;
                            v48 = ((char *)(v47)) + 12;
                            *(uint32_u *)v48 = 0;
                            v49 = ((char *)(v47)) + 24;
                            v50 = ((char *)(v47)) + 16;
                            v51 = *(ptr_u *)v50;
                            if (__builtin_expect(!!(v49 != v51 && v51 != NULL), 1)) {
                                sub_144d9c130(((uint64_t)(v51)));
                            }
                            *(ptr_u *)v50 = v49;
                            v52 = ((char *)(v47)) + 8;
                            *(uint32_u *)v52 = 3;
                            v53 = ((char *)(v46)) + 8;
                            v54 = *(uint32_u *)v53;
                            v55 = ((char *)(v46)) + 12;
                            v56 = *(uint32_u *)v55;
                            if (!(v56 == 0 || v54 > 3)) {
                                if (v56 > 3) {
                                    v57 = (void *)sub_144d9c140(4, ((uint64_t)v56 << 2) + ((uint64_t)v56 << 3));
                                    if (v57 == NULL) {
                                        v57 = v49;
                                    }
                                    *(ptr_u *)v50 = v57;
                                    *(uint32_u *)v52 = v56;
                                    v58 = *(uint32_u *)v55;
                                    a2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                                } else {
                                    v58 = v56;
                                    v57 = v49;
                                }
                                v59 = v58;
                                memcpy(v57, ((void *)(*(uint64_u *)(((char *)(v46)) + 16))), (v59 << 2) + (v59 << 3));
                                v60 = *(ptr_u *)v50;
                                *(uint64_u *)v52 = *(uint64_u *)v53;
                                *(uint64_u *)v53 = 0;
                                if (v49 != v60 && v60 != NULL) {
                                    sub_144d9c130(((uint64_t)(v60)));
                                }
                            } else {
                                *(uint32_u *)v52 = v54;
                                *(uint32_u *)v48 = v56;
                                *(uint32_u *)v55 = 0;
                            }
                            *(ptr_u *)v50 = v49;
                            v17 = *(ptr_u *)&local_b0[40];
                            v61 = ((char *)(v46)) + 24;
                            v62 = ((char *)(v46)) + 16;
                            v63 = *(ptr_u *)v62;
                            if (v61 != v63) {
                                *(ptr_u *)v50 = v63;
                                *(ptr_u *)v62 = v61;
                            }
                            *(uint32_u *)v53 = 3;
                        continue_b485:
                            if (__builtin_expect(!!(v45 < *(int64_u *)&local_b0[56]), 0)) {
                                v24 = v45;
                                goto L_b472;
                            }
                            v24 = v45;
                        }
                    }
                L_b472:
                    v64 = ((char *)(v17)) + (v24 << 6);
                    *(uint64_u *)v64 = *(uint64_u *)local_c8;
                    sub_1437e1bd0(((struct s_140058f30_0 *)(((char *)(v64)) + 8)), ((struct s_140058f30_0 *)(local_c0)));
                    *(uint32_u *)&local_c0[4] = 0;
                    v65 = *(ptr_u *)&local_c0[8];
                    if (__builtin_expect(!!((void *)local_b0 != v65 && v65 != NULL), 1)) {
                        sub_144d9c130(((uint64_t)(v65)));
                    }
                    a1 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[40]));
                } while (*(int64_u *)&local_b0[56] > 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
                    return;
                }
                *(ptr_u *)&local_b0[56] = ((char *)((void *)a1)) + 8;
                do {
                    v66 = *(ptr_u *)&local_b0[48];
                    v67 = ((char *)(v66)) - 64;
                    *(uint64_u *)local_c8 = *(uint64_u *)v67;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    v68 = ((char *)(v66)) - 56;
                    v69 = *(uint32_u *)v68;
                    v70 = ((char *)(v66)) - 52;
                    v71 = *(uint32_u *)v70;
                    if (!(v71 == 0 || v69 > 3)) {
                        if (v71 > 3) {
                            v72 = sub_144d9c140(4, ((uint64_t)v71 << 2) + ((uint64_t)v71 << 3));
                            if (v72 == 0) {
                                v72 = (uint64_t)local_b0;
                            }
                            *(uint64_u *)&local_c0[8] = v72;
                            *(uint32_u *)local_c0 = v71;
                            v73 = *(uint32_u *)v70;
                        } else {
                            v73 = v71;
                            v72 = (uint64_t)local_b0;
                        }
                        v74 = v73;
                        memcpy(((void *)(v72)), ((void *)(*(uint64_u *)(((char *)(v66)) - 48))), (v74 << 2) + (v74 << 3));
                        v75 = *(ptr_u *)&local_c0[8];
                        *(uint64_u *)local_c0 = *(uint64_u *)v68;
                        *(uint64_u *)v68 = 0;
                        if ((void *)local_b0 != v75 && v75 != NULL) {
                            sub_144d9c130(((uint64_t)(v75)));
                        }
                    } else {
                        *(uint32_u *)local_c0 = v69;
                        *(uint32_u *)&local_c0[4] = v71;
                        *(uint32_u *)v70 = 0;
                    }
                    *(ptr_u *)&local_c0[8] = local_b0;
                    v76 = *(ptr_u *)&local_b0[40];
                    v77 = ((char *)(v66)) - 40;
                    v78 = ((char *)(v66)) - 48;
                    v79 = *(ptr_u *)v78;
                    if (v77 != v79) {
                        *(ptr_u *)&local_c0[8] = v79;
                        *(ptr_u *)v78 = v77;
                    }
                    *(uint32_u *)v68 = 3;
                    *(ptr_u *)&local_b0[48] = v67;
                    v80 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_b0[56]));
                    *(uint64_u *)v67 = *(uint64_u *)v76;
                    sub_1437e1bd0(((struct s_140058f30_0 *)(v68)), v80);
                    v81 = *(uint64_u *)&local_b0[40];
                    v82 = (uint64_t)v67 - v81;
                    v83 = (v82 >> 6) - 1;
                    v84 = v83 >> 1;
                    if (v84 < 1) {
                        v85 = 0;
                    } else {
                        v86 = 0;
                        do {
                            v87 = v86 << 1;
                            v88 = v87 + 2;
                            v85 = v87 + 1;
                            if (*(uint32_u *)(v81 + (v88 << 6)) <= *(uint32_u *)(v81 + (v85 << 6))) {
                                v85 = v88;
                            }
                            v89 = v85 << 6;
                            v90 = (void *)(v81 + (v86 << 6));
                            *(uint64_u *)v90 = *(uint64_u *)(v81 + v89);
                            if (v85 == v86) goto continue_b548;
                            v91 = ((char *)(v90)) + 12;
                            *(uint32_u *)v91 = 0;
                            v92 = ((char *)(v90)) + 24;
                            v93 = ((char *)(v90)) + 16;
                            v94 = *(ptr_u *)v93;
                            if (v92 != v94 && v94 != NULL) {
                                sub_144d9c130(((uint64_t)(v94)));
                                v81 = *(uint64_u *)&local_b0[40];
                            }
                            *(ptr_u *)v93 = v92;
                            v95 = v89 + v81;
                            v96 = ((char *)(v90)) + 8;
                            *(uint32_u *)v96 = 3;
                            v97 = (void *)(v95 + 8);
                            v98 = *(uint32_u *)v97;
                            v99 = (void *)(v95 + 12);
                            v100 = *(uint32_u *)v99;
                            if (__builtin_expect(!!(v100 == 0 || v98 > 3), 0)) {
                                *(uint32_u *)v96 = v98;
                                *(uint32_u *)v91 = v100;
                                *(uint32_u *)v99 = 0;
                            } else {
                                if (__builtin_expect(!!(v100 > 3), 0)) {
                                    v101 = (void *)sub_144d9c140(4, ((uint64_t)v100 << 2) + ((uint64_t)v100 << 3));
                                    if (__builtin_expect(!!(v101 == NULL), 0)) {
                                        v101 = v92;
                                    }
                                    *(ptr_u *)v93 = v101;
                                    *(uint32_u *)v96 = v100;
                                    v102 = *(uint32_u *)v99;
                                } else {
                                    v102 = v100;
                                    v101 = v92;
                                }
                                v103 = v102;
                                memcpy(v101, ((void *)(*(uint64_u *)(v95 + 16))), (v103 << 2) + (v103 << 3));
                                v104 = *(ptr_u *)v93;
                                *(uint64_u *)v96 = *(uint64_u *)v97;
                                *(uint64_u *)v97 = 0;
                                if (__builtin_expect(!!(v92 != v104 && v104 != NULL), 0)) {
                                    sub_144d9c130(((uint64_t)(v104)));
                                }
                            }
                            *(ptr_u *)v93 = v92;
                            v81 = *(uint64_u *)&local_b0[40];
                            v105 = (void *)(v95 + 24);
                            v106 = (void *)(v95 + 16);
                            v107 = *(ptr_u *)v106;
                            if (v105 != v107) {
                                *(ptr_u *)v93 = v107;
                                *(ptr_u *)v106 = v105;
                            }
                            *(uint32_u *)v97 = 3;
                        continue_b548:
                            v86 = v85;
                        } while (v86 < v84);
                    }
                    if (((uint8_t)v82 & 0x40) == 0 && v85 == v84) {
                        v108 = (void *)(v81 + (v84 << 6));
                        v109 = (void *)(v81 + (v83 << 6));
                        *(uint64_u *)v108 = *(uint64_u *)v109;
                        sub_1437e1bd0(((struct s_140058f30_0 *)(((char *)(v108)) + 8)), ((struct s_140058f30_0 *)(((char *)(v109)) + 8)));
                        v85 = v83;
                        v81 = *(uint64_u *)&local_b0[40];
                    }
                    if (v85 >= 1) {
                        for (;;) {
                            v110 = v85 - 1;
                            v111 = v110 >> 1;
                            v112 = (void *)(v81 + (v111 << 6));
                            if (*(uint32_u *)v112 <= *(uint32_u *)local_c8) break;
                            v113 = (void *)(v81 + (v85 << 6));
                            *(uint64_u *)v113 = *(uint64_u *)v112;
                            if (v111 == v85) goto continue_b574;
                            v114 = ((char *)(v113)) + 12;
                            *(uint32_u *)v114 = 0;
                            v115 = ((char *)(v113)) + 24;
                            v116 = ((char *)(v113)) + 16;
                            v117 = *(ptr_u *)v116;
                            if (__builtin_expect(!!(v115 != v117 && v117 != NULL), 1)) {
                                sub_144d9c130(((uint64_t)(v117)));
                            }
                            *(ptr_u *)v116 = v115;
                            v118 = ((char *)(v113)) + 8;
                            *(uint32_u *)v118 = 3;
                            v119 = ((char *)(v112)) + 8;
                            v120 = *(uint32_u *)v119;
                            v121 = ((char *)(v112)) + 12;
                            v122 = *(uint32_u *)v121;
                            if (v122 == 0 || v120 > 3) {
                                *(uint32_u *)v118 = v120;
                                *(uint32_u *)v114 = v122;
                                *(uint32_u *)v121 = 0;
                            } else {
                                if (__builtin_expect(!!(v122 > 3), 0)) {
                                    v123 = (void *)sub_144d9c140(4, ((uint64_t)v122 << 2) + ((uint64_t)v122 << 3));
                                    if (__builtin_expect(!!(v123 == NULL), 0)) {
                                        v123 = v115;
                                    }
                                    *(ptr_u *)v116 = v123;
                                    *(uint32_u *)v118 = v122;
                                    v124 = *(uint32_u *)v121;
                                } else {
                                    v124 = v122;
                                    v123 = v115;
                                }
                                v125 = v124;
                                memcpy(v123, ((void *)(*(uint64_u *)(((char *)(v112)) + 16))), (v125 << 2) + (v125 << 3));
                                v126 = *(ptr_u *)v116;
                                *(uint64_u *)v118 = *(uint64_u *)v119;
                                *(uint64_u *)v119 = 0;
                                if (v115 != v126 && v126 != NULL) {
                                    sub_144d9c130(((uint64_t)(v126)));
                                }
                            }
                            *(ptr_u *)v116 = v115;
                            v81 = *(uint64_u *)&local_b0[40];
                            v127 = ((char *)(v112)) + 24;
                            v128 = ((char *)(v112)) + 16;
                            v129 = *(ptr_u *)v128;
                            if (v127 != v129) {
                                *(ptr_u *)v116 = v129;
                                *(ptr_u *)v128 = v127;
                            }
                            *(uint32_u *)v119 = 3;
                        continue_b574:
                            if (v110 <= 1) {
                                v85 = 0;
                                break;
                            }
                            v85 = v111;
                        }
                    }
                    v130 = (void *)(v81 + (v85 << 6));
                    *(uint64_u *)v130 = *(uint64_u *)local_c8;
                    sub_1437e1bd0(((struct s_140058f30_0 *)(((char *)(v130)) + 8)), ((struct s_140058f30_0 *)(local_c0)));
                    *(uint32_u *)&local_c0[4] = 0;
                    v131 = *(ptr_u *)&local_c0[8];
                    if (__builtin_expect(!!((void *)local_b0 != v131 && v131 != NULL), 1)) {
                        sub_144d9c130(((uint64_t)(v131)));
                    }
                } while (v82 > 64);
                return;
            }
            v132 = ((struct s_141ec1040_0 *)(((char *)((void *)a2)) - 64));
            v133 = v3 << 6;
            *(ptr_u *)&local_b0[64] = v2;
            *(uint64_u *)&local_b0[72] = a3;
            a2 = ((struct s_141ec1040_0 *)(((char *)((void *)a1)) + v133));
            v134 = (int64_t)((uint64_t)v132 - (uint64_t)a1) >> 6;
            if (__builtin_expect(!!(v134 < 41), 0)) {
                v135 = a1;
                v136 = v132;
            } else {
                v137 = (uint64_t)(v134 + 1) >> 3;
                v138 = v137 << 6;
                v139 = v137 << 7;
                v135 = ((struct s_141ec1040_0 *)(((char *)((void *)a1)) + v138));
                sub_1437e1ce0(a1, v135, ((struct s_141ec1040_0 *)(((char *)((void *)a1)) + v139)));
                sub_1437e1ce0(((char *)((void *)a2)) - v138, a2, ((struct s_141ec1040_0 *)(((char *)((void *)a2)) + v138)));
                v136 = ((struct s_141ec1040_0 *)(((char *)((void *)v132)) - v138));
                sub_1437e1ce0(((char *)((void *)v132)) - v139, v136, v132);
            }
            sub_1437e1ce0(v135, a2, v136);
            v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
            v140 = *(uint64_u *)&local_b0[40];
            while ((uint64_t)a2 > v140) {
                v141 = ((struct s_141ec1040_0 *)(((char *)((void *)a2)) - 64));
                if (a2->f0x0_32 != v141->f0x0_32) break;
                a2 = v141;
            }
            a1 = (struct s_141ec1040_0 *)(v140 + v133 + 64);
            while ((uint64_t)a1 < (uint64_t)v2) {
                if (a2->f0x0_32 != a1->f0x0_32) break;
                a1 = ((struct s_141ec1040_0 *)(((char *)((void *)a1)) + 64));
            }
            v142 = a1;
            v143 = a2;
            for (;;) {
                for (; (uint64_t)v142 < (uint64_t)v2; v142 = ((struct s_141ec1040_0 *)((uint64_t)&v142->f0x40_64))) {
                    v144 = a2->f0x0_32;
                    v145 = v142->f0x0_32;
                    v146 = v144 < v145;
                    if (v144 > v145) continue;
                    if (v146) break;
                    if (__builtin_expect(!!(v142 != a1), 0)) {
                        *(uint64_u *)local_c8 = a1->f0x0_64;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v147 = a1->f0x8_32;
                        v148 = a1->f0xc_32;
                        if (__builtin_expect(!!(v148 != 0), 0)) {
                            if (v147 <= 3) {
                                if (v148 > 3) {
                                    v149 = sub_144d9c140(4, ((uint64_t)v148 << 2) + ((uint64_t)v148 << 3));
                                    if (v149 == 0) {
                                        v149 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v149;
                                    *(uint32_u *)local_c0 = v148;
                                    v150 = a1->f0xc_32;
                                    v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                                } else {
                                    v150 = v148;
                                    v149 = (uint64_t)local_b0;
                                }
                                v151 = v150;
                                memcpy(((void *)(v149)), ((void *)(a1->f0x10_64)), (v151 << 2) + (v151 << 3));
                                v152 = *(ptr_u *)&local_c0[8];
                                *(uint64_u *)local_c0 = a1->f0x8_64;
                                a1->f0x8_64 = 0;
                                if ((void *)local_b0 == v152 || v152 == NULL) goto L_b23;
                                sub_144d9c130(((uint64_t)(v152)));
                                goto L_b23;
                            }
                        }
                        *(uint32_u *)local_c0 = v147;
                        *(uint32_u *)&local_c0[4] = v148;
                        a1->f0xc_32 = 0;
                    L_b23:
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v153 = (uint64_t)a1 + 24;
                        v154 = a1->f0x10_64;
                        if (v153 != v154) {
                            *(uint64_u *)&local_c0[8] = v154;
                            a1->f0x10_64 = v153;
                        }
                        a1->f0x8_32 = 3;
                        a1->f0x0_64 = v142->f0x0_64;
                        a1->f0x10_64 = v153;
                        a1->f0x8_64 = 3;
                        v155 = v142->f0x8_32;
                        v156 = v142->f0xc_32;
                        if (__builtin_expect(!!(v156 == 0 || v155 > 3), 0)) {
                            a1->f0x8_32 = v155;
                            a1->f0xc_32 = v156;
                            v142->f0xc_32 = 0;
                        } else {
                            if (__builtin_expect(!!(v156 > 3), 0)) {
                                v157 = sub_144d9c140(4, ((uint64_t)v156 << 2) + ((uint64_t)v156 << 3));
                                if (v157 == 0) {
                                    v157 = v153;
                                }
                                a1->f0x10_64 = v157;
                                a1->f0x8_32 = v156;
                                v158 = v142->f0xc_32;
                                v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                            } else {
                                v158 = v156;
                                v157 = v153;
                            }
                            v159 = v158;
                            memcpy(((void *)(v157)), ((void *)(v142->f0x10_64)), (v159 << 2) + (v159 << 3));
                            v160 = a1->f0x10_64;
                            a1->f0x8_64 = v142->f0x8_64;
                            v142->f0x8_64 = 0;
                            if (__builtin_expect(!!(v153 != v160 && v160 != 0), 0)) {
                                sub_144d9c130(v160);
                            }
                        }
                        a1->f0x10_64 = v153;
                        v161 = (uint64_t)v142 + 24;
                        v162 = v142->f0x10_64;
                        if (v161 != v162) {
                            a1->f0x10_64 = v162;
                            v142->f0x10_64 = v161;
                            v162 = v161;
                        }
                        v142->f0x8_32 = 3;
                        v142->f0x0_64 = *(uint64_u *)local_c8;
                        if ((void *)v142 == local_c8) {
                            v163 = *(uint64_u *)&local_c0[8];
                            v140 = *(uint64_u *)&local_b0[40];
                        } else {
                            v142->f0xc_32 = 0;
                            if (v161 != v162 && v162 != 0) {
                                sub_144d9c130(v162);
                            }
                            v142->f0x10_64 = v161;
                            v142->f0x8_32 = 3;
                            v164 = *(uint32_u *)local_c0;
                            v165 = *(uint32_u *)&local_c0[4];
                            if (__builtin_expect(!!(v165 == 0 || v164 > 3), 0)) {
                                v142->f0x8_32 = v164;
                                v142->f0xc_32 = v165;
                                *(uint32_u *)&local_c0[4] = 0;
                            } else {
                                if (v165 > 3) {
                                    v166 = sub_144d9c140(4, ((uint64_t)v165 << 2) + ((uint64_t)v165 << 3));
                                    if (v166 == 0) {
                                        v166 = v161;
                                    }
                                    v142->f0x10_64 = v166;
                                    v142->f0x8_32 = v165;
                                    v167 = *(uint32_u *)&local_c0[4];
                                    v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                                } else {
                                    v167 = v165;
                                    v166 = v161;
                                }
                                v168 = v167;
                                memcpy(((void *)(v166)), ((void *)(*(uint64_u *)&local_c0[8])), (v168 << 2) + (v168 << 3));
                                v169 = v142->f0x10_64;
                                v142->f0x8_64 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                if (v161 != v169 && v169 != 0) {
                                    sub_144d9c130(v169);
                                }
                            }
                            v142->f0x10_64 = v161;
                            v140 = *(uint64_u *)&local_b0[40];
                            v163 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v163) {
                                v142->f0x10_64 = v163;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v163 = (uint64_t)local_b0;
                            }
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v163 && v163 != 0) {
                            sub_144d9c130(v163);
                            v140 = *(uint64_u *)&local_b0[40];
                        }
                    }
                    a1 = ((struct s_141ec1040_0 *)(((char *)((void *)a1)) + 64));
                }
                if ((uint64_t)v143 > v140) {
                    do {
                        v170 = a2->f0x0_32;
                        v171 = ((struct s_141ec1040_0 *)(((char *)((void *)v143)) - 64));
                        v172 = v171->f0x0_32;
                        v173 = v172 < v170;
                        if (__builtin_expect(!!(v172 <= v170), 0)) {
                            if (v173) goto L_b125;
                            v174 = ((struct s_141ec1040_0 *)(((char *)((void *)a2)) - 64));
                            if (__builtin_expect(!!(v143 == a2), 0)) {
                                a2 = v174;
                                goto continue_b95;
                            }
                            *(uint64_u *)local_c8 = v174->f0x0_64;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 3;
                            v175 = ((char *)((void *)a2)) - 56;
                            v176 = *(uint32_u *)v175;
                            v177 = ((char *)((void *)a2)) - 52;
                            v178 = *(uint32_u *)v177;
                            if (v178 != 0) {
                                if (v176 <= 3) {
                                    if (__builtin_expect(!!(v178 > 3), 0)) {
                                        v179 = sub_144d9c140(4, ((uint64_t)v178 << 2) + ((uint64_t)v178 << 3));
                                        if (v179 == 0) {
                                            v179 = (uint64_t)local_b0;
                                        }
                                        *(uint64_u *)&local_c0[8] = v179;
                                        *(uint32_u *)local_c0 = v178;
                                        v180 = *(uint32_u *)v177;
                                    } else {
                                        v180 = v178;
                                        v179 = (uint64_t)local_b0;
                                    }
                                    v181 = v180;
                                    memcpy(((void *)(v179)), ((void *)(*(uint64_u *)(((char *)((void *)a2)) - 48))), (v181 << 2) + (v181 << 3));
                                    v182 = *(ptr_u *)&local_c0[8];
                                    *(uint64_u *)local_c0 = *(uint64_u *)v175;
                                    *(uint64_u *)v175 = 0;
                                    if ((void *)local_b0 == v182 || v182 == NULL) goto L_b78;
                                    sub_144d9c130(((uint64_t)(v182)));
                                    goto L_b78;
                                }
                            }
                            *(uint32_u *)local_c0 = v176;
                            *(uint32_u *)&local_c0[4] = v178;
                            *(uint32_u *)v177 = 0;
                        L_b78:
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v183 = (uint64_t)a2 - 40;
                            v184 = ((char *)((void *)a2)) - 48;
                            v185 = *(uint64_u *)v184;
                            if (v183 != v185) {
                                *(uint64_u *)&local_c0[8] = v185;
                                *(uint64_u *)v184 = v183;
                            }
                            *(uint32_u *)v175 = 3;
                            v174->f0x0_64 = v171->f0x0_64;
                            *(uint64_u *)v184 = v183;
                            *(uint64_u *)v175 = 3;
                            v186 = ((char *)((void *)v143)) - 56;
                            v187 = *(uint32_u *)v186;
                            v188 = ((char *)((void *)v143)) - 52;
                            v189 = *(uint32_u *)v188;
                            if (__builtin_expect(!!(v189 == 0 || v187 > 3), 0)) {
                                *(uint32_u *)v175 = v187;
                                *(uint32_u *)v177 = v189;
                                *(uint32_u *)v188 = 0;
                            } else {
                                if (__builtin_expect(!!(v189 > 3), 0)) {
                                    v190 = sub_144d9c140(4, ((uint64_t)v189 << 2) + ((uint64_t)v189 << 3));
                                    if (__builtin_expect(!!(v190 == 0), 0)) {
                                        v190 = v183;
                                    }
                                    *(uint64_u *)v184 = v190;
                                    *(uint32_u *)v175 = v189;
                                    v191 = *(uint32_u *)v188;
                                } else {
                                    v191 = v189;
                                    v190 = v183;
                                }
                                v192 = v191;
                                memcpy(((void *)(v190)), ((void *)(*(uint64_u *)(((char *)((void *)v143)) - 48))), (v192 << 2) + (v192 << 3));
                                v193 = *(uint64_u *)v184;
                                *(uint64_u *)v175 = *(uint64_u *)v186;
                                *(uint64_u *)v186 = 0;
                                if (__builtin_expect(!!(v183 != v193 && v193 != 0), 0)) {
                                    sub_144d9c130(v193);
                                }
                            }
                            *(uint64_u *)v184 = v183;
                            v194 = (uint64_t)v143 - 40;
                            v195 = ((char *)((void *)v143)) - 48;
                            v196 = *(uint64_u *)v195;
                            if (__builtin_expect(!!(v194 != v196), 0)) {
                                *(uint64_u *)v184 = v196;
                                *(uint64_u *)v195 = v194;
                                v196 = v194;
                            }
                            *(uint32_u *)v186 = 3;
                            v171->f0x0_64 = *(uint64_u *)local_c8;
                            if ((void *)v186 == local_c0) {
                                v197 = *(uint64_u *)&local_c0[8];
                                v140 = *(uint64_u *)&local_b0[40];
                                v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                            } else {
                                *(uint32_u *)v188 = 0;
                                if (v194 != v196 && v196 != 0) {
                                    sub_144d9c130(v196);
                                }
                                *(uint64_u *)v195 = v194;
                                *(uint32_u *)v186 = 3;
                                v198 = *(uint32_u *)local_c0;
                                v199 = *(uint32_u *)&local_c0[4];
                                if (__builtin_expect(!!(v199 == 0 || v198 > 3), 0)) {
                                    *(uint32_u *)v186 = v198;
                                    *(uint32_u *)v188 = v199;
                                    *(uint32_u *)&local_c0[4] = 0;
                                } else {
                                    if (__builtin_expect(!!(v199 > 3), 0)) {
                                        v200 = sub_144d9c140(4, ((uint64_t)v199 << 2) + ((uint64_t)v199 << 3));
                                        if (v200 == 0) {
                                            v200 = v194;
                                        }
                                        *(uint64_u *)v195 = v200;
                                        *(uint32_u *)v186 = v199;
                                        v201 = *(uint32_u *)&local_c0[4];
                                    } else {
                                        v201 = v199;
                                        v200 = v194;
                                    }
                                    v202 = v201;
                                    memcpy(((void *)(v200)), ((void *)(*(uint64_u *)&local_c0[8])), (v202 << 2) + (v202 << 3));
                                    v203 = *(uint64_u *)v195;
                                    *(uint64_u *)v186 = *(uint64_u *)local_c0;
                                    *(uint64_u *)local_c0 = 0;
                                    if (__builtin_expect(!!(v194 != v203 && v203 != 0), 0)) {
                                        sub_144d9c130(v203);
                                    }
                                }
                                *(uint64_u *)v195 = v194;
                                v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                                v140 = *(uint64_u *)&local_b0[40];
                                v197 = *(uint64_u *)&local_c0[8];
                                if ((uint64_t)local_b0 != v197) {
                                    *(uint64_u *)v195 = v197;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v197 = (uint64_t)local_b0;
                                }
                                *(uint32_u *)local_c0 = 3;
                            }
                            *(uint32_u *)&local_c0[4] = 0;
                            if (__builtin_expect(!!((uint64_t)local_b0 != v197 && v197 != 0), 1)) {
                                sub_144d9c130(v197);
                                a2 = v174;
                                v140 = *(uint64_u *)&local_b0[40];
                            } else {
                                a2 = v174;
                            }
                        }
                    continue_b95:
                        v143 = v171;
                    } while ((uint64_t)v143 > v140);
                    v143 = v171;
                }
            L_b125:
                if ((void *)v142 == v2 && (uint64_t)v143 == v140) break;
                if (__builtin_expect(!!((uint64_t)v143 == v140), 0)) {
                    if (a1 != v142) {
                        *(uint64_u *)local_c8 = a2->f0x0_64;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v204 = a2->f0x8_32;
                        v205 = a2->f0xc_32;
                        if (__builtin_expect(!!(v205 != 0), 0)) {
                            if (v204 <= 3) {
                                if (v205 > 3) {
                                    v206 = sub_144d9c140(4, ((uint64_t)v205 << 2) + ((uint64_t)v205 << 3));
                                    if (v206 == 0) {
                                        v206 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v206;
                                    *(uint32_u *)local_c0 = v205;
                                    v207 = a2->f0xc_32;
                                } else {
                                    v207 = v205;
                                    v206 = (uint64_t)local_b0;
                                }
                                v208 = v207;
                                memcpy(((void *)(v206)), ((void *)(a2->f0x10_64)), (v208 << 2) + (v208 << 3));
                                v209 = *(ptr_u *)&local_c0[8];
                                *(uint64_u *)local_c0 = a2->f0x8_64;
                                a2->f0x8_64 = 0;
                                if ((void *)local_b0 == v209 || v209 == NULL) goto L_b161;
                                sub_144d9c130(((uint64_t)(v209)));
                                goto L_b161;
                            }
                        }
                        *(uint32_u *)local_c0 = v204;
                        *(uint32_u *)&local_c0[4] = v205;
                        a2->f0xc_32 = 0;
                    L_b161:
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v210 = (uint64_t)a2 + 24;
                        v211 = a2->f0x10_64;
                        if (v210 != v211) {
                            *(uint64_u *)&local_c0[8] = v211;
                            a2->f0x10_64 = v210;
                            v211 = v210;
                        }
                        a2->f0x8_32 = 3;
                        a2->f0x0_64 = a1->f0x0_64;
                        if ((void *)a1 != a2) {
                            a2->f0xc_32 = 0;
                            if (v210 != v211 && v211 != 0) {
                                sub_144d9c130(v211);
                            }
                            a2->f0x10_64 = v210;
                            a2->f0x8_32 = 3;
                            v212 = a1->f0x8_32;
                            v213 = a1->f0xc_32;
                            if (__builtin_expect(!!(v213 == 0 || v212 > 3), 0)) {
                                a2->f0x8_32 = v212;
                                a2->f0xc_32 = v213;
                                a1->f0xc_32 = 0;
                            } else {
                                if (v213 > 3) {
                                    v214 = sub_144d9c140(4, ((uint64_t)v213 << 2) + ((uint64_t)v213 << 3));
                                    if (v214 == 0) {
                                        v214 = v210;
                                    }
                                    a2->f0x10_64 = v214;
                                    a2->f0x8_32 = v213;
                                    v215 = a1->f0xc_32;
                                } else {
                                    v215 = v213;
                                    v214 = v210;
                                }
                                v216 = v215;
                                memcpy(((void *)(v214)), ((void *)(a1->f0x10_64)), (v216 << 2) + (v216 << 3));
                                v217 = a2->f0x10_64;
                                a2->f0x8_64 = a1->f0x8_64;
                                a1->f0x8_64 = 0;
                                if (__builtin_expect(!!(v210 != v217 && v217 != 0), 1)) {
                                    sub_144d9c130(v217);
                                }
                            }
                            a2->f0x10_64 = v210;
                            v218 = (uint64_t)a1 + 24;
                            v219 = a1->f0x10_64;
                            if (v218 != v219) {
                                a2->f0x10_64 = v219;
                                a1->f0x10_64 = v218;
                            }
                            a1->f0x8_32 = 3;
                        }
                        a1->f0x0_64 = *(uint64_u *)local_c8;
                        if ((void *)local_c8 == a1) {
                            v220 = *(uint64_u *)&local_c0[8];
                        } else {
                            a1->f0xc_32 = 0;
                            v221 = (uint64_t)a1 + 24;
                            v222 = a1->f0x10_64;
                            if (__builtin_expect(!!(v221 != v222 && v222 != 0), 1)) {
                                sub_144d9c130(v222);
                            }
                            a1->f0x10_64 = v221;
                            a1->f0x8_32 = 3;
                            v223 = *(uint32_u *)local_c0;
                            v224 = *(uint32_u *)&local_c0[4];
                            if (__builtin_expect(!!(v224 == 0 || v223 > 3), 0)) {
                                a1->f0x8_32 = v223;
                                a1->f0xc_32 = v224;
                                *(uint32_u *)&local_c0[4] = 0;
                            } else {
                                if (v224 > 3) {
                                    v225 = sub_144d9c140(4, ((uint64_t)v224 << 2) + ((uint64_t)v224 << 3));
                                    if (v225 == 0) {
                                        v225 = v221;
                                    }
                                    a1->f0x10_64 = v225;
                                    a1->f0x8_32 = v224;
                                    v226 = *(uint32_u *)&local_c0[4];
                                } else {
                                    v226 = v224;
                                    v225 = v221;
                                }
                                v227 = v226;
                                memcpy(((void *)(v225)), ((void *)(*(uint64_u *)&local_c0[8])), (v227 << 2) + (v227 << 3));
                                v228 = a1->f0x10_64;
                                a1->f0x8_64 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                if (__builtin_expect(!!(v221 != v228 && v228 != 0), 1)) {
                                    sub_144d9c130(v228);
                                }
                            }
                            a1->f0x10_64 = v221;
                            v220 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v220) {
                                a1->f0x10_64 = v220;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v220 = (uint64_t)local_b0;
                            }
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v220 && v220 != 0) {
                            sub_144d9c130(v220);
                        }
                    }
                    *(uint64_u *)local_c8 = a2->f0x0_64;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    v229 = a2->f0x8_32;
                    v230 = a2->f0xc_32;
                    if (__builtin_expect(!!(v230 != 0), 0)) {
                        if (v229 <= 3) {
                            if (v230 > 3) {
                                v231 = sub_144d9c140(4, ((uint64_t)v230 << 2) + ((uint64_t)v230 << 3));
                                if (v231 == 0) {
                                    v231 = (uint64_t)local_b0;
                                }
                                *(uint64_u *)&local_c0[8] = v231;
                                *(uint32_u *)local_c0 = v230;
                                v232 = a2->f0xc_32;
                            } else {
                                v232 = v230;
                                v231 = (uint64_t)local_b0;
                            }
                            v233 = v232;
                            memcpy(((void *)(v231)), ((void *)(a2->f0x10_64)), (v233 << 2) + (v233 << 3));
                            v234 = *(ptr_u *)&local_c0[8];
                            *(uint64_u *)local_c0 = a2->f0x8_64;
                            a2->f0x8_64 = 0;
                            if ((void *)local_b0 == v234 || v234 == NULL) goto L_b186;
                            sub_144d9c130(((uint64_t)(v234)));
                            goto L_b186;
                        }
                    }
                    *(uint32_u *)local_c0 = v229;
                    *(uint32_u *)&local_c0[4] = v230;
                    a2->f0xc_32 = 0;
                L_b186:
                    *(ptr_u *)&local_c0[8] = local_b0;
                    v235 = (uint64_t)a2 + 24;
                    v236 = a2->f0x10_64;
                    if (v235 != v236) {
                        *(uint64_u *)&local_c0[8] = v236;
                        a2->f0x10_64 = v235;
                        v236 = v235;
                    }
                    a2->f0x8_32 = 3;
                    a2->f0x0_64 = v142->f0x0_64;
                    if ((void *)v142 != a2) {
                        a2->f0xc_32 = 0;
                        if (v235 != v236 && v236 != 0) {
                            sub_144d9c130(v236);
                        }
                        a2->f0x10_64 = v235;
                        a2->f0x8_32 = 3;
                        v237 = v142->f0x8_32;
                        v238 = v142->f0xc_32;
                        if (__builtin_expect(!!(v238 == 0 || v237 > 3), 0)) {
                            a2->f0x8_32 = v237;
                            a2->f0xc_32 = v238;
                            v142->f0xc_32 = 0;
                        } else {
                            if (v238 > 3) {
                                v239 = sub_144d9c140(4, ((uint64_t)v238 << 2) + ((uint64_t)v238 << 3));
                                if (v239 == 0) {
                                    v239 = v235;
                                }
                                a2->f0x10_64 = v239;
                                a2->f0x8_32 = v238;
                                v240 = v142->f0xc_32;
                            } else {
                                v240 = v238;
                                v239 = v235;
                            }
                            v241 = v240;
                            memcpy(((void *)(v239)), ((void *)(v142->f0x10_64)), (v241 << 2) + (v241 << 3));
                            v242 = a2->f0x10_64;
                            a2->f0x8_64 = v142->f0x8_64;
                            v142->f0x8_64 = 0;
                            if (__builtin_expect(!!(v235 != v242 && v242 != 0), 1)) {
                                sub_144d9c130(v242);
                            }
                        }
                        a2->f0x10_64 = v235;
                        v243 = (uint64_t)v142 + 24;
                        v244 = v142->f0x10_64;
                        if (v243 != v244) {
                            a2->f0x10_64 = v244;
                            v142->f0x10_64 = v243;
                        }
                        v142->f0x8_32 = 3;
                    }
                    v142->f0x0_64 = *(uint64_u *)local_c8;
                    if ((void *)local_c8 == v142) {
                        v245 = *(uint64_u *)&local_c0[8];
                        v140 = *(uint64_u *)&local_b0[40];
                        v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                    } else {
                        v142->f0xc_32 = 0;
                        v246 = (uint64_t)v142 + 24;
                        v247 = v142->f0x10_64;
                        if (v246 != v247 && v247 != 0) {
                            sub_144d9c130(v247);
                        }
                        v142->f0x10_64 = v246;
                        v142->f0x8_32 = 3;
                        v248 = *(uint32_u *)local_c0;
                        v249 = *(uint32_u *)&local_c0[4];
                        if (__builtin_expect(!!(v249 == 0 || v248 > 3), 0)) {
                            v142->f0x8_32 = v248;
                            v142->f0xc_32 = v249;
                            *(uint32_u *)&local_c0[4] = 0;
                        } else {
                            if (v249 > 3) {
                                v250 = sub_144d9c140(4, ((uint64_t)v249 << 2) + ((uint64_t)v249 << 3));
                                if (v250 == 0) {
                                    v250 = v246;
                                }
                                v142->f0x10_64 = v250;
                                v142->f0x8_32 = v249;
                                v251 = *(uint32_u *)&local_c0[4];
                            } else {
                                v251 = v249;
                                v250 = v246;
                            }
                            v252 = v251;
                            memcpy(((void *)(v250)), ((void *)(*(uint64_u *)&local_c0[8])), (v252 << 2) + (v252 << 3));
                            v253 = v142->f0x10_64;
                            v142->f0x8_64 = *(uint64_u *)local_c0;
                            *(uint64_u *)local_c0 = 0;
                            if (v246 != v253 && v253 != 0) {
                                sub_144d9c130(v253);
                            }
                        }
                        v142->f0x10_64 = v246;
                        v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                        v140 = *(uint64_u *)&local_b0[40];
                        v245 = *(uint64_u *)&local_c0[8];
                        if ((uint64_t)local_b0 != v245) {
                            v142->f0x10_64 = v245;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v245 = (uint64_t)local_b0;
                        }
                        *(uint32_u *)local_c0 = 3;
                    }
                    *(uint32_u *)&local_c0[4] = 0;
                    if ((uint64_t)local_b0 != v245 && v245 != 0) {
                        sub_144d9c130(v245);
                        v140 = *(uint64_u *)&local_b0[40];
                    }
                    a1 = ((struct s_141ec1040_0 *)(((char *)((void *)a1)) + 64));
                    v142 = ((struct s_141ec1040_0 *)(((char *)((void *)v142)) + 64));
                    a2 = ((struct s_141ec1040_0 *)(((char *)((void *)a2)) + 64));
                } else {
                    v254 = ((char *)((void *)v143)) - 64;
                    *(ptr_u *)&local_b0[56] = v254;
                    if ((void *)v142 == v2) {
                        v255 = ((struct s_141ec1040_0 *)(((char *)((void *)a2)) - 64));
                        if (__builtin_expect(!!(v143 != a2), 0)) {
                            *(uint64_u *)local_c8 = *(uint64_u *)v254;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 3;
                            v256 = ((char *)((void *)v143)) - 56;
                            v257 = *(uint32_u *)v256;
                            v258 = ((char *)((void *)v143)) - 52;
                            v259 = *(uint32_u *)v258;
                            if (v259 != 0) {
                                if (v257 <= 3) {
                                    if (__builtin_expect(!!(v259 > 3), 0)) {
                                        v260 = sub_144d9c140(4, ((uint64_t)v259 << 2) + ((uint64_t)v259 << 3));
                                        if (v260 == 0) {
                                            v260 = (uint64_t)local_b0;
                                        }
                                        *(uint64_u *)&local_c0[8] = v260;
                                        *(uint32_u *)local_c0 = v259;
                                        v261 = *(uint32_u *)v258;
                                    } else {
                                        v261 = v259;
                                        v260 = (uint64_t)local_b0;
                                    }
                                    v262 = v261;
                                    memcpy(((void *)(v260)), ((void *)(*(uint64_u *)(((char *)((void *)v143)) - 48))), (v262 << 2) + (v262 << 3));
                                    v263 = *(ptr_u *)&local_c0[8];
                                    *(uint64_u *)local_c0 = *(uint64_u *)v256;
                                    *(uint64_u *)v256 = 0;
                                    if ((void *)local_b0 == v263 || v263 == NULL) goto L_b213;
                                    sub_144d9c130(((uint64_t)(v263)));
                                    goto L_b213;
                                }
                            }
                            *(uint32_u *)local_c0 = v257;
                            *(uint32_u *)&local_c0[4] = v259;
                            *(uint32_u *)v258 = 0;
                        L_b213:
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v264 = (uint64_t)v143 - 40;
                            v265 = ((char *)((void *)v143)) - 48;
                            v266 = *(uint64_u *)v265;
                            if (v264 != v266) {
                                *(uint64_u *)&local_c0[8] = v266;
                                *(uint64_u *)v265 = v264;
                            }
                            *(uint32_u *)v256 = 3;
                            *(uint64_u *)v254 = v255->f0x0_64;
                            *(uint64_u *)v265 = v264;
                            *(uint64_u *)v256 = 3;
                            v267 = ((char *)((void *)a2)) - 56;
                            v268 = *(uint32_u *)v267;
                            v269 = ((char *)((void *)a2)) - 52;
                            v270 = *(uint32_u *)v269;
                            if (__builtin_expect(!!(v270 == 0 || v268 > 3), 0)) {
                                *(uint32_u *)v256 = v268;
                                *(uint32_u *)v258 = v270;
                                *(uint32_u *)v269 = 0;
                            } else {
                                if (__builtin_expect(!!(v270 > 3), 0)) {
                                    v271 = sub_144d9c140(4, ((uint64_t)v270 << 2) + ((uint64_t)v270 << 3));
                                    if (v271 == 0) {
                                        v271 = v264;
                                    }
                                    *(uint64_u *)v265 = v271;
                                    *(uint32_u *)v256 = v270;
                                    v272 = *(uint32_u *)v269;
                                } else {
                                    v272 = v270;
                                    v271 = v264;
                                }
                                v273 = v272;
                                memcpy(((void *)(v271)), ((void *)(*(uint64_u *)(((char *)((void *)a2)) - 48))), (v273 << 2) + (v273 << 3));
                                v274 = *(uint64_u *)v265;
                                *(uint64_u *)v256 = *(uint64_u *)v267;
                                *(uint64_u *)v267 = 0;
                                if (v264 != v274 && v274 != 0) {
                                    sub_144d9c130(v274);
                                }
                            }
                            *(uint64_u *)v265 = v264;
                            v275 = (uint64_t)a2 - 40;
                            v276 = ((char *)((void *)a2)) - 48;
                            v277 = *(uint64_u *)v276;
                            if (__builtin_expect(!!(v275 != v277), 0)) {
                                *(uint64_u *)v265 = v277;
                                *(uint64_u *)v276 = v275;
                                v277 = v275;
                            }
                            *(uint32_u *)v267 = 3;
                            v255->f0x0_64 = *(uint64_u *)local_c8;
                            if ((void *)local_c0 == v267) {
                                v278 = *(uint64_u *)&local_c0[8];
                            } else {
                                *(uint32_u *)v269 = 0;
                                if (v275 != v277 && v277 != 0) {
                                    sub_144d9c130(v277);
                                }
                                *(uint64_u *)v276 = v275;
                                *(uint32_u *)v267 = 3;
                                v279 = *(uint32_u *)local_c0;
                                v280 = *(uint32_u *)&local_c0[4];
                                if (__builtin_expect(!!(v280 == 0 || v279 > 3), 0)) {
                                    *(uint32_u *)v267 = v279;
                                    *(uint32_u *)v269 = v280;
                                    *(uint32_u *)&local_c0[4] = 0;
                                } else {
                                    if (v280 > 3) {
                                        v281 = sub_144d9c140(4, ((uint64_t)v280 << 2) + ((uint64_t)v280 << 3));
                                        if (v281 == 0) {
                                            v281 = v275;
                                        }
                                        *(uint64_u *)v276 = v281;
                                        *(uint32_u *)v267 = v280;
                                        v282 = *(uint32_u *)&local_c0[4];
                                    } else {
                                        v282 = v280;
                                        v281 = v275;
                                    }
                                    v283 = v282;
                                    memcpy(((void *)(v281)), ((void *)(*(uint64_u *)&local_c0[8])), (v283 << 2) + (v283 << 3));
                                    v284 = *(uint64_u *)v276;
                                    *(uint64_u *)v267 = *(uint64_u *)local_c0;
                                    *(uint64_u *)local_c0 = 0;
                                    if (__builtin_expect(!!(v275 != v284 && v284 != 0), 1)) {
                                        sub_144d9c130(v284);
                                    }
                                }
                                *(uint64_u *)v276 = v275;
                                v278 = *(uint64_u *)&local_c0[8];
                                if ((uint64_t)local_b0 != v278) {
                                    *(uint64_u *)v276 = v278;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v278 = (uint64_t)local_b0;
                                }
                                *(uint32_u *)local_c0 = 3;
                            }
                            *(uint32_u *)&local_c0[4] = 0;
                            if (__builtin_expect(!!((uint64_t)local_b0 != v278 && v278 != 0), 1)) {
                                sub_144d9c130(v278);
                            }
                        }
                        *(uint64_u *)local_c8 = v255->f0x0_64;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v285 = ((char *)((void *)a2)) - 56;
                        v286 = *(uint32_u *)v285;
                        v287 = ((char *)((void *)a2)) - 52;
                        v288 = *(uint32_u *)v287;
                        if (__builtin_expect(!!(v288 != 0), 0)) {
                            if (v286 <= 3) {
                                if (__builtin_expect(!!(v288 > 3), 0)) {
                                    v289 = sub_144d9c140(4, ((uint64_t)v288 << 2) + ((uint64_t)v288 << 3));
                                    if (v289 == 0) {
                                        v289 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v289;
                                    *(uint32_u *)local_c0 = v288;
                                    v290 = *(uint32_u *)v287;
                                } else {
                                    v290 = v288;
                                    v289 = (uint64_t)local_b0;
                                }
                                v291 = v290;
                                memcpy(((void *)(v289)), ((void *)(*(uint64_u *)(((char *)((void *)a2)) - 48))), (v291 << 2) + (v291 << 3));
                                v292 = *(ptr_u *)&local_c0[8];
                                *(uint64_u *)local_c0 = *(uint64_u *)v285;
                                *(uint64_u *)v285 = 0;
                                if ((void *)local_b0 == v292 || v292 == NULL) goto L_b235;
                                sub_144d9c130(((uint64_t)(v292)));
                                goto L_b235;
                            }
                        }
                        *(uint32_u *)local_c0 = v286;
                        *(uint32_u *)&local_c0[4] = v288;
                        *(uint32_u *)v287 = 0;
                    L_b235:
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v293 = (uint64_t)a2 - 40;
                        v294 = ((char *)((void *)a2)) - 48;
                        v295 = *(uint64_u *)v294;
                        if (v293 != v295) {
                            *(uint64_u *)&local_c0[8] = v295;
                            *(uint64_u *)v294 = v293;
                            v295 = v293;
                        }
                        *(uint32_u *)v285 = 3;
                        v296 = ((char *)((void *)a1)) - 56;
                        v297 = ((struct s_141ec1040_0 *)(((char *)((void *)a1)) - 64));
                        v255->f0x0_64 = v297->f0x0_64;
                        if ((void *)a1 != a2) {
                            *(uint32_u *)v287 = 0;
                            if (v293 != v295 && v295 != 0) {
                                sub_144d9c130(v295);
                            }
                            *(uint64_u *)v294 = v293;
                            *(uint32_u *)v285 = 3;
                            v298 = *(uint32_u *)v296;
                            v299 = ((char *)((void *)a1)) - 52;
                            v300 = *(uint32_u *)v299;
                            if (!(v300 == 0 || v298 > 3)) {
                                if (v300 > 3) {
                                    v301 = sub_144d9c140(4, ((uint64_t)v300 << 2) + ((uint64_t)v300 << 3));
                                    if (v301 == 0) {
                                        v301 = v293;
                                    }
                                    *(uint64_u *)v294 = v301;
                                    *(uint32_u *)v285 = v300;
                                    v302 = *(uint32_u *)v299;
                                } else {
                                    v302 = v300;
                                    v301 = v293;
                                }
                                v303 = v302;
                                memcpy(((void *)(v301)), ((void *)(*(uint64_u *)(((char *)((void *)a1)) - 48))), (v303 << 2) + (v303 << 3));
                                v304 = *(uint64_u *)v294;
                                *(uint64_u *)v285 = *(uint64_u *)v296;
                                *(uint64_u *)v296 = 0;
                                if (v293 != v304 && v304 != 0) {
                                    sub_144d9c130(v304);
                                }
                            } else {
                                *(uint32_u *)v285 = v298;
                                *(uint32_u *)v287 = v300;
                                *(uint32_u *)v299 = 0;
                            }
                            *(uint64_u *)v294 = v293;
                            v305 = (uint64_t)a1 - 40;
                            v306 = ((char *)((void *)a1)) - 48;
                            v307 = *(uint64_u *)v306;
                            if (v305 != v307) {
                                *(uint64_u *)v294 = v307;
                                *(uint64_u *)v306 = v305;
                            }
                            *(uint32_u *)v296 = 3;
                        }
                        v297->f0x0_64 = *(uint64_u *)local_c8;
                        if ((void *)local_c0 == v296) {
                            v308 = *(uint64_u *)&local_c0[8];
                            v140 = *(uint64_u *)&local_b0[40];
                            v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                        } else {
                            v309 = ((char *)((void *)a1)) - 52;
                            *(uint32_u *)v309 = 0;
                            v310 = (uint64_t)a1 - 40;
                            v311 = ((char *)((void *)a1)) - 48;
                            v312 = *(uint64_u *)v311;
                            if (v310 != v312 && v312 != 0) {
                                sub_144d9c130(v312);
                            }
                            *(uint64_u *)v311 = v310;
                            *(uint32_u *)v296 = 3;
                            v313 = *(uint32_u *)local_c0;
                            v314 = *(uint32_u *)&local_c0[4];
                            if (v314 == 0 || v313 > 3) {
                                *(uint32_u *)v296 = v313;
                                *(uint32_u *)v309 = v314;
                                *(uint32_u *)&local_c0[4] = 0;
                            } else {
                                if (v314 > 3) {
                                    v315 = sub_144d9c140(4, ((uint64_t)v314 << 2) + ((uint64_t)v314 << 3));
                                    if (v315 == 0) {
                                        v315 = v310;
                                    }
                                    *(uint64_u *)v311 = v315;
                                    *(uint32_u *)v296 = v314;
                                    v316 = *(uint32_u *)&local_c0[4];
                                } else {
                                    v316 = v314;
                                    v315 = v310;
                                }
                                v317 = v316;
                                memcpy(((void *)(v315)), ((void *)(*(uint64_u *)&local_c0[8])), (v317 << 2) + (v317 << 3));
                                v318 = *(uint64_u *)v311;
                                *(uint64_u *)v296 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                if (v310 != v318 && v318 != 0) {
                                    sub_144d9c130(v318);
                                }
                            }
                            *(uint64_u *)v311 = v310;
                            v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                            v140 = *(uint64_u *)&local_b0[40];
                            v308 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v308) {
                                *(uint64_u *)v311 = v308;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v308 = (uint64_t)local_b0;
                            }
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v308 && v308 != 0) {
                            sub_144d9c130(v308);
                            a1 = v297;
                            a2 = v255;
                            v140 = *(uint64_u *)&local_b0[40];
                        } else {
                            a1 = v297;
                            a2 = v255;
                        }
                    } else {
                        *(uint64_u *)local_c8 = v142->f0x0_64;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v319 = v142->f0x8_32;
                        v320 = v142->f0xc_32;
                        if (v320 != 0) {
                            if (v319 <= 3) {
                                if (v320 > 3) {
                                    v321 = sub_144d9c140(4, ((uint64_t)v320 << 2) + ((uint64_t)v320 << 3));
                                    if (v321 == 0) {
                                        v321 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v321;
                                    *(uint32_u *)local_c0 = v320;
                                    v322 = v142->f0xc_32;
                                } else {
                                    v322 = v320;
                                    v321 = (uint64_t)local_b0;
                                }
                                v323 = v322;
                                memcpy(((void *)(v321)), ((void *)(v142->f0x10_64)), (v323 << 2) + (v323 << 3));
                                v324 = *(ptr_u *)&local_c0[8];
                                *(uint64_u *)local_c0 = v142->f0x8_64;
                                v142->f0x8_64 = 0;
                                if ((void *)local_b0 == v324 || v324 == NULL) goto L_b134;
                                sub_144d9c130(((uint64_t)(v324)));
                                goto L_b134;
                            }
                        }
                        *(uint32_u *)local_c0 = v319;
                        *(uint32_u *)&local_c0[4] = v320;
                        v142->f0xc_32 = 0;
                    L_b134:
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v325 = (uint64_t)v142 + 24;
                        v326 = v142->f0x10_64;
                        if (v325 != v326) {
                            *(uint64_u *)&local_c0[8] = v326;
                            v142->f0x10_64 = v325;
                            v326 = v325;
                        }
                        v142->f0x8_32 = 3;
                        v327 = ((char *)((void *)v143)) - 56;
                        v142->f0x0_64 = *(uint64_u *)v254;
                        if ((void *)v327 != &v142->f0x8_32) {
                            v142->f0xc_32 = 0;
                            if (v325 != v326 && v326 != 0) {
                                sub_144d9c130(v326);
                            }
                            v142->f0x10_64 = v325;
                            v142->f0x8_32 = 3;
                            v328 = *(uint32_u *)v327;
                            v329 = ((char *)((void *)v143)) - 52;
                            v330 = *(uint32_u *)v329;
                            if (v330 == 0 || v328 > 3) {
                                v142->f0x8_32 = v328;
                                v142->f0xc_32 = v330;
                                *(uint32_u *)v329 = 0;
                            } else {
                                if (v330 > 3) {
                                    v331 = sub_144d9c140(4, ((uint64_t)v330 << 2) + ((uint64_t)v330 << 3));
                                    if (v331 == 0) {
                                        v331 = v325;
                                    }
                                    v142->f0x10_64 = v331;
                                    v142->f0x8_32 = v330;
                                    v332 = *(uint32_u *)v329;
                                } else {
                                    v332 = v330;
                                    v331 = v325;
                                }
                                v333 = v332;
                                memcpy(((void *)(v331)), ((void *)(*(uint64_u *)(((char *)((void *)v143)) - 48))), (v333 << 2) + (v333 << 3));
                                v334 = v142->f0x10_64;
                                v142->f0x8_64 = *(uint64_u *)v327;
                                *(uint64_u *)v327 = 0;
                                if (v325 != v334 && v334 != 0) {
                                    sub_144d9c130(v334);
                                }
                            }
                            v142->f0x10_64 = v325;
                            v335 = (uint64_t)v143 - 40;
                            v336 = ((char *)((void *)v143)) - 48;
                            v337 = *(uint64_u *)v336;
                            if (v335 != v337) {
                                v142->f0x10_64 = v337;
                                *(uint64_u *)v336 = v335;
                            }
                            *(uint32_u *)v327 = 3;
                        }
                        *(uint64_u *)*(uint64_u *)&local_b0[56] = *(uint64_u *)local_c8;
                        if ((void *)local_c0 == v327) {
                            v338 = *(uint64_u *)&local_c0[8];
                            v140 = *(uint64_u *)&local_b0[40];
                            v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                        } else {
                            v339 = ((char *)((void *)v143)) - 52;
                            *(uint32_u *)v339 = 0;
                            v340 = (uint64_t)v143 - 40;
                            v341 = ((char *)((void *)v143)) - 48;
                            v342 = *(uint64_u *)v341;
                            if (v340 != v342 && v342 != 0) {
                                sub_144d9c130(v342);
                            }
                            *(uint64_u *)v341 = v340;
                            *(uint32_u *)v327 = 3;
                            v343 = *(uint32_u *)local_c0;
                            v344 = *(uint32_u *)&local_c0[4];
                            if (v344 == 0 || v343 > 3) {
                                *(uint32_u *)v327 = v343;
                                *(uint32_u *)v339 = v344;
                                *(uint32_u *)&local_c0[4] = 0;
                            } else {
                                if (v344 > 3) {
                                    v345 = sub_144d9c140(4, ((uint64_t)v344 << 2) + ((uint64_t)v344 << 3));
                                    if (v345 == 0) {
                                        v345 = v340;
                                    }
                                    *(uint64_u *)v341 = v345;
                                    *(uint32_u *)v327 = v344;
                                    v346 = *(uint32_u *)&local_c0[4];
                                } else {
                                    v346 = v344;
                                    v345 = v340;
                                }
                                v347 = v346;
                                memcpy(((void *)(v345)), ((void *)(*(uint64_u *)&local_c0[8])), (v347 << 2) + (v347 << 3));
                                v348 = *(uint64_u *)v341;
                                *(uint64_u *)v327 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                if (v340 != v348 && v348 != 0) {
                                    sub_144d9c130(v348);
                                }
                            }
                            *(uint64_u *)v341 = v340;
                            v2 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[48]));
                            v140 = *(uint64_u *)&local_b0[40];
                            v338 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v338) {
                                *(uint64_u *)v341 = v338;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v338 = (uint64_t)local_b0;
                            }
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v338 && v338 != 0) {
                            sub_144d9c130(v338);
                            v140 = *(uint64_u *)&local_b0[40];
                        }
                        v142 = ((struct s_141ec1040_0 *)(((char *)((void *)v142)) + 64));
                    }
                    v143 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[56]));
                }
            }
            v349 = *(uint64_u *)&local_b0[72];
            a3 = (v349 >> 2) + (v349 >> 1);
            if ((int64_t)((uint64_t)a2 - v140) >= (int64_t)(*(uint64_u *)&local_b0[64] - (uint64_t)a1)) {
                sub_141ec1040(a1, v2, a3);
                a1 = ((struct s_141ec1040_0 *)(*(ptr_u *)&local_b0[40]));
                v2 = a2;
                v350 = a1;
            } else {
                sub_141ec1040(((struct s_141ec1040_0 *)(v140)), a2, a3);
                a2 = v2;
                v350 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 2048);
        a1 = v350;
    }
    *(ptr_u *)&local_b0[48] = a2;
    if ((void *)a1 == a2) {
        return;
    }
    if ((uint64_t)&a1->f0x40_64 == *(uint64_u *)&local_b0[48]) {
        return;
    }
    v351 = a1;
    v352 = ((struct s_141ec1040_0 *)(((char *)((void *)a1)) + 64));
    v353 = 0xffffffffffffffc0;
    v354 = ((char *)((void *)a1)) + 88;
    v355 = ((struct s_141ec1040_32 *)(((char *)((void *)a1)) + 24));
    for (;;) {
        *(uint64_u *)local_c8 = v351->f0x40_64;
        *(ptr_u *)&local_c0[8] = local_b0;
        *(uint64_u *)local_c0 = 3;
        v356 = v351->f0x48_32;
        v357 = v351->f0x4c_32;
        if (v357 != 0) {
            if (v356 <= 3) {
                if (v357 > 3) {
                    v358 = sub_144d9c140(4, ((uint64_t)v357 << 2) + ((uint64_t)v357 << 3));
                    if (v358 == 0) {
                        v358 = (uint64_t)local_b0;
                    }
                    *(uint64_u *)&local_c0[8] = v358;
                    *(uint32_u *)local_c0 = v357;
                    v359 = v351->f0x4c_32;
                } else {
                    v359 = v357;
                    v358 = (uint64_t)local_b0;
                }
                v360 = v359;
                memcpy(((void *)(v358)), ((void *)(v351->f0x50_64)), (v360 << 2) + (v360 << 3));
                v361 = *(ptr_u *)&local_c0[8];
                v362 = v351->f0x48_64;
                v351->f0x48_32 = 0;
                *(uint64_u *)local_c0 = v362;
                v351->f0x4c_32 = 0;
                if ((void *)local_b0 == v361 || v361 == NULL) goto L_b406;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v361, 0);
                goto L_b406;
            }
        }
        *(uint32_u *)local_c0 = v356;
        *(uint32_u *)&local_c0[4] = v357;
        v351->f0x4c_32 = 0;
    L_b406:
        *(ptr_u *)&local_c0[8] = local_b0;
        v363 = ((char *)((void *)v351)) + 88;
        v364 = (void *)v351->f0x50_64;
        if (v363 != v364) {
            *(ptr_u *)&local_c0[8] = v364;
            v351->f0x50_64 = (uint64_t)v363;
        }
        v351->f0x48_32 = 3;
        v365 = *(uint32_u *)local_c8;
        if (v365 <= a1->f0x0_32) {
            if (v365 <= *(uint32_u *)(((char *)((void *)v352)) - 64)) {
                v366 = v352;
            } else {
                v367 = v355;
                for (;;) {
                    v366 = ((struct s_141ec1040_0 *)(((char *)((void *)v367)) - 24));
                    v368 = (struct s_141ec1040_32 *)v367->f0x38_64;
                    v369 = ((struct s_141ec1040_32 *)(((char *)((void *)v367)) + 64));
                    v367->f0x28_64 = v366->f0x0_64;
                    v367->f0x34_32 = 0;
                    if (v369 != v368 && v368 != NULL) {
                        sub_144d9c130(((uint64_t)(v368)));
                    }
                    v367->f0x38_64 = (uint64_t)v369;
                    v367->f0x30_32 = 3;
                    v370 = ((char *)((void *)v367)) - 16;
                    v371 = *(uint32_u *)v370;
                    v372 = ((char *)((void *)v367)) - 12;
                    v373 = *(uint32_u *)v372;
                    if (v373 == 0 || v371 > 3) {
                        v367->f0x30_32 = v371;
                        v367->f0x34_32 = v373;
                        *(uint32_u *)v372 = 0;
                    } else {
                        if (v373 > 3) {
                            v374 = (struct s_141ec1040_32 *)sub_144d9c140(4, ((uint64_t)v373 << 2) + ((uint64_t)v373 << 3));
                            if (v374 == NULL) {
                                v374 = v369;
                            }
                            v367->f0x38_64 = (uint64_t)v374;
                            v367->f0x30_32 = v373;
                            v375 = *(uint32_u *)v372;
                        } else {
                            v375 = v373;
                            v374 = v369;
                        }
                        v376 = v375;
                        memcpy(v374, ((void *)(*(uint64_u *)(((char *)((void *)v367)) - 8))), (v376 << 2) + (v376 << 3));
                        v377 = *(uint64_u *)v370;
                        v378 = (struct s_141ec1040_32 *)v367->f0x38_64;
                        *(uint64_u *)v370 = 0;
                        v367->f0x30_64 = v377;
                        if (v369 != v378 && v378 != NULL) {
                            sub_144d9c130(((uint64_t)(v378)));
                        }
                    }
                    v367->f0x38_64 = (uint64_t)v369;
                    v379 = ((char *)((void *)v367)) - 8;
                    v380 = ((struct s_141ec1040_32 *)(*(ptr_u *)v379));
                    if (v367 != v380) {
                        v367->f0x38_64 = (uint64_t)v380;
                        *(ptr_u *)v379 = v367;
                    }
                    *(uint32_u *)v370 = 3;
                    if (*(uint32_u *)local_c8 > *(uint32_u *)(((char *)((void *)v367)) - 88)) {
                        v367 = ((struct s_141ec1040_32 *)(((char *)((void *)v367)) - 64));
                    } else {
                        break;
                    }
                }
            }
            v366->f0x0_64 = *(uint64_u *)local_c8;
        } else {
            v381 = v354;
            v382 = v353;
            do {
                v383 = ((char *)(v381)) - 8;
                v384 = *(ptr_u *)v383;
                *(uint64_u *)(((char *)(v381)) - 24) = *(uint64_u *)(((char *)(v381)) - 88);
                v385 = ((char *)(v381)) - 12;
                *(uint32_u *)v385 = 0;
                if (v381 != v384 && v384 != NULL) {
                    sub_144d9c130(((uint64_t)(v384)));
                }
                *(ptr_u *)v383 = v381;
                v386 = ((char *)(v381)) - 16;
                *(uint32_u *)v386 = 3;
                v387 = ((char *)(v381)) - 80;
                v388 = *(uint32_u *)v387;
                v389 = ((char *)(v381)) - 76;
                v390 = *(uint32_u *)v389;
                if (v390 == 0 || v388 > 3) {
                    *(uint32_u *)v386 = v388;
                    *(uint32_u *)v385 = v390;
                    *(uint32_u *)v389 = 0;
                } else {
                    if (v390 > 3) {
                        v391 = (void *)sub_144d9c140(4, ((uint64_t)v390 << 2) + ((uint64_t)v390 << 3));
                        if (v391 == NULL) {
                            v391 = v381;
                        }
                        *(ptr_u *)v383 = v391;
                        *(uint32_u *)v386 = v390;
                        v392 = *(uint32_u *)v389;
                    } else {
                        v392 = v390;
                        v391 = v381;
                    }
                    v393 = v392;
                    memcpy(v391, ((void *)(*(uint64_u *)(((char *)(v381)) - 72))), (v393 << 2) + (v393 << 3));
                    v394 = *(ptr_u *)v383;
                    *(uint64_u *)v386 = *(uint64_u *)v387;
                    *(uint64_u *)v387 = 0;
                    if (v381 != v394 && v394 != NULL) {
                        sub_144d9c130(((uint64_t)(v394)));
                    }
                }
                *(ptr_u *)v383 = v381;
                v395 = ((char *)(v381)) - 64;
                v396 = ((char *)(v381)) - 72;
                v397 = *(ptr_u *)v396;
                if (v395 != v397) {
                    *(ptr_u *)v383 = v397;
                    *(ptr_u *)v396 = v395;
                }
                *(uint32_u *)v387 = 3;
                v381 = v395;
                v382 = v382 + 64;
            } while (v382 != 0);
            a1->f0x0_64 = *(uint64_u *)local_c8;
            v366 = a1;
        }
        sub_1437e1bd0(((struct s_140058f30_0 *)(((char *)((void *)v366)) + 8)), ((struct s_140058f30_0 *)(local_c0)));
        *(uint32_u *)&local_c0[4] = 0;
        v398 = *(ptr_u *)&local_c0[8];
        if ((void *)local_b0 != v398 && v398 != NULL) {
            sub_144d9c130(((uint64_t)(v398)));
        }
        if ((uint64_t)&v352->f0x40_64 != *(uint64_u *)&local_b0[48]) {
            v351 = v352;
            v352 = ((struct s_141ec1040_0 *)(((char *)((void *)v352)) + 64));
            v353 = v353 - 64;
            v354 = ((char *)(v354)) + 64;
            v355 = ((struct s_141ec1040_32 *)(((char *)((void *)v355)) + 64));
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_141ec3a30(void)
{
    struct s_141ec3a30_32 *v1;
    uint32_t v2, v4, v9, v11, v12, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v46, v48, v49, v52, v54, v55,
        v56, v58, v59, v64, v65, v66, v68, v69, v72, v81, v93, v103, v111, v122, v130, v131, v132, v143,
        v144, v152, v164, v178, v180, v182, v192, v202, v213, v221, v222;
    uint64_t v3, v7, v57, v60, v61, v70, v71, v73, v75, v76, v82, v83, v86, v88, v94, v95, v98, v100,
        v105, v112, v113, v116, v118, v123, v124, v127, v129, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v145, v147, v153, v154, v157, v159, v165, v166, v169, v171, v176, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v193, v194, v195, v198, v203, v204, v207, v209, v214, v215,
        v218, v220;
    struct s_141ec3a30_33 *v5;
    void *v6, *v10, *v13, *v19, *v21, *v30, *v37, *v44, *v50, *v53, *v62, *v74, *v78, *v79, *v80, *v84,
        *v85, *v87, *v89, *v90, *v91, *v92, *v96, *v97, *v99, *v101, *v102, *v104, *v106, *v107, *v108,
        *v109, *v110, *v114, *v115, *v117, *v119, *v120, *v121, *v125, *v126, *v128, *v148, *v149, *v150,
        *v151, *v155, *v156, *v158, *v160, *v161, *v162, *v163, *v167, *v168, *v170, *v172, *v173, *v174,
        *v175, *v177, *v179, *v181, *v196, *v197, *v199, *v200, *v201, *v205, *v206, *v208, *v210, *v211,
        *v212, *v216, *v217, *v219;
    struct s_141ec3a30_34 *v8;
    uint128_t v47, v51, v63, v142;
    struct s_141ec3a30_35 *v67;
    struct s_141ec3a30_36 *v77;
    uint8_t v146;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    sub_145c30cf0();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff0000017f;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 383) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    if (v5->f0x94_32 != -1) {
        sub_145b269c0(v5, *(uint64_u *)&g_14928da10);
    }
    v8 = ((struct s_141ec3a30_34 *)(*(ptr_u *)&g_14928da10));
    v9 = v8->f0x0_32;
    v10 = (void *)v8->f0x8_64;
    local_138 = (uint64_t)v10;
    v11 = v9;
    v12 = v9 << 4;
    v13 = v10;
    for (;;) {
        v14 = v11 << 4;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v15 >> 4) * 1040 + (v15 & 0xf)))) break;
                v16 = v15 + 1;
                if (v14 == v16) {
                    v15 = v14;
                    break;
                }
                v15 = v16;
            }
        }
        v17 = v12;
        if (((v12 & 0xf) << 6) + (uint64_t)v13 + (uint64_t)(v12 >> 4) * 1040 == (uint64_t)v10 + ((v15 & 0xf) << 6) + (uint64_t)(v15 >> 4) * 1040) {
            v18 = v8->f0x10_32;
            v19 = (void *)v8->f0x18_64;
            v20 = v18;
            v21 = v19;
            v22 = v18 << 4;
            for (;;) {
                v23 = v20 << 4;
                if (v23 == 0) {
                    v24 = 0;
                } else {
                    v24 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) break;
                        v25 = v24 + 1;
                        if (v23 == v25) {
                            v24 = v23;
                            break;
                        }
                        v24 = v25;
                    }
                }
                v26 = v22;
                if (__builtin_expect(!!(((v22 & 0xf) << 5) + (uint64_t)v19 + (uint64_t)(v22 >> 4) * 528 == (uint64_t)v21 + ((v24 & 0xf) << 5) + (uint64_t)(v24 >> 4) * 528), 1)) {
                    return sub_1452804d0();
                }
                v27 = v26;
                for (;;) {
                    v28 = v27 - 1;
                    if (__builtin_expect(!!(v27 == 0), 1)) {
                        v29 = 0;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) {
                        v29 = v28;
                        break;
                    }
                    v27 = v28;
                }
                v30 = ((char *)(v19)) + (uint64_t)(v29 >> 4) * 528 + ((v29 & 0xf) << 5) + 24;
                for (;;) {
                    v31 = v26 - 1;
                    if (v26 == 0) {
                        v32 = 0;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v31 >> 4) * 528 + (v31 & 0xf)))) {
                        v32 = v31;
                        break;
                    }
                    v26 = v31;
                }
                ((struct class_1461ba660 *)((struct class_1461ba660 *)v30))->vf9(*(uint32_u *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 528 + ((v32 & 0xf) << 5) + 16));
                for (;;) {
                    v33 = v22 - 1;
                    if (v22 == 0) break;
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v33 >> 4) * 528 + (v33 & 0xf)))) {
                        v22 = v33;
                        break;
                    }
                    v22 = v33;
                }
                v20 = v8->f0x10_32;
                v21 = (void *)v8->f0x18_64;
            }
        } else {
            v34 = v17;
        }
        for (;;) {
            v35 = v34 - 1;
            if (__builtin_expect(!!(v34 == 0), 1)) {
                v36 = 0;
                break;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v35 >> 4) * 1040 + (v35 & 0xf)))) {
                v36 = v35;
                break;
            }
            v34 = v35;
        }
        v37 = ((char *)(v13)) + (uint64_t)(v36 >> 4) * 1040 + ((v36 & 0xf) << 6) + 24;
        v38 = v17;
        for (;;) {
            v39 = v38 - 1;
            if (v38 == 0) {
                v40 = 0;
                break;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v39 >> 4) * 1040 + (v39 & 0xf)))) {
                v40 = v39;
                break;
            }
            v38 = v39;
        }
        if ((uint8_t)sub_143b77d20(((struct s_143b77d20_0 *)(v37)), *(uint32_u *)(((char *)(v13)) + (uint64_t)(v40 >> 4) * 1040 + ((v40 & 0xf) << 6) + 16)) == 0) {
            for (;;) {
                v41 = v17 - 1;
                if (v17 == 0) {
                    v42 = 0;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v41 >> 4) * 1040 + (v41 & 0xf)))) {
                    v42 = v41;
                    break;
                }
                v17 = v41;
            }
            v43 = v8->f0x0_32;
            if (v43 != 0) {
                v44 = (void *)v8->f0x8_64;
                v45 = *(uint32_u *)(((char *)(v13)) + (uint64_t)(v42 >> 4) * 1040 + ((v42 & 0xf) << 6) + 16);
                v46 = v43 - 1;
                v47 = (uint8_t)v45 & 0x7f;
                v48 = v45 >> 7;
                for (;;) {
                    v49 = v48 & v46;
                    v50 = ((char *)(v44)) + (uint64_t)v49 * 1040;
                    v51 = *(uint128_t *)v50;
                    v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v52 != 0) {
                        v53 = ((char *)(v50)) + 16;
                        v54 = (uint16_t)v52;
                        do {
                            v55 = ctz32(v54);
                            if (*(uint32_u *)(((char *)(v53)) + (v55 << 6)) != v45) goto continue_141ec3cc8;
                            v56 = (v49 << 4) | v55;
                            if (v56 == -1) goto break_b166;
                            local_13c = v12;
                            local_158 = (uint64_t)v8;
                            v57 = v56 >> 4;
                            v58 = v57;
                            v59 = v55 & 0xf;
                            v60 = v43;
                            for (;;) {
                                v61 = (uint64_t)(uint32_t)v57 * 1040;
                                v62 = ((char *)(v44)) + v61;
                                v63 = *(uint128_t *)v62;
                                local_120 = v61;
                                local_150 = v57;
                                v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                v65 = v64 == 0 ? 16 : ctz32(v64);
                                if (__builtin_expect(!!((uint32_t)v57 != v58), 1)) {
                                    if (v65 == 0) break;
                                    v66 = v60 + 0x1ffffff;
                                    local_160 = 0;
                                    v67 = ((struct s_141ec3a30_35 *)(((char *)(v62)) + 16));
                                    for (;;) {
                                        v68 = (v67->f0x0_32 >> 7) & v66;
                                        v69 = local_150;
                                        if (v58 - v68 + (v58 < v68 ? (uint32_t)v60 : 0) <= (v69 < v68 ? (uint32_t)v60 : 0) + (v69 - v68)) break;
                                        v70 = local_160 + 1;
                                        local_160 = v70;
                                        if (v65 == v70) {
                                            v71 = v65;
                                            v72 = local_150;
                                            goto L_b139;
                                        }
                                        v67 = ((struct s_141ec3a30_35 *)(((char *)((void *)v67)) + 64));
                                    }
                                    v73 = local_160;
                                    v74 = ((char *)(v44)) + (uint64_t)v58 * 1040;
                                    v75 = v59;
                                    *(uint8_t *)(((char *)(v74)) + v75) = *(uint8_t *)(((char *)(v62)) + v73);
                                    v76 = (v75 << 6) + (uint64_t)v74;
                                    v77 = (struct s_141ec3a30_36 *)(v76 + 16);
                                    *(uint32_u *)v77 = v67->f0x0_32;
                                    if (__builtin_expect(!!((void *)v67 != v77), 1)) {
                                        v78 = (void *)(v76 + 32);
                                        v79 = *(ptr_u *)v78;
                                        v80 = (void *)(v76 + 28);
                                        v81 = *(uint32_u *)v80;
                                        if (v81 != 0) {
                                            v82 = ((uint64_t)v81 << 3) + ((uint64_t)v81 << 5);
                                            v83 = 0;
                                            do {
                                                v84 = ((char *)(v79)) + v83;
                                                *(uint32_u *)(((char *)(v84)) + 20) = 0;
                                                v85 = ((char *)(v84)) + 24;
                                                v86 = *(uint64_u *)v85;
                                                if (v86 != 0) {
                                                    sub_144d9c130(v86);
                                                }
                                                *(uint32_u *)(((char *)(v84)) + 16) = 0;
                                                *(uint64_u *)v85 = 0;
                                                *(uint32_u *)(((char *)(v84)) + 4) = 0;
                                                v87 = ((char *)(v84)) + 8;
                                                v88 = *(uint64_u *)v87;
                                                if (v88 != 0) {
                                                    sub_144d9c130(v88);
                                                }
                                                *(uint32_u *)v84 = 0;
                                                *(uint64_u *)v87 = 0;
                                                v83 = v83 + 40;
                                            } while (v82 != v83);
                                            v79 = *(ptr_u *)v78;
                                            v8 = (struct s_141ec3a30_34 *)local_158;
                                        }
                                        *(uint32_u *)v80 = 0;
                                        if (v79 != NULL) {
                                            sub_144d9c130(((uint64_t)(v79)));
                                        }
                                        v89 = (void *)(v76 + 24);
                                        *(uint64_u *)v78 = 0;
                                        *(uint32_u *)v89 = 0;
                                        sub_143b77eb0(((struct s_140253d00_0 *)(v89)), ((struct s_143b77eb0_1 *)(((char *)((void *)v67)) + 8)));
                                        v90 = (void *)(v76 + 48);
                                        v91 = *(ptr_u *)v90;
                                        v92 = (void *)(v76 + 44);
                                        v93 = *(uint32_u *)v92;
                                        if (v93 != 0) {
                                            v94 = (uint64_t)v93 << 5;
                                            v95 = 0;
                                            do {
                                                v96 = ((char *)(v91)) + v95;
                                                *(uint32_u *)(((char *)(v96)) + 20) = 0;
                                                v97 = ((char *)(v96)) + 24;
                                                v98 = *(uint64_u *)v97;
                                                if (v98 != 0) {
                                                    sub_144d9c130(v98);
                                                }
                                                *(uint32_u *)(((char *)(v96)) + 16) = 0;
                                                *(uint64_u *)v97 = 0;
                                                *(uint32_u *)(((char *)(v96)) + 4) = 0;
                                                v99 = ((char *)(v96)) + 8;
                                                v100 = *(uint64_u *)v99;
                                                if (v100 != 0) {
                                                    sub_144d9c130(v100);
                                                }
                                                *(uint32_u *)v96 = 0;
                                                *(uint64_u *)v99 = 0;
                                                v95 = v95 + 32;
                                            } while (v94 != v95);
                                            v91 = *(ptr_u *)v90;
                                            v8 = (struct s_141ec3a30_34 *)local_158;
                                        }
                                        *(uint32_u *)v92 = 0;
                                        if (v91 != NULL) {
                                            sub_144d9c130(((uint64_t)(v91)));
                                        }
                                        v101 = (void *)(v76 + 40);
                                        *(uint64_u *)v90 = 0;
                                        *(uint32_u *)v101 = 0;
                                        sub_143b78040(((struct s_140253d00_0 *)(v101)), ((struct s_143b78040_1 *)(((char *)((void *)v67)) + 24)));
                                        v102 = *(ptr_u *)(v76 + 64);
                                        v103 = *(uint32_u *)(v76 + 56);
                                        if (v103 != 0) {
                                            local_130 = (uint64_t)v77;
                                            local_128 = (uint64_t)v67;
                                            local_148 = (uint64_t)v103 * 912 + (uint64_t)v102;
                                            do {
                                                v104 = ((char *)(v102)) + 16;
                                                v105 = 0;
                                                do {
                                                    v106 = ((char *)(v102)) + v105;
                                                    if (sub_overflow_s8(0, *(uint8_t *)v106)) goto continue_b91;
                                                    *(uint8_t *)v106 = 128;
                                                    v107 = ((char *)(v104)) + v105 * 56;
                                                    v108 = ((char *)(v107)) + 32;
                                                    v109 = *(ptr_u *)v108;
                                                    v110 = ((char *)(v107)) + 28;
                                                    v111 = *(uint32_u *)v110;
                                                    if (v111 != 0) {
                                                        v112 = (uint64_t)v111 << 5;
                                                        v113 = 0;
                                                        do {
                                                            v114 = ((char *)(v109)) + v113;
                                                            *(uint32_u *)(((char *)(v114)) + 20) = 0;
                                                            v115 = ((char *)(v114)) + 24;
                                                            v116 = *(uint64_u *)v115;
                                                            if (v116 != 0) {
                                                                sub_144d9c130(v116);
                                                            }
                                                            *(uint32_u *)(((char *)(v114)) + 16) = 0;
                                                            *(uint64_u *)v115 = 0;
                                                            *(uint32_u *)(((char *)(v114)) + 4) = 0;
                                                            v117 = ((char *)(v114)) + 8;
                                                            v118 = *(uint64_u *)v117;
                                                            if (v118 != 0) {
                                                                sub_144d9c130(v118);
                                                            }
                                                            *(uint32_u *)v114 = 0;
                                                            *(uint64_u *)v117 = 0;
                                                            v113 = v113 + 32;
                                                        } while (v112 != v113);
                                                        v109 = *(ptr_u *)v108;
                                                    }
                                                    *(uint32_u *)v110 = 0;
                                                    if (v109 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v109)));
                                                    }
                                                    *(uint32_u *)(((char *)(v107)) + 24) = 0;
                                                    *(uint64_u *)v108 = 0;
                                                    v119 = ((char *)(v107)) + 16;
                                                    v120 = *(ptr_u *)v119;
                                                    v121 = ((char *)(v107)) + 12;
                                                    v122 = *(uint32_u *)v121;
                                                    if (v122 != 0) {
                                                        v123 = ((uint64_t)v122 << 3) + ((uint64_t)v122 << 5);
                                                        v124 = 0;
                                                        do {
                                                            v125 = ((char *)(v120)) + v124;
                                                            *(uint32_u *)(((char *)(v125)) + 20) = 0;
                                                            v126 = ((char *)(v125)) + 24;
                                                            v127 = *(uint64_u *)v126;
                                                            if (v127 != 0) {
                                                                sub_144d9c130(v127);
                                                            }
                                                            *(uint32_u *)(((char *)(v125)) + 16) = 0;
                                                            *(uint64_u *)v126 = 0;
                                                            *(uint32_u *)(((char *)(v125)) + 4) = 0;
                                                            v128 = ((char *)(v125)) + 8;
                                                            v129 = *(uint64_u *)v128;
                                                            if (v129 != 0) {
                                                                sub_144d9c130(v129);
                                                            }
                                                            *(uint32_u *)v125 = 0;
                                                            *(uint64_u *)v128 = 0;
                                                            v124 = v124 + 40;
                                                        } while (v123 != v124);
                                                        v120 = *(ptr_u *)v119;
                                                    }
                                                    *(uint32_u *)v121 = 0;
                                                    if (__builtin_expect(!!(v120 != NULL), 0)) {
                                                        sub_144d9c130(((uint64_t)(v120)));
                                                    }
                                                    *(uint32_u *)(((char *)(v107)) + 8) = 0;
                                                    *(uint64_u *)v119 = 0;
                                                continue_b91:
                                                    v105 = v105 + 1;
                                                } while (v105 != 16);
                                                v102 = ((char *)(v102)) + 912;
                                            } while ((uint64_t)v102 != local_148);
                                            v77 = (struct s_141ec3a30_36 *)local_130;
                                            v102 = (void *)v77->f0x30_64;
                                            v67 = (struct s_141ec3a30_35 *)local_128;
                                            v8 = (struct s_141ec3a30_34 *)local_158;
                                        }
                                        v77->f0x2c_32 = 0;
                                        if (v102 != NULL) {
                                            sub_144d9c130(((uint64_t)(v102)));
                                        }
                                        v77->f0x28_32 = 0;
                                        v130 = v67->f0x2c_32;
                                        v131 = v67->f0x28_32;
                                        if ((((v131 & 0xfffffff) == 0) & (v130 != 0)) != 1) {
                                            v77->f0x28_32 = v131;
                                            v77->f0x2c_32 = v130;
                                            v67->f0x2c_32 = 0;
                                            v77->f0x30_64 = 0;
                                            v77->f0x30_64 = v67->f0x30_64;
                                            v67->f0x30_64 = 0;
                                            v67->f0x28_32 = 0;
                                        } else {
                                            if (v130 < 14) {
                                                v132 = 1;
                                            } else {
                                                v133 = mulhi_u64((uint64_t)v130 * 100 + 86, 0x2f149902f149903) - 1;
                                                v134 = (v133 >> 1) | v133;
                                                v135 = (v134 >> 2) | v134;
                                                v136 = (v135 >> 4) | v135;
                                                v137 = (v136 >> 8) | v136;
                                                v138 = (v137 >> 16) | v137;
                                                v132 = (((v138 >> 32) | v138) + 1) >> 4;
                                            }
                                            v77->f0x30_64 = 0;
                                            v77->f0x28_32 = 0;
                                            v139 = (uint64_t)v132 * 912;
                                            v140 = sub_144d9c140(16, v139);
                                            v77->f0x30_64 = v140;
                                            if (v140 == 0) {
                                                __trap("bp");
                                            }
                                            v77->f0x28_32 = v132;
                                            v141 = 0;
                                            do {
                                                *(uint64_u *)(v140 + v141) = 0x8080808080808080;
                                                *(uint64_u *)(((char *)((void *)(v140 + v141))) + 8) = 0x8080808080808080;
                                                v141 = v141 + 912;
                                            } while (v139 != v141);
                                            sub_143b781b0(((struct s_140003fc0_0 *)(((char *)((void *)v77)) + 40)), ((struct s_140003fc0_0 *)(((char *)((void *)v67)) + 40)));
                                            v8 = (struct s_141ec3a30_34 *)local_158;
                                        }
                                        v73 = local_160;
                                    }
                                    v77->f0x38_32 = v67->f0x38_32;
                                    v44 = (void *)v8->f0x8_64;
                                    v62 = ((char *)(v44)) + local_120;
                                    v142 = *(uint128_t *)v62;
                                    v143 = movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0));
                                    v71 = v143 == 0 ? 16 : ctz32(v143);
                                } else {
                                    v71 = v65;
                                    v73 = v59;
                                }
                                v144 = v71 - 1;
                                if (v144 != (uint32_t)v73) {
                                    v145 = (uint32_t)v73;
                                    v146 = *(uint8_t *)(((char *)(v62)) + v144);
                                    v147 = (uint64_t)v144 << 6;
                                    local_160 = v147;
                                    *(uint8_t *)(((char *)(v62)) + v145) = v146;
                                    v148 = ((char *)(v62)) + (v145 << 6);
                                    *(uint32_u *)(((char *)(v148)) + 16) = *(uint32_u *)(((char *)(v62)) + v147 + 16);
                                    v149 = ((char *)(v148)) + 32;
                                    v150 = *(ptr_u *)v149;
                                    v151 = ((char *)(v148)) + 28;
                                    v152 = *(uint32_u *)v151;
                                    if (v152 != 0) {
                                        local_148 = v71;
                                        v153 = ((uint64_t)v152 << 3) + ((uint64_t)v152 << 5);
                                        v154 = 0;
                                        do {
                                            v155 = ((char *)(v150)) + v154;
                                            *(uint32_u *)(((char *)(v155)) + 20) = 0;
                                            v156 = ((char *)(v155)) + 24;
                                            v157 = *(uint64_u *)v156;
                                            if (v157 != 0) {
                                                sub_144d9c130(v157);
                                            }
                                            *(uint32_u *)(((char *)(v155)) + 16) = 0;
                                            *(uint64_u *)v156 = 0;
                                            *(uint32_u *)(((char *)(v155)) + 4) = 0;
                                            v158 = ((char *)(v155)) + 8;
                                            v159 = *(uint64_u *)v158;
                                            if (v159 != 0) {
                                                sub_144d9c130(v159);
                                            }
                                            *(uint32_u *)v155 = 0;
                                            *(uint64_u *)v158 = 0;
                                            v154 = v154 + 40;
                                        } while (v153 != v154);
                                        v150 = *(ptr_u *)v149;
                                        v147 = local_160;
                                        v71 = local_148;
                                    }
                                    *(uint32_u *)v151 = 0;
                                    if (v150 != NULL) {
                                        sub_144d9c130(((uint64_t)(v150)));
                                    }
                                    v160 = ((char *)(v148)) + 24;
                                    *(uint64_u *)v149 = 0;
                                    *(uint32_u *)v160 = 0;
                                    sub_143b77eb0(((struct s_140253d00_0 *)(v160)), ((struct s_143b77eb0_1 *)(((char *)(v62)) + v147 + 24)));
                                    v161 = ((char *)(v148)) + 48;
                                    v162 = *(ptr_u *)v161;
                                    v163 = ((char *)(v148)) + 44;
                                    v164 = *(uint32_u *)v163;
                                    if (v164 != 0) {
                                        v165 = (uint64_t)v164 << 5;
                                        v166 = 0;
                                        do {
                                            v167 = ((char *)(v162)) + v166;
                                            *(uint32_u *)(((char *)(v167)) + 20) = 0;
                                            v168 = ((char *)(v167)) + 24;
                                            v169 = *(uint64_u *)v168;
                                            if (v169 != 0) {
                                                sub_144d9c130(v169);
                                            }
                                            *(uint32_u *)(((char *)(v167)) + 16) = 0;
                                            *(uint64_u *)v168 = 0;
                                            *(uint32_u *)(((char *)(v167)) + 4) = 0;
                                            v170 = ((char *)(v167)) + 8;
                                            v171 = *(uint64_u *)v170;
                                            if (v171 != 0) {
                                                sub_144d9c130(v171);
                                            }
                                            *(uint32_u *)v167 = 0;
                                            *(uint64_u *)v170 = 0;
                                            v166 = v166 + 32;
                                        } while (v165 != v166);
                                        v162 = *(ptr_u *)v161;
                                        v147 = local_160;
                                    }
                                    *(uint32_u *)v163 = 0;
                                    if (v162 != NULL) {
                                        sub_144d9c130(((uint64_t)(v162)));
                                    }
                                    v172 = ((char *)(v62)) + v147;
                                    v173 = ((char *)(v148)) + 40;
                                    *(uint64_u *)v161 = 0;
                                    *(uint32_u *)v173 = 0;
                                    sub_143b78040(((struct s_140253d00_0 *)(v173)), ((struct s_143b78040_1 *)(((char *)(v172)) + 40)));
                                    v174 = ((char *)(v148)) + 56;
                                    sub_143b54360(((struct s_140003fc0_0 *)(v174)));
                                    v175 = ((char *)(v148)) + 64;
                                    v176 = *(uint64_u *)v175;
                                    if (v176 != 0) {
                                        sub_144d9c130(v176);
                                    }
                                    *(uint32_u *)v174 = 0;
                                    v177 = ((char *)(v172)) + 60;
                                    v178 = *(uint32_u *)v177;
                                    v179 = ((char *)(v172)) + 56;
                                    v180 = *(uint32_u *)v179;
                                    v72 = local_150;
                                    if ((((v180 & 0xfffffff) == 0) & (v178 != 0)) != 1) {
                                        *(uint32_u *)v174 = v180;
                                        *(uint32_u *)(((char *)(v148)) + 60) = v178;
                                        *(uint32_u *)v177 = 0;
                                        *(uint64_u *)v175 = 0;
                                        v181 = ((char *)(v172)) + 64;
                                        *(uint64_u *)v181 = 0;
                                        *(uint64_u *)v175 = *(uint64_u *)v181;
                                        *(uint32_u *)v179 = 0;
                                    } else {
                                        if (v178 < 14) {
                                            v182 = 1;
                                        } else {
                                            v183 = mulhi_u64((uint64_t)v178 * 100 + 86, 0x2f149902f149903) - 1;
                                            v184 = (v183 >> 1) | v183;
                                            v185 = (v184 >> 2) | v184;
                                            v186 = (v185 >> 4) | v185;
                                            v187 = (v186 >> 8) | v186;
                                            v188 = (v187 >> 16) | v187;
                                            v182 = (((v188 >> 32) | v188) + 1) >> 4;
                                        }
                                        *(uint64_u *)v175 = 0;
                                        *(uint32_u *)v174 = 0;
                                        v189 = (uint64_t)v182 * 912;
                                        v190 = sub_144d9c140(16, v189);
                                        *(uint64_u *)v175 = v190;
                                        if (v190 == 0) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v174 = v182;
                                        v191 = 0;
                                        do {
                                            *(uint64_u *)(v190 + v191) = 0x8080808080808080;
                                            *(uint64_u *)(((char *)((void *)(v190 + v191))) + 8) = 0x8080808080808080;
                                            v191 = v191 + 912;
                                        } while (v189 != v191);
                                        sub_143b781b0(((struct s_140003fc0_0 *)(v174)), ((struct s_140003fc0_0 *)(v179)));
                                        v72 = local_150;
                                    }
                                    v8 = (struct s_141ec3a30_34 *)local_158;
                                    *(uint32_u *)(((char *)(v148)) + 72) = *(uint32_u *)(((char *)(v172)) + 72);
                                    v44 = (void *)v8->f0x8_64;
                                    v58 = v72;
                                    v59 = v144;
                                } else {
                                    v72 = local_150;
                                    v58 = v72;
                                    v59 = v73;
                                }
                            L_b139:
                                if ((uint32_t)v71 != 16) break;
                                v192 = v8->f0x0_32;
                                v57 = (v72 + 1) & (v192 - 1);
                                v60 = v192;
                            }
                            v193 = v59;
                            v194 = (uint64_t)v58 * 1040 + (uint64_t)v44;
                            *(uint8_t *)(v193 + v194) = 128;
                            v195 = (v193 << 6) + v194;
                            v196 = (void *)(v195 + 56);
                            sub_143b54360(((struct s_140003fc0_0 *)(v196)));
                            v197 = (void *)(v195 + 64);
                            v198 = *(uint64_u *)v197;
                            if (v198 != 0) {
                                sub_144d9c130(v198);
                            }
                            *(uint32_u *)v196 = 0;
                            *(uint64_u *)v197 = 0;
                            v199 = (void *)(v195 + 48);
                            v200 = *(ptr_u *)v199;
                            v201 = (void *)(v195 + 44);
                            v202 = *(uint32_u *)v201;
                            if (v202 != 0) {
                                v203 = (uint64_t)v202 << 5;
                                v204 = 0;
                                do {
                                    v205 = ((char *)(v200)) + v204;
                                    *(uint32_u *)(((char *)(v205)) + 20) = 0;
                                    v206 = ((char *)(v205)) + 24;
                                    v207 = *(uint64_u *)v206;
                                    if (v207 != 0) {
                                        sub_144d9c130(v207);
                                    }
                                    *(uint32_u *)(((char *)(v205)) + 16) = 0;
                                    *(uint64_u *)v206 = 0;
                                    *(uint32_u *)(((char *)(v205)) + 4) = 0;
                                    v208 = ((char *)(v205)) + 8;
                                    v209 = *(uint64_u *)v208;
                                    if (v209 != 0) {
                                        sub_144d9c130(v209);
                                    }
                                    *(uint32_u *)v205 = 0;
                                    *(uint64_u *)v208 = 0;
                                    v204 = v204 + 32;
                                } while (v203 != v204);
                                v200 = *(ptr_u *)v199;
                                v8 = (struct s_141ec3a30_34 *)local_158;
                            }
                            *(uint32_u *)v201 = 0;
                            if (v200 != NULL) {
                                sub_144d9c130(((uint64_t)(v200)));
                            }
                            *(uint32_u *)(v195 + 40) = 0;
                            *(uint64_u *)v199 = 0;
                            v210 = (void *)(v195 + 32);
                            v211 = *(ptr_u *)v210;
                            v212 = (void *)(v195 + 28);
                            v213 = *(uint32_u *)v212;
                            if (__builtin_expect(!!(v213 != 0), 1)) {
                                v214 = ((uint64_t)v213 << 3) + ((uint64_t)v213 << 5);
                                v215 = 0;
                                do {
                                    v216 = ((char *)(v211)) + v215;
                                    *(uint32_u *)(((char *)(v216)) + 20) = 0;
                                    v217 = ((char *)(v216)) + 24;
                                    v218 = *(uint64_u *)v217;
                                    if (v218 != 0) {
                                        sub_144d9c130(v218);
                                    }
                                    *(uint32_u *)(((char *)(v216)) + 16) = 0;
                                    *(uint64_u *)v217 = 0;
                                    *(uint32_u *)(((char *)(v216)) + 4) = 0;
                                    v219 = ((char *)(v216)) + 8;
                                    v220 = *(uint64_u *)v219;
                                    if (v220 != 0) {
                                        sub_144d9c130(v220);
                                    }
                                    *(uint32_u *)v216 = 0;
                                    *(uint64_u *)v219 = 0;
                                    v215 = v215 + 40;
                                } while (v214 != v215);
                                v211 = *(ptr_u *)v210;
                                v8 = (struct s_141ec3a30_34 *)local_158;
                            }
                            *(uint32_u *)v212 = 0;
                            if (v211 != NULL) {
                                sub_144d9c130(((uint64_t)(v211)));
                            }
                            *(uint32_u *)(v195 + 24) = 0;
                            *(uint64_u *)v210 = 0;
                            v8->f0x4_32 = v8->f0x4_32 - 1;
                            v12 = local_13c;
                            v13 = (void *)local_138;
                            goto break_b166;
                        continue_141ec3cc8:
                            v221 = (v54 - 1) & v54;
                            v54 = v221;
                        } while (v54 != 0);
                    }
                    if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                    v48 = v49 + 1;
                }
            }
        }
        for (;;) {
        break_b166:
            v222 = v12 - 1;
            if (v12 == 0) break;
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v222 >> 4) * 1040 + (v222 & 0xf)))) {
                v12 = v222;
                break;
            }
            v12 = v222;
        }
        v8 = ((struct s_141ec3a30_34 *)(*(ptr_u *)&g_14928da10));
        v11 = v8->f0x0_32;
        v10 = (void *)v8->f0x8_64;
    }
}

void sub_141ec4860(uint32_t a1)
{
    uint32_t v1, v5, v65, v66;
    int32_t v2, v64;
    struct s_141ec4860_33 *v3;
    uint64_t v4, v8, v28, v29, v32, v35, v37, v44, v47;
    struct class_1461e0800 *v6;
    struct class_1461e0800 *v7;
    uint16_t v9, v40, v42, v45, v48, v52, v54;
    struct class_1461e0800 *v10;
    struct class_1461e0800 *v11;
    struct s_140f7d260_2 *v12;
    struct s_141ce8b90_0 *v13;
    struct s_140f7d260_2 *v14;
    struct s_141ce8b90_0 *v15;
    struct s_140f7d260_2 *v16;
    struct s_141ce8b90_0 *v17;
    struct s_140f7d260_2 *v18;
    struct s_141ce8b90_0 *v19;
    struct s_140f7d260_2 *v20;
    struct s_141ce8b90_0 *v21;
    struct s_140f7d260_2 *v22;
    struct s_141ce8b90_0 *v23;
    struct s_140f7d260_2 *v24;
    struct s_141ce8b90_0 *v25;
    struct s_140f7d260_2 *v26;
    struct s_141ce8b90_0 *v27;
    struct s_140cc26b0_3 *v30;
    struct s_141ec4860_34 *v31;
    struct s_141647630_2 *v33;
    uint8_t v34, v39, v61;
    struct s_141ec4860_35 *v36;
    struct s_141647630_2 *v38;
    struct s_140cc26b0_3 *v41;
    struct s_140cc26b0_3 *v43;
    struct s_140cc26b0_3 *v46;
    struct s_140cc26b0_3 *v49;
    struct s_141ce8b90_0 *v50;
    struct s_140f7d260_2 *v51;
    struct s_140cc26b0_3 *v53;
    struct s_140cc26b0_3 *v55;
    struct s_140f7d260_2 *v56;
    struct s_141ce8b90_0 *v57;
    struct s_140cc26b0_3 *v58;
    struct s_141ec4860_36 *v59;
    struct s_141647630_2 *v60;
    struct s_141ec4860_37 *v62;
    struct s_141ec4860_38 *v63;
    uint8_t local_268[28];
    uint8_t local_240[4];
    uint32_t local_23c;
    uint8_t local_238[28];
    uint8_t local_210[28];
    uint8_t local_1f4[14];
    uint8_t local_1e6[14];
    uint128_t local_1d8;
    uint64_t local_1c0;
    uint8_t local_1b4[28];
    uint8_t local_196[14];
    uint8_t local_188[14];
    uint8_t local_17a[14];
    uint8_t local_16c[14];
    uint8_t local_15e[14];
    uint8_t local_150[14];
    uint8_t local_142[14];
    uint8_t local_134[14];
    uint8_t local_126[14];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[28];
    uint8_t local_dc[28];
    uint8_t local_c0[28];
    uint8_t local_a4[28];

    sub_1457db6b0(a1, local_240, &local_23c);
    v1 = *(uint32_u *)&g_14877e490;
    v2 = f32_to_i32_trunc(as_f32(local_23c) * 2048.0f);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v5 = v2 << 1;
    if (__builtin_expect(!!(v4 != -1 && *(uint8_t *)&g_14877e498 == 1 && v1 == (uint32_t)v2 && v5 == v1), 1)) {
        return;
    }
    *(uint32_u *)&g_14877e490 = v2;
    *(uint32_u *)&g_14877e494 = v5;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_126)), 61, (uint16_t)v5, (uint16_t)v5, 4, 0, 255, 1, 1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_1e6)), 61, (uint16_t)v5, (uint16_t)v5, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_126[13] = *(uint8_t *)&local_126[13] | 0x10;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_134)), 49, (uint16_t)v2, (uint16_t)v2, 8, 0, 255, 1, 1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_142)), 49, (uint16_t)v2, (uint16_t)v2, 1, 0, 255, 1, 1);
    v6 = ((struct class_1461e0800 *)(*(ptr_u *)&g_149588b48));
    local_108 = 0x3d70f0f13f008081;
    *(uint64_u *)&g_149588b48 = ((uint64_u)(sub_140cbe6a0(0, 0, v6, ((struct s_140164db0_1 *)(local_134)), ((uint64_t)(&local_108)), 168)));
    v7 = ((struct class_1461e0800 *)(*(ptr_u *)&g_149588b50));
    *(uint128_t *)local_268 = 0;
    *(uint64_u *)&g_149588b50 = ((uint64_u)(sub_140cbe6a0(0, 0, v7, ((struct s_140164db0_1 *)(local_142)), ((uint64_t)(local_268)), 168)));
    *(uint128_t *)local_268 = 0;
    v8 = ((uint64_t)(sub_140cbe6a0(0xf000e, 0, ((struct class_1461e0800 *)(*(uint64_u *)&g_149588b58)), ((struct s_140164db0_1 *)(local_142)), ((uint64_t)(local_268)), 168)));
    v9 = *(uint32_u *)&g_14877e490;
    *(uint64_u *)&g_149588b58 = v8;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_1b4)), 28, v9, v9, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_1b4[13] = *(uint8_t *)&local_1b4[13] | 0x10;
    v10 = ((struct class_1461e0800 *)(*(ptr_u *)&g_149588b70));
    *(uint64_u *)local_268 = 0x3f0000003f000000;
    *(uint64_u *)&local_268[8] = 0x3f80000000000000;
    *(uint64_u *)&g_149588b70 = ((uint64_u)(sub_140cbe6a0(0, 0, v10, ((struct s_140164db0_1 *)(local_1b4)), ((uint64_t)(local_268)), 168)));
    v11 = ((struct class_1461e0800 *)(*(ptr_u *)&g_149588b60));
    local_118 = 0x3f008081;
    *(uint64_u *)&g_149588b60 = ((uint64_u)(sub_140cbe6a0(0, 0, v11, ((struct s_140164db0_1 *)(local_126)), ((uint64_t)(&local_118)), 168)));
    *(uint64_u *)&g_149588b68 = ((uint64_u)(sub_140cbe6a0(0x110010, 0, ((struct class_1461e0800 *)(*(uint64_u *)&g_149588b68)), ((struct s_140164db0_1 *)(local_1e6)), ((uint64_t)(&local_118)), 168)));
    v12 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149588cf8));
    v13 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149588b60));
    *(uint64_u *)local_1b4 = 2;
    *(uint32_u *)&local_1b4[16] = 4095;
    *(uint64_u *)&local_1b4[20] = 0x40000000000;
    *(uint64_u *)&local_1b4[8] = 1;
    *(uint64_u *)&g_149588cf8 = sub_141ce8b90(v13, ((struct s_140f7d260_1 *)(local_1b4)), v12);
    *(uint64_u *)&g_149588e78 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b60)), ((struct s_140f7d260_1 *)(local_1b4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588e78)));
    *(uint32_u *)&local_1b4[4] = 1;
    *(uint64_u *)&g_149588d00 = sub_141ce8b90(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b60)), ((struct s_140f7d260_1 *)(local_1b4)), ((struct class_1461ecda0 *)(*(uint64_u *)&g_149588d00)));
    *(uint64_u *)&g_149588e80 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b60)), ((struct s_140f7d260_1 *)(local_1b4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588e80)));
    v14 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149588d08));
    v15 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149588b60));
    *(uint32_u *)&local_1b4[4] = 2;
    *(uint64_u *)&g_149588d08 = sub_141ce8b90(v15, ((struct s_140f7d260_1 *)(local_1b4)), v14);
    *(uint64_u *)&g_149588e88 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b60)), ((struct s_140f7d260_1 *)(local_1b4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588e88)));
    v16 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149588d10));
    v17 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149588b60));
    *(uint32_u *)&local_1b4[4] = 3;
    *(uint64_u *)&g_149588d10 = sub_141ce8b90(v17, ((struct s_140f7d260_1 *)(local_1b4)), v16);
    *(uint64_u *)&g_149588e90 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b60)), ((struct s_140f7d260_1 *)(local_1b4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588e90)));
    v18 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149588c38));
    v19 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149588b48));
    *(uint64_u *)local_a4 = 2;
    *(uint32_u *)&local_a4[16] = 4095;
    *(uint64_u *)&local_a4[20] = 0x40000000000;
    *(uint64_u *)&local_a4[8] = 1;
    *(uint64_u *)&g_149588c38 = sub_141ce8b90(v19, ((struct s_140f7d260_1 *)(local_a4)), v18);
    *(uint64_u *)&g_149588db8 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588db8)));
    *(uint32_u *)&local_a4[4] = 1;
    *(uint64_u *)&g_149588c40 = sub_141ce8b90(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct class_1461ecda0 *)(*(uint64_u *)&g_149588c40)));
    *(uint64_u *)&g_149588dc0 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588dc0)));
    *(uint32_u *)&local_a4[4] = 2;
    *(uint64_u *)&g_149588c48 = sub_141ce8b90(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct class_1461ecda0 *)(*(uint64_u *)&g_149588c48)));
    *(uint64_u *)&g_149588dc8 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588dc8)));
    *(uint32_u *)&local_a4[4] = 3;
    *(uint64_u *)&g_149588c50 = sub_141ce8b90(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct class_1461ecda0 *)(*(uint64_u *)&g_149588c50)));
    *(uint64_u *)&g_149588dd0 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588dd0)));
    v20 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149588c58));
    v21 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149588b48));
    *(uint32_u *)&local_a4[4] = 4;
    *(uint64_u *)&g_149588c58 = sub_141ce8b90(v21, ((struct s_140f7d260_1 *)(local_a4)), v20);
    *(uint64_u *)&g_149588dd8 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588dd8)));
    *(uint32_u *)&local_a4[4] = 5;
    *(uint64_u *)&g_149588c60 = sub_141ce8b90(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct class_1461ecda0 *)(*(uint64_u *)&g_149588c60)));
    *(uint64_u *)&g_149588de0 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588de0)));
    *(uint32_u *)&local_a4[4] = 6;
    *(uint64_u *)&g_149588c68 = sub_141ce8b90(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct class_1461ecda0 *)(*(uint64_u *)&g_149588c68)));
    *(uint64_u *)&g_149588de8 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588de8)));
    *(uint32_u *)&local_a4[4] = 7;
    *(uint64_u *)&g_149588c70 = sub_141ce8b90(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct class_1461ecda0 *)(*(uint64_u *)&g_149588c70)));
    *(uint64_u *)&g_149588df0 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b48)), ((struct s_140f7d260_1 *)(local_a4)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588df0)));
    v22 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149588c78));
    v23 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149588b50));
    *(uint64_u *)local_c0 = 2;
    *(uint64_u *)&local_c0[8] = 1;
    *(uint32_u *)&local_c0[16] = 4095;
    *(uint64_u *)&local_c0[20] = 0x40000000000;
    *(uint64_u *)&g_149588c78 = sub_141ce8b90(v23, ((struct s_140f7d260_1 *)(local_c0)), v22);
    *(uint64_u *)&g_149588df8 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b50)), ((struct s_140f7d260_1 *)(local_c0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588df8)));
    v24 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149588d78));
    v25 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149588b70));
    *(uint64_u *)local_dc = 2;
    *(uint64_u *)&local_dc[8] = 1;
    *(uint32_u *)&local_dc[16] = 4095;
    *(uint64_u *)&local_dc[20] = 0x40000000000;
    *(uint64_u *)&g_149588d78 = sub_141ce8b90(v25, ((struct s_140f7d260_1 *)(local_dc)), v24);
    *(uint64_u *)&g_149588ef8 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b70)), ((struct s_140f7d260_1 *)(local_dc)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588ef8)));
    v26 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149588cb8));
    v27 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149588b58));
    *(uint64_u *)local_f8 = 2;
    *(uint64_u *)&local_f8[8] = 1;
    *(uint32_u *)&local_f8[16] = 4095;
    *(uint64_u *)&local_f8[20] = 0x40000000000;
    *(uint64_u *)&g_149588cb8 = sub_141ce8b90(v27, ((struct s_140f7d260_1 *)(local_f8)), v26);
    *(uint64_u *)&g_149588e38 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149588b58)), ((struct s_140f7d260_1 *)(local_f8)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149588e38)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_1f4)), 61, 64, 64, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_1f4[13] = *(uint8_t *)&local_1f4[13] | 0x10;
    v28 = 0xffffffffffffffa0;
    do {
        if (v28 == -32) goto continue_b20;
        v29 = v28 + (uint64_t)g_149588fe8;
        v30 = ((struct s_14047c8a0_0 *)(*(ptr_u *)v29));
        *(uint128_t *)local_238 = 0;
        *(uint64_u *)local_210 = 0;
        v31 = (struct s_141ec4860_34 *)sub_140cc2520(0, local_210, v30, ((struct s_140164db0_1 *)(local_1f4)), ((uint64_t)(local_238)), 1, 0, 168, 0, 0);
        if (v31 != NULL) {
            *(uint64_u *)local_268 = 2;
            *(uint64_u *)&local_268[8] = 15;
            *(uint32_u *)&local_268[16] = 4095;
            *(uint64_u *)&local_268[20] = 0;
            v32 = v28 + (uint64_t)g_149589048;
            v33 = ((struct s_1406eb740_2 *)(*(ptr_u *)v32));
            v34 = v31->f0x13_8;
            if ((v34 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v34 & 0x3f)) & 1) || v34 == 118) {
                *(uint8_t *)&local_268[24] = 1;
            }
            *(uint64_u *)v32 = sub_141647200(v31, ((struct s_140f7d260_1 *)(local_268)), v33);
        }
        *(ptr_u *)v29 = v31;
        *(uint128_t *)local_238 = 0;
        *(uint64_u *)local_210 = 0;
        v35 = v28 + (uint64_t)g_149588ff0;
        v36 = (struct s_141ec4860_35 *)sub_140cc2520(0, local_210, ((struct s_14047c8a0_0 *)(*(uint64_u *)v35)), ((struct s_140164db0_1 *)(local_1f4)), ((uint64_t)(local_238)), 1, 0, 168, 0, 0);
        if (v36 != NULL) {
            *(uint64_u *)local_268 = 2;
            *(uint64_u *)&local_268[8] = 15;
            *(uint32_u *)&local_268[16] = 4095;
            *(uint64_u *)&local_268[20] = 0;
            v37 = v28 + (uint64_t)g_149589050;
            v38 = ((struct s_1406eb740_2 *)(*(ptr_u *)v37));
            v39 = v36->f0x13_8;
            if ((v39 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v39 & 0x3f)) & 1) || v39 == 118) {
                *(uint8_t *)&local_268[24] = 1;
            }
            *(uint64_u *)v37 = sub_141647200(v36, ((struct s_140f7d260_1 *)(local_268)), v38);
        }
        *(ptr_u *)v35 = v36;
    continue_b20:
        v28 = v28 + 16;
    } while (v28 != 0);
    v40 = *(uint32_u *)&g_14877e490;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_150)), 40, v40, v40, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_150[13] = *(uint8_t *)&local_150[13] | 2;
    v41 = ((struct s_14047c8a0_0 *)(*(ptr_u *)g_149589048));
    *(uint64_u *)local_268 = 0;
    *(uint64_u *)g_149589048 = ((uint64_u)(sub_141d962a0(0x11000e, 0, v41, ((struct s_140164db0_1 *)(local_150)), ((uint64_t)(local_268)), 0)));
    v42 = *(int32_u *)&g_14877e490 / 4;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_15e)), 41, v42, v42, 1, 0, 255, 1, 1);
    v43 = ((struct s_14047c8a0_0 *)(*(ptr_u *)g_149589050));
    *(uint64_u *)local_268 = 0xc61c4000;
    *(uint64_u *)&local_268[8] = 0;
    v44 = ((uint64_t)(sub_140cc24a0(0xf000e, 0, v43, ((struct s_140164db0_1 *)(local_15e)), ((uint64_t)(local_268)), 0, 0, 1, 0)));
    v45 = *(uint32_u *)&g_14877e490;
    *(uint64_u *)g_149589050 = v44;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_16c)), 34, v45, v45, 1, 0, 255, 1, 1);
    v46 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149589060));
    *(uint128_t *)local_268 = 0;
    v47 = ((uint64_t)(sub_140cc24a0(0x11000e, 0, v46, ((struct s_140164db0_1 *)(local_16c)), ((uint64_t)(local_268)), 0, 0, 1, 0)));
    v48 = *(uint32_u *)&g_14877e490;
    *(uint64_u *)&g_149589060 = v47;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_17a)), 10, v48, v48, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_17a[13] = *(uint8_t *)&local_17a[13] | 0x10;
    v49 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149589068));
    *(uint128_t *)local_268 = 0;
    v50 = (struct s_141ce8b90_0 *)sub_140cc24a0(0x11000e, 0, v49, ((struct s_140164db0_1 *)(local_17a)), ((uint64_t)(local_268)), 0, 0, 1, 0);
    *(ptr_u *)&g_149589068 = v50;
    v51 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149589080));
    *(uint64_u *)local_238 = 2;
    *(uint64_u *)&local_238[8] = 1;
    *(uint32_u *)&local_238[16] = 4095;
    *(uint64_u *)&local_238[20] = 0x40000000000;
    *(uint64_u *)&g_149589080 = sub_141ce8b90(v50, ((struct s_140f7d260_1 *)(local_238)), v51);
    *(uint64_u *)&g_149589088 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149589068)), ((struct s_140f7d260_1 *)(local_238)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149589088)));
    v52 = *(int32_u *)&g_14877e490 / 4;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_188)), 34, v52, v52, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_188[13] = *(uint8_t *)&local_188[13] | 0x10;
    v53 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149589078));
    *(uint64_u *)local_268 = 0x41800000c61c4000;
    *(uint64_u *)&local_268[8] = 0;
    *(uint64_u *)&g_149589078 = ((uint64_u)(sub_140cc24a0(0, 0, v53, ((struct s_140164db0_1 *)(local_188)), ((uint64_t)(local_268)), 0, 0, 1, 0)));
    v54 = *(int32_u *)&g_14877e490 / 4;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_196)), 34, v54, v54, 1, 0, 255, 1, 1);
    v55 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149589058));
    *(uint64_u *)local_268 = 0x41800000c61c4000;
    *(uint64_u *)&local_268[8] = 0;
    *(uint64_u *)&g_149589058 = ((uint64_u)(sub_140cc24a0(0xf000e, 0, v55, ((struct s_140164db0_1 *)(local_196)), ((uint64_t)(local_268)), 0, 0, 1, 0)));
    v56 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149589090));
    v57 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149589078));
    *(uint64_u *)local_210 = 2;
    *(uint64_u *)&local_210[8] = 1;
    *(uint32_u *)&local_210[16] = 4095;
    *(uint64_u *)&local_210[20] = 0x40000000000;
    *(uint64_u *)&g_149589090 = sub_141ce8b90(v57, ((struct s_140f7d260_1 *)(local_210)), v56);
    *(uint64_u *)&g_149589098 = sub_141647200(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_149589078)), ((struct s_140f7d260_1 *)(local_210)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149589098)));
    v58 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149589070));
    local_1d8 = 0;
    local_1c0 = 0;
    v59 = (struct s_141ec4860_36 *)sub_140cc2520(0, &local_1c0, v58, ((struct s_140164db0_1 *)(local_1f4)), ((uint64_t)(&local_1d8)), 1, 0, 168, 0, 0);
    if (v59 != NULL) {
        *(uint64_u *)local_268 = 2;
        *(uint64_u *)&local_268[8] = 15;
        *(uint32_u *)&local_268[16] = 4095;
        *(uint64_u *)&local_268[20] = 0;
        v60 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1495890a0));
        v61 = v59->f0x13_8;
        if ((v61 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v61 & 0x3f)) & 1) || v61 == 118) {
            *(uint8_t *)&local_268[24] = 1;
        }
        *(uint64_u *)&g_1495890a0 = sub_141647200(v59, ((struct s_140f7d260_1 *)(local_268)), v60);
    }
    *(ptr_u *)&g_149589070 = v59;
    *(uint128_t *)local_268 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_1d8)), 61, 256, 256, 1, 0, 0, 1, 1);
    v62 = (struct s_141ec4860_37 *)sub_140cc24a0(0, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1495890a8)), ((struct s_140164db0_1 *)(&local_1d8)), ((uint64_t)(local_268)), 0, 2, 1, 256);
    *(ptr_u *)&g_1495890a8 = v62;
    sub_145bca600(((struct s_145bca290_0 *)(&g_1495890b8)), ((struct class_1461ecdb0 *)(v62->f0x8_64)));
    *(uint128_t *)local_268 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_1d8)), 61, 256, 256, 1, 0, 0, 1, 1);
    v63 = (struct s_141ec4860_38 *)sub_140cc24a0(0, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1495890b0)), ((struct s_140164db0_1 *)(&local_1d8)), ((uint64_t)(local_268)), 0, 2, 1, 256);
    *(ptr_u *)&g_1495890b0 = v63;
    sub_145bca600(((struct s_145bca290_0 *)(&g_1495890d8)), ((struct class_1461ecdb0 *)(v63->f0x8_64)));
    v64 = *(uint32_u *)&g_14877e490;
    v65 = 0xffffffff;
    do {
        v66 = v65 + 1;
        v65 = v66;
    } while (v64 >> ((uint8_t)v65 & 0x1f) > 512);
    *(uint32_u *)&g_1495890f8 = v66;
    *(uint8_t *)&g_14877e498 = 1;
    return;
}

void sub_141ec5750(void)
{
    uint128_t xmm7;
    struct s_141ec5750_32 *v1;
    uint32_t v2, v10, v14, v15, v17, v21, v22, v23, v34, v36, v109, v116, v121, v122, v126, v127, v130,
        v132, v134, v141, v150, v167, v174;
    uint64_t v3, v5, v11, v12, v13, v16, v20, v26, v28, v39, v40, v44, v46, v47, v50, v52, v54, v57, v58,
        v63, v64, v69, v75, v76, v83, v84, v89, v95, v96, v111, v112, v114, v117, v119, v123, v129, v143,
        v144, v146, v151, v154, v155, v159, v162, v163, v166, v169, v173, v175;
    uint8_t v4, v6;
    uint16_t v7, v18, v45, v55, v105, v107, v110, v113, v152, v161, v170;
    uint128_t v8, v62, v67, v74, v78, v82, v87, v94, v98;
    struct s_141ec5750_34 *v9;
    void *v19, *v24, *v25, *v27, *v29, *v30, *v31, *v32, *v33, *v35, *v37, *v38, *v41, *v42, *v43, *v48,
        *v49, *v51, *v53, *v56, *v59, *v60, *v61, *v65, *v66, *v70, *v71, *v72, *v73, *v80, *v81, *v85,
        *v86, *v90, *v91, *v92, *v93, *v100, *v120, *v124, *v125, *v142, *v147, *v153, *v156, *v160, *v164,
        *v165, *v171;
    v256_t v68, v77, v79, v88, v97, v99;
    int32_t v101, v103;
    bool v102, v104, v128, v131, v136, v140;
    struct s_141d4f830_0 *v106;
    struct s_142b1eee0_0 *v108;
    struct s_141ec5750_35 *v115, *v118;
    int64_t v133, v135, v137, v138, v139;
    struct s_140604ec0_0 *v145;
    struct s_141ec5750_36 *v148;
    struct s_140d2fdb0_0 *v149;
    struct s_1458f2590_0 *v157;
    struct s_1458f2590_1 *v158;
    struct class_146325c30 *v168;
    struct s_142ad1310_0 *v172;
    uint8_t local_148[56];
    uint8_t local_110[56];
    uint8_t local_d8[16];
    uint32_t local_c4;
    uint8_t local_c0[8];

    v1 = ((struct s_1418bb810_34 *)(*(ptr_u *)&g_14aae3b70));
    sub_140019da0(v1->f0x40_32, &local_c4);
    v2 = local_c4;
    if (v2 == 0) {
        return;
    }
    sub_141d57640(v1->f0x30_32, ((void *)(v1->f0x38_64)), ((struct s_140003fc0_0 *)(local_d8)), v2);
    if (*(uint32_u *)&local_d8[4] != 0) {
        v3 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256));
        v4 = *(uint8_t *)&g_147bd5a58;
        v5 = (uint32_t)v3;
        v6 = *(uint8_t *)&g_147bd5c00;
        *(uint64_u *)local_c0 = 10;
        v7 = *(uint16_u *)&g_147bd5bf0;
        *(uint8_t *)&g_147bd5a58 = ((v4 & 0xfe) | (v6 & 1)) ^ 1;
        *(uint32_u *)&g_147bd5a54 = 0;
        if (v7 != 0) {
            v8 = v_eq32x4(xmm7, xmm7);
            *(uint8_t *)&local_148[47] = v3;
            v9 = (struct s_141ec5750_34 *)&g_147bd5be0;
            v10 = 0;
            do {
                v11 = v10;
                v12 = v11 * 144;
                v13 = v9->f0x8_64 + v12;
                v14 = *(uint32_u *)(v13 + 8);
                if ((*(uint8_t *)(v13 + 16) & 2) != 0) {
                    v15 = *(uint32_u *)&local_c0[4];
                    *(uint32_u *)&local_c0[4] = v15 + 1;
                    v16 = (uint64_t)local_148 + ((uint64_t)v15 << 3);
                    *(uint32_u *)(v16 + 144) = *(uint32_u *)v13;
                    *(uint32_u *)(v16 + 148) = v14;
                } else {
                    v17 = *(uint32_u *)v13;
                    *(uint8_t *)&g_147bd5a38 = 0;
                    v18 = *(uint16_u *)&g_147bd5a48;
                    v19 = *(ptr_u *)&g_147bd5a40;
                    if (v18 != *(uint16_u *)&g_147bd5a4a) {
                        v20 = v18;
                        v21 = v14;
                        v22 = v17;
                    } else {
                        *(uint32_u *)&local_110[24] = v17;
                        *(uint32_u *)&local_110[28] = v14;
                        *(uint64_u *)&local_110[32] = v12;
                        *(uint64_u *)&local_110[40] = v11;
                        *(ptr_u *)&local_110[48] = v9;
                        v23 = (uint32_t)v18 + 16;
                        *(uint32_u *)&local_110[20] = v23;
                        *(uint64_u *)&local_148[48] = sub_144d9c140(8, v23 << 6);
                        if (v18 != 0) {
                            v24 = *(ptr_u *)&local_148[48];
                            v25 = ((char *)(v19)) + 40;
                            v26 = (uint32_t)v18 << 6;
                            *(ptr_u *)&local_110[8] = ((char *)(v19)) + 8;
                            v27 = ((char *)(v24)) + 40;
                            v5 = (uint64_t)v24 + 8;
                            v28 = 0;
                            do {
                                if (*(uint64_u *)&local_148[48] + v28 == 0) goto continue_b13;
                                v29 = ((char *)(v25)) + v28;
                                v30 = (void *)(*(uint64_u *)&local_110[8] + v28);
                                v31 = ((char *)(v27)) + v28;
                                *(uint32_u *)(((char *)(v31)) - 40) = *(uint32_u *)(((char *)(v29)) - 40);
                                *(uint128_u *)(((char *)(v31)) - 32) = 0;
                                sub_140c4eb90(((struct s_1409cd730_32 *)(v5 + v28)), ((struct s_1409cd730_32 *)(v30)));
                                v32 = ((char *)(v31)) - 16;
                                *(uint128_u *)v32 = 0;
                                v33 = ((char *)(v29)) - 16;
                                v34 = *(uint32_u *)v33;
                                v35 = ((char *)(v29)) - 12;
                                v36 = *(uint32_u *)v35;
                                if (__builtin_expect(!!(v36 == 0 || v34 != 0), 0)) {
                                    *(uint32_u *)v32 = v34;
                                    *(uint32_u *)(((char *)(v31)) - 12) = v36;
                                    *(uint32_u *)v35 = 0;
                                } else {
                                    v37 = (void *)sub_144d9c140(4, ((uint64_t)v36 << 2) + ((uint64_t)v36 << 4));
                                    v38 = ((char *)(v31)) - 8;
                                    *(ptr_u *)v38 = v37;
                                    if (v37 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v32 = v36;
                                    v39 = *(uint32_u *)v35;
                                    memcpy(v37, ((void *)(*(uint64_u *)(((char *)(v29)) - 8))), (v39 << 2) + (v39 << 4));
                                    v40 = *(uint64_u *)v38;
                                    *(uint64_u *)v33 = 0;
                                    *(uint64_u *)v32 = *(uint64_u *)v33;
                                    if (__builtin_expect(!!(v40 != 0), 0)) {
                                        sub_144d9c130(v40);
                                    }
                                }
                                v41 = ((char *)(v31)) - 8;
                                *(uint64_u *)v41 = 0;
                                v42 = ((char *)(v29)) - 8;
                                *(uint64_u *)v41 = *(uint64_u *)v42;
                                *(uint64_u *)v42 = 0;
                                *(uint32_u *)v33 = 0;
                                *(uint64_u *)(((char *)(v31)) + 13) = *(uint64_u *)(((char *)(v29)) + 13);
                                *(uint128_u *)v31 = *(uint128_u *)v29;
                            continue_b13:
                                v28 = v28 + 64;
                            } while (v26 != v28);
                        }
                        v43 = *(ptr_u *)&local_148[48];
                        v44 = ((uint32_t)v18 << 6) + (uint64_t)v43;
                        if (v43 != NULL) {
                            *(uint32_u *)v44 = 0;
                            *(v256_u *)(v44 + 8) = v256(0, 0, 0, 0);
                            *(v256_u *)(v44 + 29) = v256(0, 0, 0, 0);
                        }
                        *(uint32_u *)(v44 + 64) = 0;
                        *(v256_u *)(v44 + 72) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 93) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 128) = 0;
                        *(v256_u *)(v44 + 136) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 157) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 192) = 0;
                        *(v256_u *)(v44 + 200) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 221) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 256) = 0;
                        *(v256_u *)(v44 + 264) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 285) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 320) = 0;
                        *(v256_u *)(v44 + 328) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 349) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 384) = 0;
                        *(v256_u *)(v44 + 413) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 392) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 448) = 0;
                        *(v256_u *)(v44 + 456) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 477) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 512) = 0;
                        *(v256_u *)(v44 + 520) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 541) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 576) = 0;
                        *(v256_u *)(v44 + 584) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 605) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 640) = 0;
                        *(v256_u *)(v44 + 648) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 669) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 704) = 0;
                        *(v256_u *)(v44 + 712) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 733) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 768) = 0;
                        *(v256_u *)(v44 + 797) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 776) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 832) = 0;
                        *(v256_u *)(v44 + 861) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 840) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 896) = 0;
                        *(v256_u *)(v44 + 925) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 904) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v44 + 960) = 0;
                        *(v256_u *)(v44 + 989) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 968) = v256(0, 0, 0, 0);
                        v5 = (v5 & 0xffffffffffffff00) | *(uint8_t *)&local_148[47];
                        v9 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_110[48]));
                        v11 = *(uint64_u *)&local_110[40];
                        v12 = *(uint64_u *)&local_110[32];
                        v45 = *(uint16_u *)&g_147bd5a4a;
                        if (v45 != 0) {
                            v46 = (uint32_t)v45 << 6;
                            v47 = 0;
                            do {
                                v48 = ((char *)(v19)) + v47;
                                *(uint32_u *)(((char *)(v48)) + 28) = 0;
                                v49 = ((char *)(v48)) + 32;
                                v50 = *(uint64_u *)v49;
                                if (v50 != 0) {
                                    sub_144d9c130(v50);
                                }
                                *(uint32_u *)(((char *)(v48)) + 24) = 0;
                                *(uint64_u *)v49 = 0;
                                *(uint32_u *)(((char *)(v48)) + 12) = 0;
                                v51 = ((char *)(v48)) + 16;
                                v52 = *(uint64_u *)v51;
                                if (v52 != 0) {
                                    sub_144d9c130(v52);
                                }
                                *(uint32_u *)(((char *)(v48)) + 8) = 0;
                                *(uint64_u *)v51 = 0;
                                v47 = v47 + 64;
                            } while (v46 != v47);
                        }
                        if (v19 != NULL) {
                            sub_144d9c130(((uint64_t)(v19)));
                        }
                        v19 = *(ptr_u *)&local_148[48];
                        v21 = *(uint32_u *)&local_110[28];
                        v22 = *(uint32_u *)&local_110[24];
                        *(uint16_u *)&g_147bd5a4a = *(uint32_u *)&local_110[20];
                        *(ptr_u *)&g_147bd5a40 = v19;
                        v20 = *(uint16_u *)&g_147bd5a48;
                    }
                    *(uint16_u *)&g_147bd5a48 = v20 + 1;
                    v53 = ((char *)(v19)) + ((uint32_t)(uint16_t)v20 << 6);
                    *(uint32_u *)v53 = v21;
                    *(uint32_u *)(((char *)(v53)) + 12) = 0;
                    *(uint32_u *)(((char *)(v53)) + 28) = 0;
                    *(uint32_u *)(((char *)(v53)) + 40) = v22;
                    *(uint128_u *)(((char *)(v53)) + 44) = 0;
                    *(uint8_t *)(((char *)(v53)) + 60) = 0;
                    if ((uint8_t)v5 == 0) goto continue_b70;
                    v54 = v12 + v9->f0x8_64;
                    *(uint8_t *)&g_147bd5a20 = 0;
                    v55 = *(uint16_u *)&g_147bd5a30;
                    v56 = *(ptr_u *)&g_147bd5a28;
                    if (v55 != *(uint16_u *)&g_147bd5a32) {
                        v57 = v55;
                    } else {
                        v58 = (uint64_t)v55 << 3;
                        v59 = (void *)sub_144d9c140(4, v58 + 128);
                        memcpy(v59, v56, v58);
                        v60 = ((char *)(v59)) + v58;
                        v61 = ((char *)(v60)) + 8;
                        v62 = v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)(uint64_t)v61, 0, 2);
                        v63 = v_truncsats32to16x4(v_eq64x2(v62, 0));
                        v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v8);
                        if (((uint8_t)v64 & 1) != 0) {
                            *(uint32_u *)v60 = 0;
                        }
                        v65 = ((char *)(v60)) + 16;
                        v66 = ((char *)(v60)) + 24;
                        if (((uint8_t)(v64 >> 16) & 1) != 0) {
                            *(uint32_u *)v61 = 0;
                        }
                        v67 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v65, (uint128_t)(uint64_t)v66, 0, 2), v62), v256(0, 0, 0, 0)));
                        v68 = concat256_128(v67, v67);
                        v69 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 128) ^ v8);
                        if (((uint8_t)v69 & 1) != 0) {
                            *(uint32_u *)v65 = 0;
                        }
                        if (((uint8_t)(v69 >> 16) & 1) != 0) {
                            *(uint32_u *)v66 = 0;
                        }
                        v70 = ((char *)(v60)) + 48;
                        v71 = ((char *)(v60)) + 56;
                        v72 = ((char *)(v60)) + 32;
                        v73 = ((char *)(v60)) + 40;
                        v74 = v_shuffle64x2((uint128_t)(uint64_t)v72, (uint128_t)(uint64_t)v73, 0, 2);
                        v75 = v_truncsats32to16x4(v_eq64x2(v74, 0));
                        v76 = v_truncsats32to16x4((((uint128_t)v75 << 64) | v75) ^ v8);
                        if (((uint8_t)(v76 >> 32) & 1) != 0) {
                            *(uint32_u *)v72 = 0;
                        }
                        if (((uint8_t)(v76 >> 48) & 1) != 0) {
                            *(uint32_u *)v73 = 0;
                        }
                        v77 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)(uint64_t)v71, 0, 2), v74), v256(0, 0, 0, 0));
                        v78 = v_truncsats32to16x8(v77);
                        v79 = concat256_128(v78, v78);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                            *(uint32_u *)v70 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v77, v77, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                            *(uint32_u *)v71 = 0;
                        }
                        v80 = ((char *)(v60)) + 64;
                        v81 = ((char *)(v60)) + 72;
                        v82 = v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)(uint64_t)v81, 0, 2);
                        v83 = v_truncsats32to16x4(v_eq64x2(v82, 0));
                        v84 = v_truncsats32to16x4((((uint128_t)v83 << 64) | v83) ^ v8);
                        if (((uint8_t)v84 & 1) != 0) {
                            *(uint32_u *)v80 = 0;
                        }
                        v85 = ((char *)(v60)) + 80;
                        v86 = ((char *)(v60)) + 88;
                        if (((uint8_t)(v84 >> 16) & 1) != 0) {
                            *(uint32_u *)v81 = 0;
                        }
                        v87 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2), v82), v256(0, 0, 0, 0)));
                        v88 = concat256_128(v87, v87);
                        v89 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128) ^ v8);
                        if (((uint8_t)v89 & 1) != 0) {
                            *(uint32_u *)v85 = 0;
                        }
                        if (((uint8_t)(v89 >> 16) & 1) != 0) {
                            *(uint32_u *)v86 = 0;
                        }
                        v90 = ((char *)(v60)) + 96;
                        v91 = ((char *)(v60)) + 112;
                        v92 = ((char *)(v60)) + 104;
                        v93 = ((char *)(v60)) + 120;
                        v94 = v_shuffle64x2((uint128_t)(uint64_t)v90, (uint128_t)(uint64_t)v92, 0, 2);
                        v95 = v_truncsats32to16x4(v_eq64x2(v94, 0));
                        v96 = v_truncsats32to16x4((((uint128_t)v95 << 64) | v95) ^ v8);
                        if (((uint8_t)(v96 >> 32) & 1) != 0) {
                            *(uint32_u *)v90 = 0;
                        }
                        if (((uint8_t)(v96 >> 48) & 1) != 0) {
                            *(uint32_u *)v92 = 0;
                        }
                        v97 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v91, (uint128_t)(uint64_t)v93, 0, 2), v94), v256(0, 0, 0, 0));
                        v98 = v_truncsats32to16x8(v97);
                        v99 = concat256_128(v98, v98);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                            *(uint32_u *)v91 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v97, v97, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                            *(uint32_u *)v93 = 0;
                        }
                        if (v56 != NULL) {
                            sub_144d9c130(((uint64_t)(v56)));
                        }
                        *(uint16_u *)&g_147bd5a32 = v55 + 16;
                        *(ptr_u *)&g_147bd5a28 = v59;
                        v57 = *(uint16_u *)&g_147bd5a30;
                        v56 = v59;
                    }
                    *(uint16_u *)&g_147bd5a30 = v57 + 1;
                    v100 = ((char *)(v56)) + ((uint64_t)(uint16_t)v57 << 3);
                    *(uint32_u *)v100 = *(uint32_u *)v54;
                    *(uint16_u *)(((char *)(v100)) + 4) = 0xffff;
                }
            continue_b70:
                v101 = (uint32_t)v11 + 1;
                v102 = v101 >= v9->f0x10_16;
                v103 = v102 ? 0 : v101;
                v9 = v102 ? NULL : v9;
                v10 = v103;
            } while (((v9 != NULL) | (v10 != 0)) != 0);
        }
        v104 = (uint8_t)v5 == 0;
        if (!v104) {
            if (*(uint8_t *)&g_147bd5a20 == 0) {
                v105 = *(uint16_u *)&g_147bd5a30;
                if (v105 != 0) {
                    v106 = ((struct s_141402fa0_32 *)(*(ptr_u *)&g_147bd5a28));
                    sub_141d4f830(v106, ((struct s_141402fa0_32 *)(((char *)((void *)v106)) + ((uint64_t)v105 << 3))), v105);
                }
                *(uint8_t *)&g_147bd5a20 = 1;
            }
        }
        if (*(uint8_t *)&g_147bd5a38 == 0) {
            v107 = *(uint16_u *)&g_147bd5a48;
            if (v107 != 0) {
                v108 = ((struct s_142b1eee0_0 *)(*(ptr_u *)&g_147bd5a40));
                sub_142b1eee0(v108, ((struct s_142b1eee0_0 *)(((char *)((void *)v108)) + ((uint32_t)v107 << 6))), v107);
            }
            *(uint8_t *)&g_147bd5a38 = 1;
        }
        v109 = *(uint32_u *)&local_c0[4];
        v110 = *(uint16_u *)&g_147bd5a48;
        if (__builtin_expect(!!(((v110 == 0) | (v109 == 0)) == 0), 0)) {
            v111 = (uint64_t)local_148 + ((uint64_t)v109 << 3) + 136;
            v112 = (uint64_t)local_c0;
            v113 = v110;
            for (;;) {
                v114 = v112 + 8;
                if (v113 != 0) {
                    v115 = ((struct s_141ec5750_35 *)(*(ptr_u *)&g_147bd5a40));
                    v116 = *(uint32_u *)(v112 + 12);
                    v117 = v113;
                    v118 = v115;
                    do {
                        v119 = v117 >> 1;
                        v120 = ((char *)((void *)v118)) + (v119 << 6);
                        v121 = *(uint32_u *)v120;
                        v117 = v121 >= v116 ? v119 : ~v119 + v117;
                        v118 = (struct s_141ec5750_35 *)(v121 < v116 ? (uint64_t)v120 + 64 : (uint64_t)v118);
                    } while ((int64_t)v117 > 0);
                    if (__builtin_expect(!!((uint64_t)v118 != (uint64_t)v115 + ((uint32_t)v113 << 6) && v118->f0x0_32 == v116), 0)) {
                        v122 = v118->f0x1c_32;
                        if (__builtin_expect(!!(v122 == v118->f0x18_32), 0)) {
                            sub_145795050(((struct s_140003fc0_0 *)(((char *)((void *)v118)) + 24)), (v122 < 2 ? 1 : v122 >> 1) + v122);
                            v123 = v118->f0x1c_32;
                        } else {
                            v123 = v122;
                        }
                        v124 = (void *)v118->f0x20_64;
                        v118->f0x1c_32 = v123 + 1;
                        if (v124 != NULL) {
                            v125 = ((char *)(v124)) + (uint64_t)(uint32_t)v123 * 20;
                            *(uint32_u *)v125 = *(uint32_u *)v114;
                            *(uint128_u *)(((char *)(v125)) + 4) = 0;
                        }
                    }
                }
                if (v114 == v111) break;
                v112 = v114;
                v113 = *(uint16_u *)&g_147bd5a48;
            }
        }
        v126 = *(uint32_u *)&g_147bd56a0;
        for (;;) {
            if ((v126 & 0x10000ff) == 0) {
                v127 = atomic_cas32((uint64_t)&g_147bd56a0, v126, v126 | 0x1000000);
                v128 = v126 == v127;
                if (v126 == v127) break;
                v126 = v128 ? (uint64_t)v126 : (uint64_t)v127;
            } else {
                v129 = v126;
                v130 = atomic_cas32((uint64_t)&g_147bd56a0, v126, v126 + 0x10000);
                v131 = v126 == v130;
                if (v126 != v130) {
                    v126 = v131 ? v129 : (uint64_t)v130;
                    continue;
                }
                v132 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
                if (v132 != 0) {
                    v133 = *(uint64_u *)&g_147bd56b0;
                    v134 = v132;
                    for (;;) {
                        if (__builtin_expect(!!(v133 < 4294967296), 0)) {
                            pause();
                            v133 = *(uint64_u *)&g_147bd56b0;
                        } else {
                            v135 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v133, (uint64_t)(v133 + -4294967296));
                            v136 = v133 == v135;
                            v137 = v136 ? v133 : v135;
                            if (v133 == v137) goto L_b98;
                            v133 = v137;
                        }
                        if (v134 == 1) break;
                        v134 = v134 - 1;
                    }
                }
                v138 = *(uint64_u *)&g_147bd56b0;
                do {
                    *(uint64_u *)local_110 = v138;
                    for (; v138 <= 4294967295; v138 = *(uint64_u *)local_110) {
                        if ((uint8_t)sub_140006180(&g_147bd56b0, 1, local_110) != 0) goto L_b98;
                    }
                    v139 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v138, (uint64_t)(v138 + -4294967296));
                    v140 = v138 == v139;
                    v138 = v140 ? v138 : v139;
                } while (*(uint64_u *)local_110 != (uint64_t)v138);
            L_b98:
                v126 = v129;
            }
        }
        v141 = *(uint32_u *)&local_d8[4];
        if (__builtin_expect(!!(v141 != 0), 0)) {
            if (__builtin_expect(!!(v104), 0)) {
                v142 = *(ptr_u *)&local_d8[8];
                *(uint64_u *)&local_148[48] = v141;
                *(ptr_u *)&local_110[8] = v142;
                v143 = 0;
                v144 = v141;
                for (;;) {
                    v145 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
                    v146 = v143 << 2;
                    v147 = ((char *)(v142)) + v146;
                    v148 = (struct s_141ec5750_36 *)sub_140de04a0(v145, *(uint32_u *)v147);
                    if (v148 == NULL) break;
                    v149 = (struct s_140d2fdb0_0 *)sub_141b16390(((struct class_146395130 *)(v145)), v148->f0x4_32);
                    v150 = *(uint32_u *)&g_147bd56d4;
                    *(uint32_u *)&g_147bd56d4 = v150 + 1;
                    v151 = (uint64_t)v150 * 160;
                    ((struct class_146325c30 *)((struct class_146325c30 *)(v151 + (uint64_t)&g_147bd56d8)))->ctor(v149, *(uint32_u *)v147);
                    *(ptr_u *)(g_147bd5770 + v151) = v149;
                    *(uint8_t *)&g_147bd5a08 = 0;
                    v152 = *(uint16_u *)&g_147bd5a18;
                    v153 = *(ptr_u *)&g_147bd5a10;
                    if (v152 != *(uint16_u *)&g_147bd5a1a) {
                        v154 = v152;
                        goto continue_b135;
                    }
                    v155 = (uint64_t)v152 << 3;
                    v156 = (void *)sub_144d9c140(8, (v155 + 128) * 3);
                    if (v152 != 0) {
                        v157 = ((struct s_14082a380_0 *)(((char *)(v156)) + 8));
                        v158 = ((struct s_14082a380_0 *)(((char *)(v153)) + 8));
                        v159 = v155 + ((uint64_t)v152 << 4);
                        do {
                            if (__builtin_expect(!!((uint64_t)v157 != 8), 0)) {
                                *(uint32_u *)(((char *)((void *)v157)) - 8) = *(uint32_u *)(((char *)((void *)v158)) - 8);
                                *(uint128_u *)v157 = 0;
                                sub_1458f2590(v157, v158);
                            }
                            v157 = ((struct s_14082a380_0 *)(((char *)((void *)v157)) + 24));
                            v158 = ((struct s_14082a380_0 *)(((char *)((void *)v158)) + 24));
                            v159 = v159 - 24;
                        } while (v159 != 0);
                    }
                    v160 = ((char *)(v156)) + (uint64_t)v152 * 24;
                    if (v156 != NULL) {
                        *(uint32_u *)v160 = 0;
                        *(uint128_u *)(((char *)(v160)) + 8) = 0;
                    }
                    *(uint32_u *)(((char *)(v160)) + 24) = 0;
                    *(uint128_u *)(((char *)(v160)) + 32) = 0;
                    *(uint32_u *)(((char *)(v160)) + 48) = 0;
                    *(uint128_u *)(((char *)(v160)) + 56) = 0;
                    *(uint32_u *)(((char *)(v160)) + 72) = 0;
                    *(uint128_u *)(((char *)(v160)) + 80) = 0;
                    *(uint32_u *)(((char *)(v160)) + 96) = 0;
                    *(uint128_u *)(((char *)(v160)) + 104) = 0;
                    *(uint32_u *)(((char *)(v160)) + 120) = 0;
                    *(uint128_u *)(((char *)(v160)) + 128) = 0;
                    *(uint32_u *)(((char *)(v160)) + 144) = 0;
                    *(uint128_u *)(((char *)(v160)) + 152) = 0;
                    *(uint32_u *)(((char *)(v160)) + 168) = 0;
                    *(uint128_u *)(((char *)(v160)) + 176) = 0;
                    *(uint32_u *)(((char *)(v160)) + 192) = 0;
                    *(uint128_u *)(((char *)(v160)) + 200) = 0;
                    *(uint32_u *)(((char *)(v160)) + 216) = 0;
                    *(uint128_u *)(((char *)(v160)) + 224) = 0;
                    *(uint32_u *)(((char *)(v160)) + 240) = 0;
                    *(uint128_u *)(((char *)(v160)) + 248) = 0;
                    *(uint32_u *)(((char *)(v160)) + 264) = 0;
                    *(uint128_u *)(((char *)(v160)) + 272) = 0;
                    *(uint32_u *)(((char *)(v160)) + 288) = 0;
                    *(uint128_u *)(((char *)(v160)) + 296) = 0;
                    *(uint32_u *)(((char *)(v160)) + 312) = 0;
                    *(uint128_u *)(((char *)(v160)) + 320) = 0;
                    *(uint32_u *)(((char *)(v160)) + 336) = 0;
                    *(uint128_u *)(((char *)(v160)) + 344) = 0;
                    *(uint32_u *)(((char *)(v160)) + 360) = 0;
                    *(uint128_u *)(((char *)(v160)) + 368) = 0;
                    v161 = *(uint16_u *)&g_147bd5a1a;
                    if (v161 != 0) {
                        v162 = (uint64_t)((uint32_t)v161 << 3) * 3;
                        v163 = 0;
                        do {
                            v164 = ((char *)(v153)) + v163;
                            *(uint32_u *)(((char *)(v164)) + 12) = 0;
                            v165 = ((char *)(v164)) + 16;
                            v166 = *(uint64_u *)v165;
                            if (v166 != 0) {
                                sub_144d9c130(v166);
                            }
                            *(uint32_u *)(((char *)(v164)) + 8) = 0;
                            *(uint64_u *)v165 = 0;
                            v163 = v163 + 24;
                        } while (v162 != v163);
                    }
                    if (v153 != NULL) {
                        sub_144d9c130(((uint64_t)(v153)));
                    }
                    v144 = *(uint64_u *)&local_148[48];
                    v142 = *(ptr_u *)&local_110[8];
                    *(uint16_u *)&g_147bd5a1a = v152 + 16;
                    *(ptr_u *)&g_147bd5a10 = v156;
                    v154 = *(uint16_u *)&g_147bd5a18;
                    v153 = v156;
                continue_b135:
                    *(uint16_u *)&g_147bd5a18 = v154 + 1;
                    v143 = v143 + 1;
                    *(uint32_u *)(((char *)(v153)) + (uint64_t)(uint16_t)v154 * 24) = *(uint32_u *)(((char *)(v142)) + v146);
                    if (v143 == v144) goto L_b136;
                }
            }
            v167 = *(uint32_u *)&g_147bd56d4;
            if (__builtin_expect(!!(v167 != 0), 0)) {
                v168 = (struct class_146325c30 *)&g_147bd56d8;
                v169 = ((uint64_t)v167 << 5) + ((uint64_t)v167 << 7);
                do {
                    ((struct class_146325c30 *)(v168))->dtor();
                    v168 = ((struct class_146325c30 *)(((char *)((void *)v168)) + 160));
                    v169 = v169 - 160;
                } while (v169 != 0);
            }
            *(uint64_u *)&g_147bd56d0 = 5;
        }
    L_b136:
        if (__builtin_expect(!!(*(uint8_t *)&g_147bd5a08 == 0), 0)) {
            v170 = *(uint16_u *)&g_147bd5a18;
            if (__builtin_expect(!!(v170 != 0), 0)) {
                v171 = *(ptr_u *)&g_147bd5a10;
                sub_142b1ffb0(v171, ((char *)(v171)) + (uint64_t)v170 * 24, v170);
            }
            *(uint8_t *)&g_147bd5a08 = 1;
        }
        sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0)));
        if (*(uint32_u *)&g_147bd56d4 != 0) {
            v172 = (struct s_142ad1310_0 *)&g_147bd56d8;
            v173 = 0;
            do {
                sub_142ad1310(v172);
                v173 = v173 + 1;
                v172 = ((struct class_146325c30 *)(((char *)((void *)v172)) + 160));
            } while (v173 < *(uint32_u *)&g_147bd56d4);
        }
        v174 = *(uint32_u *)&g_147bd5bfc;
        if (v174 != 0) {
            sub_1413c6ad0(*(uint32_u *)&g_147bd5bf8, v174, 0x8a6a62bf);
        }
    }
    v175 = *(uint64_u *)&local_d8[8];
    if (v175 != 0) {
        sub_144d9c130(v175);
    }
    return;
}

uint64_t class_1465e3a50::vf10()
{
    void *v1, *v35, *v55, *v56, *v61, *v63, *v65, *v67, *v69, *v71, *v73, *v75, *v77, *v88, *v94, *v95,
        *v100;
    uint128_t v2, v3, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v82, v84, v85, v86, v87, v96, v97, v98, v101, v105, v106, v108, v110, v111, v113, v114, v116,
        v117, v119, v120, v121, v122, v123, v124, v125, v126, v128, v129, v130, v131, v132, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154;
    uint32_t v4, v9, v53, v54, v60, v62, v64, v66, v68, v70, v72, v74, v76, v78, v133;
    uint8_t v5, v81, v127;
    struct class_1463ce850 *v6;
    uint64_t v7, v11, v13, v34, v58, v59, v89, v90, v91, v107, v109, v112, v115, v118;
    struct class_1463ce850 *v8;
    float v10, v12;
    struct s_144f65500_0 *v52;
    struct s_141ec6660_33 *v57;
    struct s_141ec6660_34 *v79;
    int16_t v80;
    struct s_141ec6660_35 *v83;
    double v92, v93, v99, v102;
    v256_t v103, v104;
    uint8_t local_9d1[249];
    uint128_t local_8d8;
    uint8_t local_8c8[48];
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint8_t local_858[624];
    uint8_t local_5d8[32];
    uint8_t local_5b8[8];
    uint8_t local_5b0[1125];

    v1 = ((char *)((void *)this)) + 512;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), 0));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) == 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v7 = v6->vt->vf39(v6, 13);
    v8 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    *(uint64_u *)&local_9d1[33] = v7;
    *(uint64_u *)&local_9d1[25] = v8->vt->vf39(v8, 7);
    v9 = this->f0xb8_32;
    if (v9 == 0) {
        v10 = 1.0f;
    } else {
        v11 = 0;
        v12 = 1.0f;
        do {
            v13 = v11 + 1;
            v10 = f32_max_x86(v12, *(float_u *)(*(uint64_u *)(((char *)((void *)this)) + (v11 << 3) + 120) + 48));
            v11 = v13;
            v12 = v10;
        } while (v9 != v11);
    }
    v14 = this->f0x62c_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_9d1[121] = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
    *(ptr_u *)&local_9d1[17] = ((char *)((void *)this)) + 544;
    *(ptr_u *)&local_9d1[9] = ((char *)((void *)this)) + 552;
    *(ptr_u *)&local_9d1[1] = &local_858[544];
    *(uint64_u *)&local_9d1[137] = 0x100000001;
    *(uint64_u *)&local_9d1[145] = 0x100000001;
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v15) * 0.63661975f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v17, (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v19, v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v15));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v23 = v18 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
    v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
    v27 = v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0);
    v28 = *(uint128_t *)(((char *)((void *)this)) + 528);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
    v30 = v_fmul32x4(v_select32x4(v27, v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
    v31 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v32 = v_fadd32x4(v30, v31);
    v33 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v31, v30), v32, 0, 4, 1, 5), v_shuffle32x4(v28, v32, 2, 1, 5, 7), 2, 1, 4, 6);
    v34 = 0;
    v35 = ((char *)((void *)this)) + 240;
    do {
        v36 = v_fmul32x4(v33, *(uint128_u *)&local_9d1[121]);
        v37 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), 0x3f800000));
        v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v39 = *(uint128_t *)v1;
        v40 = v_fadd32x4(v37, v37);
        *(uint128_t *)&local_8c8[32] = v39;
        v41 = v_shuffle32x4(v_fadd32x4(v39, v40), *(uint128_u *)&local_8c8[32], 0, 1, 2, 7);
        *(uint128_t *)&local_8c8[16] = v39;
        v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
        v43 = v_fround_rtz32x4(v_fmul32x4(v42, v41));
        v44 = v_shuffle32x4(v_fsub32x4(v39, v40), *(uint128_u *)&local_8c8[16], 0, 1, 2, 7);
        v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
        v46 = v_fround_rtz32x4(v_fmul32x4(v42, v44));
        v47 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41), 0, 1, 2, 7);
        v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
        v49 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v44), 0, 1, 2, 7);
        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)&local_858[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_858 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[32] = 0xffffffff00000000;
        *(uint16_u *)&local_858[40] = 0xffff;
        *(v256_u *)&local_858[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[96] = 0xffffffff00000000;
        *(uint16_u *)&local_858[104] = 0xffff;
        *(v256_u *)&local_858[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[160] = 0xffffffff00000000;
        *(uint16_u *)&local_858[168] = 0xffff;
        *(v256_u *)&local_858[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[224] = 0xffffffff00000000;
        *(uint16_u *)&local_858[232] = 0xffff;
        *(v256_u *)&local_858[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[288] = 0xffffffff00000000;
        *(uint16_u *)&local_858[296] = 0xffff;
        *(v256_u *)&local_858[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[352] = 0xffffffff00000000;
        *(uint16_u *)&local_858[360] = 0xffff;
        *(v256_u *)&local_858[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[416] = 0xffffffff00000000;
        *(uint16_u *)&local_858[424] = 0xffff;
        *(v256_u *)&local_858[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[480] = 0xffffffff00000000;
        *(uint16_u *)&local_858[488] = 0xffff;
        *(v256_u *)&local_858[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[544] = 0xffffffff00000000;
        *(uint16_u *)&local_858[552] = 0xffff;
        *(v256_u *)&local_858[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_858[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_858[608] = 0xffffffff00000000;
        *(uint16_u *)&local_858[616] = 0xffff;
        sub_1451ae520(((struct s_14010a590_0 *)(local_5d8)));
        v52 = (struct s_144f65500_0 *)sub_144febb80(local_5d8);
        local_8d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v49);
        *(uint128_t *)local_8c8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v47);
        sub_1451ae4b0(v52, local_8c8, &local_8d8);
        sub_144f65500(v52, local_858, 10, 0);
        if (*(uint64_u *)&local_9d1[17] != (uint64_t)local_5b8) {
            *(uint32_u *)&local_5b8[4] = 0;
            v53 = this->f0x224_32;
            if (v53 != 0) {
                if (*(uint32_u *)local_5b8 < v53) {
                    *(uint32_u *)local_5b8 = v53;
                }
                memcpy(local_5b0, ((void *)(*(uint64_u *)&local_9d1[9])), (uint64_t)v53 << 2);
                *(uint32_u *)&local_5b8[4] = v53;
            }
        }
        *(uint64_u *)&local_5b0[1096] = *(uint64_u *)&local_9d1[25];
        *(uint64_u *)&local_5b0[1104] = *(uint64_u *)&local_9d1[33];
        *(uint8_t *)&local_5b0[1124] = 14;
        *(uint64_u *)&local_5b0[1112] = 0;
        sub_140411760(((struct s_140095710_0 *)(local_5d8)));
        v54 = *(uint32_u *)&local_858[32];
        v55 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v56 = ((char *)(v55)) + ((uint32_t)(uint16_t)v54 << 4);
        if (*(uint16_u *)(((char *)(v56)) + 8) == (uint16_t)(v54 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v56));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[32];
                v59 = (uint64_t)&local_858[16];
                goto L_b33;
            }
        }
        v60 = *(uint32_u *)&local_858[96];
        v61 = ((char *)(v55)) + ((uint32_t)(uint16_t)v60 << 4);
        if (*(uint16_u *)(((char *)(v61)) + 8) == (uint16_t)(v60 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v61));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[96];
                v59 = (uint64_t)&local_858[80];
                goto L_b33;
            }
        }
        v62 = *(uint32_u *)&local_858[160];
        v63 = ((char *)(v55)) + ((uint32_t)(uint16_t)v62 << 4);
        if (*(uint16_u *)(((char *)(v63)) + 8) == (uint16_t)(v62 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v63));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[160];
                v59 = (uint64_t)&local_858[144];
                goto L_b33;
            }
        }
        v64 = *(uint32_u *)&local_858[224];
        v65 = ((char *)(v55)) + ((uint32_t)(uint16_t)v64 << 4);
        if (*(uint16_u *)(((char *)(v65)) + 8) == (uint16_t)(v64 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v65));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[224];
                v59 = (uint64_t)&local_858[208];
                goto L_b33;
            }
        }
        v66 = *(uint32_u *)&local_858[288];
        v67 = ((char *)(v55)) + ((uint32_t)(uint16_t)v66 << 4);
        if (*(uint16_u *)(((char *)(v67)) + 8) == (uint16_t)(v66 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v67));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[288];
                v59 = (uint64_t)&local_858[272];
                goto L_b33;
            }
        }
        v68 = *(uint32_u *)&local_858[352];
        v69 = ((char *)(v55)) + ((uint32_t)(uint16_t)v68 << 4);
        if (*(uint16_u *)(((char *)(v69)) + 8) == (uint16_t)(v68 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v69));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[352];
                v59 = (uint64_t)&local_858[336];
                goto L_b33;
            }
        }
        v70 = *(uint32_u *)&local_858[416];
        v71 = ((char *)(v55)) + ((uint32_t)(uint16_t)v70 << 4);
        if (*(uint16_u *)(((char *)(v71)) + 8) == (uint16_t)(v70 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v71));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[416];
                v59 = (uint64_t)&local_858[400];
                goto L_b33;
            }
        }
        v72 = *(uint32_u *)&local_858[480];
        v73 = ((char *)(v55)) + ((uint32_t)(uint16_t)v72 << 4);
        if (*(uint16_u *)(((char *)(v73)) + 8) == (uint16_t)(v72 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v73));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[480];
                v59 = (uint64_t)&local_858[464];
                goto L_b33;
            }
        }
        v74 = *(uint32_u *)&local_858[544];
        v75 = ((char *)(v55)) + ((uint32_t)(uint16_t)v74 << 4);
        if (*(uint16_u *)(((char *)(v75)) + 8) == (uint16_t)(v74 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v75));
            if (v57 != NULL) {
                v58 = *(uint64_u *)&local_9d1[1];
                v59 = (uint64_t)&local_858[528];
                goto L_b33;
            }
        }
        v76 = *(uint32_u *)&local_858[608];
        v77 = ((char *)(v55)) + ((uint32_t)(uint16_t)v76 << 4);
        if (*(uint16_u *)(((char *)(v77)) + 8) == (uint16_t)(v76 >> 16)) {
            v57 = ((struct s_141ec6660_33 *)(*(ptr_u *)v77));
            if (v57 != NULL) {
                v58 = (uint64_t)&local_858[608];
                v59 = (uint64_t)&local_858[592];
                goto L_b33;
            }
        }
        v78 = rol32(0xfffffffe, (uint8_t)v34 & 0x1f);
        this->f0x628_32 = this->f0x628_32 & v78;
        v79 = (struct s_141ec6660_34 *)(uint64_t)v78;
        goto continue_b30;
    L_b33:
        v80 = *(uint16_u *)(v58 + 6);
        v81 = (uint8_t)v34 & 0x1f;
        this->f0x628_32 = this->f0x628_32 & rol32(0xfffffffe, v81);
        v82 = *(uint128_t *)v59;
        v79 = (struct s_141ec6660_34 *)v57->f0x8_64;
        v83 = (struct s_141ec6660_35 *)v79->f0x20_64;
        v84 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
        *(uint128_t *)&local_9d1[105] = v82;
        v85 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
        *(uint128_t *)&local_9d1[89] = v84;
        *(uint128_t *)&local_9d1[73] = v85;
        *(uint128_t *)&local_9d1[57] = v_fmuladd32x4(v85, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v84, 0x3f800000));
        if (v83 == NULL || v83->f0x10_8 != 5) goto continue_b30;
        v86 = *(uint128_t *)(((char *)((void *)v83)) + 144);
        v87 = *(uint128_t *)(((char *)((void *)v83)) + 160);
        v88 = (void *)v83->f0xb0_64;
        v89 = v83->f0x88_64 + ((uint32_t)v80 << 4);
        v90 = *(uint16_u *)(v89 + 4);
        v91 = *(uint16_u *)(v89 + 6);
        v92 = (double)as_f32((uint32_t)v86);
        v93 = (double)as_f32((uint32_t)v87);
        *(uint128_t *)&local_9d1[41] = *(uint128_t *)(((char *)((void *)v57)) + 128);
        v94 = ((char *)(v88)) + v91 * 6;
        v95 = ((char *)(v88)) + v90 * 6;
        v96 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v86, v86, 1, 2, 6, 7));
        v97 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v87, v87, 1, 2, 6, 7));
        v98 = insert128((uint128_t)*(uint32_u *)v95, *(uint16_u *)(((char *)(v95)) + 4), 32, 16);
        v99 = f64_fma(v92, (double)(int32_t)*(int16_u *)v94, v93);
        v100 = ((char *)(v88)) + (uint64_t)*(uint16_u *)(v89 + 8) * 6;
        v101 = insert128(insert128(__clobbered_xmm3, as_u64(v99), 0, 64), as_u32((float)v99), 0, 32);
        v102 = f64_fma(v92, (double)(int32_t)*(int16_u *)v100, v93);
        v103 = v_shuffle64x4(v_shuffle64x4(zext256_128(v96), zext256_128(v96), 0, 0, 1, 3), zext256_128(insert128(v86, as_u64(v92), 0, 64)), 4, 1, 2, 3);
        v104 = v_shuffle64x4(v_shuffle64x4(zext256_128(v97), zext256_128(v97), 0, 0, 1, 3), zext256_128(insert128(v87, as_u64(v93), 0, 64)), 4, 1, 2, 3);
        v105 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v98, v98, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v103, v103, 0, 1, 2, 0), v_shuffle64x4(v104, v104, 0, 1, 2, 0)));
        v106 = v_fround_rtz32x4(v_fmul32x4(v42, v105));
        v107 = v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
        v108 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), ((uint128_t)v107 << 64) | v107, 0, 1, 2, 4);
        v109 = v_fconvert64to32x2(v_fmuladd64x2(v96, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v94)) + 2))), v97));
        v110 = v_shuffle32x4(v_shuffle32x4(insert128(v101, v109, 64, 64), (uint128_t)v109, 0, 2, 5, 7), v101, 0, 1, 2, 4);
        v111 = v_fround_rtz32x4(v_fmul32x4(v42, v110));
        v112 = v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
        v113 = insert128(insert128(u128(0x8000000080000000, 0x8000000080000000), as_u64(v102), 0, 64), as_u32((float)v102), 0, 32);
        v114 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v110), (uint128_t)v109, 0, 1, 5, 7), ((uint128_t)v112 << 64) | v112, 0, 1, 2, 4);
        v115 = v_fconvert64to32x2(v_fmuladd64x2(v96, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v100)) + 2))), v97));
        v116 = v_shuffle32x4(v_shuffle32x4(insert128(v113, v115, 64, 64), (uint128_t)v115, 0, 2, 5, 7), v113, 0, 1, 2, 4);
        v117 = v_fround_rtz32x4(v_fmul32x4(v42, v116));
        *(uint128_t *)&local_9d1[233] = v_sub16x8(v114, v108);
        v118 = v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
        v119 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v116), (uint128_t)v115, 0, 1, 5, 7), ((uint128_t)v118 << 64) | v118, 0, 1, 2, 4);
        v120 = v_shuffle32x4(v_fsub32x4(v114, v108), *(uint128_u *)&local_9d1[233], 0, 1, 2, 7);
        *(uint128_t *)&local_9d1[217] = v_sub16x8(v119, v114);
        v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v122 = v_shuffle32x4(v_fsub32x4(v119, v114), *(uint128_u *)&local_9d1[217], 0, 1, 2, 7);
        v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_9d1[201] = v_sub16x8(v119, v108);
        v124 = v_shuffle32x4(v_fsub32x4(v119, v108), *(uint128_u *)&local_9d1[201], 0, 1, 2, 7);
        *(uint8_t *)local_9d1 = 3;
        local_898 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v121, v121, 1, 3), v120);
        v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_888 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v123, v123, 1, 3), v122);
        local_878 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v125, v125, 1, 3), v124);
        sub_145c79df0(&local_868, &local_898, &local_888, &local_878, ((uint64_t)(local_9d1)));
        v126 = local_868;
        v127 = *(uint8_t *)local_9d1;
        if (__builtin_expect(!!(v127 != 1), 0)) {
            v128 = *(uint128_t *)&local_9d1[41];
            if (v127 != 2) {
                if (v127 != 0) goto L_b38;
                *(uint128_t *)&local_9d1[153] = v108;
                v129 = v_shuffle32x4(v_fmuladd32x4(v126, u128(0x3f0000003f000000, 0x3f0000003f000000), v108), *(uint128_u *)&local_9d1[153], 0, 1, 2, 7);
            } else {
                *(uint128_t *)&local_9d1[185] = v108;
                v129 = v_shuffle32x4(v_fmuladd32x4(v126, u128(0x3f0000003f000000, 0x3f0000003f000000), v108), *(uint128_u *)&local_9d1[185], 0, 1, 2, 7);
            }
        } else {
            *(uint128_t *)&local_9d1[169] = v114;
            v129 = v_shuffle32x4(v_fmuladd32x4(v126, u128(0x3f0000003f000000, 0x3f0000003f000000), v114), *(uint128_u *)&local_9d1[169], 0, 1, 2, 7);
        }
        v130 = v_fround_rtz32x4(v_fmul32x4(v42, v129));
        v131 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
        v128 = v_shuffle32x4(v_shuffle32x4(v129, v_fmuladd32x4(v130, u128(0xc2000000c2000000, 0xc2000000c2000000), v129), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v129), 0, 1, 2, 7);
    L_b38:
        v132 = *(uint128_t *)&local_9d1[57];
        *(uint128_t *)(((char *)(v35)) - 16) = v128;
        v133 = shl32(1, v81);
        v134 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v137 = rsqrtps(v136);
        v138 = v_fcmp_olt32x4(0, v136) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v132);
        v139 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7)), *(uint128_u *)&local_9d1[89], v_fmul32x4(v_shuffle32x4(v138, v138, 1, 2, 4, 7), *(uint128_u *)&local_9d1[73]));
        v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v143 = rsqrtps(v142);
        v144 = v_fcmp_olt32x4(0, v142) & v_fmul32x4(v139, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143));
        *(uint128_t *)(((char *)(v35)) - 48) = v144 ^ u128(0x8000000080000000, 0x8000000080000000);
        v145 = v_shuffle32x4(v_fmul32x4(v126, v144), 0, 0, 1, 2, 7);
        v146 = v_shuffle32x4(v_fmul32x4(v126, v138), 0, 0, 1, 2, 7);
        v147 = v_fadd32x4(v_shuffle32x4(v145, v146, 0, 2, 4, 6), v_shuffle32x4(v145, v146, 1, 3, 5, 7));
        *(uint128_t *)(((char *)(v35)) - 32) = *(uint128_t *)&local_9d1[105];
        *(uint64_u *)v35 = (uint64_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)) & 0x7fffffff7fffffff;
        this->f0x628_32 = this->f0x628_32 | v133;
        v79 = (struct s_141ec6660_34 *)(uint64_t)v133;
    continue_b30:
        v148 = *(uint128_u *)&local_9d1[137] & u128(0x100000001, 0x100000001);
        v149 = v_select32x4(v_eq32x4(v148, 0), u128(0xbe9e3779be9e3779, 0xbe9e3779be9e3779), u128(0x3f7378713f737871, 0x3f7378713f737871));
        v150 = v_select32x4(v_sub32x4(0, v148), u128(0xbe9e3779be9e3779, 0xbe9e3779be9e3779), u128(0x3f7378713f737871, 0x3f7378713f737871));
        v151 = v_fmul32x4(v33, v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v149, v149 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v152 = v_fmul32x4(v33, v_select32x4(0, v150, v150 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v153 = v_shuffle32x4(v152, v152, 1, 0, 7, 7);
        v154 = v_fadd32x4(v151, v153);
        v33 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v153, v151), v154, 0, 4, 1, 5), v_shuffle32x4(v33, v154, 2, 1, 5, 7), 2, 1, 4, 6);
        v34 = v34 + 1;
        v35 = ((char *)(v35)) + 64;
    } while (v34 != 5);
    this->f0x62c_f32 = this->f0x62c_f32 + 1.2566371f;
    return (uint64_t)v79;
}

void sub_141ec7520(void)
{
    struct s_141ec7520_32 *v1;
    uint16_t v2;
    void *v3, *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v34, *v40, *v43, *v64, *v65, *v67, *v68, *v69, *v73, *v77, *v78, *v81, *v93, *v98,
        *v101, *v122, *v124, *v134, *v135, *v136, *v138, *v149, *v154, *v155, *v157, *v158, *v166, *v170,
        *v171, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186,
        *v187, *v188, *v189, *v190, *v193, *v198, *v208, *v213, *v215, *v217, *v218, *v225, *v232, *v236,
        *v237, *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248, *v249, *v250,
        *v251;
    struct s_140434bc0_0 *v4;
    struct s_141ec7520_33 *v5;
    uint32_t v6, v27, v28, v29, v30, v33, v35, v36, v37, v38, v39, v42, v44, v45, v46, v47, v48, v50,
        v51, v52, v53, v70, v71, v75, v76, v79, v80, v82, v83, v84, v86, v87, v88, v91, v92, v94, v95,
        v96, v97, v100, v102, v103, v104, v105, v106, v108, v109, v110, v111, v126, v127, v128, v132,
        v137, v139, v152, v153, v161, v164, v168, v169, v191, v192, v194, v195, v196, v199, v200, v201,
        v212, v214, v222, v223, v227, v229, v230, v231, v233;
    uint64_t v8, v9, v49, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v72, v85, v107, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v123, v125, v129, v130, v133, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v150, v151, v156, v159, v160, v162, v163, v165, v172,
        v173, v197, v202, v203, v204, v205, v206, v207, v209, v210, v211, v216, v219, v220, v221, v224,
        v234, v235, v252;
    struct class_1465a20b8 *v26;
    struct s_141ec7520_34 *v31;
    uint8_t v32, v90;
    uint128_t v41, v74, v99, v131, v167, v226, v228;
    struct s_141ec7520_35 *v89;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[112];
    uint8_t local_88[12];

    *(uint32_u *)&local_f8[44] = 0;
    *(uint64_u *)&local_f8[48] = sub_144d9c140(8, 800);
    *(uint32_u *)&local_f8[40] = 100;
    *(uint128_t *)local_f8 = 0;
    sub_141fcb850(((struct s_140003fc0_0 *)(local_f8)), 7000);
    v1 = ((struct s_1402a55c0_32 *)(*(ptr_u *)&g_14800a0f0));
    v2 = v1->f0x60_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x58_64;
        *(ptr_u *)&local_f8[104] = ((char *)(v3)) + ((uint64_t)v2 << 3);
        do {
            v4 = ((struct s_140018d40_0 *)(*(ptr_u *)v3));
            if ((uint8_t)sub_140434bc0(v4) == 0) goto continue_b201;
            v5 = (struct s_141ec7520_33 *)sub_141fca800(v4);
            if (v5 == NULL) goto continue_b201;
            v6 = *(uint32_u *)local_f8;
            *(uint32_u *)&local_f8[44] = 0;
            if (v6 != 0) {
                v7 = *(ptr_u *)&local_f8[8];
                v8 = (uint64_t)v6 * 272;
                v9 = 0;
                do {
                    v10 = ((char *)(v7)) + v9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                        *(uint8_t *)v10 = 128;
                    }
                    v11 = ((char *)(v10)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                        *(uint8_t *)v11 = 128;
                    }
                    v12 = ((char *)(v10)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = ((char *)(v10)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = ((char *)(v10)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v10)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v10)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v10)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v10)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v10)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v10)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v10)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v10)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v10)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v10)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v10)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v9 = v9 + 272;
                } while (v8 != v9);
            }
            *(uint32_u *)&local_f8[4] = 0;
            if ((uint8_t)sub_142ba85e0(v5, ((uint64_t)(sub_142bc7e50))) == 0) goto continue_b201;
            if (__builtin_expect(!!(*(uint32_u *)&local_f8[44] != 0), 1)) {
                v26 = (struct class_1465a20b8 *)sub_144f97130(128);
                if (__builtin_expect(!!(v26 != NULL), 1)) {
                    ((struct class_1465a20b8 *)(v26))->ctor_2();
                    v27 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                }
                v28 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                if (v28 == 1) {
                    v26->vt->vf0_deleting_dtor(v26, 1);
                }
                v29 = *(uint32_u *)&local_f8[44];
                *(uint64_u *)local_88 = *(uint64_u *)&local_f8[48];
                *(uint32_u *)&local_88[8] = v29;
                if ((uint8_t)sub_141834d10(v26, ((struct s_140004ce0_1 *)(local_88))) != 0) {
                    *(ptr_u *)&local_f8[24] = v3;
                    v30 = v5->f0x30_32;
                    local_108 = (uint64_t)v26;
                    v31 = ((struct s_140868c30_0 *)(*(ptr_u *)&g_14800a0f0));
                    v32 = (uint8_t)v30 & 0x7f;
                    local_fc = v30 >> 7;
                    *(uint32_u *)&local_f8[64] = ((uint64_t)v30 & 0xffffffffffffff00) | v32;
                    for (;;) {
                        v33 = v31->f0x68_32;
                        v34 = (void *)v31->f0x70_64;
                        if (__builtin_expect(!!(v33 == 0), 1)) {
                            v35 = 0;
                            v36 = 0;
                        } else {
                            v37 = v33 - 1;
                            v38 = local_fc;
                            for (;;) {
                                v39 = v38 & v37;
                                v40 = ((char *)(v34)) + (uint64_t)v39 * 272;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v41));
                                if (__builtin_expect(!!(v42 != 0), 0)) {
                                    v43 = ((char *)(v40)) + 16;
                                    v44 = (uint16_t)v42;
                                    do {
                                        v45 = ctz32(v44);
                                        if (*(uint32_u *)(((char *)(v43)) + (v45 << 4)) != v30) goto continue_141ec77e9;
                                        v3 = *(ptr_u *)&local_f8[24];
                                        v26 = (struct class_1465a20b8 *)local_108;
                                        v46 = v33 << 4;
                                        v47 = v45 | (v39 << 4);
                                        if (v47 == v46) goto L_b83;
                                        v48 = v46 - 1;
                                        v49 = v47;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)((uint32_t)v49 >> 4) * 272 + ((uint32_t)v49 & 0xf)))) goto L_b83;
                                            if (v48 == (uint32_t)v49) goto L_b83;
                                            v49 = (uint32_t)(v49 + 1);
                                        }
                                    continue_141ec77e9:
                                        v50 = (v44 - 1) & v44;
                                        v44 = v50;
                                    } while (v44 != 0);
                                }
                                v51 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                if (v51 != 0) break;
                                v38 = v39 + 1;
                            }
                            v52 = v31->f0x6c_32;
                            if (v52 != v33 * 1392 / 100) break;
                            v35 = v52;
                            v36 = v33;
                        }
                        v53 = v35 << 1;
                        v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
                        v55 = (v54 >> 1) | v54;
                        v56 = (v55 >> 2) | v55;
                        v57 = (v56 >> 4) | v56;
                        v58 = (v57 >> 8) | v57;
                        v59 = ((v58 >> 16) | v58) + 1;
                        v60 = (v59 >> 4) * 272;
                        v61 = sub_144d9c140(16, v60);
                        v31->f0x70_64 = v61;
                        v31->f0x68_32 = (uint32_t)(v59 >> 4);
                        v62 = 0;
                        do {
                            *(uint64_u *)(v61 + v62) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v61 + v62))) + 8) = 0x8080808080808080;
                            v62 = v62 + 272;
                        } while (v60 != v62);
                        if (v36 != 0) {
                            v63 = (uint64_t)v36 * 272 + (uint64_t)v34;
                            v64 = v34;
                            do {
                                v65 = ((char *)(v64)) + 16;
                                v66 = 0;
                                do {
                                    v67 = ((char *)(v64)) + v66;
                                    if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b68;
                                    v68 = (void *)v31->f0x70_64;
                                    v69 = ((char *)(v65)) + (v66 << 4);
                                    v70 = *(uint32_u *)v69;
                                    v71 = v31->f0x68_32 - 1;
                                    v72 = (v70 >> 7) & v71;
                                    for (;;) {
                                        v73 = ((char *)(v68)) + v72 * 272;
                                        v74 = *(uint128_t *)v73;
                                        v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                                        if (v75 != 0) break;
                                        v72 = ((uint32_t)v72 + 1) & v71;
                                    }
                                    v76 = ctz32(v75);
                                    *(uint8_t *)(((char *)(v73)) + v76) = (uint8_t)v70 & 0x7f;
                                    v77 = ((char *)(v73)) + (v76 << 4);
                                    *(uint32_u *)(((char *)(v77)) + 16) = *(uint32_u *)v69;
                                    v78 = ((char *)(v69)) + 8;
                                    *(uint64_u *)(((char *)(v77)) + 24) = *(uint64_u *)v78;
                                    *(uint64_u *)v78 = 0;
                                    *(uint8_t *)v67 = 128;
                                continue_b68:
                                    v66 = v66 + 1;
                                } while (v66 != 16);
                                v64 = ((char *)(v64)) + 272;
                            } while ((uint64_t)v64 != v63);
                        }
                        if (v34 != NULL) {
                            sub_144d9c130(((uint64_t)(v34)));
                        }
                    }
                    v79 = ctz32(v51);
                    v80 = (v39 << 4) | v79;
                    *(uint8_t *)(((char *)(v40)) + v79) = *(uint32_u *)&local_f8[64];
                    v31->f0x6c_32 = v31->f0x6c_32 + 1;
                    v81 = (void *)v31->f0x70_64;
                    v82 = v31->f0x68_32 << 4;
                    if (v80 != v82) {
                        v26 = (struct class_1465a20b8 *)local_108;
                        v83 = v80;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v81)) + (uint64_t)(v83 >> 4) * 272 + (v83 & 0xf)))) break;
                            v84 = v83 + 1;
                            if (v82 == v84) {
                                v83 = v82;
                                break;
                            }
                            v83 = v84;
                        }
                    } else {
                        v83 = v80;
                        v26 = (struct class_1465a20b8 *)local_108;
                    }
                    v85 = ((v83 & 0xf) << 4) + ((uint64_t)v81 + (uint64_t)(v83 >> 4) * 272);
                    *(uint32_u *)(v85 + 16) = v30;
                    *(ptr_u *)(v85 + 24) = v26;
                    v86 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                    v3 = *(ptr_u *)&local_f8[24];
                }
            L_b83:
                v87 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                if (v87 == 1) {
                    v26->vt->vf0_deleting_dtor(v26, 1);
                }
            }
            if ((uint8_t)sub_142ba85e0(v5, ((uint64_t)(sub_142bc7f10))) == 0 || *(uint32_u *)&local_f8[4] == 0) goto continue_b201;
            v88 = v5->f0x30_32;
            v89 = ((struct s_140dea290_0 *)(*(ptr_u *)&g_14800a0f0));
            *(ptr_u *)&local_f8[24] = v3;
            *(uint32_u *)&local_f8[84] = v88;
            local_108 = (uint64_t)v89;
            v90 = (uint8_t)v88 & 0x7f;
            *(uint32_u *)&local_f8[80] = v88 >> 7;
            *(uint32_u *)&local_f8[76] = ((uint64_t)v88 & 0xffffffffffffff00) | v90;
            v91 = v88;
            for (;;) {
                v92 = v89->f0x78_32;
                v93 = (void *)v89->f0x80_64;
                if (__builtin_expect(!!(v92 == 0), 0)) {
                    v94 = 0;
                    v95 = 0;
                    v89 = (struct s_141ec7520_35 *)local_108;
                } else {
                    v96 = v92 - 1;
                    v97 = *(uint32_u *)&local_f8[80] & v96;
                    for (;;) {
                        v98 = ((char *)(v93)) + (uint64_t)v97 * 400;
                        v99 = *(uint128_t *)v98;
                        v100 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v90, (uint128_t)v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v99));
                        if (v100 != 0) {
                            v101 = ((char *)(v98)) + 16;
                            v102 = (uint16_t)v100;
                            do {
                                v103 = ctz32(v102);
                                if (*(uint32_u *)(((char *)(v101)) + (uint64_t)v103 * 24) != v91) goto continue_141ec7b3b;
                                v3 = *(ptr_u *)&local_f8[24];
                                v104 = v92 << 4;
                                v105 = v103 | (v97 << 4);
                                if (v105 == v104) goto continue_b201;
                                v106 = v104 - 1;
                                v107 = v105;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + (uint64_t)((uint32_t)v107 >> 4) * 400 + ((uint32_t)v107 & 0xf)))) goto continue_b201;
                                    if (v106 == (uint32_t)v107) goto continue_b201;
                                    v107 = (uint32_t)(v107 + 1);
                                }
                            continue_141ec7b3b:
                                v108 = (v102 - 1) & v102;
                                v102 = v108;
                            } while (v102 != 0);
                        }
                        v109 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                        if (v109 != 0) break;
                        v97 = (v97 + 1) & v96;
                    }
                    v89 = (struct s_141ec7520_35 *)local_108;
                    v110 = v89->f0x7c_32;
                    if (v110 != v92 * 1392 / 100) break;
                    v94 = v110;
                    v95 = v92;
                }
                v111 = v94 << 1;
                v112 = mulhi_u64((uint64_t)(v111 < 17 ? 16 : v111) * 100 + 86, 0x2f149902f149903) - 1;
                v113 = (v112 >> 1) | v112;
                v114 = (v113 >> 2) | v113;
                v115 = (v114 >> 4) | v114;
                v116 = (v115 >> 8) | v115;
                v117 = ((v116 >> 16) | v116) + 1;
                v118 = (v117 >> 4) * 400;
                v119 = sub_144d9c140(16, v118);
                v89->f0x80_64 = v119;
                v89->f0x78_32 = (uint32_t)(v117 >> 4);
                v120 = 0;
                do {
                    *(uint64_u *)(v119 + v120) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v119 + v120))) + 8) = 0x8080808080808080;
                    v120 = v120 + 400;
                } while (v118 != v120);
                if (v95 != 0) {
                    v121 = (uint64_t)v95 * 400 + (uint64_t)v93;
                    v122 = v93;
                    do {
                        *(ptr_u *)&local_f8[64] = ((char *)(v93)) + 16;
                        v123 = 0;
                        do {
                            v124 = ((char *)(v93)) + v123;
                            if (sub_overflow_s8(0, *(uint8_t *)v124)) goto continue_b105;
                            v125 = *(uint64_u *)&local_f8[64] + v123 * 24;
                            v126 = v89->f0x78_32;
                            v127 = *(uint32_u *)v125;
                            local_fc = ((uint64_t)v127 & 0xffffffffffffff00) | ((uint8_t)v127 & 0x7f);
                            v128 = (v126 - 1) & (v127 >> 7);
                            v129 = v126;
                            do {
                                v130 = v89->f0x80_64 + (uint64_t)v128 * 400;
                                v131 = *(uint128_t *)v130;
                                v132 = movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0));
                                if (v132 == 0) goto continue_b112;
                                v133 = ctz32(v132);
                                v134 = (void *)(v130 + v133 * 24);
                                *(uint8_t *)(v130 + v133) = local_fc;
                                *(uint32_u *)(((char *)(v134)) + 16) = *(uint32_u *)v125;
                                v135 = ((char *)(v134)) + 24;
                                *(uint128_u *)v135 = 0;
                                v136 = (void *)(v125 + 12);
                                v137 = *(uint32_u *)v136;
                                v138 = (void *)(v125 + 8);
                                v139 = *(uint32_u *)v138;
                                if ((((v139 & 0xfffffff) == 0) & (v137 != 0)) == 1) {
                                    *(uint64_u *)&local_f8[88] = v121;
                                    *(ptr_u *)&local_f8[96] = v122;
                                    if (v137 < 14) {
                                        *(uint64_u *)&local_f8[32] = 1;
                                        v140 = 1;
                                    } else {
                                        v141 = mulhi_u64((uint64_t)v137 * 100 + 86, 0x2f149902f149903) - 1;
                                        v142 = (v141 >> 1) | v141;
                                        v143 = (v142 >> 2) | v142;
                                        v144 = (v143 >> 4) | v143;
                                        v145 = (v144 >> 8) | v144;
                                        v146 = (v145 >> 16) | v145;
                                        v140 = (((v146 >> 32) | v146) + 1) >> 4;
                                        *(uint64_u *)&local_f8[32] = v140;
                                    }
                                    v147 = v140 * 272;
                                    *(uint64_u *)&local_f8[56] = v147;
                                    v148 = sub_144d9c140(16, v147);
                                    v149 = ((char *)(v134)) + 32;
                                    *(uint64_u *)v149 = v148;
                                    if (v148 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v135 = *(uint64_u *)&local_f8[32];
                                    v150 = *(uint64_u *)&local_f8[56];
                                    v151 = 0;
                                    do {
                                        *(uint64_u *)(v148 + v151) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v148 + v151))) + 8) = 0x8080808080808080;
                                        v151 = v151 + 272;
                                    } while (v150 != v151);
                                    v152 = *(uint32_u *)v138;
                                    if (v152 == 0) {
                                        v153 = 0;
                                    } else {
                                        v154 = *(ptr_u *)(v125 + 16);
                                        *(ptr_u *)&local_f8[32] = ((char *)(v154)) + (uint64_t)v152 * 272;
                                        do {
                                            v155 = ((char *)(v154)) + 16;
                                            *(ptr_u *)&local_f8[56] = v155;
                                            v156 = 0;
                                            do {
                                                v157 = ((char *)(v154)) + v156;
                                                if (sub_overflow_s8(0, *(uint8_t *)v157)) goto continue_b128;
                                                v158 = *(ptr_u *)v149;
                                                v159 = v156 << 4;
                                                v160 = *(uint64_u *)(((char *)(v155)) + v159);
                                                v161 = *(uint32_u *)v135 - 1;
                                                v162 = ((v160 >> 33) ^ v160) * 0xff51afd7ed558ccd;
                                                v163 = ((v162 >> 33) ^ v162) * 0xc4ceb9fe1a85ec53;
                                                v164 = (v163 >> 33) ^ v163;
                                                v165 = (v164 >> 7) & v161;
                                                for (;;) {
                                                    v166 = ((char *)(v158)) + v165 * 272;
                                                    v167 = *(uint128_t *)v166;
                                                    v168 = movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0));
                                                    if (v168 != 0) break;
                                                    v165 = ((uint32_t)v165 + 1) & v161;
                                                }
                                                v155 = *(ptr_u *)&local_f8[56];
                                                v169 = ctz32(v168);
                                                *(uint8_t *)(((char *)(v166)) + v169) = (uint8_t)v164 & 0x7f;
                                                *(uint128_u *)(((char *)(v166)) + (v169 << 4) + 16) = *(uint128_u *)(((char *)(v155)) + v159);
                                                *(uint8_t *)v157 = 128;
                                            continue_b128:
                                                v156 = v156 + 1;
                                            } while (v156 != 16);
                                            v154 = ((char *)(v154)) + 272;
                                        } while ((uint64_t)v154 != *(uint64_u *)&local_f8[32]);
                                        v153 = *(uint32_u *)v138;
                                    }
                                    *(uint32_u *)(((char *)(v134)) + 28) = *(uint32_u *)v136;
                                    *(uint32_u *)v136 = 0;
                                    *(uint8_t *)v124 = 128;
                                    v170 = (void *)(v125 + 16);
                                    v171 = *(ptr_u *)v170;
                                    if (__builtin_expect(!!(v153 != 0), 0)) {
                                        v172 = (uint64_t)v153 * 272;
                                        v173 = 0;
                                        do {
                                            v174 = ((char *)(v171)) + v173;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                                *(uint8_t *)v174 = 128;
                                            }
                                            v175 = ((char *)(v174)) + 1;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                                *(uint8_t *)v175 = 128;
                                            }
                                            v176 = ((char *)(v174)) + 2;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                                *(uint8_t *)v176 = 128;
                                            }
                                            v177 = ((char *)(v174)) + 3;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                                *(uint8_t *)v177 = 128;
                                            }
                                            v178 = ((char *)(v174)) + 4;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                                *(uint8_t *)v178 = 128;
                                            }
                                            v179 = ((char *)(v174)) + 5;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                                *(uint8_t *)v179 = 128;
                                            }
                                            v180 = ((char *)(v174)) + 6;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                                                *(uint8_t *)v180 = 128;
                                            }
                                            v181 = ((char *)(v174)) + 7;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                                *(uint8_t *)v181 = 128;
                                            }
                                            v182 = ((char *)(v174)) + 8;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                                *(uint8_t *)v182 = 128;
                                            }
                                            v183 = ((char *)(v174)) + 9;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                                                *(uint8_t *)v183 = 128;
                                            }
                                            v184 = ((char *)(v174)) + 10;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                                                *(uint8_t *)v184 = 128;
                                            }
                                            v185 = ((char *)(v174)) + 11;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                                                *(uint8_t *)v185 = 128;
                                            }
                                            v186 = ((char *)(v174)) + 12;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                                                *(uint8_t *)v186 = 128;
                                            }
                                            v187 = ((char *)(v174)) + 13;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                                                *(uint8_t *)v187 = 128;
                                            }
                                            v188 = ((char *)(v174)) + 14;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                                                *(uint8_t *)v188 = 128;
                                            }
                                            v189 = ((char *)(v174)) + 15;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                                                *(uint8_t *)v189 = 128;
                                            }
                                            v173 = v173 + 272;
                                        } while (v172 != v173);
                                        v171 = *(ptr_u *)v170;
                                    }
                                    v122 = *(ptr_u *)&local_f8[96];
                                    v121 = *(uint64_u *)&local_f8[88];
                                    v89 = (struct s_141ec7520_35 *)local_108;
                                    *(uint32_u *)v136 = 0;
                                    if (__builtin_expect(!!(v171 != NULL), 0)) {
                                        sub_144d9c130(((uint64_t)(v171)));
                                        v89 = (struct s_141ec7520_35 *)local_108;
                                        v121 = *(uint64_u *)&local_f8[88];
                                        v122 = *(ptr_u *)&local_f8[96];
                                    }
                                } else {
                                    *(uint32_u *)v135 = v139;
                                    *(uint32_u *)(((char *)(v134)) + 28) = v137;
                                    v190 = ((char *)(v134)) + 32;
                                    *(uint64_u *)v190 = 0;
                                    v89 = (struct s_141ec7520_35 *)local_108;
                                    *(uint64_u *)v190 = *(uint64_u *)(v125 + 16);
                                    *(uint8_t *)v124 = 128;
                                    *(uint32_u *)v136 = 0;
                                }
                                *(uint32_u *)v138 = 0;
                                *(uint64_u *)(v125 + 16) = 0;
                                v129 = v89->f0x78_32;
                            continue_b112:
                                v128 = (v128 + 1) & (uint32_t)(v129 - 1);
                            } while ((uint16_t)v132 == 0);
                        continue_b105:
                            v123 = v123 + 1;
                        } while (v123 != 16);
                        v93 = ((char *)(v93)) + 400;
                    } while ((uint64_t)v93 != v121);
                    v93 = v122;
                }
                v91 = *(uint32_u *)&local_f8[84];
                if (v93 != NULL) {
                    sub_144d9c130(((uint64_t)(v93)));
                    v89 = (struct s_141ec7520_35 *)local_108;
                }
            }
            v191 = ctz32(v109);
            v192 = (v97 << 4) | v191;
            *(uint8_t *)(((char *)(v98)) + v191) = *(uint32_u *)&local_f8[76];
            v89->f0x7c_32 = v89->f0x7c_32 + 1;
            v193 = (void *)v89->f0x80_64;
            v194 = v89->f0x78_32 << 4;
            if (v192 == v194) {
                v195 = v192;
            } else {
                v195 = v192;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v193)) + (uint64_t)(v195 >> 4) * 400 + (v195 & 0xf)))) break;
                    v196 = v195 + 1;
                    if (v194 == v196) {
                        v195 = v194;
                        break;
                    }
                    v195 = v196;
                }
            }
            v197 = (uint64_t)v193 + (uint64_t)(v195 >> 4) * 400 + (uint64_t)(v195 & 0xf) * 24;
            v198 = (void *)(v197 + 24);
            *(uint32_u *)(v197 + 16) = v91;
            *(uint128_u *)v198 = 0;
            v199 = *(uint32_u *)&local_f8[4];
            if (v199 == 0) {
                v200 = 0;
            } else {
                if (v199 < 14) {
                    v201 = 1;
                } else {
                    v202 = mulhi_u64((uint64_t)v199 * 100 + 86, 0x2f149902f149903) - 1;
                    v203 = (v202 >> 1) | v202;
                    v204 = (v203 >> 2) | v203;
                    v205 = (v204 >> 4) | v204;
                    v206 = (v205 >> 8) | v205;
                    v207 = (v206 >> 16) | v206;
                    v201 = (((v207 >> 32) | v207) + 1) >> 4;
                }
                v208 = (void *)(v197 + 32);
                *(uint64_u *)v208 = 0;
                *(uint32_u *)v198 = 0;
                v209 = (uint64_t)v201 * 272;
                v210 = sub_144d9c140(16, v209);
                *(uint64_u *)v208 = v210;
                if (v210 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v198 = v201;
                v211 = 0;
                do {
                    *(uint64_u *)(v210 + v211) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v210 + v211))) + 8) = 0x8080808080808080;
                    v211 = v211 + 272;
                } while (v209 != v211);
                v212 = *(uint32_u *)&local_f8[4];
                if (v212 == 0) {
                    v200 = 0;
                } else {
                    v213 = *(ptr_u *)&local_f8[8];
                    v214 = v212;
                    do {
                        v215 = ((char *)(v213)) + 16;
                        v216 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v213)) + v216))) goto continue_b192;
                            v217 = *(ptr_u *)v208;
                            v218 = ((char *)(v215)) + (v216 << 4);
                            v219 = *(uint64_u *)v218;
                            v220 = ((v219 >> 33) ^ v219) * 0xff51afd7ed558ccd;
                            v221 = ((v220 >> 33) ^ v220) * 0xc4ceb9fe1a85ec53;
                            v222 = (v221 >> 33) ^ v221;
                            v223 = *(uint32_u *)v198 - 1;
                            v224 = (v222 >> 7) & v223;
                            v225 = ((char *)(v217)) + v224 * 272;
                            v226 = *(uint128_t *)v225;
                            v227 = movemask8x16(v_select8x16(v226, v_neg8x16(v226), v226) & v_ne8x16(v226, 0));
                            if (v227 == 0) {
                                for (;;) {
                                    v224 = ((uint32_t)v224 + 1) & v223;
                                    v225 = ((char *)(v217)) + v224 * 272;
                                    v228 = *(uint128_t *)v225;
                                    v229 = movemask8x16(v_select8x16(v228, v_neg8x16(v228), v228) & v_ne8x16(v228, 0));
                                    if (v229 != 0) {
                                        v230 = v229;
                                        break;
                                    }
                                }
                            } else {
                                v230 = v227;
                            }
                            v231 = ctz32(v230);
                            *(uint8_t *)(((char *)(v225)) + v231) = (uint8_t)v222 & 0x7f;
                            *(uint128_u *)(((char *)(v225)) + (v231 << 4) + 16) = *(uint128_u *)v218;
                            v214 = v214 - 1;
                        continue_b192:
                            v216 = v216 + 1;
                        } while (v216 != 16);
                        v213 = ((char *)(v213)) + 272;
                    } while (v214 != 0);
                    v200 = *(uint32_u *)&local_f8[4];
                }
            }
            *(uint32_u *)(v197 + 28) = v200;
            v3 = *(ptr_u *)&local_f8[24];
        continue_b201:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != *(uint64_u *)&local_f8[104]);
    }
    v232 = *(ptr_u *)&local_f8[8];
    v233 = *(uint32_u *)local_f8;
    if (v233 != 0) {
        v234 = (uint64_t)v233 * 272;
        v235 = 0;
        do {
            v236 = ((char *)(v232)) + v235;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v236)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v236)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v236)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v236)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v236)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = ((char *)(v236)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v236)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v236)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v245 = ((char *)(v236)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
            }
            v246 = ((char *)(v236)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
            }
            v247 = ((char *)(v236)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
            }
            v248 = ((char *)(v236)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
            }
            v249 = ((char *)(v236)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v250 = ((char *)(v236)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
            }
            v251 = ((char *)(v236)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v235 = v235 + 272;
        } while (v234 != v235);
        v232 = *(ptr_u *)&local_f8[8];
    }
    *(uint32_u *)&local_f8[4] = 0;
    if (v232 != NULL) {
        sub_144d9c130(((uint64_t)(v232)));
    }
    *(uint32_u *)&local_f8[44] = 0;
    v252 = *(uint64_u *)&local_f8[48];
    if (v252 != 0) {
        sub_144d9c130(v252);
    }
    return;
}

void sub_141ec84f0(void *a1)
{
    uint32_t v1, v9, v10, v11, v13, v15, v18, v21, v22, v23, v25, v27, v31, v33, v34, v47, v48, v49, v51,
        v53, v57, v60, v61, v62, v64, v66, v78, v79, v80, v82, v84, v89, v93, v94, v95, v97, v99, v102,
        v103, v105, v106, v118;
    uint64_t v2, v3, v12, v14, v16, v24, v26, v28, v32, v35, v37, v41, v42, v43, v50, v52, v54, v56, v63,
        v65, v67, v72, v73, v74, v75, v81, v83, v85, v87, v88, v96, v98, v100, v108, v114, v115;
    struct s_141ec84f0_32 *v4;
    struct s_141ec84f0_33 *v5, *v44, *v90;
    struct s_1450cb0e0_0 *v6, *v19, *v45, *v58, *v76, *v91;
    struct s_141ec84f0_36 *v7, *v20, *v46, *v59, *v77, *v92;
    struct s_141ec84f0_37 *v8;
    bool v17, v29, v55, v68, v86, v101;
    struct s_141ec84f0_34 *v30;
    struct s_141ec84f0_35 *v36;
    void *v38, *v40, *v104, *v107, *v109;
    int32_t v39, v71;
    struct s_141ec84f0_38 *v69;
    struct s_141ec84f0_39 *v70;
    struct s_141ec84f0_40 *v110;
    uint8_t v111, v113, v116;
    struct s_141ec84f0_41 *v112;
    struct s_141ec84f0_42 *v117;
    struct s_1413b42f0_0 *v119;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147612d90)));
    if (*(uint32_u *)&g_147612dc0 != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v2 << 3;
            v4 = ((struct s_1413b4260_0 *)(*(ptr_u *)(*(uint64_u *)&g_147612db8 + v3)));
            v5 = (struct s_141ec84f0_33 *)v4->f0x28_64;
            if (a1 != NULL && v5 != a1) goto continue_b91;
            if (v5 == NULL) {
                v6 = (struct s_1450cb0e0_0 *)v4->f0x18_64;
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    sub_1450cb0e0(v6, ((char *)((void *)v4)) + 24);
                }
                v4->f0x18_64 = 0;
                v7 = (struct s_141ec84f0_36 *)v4->f0x10_64;
                if (v7 != NULL) {
                    sub_1452e2b10(((struct s_1400016d0_33 *)(v7)), v4->f0x8_16);
                }
                v4->f0x10_64 = 0;
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147612d88));
                v9 = ((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32;
                v10 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
                v11 = (v10 & 0x7f000000) != 0 ? v10 : (v9 & 0xffffff) | 0x1000000;
                v12 = v8->f0x20_64;
                v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                v14 = v11 & 0xffffff;
                v15 = v11 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0xffffff) | v15;
                    v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) + 0x100000000) | v14);
                    v17 = v12 == v16;
                    v12 = v17 ? v12 : v16;
                    if (v17) break;
                }
            } else {
                v18 = v5->f0x9c_32;
                if ((uint8_t)sub_1450ea240(v18) == 0) {
                    sub_1452e2b10(((struct s_1400016d0_33 *)(v5)), v4->f0x20_16);
                    v4->f0x28_64 = 0;
                    v19 = (struct s_1450cb0e0_0 *)v4->f0x18_64;
                    if (__builtin_expect(!!(v19 != NULL), 0)) {
                        sub_1450cb0e0(v19, ((char *)((void *)v4)) + 24);
                    }
                    v4->f0x18_64 = 0;
                    v20 = (struct s_141ec84f0_36 *)v4->f0x10_64;
                    if (v20 != NULL) {
                        sub_1452e2b10(((struct s_1400016d0_33 *)(v20)), v4->f0x8_16);
                    }
                    v4->f0x10_64 = 0;
                    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147612d88));
                    v21 = ((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32;
                    v22 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v21 << 2)) & 0x7f000000) | v21) + 0x1000000;
                    v23 = (v22 & 0x7f000000) != 0 ? v22 : (v21 & 0xffffff) | 0x1000000;
                    v24 = v8->f0x20_64;
                    v25 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                    v26 = v23 & 0xffffff;
                    v27 = v23 & 0x7f000000;
                    for (;;) {
                        *(uint32_u *)(v8->f0x28_64 + (v26 << 2)) = ((uint32_t)v24 & 0xffffff) | v27;
                        v28 = atomic_cas64((uint64_t)&v8->f0x20_64, v24, ((v24 & 0xffffffff00000000) + 0x100000000) | v26);
                        v29 = v24 == v28;
                        v24 = v29 ? v24 : v28;
                        if (v29) break;
                    }
                } else {
                    v30 = (struct s_141ec84f0_34 *)sub_144dd7540(v18);
                    if (v30 == NULL) {
                        v31 = v4->f0x0_32;
                    } else {
                        v32 = v30->f0x898_64;
                        if (((v32 == 0) | ((v30->f0x10_8 & 0x20) == 0)) == 0) {
                            v33 = v4->f0x0_32;
                            v34 = (uint32_t)sub_141246980(v33, ((void *)(v32)));
                            if (v34 != -1) {
                                v35 = v34;
                                goto L_b27;
                            }
                            v31 = v33;
                        } else {
                            v31 = v4->f0x0_32;
                        }
                    }
                    if (v31 != 204) {
                        if (__builtin_expect(!!(v4->f0x10_64 != 0), 0)) {
                            v36 = (struct s_141ec84f0_35 *)((void * (*)(FD_ANYARGS))sub_144fdf400)(v18, 255);
                            sub_1413b4310(v4, 0);
                            if (v36 != NULL) {
                                v37 = v4->f0x10_64;
                                if (__builtin_expect(!!(v37 != 0), 1)) {
                                    v38 = ((char *)((void *)v36)) + 768;
                                    sub_140004b40(((struct s_140004b40_0 *)(v38)));
                                    v39 = v36->f0x2fc_32;
                                    if (__builtin_expect(!!(v39 < 1), 1)) {
                                        sub_144d9dab0(((struct s_140004b40_0 *)(v38)));
                                    } else {
                                        v40 = ((char *)((void *)v36)) + 440;
                                        if (*(uint64_u *)(((char *)(v40)) + ((uint32_t)v36->f0x2dc_16 << 4) + 8) == v37) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(v38)));
                                            goto L_b61;
                                        }
                                        v41 = (int64_t)v39 - 1;
                                        v42 = 0;
                                        for (;;) {
                                            if (v41 == v42) {
                                                sub_144d9dab0(((struct s_140004b40_0 *)(v38)));
                                                goto L_b79;
                                            }
                                            v43 = v42 + 1;
                                            if (*(uint64_u *)(((char *)(v40)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v36)) + (v42 << 1) + 734) << 4) + 8) != v37) {
                                                v42 = v43;
                                            } else {
                                                break;
                                            }
                                        }
                                        sub_144d9dab0(((struct s_140004b40_0 *)(v38)));
                                        if (v43 < (uint64_t)v39) goto continue_b91;
                                    }
                                }
                            L_b79:
                                if (*(int8_t *)(v4->f0x10_64 + 40) < 0) goto continue_b91;
                            }
                            v44 = (struct s_141ec84f0_33 *)v4->f0x28_64;
                            if (v44 != NULL) {
                                sub_1452e2b10(((struct s_1400016d0_33 *)(v44)), v4->f0x20_16);
                            }
                            v4->f0x28_64 = 0;
                            v45 = (struct s_1450cb0e0_0 *)v4->f0x18_64;
                            if (__builtin_expect(!!(v45 != NULL), 0)) {
                                sub_1450cb0e0(v45, ((char *)((void *)v4)) + 24);
                            }
                            v4->f0x18_64 = 0;
                            v46 = (struct s_141ec84f0_36 *)v4->f0x10_64;
                            if (__builtin_expect(!!(v46 != NULL), 0)) {
                                sub_1452e2b10(((struct s_1400016d0_33 *)(v46)), v4->f0x8_16);
                            }
                            v4->f0x10_64 = 0;
                            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147612d88));
                            v47 = ((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32;
                            v48 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v47 << 2)) & 0x7f000000) | v47) + 0x1000000;
                            v49 = (v48 & 0x7f000000) != 0 ? v48 : (v47 & 0xffffff) | 0x1000000;
                            v50 = v8->f0x20_64;
                            v51 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                            v52 = v49 & 0xffffff;
                            v53 = v49 & 0x7f000000;
                            for (;;) {
                                *(uint32_u *)(v8->f0x28_64 + (v52 << 2)) = ((uint32_t)v50 & 0xffffff) | v53;
                                v54 = atomic_cas64((uint64_t)&v8->f0x20_64, v50, ((v50 & 0xffffffff00000000) + 0x100000000) | v52);
                                v55 = v50 == v54;
                                if (v50 == v54) goto L_b86;
                                v50 = v55 ? v50 : v54;
                            }
                        }
                        v56 = v4->f0x18_64;
                        v57 = v4->f0x30_32;
                        if (v56 == 0) {
                            if (v57 == 6) {
                                sub_1413b4310(v4, 8);
                                goto continue_b91;
                            }
                            if (__builtin_expect(!!(v57 == 1), 0)) {
                                sub_1413b4310(v4, 8);
                                goto continue_b91;
                            }
                            sub_1452e2b10(((struct s_1400016d0_33 *)(v5)), v4->f0x20_16);
                            v58 = (struct s_1450cb0e0_0 *)v4->f0x18_64;
                            v4->f0x28_64 = 0;
                            if (__builtin_expect(!!(v58 != NULL), 0)) {
                                sub_1450cb0e0(v58, ((char *)((void *)v4)) + 24);
                            }
                            v4->f0x18_64 = 0;
                            v59 = (struct s_141ec84f0_36 *)v4->f0x10_64;
                            if (__builtin_expect(!!(v59 != NULL), 0)) {
                                sub_1452e2b10(((struct s_1400016d0_33 *)(v59)), v4->f0x8_16);
                            }
                            v4->f0x10_64 = 0;
                            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147612d88));
                            v60 = ((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32;
                            v61 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v60 << 2)) & 0x7f000000) | v60) + 0x1000000;
                            v62 = (v61 & 0x7f000000) != 0 ? v61 : (v60 & 0xffffff) | 0x1000000;
                            v63 = v8->f0x20_64;
                            v64 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                            v65 = v62 & 0xffffff;
                            v66 = v62 & 0x7f000000;
                            for (;;) {
                                *(uint32_u *)(v8->f0x28_64 + (v65 << 2)) = ((uint32_t)v63 & 0xffffff) | v66;
                                v67 = atomic_cas64((uint64_t)&v8->f0x20_64, v63, ((v63 & 0xffffffff00000000) + 0x100000000) | v65);
                                v68 = v63 == v67;
                                v63 = v68 ? v63 : v67;
                                if (v68) goto L_b86;
                            }
                        }
                        if (v57 == 4) goto continue_b91;
                        local_54 = v57;
                        local_48 = (uint64_t)&v4->f0x18_64;
                        v69 = (struct s_141ec84f0_38 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v18, 255);
                        v70 = (struct s_141ec84f0_39 *)v69->f0x650_64;
                        v71 = v70->f0x10_32;
                        if (v71 < 0) {
                            v72 = 0;
                        } else {
                            v72 = *(uint64_u *)(((char *)((void *)v70)) + ((int64_t)v71 << 3) + 32);
                        }
                        if (v72 == v56) {
                            v73 = 1;
                            sub_1413b4310(v4, v73);
                        } else {
                            local_50 = (uint64_t)v69;
                            v74 = v70->f0x20_64;
                            if (v74 == 0) {
                                v74 = v70->f0x28_64;
                                if (v74 == 0) {
                                    v74 = v70->f0x30_64;
                                }
                            }
                            if (v74 != v56) {
                                if (*(uint64_u *)(((char *)((void *)v70)) + ((uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_1424b6e50)(v31, 255)   << 3) + 32) == v56) {
                                    v75 = 2;
                                } else if (v70->f0x48_64 == v56) {
                                    v75 = 2;
                                } else {
                                    if ((uint8_t)sub_142571090(((struct s_142571090_0 *)(v69->f0x658_64)), v56) == 0) {
                                        if (__builtin_expect(!!(v57 == 6), 1)) {
                                            sub_1413b4310(v4, 8);
                                            goto continue_b91;
                                        }
                                        if (v57 == 1) {
                                            sub_1413b4310(v4, 8);
                                            goto continue_b91;
                                        }
                                        sub_1452e2b10(((struct s_1400016d0_33 *)(v5)), v4->f0x20_16);
                                        v76 = (struct s_1450cb0e0_0 *)v4->f0x18_64;
                                        v4->f0x28_64 = 0;
                                        if (v76 != NULL) {
                                            sub_1450cb0e0(v76, ((char *)((void *)v4)) + 24);
                                        }
                                        v4->f0x18_64 = 0;
                                        v77 = (struct s_141ec84f0_36 *)v4->f0x10_64;
                                        if (__builtin_expect(!!(v77 != NULL), 0)) {
                                            sub_1452e2b10(((struct s_1400016d0_33 *)(v77)), v4->f0x8_16);
                                        }
                                        v4->f0x10_64 = 0;
                                        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147612d88));
                                        v78 = ((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32;
                                        v79 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v78 << 2)) & 0x7f000000) | v78) + 0x1000000;
                                        v80 = (v79 & 0x7f000000) != 0 ? v79 : (v78 & 0xffffff) | 0x1000000;
                                        v81 = v8->f0x20_64;
                                        v82 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                                        v83 = v80 & 0xffffff;
                                        v84 = v80 & 0x7f000000;
                                        for (;;) {
                                            *(uint32_u *)(v8->f0x28_64 + (v83 << 2)) = ((uint32_t)v81 & 0xffffff) | v84;
                                            v85 = atomic_cas64((uint64_t)&v8->f0x20_64, v81, ((v81 & 0xffffffff00000000) + 0x100000000) | v83);
                                            v86 = v81 == v85;
                                            v81 = v86 ? v81 : v85;
                                            if (v86) goto L_b86;
                                        }
                                    }
                                    v75 = 6;
                                }
                                sub_1413b4310(v4, v75);
                                goto continue_b91;
                            }
                            v87 = 2;
                            sub_1413b4310(v4, v87);
                        }
                    L_b61:
                        goto continue_b91;
                    }
                    v35 = 0xffffffff;
                L_b27:
                    v88 = sub_140be4ed0(v18, v35);
                    sub_1413b4310(v4, (uint32_t)v88);
                    v89 = v4->f0x30_32;
                    if (v89 > 10) goto continue_b91;
                    if (!(((uint32_t)1408 >> (v89 & 0x1f)) & 1)) goto continue_b91;
                    v90 = (struct s_141ec84f0_33 *)v4->f0x28_64;
                    if (v90 != NULL) {
                        sub_1452e2b10(((struct s_1400016d0_33 *)(v90)), v4->f0x20_16);
                    }
                    v4->f0x28_64 = 0;
                    v91 = (struct s_1450cb0e0_0 *)v4->f0x18_64;
                    if (__builtin_expect(!!(v91 != NULL), 0)) {
                        sub_1450cb0e0(v91, ((char *)((void *)v4)) + 24);
                    }
                    v4->f0x18_64 = 0;
                    v92 = (struct s_141ec84f0_36 *)v4->f0x10_64;
                    if (v92 != NULL) {
                        sub_1452e2b10(((struct s_1400016d0_33 *)(v92)), v4->f0x8_16);
                    }
                    v4->f0x10_64 = 0;
                    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147612d88));
                    v93 = ((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32;
                    v94 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v93 << 2)) & 0x7f000000) | v93) + 0x1000000;
                    v95 = (v94 & 0x7f000000) != 0 ? v94 : (v93 & 0xffffff) | 0x1000000;
                    v96 = v8->f0x20_64;
                    v97 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                    v98 = v95 & 0xffffff;
                    v99 = v95 & 0x7f000000;
                    for (;;) {
                        *(uint32_u *)(v8->f0x28_64 + (v98 << 2)) = ((uint32_t)v96 & 0xffffff) | v99;
                        v100 = atomic_cas64((uint64_t)&v8->f0x20_64, v96, ((v96 & 0xffffffff00000000) + 0x100000000) | v98);
                        v101 = v96 == v100;
                        v96 = v101 ? v96 : v100;
                        if (v101) break;
                    }
                }
            }
        L_b86:
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v4);
            }
            v102 = atomic_add32((uint64_t)&g_147612dc0, 0xffffffff);
            v103 = *(uint32_u *)&g_147612db4 - 1;
            if (v103 == v1) {
                *(uint32_u *)&g_147612db4 = v2;
                v1 = v1 - 1;
            } else {
                v104 = *(ptr_u *)&g_147612db8;
                *(uint64_u *)(((char *)(v104)) + v3) = *(uint64_u *)(((char *)(v104)) + ((uint64_t)v103 << 3));
                v105 = v103;
                *(uint32_u *)&g_147612db4 = v105;
                v1 = v1 - 1;
            }
        continue_b91:
            v106 = v1 + 1;
            v1 = v106;
        } while (v1 < *(uint32_u *)&g_147612dc0);
    }
    if (*(uint32_u *)&g_147612dc0 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147612d90))); return;
    }
    v107 = *(ptr_u *)&g_147612db8;
    v108 = 0;
    v109 = (void *)1;
    do {
        v110 = ((struct s_141ec84f0_40 *)(*(ptr_u *)(((char *)(v107)) + (v108 << 3))));
        v111 = a1 == NULL;
        v112 = (struct s_141ec84f0_41 *)v110->f0x28_64;
        v113 = v112 == a1;
        v108 = v108 + 1;
        if (v112 == NULL) goto continue_b115;
        if ((v111 | v113) == 0) goto continue_b115;
        v114 = *(uint32_u *)&g_147612dc0;
        if (v108 < v114) {
            v115 = (uint64_t)v109;
            v116 = 1;
            for (;;) {
                v117 = ((struct s_140309840_32 *)(*(ptr_u *)(((char *)(v107)) + (v115 << 3))));
                if (v117->f0x28_64 != (uint64_t)v112) goto continue_b112;
                v118 = v117->f0x30_32;
                if (v118 == 1 && v110->f0x30_32 != 1) goto continue_b115;
                v116 = v116 & (v118 != 0);
            continue_b112:
                v115 = v115 + 1;
                if (v115 >= *(uint32_u *)&g_147612dc0) {
                    if ((v116 & 1) == 0) goto continue_b115;
                    break;
                }
            }
        }
        v119 = (struct s_1413b42f0_0 *)sub_144ef6280(v112->f0x9c_32);
        sub_1413b42f0(v119, v110->f0x0_32, v110->f0x30_8);
    continue_b115:
        v109 = ((char *)(v109)) + 1;
    } while (v108 < *(uint32_u *)&g_147612dc0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147612d90))); return;
}

void sub_141ec8ec0(void)
{
    struct s_141ec8ec0_32 *v1;
    uint32_t v2, v4, v11, v13, v17, v19, v21, v22, v24, v26, v28, v29, v30, v33, v36, v39, v41, v42, v43,
        v46, v49, v51, v52, v53, v56, v59, v61, v62, v63, v66, v69, v71, v72, v73, v76, v79, v81, v82,
        v83, v86, v89, v91, v92, v93, v96, v99, v101, v102, v103, v106, v109, v111, v112, v113, v116,
        v119, v121, v122, v123, v127, v128, v130, v132, v135, v138, v139, v141, v143, v145, v151, v154,
        v155, v156, v159, v161, v162, v163, v164, v165, v166, v168, v169, v170, v173, v190, v191, v195,
        v196;
    uint64_t v3, v7, v12, v16, v31, v35, v38, v44, v48, v54, v58, v64, v68, v74, v78, v84, v88, v94, v98,
        v104, v108, v114, v118, v124, v131, v134, v137, v142, v147, v148, v171, v172, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v186, v192;
    struct s_141ec8ec0_33 *v5;
    void *v6, *v15, *v18, *v27, *v32, *v40, *v45, *v50, *v55, *v60, *v65, *v70, *v75, *v80, *v85, *v90,
        *v95, *v100, *v105, *v110, *v115, *v120, *v126, *v129, *v140, *v152, *v157, *v160, *v167, *v184,
        *v185, *v187, *v188, *v189, *v193;
    struct s_141ec8ec0_34 *v8;
    v256_t v9;
    struct s_141ec8ec0_35 *v10;
    struct s_141ec8ec0_36 *v14, *v23;
    struct s_141ec8ec0_37 *v20;
    struct s_141ec8ec0_38 *v25;
    bool v34, v47, v57, v67, v77, v87, v97, v107, v117, v133, v153;
    struct s_14175ffc0_0 *v37;
    struct s_141ec8ec0_39 *v125;
    struct s_141ec8ec0_40 *v136;
    struct s_141ec8ec0_41 *v144;
    struct s_141ec8ec0_42 *v146;
    struct s_141ec8ec0_43 *v149;
    uint8_t v150;
    uint128_t v158, v194;
    uint8_t local_15c[52];
    uint8_t local_128[128];
    uint8_t local_a8[64];

    sub_145ef9420();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff000001ce;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 462) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b727f0(v5);
    }
    if (*(uint64_u *)&g_14927f7a8 == 0) {
        v8 = (struct s_141ec8ec0_34 *)sub_144f97130(456);
        if (v8 != NULL) {
            v9 = *(v256_t *)&g_146177900;
            v8->f0x0_8 = 1;
            *(v256_u *)(((char *)((void *)v8)) + 4) = v9;
            *(v256_u *)(((char *)((void *)v8)) + 36) = *(v256_t *)&g_146177920;
            *(v256_u *)(((char *)((void *)v8)) + 68) = *(v256_t *)&g_146177940;
            *(v256_u *)(((char *)((void *)v8)) + 100) = *(v256_t *)&g_146177960;
            *(v256_u *)(((char *)((void *)v8)) + 132) = *(v256_t *)&g_146177980;
            v8->f0xa4_64 = 0x30000000a;
            *(uint64_u *)(((char *)((void *)v8)) + 172) = 0x3f0000003f4ccccd;
            *(uint64_u *)(((char *)((void *)v8)) + 180) = 0x3f0000003e4ccccd;
            v8->f0xbc_64 = 0x3f4ccccd3e99999a;
            v8->f0xc4_32 = 0x41200000;
            *(v256_u *)(((char *)((void *)v8)) + 200) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 232) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 264) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 296) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 328) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 360) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 392) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 424) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)&g_14927f7a8 = v8;
    }
    v10 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff000001e5;
    v11 = v10->f0x4_32 + 1;
    v12 = 0xffffffffffffff40;
    for (;;) {
        v13 = v11 - 1;
        if (v11 == 1) {
            v14 = ((struct s_14157fab0_33 *)(((char *)((void *)v10)) + 96));
            break;
        }
        v15 = (void *)v10->f0x8_64;
        v16 = v12 + 192;
        if (*(uint32_u *)(((char *)(v15)) + v12 + 336) == 485) {
            v14 = ((struct s_14157fab0_33 *)(((char *)(v15)) + v16));
            break;
        }
        v11 = v13;
        v12 = v16;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
    v17 = v14->f0x94_32;
    v18 = ((char *)((void *)v14)) + 148;
    v19 = v17;
    while (v19 != -1) {
        if (__builtin_expect(!!(v14->f0xa1_8 == 0), 0)) {
            sub_14586a4c0(v14, sub_14572bca0(((struct s_1454e8c60_0 *)(*(uint64_u *)&g_14927f7a8 + 408))));
            v19 = *(uint32_u *)v18;
        }
        v20 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v21 = v20->f0x4_32;
        v22 = v19 + 1;
        for (;;) {
            if (v22 >= v21) {
                v14 = ((struct s_14157fab0_33 *)(((char *)((void *)v20)) + 96));
                break;
            }
            v23 = (struct s_141ec8ec0_36 *)(v20->f0x8_64 + (uint64_t)v22 * 192);
            if (v23->f0x90_32 == v14->f0x90_32) {
                v14 = v23;
                break;
            }
            v22 = v22 + 1;
        }
        v24 = v14->f0x94_32;
        v18 = ((char *)((void *)v14)) + 148;
        v19 = v24;
    }
    v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
    v26 = v25->f0x118_32;
    v28 = v26 << 4;
    v27 = (void *)v25->f0x120_64;
    if (v28 == 0) {
        v29 = 0;
    } else {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 1808 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v28 == v30) {
                v29 = v28;
                break;
            }
            v29 = v30;
        }
    }
    v31 = (uint64_t)(v29 >> 4) * 1808 + (v29 & 0xf) * 112;
    if (v31 != (uint64_t)(v26 & 0xfffffff) * 1808) {
        v32 = ((char *)(v27)) + (v31 + 16);
        do {
            sub_1417600f0(((struct s_1417600f0_0 *)(((char *)(v32)) + 8)), *(uint32_u *)v32);
            if (v29 == v28) {
                v33 = v28;
                goto continue_b42;
            }
            v33 = v29 + 1;
            for (;;) {
                v34 = v33 == v28;
                if (v33 >= v28) {
                    if (v34) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v33 >> 4) * 1808 + (v33 & 0xf)))) goto continue_b42;
                v33 = v33 + 1;
            }
            v33 = v28;
        continue_b42:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v35 = (uint64_t)(v33 & 0xf) * 112 + ((uint64_t)(v33 >> 4) * 1808 + (uint64_t)v27);
            v32 = (void *)(v35 + 16);
            v29 = v33;
        } while (v35 != (uint64_t)(v25->f0x118_32 & 0xfffffff) * 1808 + v25->f0x120_64);
    }
    v36 = v25->f0x19c_32;
    if (v36 != 0) {
        v37 = (struct s_14175ffc0_0 *)v25->f0x1a0_64;
        v38 = (uint64_t)v36 << 4;
        do {
            sub_14175ffc0(v37);
            v37 = ((struct s_1400262f0_0 *)(((char *)((void *)v37)) + 16));
            v38 = v38 - 16;
        } while (v38 != 0);
        v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
    }
    v39 = v25->f0xe8_32;
    v41 = v39 << 4;
    v40 = (void *)v25->f0xf0_64;
    if (v41 == 0) {
        v42 = 0;
    } else {
        v42 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) break;
            v43 = v42 + 1;
            if (v41 == v43) {
                v42 = v41;
                break;
            }
            v42 = v43;
        }
    }
    v44 = (uint64_t)(v42 >> 4) * 272 + (uint8_t)(v42 << 4);
    if (v44 != (uint64_t)(v39 & 0xfffffff) * 272) {
        v45 = ((char *)(v40)) + (v44 + 16);
        do {
            sub_1416511d0(((struct class_146393b60 *)(((char *)(v45)) + 4)), *(uint32_u *)v45);
            if (v42 == v41) {
                v46 = v41;
                goto continue_b63;
            }
            v46 = v42 + 1;
            for (;;) {
                v47 = v46 == v41;
                if (v46 >= v41) {
                    if (v47) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) goto continue_b63;
                v46 = v46 + 1;
            }
            v46 = v41;
        continue_b63:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v48 = ((v46 & 0xf) << 4) + ((uint64_t)(v46 >> 4) * 272 + (uint64_t)v40);
            v45 = (void *)(v48 + 16);
            v42 = v46;
        } while (v48 != (uint64_t)(v25->f0xe8_32 & 0xfffffff) * 272 + v25->f0xf0_64);
    }
    v49 = v25->f0xf8_32;
    v51 = v49 << 4;
    v50 = (void *)v25->f0x100_64;
    if (v51 == 0) {
        v52 = 0;
    } else {
        v52 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) break;
            v53 = v52 + 1;
            if (v51 == v53) {
                v52 = v51;
                break;
            }
            v52 = v53;
        }
    }
    v54 = (uint64_t)(v52 >> 4) * 272 + (uint8_t)(v52 << 4);
    if (v54 != (uint64_t)(v49 & 0xfffffff) * 272) {
        v55 = ((char *)(v50)) + (v54 + 16);
        do {
            sub_1416511d0(((struct class_146393b60 *)(((char *)(v55)) + 4)), *(uint32_u *)v55);
            if (v52 == v51) {
                v56 = v51;
                goto continue_b80;
            }
            v56 = v52 + 1;
            for (;;) {
                v57 = v56 == v51;
                if (v56 >= v51) {
                    if (v57) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) goto continue_b80;
                v56 = v56 + 1;
            }
            v56 = v51;
        continue_b80:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v58 = ((v56 & 0xf) << 4) + ((uint64_t)(v56 >> 4) * 272 + (uint64_t)v50);
            v55 = (void *)(v58 + 16);
            v52 = v56;
        } while (v58 != (uint64_t)(v25->f0xf8_32 & 0xfffffff) * 272 + v25->f0x100_64);
    }
    v59 = v25->f0x108_32;
    v61 = v59 << 4;
    v60 = (void *)v25->f0x110_64;
    if (v61 == 0) {
        v62 = 0;
    } else {
        v62 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v60)) + (uint64_t)(v62 >> 4) * 272 + (v62 & 0xf)))) break;
            v63 = v62 + 1;
            if (v61 == v63) {
                v62 = v61;
                break;
            }
            v62 = v63;
        }
    }
    v64 = (uint64_t)(v62 >> 4) * 272 + (uint8_t)(v62 << 4);
    if (v64 != (uint64_t)(v59 & 0xfffffff) * 272) {
        v65 = ((char *)(v60)) + (v64 + 16);
        do {
            sub_1416511d0(((struct class_146393b60 *)(((char *)(v65)) + 4)), *(uint32_u *)v65);
            if (v62 == v61) {
                v66 = v61;
                goto continue_b97;
            }
            v66 = v62 + 1;
            for (;;) {
                v67 = v66 == v61;
                if (v66 >= v61) {
                    if (v67) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v60)) + (uint64_t)(v66 >> 4) * 272 + (v66 & 0xf)))) goto continue_b97;
                v66 = v66 + 1;
            }
            v66 = v61;
        continue_b97:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v68 = ((v66 & 0xf) << 4) + ((uint64_t)(v66 >> 4) * 272 + (uint64_t)v60);
            v65 = (void *)(v68 + 16);
            v62 = v66;
        } while (v68 != (uint64_t)(v25->f0x108_32 & 0xfffffff) * 272 + v25->f0x110_64);
    }
    v69 = v25->f0xd8_32;
    v71 = v69 << 4;
    v70 = (void *)v25->f0xe0_64;
    if (v71 == 0) {
        v72 = 0;
    } else {
        v72 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v72 >> 4) * 1680 + (v72 & 0xf)))) break;
            v73 = v72 + 1;
            if (v71 == v73) {
                v72 = v71;
                break;
            }
            v72 = v73;
        }
    }
    v74 = (uint64_t)(v72 >> 4) * 1680 + (v72 & 0xf) * 104;
    if (v74 != (uint64_t)(v69 & 0xfffffff) * 1680) {
        v75 = ((char *)(v70)) + (v74 + 16);
        do {
            sub_141d40020(((struct s_141d40020_0 *)(((char *)(v75)) + 4)), *(uint32_u *)v75);
            if (v72 == v71) {
                v76 = v71;
                goto continue_b114;
            }
            v76 = v72 + 1;
            for (;;) {
                v77 = v76 == v71;
                if (v76 >= v71) {
                    if (v77) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v76 >> 4) * 1680 + (v76 & 0xf)))) goto continue_b114;
                v76 = v76 + 1;
            }
            v76 = v71;
        continue_b114:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v78 = (uint64_t)(v76 & 0xf) * 104 + ((uint64_t)(v76 >> 4) * 1680 + (uint64_t)v70);
            v75 = (void *)(v78 + 16);
            v72 = v76;
        } while (v78 != (uint64_t)(v25->f0xd8_32 & 0xfffffff) * 1680 + v25->f0xe0_64);
    }
    v79 = v25->f0x148_32;
    v81 = v79 << 4;
    v80 = (void *)v25->f0x150_64;
    if (v81 == 0) {
        v82 = 0;
    } else {
        v82 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v82 >> 4) * 272 + (v82 & 0xf)))) break;
            v83 = v82 + 1;
            if (v81 == v83) {
                v82 = v81;
                break;
            }
            v82 = v83;
        }
    }
    v84 = (uint64_t)(v82 >> 4) * 272 + (uint8_t)(v82 << 4);
    if (v84 != (uint64_t)(v79 & 0xfffffff) * 272) {
        v85 = ((char *)(v80)) + (v84 + 16);
        do {
            sub_1416511d0(((struct class_146393b60 *)(((char *)(v85)) + 4)), *(uint32_u *)v85);
            if (v82 == v81) {
                v86 = v81;
                goto continue_b131;
            }
            v86 = v82 + 1;
            for (;;) {
                v87 = v86 == v81;
                if (v86 >= v81) {
                    if (v87) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) goto continue_b131;
                v86 = v86 + 1;
            }
            v86 = v81;
        continue_b131:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v88 = ((v86 & 0xf) << 4) + ((uint64_t)(v86 >> 4) * 272 + (uint64_t)v80);
            v85 = (void *)(v88 + 16);
            v82 = v86;
        } while (v88 != (uint64_t)(v25->f0x148_32 & 0xfffffff) * 272 + v25->f0x150_64);
    }
    v89 = v25->f0x158_32;
    v91 = v89 << 4;
    v90 = (void *)v25->f0x160_64;
    if (v91 == 0) {
        v92 = 0;
    } else {
        v92 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)(v92 >> 4) * 656 + (v92 & 0xf)))) break;
            v93 = v92 + 1;
            if (v91 == v93) {
                v92 = v91;
                break;
            }
            v92 = v93;
        }
    }
    v94 = (uint64_t)(v92 >> 4) * 656 + (v92 & 0xf) * 40;
    if (v94 != (uint64_t)(v89 & 0xfffffff) * 656) {
        v95 = ((char *)(v90)) + (v94 + 16);
        do {
            sub_143b74020(((struct s_143b74020_0 *)(((char *)(v95)) + 8)), *(uint32_u *)v95);
            if (v92 == v91) {
                v96 = v91;
                goto continue_b148;
            }
            v96 = v92 + 1;
            for (;;) {
                v97 = v96 == v91;
                if (v96 >= v91) {
                    if (v97) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)(v96 >> 4) * 656 + (v96 & 0xf)))) goto continue_b148;
                v96 = v96 + 1;
            }
            v96 = v91;
        continue_b148:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v98 = (uint64_t)(v96 >> 4) * 656 + (uint64_t)v90 + (uint64_t)(v96 & 0xf) * 40;
            v95 = (void *)(v98 + 16);
            v92 = v96;
        } while (v98 != (uint64_t)(v25->f0x158_32 & 0xfffffff) * 656 + v25->f0x160_64);
    }
    v99 = v25->f0x168_32;
    v101 = v99 << 4;
    v100 = (void *)v25->f0x170_64;
    if (v101 == 0) {
        v102 = 0;
    } else {
        v102 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v100)) + (uint64_t)(v102 >> 4) * 528 + (v102 & 0xf)))) break;
            v103 = v102 + 1;
            if (v101 == v103) {
                v102 = v101;
                break;
            }
            v102 = v103;
        }
    }
    v104 = (uint64_t)(v102 >> 4) * 528 + ((v102 & 0xf) << 5);
    if (v104 != (uint64_t)(v99 & 0xfffffff) * 528) {
        v105 = ((char *)(v100)) + (v104 + 16);
        do {
            sub_143b73fc0(((struct s_143b73fc0_0 *)(((char *)(v105)) + 8)), *(uint32_u *)v105);
            if (v102 == v101) {
                v106 = v101;
                goto continue_b165;
            }
            v106 = v102 + 1;
            for (;;) {
                v107 = v106 == v101;
                if (v106 >= v101) {
                    if (v107) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v100)) + (uint64_t)(v106 >> 4) * 528 + (v106 & 0xf)))) goto continue_b165;
                v106 = v106 + 1;
            }
            v106 = v101;
        continue_b165:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v108 = ((v106 & 0xf) << 5) + ((uint64_t)(v106 >> 4) * 528 + (uint64_t)v100);
            v105 = (void *)(v108 + 16);
            v102 = v106;
        } while (v108 != (uint64_t)(v25->f0x168_32 & 0xfffffff) * 528 + v25->f0x170_64);
    }
    v109 = v25->f0x178_32;
    v111 = v109 << 4;
    v110 = (void *)v25->f0x180_64;
    if (v111 == 0) {
        v112 = 0;
    } else {
        v112 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v110)) + (uint64_t)(v112 >> 4) * 528 + (v112 & 0xf)))) break;
            v113 = v112 + 1;
            if (v111 == v113) {
                v112 = v111;
                break;
            }
            v112 = v113;
        }
    }
    v114 = (uint64_t)(v112 >> 4) * 528 + ((v112 & 0xf) << 5);
    if (v114 != (uint64_t)(v109 & 0xfffffff) * 528) {
        v115 = ((char *)(v110)) + (v114 + 16);
        do {
            ((struct class_1461ba660 *)((struct class_1461ba660 *)((uint64_t)v115 + 8)))->vf9(*(uint32_u *)v115);
            if (v112 == v111) {
                v116 = v111;
                goto continue_b182;
            }
            v116 = v112 + 1;
            for (;;) {
                v117 = v116 == v111;
                if (v116 >= v111) {
                    if (v117) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v110)) + (uint64_t)(v116 >> 4) * 528 + (v116 & 0xf)))) goto continue_b182;
                v116 = v116 + 1;
            }
            v116 = v111;
        continue_b182:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v118 = ((v116 & 0xf) << 5) + ((uint64_t)(v116 >> 4) * 528 + (uint64_t)v110);
            v115 = (void *)(v118 + 16);
            v112 = v116;
        } while (v118 != (uint64_t)(v25->f0x178_32 & 0xfffffff) * 528 + v25->f0x180_64);
    }
    v119 = v25->f0x128_32;
    v120 = (void *)v25->f0x130_64;
    v121 = v119 << 4;
    if (v121 == 0) {
        v122 = 0;
    } else {
        v122 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v120)) + (uint64_t)(v122 >> 4) * 1040 + (v122 & 0xf)))) break;
            v123 = v122 + 1;
            if (v121 == v123) {
                v122 = v121;
                break;
            }
            v122 = v123;
        }
    }
    v124 = (uint64_t)(v122 >> 4) * 1040 + ((v122 & 0xf) << 6);
    if (v124 != (uint64_t)(v119 & 0xfffffff) * 1040) {
        v125 = ((struct s_141ec8ec0_39 *)(((char *)(v120)) + (v124 + 16)));
        do {
            v126 = ((char *)((void *)v125)) + 8;
            sub_143b73e10(((struct s_143b73e10_0 *)(v126)), v125->f0x0_64);
            v127 = v125->f0x38_32;
            *(uint32_u *)local_15c = v127;
            if (v127 != -1) {
                sub_141dd0350(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14927f7a8 + 424)), ((struct s_1400155c0_1 *)(local_128)), local_15c);
                v128 = *(uint32_u *)&local_128[12];
                v130 = v128 & 0xf;
                v129 = *(ptr_u *)local_128;
                v131 = v128 >> 4;
                if (*(uint8_t *)&local_128[16] == 1) {
                    *(uint32_u *)(((char *)(v129)) + v131 * 272 + (v130 << 4) + 16) = v127;
                }
                *(ptr_u *)(((char *)(v129)) + v131 * 272 + (v130 << 4) + 24) = v126;
            }
            if (v122 == v121) {
                v132 = v121;
                goto continue_b203;
            }
            v132 = v122 + 1;
            for (;;) {
                v133 = v132 == v121;
                if (v132 >= v121) {
                    if (v133) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v120)) + (uint64_t)(v132 >> 4) * 1040 + (v132 & 0xf)))) goto continue_b203;
                v132 = v132 + 1;
            }
            v132 = v121;
        continue_b203:
            v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
            v134 = ((v132 & 0xf) << 6) + ((uint64_t)(v132 >> 4) * 1040 + (uint64_t)v120);
            v125 = (struct s_141ec8ec0_39 *)(v134 + 16);
            v122 = v132;
        } while (v134 != (uint64_t)(v25->f0x128_32 & 0xfffffff) * 1040 + v25->f0x130_64);
    }
    v135 = v25->f0x13c_32;
    if (v135 != 0) {
        v136 = (struct s_141ec8ec0_40 *)v25->f0x140_64;
        v137 = (uint64_t)v135 * 56;
        do {
            sub_143b73e10(((struct s_143b73e10_0 *)(v136)), 0);
            v138 = v136->f0x30_32;
            *(uint32_u *)local_15c = v138;
            if (v138 == -1) goto continue_b210;
            sub_141dd0350(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14927f7a8 + 424)), ((struct s_1400155c0_1 *)(local_128)), local_15c);
            v139 = *(uint32_u *)&local_128[12];
            v141 = v139 & 0xf;
            v140 = *(ptr_u *)local_128;
            v142 = v139 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_128[16] == 1), 0)) {
                *(uint32_u *)(((char *)(v140)) + v142 * 272 + (v141 << 4) + 16) = v138;
            }
            *(ptr_u *)(((char *)(v140)) + v142 * 272 + (v141 << 4) + 24) = v136;
        continue_b210:
            v136 = ((struct s_140052c00_37 *)(((char *)((void *)v136)) + 56));
            v137 = v137 - 56;
        } while (v137 != 0);
        v25 = ((struct s_141ec8ec0_38 *)(*(ptr_u *)&g_14927f7a8));
    }
    v143 = v25->f0x18c_32;
    if (v143 == 0) {
        return;
    }
    v144 = (struct s_141ec8ec0_41 *)v25->f0x190_64;
    *(ptr_u *)&local_15c[20] = ((char *)((void *)v144)) + ((uint64_t)v143 << 5);
    do {
        *(ptr_u *)&local_15c[12] = v144;
        v145 = v144->f0x4_32;
        if (v145 == 0) goto continue_b247;
        v146 = ((struct s_140001140_32 *)(*(ptr_u *)&local_15c[12]));
        v147 = v146->f0x8_64;
        *(ptr_u *)&local_15c[28] = ((char *)((void *)v146)) + 16;
        *(uint64_u *)&local_15c[36] = v147 + ((uint64_t)v145 << 3);
        do {
            v148 = *(uint64_u *)v147;
            v149 = ((struct s_141ec8ec0_43 *)(*(ptr_u *)&g_14927f7a8));
            *(uint64_u *)&local_15c[44] = v147;
            v150 = (uint8_t)v148 & 0x7f;
            *(uint32_u *)&local_15c[8] = (uint32_t)v148 >> 7;
            *(uint32_u *)&local_15c[4] = ((uint64_t)(uint32_t)v148 & 0xffffffffffffff00) | v150;
            for (;;) {
                v151 = v149->f0x1b8_32;
                v152 = (void *)v149->f0x1c0_64;
                v153 = v151 == 0;
                if (__builtin_expect(!!(v153), 0)) {
                    v154 = 0;
                } else {
                    v155 = v151 - 1;
                    v156 = v155 & *(uint32_u *)&local_15c[8];
                    for (;;) {
                        v157 = ((char *)(v152)) + (uint64_t)v156 * 272;
                        v158 = *(uint128_t *)v157;
                        v159 = movemask8x16(v_eq8x16(v158, v_shuffle8x16((uint128_t)v150, (uint128_t)v150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v159 != 0) {
                            v160 = ((char *)(v157)) + 16;
                            v161 = (uint16_t)v159;
                            do {
                                if (*(uint64_u *)(((char *)(v160)) + (ctz32(v161) << 4)) == v148) goto break_b246;
                                v162 = (v161 - 1) & v161;
                                v161 = v162;
                            } while (v161 != 0);
                        }
                        v163 = movemask8x16(v_select8x16(v158, v_neg8x16(v158), v158) & v_ne8x16(v158, 0));
                        if (v163 != 0) break;
                        v156 = (v156 + 1) & v155;
                    }
                    v164 = v149->f0x1bc_32;
                    if (v164 != v151 * 1392 / 100) {
                        v165 = ctz32(v163);
                        v166 = (v156 << 4) | v165;
                        *(uint8_t *)(((char *)(v157)) + v165) = *(uint32_u *)&local_15c[4];
                        v149->f0x1bc_32 = v149->f0x1bc_32 + 1;
                        v167 = (void *)v149->f0x1c0_64;
                        v168 = v149->f0x1b8_32 << 4;
                        if (v166 == v168) {
                            v169 = v166;
                        } else {
                            v169 = v166;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v167)) + (uint64_t)(v169 >> 4) * 272 + (v169 & 0xf)))) break;
                                v170 = v169 + 1;
                                if (v168 == v170) {
                                    v169 = v168;
                                    break;
                                }
                                v169 = v170;
                            }
                        }
                        v171 = *(uint64_u *)&local_15c[28];
                        v172 = ((v169 & 0xf) << 4) + ((uint64_t)v167 + (uint64_t)(v169 >> 4) * 272);
                        *(uint64_u *)(v172 + 16) = v148;
                        *(uint64_u *)(v172 + 24) = v171;
                        break;
                    }
                    v154 = v164;
                }
                v173 = v154 << 1;
                v174 = mulhi_u64((uint64_t)(v173 < 17 ? 16 : v173) * 100 + 86, 0x2f149902f149903) - 1;
                v175 = (v174 >> 1) | v174;
                v176 = (v175 >> 2) | v175;
                v177 = (v176 >> 4) | v176;
                v178 = (v177 >> 8) | v177;
                v179 = ((v178 >> 16) | v178) + 1;
                v180 = (v179 >> 4) * 272;
                v181 = sub_144d9c140(16, v180);
                v149->f0x1c0_64 = v181;
                v149->f0x1b8_32 = (uint32_t)(v179 >> 4);
                v182 = 0;
                do {
                    *(uint64_u *)(v181 + v182) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v181 + v182))) + 8) = 0x8080808080808080;
                    v182 = v182 + 272;
                } while (v180 != v182);
                if (!v153) {
                    v183 = (uint64_t)v151 * 272 + (uint64_t)v152;
                    v184 = v152;
                    do {
                        v185 = ((char *)(v184)) + 16;
                        v186 = 0;
                        do {
                            v187 = ((char *)(v184)) + v186;
                            if (sub_overflow_s8(0, *(uint8_t *)v187)) goto continue_b238;
                            v188 = (void *)v149->f0x1c0_64;
                            v189 = ((char *)(v185)) + (v186 << 4);
                            v190 = *(uint64_u *)v189;
                            v191 = v149->f0x1b8_32 - 1;
                            v192 = (v190 >> 7) & v191;
                            for (;;) {
                                v193 = ((char *)(v188)) + v192 * 272;
                                v194 = *(uint128_t *)v193;
                                v195 = movemask8x16(v_select8x16(v194, v_neg8x16(v194), v194) & v_ne8x16(v194, 0));
                                if (v195 != 0) break;
                                v192 = ((uint32_t)v192 + 1) & v191;
                            }
                            v196 = ctz32(v195);
                            *(uint8_t *)(((char *)(v193)) + v196) = (uint8_t)v190 & 0x7f;
                            *(uint128_u *)(((char *)(v193)) + (v196 << 4) + 16) = *(uint128_u *)v189;
                            *(uint8_t *)v187 = 128;
                        continue_b238:
                            v186 = v186 + 1;
                        } while (v186 != 16);
                        v184 = ((char *)(v184)) + 272;
                    } while ((uint64_t)v184 != v183);
                }
                if (v152 != NULL) {
                    sub_144d9c130(((uint64_t)(v152)));
                }
            }
        break_b246:
            v147 = *(uint64_u *)&local_15c[44] + 8;
        } while (v147 != *(uint64_u *)&local_15c[36]);
    continue_b247:
        v144 = (struct s_141ec8ec0_41 *)(*(uint64_u *)&local_15c[12] + 32);
    } while ((uint64_t)v144 != *(uint64_u *)&local_15c[20]);
    return;
}

void sub_141eca0d0(void)
{
    uint64_t v1, v4, v8, v16, v17, v18, v19, v35, v46, v47, v51, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v67, v70, v74, v83, v84, v85, v86, v87, v104, v114, v115, v132, v144, v146, v147,
        v149, v175, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v188, v190, v194, v198,
        v215, v238, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v254, v256, v260,
        v265, v289, v290, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v304, v310, v314;
    struct s_141eca0d0_32 *v2;
    uint32_t v3, v5, v10, v11, v13, v14, v15, v20, v21, v23, v25, v28, v30, v31, v32, v33, v34, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v48, v50, v52, v65, v66, v73, v77, v78, v79, v80, v81,
        v82, v88, v89, v90, v91, v94, v97, v99, v100, v101, v102, v103, v105, v106, v107, v108, v109,
        v111, v112, v113, v116, v117, v119, v120, v122, v125, v127, v128, v129, v130, v131, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v145, v151, v155, v156, v157, v159, v160,
        v163, v164, v165, v166, v168, v169, v170, v172, v173, v174, v176, v191, v193, v197, v199, v200,
        v201, v204, v205, v208, v210, v211, v212, v214, v218, v219, v220, v222, v223, v226, v228, v229,
        v230, v231, v232, v233, v234, v236, v237, v239, v252, v253, v259, v263, v264, v266, v269, v270,
        v271, v273, v274, v277, v279, v280, v281, v282, v283, v284, v286, v287, v288, v291, v308, v309,
        v313, v315, v316, v317;
    struct s_141eca0d0_33 *v6;
    void *v7, *v12, *v22, *v26, *v29, *v53, *v68, *v69, *v71, *v72, *v75, *v92, *v95, *v98, *v110, *v118,
        *v123, *v126, *v150, *v152, *v153, *v161, *v167, *v171, *v187, *v189, *v192, *v195, *v202, *v206,
        *v209, *v216, *v224, *v227, *v235, *v251, *v255, *v257, *v258, *v261, *v267, *v275, *v278, *v285,
        *v302, *v303, *v305, *v306, *v307, *v311;
    struct s_141eca0d0_34 *v9;
    uint8_t v24, v93, v121, v158, v221, v272;
    uint128_t v27, v76, v96, v124, v162, v196, v203, v207, v225, v262, v276, v312;
    bool v49, v154, v217, v268, v318;
    struct s_141eca0d0_35 *v148;
    struct s_141eca0d0_36 *v213;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    sub_145c72230();
    v1 = sub_144f97130(64);
    if (v1 != 0) {
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)&g_147894c58 = v1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff00000223;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = ((struct s_140061300_0 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(((char *)(v7)) + v4 + 336) == 547) {
            v6 = ((struct s_140061300_0 *)(((char *)(v7)) + v8));
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
    if (__builtin_expect(!!(v6->f0x94_32 != -1), 0)) {
        sub_145a4d370(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v6, *(uint64_u *)&g_147894c58);
    }
    v9 = ((struct s_141eca0d0_34 *)(*(ptr_u *)&g_147894c58));
    v10 = v9->f0x14_32;
    if (*(uint32_u *)&g_147894c18 * 1392 / 100 < v10) {
        sub_14277dac0(v10);
        v9 = ((struct s_141eca0d0_34 *)(*(ptr_u *)&g_147894c58));
    }
    v11 = v9->f0x10_32;
    v13 = v11 << 4;
    v12 = (void *)v9->f0x18_64;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 != v16) {
        local_160 = (uint64_t)v12;
        local_150 = v16 + 16;
        v18 = v17 + 16;
        do {
            v19 = v18 + (uint64_t)v12;
            for (;;) {
                v20 = *(uint32_u *)&g_147894c18;
                if (v20 != 0) {
                    v21 = *(uint32_u *)v19;
                    v22 = *(ptr_u *)&g_147894c20;
                    v23 = v20 - 1;
                    v24 = (uint8_t)v21 & 0x7f;
                    v25 = (v21 >> 7) & v23;
                    for (;;) {
                        v26 = ((char *)(v22)) + (uint64_t)v25 * 0x30790;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = ((char *)(v26)) + 16;
                            v30 = (uint16_t)v28;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 0x3078) != v21) goto continue_141eca2f2;
                                v32 = v20 << 4;
                                v33 = v31 | (v25 << 4);
                                if (v33 == v32) goto break_b41;
                                v34 = v32 - 1;
                                v35 = v33;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)((uint32_t)v35 >> 4) * 0x30790 + ((uint32_t)v35 & 0xf)))) goto break_b41;
                                    if (v34 == (uint32_t)v35) goto break_b41;
                                    v35 = (uint32_t)(v35 + 1);
                                }
                            continue_141eca2f2:
                                v36 = (v30 - 1) & v30;
                                v30 = v36;
                            } while (v30 != 0);
                        }
                        v37 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v37 != 0) break;
                        v25 = (v25 + 1) & v23;
                    }
                    v38 = *(uint32_u *)&g_147894c1c;
                    if (__builtin_expect(!!(v38 == v20 * 1392 / 100), 0)) {
                        v39 = v38;
                        goto continue_b30;
                    }
                    v40 = ctz32(v37);
                    v41 = v20 << 4;
                    v42 = (v25 << 4) | v40;
                    *(uint8_t *)(((char *)(v26)) + v40) = v24;
                    *(uint32_u *)&g_147894c1c = v38 + 1;
                    if (__builtin_expect(!!(v42 == v41), 0)) {
                        v43 = v41;
                    } else {
                        v44 = v42;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v44 >> 4) * 0x30790 + (v44 & 0xf)))) {
                                v43 = v44;
                                goto L_b40;
                            }
                            v45 = v44 + 1;
                            v44 = v45;
                        } while (v41 != v44);
                        v43 = v41;
                    }
                L_b40:
                    v46 = (uint64_t)(v43 & 0xf) * 0x3078 + ((uint64_t)v22 + (uint64_t)(v43 >> 4) * 0x30790);
                    *(uint32_u *)(v46 + 16) = *(uint32_u *)v19;
                    sub_14277d580(((struct s_14277d580_0 *)(v46 + 24)), ((void *)(v19 + 4)));
                    break;
                }
                v39 = 0;
            continue_b30:
                sub_14277dac0(v39 << 1);
            }
        break_b41:
            v12 = (void *)local_160;
            v47 = local_150;
            if (__builtin_expect(!!(v14 == v13), 0)) {
                v48 = v13;
                goto continue_b49;
            }
            v48 = v14 + 1;
            for (;;) {
                v49 = v48 == v13;
                if (v48 >= v13) {
                    if (v49) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) goto continue_b49;
                v48 = v48 + 1;
            }
            v48 = v13;
        continue_b49:
            v18 = (uint64_t)(v48 >> 4) * 272 + (uint8_t)(v48 << 4) + 16;
            v14 = v48;
        } while (v18 != v47);
        v9 = ((struct s_141eca0d0_34 *)(*(ptr_u *)&g_147894c58));
    }
    v50 = v9->f0x34_32;
    if (*(uint32_u *)&g_147894c28 * 1392 / 100 >= v50) {
        v51 = v50;
    } else {
        sub_14277dc70(v50);
        v9 = ((struct s_141eca0d0_34 *)(*(ptr_u *)&g_147894c58));
        v51 = v9->f0x34_32;
    }
    v52 = *(uint32_u *)&g_147894c38;
    if (v52 * 1392 / 100 < (uint32_t)v51) {
        v53 = *(ptr_u *)&g_147894c40;
        v54 = mulhi_u64((uint64_t)((uint32_t)v51 > 16 ? (uint32_t)v51 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v55 = (v54 >> 1) | v54;
        v56 = (v55 >> 2) | v55;
        v57 = (v56 >> 4) | v56;
        v58 = (v57 >> 8) | v57;
        v59 = (v58 >> 16) | v58;
        v60 = ((v59 >> 32) | v59) + 1;
        v61 = v60 >> 4;
        v62 = v61 * 272;
        v63 = sub_144d9c140(16, v62);
        *(uint64_u *)&g_147894c40 = v63;
        *(uint32_u *)&g_147894c38 = (uint32_t)(v60 >> 4);
        v64 = 0;
        do {
            *(uint64_u *)(v63 + v64) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v63 + v64))) + 8) = 0x8080808080808080;
            v64 = v64 + 272;
        } while (v62 != v64);
        if (v52 != 0) {
            v65 = v61 + 0x1ffffff;
            v66 = v61 - 1;
            v67 = (uint64_t)v52 * 272 + (uint64_t)v53;
            v68 = v53;
            do {
                v69 = ((char *)(v68)) + 16;
                v70 = 0;
                do {
                    v71 = ((char *)(v68)) + v70;
                    if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b64;
                    v72 = ((char *)(v69)) + (v70 << 4);
                    v73 = *(uint32_u *)v72;
                    v74 = (v73 >> 7) & v65;
                    for (;;) {
                        v75 = (void *)(v63 + v74 * 272);
                        v76 = *(uint128_t *)v75;
                        v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                        if (v77 != 0) break;
                        v74 = ((uint32_t)v74 + 1) & v66;
                    }
                    v78 = ctz32(v77);
                    *(uint8_t *)(((char *)(v75)) + v78) = (uint8_t)v73 & 0x7f;
                    *(uint128_u *)(((char *)(v75)) + (v78 << 4) + 16) = *(uint128_u *)v72;
                    *(uint8_t *)v71 = 128;
                continue_b64:
                    v70 = v70 + 1;
                } while (v70 != 16);
                v68 = ((char *)(v68)) + 272;
            } while ((uint64_t)v68 != v67);
        }
        if (v53 != NULL) {
            sub_144d9c130(((uint64_t)(v53)));
        }
        v9 = ((struct s_141eca0d0_34 *)(*(ptr_u *)&g_147894c58));
        v51 = v9->f0x34_32;
    }
    if (*(uint32_u *)&g_147894c48 * 1392 / 100 < (uint32_t)v51) {
        sub_14277de10(v51);
        v9 = ((struct s_141eca0d0_34 *)(*(ptr_u *)&g_147894c58));
    }
    v79 = v9->f0x30_32;
    local_168 = v9->f0x38_64;
    v80 = v79 << 4;
    if (v80 == 0) {
        v81 = 0;
    } else {
        v81 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v81 & 0xf) + ((uint64_t)(v81 >> 4) * 912 + local_168)))) break;
            v82 = v81 + 1;
            if (__builtin_expect(!!(v80 == v82), 1)) {
                v81 = v80;
                break;
            }
            v81 = v82;
        }
    }
    v83 = (uint64_t)(v79 & 0xfffffff) * 912;
    local_138 = v83;
    v84 = (uint64_t)(v81 >> 4) * 912 + (v81 & 0xf) * 56;
    if (__builtin_expect(!!(v84 == v83), 0)) {
        return;
    }
    local_138 = local_138 + 16;
    local_144 = v80;
    v85 = v84 + 16;
    do {
        v86 = local_168;
        local_170 = v85;
        v87 = *(uint64_u *)(v86 + v85 + 32);
        if (v87 != 0) {
            for (;;) {
                v88 = *(uint32_u *)&g_147894c28;
                if (v88 == 0) {
                    v89 = 0;
                } else {
                    v90 = v88 - 1;
                    v91 = *(uint32_u *)(local_168 + local_170);
                    v92 = *(ptr_u *)&g_147894c30;
                    v93 = (uint8_t)v91 & 0x7f;
                    v94 = (v91 >> 7) & v90;
                    for (;;) {
                        v95 = ((char *)(v92)) + (uint64_t)v94 * 0x30790;
                        v96 = *(uint128_t *)v95;
                        v97 = movemask8x16(v_eq8x16(v96, v_shuffle8x16((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v97 != 0) {
                            v98 = ((char *)(v95)) + 16;
                            v99 = (uint16_t)v97;
                            do {
                                v100 = ctz32(v99);
                                if (*(uint32_u *)(((char *)(v98)) + (uint64_t)v100 * 0x3078) != v91) goto continue_141eca761;
                                v101 = v88 << 4;
                                v102 = v100 | (v94 << 4);
                                if (v102 == v101) goto L_b101;
                                v103 = v101 - 1;
                                v104 = v102;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v92)) + (uint64_t)((uint32_t)v104 >> 4) * 0x30790 + ((uint32_t)v104 & 0xf)))) goto L_b101;
                                    if (v103 == (uint32_t)v104) goto L_b101;
                                    v104 = (uint32_t)(v104 + 1);
                                }
                            continue_141eca761:
                                v105 = (v99 - 1) & v99;
                                v99 = v105;
                            } while (v99 != 0);
                        }
                        v106 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                        if (v106 != 0) break;
                        v94 = (v94 + 1) & v90;
                    }
                    v107 = *(uint32_u *)&g_147894c2c;
                    if (v107 != v88 * 1392 / 100) break;
                    v89 = v107;
                }
                sub_14277dc70(v89 << 1);
            }
            v108 = ctz32(v106);
            *(uint8_t *)(((char *)(v95)) + v108) = v93;
            *(uint32_u *)&g_147894c2c = *(uint32_u *)&g_147894c2c + 1;
            v109 = (v94 << 4) | v108;
            v110 = *(ptr_u *)&g_147894c30;
            v111 = *(uint32_u *)&g_147894c28 << 4;
            if (v109 == v111) {
                v112 = v109;
            } else {
                v112 = v109;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v110)) + (uint64_t)(v112 >> 4) * 0x30790 + (v112 & 0xf)))) break;
                    v113 = v112 + 1;
                    if (v111 == v113) {
                        v112 = v111;
                        break;
                    }
                    v112 = v113;
                }
            }
            v114 = (uint64_t)(v112 & 0xf) * 0x3078 + ((uint64_t)v110 + (uint64_t)(v112 >> 4) * 0x30790);
            *(uint32_u *)(v114 + 16) = *(uint32_u *)(local_168 + local_170);
            sub_14277d580(((struct s_14277d580_0 *)(v114 + 24)), ((void *)(v87)));
        }
    L_b101:
        v115 = local_170;
        local_140 = v81;
        for (;;) {
            v116 = *(uint32_u *)&g_147894c48;
            if (v116 == 0) {
                v117 = 0;
            } else {
                v118 = *(ptr_u *)&g_147894c50;
                v119 = v116 - 1;
                v120 = *(uint32_u *)(local_168 + v115);
                v121 = (uint8_t)v120 & 0x7f;
                v122 = (v120 >> 7) & v119;
                for (;;) {
                    v123 = ((char *)(v118)) + (uint64_t)v122 * 400;
                    v124 = *(uint128_t *)v123;
                    v125 = movemask8x16(v_eq8x16(v124, v_shuffle8x16((uint128_t)v121, (uint128_t)v121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v125 != 0), 0)) {
                        v126 = ((char *)(v123)) + 16;
                        v127 = (uint16_t)v125;
                        do {
                            v128 = ctz32(v127);
                            if (*(uint32_u *)(((char *)(v126)) + (uint64_t)v128 * 24) != v120) goto continue_141eca8e4;
                            v129 = v116 << 4;
                            v130 = v128 | (v122 << 4);
                            v131 = v130;
                            while (v129 != v131) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v118)) + (uint64_t)(v131 >> 4) * 400 + (v131 & 0xf)))) {
                                    v132 = local_170;
                                    v133 = 0;
                                    v134 = v131;
                                    goto break_b127;
                                }
                                v135 = v131 + 1;
                                v131 = v135;
                            }
                            v132 = local_170;
                            v133 = 0;
                            v134 = v129;
                            goto break_b127;
                        continue_141eca8e4:
                            v136 = (v127 - 1) & v127;
                            v127 = v136;
                        } while (v127 != 0);
                    }
                    v137 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                    if (v137 != 0) break;
                    v122 = (v122 + 1) & v119;
                }
                v138 = *(uint32_u *)&g_147894c4c;
                if (__builtin_expect(!!(v138 != v116 * 1392 / 100), 1)) {
                    v139 = ctz32(v137);
                    v140 = v116 << 4;
                    v141 = (v122 << 4) | v139;
                    *(uint8_t *)(((char *)(v123)) + v139) = v121;
                    *(uint32_u *)&g_147894c4c = v138 + 1;
                    if (v141 != v140) {
                        v132 = local_170;
                        v142 = v141;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v118)) + (uint64_t)(v142 >> 4) * 400 + (v142 & 0xf)))) {
                                v134 = v142;
                                goto L_b126;
                            }
                            v143 = v142 + 1;
                            v142 = v143;
                        } while (v140 != v142);
                        v134 = v140;
                    } else {
                        v134 = v140;
                        v132 = local_170;
                    }
                L_b126:
                    v144 = (uint64_t)(v134 >> 4) * 400 + (uint64_t)v118 + (uint64_t)(v134 & 0xf) * 24;
                    *(uint32_u *)(v144 + 16) = *(uint32_u *)(local_168 + v132);
                    *(uint128_u *)(v144 + 24) = 0;
                    v133 = ((uint64_t)v123 & 0xffffffffffffff00) | 1;
                    break;
                }
                v117 = v138;
                v115 = local_170;
            }
            sub_14277de10(v117 << 1);
        }
    break_b127:
        v145 = *(uint32_u *)(local_168 + v132 + 44);
        if (__builtin_expect(!!(v145 != 0), 1)) {
            v146 = local_168;
            v147 = local_170;
            local_13c = v133;
            v148 = ((struct s_14011cb40_33 *)(*(ptr_u *)(v146 + v147 + 48)));
            local_130 = (uint64_t)v145 * 56 + (uint64_t)v148;
            v149 = (uint64_t)v118 + (uint64_t)(v134 >> 4) * 400 + (uint64_t)(v134 & 0xf) * 24;
            v150 = (void *)(v149 + 24);
            do {
                if (__builtin_expect(!!((uint8_t)v133 != 0), 1)) {
                    for (;;) {
                        v151 = *(uint32_u *)v150;
                        v152 = (void *)(v149 + 32);
                        v153 = *(ptr_u *)v152;
                        v154 = v151 == 0;
                        if (v154) {
                            v155 = 0;
                        } else {
                            v156 = v148->f0x0_32;
                            v157 = v151 - 1;
                            v158 = (uint8_t)v156 & 0x7f;
                            v159 = v156 >> 7;
                            for (;;) {
                                v160 = v159 & v157;
                                v161 = ((char *)(v153)) + (uint64_t)v160 * 144;
                                v162 = *(uint128_t *)v161;
                                v163 = movemask8x16(v_eq8x16(v162, v_shuffle8x16((uint128_t)v158, (uint128_t)v158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v163 != 0), 0)) {
                                    v164 = (uint16_t)v163;
                                    do {
                                        if (*(uint32_u *)(((char *)(v161)) + ((uint64_t)ctz32(v164) << 3) + 16) == v156) goto break_b159;
                                        v165 = (v164 - 1) & v164;
                                        v164 = v165;
                                    } while (v164 != 0);
                                }
                                v166 = movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0));
                                if (v166 == 0) goto continue_141ecaad2;
                                v167 = (void *)(v149 + 28);
                                v168 = *(uint32_u *)v167;
                                if (v168 == v151 * 1392 / 100) {
                                    v155 = v168;
                                    break;
                                }
                                v169 = ctz32(v166);
                                *(uint8_t *)(((char *)(v161)) + v169) = v158;
                                *(uint32_u *)v167 = *(uint32_u *)v167 + 1;
                                v170 = (v160 << 4) | v169;
                                v171 = *(ptr_u *)v152;
                                v172 = *(uint32_u *)v150 << 4;
                                if (v170 == v172) {
                                    v173 = v170;
                                } else {
                                    v173 = v170;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v171)) + (uint64_t)(v173 >> 4) * 144 + (v173 & 0xf)))) break;
                                        v174 = v173 + 1;
                                        if (v172 == v174) {
                                            v173 = v172;
                                            break;
                                        }
                                        v173 = v174;
                                    }
                                }
                                v175 = (uint64_t)v171 + (uint64_t)(v173 >> 4) * 144 + ((uint64_t)(v173 & 0xf) << 3);
                                *(uint32_u *)(v175 + 16) = v148->f0x0_32;
                                *(uint32_u *)(v175 + 20) = 0;
                                goto break_b159;
                            continue_141ecaad2:
                                v159 = v160 + 1;
                            }
                        }
                        v176 = v155 << 1;
                        v177 = mulhi_u64((uint64_t)(v176 < 17 ? 16 : v176) * 100 + 86, 0x2f149902f149903) - 1;
                        v178 = (v177 >> 1) | v177;
                        v179 = (v178 >> 2) | v178;
                        v180 = (v179 >> 4) | v179;
                        v181 = (v180 >> 8) | v180;
                        v182 = ((v181 >> 16) | v181) + 1;
                        v183 = (v182 & 0xfffffffffffffff0) * 9;
                        v184 = sub_144d9c140(16, v183);
                        *(uint64_u *)v152 = v184;
                        *(uint32_u *)v150 = (uint32_t)(v182 >> 4);
                        v185 = 0;
                        do {
                            *(uint64_u *)(v184 + v185) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v184 + v185))) + 8) = 0x8080808080808080;
                            v185 = v185 + 144;
                        } while (v183 != v185);
                        if (!v154) {
                            v186 = (uint64_t)v151 * 144 + (uint64_t)v153;
                            v187 = v153;
                            do {
                                v188 = 0;
                                do {
                                    v189 = ((char *)(v187)) + v188;
                                    if (sub_overflow_s8(0, *(uint8_t *)v189)) goto continue_b151;
                                    v190 = (uint64_t)v187 + (v188 << 3) + 16;
                                    v191 = *(uint32_u *)v190;
                                    v193 = *(uint32_u *)v150 - 1;
                                    v192 = *(ptr_u *)v152;
                                    v194 = (v191 >> 7) & v193;
                                    for (;;) {
                                        v195 = ((char *)(v192)) + v194 * 144;
                                        v196 = *(uint128_t *)v195;
                                        v197 = movemask8x16(v_select8x16(v196, v_neg8x16(v196), v196) & v_ne8x16(v196, 0));
                                        if (v197 != 0) break;
                                        v194 = ((uint32_t)v194 + 1) & v193;
                                    }
                                    v198 = ctz32(v197);
                                    *(uint8_t *)(((char *)(v195)) + v198) = (uint8_t)v191 & 0x7f;
                                    *(uint64_u *)(((char *)(v195)) + (v198 << 3) + 16) = *(uint64_u *)v190;
                                    *(uint8_t *)v189 = 128;
                                continue_b151:
                                    v188 = v188 + 1;
                                } while (v188 != 16);
                                v187 = ((char *)(v187)) + 144;
                            } while ((uint64_t)v187 != v186);
                        }
                        if (v153 != NULL) {
                            sub_144d9c130(((uint64_t)(v153)));
                        }
                    }
                }
            break_b159:
                if (v148->f0x10_64 == 0) goto L_b231;
                local_158 = (uint64_t)v148;
                v199 = *(uint32_u *)&g_147894c38;
                if (v199 != 0) {
                    v200 = v199 - 1;
                    v201 = *(uint32_u *)(local_168 + local_170);
                    v202 = *(ptr_u *)&g_147894c40;
                    v203 = (uint8_t)v201 & 0x7f;
                    v204 = v201 >> 7;
                    for (;;) {
                        v205 = v204 & v200;
                        v206 = ((char *)(v202)) + (uint64_t)v205 * 272;
                        v207 = *(uint128_t *)v206;
                        v208 = movemask8x16(v_eq8x16(v207, v_shuffle8x16(v203, v203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v208 != 0) {
                            v209 = ((char *)(v206)) + 16;
                            v210 = (uint16_t)v208;
                            do {
                                v211 = ctz32(v210);
                                if (*(uint32_u *)(((char *)(v209)) + (v211 << 4)) != v201) goto continue_141ecad1e;
                                v212 = (v205 << 4) | v211;
                                if (v212 == -1) goto break_b170;
                                v213 = ((struct s_140003fc0_0 *)(*(ptr_u *)(((char *)(v202)) + (uint64_t)(v212 >> 4) * 272 + ((v211 & 0xf) << 4) + 24)));
                                goto L_b201;
                            continue_141ecad1e:
                                v214 = (v210 - 1) & v210;
                                v210 = v214;
                            } while (v210 != 0);
                        }
                        if (movemask8x16(v_select8x16(v207, v_neg8x16(v207), v207) & v_ne8x16(v207, 0)) != 0) break;
                        v204 = v205 + 1;
                    }
                }
            break_b170:
                v213 = (struct s_141eca0d0_36 *)sub_144f97130(16);
                if (v213 == NULL) {
                    v215 = v199;
                } else {
                    *(uint128_u *)v213 = 0;
                    v215 = v199;
                }
                for (;;) {
                    v216 = *(ptr_u *)&g_147894c40;
                    local_160 = (uint64_t)v216;
                    v217 = (uint32_t)v215 == 0;
                    if (v217) {
                        v218 = 0;
                    } else {
                        v219 = v215 - 1;
                        v220 = *(uint32_u *)(local_168 + local_170);
                        v221 = (uint8_t)v220 & 0x7f;
                        v222 = v220 >> 7;
                        for (;;) {
                            v223 = v222 & v219;
                            v224 = ((char *)(v216)) + (uint64_t)v223 * 272;
                            v225 = *(uint128_t *)v224;
                            v226 = movemask8x16(v_eq8x16(v225, v_shuffle8x16((uint128_t)v221, (uint128_t)v221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v226 != 0), 1)) {
                                v227 = ((char *)(v224)) + 16;
                                v228 = (uint16_t)v226;
                                do {
                                    if (*(uint32_u *)(((char *)(v227)) + (ctz32(v228) << 4)) == v220) goto L_b201;
                                    v229 = (v228 - 1) & v228;
                                    v228 = v229;
                                } while (v228 != 0);
                            }
                            v230 = movemask8x16(v_select8x16(v225, v_neg8x16(v225), v225) & v_ne8x16(v225, 0));
                            if (v230 == 0) goto continue_141ecae00;
                            v231 = *(uint32_u *)&g_147894c3c;
                            if (v231 == (uint32_t)v215 * 1392 / 100) {
                                v218 = v231;
                                break;
                            }
                            v232 = ctz32(v230);
                            v233 = (uint32_t)v215 << 4;
                            *(uint8_t *)(((char *)(v224)) + v232) = v221;
                            v234 = (v223 << 4) | v232;
                            v235 = (void *)local_160;
                            *(uint32_u *)&g_147894c3c = v231 + 1;
                            if (__builtin_expect(!!(v234 == v233), 1)) {
                                v236 = v234;
                            } else {
                                v236 = v234;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v235)) + (uint64_t)(v236 >> 4) * 272 + (v236 & 0xf)))) break;
                                    v237 = v236 + 1;
                                    if (v233 == v237) {
                                        v236 = v233;
                                        break;
                                    }
                                    v236 = v237;
                                }
                            }
                            v238 = ((v236 & 0xf) << 4) + ((uint64_t)v235 + (uint64_t)(v236 >> 4) * 272);
                            *(uint32_u *)(v238 + 16) = *(uint32_u *)(local_168 + local_170);
                            *(ptr_u *)(v238 + 24) = v213;
                            goto L_b201;
                        continue_141ecae00:
                            v222 = v223 + 1;
                            v216 = (void *)local_160;
                        }
                    }
                    v239 = v218 << 1;
                    v240 = mulhi_u64((uint64_t)(v239 < 17 ? 16 : v239) * 100 + 86, 0x2f149902f149903) - 1;
                    v241 = (v240 >> 1) | v240;
                    v242 = (v241 >> 2) | v241;
                    v243 = (v242 >> 4) | v242;
                    v244 = (v243 >> 8) | v243;
                    v245 = ((v244 >> 16) | v244) + 1;
                    v246 = v245 >> 4;
                    v247 = v246 * 272;
                    v248 = sub_144d9c140(16, v247);
                    *(uint64_u *)&g_147894c40 = v248;
                    local_150 = v246;
                    *(uint32_u *)&g_147894c38 = (uint32_t)(v245 >> 4);
                    v249 = 0;
                    do {
                        *(uint64_u *)(v248 + v249) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v248 + v249))) + 8) = 0x8080808080808080;
                        v249 = v249 + 272;
                    } while (v247 != v249);
                    if (!v217) {
                        v250 = local_150;
                        v251 = (void *)local_160;
                        v252 = v250 + 0x1ffffff;
                        v253 = (uint32_t)v250 - 1;
                        v254 = (uint64_t)(uint32_t)v215 * 272 + (uint64_t)v251;
                        do {
                            v255 = ((char *)(v251)) + 16;
                            v256 = 0;
                            do {
                                v257 = ((char *)(v251)) + v256;
                                if (sub_overflow_s8(0, *(uint8_t *)v257)) goto continue_b193;
                                v258 = ((char *)(v255)) + (v256 << 4);
                                v259 = *(uint32_u *)v258;
                                v260 = (v259 >> 7) & v252;
                                for (;;) {
                                    v261 = (void *)(v248 + v260 * 272);
                                    v262 = *(uint128_t *)v261;
                                    v263 = movemask8x16(v_select8x16(v262, v_neg8x16(v262), v262) & v_ne8x16(v262, 0));
                                    if (v263 != 0) break;
                                    v260 = ((uint32_t)v260 + 1) & v253;
                                }
                                v264 = ctz32(v263);
                                *(uint8_t *)(((char *)(v261)) + v264) = (uint8_t)v259 & 0x7f;
                                *(uint128_u *)(((char *)(v261)) + (v264 << 4) + 16) = *(uint128_u *)v258;
                                *(uint8_t *)v257 = 128;
                            continue_b193:
                                v256 = v256 + 1;
                            } while (v256 != 16);
                            v251 = ((char *)(v251)) + 272;
                        } while ((uint64_t)v251 != v254);
                    }
                    v265 = local_160;
                    if (v265 == 0) {
                        v215 = local_150;
                    } else {
                        sub_144d9c130(v265);
                        v215 = *(uint32_u *)&g_147894c38;
                    }
                }
            L_b201:
                v148 = (struct s_141eca0d0_35 *)local_158;
                local_160 = v148->f0x10_64;
                for (;;) {
                    v266 = v213->f0x0_32;
                    v267 = (void *)v213->f0x8_64;
                    v268 = v266 == 0;
                    if (__builtin_expect(!!(v268), 0)) {
                        v269 = 0;
                    } else {
                        v270 = v148->f0x0_32;
                        v271 = v266 - 1;
                        v272 = (uint8_t)v270 & 0x7f;
                        v273 = v270 >> 7;
                        for (;;) {
                            v274 = v273 & v271;
                            v275 = ((char *)(v267)) + (uint64_t)v274 * 0x30790;
                            v276 = *(uint128_t *)v275;
                            v277 = movemask8x16(v_eq8x16(v276, v_shuffle8x16((uint128_t)v272, (uint128_t)v272, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v277 != 0) {
                                v278 = ((char *)(v275)) + 16;
                                v279 = (uint16_t)v277;
                                do {
                                    if (*(uint32_u *)(((char *)(v278)) + (uint64_t)ctz32(v279) * 0x3078) == v270) goto L_b231;
                                    v280 = (v279 - 1) & v279;
                                    v279 = v280;
                                } while (v279 != 0);
                            }
                            v281 = movemask8x16(v_select8x16(v276, v_neg8x16(v276), v276) & v_ne8x16(v276, 0));
                            if (v281 == 0) goto continue_141ecb092;
                            v282 = v213->f0x4_32;
                            if (v282 == v266 * 1392 / 100) {
                                v269 = v282;
                                break;
                            }
                            v283 = ctz32(v281);
                            *(uint8_t *)(((char *)(v275)) + v283) = v272;
                            v213->f0x4_32 = v213->f0x4_32 + 1;
                            v284 = (v274 << 4) | v283;
                            v285 = (void *)v213->f0x8_64;
                            v286 = v213->f0x0_32 << 4;
                            if (v284 == v286) {
                                v287 = v284;
                            } else {
                                v287 = v284;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v285)) + (uint64_t)(v287 >> 4) * 0x30790 + (v287 & 0xf)))) break;
                                    v288 = v287 + 1;
                                    if (v286 == v288) {
                                        v287 = v286;
                                        break;
                                    }
                                    v287 = v288;
                                }
                            }
                            v289 = local_160;
                            v290 = (uint64_t)(v287 & 0xf) * 0x3078 + ((uint64_t)v285 + (uint64_t)(v287 >> 4) * 0x30790);
                            *(uint32_u *)(v290 + 16) = v148->f0x0_32;
                            sub_14277d580(((struct s_14277d580_0 *)(v290 + 24)), ((void *)(v289)));
                            goto L_b231;
                        continue_141ecb092:
                            v273 = v274 + 1;
                        }
                    }
                    v291 = v269 << 1;
                    v292 = mulhi_u64((uint64_t)(v291 < 17 ? 16 : v291) * 100 + 86, 0x2f149902f149903) - 1;
                    v293 = (v292 >> 1) | v292;
                    v294 = (v293 >> 2) | v293;
                    v295 = (v294 >> 4) | v294;
                    v296 = (v295 >> 8) | v295;
                    v297 = ((v296 >> 16) | v296) + 1;
                    v298 = (v297 >> 4) * 0x30790;
                    v299 = sub_144d9c140(16, v298);
                    v213->f0x8_64 = v299;
                    v213->f0x0_32 = (uint32_t)(v297 >> 4);
                    v300 = 0;
                    do {
                        *(uint64_u *)(v299 + v300) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v299 + v300))) + 8) = 0x8080808080808080;
                        v300 = v300 + 0x30790;
                    } while (v298 != v300);
                    if (__builtin_expect(!!(!v268), 0)) {
                        v301 = (uint64_t)v266 * 0x30790 + (uint64_t)v267;
                        v302 = v267;
                        do {
                            v303 = ((char *)(v302)) + 16;
                            v304 = 0;
                            do {
                                v305 = ((char *)(v302)) + v304;
                                if (sub_overflow_s8(0, *(uint8_t *)v305)) goto continue_b223;
                                v306 = (void *)v213->f0x8_64;
                                v307 = ((char *)(v303)) + v304 * 0x3078;
                                v308 = *(uint32_u *)v307;
                                v309 = v213->f0x0_32 - 1;
                                v310 = (v308 >> 7) & v309;
                                for (;;) {
                                    v311 = ((char *)(v306)) + v310 * 0x30790;
                                    v312 = *(uint128_t *)v311;
                                    v313 = movemask8x16(v_select8x16(v312, v_neg8x16(v312), v312) & v_ne8x16(v312, 0));
                                    if (v313 != 0) break;
                                    v310 = ((uint32_t)v310 + 1) & v309;
                                }
                                v314 = ctz32(v313);
                                *(uint8_t *)(((char *)(v311)) + v314) = (uint8_t)v308 & 0x7f;
                                memcpy(((char *)(v311)) + v314 * 0x3078 + 16, v307, 0x3078);
                                *(uint8_t *)v305 = 128;
                            continue_b223:
                                v304 = v304 + 1;
                            } while (v304 != 16);
                            v302 = ((char *)(v302)) + 0x30790;
                        } while ((uint64_t)v302 != v301);
                    }
                    v148 = (struct s_141eca0d0_35 *)local_158;
                    if (v267 != NULL) {
                        sub_144d9c130(((uint64_t)(v267)));
                    }
                }
            L_b231:
                v148 = ((struct s_14011cb40_33 *)(((char *)((void *)v148)) + 56));
                v133 = local_13c;
            } while ((uint64_t)v148 != local_130);
        }
        v315 = local_144;
        v316 = local_140;
        if (v316 == v315) {
            v317 = v315;
            goto continue_b240;
        }
        v317 = v316 + 1;
        for (;;) {
            v318 = v317 == v315;
            if (v317 >= v315) {
                if (v318) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)((v317 & 0xf) + ((uint64_t)(v317 >> 4) * 912 + local_168)))) goto continue_b240;
            v317 = v317 + 1;
        }
        v317 = v315;
    continue_b240:
        v85 = (uint64_t)(v317 >> 4) * 912 + (v317 & 0xf) * 56 + 16;
        v81 = v317;
    } while (v85 != local_138);
    return;
}
