#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/task/ai_140153cf0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/peds/peds_140155970.h"
#include "americas/src/sub_story/game/peds/peds_140158680.h"
#include "americas/src/sub_story/game/peds/peds_1401586c0.h"
#include "americas/src/sub_story/game/peds/peds_140158df0.h"
#include "americas/src/sub_story/game/peds/peds_140158e30.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/peds/peds_14015a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a810.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d890.h"
#include "americas/src/sub_story/game/renderer/renderer_14015db10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140162e20.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14032fc40.h"
#include "americas/src/sub_story/game/physics/physics_140330900.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_140469db0.h"
#include "americas/src/sub_story/game/network/network_1405106b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510a80.h"
#include "americas/src/sub_story/game/streaming/streaming_140510c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140510ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140510de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510f10.h"
#include "americas/src/sub_story/game/streaming/streaming_140510fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140511190.h"
#include "americas/src/sub_story/game/streaming/streaming_140511230.h"
#include "americas/src/sub_story/game/streaming/streaming_1405112d0.h"
#include "americas/src/sub_story/game/system/system_1405113c0.h"
#include "americas/src/sub_story/game/system/system_140511410.h"
#include "americas/src/sub_story/game/system/system_1405114b0.h"
#include "americas/src/sub_story/game/system/system_140511500.h"
#include "americas/src/sub_story/game/scene/scene_140536b40.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651eb0.h"
#include "americas/src/sub_story/game/camera/camera_1406bcfd0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/network/network_14079f4b0.h"
#include "americas/src/sub_story/game/physics/physics_1407cbaa0.h"
#include "americas/src/sub_story/game/audio/audio_14087d180.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140969f40.h"
#include "americas/src/sub_story/game/peds/peds_1409eae10.h"
#include "americas/src/sub_story/game/physics/physics_1409f5960.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1bec0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/system/system_140ac1630.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad49e0.h"
#include "americas/src/sub_story/game/scene/scene_140ae7020.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/peds/peds_140b80ac0.h"
#include "americas/src/sub_story/game/peds/peds_140b80b00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80e00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80f80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b81e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b81e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b81fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b820a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b823a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82560.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82620.h"
#include "americas/src/sub_story/game/frontend/frontend_140b827a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82860.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82960.h"
#include "americas/src/sub_story/game/frontend/frontend_140b832d0.h"
#include "americas/src/sub_story/game/control/control_140bb8f10.h"
#include "americas/src/sub_story/game/task/ai_140c3e380.h"
#include "americas/src/sub_story/game/physics/physics_140c57700.h"
#include "americas/src/sub_story/game/physics/physics_140c58510.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f530.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c590.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/physics/physics_140caac80.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_140d34d80.h"
#include "americas/src/sub_story/game/network/network_140d3c860.h"
#include "americas/src/sub_story/game/system/system_140d75d80.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7900.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/text/text_140f418d0.h"
#include "americas/src/sub_story/game/camera/camera_140f60f10.h"
#include "americas/src/sub_story/game/scene/scene_140fd31d0.h"
#include "americas/src/sub_story/game/task/ai_140fd7210.h"
#include "americas/src/sub_story/game/task/ai_140fd7a30.h"
#include "americas/src/sub_story/game/task/ai_140fe60d0.h"
#include "americas/src/sub_story/game/scene/scene_1410038b0.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1410e0ad0.h"
#include "americas/src/sub_story/game/audio/audio_1410e0b90.h"
#include "americas/src/sub_story/game/audio/audio_1411b99f0.h"
#include "americas/src/sub_story/game/audio/audio_1411dcbe0.h"
#include "americas/src/sub_story/game/network/network_141225f30.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/physics/physics_141244d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412f0c20.h"
#include "americas/src/sub_story/game/scene/scene_141330030.h"
#include "americas/src/sub_story/game/physics/physics_1413b67b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/streaming/streaming_141421630.h"
#include "americas/src/sub_story/game/peds/peds_1414c04e0.h"
#include "americas/src/sub_story/game/peds/peds_141523780.h"
#include "americas/src/sub_story/game/task/ai_141526cd0.h"
#include "americas/src/sub_story/game/text/text_141536340.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/scene/scene_141584bd0.h"
#include "americas/src/sub_story/game/scene/scene_1415999c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a73a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/physics/physics_1416cfe50.h"
#include "americas/src/sub_story/game/peds/peds_1416fdb90.h"
#include "americas/src/sub_story/game/task/ai_14172eb40.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c3d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/scene/scene_1418f0440.h"
#include "americas/src/sub_story/game/frontend/frontend_141a75330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aea520.h"
#include "americas/src/sub_story/game/vfx/vfx_141aedbc0.h"
#include "americas/src/sub_story/game/network/network_141b620f0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5320.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6f0.h"
#include "americas/src/sub_story/game/task/ai_141d3f780.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f880.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3fa70.h"
#include "americas/src/sub_story/game/task/ai_141d440b0.h"
#include "americas/src/sub_story/game/system/system_141d689a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cba10.h"
#include "americas/src/sub_story/game/renderer/renderer_143955170.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b170.h"
#include "americas/src/sub_story/game/scene/scene_143f0b7f0.h"
#include "americas/src/sub_story/game/scene/scene_143f0b9c0.h"
#include "americas/src/sub_story/game/scene/scene_143f0bb90.h"
#include "americas/src/sub_story/game/scene/scene_143f0be30.h"
#include "americas/src/sub_story/game/scene/scene_143f0c000.h"
#include "americas/src/sub_story/game/physics/physics_143f0c1d0.h"
#include "americas/src/sub_story/game/physics/physics_143f0c3a0.h"
#include "americas/src/sub_story/game/physics/physics_143f0c570.h"
#include "americas/src/sub_story/game/physics/physics_143f0ca40.h"
#include "americas/src/sub_story/game/physics/physics_143f0cc10.h"
#include "americas/src/sub_story/game/physics/physics_143f0cde0.h"
#include "americas/src/sub_story/game/physics/physics_143f0cfb0.h"
#include "americas/src/sub_story/game/physics/physics_143f0d180.h"
#include "americas/src/sub_story/game/physics/physics_143f0d350.h"
#include "americas/src/sub_story/game/physics/physics_143f0d520.h"
#include "americas/src/sub_story/game/physics/physics_143f0d6f0.h"
#include "americas/src/sub_story/game/physics/physics_143f0d8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0da90.h"
#include "americas/src/sub_story/game/physics/physics_143f0dc60.h"
#include "americas/src/sub_story/game/physics/physics_143f0de30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ebb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ed80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ffa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f10170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f10410.h"
#include "americas/src/sub_story/game/frontend/frontend_143f105e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f107b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10980.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10c80.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10e50.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11020.h"
#include "americas/src/sub_story/game/frontend/frontend_143f111f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f113c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11590.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1cc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1cdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1da30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1dc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ddd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ee40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f200b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f207f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f209c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20d60.h"
#include "americas/src/sub_story/game/physics/physics_143f42770.h"
#include "americas/src/sub_story/game/physics/physics_143f427c0.h"
#include "americas/src/sub_story/game/physics/physics_143f43930.h"
#include "americas/src/sub_story/game/physics/physics_143f43980.h"
#include "americas/src/sub_story/game/physics/physics_143f43aa0.h"
#include "americas/src/sub_story/game/physics/physics_143f43af0.h"
#include "americas/src/sub_story/game/physics/physics_143f43c10.h"
#include "americas/src/sub_story/game/physics/physics_143f43c60.h"
#include "americas/src/sub_story/game/physics/physics_143f43d80.h"
#include "americas/src/sub_story/game/physics/physics_143f43dd0.h"
#include "americas/src/sub_story/game/physics/physics_143f43ef0.h"
#include "americas/src/sub_story/game/network/network_143f44020.h"
#include "americas/src/sub_story/game/network/network_143f440e0.h"
#include "americas/src/sub_story/game/physics/physics_143f44140.h"
#include "americas/src/sub_story/game/physics/physics_143f441a0.h"
#include "americas/src/sub_story/game/physics/physics_143f44200.h"
#include "americas/src/sub_story/game/physics/physics_143f44260.h"
#include "americas/src/sub_story/game/physics/physics_143f442c0.h"
#include "americas/src/sub_story/game/physics/physics_143f44320.h"
#include "americas/src/sub_story/game/physics/physics_143f44380.h"
#include "americas/src/sub_story/game/physics/physics_143f443e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/system/system_1456a9570.h"
#include "americas/src/sub_story/game/system/system_1456a9b50.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/peds/peds_1457e4460.h"
#include "americas/src/sub_story/game/frontend/frontend_145806bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458070c0.h"
#include "americas/src/sub_story/game/task/ai_145819890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582a7f0.h"
#include "americas/src/sub_story/game/scene/scene_14589d630.h"
#include "americas/src/sub_story/game/peds/peds_1458c64c0.h"
#include "americas/src/sub_story/game/audio/audio_1458f1d40.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ab0dd0.h"
#include "americas/src/sub_story/game/network/network_145ab5590.h"
#include "americas/src/sub_story/game/frontend/frontend_145af0370.h"
#include "americas/src/sub_story/game/frontend/frontend_145af1f20.h"
#include "americas/src/sub_story/game/scene/scene_145b4a630.h"
#include "americas/src/sub_story/game/scene/scene_145b4abd0.h"
#include "americas/src/sub_story/game/scene/scene_145b4acf0.h"
#include "americas/src/sub_story/game/scene/scene_145b4af30.h"
#include "americas/src/sub_story/game/scene/scene_145b4c420.h"

void sub_145aec020(void)
{
    struct s_145aec050_0 *v1;

    v1 = (struct s_145aec050_0 *)sub_144f97130(2800);
    if (v1 != NULL) {
        sub_145aec050(v1);
    }
    *(ptr_u *)&g_14a9b3db0 = v1;
    return;
}

struct s_145aec050_0 *sub_145aec050(struct s_145aec050_0 *a1)
{
    uint32_t v1, v4, v6, v10, v12, v14, v16, v23, v25, v31, v33, v35, v37, v39, v41, v43, v45, v52, v54,
        v57, v59, v62, v64, v67, v69, v72, v74, v77, v79, v82, v84, v87, v89, v92, v94, v97, v99, v102,
        v104, v107, v109, v112, v113, v117, v119, v122, v124, v127, v128, v132, v133, v137, v139, v142,
        v144;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11, *v13, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v26,
        *v27, *v29, *v30, *v32, *v34, *v36, *v38, *v40, *v42, *v44, *v46, *v47, *v48, *v49, *v50, *v55,
        *v60, *v65, *v70, *v75, *v80, *v85, *v90, *v95, *v100, *v105, *v110, *v115, *v120, *v125, *v130,
        *v135, *v140, *v145;
    struct s_145aec050_44 *v28;
    struct s_145aec050_56 *v51, *v101, *v121, *v141;
    uint64_t v53, v58, v63, v68, v73, v78, v83, v88, v93, v98, v103, v108, v114, v118, v123, v129, v134,
        v138, v143, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v161, v162, v163, v165, v167, v169, v171, v173, v175, v177, v179;
    struct s_145aec050_57 *v56, *v61, *v66, *v71, *v76, *v81, *v86, *v91, *v96, *v106, *v111, *v116, *v126,
        *v131, *v136;
    struct s_14179e3c0_0 *v160;
    struct s_14179e3c0_0 *v164;
    struct s_14179e3c0_0 *v166;
    struct s_14179e3c0_0 *v168;
    struct s_14179e3c0_0 *v170;
    struct s_14179e3c0_0 *v172;
    struct s_14179e3c0_0 *v174;
    struct s_14179e3c0_0 *v176;
    struct s_14179e3c0_0 *v178;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    *(uint128_u *)a1 = 0;
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v2 = (void *)a1 + 32;
    *(uint128_u *)v2 = 0;
    a1->f0x30_32 = 0;
    sub_145520620(v2, v1);
    a1->f0x34_32 = v1;
    v3 = (void *)a1 + 72;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)v3 = 0;
    a1->f0x58_32 = 0;
    sub_145520620(v3, v4);
    a1->f0x5c_32 = v4;
    v5 = (void *)a1 + 112;
    v6 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    *(uint128_u *)v5 = 0;
    a1->f0x80_32 = 0;
    sub_145520620(v5, v6);
    a1->f0x84_32 = v6;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)&a1->f0xa0_64 = 0;
    *(uint128_u *)((void *)a1 + 172) = 0;
    v7 = (void *)a1 + 784;
    a1->f0x88_64 = (uint64_t)&g_146567b60;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    *(uint128_u *)&a1->f0xd8_64 = 0;
    *(uint128_u *)((void *)a1 + 228) = 0;
    a1->f0xc0_64 = (uint64_t)&g_146567880;
    *(uint128_u *)&a1->f0x100_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x110_64 = (uint64_t)&g_146566ec0;
    a1->f0x128_64 = (uint64_t)&a1->f0xf8_64;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    v8 = (void *)a1 + 320;
    *(uint128_u *)v8 = 0;
    a1->f0xf8_64 = (uint64_t)&g_146560920;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    *(uint128_u *)&a1->f0x168_64 = 0;
    *(uint128_u *)((void *)a1 + 372) = 0;
    a1->f0x150_64 = (uint64_t)&g_146567d40;
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0;
    *(uint128_u *)&a1->f0x1a0_64 = 0;
    *(uint128_u *)((void *)a1 + 428) = 0;
    a1->f0x188_64 = (uint64_t)&g_146560930;
    a1->f0x1c8_64 = 0;
    a1->f0x1d0_32 = 0;
    *(uint128_u *)&a1->f0x1d8_64 = 0;
    *(uint128_u *)((void *)a1 + 484) = 0;
    a1->f0x1c0_64 = (uint64_t)&g_146567f40;
    a1->f0x200_64 = 0;
    a1->f0x208_32 = 0;
    *(uint128_u *)((void *)a1 + 540) = 0;
    *(uint128_u *)&a1->f0x210_64 = 0;
    a1->f0x1f8_64 = (uint64_t)&g_146567500;
    a1->f0x238_64 = 0;
    a1->f0x240_32 = 0;
    *(uint128_u *)((void *)a1 + 596) = 0;
    *(uint128_u *)&a1->f0x248_64 = 0;
    a1->f0x230_64 = (uint64_t)&g_1465609b0;
    a1->f0x270_64 = 0;
    a1->f0x278_32 = 0;
    *(uint128_u *)((void *)a1 + 652) = 0;
    *(uint128_u *)&a1->f0x280_64 = 0;
    a1->f0x268_64 = (uint64_t)&g_146567dc0;
    a1->f0x2a8_64 = 0;
    a1->f0x2b0_32 = 0;
    *(uint128_u *)&a1->f0x2b8_64 = 0;
    *(uint128_u *)((void *)a1 + 708) = 0;
    a1->f0x2a0_64 = (uint64_t)&g_146560990;
    a1->f0x2e0_64 = 0;
    a1->f0x2e8_32 = 0;
    *(uint128_u *)((void *)a1 + 764) = 0;
    *(uint128_u *)&a1->f0x2f0_64 = 0;
    a1->f0x2d8_64 = (uint64_t)&g_146560970;
    sub_145aed8f0(v7, *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12));
    v9 = (void *)a1 + 848;
    v10 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x340_64 = 0;
    a1->f0x348_32 = 0;
    *(uint128_u *)v9 = 0;
    a1->f0x360_32 = 0;
    sub_145520620(v9, v10);
    a1->f0x364_32 = v10;
    v11 = (void *)a1 + 888;
    v12 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x368_64 = 0;
    a1->f0x370_32 = 0;
    *(uint128_u *)v11 = 0;
    a1->f0x388_32 = 0;
    sub_145520620(v11, v12);
    a1->f0x38c_32 = v12;
    v13 = (void *)a1 + 928;
    v14 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x390_64 = 0;
    a1->f0x398_32 = 0;
    *(uint128_u *)v13 = 0;
    a1->f0x3b0_32 = 0;
    sub_145520620(v13, v14);
    a1->f0x3b4_32 = v14;
    a1->f0x3c0_64 = 0;
    a1->f0x3c8_32 = 0;
    *(uint128_u *)&a1->f0x3d0_64 = 0;
    *(uint128_u *)((void *)a1 + 988) = 0;
    a1->f0x3b8_64 = (uint64_t)&g_1465673c0;
    a1->f0x3f8_64 = 0;
    a1->f0x400_32 = 0;
    *(uint128_u *)&a1->f0x408_64 = 0;
    *(uint128_u *)((void *)a1 + 1044) = 0;
    a1->f0x3f0_64 = (uint64_t)&g_146560950;
    a1->f0x430_64 = 0;
    a1->f0x438_32 = 0;
    *(uint128_u *)&a1->f0x440_64 = 0;
    *(uint128_u *)((void *)a1 + 1100) = 0;
    a1->f0x428_64 = (uint64_t)&g_146560930;
    a1->f0x468_64 = 0;
    a1->f0x470_32 = 0;
    *(uint128_u *)((void *)a1 + 1156) = 0;
    *(uint128_u *)&a1->f0x478_64 = 0;
    a1->f0x460_64 = (uint64_t)&g_146560930;
    a1->f0x4a0_64 = 0;
    a1->f0x4a8_32 = 0;
    *(uint128_u *)&a1->f0x4b0_64 = 0;
    *(uint128_u *)((void *)a1 + 1212) = 0;
    a1->f0x498_64 = (uint64_t)&g_146567b60;
    a1->f0x4d8_64 = 0;
    a1->f0x4e0_32 = 0;
    *(uint128_u *)&a1->f0x4e8_64 = 0;
    *(uint128_u *)((void *)a1 + 1268) = 0;
    a1->f0x4d0_64 = (uint64_t)&g_146567f40;
    v15 = (void *)a1 + 1304;
    v16 = *(uint32_u *)(*(uint64_u *)&g_1499aad98 + 12);
    a1->f0x508_64 = 0;
    a1->f0x510_32 = 0;
    *(uint128_u *)v15 = 0;
    a1->f0x528_32 = 0;
    sub_145520620(v15, v16);
    a1->f0x52c_32 = v16;
    *(uint128_u *)&a1->f0x540_64 = 0;
    a1->f0x558_64 = 0;
    a1->f0x560_32 = 0;
    a1->f0x550_64 = (uint64_t)&g_146566ee0;
    a1->f0x568_64 = (uint64_t)&a1->f0x538_64;
    a1->f0x570_64 = 0;
    a1->f0x578_32 = 0;
    v17 = (void *)a1 + 1408;
    *(uint128_u *)v17 = 0;
    a1->f0x538_64 = (uint64_t)&g_146560920;
    *(uint128_u *)&a1->f0x598_64 = 0;
    a1->f0x5b0_64 = 0;
    a1->f0x5b8_32 = 0;
    a1->f0x5a8_64 = (uint64_t)&g_146566f00;
    a1->f0x5c0_64 = (uint64_t)&a1->f0x590_64;
    a1->f0x5c8_64 = 0;
    a1->f0x5d0_32 = 0;
    v18 = (void *)a1 + 1496;
    *(uint128_u *)v18 = 0;
    a1->f0x590_64 = (uint64_t)&g_146560920;
    *(uint128_u *)&a1->f0x5f0_64 = 0;
    a1->f0x608_64 = 0;
    a1->f0x610_32 = 0;
    a1->f0x600_64 = (uint64_t)&g_146566f20;
    a1->f0x618_64 = (uint64_t)&a1->f0x5e8_64;
    a1->f0x620_64 = 0;
    a1->f0x628_32 = 0;
    v19 = (void *)a1 + 1584;
    *(uint128_u *)v19 = 0;
    a1->f0x5e8_64 = (uint64_t)&g_146560920;
    *(uint128_u *)&a1->f0x648_64 = 0;
    a1->f0x660_64 = 0;
    a1->f0x668_32 = 0;
    a1->f0x658_64 = (uint64_t)&g_146566f40;
    a1->f0x670_64 = (uint64_t)&a1->f0x640_64;
    a1->f0x678_64 = 0;
    a1->f0x680_32 = 0;
    v20 = (void *)a1 + 1672;
    *(uint128_u *)v20 = 0;
    a1->f0x640_64 = (uint64_t)&g_146560920;
    *(uint128_u *)&a1->f0x6a0_64 = 0;
    a1->f0x6b8_64 = 0;
    a1->f0x6c0_32 = 0;
    a1->f0x6b0_64 = (uint64_t)&g_146566f60;
    a1->f0x6c8_64 = (uint64_t)&a1->f0x698_64;
    a1->f0x6d0_64 = 0;
    a1->f0x6d8_32 = 0;
    v21 = (void *)a1 + 1760;
    *(uint128_u *)v21 = 0;
    a1->f0x698_64 = (uint64_t)&g_146560920;
    v22 = (void *)a1 + 1792;
    v23 = *(uint32_u *)(*(uint64_u *)&g_1499748e8 + 12);
    a1->f0x6f0_64 = 0;
    a1->f0x6f8_32 = 0;
    *(uint128_u *)v22 = 0;
    a1->f0x710_32 = 0;
    sub_145520620(v22, v23);
    a1->f0x714_32 = v23;
    v24 = (void *)a1 + 1840;
    v25 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x720_64 = 0;
    a1->f0x728_32 = 0;
    *(uint128_u *)v24 = 0;
    a1->f0x740_32 = 0;
    sub_145520620(v24, v25);
    a1->f0x744_32 = v25;
    v26 = (void *)a1 + 1864;
    sub_145aed8f0(v26, *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 12));
    v27 = (void *)a1 + 1912;
    sub_145aed8f0(v27, *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12));
    v28 = *(ptr_u *)&g_14abbe8c8;
    v29 = (void *)a1 + 1960;
    local_68 = (uint64_t)v29;
    sub_145aed8f0(v29, v28->f0xc_32);
    sub_145aed8f0((void *)a1 + 2008, *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 12));
    sub_145aed8f0((void *)a1 + 2056, *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12));
    sub_145aed8f0((void *)a1 + 2104, *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12));
    v30 = (void *)a1 + 2168;
    v31 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x868_64 = 0;
    a1->f0x870_32 = 0;
    *(uint128_u *)v30 = 0;
    a1->f0x888_32 = 0;
    sub_145520620(v30, v31);
    a1->f0x88c_32 = v31;
    v32 = (void *)a1 + 2208;
    v33 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x890_64 = 0;
    a1->f0x898_32 = 0;
    *(uint128_u *)v32 = 0;
    a1->f0x8b0_32 = 0;
    sub_145520620(v32, v33);
    a1->f0x8b4_32 = v33;
    v34 = (void *)a1 + 2248;
    v35 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    a1->f0x8b8_64 = 0;
    a1->f0x8c0_32 = 0;
    *(uint128_u *)v34 = 0;
    a1->f0x8d8_32 = 0;
    sub_145520620(v34, v35);
    a1->f0x8dc_32 = v35;
    v36 = (void *)a1 + 2288;
    v37 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    a1->f0x8e0_64 = 0;
    a1->f0x8e8_32 = 0;
    *(uint128_u *)v36 = 0;
    a1->f0x900_32 = 0;
    sub_145520620(v36, v37);
    a1->f0x904_32 = v37;
    v38 = (void *)a1 + 2328;
    v39 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    a1->f0x908_64 = 0;
    a1->f0x910_32 = 0;
    *(uint128_u *)v38 = 0;
    a1->f0x928_32 = 0;
    sub_145520620(v38, v39);
    a1->f0x92c_32 = v39;
    v40 = (void *)a1 + 2368;
    v41 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    a1->f0x930_64 = 0;
    a1->f0x938_32 = 0;
    *(uint128_u *)v40 = 0;
    a1->f0x950_32 = 0;
    sub_145520620(v40, v41);
    a1->f0x954_32 = v41;
    v42 = (void *)a1 + 2408;
    v43 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    a1->f0x958_64 = 0;
    a1->f0x960_32 = 0;
    *(uint128_u *)v42 = 0;
    a1->f0x978_32 = 0;
    sub_145520620(v42, v43);
    a1->f0x97c_32 = v43;
    v44 = (void *)a1 + 2448;
    v45 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    a1->f0x980_64 = 0;
    a1->f0x988_32 = 0;
    *(uint128_u *)v44 = 0;
    a1->f0x9a0_32 = 0;
    sub_145520620(v44, v45);
    a1->f0x9a4_32 = v45;
    *(uint128_u *)&a1->f0x9b0_64 = 0;
    a1->f0x9c8_64 = 0;
    a1->f0x9d0_32 = 0;
    v46 = (void *)a1 + 2752;
    a1->f0x9c0_64 = (uint64_t)&g_146566f80;
    a1->f0x9d8_64 = (uint64_t)&a1->f0x9a8_64;
    a1->f0x9e0_64 = 0;
    a1->f0x9e8_32 = 0;
    v47 = (void *)a1 + 2544;
    *(uint128_u *)v47 = 0;
    a1->f0x9a8_64 = (uint64_t)&g_146560920;
    *(uint128_u *)&a1->f0xa08_64 = 0;
    a1->f0xa20_64 = 0;
    a1->f0xa28_32 = 0;
    a1->f0xa18_64 = (uint64_t)&g_146566fa0;
    a1->f0xa30_64 = (uint64_t)&a1->f0xa00_64;
    a1->f0xa38_64 = 0;
    a1->f0xa40_32 = 0;
    v48 = (void *)a1 + 2632;
    *(uint128_u *)v48 = 0;
    a1->f0xa00_64 = (uint64_t)&g_146560920;
    *(uint128_u *)&a1->f0xa60_64 = 0;
    a1->f0xa78_64 = 0;
    a1->f0xa80_32 = 0;
    a1->f0xa70_64 = (uint64_t)&g_146566fc0;
    a1->f0xa88_64 = (uint64_t)&a1->f0xa58_64;
    a1->f0xa90_64 = 0;
    a1->f0xa98_32 = 0;
    v49 = (void *)a1 + 2720;
    *(uint128_u *)v49 = 0;
    a1->f0xa58_64 = (uint64_t)&g_146560920;
    v50 = (void *)a1 + 2736;
    *(v256_u *)v50 = v256(0, 0, 0, 0);
    a1->f0xad8_64 = 127;
    a1->f0xad0_64 = 0xffffffff00000000;
    a1->f0xae0_32 = 0;
    a1->f0xaec_32 = 1000;
    sub_145aedf70(v50);
    sub_145aedf70(v46);
    v51 = (struct s_145aec050_56 *)a1->f0xac8_64;
    v52 = v51->f0x44_32;
    if (v52 != v51->f0x40_32) {
        v53 = v52;
    } else {
        v54 = v52 >> 1;
        ((void (*)(FD_ANYARGS))sub_145928cd0)((void *)v51 + 64, (v52 > 1 ? v54 : 1) + v52, (uint8_t)v54);
        v53 = v51->f0x44_32;
    }
    v55 = (void *)v51->f0x48_64;
    v51->f0x44_32 = v53 + 1;
    *(ptr_u *)(v55 + ((uint64_t)(uint32_t)v53 << 3)) = v26;
    v56 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v57 = v56->f0x34_32;
    if (v57 != v56->f0x30_32) {
        v58 = v57;
    } else {
        v59 = v57 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v56 + 48, (v57 > 1 ? v59 : 1) + v57, (uint8_t)v59);
        v58 = v56->f0x34_32;
    }
    v60 = (void *)v56->f0x38_64;
    v56->f0x34_32 = v58 + 1;
    *(ptr_u *)(v60 + ((uint64_t)(uint32_t)v58 << 3)) = (void *)a1 + 2152;
    v61 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v62 = v61->f0x34_32;
    if (v62 != v61->f0x30_32) {
        v63 = v62;
    } else {
        v64 = v62 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v61 + 48, (v62 > 1 ? v64 : 1) + v62, (uint8_t)v64);
        v63 = v61->f0x34_32;
    }
    v65 = (void *)v61->f0x38_64;
    v61->f0x34_32 = v63 + 1;
    *(ptr_u *)(v65 + ((uint64_t)(uint32_t)v63 << 3)) = (void *)a1 + 2192;
    v66 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v67 = v66->f0x34_32;
    if (v67 != v66->f0x30_32) {
        v68 = v67;
    } else {
        v69 = v67 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v66 + 48, (v67 > 1 ? v69 : 1) + v67, (uint8_t)v69);
        v68 = v66->f0x34_32;
    }
    v70 = (void *)v66->f0x38_64;
    v66->f0x34_32 = v68 + 1;
    *(ptr_u *)(v70 + ((uint64_t)(uint32_t)v68 << 3)) = (void *)a1 + 2232;
    v71 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v72 = v71->f0x24_32;
    if (v72 != v71->f0x20_32) {
        v73 = v72;
    } else {
        v74 = v72 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v71 + 32, (v72 > 1 ? v74 : 1) + v72, (uint8_t)v74);
        v73 = v71->f0x24_32;
    }
    v75 = (void *)v71->f0x28_64;
    v71->f0x24_32 = v73 + 1;
    *(ptr_u *)(v75 + ((uint64_t)(uint32_t)v73 << 3)) = (void *)a1 + 2272;
    v76 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v77 = v76->f0x24_32;
    if (v77 != v76->f0x20_32) {
        v78 = v77;
    } else {
        v79 = v77 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v76 + 32, (v77 > 1 ? v79 : 1) + v77, (uint8_t)v79);
        v78 = v76->f0x24_32;
    }
    v80 = (void *)v76->f0x28_64;
    v76->f0x24_32 = v78 + 1;
    *(ptr_u *)(v80 + ((uint64_t)(uint32_t)v78 << 3)) = (void *)a1 + 2312;
    v81 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v82 = v81->f0x24_32;
    if (v82 != v81->f0x20_32) {
        v83 = v82;
    } else {
        v84 = v82 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v81 + 32, (v82 > 1 ? v84 : 1) + v82, (uint8_t)v84);
        v83 = v81->f0x24_32;
    }
    v85 = (void *)v81->f0x28_64;
    v81->f0x24_32 = v83 + 1;
    *(ptr_u *)(v85 + ((uint64_t)(uint32_t)v83 << 3)) = (void *)a1 + 2352;
    v86 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v87 = v86->f0x24_32;
    if (v87 != v86->f0x20_32) {
        v88 = v87;
    } else {
        v89 = v87 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v86 + 32, (v87 > 1 ? v89 : 1) + v87, (uint8_t)v89);
        v88 = v86->f0x24_32;
    }
    v90 = (void *)v86->f0x28_64;
    v86->f0x24_32 = v88 + 1;
    *(ptr_u *)(v90 + ((uint64_t)(uint32_t)v88 << 3)) = (void *)a1 + 2392;
    v91 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v92 = v91->f0x24_32;
    if (v92 != v91->f0x20_32) {
        v93 = v92;
    } else {
        v94 = v92 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v91 + 32, (v92 > 1 ? v94 : 1) + v92, (uint8_t)v94);
        v93 = v91->f0x24_32;
    }
    v95 = (void *)v91->f0x28_64;
    v91->f0x24_32 = v93 + 1;
    local_70 = (uint64_t)&a1->f0x720_64;
    *(ptr_u *)(v95 + ((uint64_t)(uint32_t)v93 << 3)) = (void *)a1 + 2432;
    v96 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v97 = v96->f0x34_32;
    if (v97 != v96->f0x30_32) {
        v98 = v97;
    } else {
        v99 = v97 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v96 + 48, (v97 > 1 ? v99 : 1) + v97, (uint8_t)v99);
        v98 = v96->f0x34_32;
    }
    v100 = (void *)v96->f0x38_64;
    v96->f0x34_32 = v98 + 1;
    *(ptr_u *)(v100 + ((uint64_t)(uint32_t)v98 << 3)) = (void *)a1 + 1824;
    v101 = (struct s_145aec050_56 *)a1->f0xac8_64;
    v102 = v101->f0x34_32;
    if (v102 != v101->f0x30_32) {
        v103 = v102;
    } else {
        v104 = v102 >> 1;
        ((void (*)(FD_ANYARGS))sub_145928cd0)((void *)v101 + 48, (v102 > 1 ? v104 : 1) + v102, (uint8_t)v104);
        v103 = v101->f0x34_32;
    }
    v105 = (void *)v101->f0x38_64;
    v101->f0x34_32 = v103 + 1;
    *(ptr_u *)(v105 + ((uint64_t)(uint32_t)v103 << 3)) = v27;
    v106 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v107 = v106->f0x34_32;
    if (v107 != v106->f0x30_32) {
        v108 = v107;
    } else {
        v109 = v107 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v106 + 48, (v107 > 1 ? v109 : 1) + v107, (uint8_t)v109);
        v108 = v106->f0x34_32;
    }
    v110 = (void *)v106->f0x38_64;
    local_f8 = (uint64_t)&a1->f0x10_64;
    v106->f0x34_32 = v108 + 1;
    *(ptr_u *)(v110 + ((uint64_t)(uint32_t)v108 << 3)) = (void *)a1 + 16;
    v111 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v112 = v111->f0x34_32;
    if (v112 == v111->f0x30_32) {
        v113 = v112 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v111 + 48, (v112 > 1 ? v113 : 1) + v112, (uint8_t)v113);
        v114 = v111->f0x34_32;
    } else {
        v114 = v112;
    }
    v115 = (void *)v111->f0x38_64;
    v111->f0x34_32 = v114 + 1;
    *(ptr_u *)(v115 + ((uint64_t)(uint32_t)v114 << 3)) = (void *)a1 + 56;
    v116 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v117 = v116->f0x34_32;
    if (v117 != v116->f0x30_32) {
        v118 = v117;
    } else {
        v119 = v117 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v116 + 48, (v117 > 1 ? v119 : 1) + v117, (uint8_t)v119);
        v118 = v116->f0x34_32;
    }
    v120 = (void *)v116->f0x38_64;
    v116->f0x34_32 = v118 + 1;
    *(ptr_u *)(v120 + ((uint64_t)(uint32_t)v118 << 3)) = (void *)a1 + 96;
    v121 = (struct s_145aec050_56 *)a1->f0xac8_64;
    v122 = v121->f0x34_32;
    if (v122 != v121->f0x30_32) {
        v123 = v122;
    } else {
        v124 = v122 >> 1;
        ((void (*)(FD_ANYARGS))sub_145928cd0)((void *)v121 + 48, (v122 > 1 ? v124 : 1) + v122, (uint8_t)v124);
        v123 = v121->f0x34_32;
    }
    v125 = (void *)v121->f0x38_64;
    v121->f0x34_32 = v123 + 1;
    *(ptr_u *)(v125 + ((uint64_t)(uint32_t)v123 << 3)) = v7;
    v126 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v127 = v126->f0x34_32;
    if (v127 == v126->f0x30_32) {
        v128 = v127 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v126 + 48, (v127 > 1 ? v128 : 1) + v127, (uint8_t)v128);
        v129 = v126->f0x34_32;
    } else {
        v129 = v127;
    }
    v130 = (void *)v126->f0x38_64;
    v126->f0x34_32 = v129 + 1;
    *(ptr_u *)(v130 + ((uint64_t)(uint32_t)v129 << 3)) = (void *)a1 + 832;
    v131 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v132 = v131->f0x34_32;
    if (v132 == v131->f0x30_32) {
        v133 = v132 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v131 + 48, (v132 > 1 ? v133 : 1) + v132, (uint8_t)v133);
        v134 = v131->f0x34_32;
    } else {
        v134 = v132;
    }
    v135 = (void *)v131->f0x38_64;
    local_60 = (uint64_t)v7;
    local_d8 = (uint64_t)&a1->f0x340_64;
    local_f0 = (uint64_t)&a1->f0x368_64;
    v131->f0x34_32 = v134 + 1;
    local_178 = (uint64_t)&a1->f0x390_64;
    *(ptr_u *)(v135 + ((uint64_t)(uint32_t)v134 << 3)) = (void *)a1 + 872;
    v136 = (struct s_145aec050_57 *)a1->f0xab8_64;
    v137 = v136->f0x34_32;
    if (v137 != v136->f0x30_32) {
        v138 = v137;
    } else {
        v139 = v137 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)v136 + 48, (v137 > 1 ? v139 : 1) + v137, (uint8_t)v139);
        v138 = v136->f0x34_32;
    }
    v140 = (void *)v136->f0x38_64;
    local_108 = (uint64_t)v8;
    local_118 = (uint64_t)&a1->f0x110_64;
    v136->f0x34_32 = v138 + 1;
    local_170 = (uint64_t)&a1->f0x1f8_64;
    local_168 = (uint64_t)&a1->f0x230_64;
    local_140 = (uint64_t)&a1->f0x3f0_64;
    local_138 = (uint64_t)&a1->f0x428_64;
    local_160 = (uint64_t)&a1->f0x268_64;
    local_150 = (uint64_t)&a1->f0x2a0_64;
    local_130 = (uint64_t)&a1->f0x460_64;
    local_128 = (uint64_t)&a1->f0x498_64;
    local_148 = (uint64_t)&a1->f0x3b8_64;
    local_158 = (uint64_t)&a1->f0x2d8_64;
    local_120 = (uint64_t)&a1->f0x4d0_64;
    local_c0 = (uint64_t)&a1->f0x550_64;
    local_b8 = (uint64_t)v17;
    local_b0 = (uint64_t)&a1->f0x5a8_64;
    local_a8 = (uint64_t)v18;
    local_a0 = (uint64_t)&a1->f0x600_64;
    local_98 = (uint64_t)v19;
    local_90 = (uint64_t)&a1->f0x658_64;
    *(ptr_u *)(v140 + ((uint64_t)(uint32_t)v138 << 3)) = (void *)a1 + 912;
    local_88 = (uint64_t)v20;
    local_80 = (uint64_t)&a1->f0x6b0_64;
    v141 = (struct s_145aec050_56 *)a1->f0xac8_64;
    local_78 = (uint64_t)v21;
    local_110 = (uint64_t)&a1->f0x9c0_64;
    local_100 = (uint64_t)v47;
    local_e8 = (uint64_t)&a1->f0xa18_64;
    local_e0 = (uint64_t)v48;
    local_d0 = (uint64_t)&a1->f0xa70_64;
    local_c8 = (uint64_t)v49;
    v142 = v141->f0x24_32;
    if (v142 != v141->f0x20_32) {
        v143 = v142;
    } else {
        v144 = v142 >> 1;
        ((void (*)(FD_ANYARGS))sub_145928cd0)((void *)v141 + 32, (v142 > 1 ? v144 : 1) + v142, (uint8_t)v144);
        v143 = v141->f0x24_32;
    }
    v145 = (void *)v141->f0x28_64;
    v141->f0x24_32 = v143 + 1;
    *(ptr_u *)(v145 + ((uint64_t)(uint32_t)v143 << 3)) = v29;
    v146 = ((void * (*)(FD_ANYARGS))sub_145aeda00)(a1, __noarg);
    sub_141d3f6b0((void *)a1 + 136);
    a1->f0xa0_64 = v146;
    a1->f0xa8_64 = (uint64_t)&a1->f0x10_64;
    sub_14179e3c0((void *)a1 + 16, (void *)a1 + 136);
    v147 = sub_145ab5590(a1);
    sub_141d3f6b0((void *)a1 + 192);
    a1->f0xd8_64 = v147;
    a1->f0xe0_64 = (uint64_t)&a1->f0x10_64;
    sub_14179e3c0((void *)a1 + 16, (void *)a1 + 192);
    v148 = sub_145aed980(a1);
    sub_141d3f6b0((void *)a1 + 336);
    a1->f0x168_64 = v148;
    a1->f0x170_64 = (uint64_t)&a1->f0x38_64;
    sub_14179e3c0((void *)a1 + 56, (void *)a1 + 336);
    v149 = sub_141d3f780(a1);
    sub_141d3f6b0((void *)a1 + 392);
    a1->f0x1a0_64 = v149;
    a1->f0x1a8_64 = (uint64_t)&a1->f0x38_64;
    sub_14179e3c0((void *)a1 + 56, (void *)a1 + 392);
    v150 = sub_145aeda80(a1);
    sub_141d3f6b0((void *)a1 + 448);
    a1->f0x1d8_64 = v150;
    a1->f0x1e0_64 = (uint64_t)&a1->f0x38_64;
    sub_14179e3c0((void *)a1 + 56, (void *)a1 + 448);
    v151 = sub_145aedc80(a1);
    sub_141d3f6b0((void *)a1 + 504);
    a1->f0x210_64 = v151;
    a1->f0x218_64 = (uint64_t)&a1->f0x38_64;
    sub_14179e3c0((void *)a1 + 56, (void *)a1 + 504);
    v152 = sub_145aee020(a1);
    sub_141d3f6b0((void *)a1 + 560);
    a1->f0x248_64 = v152;
    a1->f0x250_64 = (uint64_t)&a1->f0x38_64;
    sub_14179e3c0((void *)a1 + 56, (void *)a1 + 560);
    v153 = sub_145b4c420(a1);
    sub_141d3f6b0((void *)a1 + 616);
    a1->f0x280_64 = v153;
    a1->f0x288_64 = (uint64_t)&a1->f0x38_64;
    sub_14179e3c0((void *)a1 + 56, (void *)a1 + 616);
    v154 = sub_145aedef0(a1);
    sub_141d3f6b0((void *)a1 + 672);
    a1->f0x2b8_64 = v154;
    a1->f0x2c0_64 = (uint64_t)&a1->f0x38_64;
    sub_14179e3c0((void *)a1 + 56, (void *)a1 + 672);
    v155 = sub_145aedc00(a1);
    sub_141d3f6b0((void *)a1 + 728);
    a1->f0x2f0_64 = v155;
    a1->f0x2f8_64 = (uint64_t)&a1->f0x38_64;
    sub_14179e3c0((void *)a1 + 56, (void *)a1 + 728);
    v156 = sub_145aedb80(a1);
    sub_141d3f6b0((void *)a1 + 952);
    a1->f0x3d0_64 = v156;
    a1->f0x3d8_64 = (uint64_t)v7;
    sub_14179e3c0((void *)a1 + 816, (void *)a1 + 952);
    v157 = sub_145aedb80(a1);
    sub_141d3f6b0((void *)a1 + 1008);
    a1->f0x408_64 = v157;
    a1->f0x410_64 = (uint64_t)&a1->f0x340_64;
    sub_14179e3c0((void *)a1 + 832, (void *)a1 + 1008);
    v158 = sub_141d3f780(a1);
    sub_141d3f6b0((void *)a1 + 1064);
    a1->f0x440_64 = v158;
    a1->f0x448_64 = (uint64_t)&a1->f0x368_64;
    sub_14179e3c0((void *)a1 + 872, (void *)a1 + 1064);
    v159 = sub_141d3f780(a1);
    sub_141d3f6b0((void *)a1 + 1120);
    a1->f0x478_64 = v159;
    a1->f0x480_64 = (uint64_t)&a1->f0x390_64;
    sub_14179e3c0((void *)a1 + 912, (void *)a1 + 1120);
    v160 = (struct s_14179e3c0_0 *)sub_145aed980(a1);
    v161 = sub_145aedd00(a1);
    sub_141d3f6b0((void *)a1 + 272);
    a1->f0x100_64 = v161;
    a1->f0x108_64 = (uint64_t)v160;
    sub_14179e3c0(v160, (void *)a1 + 272);
    a1->f0x144_32 = 0;
    sub_141d3f880(v8, *(uint32_u *)(*(uint64_u *)&g_1499ab068 + 12));
    v162 = sub_145aeda00(a1);
    sub_141d3f6b0((void *)a1 + 1176);
    a1->f0x4b0_64 = v162;
    a1->f0x4b8_64 = (uint64_t)&a1->f0x720_64;
    sub_14179e3c0((void *)a1 + 1824, (void *)a1 + 1176);
    v163 = sub_145aeda80(a1);
    sub_141d3f6b0((void *)a1 + 1232);
    a1->f0x4e8_64 = v163;
    a1->f0x4f0_64 = (uint64_t)&a1->f0x720_64;
    sub_14179e3c0((void *)a1 + 1824, (void *)a1 + 1232);
    v164 = (struct s_14179e3c0_0 *)sub_145b4acf0(a1);
    v165 = sub_145aede70(a1);
    sub_141d3f6b0((void *)a1 + 2496);
    a1->f0x9b0_64 = v165;
    a1->f0x9b8_64 = (uint64_t)v164;
    sub_14179e3c0(v164, (void *)a1 + 2496);
    a1->f0x9f4_32 = 0;
    sub_141d3f880(v47, *(uint32_u *)(*(uint64_u *)&g_1499aafb8 + 12));
    v166 = (struct s_14179e3c0_0 *)sub_145b4abd0(a1);
    v167 = sub_141d3f780(a1);
    sub_141d3f6b0((void *)a1 + 2584);
    a1->f0xa08_64 = v167;
    a1->f0xa10_64 = (uint64_t)v166;
    sub_14179e3c0(v166, (void *)a1 + 2584);
    a1->f0xa4c_32 = 0;
    sub_141d3f880(v48, *(uint32_u *)(*(uint64_u *)&g_1499ab218 + 12));
    v168 = (struct s_14179e3c0_0 *)sub_145b4af30(a1);
    v169 = sub_145aeddf0(a1);
    sub_141d3f6b0((void *)a1 + 2672);
    a1->f0xa60_64 = v169;
    a1->f0xa68_64 = (uint64_t)v168;
    sub_14179e3c0(v168, (void *)a1 + 2672);
    a1->f0xaa4_32 = 0;
    sub_141d3f880(v49, *(uint32_u *)(*(uint64_u *)&g_1499ab350 + 12));
    a1->f0x530_64 = sub_145aee090(a1);
    a1->f0x718_64 = (uint64_t)&g_149930df8;
    v170 = (struct s_14179e3c0_0 *)sub_141d440b0(a1);
    v171 = sub_145aedd70(a1);
    sub_141d3f6b0((void *)a1 + 1360);
    a1->f0x540_64 = v171;
    a1->f0x548_64 = (uint64_t)v170;
    sub_14179e3c0(v170, (void *)a1 + 1360);
    a1->f0x584_32 = 0;
    sub_141d3f880(v17, *(uint32_u *)(*(uint64_u *)&g_1499aad98 + 12));
    v172 = (struct s_14179e3c0_0 *)sub_141d440b0(a1);
    v173 = sub_145aedb00(a1);
    sub_141d3f6b0((void *)a1 + 1448);
    a1->f0x598_64 = v173;
    a1->f0x5a0_64 = (uint64_t)v172;
    sub_14179e3c0(v172, (void *)a1 + 1448);
    a1->f0x5dc_32 = 0;
    sub_141d3f880(v18, *(uint32_u *)(*(uint64_u *)&g_1499aad98 + 12));
    v174 = (struct s_14179e3c0_0 *)sub_145aedc00(a1);
    v175 = sub_145aedb00(a1);
    sub_141d3f6b0((void *)a1 + 1536);
    a1->f0x5f0_64 = v175;
    a1->f0x5f8_64 = (uint64_t)v174;
    sub_14179e3c0(v174, (void *)a1 + 1536);
    a1->f0x634_32 = 0;
    sub_141d3f880(v19, *(uint32_u *)(*(uint64_u *)&g_1499ab190 + 12));
    v176 = (struct s_14179e3c0_0 *)sub_145b4a630(a1);
    v177 = sub_145aedb00(a1);
    sub_141d3f6b0((void *)a1 + 1624);
    a1->f0x648_64 = v177;
    a1->f0x650_64 = (uint64_t)v176;
    sub_14179e3c0(v176, (void *)a1 + 1624);
    a1->f0x68c_32 = 0;
    sub_141d3f880(v20, *(uint32_u *)(*(uint64_u *)&g_1499aae10 + 12));
    v178 = (struct s_14179e3c0_0 *)sub_145aed980(a1);
    v179 = sub_145ab0dd0(a1);
    sub_141d3f6b0((void *)a1 + 1712);
    a1->f0x6a0_64 = v179;
    a1->f0x6a8_64 = (uint64_t)v178;
    sub_14179e3c0(v178, (void *)a1 + 1712);
    a1->f0x6e4_32 = 0;
    sub_141d3f880(v21, *(uint32_u *)(*(uint64_u *)&g_1499ab068 + 12));
    sub_145aee1f0(a1);
    sub_145af1f20(a1);
    sub_145aeeea0(a1);
    sub_145af0370(a1);
    sub_141d3fa70(a1);
    return a1;
}

struct s_145aed8f0_0 *sub_145aed8f0(struct s_145aed8f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if ((uint32_t)a2 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = a2;
    } else {
        v1 = sub_144d9c140(2, (int64_t)(int32_t)a2 << 1);
        v2 = a1->f0xa_16;
        v3 = __clobbered_rdx;
    }
    a1->f0x10_64 = v1;
    a1->f0x18_16 = a2;
    a1->f0x1a_16 = a2;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    if (v2 < (uint32_t)a2) {
        sub_141d3f6f0(a1, (uint32_t)a2, a1->f0x8_16);
        v3 = __clobbered_rdx;
    }
    if ((int32_t)a2 >= 1) {
        memset(a1->f0x10_64, (v3 & 0xffffffffffffff00) | 255, (uint32_t)a2 << 1);
    }
    return a1;
}

void *sub_145aed980(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aed980_33 *v2;
    struct s_145aed980_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 104) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145aed980_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab068;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}

void *sub_145aeda00(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aeda00_33 *v2;
    struct s_145aeda00_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 136) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145aeda00_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab140;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}

uint64_t sub_145aeda80(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aeda80_33 *v2;
    struct s_145aeda80_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 108) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145aeda80_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab090;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}

uint64_t sub_145aedb00(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aedb00_33 *v2;
    struct s_145aedb00_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 67) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145aedb00_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499f7248;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}

uint64_t sub_145aedb80(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aedb80_33 *v2;
    struct s_145aedb80_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 155) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145aedb80_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab1b8;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}

void *sub_145aedc00(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aedc00_33 *v2;
    struct s_145aedc00_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 149) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145aedc00_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab190;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}

uint64_t sub_145aedc80(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aedc80_33 *v2;
    struct s_145aedc80_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 112) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145aedc80_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab0b0;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}

uint64_t sub_145aedd00(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aedd00_33 *v2;
    struct s_145aedd00_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 132) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145aedd00_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab128;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}

void *sub_145aedd70(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aedd70_33 *v2;
    struct s_145aedd70_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 19) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145aedd70_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499aae80;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}

void *sub_145aeddf0(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aeddf0_33 *v2;
    struct s_145aeddf0_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 184) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145aeddf0_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499aad80;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}

void *sub_145aede70(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aede70_33 *v2;
    struct s_145aede70_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 69) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145aede70_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499aaf30;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}

void *sub_145aedef0(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aedef0_33 *v2;
    struct s_145aedef0_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 133) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145aedef0_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab130;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}

void sub_145aedf70(struct s_145aedf70_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v6, *v9, *v10;
    uint64_t v5, v7, v8, v11;

    v1 = a1->f0x4_32;
    if (v1 <= 4) {
        if (a1->f0x0_32 > 4) {
            v2 = v1;
        } else {
            sub_145aee100(a1);
            v3 = a1->f0x4_32;
            if (v3 == 5) {
                a1->f0x4_32 = 5;
                return;
            }
            v2 = v3;
        }
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v2 << 4;
        for (;;) {
            if (v4 != NULL) {
                *(uint128_u *)(v4 + v5) = 0;
            }
            if (v5 == 64) {
                a1->f0x4_32 = 5;
                return;
            }
            v5 = v5 + 16;
        }
    }
    if (v1 == 5) {
        a1->f0x4_32 = 5;
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = ((uint64_t)v1 << 4) - 80;
    v8 = 0;
    do {
        v9 = v6 + v8;
        *(uint32_u *)(v9 + 84) = 0;
        v10 = v9 + 88;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(v9 + 80) = 0;
        *(uint64_u *)v10 = 0;
        v8 = v8 + 16;
    } while (v7 != v8);
    a1->f0x4_32 = 5;
    return;
}

uint64_t sub_145aee020(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aee020_33 *v2;
    struct s_145aee020_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 119) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145aee020_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab0d0;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}

uint64_t sub_145aee090(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145aee090_33 *v2;
    struct s_145aee090_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 176) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145aee090_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499aad98;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}

void sub_145aee100(struct s_145aee100_0 *a1)
{
    struct s_140ea5ec0_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v11, v12;
    void *v9, *v10;

    v1 = (struct s_140ea5ec0_0 *)sub_144d9c140(8, 80);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_140ea5ec0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                sub_140ea5ec0(v5, v6);
            }
            v5 = (void *)v5 + 16;
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint32_u *)(v9 + 4) = 0;
            v10 = v9 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 5;
    return;
}

void sub_145aee1f0(void *a1)
{
    sub_145aee300(a1);
    sub_145aee360(a1);
    sub_145aee3c0(a1);
    sub_145aee420(a1);
    sub_145aee480(a1);
    sub_145aee4e0(a1);
    sub_145aee540(a1);
    sub_145aee5a0(a1);
    sub_145aee600(a1);
    sub_145aee660(a1);
    sub_145aee6c0(a1);
    sub_145aee720(a1);
    sub_145aee780(a1);
    sub_145aee7e0(a1);
    sub_145aee840(a1);
    sub_145aee8a0(a1);
    sub_145aee900(a1);
    sub_145aee960(a1);
    sub_145aee9c0(a1);
    sub_145aeea20(a1);
    sub_145aeea80(a1);
    sub_145aeeae0(a1);
    sub_145aeeb40(a1);
    sub_145aeeba0(a1);
    sub_145aeec00(a1);
    sub_145aeec60(a1);
    sub_145aeecc0(a1);
    sub_145aeed20(a1);
    sub_145aeed80(a1);
    sub_145aeede0(a1);
    sub_145aeee40(a1); return;
}

void sub_145aee300(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140fd73d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993ed40, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_14015a4f0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993edd0, local_20, 240);
    return;
}

void sub_145aee360(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140e13df0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993f088, local_20, 240);
    sub_1456eb0f0(local_20, a1, sub_14087d180);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993f118, local_20, 128);
    return;
}

void sub_145aee3c0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140fe60d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993f3d0, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_140153cf0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993f460, local_20, 240);
    return;
}

void sub_145aee420(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510a80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993f718, local_20, 128);
    sub_1456eb0f0(local_20, a1, sub_140b80ac0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993f7a8, local_20, 192);
    return;
}

void sub_145aee480(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510820);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993fa60, local_20, 32);
    sub_1456eb0f0(local_20, a1, sub_140152170);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993faf0, local_20, 112);
    return;
}

void sub_145aee4e0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1411b9b70);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993fda8, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_1401540c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14993fe38, local_20, 192);
    return;
}

void sub_145aee540(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140469f30);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499400f0, local_20, 48);
    sub_1456eb0f0(local_20, a1, sub_140151770);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149940180, local_20, 112);
    return;
}

void sub_145aee5a0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140511410);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149940438, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_1418f0440);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499404c8, local_20, 64);
    return;
}

void sub_145aee600(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140536cc0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149940780, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_140151ad0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149940810, local_20, 208);
    return;
}

void sub_145aee660(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1405113c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149940ac8, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_140b827a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149940b58, local_20, 160);
    return;
}

void sub_145aee6c0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140652150);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149940e10, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_140152980);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149940ea0, local_20, 128);
    return;
}

void sub_145aee720(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1415afa50);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149941158, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_140b823a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499411e8, local_20, 160);
    return;
}

void sub_145aee780(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1405108c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499414a0, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_1401586c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149941530, local_20, 192);
    return;
}

void sub_145aee7e0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1417c3f00);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499417e8, local_20, 0);
    sub_1456eb0f0(local_20, a1, sub_140b82620);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149941878, local_20, 32);
    return;
}

void sub_145aee840(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f43d80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149941b30, local_20, 128);
    sub_1456eb0f0(local_20, a1, sub_143f43dd0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149941bc0, local_20, 208);
    return;
}

void sub_145aee8a0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141003a30);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149941e78, local_20, 48);
    sub_1456eb0f0(local_20, a1, sub_140162e20);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149941f08, local_20, 32);
    return;
}

void sub_145aee900(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f43c10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499421c0, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_143f43c60);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149942250, local_20, 96);
    return;
}

void sub_145aee960(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140511230);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149942508, local_20, 48);
    sub_1456eb0f0(local_20, a1, sub_140155980);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149942598, local_20, 128);
    return;
}

void sub_145aee9c0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_145806d60);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149942850, local_20, 96);
    sub_1456eb0f0(local_20, a1, sub_1456a9660);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499428e0, local_20, 96);
    return;
}

void sub_145aeea20(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1413b67b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149942b98, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_140b81e20);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149942c28, local_20, 32);
    return;
}

void sub_145aeea80(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510fb0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149942ee0, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_14015b240);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149942f70, local_20, 64);
    return;
}

void sub_145aeeae0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f43aa0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149943228, local_20, 160);
    sub_1456eb0f0(local_20, a1, sub_143f43af0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499432b8, local_20, 240);
    return;
}

void sub_145aeeb40(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1415b8110);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149943570, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_14015e9e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149943600, local_20, 224);
    return;
}

void sub_145aeeba0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1458f1d90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499438b8, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_1456a9c40);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149943948, local_20, 64);
    return;
}

void sub_145aeec00(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1415239f0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149943c00, local_20, 240);
    sub_1456eb0f0(local_20, a1, sub_1410e0b90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149943c90, local_20, 144);
    return;
}

void sub_145aeec60(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510f10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149943f48, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_14015ab20);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149943fd8, local_20, 32);
    return;
}

void sub_145aeecc0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f43930);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149944290, local_20, 48);
    sub_1456eb0f0(local_20, a1, sub_143f43980);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149944320, local_20, 128);
    return;
}

void sub_145aeed20(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140330900);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499445d8, local_20, 0);
    sub_1456eb0f0(local_20, a1, sub_140162a70);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149944668, local_20, 112);
    return;
}

void sub_145aeed80(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510870);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149944920, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_140158680);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499449b0, local_20, 128);
    return;
}

void sub_145aeede0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141016320);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149944c68, local_20, 32);
    sub_1456eb0f0(local_20, a1, sub_140b81fe0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149944cf8, local_20, 224);
    return;
}

void sub_145aeee40(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1405112d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149944fb0, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_140b82560);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149945040, local_20, 96);
    return;
}

void sub_145aeeea0(void *a1)
{
    sub_145aef050(a1);
    sub_145aef0b0(a1);
    sub_145aef110(a1);
    sub_145aef170(a1);
    sub_145aef1d0(a1);
    sub_145aef230(a1);
    sub_145aef290(a1);
    sub_145aef2f0(a1);
    sub_145aef350(a1);
    sub_145aef3b0(a1);
    sub_145aef410(a1);
    sub_145aef470(a1);
    sub_145aef4d0(a1);
    sub_145aef530(a1);
    sub_145aef590(a1);
    sub_145aef5f0(a1);
    sub_145aef650(a1);
    sub_145aef6b0(a1);
    sub_145aef710(a1);
    sub_145aef770(a1);
    sub_145aef7d0(a1);
    sub_145aef830(a1);
    sub_145aef890(a1);
    sub_145aef8f0(a1);
    sub_145aef950(a1);
    sub_145aef9b0(a1);
    sub_145aefa10(a1);
    sub_145aefa70(a1);
    sub_145aefad0(a1);
    sub_145aefb30(a1);
    sub_145aefb90(a1);
    sub_145aefbf0(a1);
    sub_145aefc50(a1);
    sub_145aefcb0(a1);
    sub_145aefd10(a1);
    sub_145aefd70(a1);
    sub_145aefdd0(a1);
    sub_145aefe30(a1);
    sub_145aefe90(a1);
    sub_145aefef0(a1);
    sub_145aeff50(a1);
    sub_145aeffb0(a1);
    sub_145af0010(a1);
    sub_145af0070(a1);
    sub_145af00d0(a1);
    sub_145af0130(a1);
    sub_145af0190(a1);
    sub_145af01f0(a1);
    sub_145af0250(a1);
    sub_145af02b0(a1);
    sub_145af0310(a1); return;
}

void sub_145aef050(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1407cbe10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499552e8, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_140caaeb0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149955378, local_20, 176);
    return;
}

void sub_145aef0b0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1407cbdc0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149954fa0, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_140caadf0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149955030, local_20, 240);
    return;
}

void sub_145aef110(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141aea6a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149955630, local_20, 160);
    sub_1456eb0f0(local_20, a1, sub_140b82960);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499556c0, local_20, 96);
    return;
}

void sub_145aef170(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_145806d40);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149955978, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_1457e45c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149955a08, local_20, 192);
    return;
}

void sub_145aef1d0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1458c65d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149955cc0, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_14589d710);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149955d50, local_20, 16);
    return;
}

void sub_145aef230(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_14582a840);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149956008, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_1457e45a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149956098, local_20, 160);
    return;
}

void sub_145aef290(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140c58690);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149956350, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_140159f40);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499563e0, local_20, 64);
    return;
}

void sub_145aef2f0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510de0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149956698, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_140d34d80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149956728, local_20, 128);
    return;
}

void sub_145aef350(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140dd7be0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499569e0, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_140c6f530);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149956a70, local_20, 48);
    return;
}

void sub_145aef3b0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140c62220);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149956d28, local_20, 32);
    sub_1456eb0f0(local_20, a1, sub_140b832d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149956db8, local_20, 208);
    return;
}

void sub_145aef410(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141003de0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957070, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_141227d90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957100, local_20, 144);
    return;
}

void sub_145aef470(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1414218d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499573b8, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_140b820a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957448, local_20, 160);
    return;
}

void sub_145aef4d0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140ae7240);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957700, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_140159e80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957790, local_20, 128);
    return;
}

void sub_145aef530(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510ca0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957a48, local_20, 160);
    sub_1456eb0f0(local_20, a1, sub_140b80e00);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957ad8, local_20, 0);
    return;
}

void sub_145aef590(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140bb9090);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957d90, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_140b80b00);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149957e20, local_20, 0);
    return;
}

void sub_145aef5f0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1413301b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499580d8, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_141225f30);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149958168, local_20, 48);
    return;
}

void sub_145aef650(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140f610c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149958420, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_140158df0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499584b0, local_20, 240);
    return;
}

void sub_145aef6b0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140cf0d60);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149958768, local_20, 96);
    sub_1456eb0f0(local_20, a1, sub_140dc68f0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499587f8, local_20, 240);
    return;
}

void sub_145aef710(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140765fc0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149958ab0, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_140c68220);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149958b40, local_20, 32);
    return;
}

void sub_145aef770(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140511190);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149958df8, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_1415a73a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149958e88, local_20, 160);
    return;
}

void sub_145aef7d0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141667220);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149959140, local_20, 32);
    sub_1456eb0f0(local_20, a1, sub_1416cfe50);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499591d0, local_20, 80);
    return;
}

void sub_145aef830(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141747790);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149959488, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_141536390);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149959518, local_20, 144);
    return;
}

void sub_145aef890(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140c92ec0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499597d0, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_140b80f80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149959860, local_20, 128);
    return;
}

void sub_145aef8f0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140a98110);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149959b18, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_140159740);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149959ba8, local_20, 64);
    return;
}

void sub_145aef950(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140511500);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149959e60, local_20, 0);
    sub_1456eb0f0(local_20, a1, sub_141a75330);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149959ef0, local_20, 48);
    return;
}

void sub_145aef9b0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_145819890);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995a1a8, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_1458071b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995a238, local_20, 176);
    return;
}

void sub_145aefa10(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_14154a590);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995a4f0, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_14015f740);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995a580, local_20, 64);
    return;
}

void sub_145aefa70(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141526e50);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995a838, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_1412f0c20);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995a8c8, local_20, 32);
    return;
}

void sub_145aefad0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510c50);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995ab80, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_140159800);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995ac10, local_20, 0);
    return;
}

void sub_145aefb30(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_14096a100);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995aec8, local_20, 0);
    sub_1456eb0f0(local_20, a1, sub_14015a000);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995af58, local_20, 0);
    return;
}

void sub_145aefb90(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_14032fc40);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995b210, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_140ad49e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995b2a0, local_20, 224);
    return;
}

void sub_145aefbf0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140b20740);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995b558, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_140d75f70);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995b5e8, local_20, 112);
    return;
}

void sub_145aefc50(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141244d70);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995b8a0, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_1409eae10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995b930, local_20, 16);
    return;
}

void sub_145aefcb0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141aedd40);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995bbe8, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_140b82860);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995bc78, local_20, 96);
    return;
}

void sub_145aefd10(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1411dcd60);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995bf30, local_20, 96);
    sub_1456eb0f0(local_20, a1, sub_140e7ba10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995bfc0, local_20, 16);
    return;
}

void sub_145aefd70(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140fd7bb0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995c278, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_140c8c590);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995c308, local_20, 144);
    return;
}

void sub_145aefdd0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1416fdc30);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995c5c0, local_20, 48);
    sub_1456eb0f0(local_20, a1, sub_14015dfa0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995c650, local_20, 160);
    return;
}

void sub_145aefe30(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140f26ab0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995c908, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_140c57700);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995c998, local_20, 0);
    return;
}

void sub_145aefe90(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140f41a50);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995cc50, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_140b80ec0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995cce0, local_20, 192);
    return;
}

void sub_145aefef0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141599b60);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995cf98, local_20, 96);
    sub_1456eb0f0(local_20, a1, sub_14015d890);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995d028, local_20, 144);
    return;
}

void sub_145aeff50(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140fd3350);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995d2e0, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_140b81e60);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995d370, local_20, 96);
    return;
}

void sub_145aeffb0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_14172ecf0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995d628, local_20, 240);
    sub_1456eb0f0(local_20, a1, sub_140160f90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995d6b8, local_20, 144);
    return;
}

void sub_145af0010(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f42770);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995d970, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_143f427c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995da00, local_20, 192);
    return;
}

void sub_145af0070(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140510d90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995dcb8, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_140158e30);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995dd48, local_20, 48);
    return;
}

void sub_145af00d0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1410d9d90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995e000, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_1410e0ad0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995e090, local_20, 208);
    return;
}

void sub_145af0130(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1414c06d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995e348, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_141805460);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995e3d8, local_20, 96);
    return;
}

void sub_145af0190(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_140d3ca00);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995e690, local_20, 0);
    sub_1456eb0f0(local_20, a1, sub_14015a810);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995e720, local_20, 16);
    return;
}

void sub_145af01f0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_141584c20);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995e9d8, local_20, 32);
    sub_1456eb0f0(local_20, a1, sub_14015db10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995ea68, local_20, 16);
    return;
}

void sub_145af0250(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1416bfa10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995ed20, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_14015dea0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995edb0, local_20, 160);
    return;
}

void sub_145af02b0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1405114b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995f068, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_141b620f0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995f0f8, local_20, 240);
    return;
}

void sub_145af0310(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_1405ec4e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995f3b0, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_140c3e3d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995f440, local_20, 208);
    return;
}
