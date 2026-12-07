#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14026bb00.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f880.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_140388070.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1aee0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/stats/stats_140b44980.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b80.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/system/system_140fa8830.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d30e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b960.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/physics/physics_1416bd150.h"
#include "americas/src/sub_story/game/streaming/streaming_1416c37d0.h"
#include "americas/src/sub_story/game/network/network_1417fe370.h"
#include "americas/src/sub_story/game/network/network_1417fe410.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/peds/peds_141a04ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a623c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5340.h"
#include "americas/src/sub_story/game/audio/audio_141ad8370.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16160.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16190.h"
#include "americas/src/sub_story/game/streaming/streaming_141b161e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16200.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16270.h"
#include "americas/src/sub_story/game/streaming/streaming_141b162e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16590.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16740.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16820.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16930.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16a80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b172e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17440.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17500.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17670.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141b1b360.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99540.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8300.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/frontend/frontend_142247940.h"
#include "americas/src/sub_story/game/frontend/frontend_1422492e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a7d0.h"
#include "americas/src/sub_story/game/control/pingOverlay.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/audio/audio_14225bb90.h"
#include "americas/src/sub_story/game/weapons/weapons_1422a40e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af6a0.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/audio/audio_1422b5590.h"
#include "americas/src/sub_story/game/audio/audio_1422b55d0.h"
#include "americas/src/sub_story/game/audio/audio_1422b55e0.h"
#include "americas/src/sub_story/game/audio/audio_1422b5680.h"
#include "americas/src/sub_story/game/frontend/setBarColor.h"
#include "americas/src/sub_story/game/audio/audio_1422d2e30.h"
#include "americas/src/sub_story/game/script/script_1422d3360.h"
#include "americas/src/sub_story/game/control/control_1422f2c90.h"
#include "americas/src/sub_story/game/audio/audio_1422f3250.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"
#include "americas/src/sub_story/game/scene/scene_142322350.h"
#include "americas/src/sub_story/game/frontend/frontend_142351660.h"
#include "americas/src/sub_story/game/frontend/frontend_142351790.h"
#include "americas/src/sub_story/game/streaming/streaming_142356130.h"
#include "americas/src/sub_story/game/streaming/streaming_142356fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142357410.h"
#include "americas/src/sub_story/game/streaming/streaming_1423583f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a120.h"
#include "americas/src/sub_story/game/text/text_14237ce00.h"
#include "americas/src/sub_story/game/scene/scene_142385d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f0c0.h"
#include "americas/src/sub_story/game/network/network_14238f510.h"
#include "americas/src/sub_story/game/streaming/streaming_1423919f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/peds/peds_1427cec90.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_1427efe60.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f0d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f13c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4950.h"
#include "americas/src/sub_story/game/script/script_142927aa0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e350.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/control/control_142a560c0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/stats/stats_1444d0f90.h"
#include "americas/src/sub_story/game/stats/stats_1444d1230.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6940.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aabc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed700.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fba00.h"
#include "americas/src/sub_story/game/streaming/streaming_14574afd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b260.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145847310.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5150.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ecd60.h"
#include "americas/src/sub_story/game/audio/audio_1458fb150.h"
#include "americas/src/sub_story/game/scene/scene_145917cd0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cefd0.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/audio/audio_145a87dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145aa0d90.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98370.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca73d0.h"
#include "americas/src/sub_story/game/audio/audio_145ea7d80.h"
#include "americas/src/sub_story/game/audio/audio_145ea88b0.h"
#include "americas/src/sub_story/game/audio/audio_145ea88e0.h"
#include "americas/src/sub_story/game/physics/physics_145ebc4b0.h"
#include "americas/src/sub_story/game/physics/physics_145ebc4e0.h"

void sub_145841b30(struct s_145841b30_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v38, *v39;
    uint32_t v29;
    struct s_141b16590_0 *v40;
    uint8_t local_108[16];
    uint8_t local_f8[196];

    sub_141b17670(a1, a2);
    if (__builtin_expect(!!(a2 != 32), 0)) {
        if (a2 == 2) {
            VCALL(&a1->f0x25b0_64, 1)(((char *)((void *)a1)) + 9648);
            *(ptr_u *)&g_147bc7eb0 = ((char *)((void *)a1)) + 0x8ccc8;
            *(ptr_u *)&g_147bc7ec8 = ((char *)((void *)a1)) + 0xa06a0;
            *(ptr_u *)&g_1474fa580 = ((char *)((void *)a1)) + 0x9efe0;
            *(ptr_u *)&g_1474fa5b0 = ((char *)((void *)a1)) + 0x9eff8;
            v1 = ((char *)((void *)a1)) + 0xa0578;
            *(ptr_u *)&g_149e24db8 = v1;
            *(ptr_u *)&g_1474f8af0 = v1;
            sub_145844880(((struct s_145844880_0 *)(v1)));
            v2 = ((char *)((void *)a1)) + 0x85ce8;
            v3 = ((char *)((void *)a1)) + 0x9fc30;
            *(ptr_u *)&g_1474fc240 = v2;
            *(ptr_u *)&g_1478aef38 = v2;
            v4 = ((char *)((void *)a1)) + 0x85d30;
            *(ptr_u *)&g_1478aef18 = ((char *)((void *)a1)) + 0x8a058;
            *(ptr_u *)&g_14999abd8 = v3;
            *(ptr_u *)&g_149e24e10 = v3;
            *(ptr_u *)&g_147bc7e80 = v4;
            sub_145842890(((struct s_140006c10_32 *)(v4)));
            v5 = ((char *)((void *)a1)) + 0x85e20;
            *(ptr_u *)&g_149e24da0 = v5;
            sub_1458425a0(((struct s_1458425a0_0 *)(v5)));
            v6 = ((char *)((void *)a1)) + 0x87508;
            v7 = ((char *)((void *)a1)) + 0x860a8;
            *(ptr_u *)&g_1478aef48 = ((char *)((void *)a1)) + 0x85e60;
            *(ptr_u *)&g_1478aef28 = v7;
            *(ptr_u *)&g_14ab83dc8 = v6;
            sub_145842a10(((struct s_145842a10_0 *)(v6)));
            v8 = ((char *)((void *)a1)) + 0x875f0;
            *(ptr_u *)&g_1474f8ae8 = v8;
            sub_145842370(((struct s_141ad8370_0 *)(v8)));
            v9 = ((char *)((void *)a1)) + 0x87a18;
            *(ptr_u *)&g_1474f8a98 = ((char *)((void *)a1)) + 0x87890;
            *(ptr_u *)&g_1474f8a90 = ((char *)((void *)a1)) + 0x87970;
            sub_145842b40(((struct s_145842b40_0 *)(v9)));
            *(ptr_u *)&g_149e24dd8 = v9;
            v10 = ((char *)((void *)a1)) + 0x880b8;
            *(ptr_u *)&g_1474f8ac8 = ((char *)((void *)a1)) + 0x87c28;
            *(ptr_u *)&g_147f00518 = v10;
            sub_1458428f0(((struct s_140121f20_32 *)(v10)), sub_1458422a0());
            v11 = ((char *)((void *)a1)) + 0x85e78;
            sub_145842940(((struct s_145842940_0 *)(v11)));
            v12 = ((char *)((void *)a1)) + 0x881a0;
            *(ptr_u *)&g_149e24df8 = v11;
            *(ptr_u *)&g_1474f8ab0 = ((char *)((void *)a1)) + 0x88170;
            *(ptr_u *)&g_1474f8ab8 = v12;
            sub_145842db0(v12);
            v13 = ((char *)((void *)a1)) + 0x89948;
            v14 = ((char *)((void *)a1)) + 0x89940;
            *(ptr_u *)&g_1474fa598 = ((char *)((void *)a1)) + 0x881c0;
            *(ptr_u *)&g_1474f8b18 = v13;
            sub_145842240(((struct s_145845ff0_0 *)(v13)));
            sub_145843c70(((struct s_145843c70_0 *)(v14)));
            v15 = ((char *)((void *)a1)) + 0x8b920;
            v16 = ((char *)((void *)a1)) + 0x89fb0;
            v17 = ((char *)((void *)a1)) + 0x8b410;
            *(ptr_u *)&g_147bc7e58 = v15;
            *(ptr_u *)&g_1478aeec8 = v15;
            v18 = ((char *)((void *)a1)) + 0x8c550;
            *(ptr_u *)&g_1474f8b48 = ((char *)((void *)a1)) + 0x89fa8;
            *(ptr_u *)&g_1474fc268 = v16;
            *(ptr_u *)&g_147bc7e70 = v16;
            *(ptr_u *)&g_147c32790 = v17;
            *(ptr_u *)&g_1474f8aa0 = ((char *)((void *)a1)) + 0x8b400;
            *(ptr_u *)&g_147bc7e68 = v18;
            *(ptr_u *)&g_1474f8a80 = v18;
            *(ptr_u *)&g_149e24de0 = ((char *)((void *)a1)) + 0x8a140;
            v19 = ((char *)((void *)a1)) + 0x8a300;
            *(ptr_u *)&g_149e24dc0 = v19;
            sub_145842250(((struct s_14003d350_38 *)(v19)));
            v20 = ((char *)((void *)a1)) + 0x8c848;
            v21 = ((char *)((void *)a1)) + 0x8c840;
            *(ptr_u *)&g_147bc7ee8 = v20;
            *(ptr_u *)&g_1478aee80 = v20;
            class_14662f2f0__vf33((struct class_14662f2f0 *)v20);
            sub_145843d10(((struct s_145843d10_0 *)(v21)));
            v22 = ((char *)((void *)a1)) + 0x9fb70;
            sub_145842830(((struct s_145842830_0 *)(v22)));
            *(ptr_u *)&g_1474fc260 = v17;
            *(ptr_u *)&g_147c32790 = v17;
            v23 = ((char *)((void *)a1)) + 0x851c0;
            *(ptr_u *)&g_147bc7e90 = ((char *)((void *)a1)) + 0x85d90;
            sub_145842320(((struct s_1400535c0_34 *)(v23)));
            v24 = ((char *)((void *)a1)) + 0x8cc50;
            *(ptr_u *)&g_1474fa5a8 = v23;
            *(ptr_u *)&g_147528460 = ((char *)((void *)a1)) + 0x8ccc0;
            *(ptr_u *)&g_147bc7ec0 = v24;
            sub_1458436d0(((struct s_1458436d0_0 *)(v24)));
            sub_141b19aa0(((struct s_141b19aa0_0 *)(v7)));
            v25 = ((char *)((void *)a1)) + 0x8cd18;
            sub_145845200(((struct s_145845200_0 *)(v25)));
            *(ptr_u *)&g_1474f8af8 = v25;
            *(ptr_u *)&g_14999aba0 = v25;
            sub_141b16930(a1);
            sub_1458427d0(((struct s_142a53a50_0 *)(((char *)((void *)a1)) + 0x85be8)), ((char *)((void *)a1)) + 7264);
            sub_145842a80(((struct class_14630f5b0 *)(v25)));
            v26 = ((char *)((void *)a1)) + 0xa07c0;
            *(ptr_u *)&g_1474f8ad0 = v26;
            sub_145843160(((struct s_141bb1bd0_0 *)(v26)));
            v27 = ((char *)((void *)a1)) + 0xa07f8;
            *(ptr_u *)&g_1474f8ad8 = v27;
            sub_1458431d0(((struct s_141bb1bd0_0 *)(v27)));
            v28 = ((char *)((void *)a1)) + 0x9f018;
            *(ptr_u *)&g_1474f8ae0 = ((char *)((void *)a1)) + 0xa0770;
            *(ptr_u *)&g_1478aeee0 = v28;
            sub_145843db0(((struct s_145843db0_0 *)(((char *)((void *)a1)) + 0x9f010)));
            v29 = *(uint32_u *)(a1->f0x9fb48_64 + 1192);
            *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_f8[192] = 0;
            *(ptr_u *)local_108 = local_f8;
            *(uint64_u *)&local_108[8] = 0;
            if (v29 != 0) {
                *(uint32_u *)&local_f8[192] = 1;
                *(uint32_u *)local_f8 = v29;
                *(uint64_u *)&local_108[8] = 1;
            }
            sub_1458433f0(v28, ((struct s_14006a130_0 *)(local_108)));
            v30 = ((char *)((void *)a1)) + 0x9fb58;
            *(ptr_u *)&g_1474f8b00 = v30;
            sub_145843470(((struct s_140004ce0_1 *)(v30)));
            v31 = ((char *)((void *)a1)) + 0x881c8;
            *(ptr_u *)&g_1474f8b10 = v22;
            *(ptr_u *)&g_1478aef10 = v31;
            sub_145842730(((struct s_140055dd0_32 *)(v31)));
            v32 = ((char *)((void *)a1)) + 0x888d8;
            *(ptr_u *)&g_1474f8aa8 = v32;
            sub_145842c70(((struct s_145842c70_0 *)(v32)));
            v33 = ((char *)((void *)a1)) + 0x89f70;
            *(ptr_u *)&g_1474fc248 = ((char *)((void *)a1)) + 0x88ab0;
            *(ptr_u *)&g_1474f8b50 = v33;
            sub_145842780(((struct s_145842780_0 *)(v33)));
            sub_145842e10(a1);
            sub_145842290(a1);
            a1->f0xa0710_64 = 0;
            sub_145842280(a1, ((char *)((void *)a1)) + 0xa0710);
            a1->f0xa0708_64 = (uint64_t)a1;
            sub_141c99540(((struct s_141c99540_0 *)(((char *)((void *)a1)) + 0xa0708)), 1);
            *(uint128_t *)&a1->f0xa0730_64 = 0;
            sub_145842280(a1, ((char *)((void *)a1)) + 0xa0738);
            a1->f0xa0730_64 = (uint64_t)a1;
            sub_1459cefd0(((struct s_143da33c0_0 *)(((char *)((void *)a1)) + 0xa0730)), 1);
            v34 = ((char *)((void *)a1)) + 0x89b80;
            v35 = ((char *)((void *)a1)) + 0x89b78;
            *(ptr_u *)&g_1474f8b58 = ((char *)((void *)a1)) + 0x89b38;
            sub_145842570(v34);
            *(ptr_u *)&g_149e24e00 = v34;
            sub_145843e50(((struct s_145843e50_0 *)(v35)));
            v36 = ((char *)((void *)a1)) + 0x89f20;
            sub_145842260(((struct s_1458438b0_0 *)(v36)));
            *(ptr_u *)&g_1474f8ac0 = v36;
            sub_145842ae0();
            sub_145843ef0(((struct s_145843ef0_0 *)(((char *)((void *)a1)) + 0x892a0)));
            *(ptr_u *)&g_149e24de8 = ((char *)((void *)a1)) + 0x892a8;
            sub_145843f90(((struct s_145843f90_0 *)(((char *)((void *)a1)) + 0x897f0)));
            v37 = ((char *)((void *)a1)) + 0xa0830;
            *(ptr_u *)&g_149e24df0 = ((char *)((void *)a1)) + 0x897f8;
            sub_141b16820(((struct s_140069d60_32 *)(v37)));
            *(ptr_u *)&g_1474f8b08 = v37;
            v38 = ((char *)((void *)a1)) + 0xa0910;
            sub_145844220(((struct s_145844220_0 *)(v38)));
            *(ptr_u *)&g_1474f8b20 = v38;
            v39 = ((char *)((void *)a1)) + 0xa0ac0;
            sub_145842230(((struct s_141b191f0_0 *)(v39)));
            *(ptr_u *)&g_1474f8b28 = v39;
            v40 = ((struct s_141b16590_0 *)(*(ptr_u *)&g_147bc7e60));
            *(ptr_u *)&g_1474f8b38 = ((char *)((void *)a1)) + 0x85de8;
            sub_141b16590(v40, 0xb8f9baf0, 178);
            sub_141b16590(v40, 0xd90a8d1, 180);
            sub_145847310();
            sub_141b37510(284, &g_147455f18, 1);
            sub_141b37510(285, &g_147455f18, 1);
            sub_141b37510(586, &g_147455f18, 1);
            VCALL(&a1->f0x25b0_64, 2)(((char *)((void *)a1)) + 9648, &g_147455f18);
        }
    } else {
        sub_141b16270(((struct s_141b16270_0 *)(((char *)((void *)a1)) + 0x87c48)));
        sub_145843240(((struct s_145843240_0 *)(sub_145842220())), 32);
        sub_145842ce0(((struct s_140245e50_0 *)(((char *)((void *)a1)) + 0x89fb0)), 32);
        sub_145842500(((struct s_140387d20_35 *)(((char *)((void *)a1)) + 0x8b920)), 32);
        sub_1458422e0(((struct class_14630e5b0 *)(((char *)((void *)a1)) + 0x8c550)), 32);
        sub_1458424b0(((struct s_1458424b0_0 *)(((char *)((void *)a1)) + 0x87c28)), 32);
        sub_1458426f0();
        sub_145842ea0();
    }
    sub_145842270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x8b400)), a2);
    sub_145842660(((char *)((void *)a1)) + 0x89b38, a2);
    return;
}

void *sub_145842220(void)
{
    return *(ptr_u *)&g_1474fc260;
}

void sub_145842230(struct s_141b191f0_0 *a1)
{
    sub_141b191f0(a1); return;
}

void sub_145842240(struct s_145845ff0_0 *a1)
{
    sub_145844740(a1); return;
}

void sub_145842250(struct s_145842250_0 *a1)
{
    a1->f0x30_8 = 0;
    return;
}

void sub_145842260(struct s_1458438b0_0 *a1)
{
    sub_1458438b0(a1); return;
}

void sub_145842270(struct s_145844170_0 *a1, uint32_t a2)
{
    if (a2 == 32) {
        sub_145844170(a1); return;
    }
    return;
}

void *sub_145842280(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145955790;
    return a1;
}

void sub_145842290(void *a1)
{
    sub_145843000(((struct s_145843000_0 *)(((char *)(a1)) + 0x9fc30))); return;
}

int32_t sub_1458422a0(void)
{
    return sub_1458422c0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1160));
}

int32_t sub_1458422c0(int32_t a1)
{
    return a1 > 0 ? a1 << 10 : 4096;
}

void sub_1458422e0(struct class_14630e5b0 *a1, uint32_t a2)
{
    ((struct class_14630e5b0 *)(a1))->vf9(a2);
    if (a2 != 2) {
        return;
    }
    sub_141b37510(294, &g_147455f10, 1); return;
}

void sub_145842320(struct s_145842320_0 *a1)
{
    sub_145844340(((struct s_145844450_0 *)(a1)));
    VCALL(a1, 1)(a1); return;
}

int32_t sub_145842340(struct s_145842340_0 *a1)
{
    a1->f0xc0_64 = (uint64_t)a1 + 336;
    a1->f0xa20_8 = 1;
    return sub_145842360(a1, ((char *)((void *)a1)) + 64);
}

int32_t sub_145842360(void *a1, void *a2)
{
    return sub_145414e30(((struct s_140003730_35 *)(((char *)(a1)) + 8)), a2);
}

void sub_145842370(struct s_141b172e0_0 *a1)
{
    sub_141b172e0(a1);
    sub_145843b30(((struct s_145843b30_0 *)(((char *)((void *)a1)) + 40))); return;
}

void class_14630e5b0::vf9(uint32_t a2)
{
    struct class_14630e5b0 *self = this;
    struct class_146194cc0 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 != 32), 0)) {
        if (a2 == 2) {
            *(uint128_t *)&self->f0x70_64 = 0;
            sub_145842430(self, ((char *)((void *)self)) + 120);
            self->f0x70_64 = (uint64_t)self;
            v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            v1->vt->vf27(v1, ((char *)((void *)self)) + 112); return;
        }
    } else {
        sub_145842420(self);
        v2 = *(uint32_u *)(*(uint64_u *)&g_147bc6828 + 12);
        if (self->f0x34_32 < v2) {
            if (self->f0x30_32 < v2) {
                sub_145842440(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 48)), v2);
            }
        }
        self->f0x34_32 = v2;
    }
    return;
}

uint64_t sub_145842420(void *a1)
{
    return ((uint64_t)(sub_145844530(((struct s_140003fc0_0 *)(((char *)(a1)) + 32)))));
}

struct class_14630e5b0 *sub_145842430(struct class_14630e5b0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145a87dd0;
    return a1;
}

void sub_145842440(struct s_145842440_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 3;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 3);
    }
    sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1458424b0(struct s_1458424b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 2) {
        return;
    }
    if ((uint8_t)sub_1457c2690(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x18_8) == 0) {
        v1 = sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), 0x8d8f175e);
        if (v1 != 0) {
            a1->f0xc_32 = f32_to_i32_trunc(*(float_u *)v1 * 1000.0f);
        }
        a1->f0x18_8 = 1;
    }
    return;
}

void sub_145842500(struct s_145842500_0 *a1, uint32_t a2)
{
    if (a2 == 2) {
        sub_141b37510(293, &g_1478accb8, 1);
        ((struct class_1463153c0 *)((struct class_1463153c0 *)a1))->vf9(2); return;
    }
    ((struct class_1463153c0 *)((struct class_1463153c0 *)a1))->vf9(a2);
    if (a2 == 32) {
        a1->f0xc21_8 = 1;
    }
    return;
}

void class_1463153c0::vf9(uint32_t a2)
{
    ((struct class_14630e5b0 *)((struct class_14630e5b0 *)this))->vf9(a2); return;
}

void sub_145842570(void *a1)
{
    VCALL(a1, 2)(a1);
    sub_145844f60(((struct class_1461c2910 *)(((char *)(a1)) + 8)));
    sub_145844f60(((struct class_1461c2910 *)(((char *)(a1)) + 184))); return;
}

void sub_1458425a0(struct s_1458425a0_0 *a1)
{
    a1->f0x18_64 = 0;
    sub_1458425d0(a1, ((char *)((void *)a1)) + 24);
    a1->f0x10_64 = (uint64_t)a1;
    sub_1458425e0(((struct s_14292f5d0_0 *)(((char *)((void *)a1)) + 16))); return;
}

void *sub_1458425d0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141a04ad0;
    return a1;
}

uint64_t sub_1458425e0(struct s_1458425e0_0 *a1)
{
    uint64_t v1;
    struct s_1458425e0_32 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    if (a1 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_147bb4938);
    if (-v1 != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
    }
    v2 = ((struct s_14292f5d0_37 *)(*(ptr_u *)&g_147bb4940));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(ptr_u *)&g_147bb4940 = a1;
    } else {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = (uint64_t)v2;
        *(ptr_u *)&g_147bb4940 = a1;
        if (__builtin_expect(!!(*(uint64_u *)&g_147bb4938 != 0), 1)) {
            *(uint64_u *)&g_147bb4948 = *(uint64_u *)&g_147bb4948 + 1;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
        }
    }
    *(ptr_u *)&g_147bb4938 = a1;
    *(uint64_u *)&g_147bb4948 = *(uint64_u *)&g_147bb4948 + 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
}

void sub_145842660(void *a1, uint32_t a2)
{
    struct class_1461cba60 *v1;
    void *v2;

    if (__builtin_expect(!!(a2 != 32), 0)) {
        if (a2 == 2) {
            sub_1458426e0(a1);
            sub_1458426d0(a1); return;
        }
    } else {
        v1 = (struct class_1461cba60 *)sub_144f97130(16);
        if (v1 != NULL) {
            v2 = ((char *)(a1)) + 16;
            ((struct class_146204a50 *)((struct class_146204a50 *)v1))->ctor_3(1);
            v1->vt = ((struct class_1461cba60_vtbl *)((void *)&g_1461cba60));
            v1->f0x8_64 = (uint64_t)v2;
        }
        *(ptr_u *)a1 = v1;
    }
    return;
}

void sub_1458426d0(void *a1)
{
    sub_145843810(((struct s_145843810_0 *)(((char *)(a1)) + 8))); return;
}

void sub_1458426e0(void *a1)
{
    sub_140c1b970(((char *)(a1)) + 16, &g_14983d530); return;
}

void sub_1458426f0(void)
{
    struct class_146194c40 *v1;

    if (*(uint64_u *)&g_1492e3320 == 0) {
        v1 = (struct class_146194c40 *)sub_144f97130(56);
        if (v1 != NULL) {
            ((struct class_146194c40 *)(v1))->ctor();
        }
        *(ptr_u *)&g_1492e3320 = v1;
    }
    return;
}

void sub_145842730(struct s_145842730_0 *a1)
{
    uint64_t local_18;

    QueryPerformanceCounter(&local_18);
    a1->f0x48_64 = local_18;
    sub_145842770(((struct s_145843770_0 *)(((char *)((void *)a1)) + 8)));
    sub_141b16190(a1);
    return;
}

void sub_145842770(struct s_145843770_0 *a1)
{
    sub_145843770(a1); return;
}

uint64_t sub_145842780(struct s_145842780_0 *a1)
{
    a1->f0x18_64 = 0;
    sub_1458427c0(a1, ((char *)((void *)a1)) + 24);
    a1->f0x10_64 = (uint64_t)a1;
    return sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 23, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 16)));
}

void *sub_1458427c0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1422b5590;
    return a1;
}

void sub_1458427d0(struct s_1458427d0_0 *a1, void *a2)
{
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x80_8) == 0) {
        sub_145842820(((struct s_140014c60_34 *)(((char *)((void *)a1)) + 8)), ((uint64_t)(a2)));
        VCALL(a1, 8)(a1);
        a1->f0x80_8 = 1;
    }
    return;
}

void sub_145842820(struct s_145842820_0 *a1, uint64_t a2)
{
    a1->f0x18_64 = a2;
    return;
}

void sub_145842830(struct s_145842830_0 *a1)
{
    struct class_146194cc0 *v1;

    a1->f0x78_64 = 0;
    sub_145842880(a1, ((char *)((void *)a1)) + 120);
    a1->f0x70_64 = (uint64_t)a1;
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf27(v1, ((char *)((void *)a1)) + 112); return;
}

void *sub_145842880(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ebc4e0;
    return a1;
}

__regs_t sub_145842890(struct s_141b17500_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_141b17500)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    sub_141b37510(298, &g_147454700, 1);
    ((void (*)(FD_ANYARGS))sub_1458429a0)(a1, 0);
    return __tailcall(sub_1458428e0(a1, 0));
}

void sub_1458428e0(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 76) = 1;
    *(uint8_t *)(((char *)(a1)) + 77) = a2;
    return;
}

void sub_1458428f0(struct s_1458428f0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_140299090(((void *)(a1->f0x58_64))) == 0) {
        sub_141b18990(((struct class_146568950 *)(((char *)((void *)a1)) + 64)), a2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_145842940(struct s_145842940_0 *a1)
{
    sub_145844030(((struct s_145844030_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_64 = (uint64_t)sub_1423585b0;
    sub_144ec8b40();
    sub_1458a6510(sub_1458a6500(), 9, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 472))); return;
}

void sub_1458429a0(struct s_1458429a0_0 *a1)
{
    struct s_1458429a0_32 *v1;

    if (__builtin_expect(!!(a1->f0x28_64 != 0), 0)) {
        return;
    }
    v1 = ((struct s_14231d7e0_32 *)(*(ptr_u *)&g_14999aba8));
    a1->f0x28_64 = 0;
    sub_145842a00(a1, ((char *)((void *)a1)) + 40);
    a1->f0x20_64 = (uint64_t)a1;
    sub_141b16a70(((struct class_14658fcc0 *)(v1->f0x90_64)), a1->f0x48_32, ((struct s_1417fe1c0_33 *)(((char *)((void *)a1)) + 32))); return;
}

void *sub_145842a00(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1417fe410;
    return a1;
}

void sub_145842a10(struct s_145842a10_0 *a1)
{
    struct class_146195790 *v1;

    sub_1458457d0(((struct s_1458457d0_0 *)(((char *)((void *)a1)) + 192)));
    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    a1->f0x8_64 = 0;
    sub_145842a70(a1, ((char *)((void *)a1)) + 8);
    a1->f0x0_64 = (uint64_t)a1;
    v1->vt->vf27(v1, a1);
    sub_1458440d0(((struct s_1458440d0_0 *)(((char *)((void *)a1)) + 40))); return;
}

void *sub_145842a70(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145917cd0;
    return a1;
}

void sub_145842a80(struct s_144de83e0_0 *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_1422b55d0;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_144de83e0(a1, ((struct s_14005bce0_47 *)(local_70)));
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return;
}

void sub_145842ae0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1474f7688)));
    *(uint64_u *)&g_1474f76c0 = sub_144f97130(0x2800);
    *(uint64_u *)&g_1474f76c8 = sub_144f97130(0x2800);
    *(uint64_u *)&g_1474f76d0 = sub_144f97130(0x2800);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474f7688))); return;
}

void sub_145842b40(struct s_145842b40_0 *a1)
{
    struct class_146195790 *v1;

    sub_145843bd0(((struct s_145843bd0_0 *)(a1)));
    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    a1->f0x188_64 = 0;
    sub_145842ba0(a1, ((char *)((void *)a1)) + 392);
    a1->f0x180_64 = (uint64_t)a1;
    v1->vt->vf27(v1, ((char *)((void *)a1)) + 384);
    sub_145842bb0(a1); return;
}

void *sub_145842ba0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145c98370;
    return a1;
}

void sub_145842bb0(void *a1)
{
    struct class_146195790 *v1;
    uint32_t v2;
    bool v3;
    uint128_t v4;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 740);
    v3 = v2 == 4;
    if (v2 == 3) {
        v4 = 0x3fa00000;
    } else {
        v4 = *(uint32_u *)(g_14615a2b8 + ((uint64_t)v3 << 2));
    }
    sub_145842c10(((struct s_143abf4e0_35 *)(((char *)(a1)) + 8)), v4); return;
}

void sub_145842c10(struct s_145842c10_0 *a1, float a2)
{
    float v1;
    bool v2;
    struct s_141517f60_0 *v3;
    uint32_t local_4;

    v1 = a1->f0x13c_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(f32_lessgreater(v1, a2) || v2), 0)) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        a1->f0x13c_f32 = a2;
        a1->f0x140_f32 = a2;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v3, ((char *)((void *)a1)) + 316, &local_4, 2);
    }
    return;
}

void sub_145842c70(struct s_145842c70_0 *a1)
{
    struct class_146194cc0 *v1;

    sub_145843950(((struct s_145843950_0 *)(((char *)((void *)a1)) + 40)));
    a1->f0x8_64 = 0;
    sub_145842cd0(a1, ((char *)((void *)a1)) + 8);
    a1->f0x0_64 = (uint64_t)a1;
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf27(v1, a1);
    a1->f0x19c_32 = (uint32_t)sub_14147b960(((struct s_140bb2c30_34 *)(*(uint64_u *)&g_14a02d008)), 0xa69693e6);
    return;
}

void *sub_145842cd0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ebc4b0;
    return a1;
}

void sub_145842ce0(struct s_145842ce0_0 *a1, uint32_t a2)
{
    struct s_145842ce0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint32_t local_44;
    uint8_t local_40[24];

    if (a2 == 32) {
        sub_141b161e0(((struct s_14027a5a0_34 *)(*(uint64_u *)&g_1474fc260)), &local_44);
        sub_141b19050(a1->f0x98_32, ((void *)(a1->f0xa0_64)), local_44); return;
    }
    if (__builtin_expect(!!(a2 != 2), 0)) {
        return;
    }
    v1 = (struct s_145842ce0_32 *)sub_145842da0();
    v2 = v1->f0x30_16;
    if (a1->f0x98_32 * 1392 / 100 < v2) {
        sub_141b19850(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 152)), v2);
    }
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 2;
        v4 = 0;
        do {
            sub_141b193a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 152)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(v1->f0x28_64 + v4)));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}

void *sub_145842da0(void)
{
    return (void *)(*(uint64_u *)&g_1474fc260 + 280);
}

void sub_145842db0(void *a1)
{
    struct s_145842db0_33 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)a1 = v2;
    return;
}

uint64_t sub_145842e10(void *a1)
{
    sub_145842ea0();
    sub_145842f00(((uint64_t)(((char *)(a1)) + 0x85ce8)));
    sub_145842f40(((uint64_t)(((char *)(a1)) + 0x9fc30)));
    sub_145842e80(((uint64_t)(((char *)(a1)) + 9256)));
    sub_145842f20(((uint64_t)(((char *)(a1)) + 7288)));
    sub_145842f70(((uint64_t)(((char *)(a1)) + 0x860a8)));
    sub_145842ea0();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145842e90)(*(uint64_u *)&g_14999abe0)));
}

void sub_145842e80(uint64_t a1)
{
    *(uint64_u *)&g_149e249a0 = a1;
    return;
}

void sub_145842e90(uint64_t a1)
{
    *(uint64_u *)&g_1478acd40 = a1;
    return;
}

void sub_145842ea0(void)
{
    if ((uint8_t)sub_145842ed0() == 0) {
        sub_145842ee0(sub_145842ef0()); return;
    }
    return;
}

int8_t sub_145842ed0(void)
{
    return *(uint64_u *)&g_149e24980 != 0;
}

void sub_145842ee0(uint64_t a1)
{
    sub_145842fa0(a1); return;
}

uint64_t sub_145842ef0(void)
{
    return *(uint64_u *)&g_14999ab90;
}

void sub_145842f00(uint64_t a1)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_149e249a8 == 0), 1)) {
        *(uint64_u *)&g_149e249a8 = a1;
    }
    return;
}

void sub_145842f20(uint64_t a1)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_149e24990 == 0), 1)) {
        *(uint64_u *)&g_149e24990 = a1;
    }
    return;
}

int8_t sub_145842f40(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_145842f60();
    if ((uint8_t)v1 == 0) {
        *(uint64_u *)&g_149e24998 = a1;
    }
    return v1;
}

int8_t sub_145842f60(void)
{
    return *(uint64_u *)&g_149e24998 != 0;
}

int8_t sub_145842f70(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_145842f90();
    if ((uint8_t)v1 == 0) {
        *(uint64_u *)&g_149e249b0 = a1;
    }
    return v1;
}

int8_t sub_145842f90(void)
{
    return *(uint64_u *)&g_149e249b0 != 0;
}

void sub_145842fa0(uint64_t a1)
{
    struct s_145840400_0 *v1;
    uint32_t local_1c;
    uint128_t local_18;

    if (*(uint64_u *)&g_149e24980 == 0) {
        *(uint64_u *)&g_149e24980 = a1;
        local_18 = *(uint128_u *)&g_149e24970;
        sub_145840150(((struct s_145840150_0 *)(&local_18)));
        v1 = ((struct s_142305830_0 *)(*(ptr_u *)&g_149e24980));
        local_1c = *(uint32_u *)(*(uint64_u *)&g_149e24970 + 1192);
        sub_145840400(v1, &local_1c, ((uint64_t)(&g_149e24968)));
    }
    return;
}

void sub_145843000(struct s_145843000_0 *a1)
{
    uint64_t v1;
    void *v2;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x4c_8) != 0) {
        return;
    }
    a1->f0x4c_8 = 1;
    v1 = ((uint64_t)(sub_144fc99c0(0, 0)));
    v2 = ((char *)((void *)a1)) + 80;
    ((void (*)(FD_ANYARGS))sub_140c75480)(v2, 0);
    a1->f0x68_64 = v1;
    a1->f0x8f8_8 = 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v2)));
    VCALL(a1, 11)(a1); return;
}

uint64_t sub_145843070(struct s_145843100_0 *a1)
{
    sub_145843100(a1);
    return sub_145843090(a1);
}

uint64_t sub_145843090(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_141b16bd0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1458430e0(((struct s_1400262f0_0 *)(((char *)(a1)) + 2304)), local_20);
}

uint64_t sub_1458430e0(struct s_141b16a80_0 *a1, void *a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    return sub_141b16a80(a1, ((struct s_140007b80_0 *)(local_28)));
}

void sub_145843100(struct s_145843100_0 *a1)
{
    a1->f0x920_64 = 0;
    sub_145843150(a1, ((char *)((void *)a1)) + 2336);
    a1->f0x918_64 = (uint64_t)a1;
    sub_1458a6510(sub_1458a6500(), 17, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 2328))); return;
}

void *sub_145843150(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14235a230;
    return a1;
}

void sub_145843160(struct s_145843160_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;

    sub_141c99540(((struct s_141c99540_0 *)(a1)), 1);
    if (a1->f0x32_16 <= 31) {
        v1 = a1->f0x30_16;
        v2 = (void *)a1->f0x28_64;
        v3 = (void *)sub_144d9c140(8, 256);
        memcpy(v3, v2, (uint32_t)v1 << 3);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x32_16 = 32;
        a1->f0x28_64 = (uint64_t)v3;
    }
    return;
}

void sub_1458431d0(struct s_1458431d0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;

    sub_1459cefd0(((struct s_143da33c0_0 *)(a1)), 1);
    if (a1->f0x32_16 <= 31) {
        v1 = a1->f0x30_16;
        v2 = (void *)a1->f0x28_64;
        v3 = (void *)sub_144d9c140(8, 256);
        memcpy(v3, v2, (uint32_t)v1 << 3);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x32_16 = 32;
        a1->f0x28_64 = (uint64_t)v3;
    }
    return;
}

void sub_145843240(struct s_145843240_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    if (__builtin_expect(!!(a2 != 32), 0)) {
        if (a2 != 2) {
            return;
        }
        sub_141b16740(a1);
        sub_141b37510(290, &g_1474f8750, 1);
        ((void (*)(FD_ANYARGS))sub_145845db0)(a1, 80);
        sub_145843330(((struct s_145843330_0 *)(a1))); return;
    }
    sub_141b16200(((struct s_140b83fc0_0 *)(a1)), 0x9099abe4);
    v1 = a1->f0x50_16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)a1->f0x48_64;
        v4 = v1;
        v5 = (uint64_t)v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + v6 * 72);
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0xdaee27e9 ? v6 : ~v6 + v4;
            v5 = v8 < 0xdaee27ea ? (uint64_t)v7 + 72 : v5;
        } while ((int64_t)v4 > 0);
        if (__builtin_expect(!!(v5 == (uint64_t)v3 + (uint64_t)v1 * 72), 1)) {
            v2 = NULL;
        } else if (*(uint32_u *)v5 != 0xdaee27ea) {
            v2 = NULL;
        } else {
            v2 = (void *)(v5 + 4);
        }
    }
    a1->f0x498_64 = (uint64_t)v2;
    a1->f0x484_8 = 0;
    sub_145843320(); return;
}

void sub_145843320(void)
{
    ((struct class_14659e650 *)(*(uint64_u *)&g_146858c08))->sub_145843390(); return;
}

void sub_145843330(struct s_145843330_0 *a1)
{
    *(uint128_t *)&a1->f0x4d0_64 = 0;
    sub_145843380(a1, ((char *)((void *)a1)) + 1240);
    a1->f0x4d0_64 = (uint64_t)a1;
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 34, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 1232))); return;
}

void *sub_145843380(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ea88b0;
    return a1;
}

void class_14659e650::sub_145843390()
{
    if (*(int32_u *)&g_1474f8b68 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474f8b68);
        if (__builtin_expect(!!(*(uint32_u *)&g_1474f8b68 == -1), 1)) {
            this->sub_145aa0f50();
            sub_1455db934(&g_1474f8b68); return;
        }
    }
    return;
}

void sub_1458433f0(void *a1, struct s_141b162e0_1 *a2)
{
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint8_t local_1d0[216];
    uint8_t local_f8[216];

    local_1d4 = 0xc6cddfb0;
    sub_141b162e0(((struct s_1403873b0_32 *)(local_f8)), a2, &local_1d4);
    local_1d8 = 0xf63fca32;
    sub_141b162e0(((struct s_1403873b0_32 *)(local_1d0)), a2, &local_1d8);
    sub_145846790(((struct s_145846790_0 *)(((char *)(a1)) + 72)), ((struct s_14006a130_0 *)(local_f8)));
    sub_145843650(((struct s_1422b0ca0_0 *)(((char *)(a1)) + 2304)), ((struct s_14006a130_0 *)(local_1d0)));
    return;
}

void sub_145843470(struct s_145843470_0 *a1)
{
    uint32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_145843470_32 *v4;
    int64_t v8;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_145843470_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_1458434f0(((void *)(v4->f0x8_64)));
        v4 = (struct s_145843470_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x8_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x0_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_145843470_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (((v4 == NULL) & (v8 < v5)) != 0) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1458434f0(void *a1)
{
    VCALL(a1, 16)(a1); return;
}

void class_1462f30b0::vf16()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 40;
    sub_145843530(((struct s_142a560c0_0 *)(((char *)((void *)this)) + 48)), *(uint32_u *)(this->f0x1a0_64 + 1192));
    sub_145843580(((struct class_1462f3160 *)(v1))); return;
}

void sub_145843530(struct s_145843530_0 *a1, uint32_t a2)
{
    if (a1->f0x24_8 == 0) {
        a1->f0x8_32 = a2;
        a1->f0x20_32 = 1;
        VCALL(a1, 1)(a1);
        a1->f0x24_8 = 1;
    }
    return;
}

void sub_145843560(struct s_145843560_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x28_32 > 9), 0)) {
        return;
    }
    sub_145845bf0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), 10); return;
}

void sub_145843580(struct s_145843580_0 *a1)
{
    struct s_145843580_32 *v1;
    void *v2;
    struct s_145843580_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843580_32 *)a1->f0x178_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_146969e38, 0);
        v3 = (struct s_145843580_33 *)a1->f0x180_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x178_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void class_1462f2f50::vf16()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 40;
    sub_145843530(((struct s_142a560c0_0 *)(((char *)((void *)this)) + 48)), *(uint32_u *)(this->f0x90_64 + 1192));
    sub_1458439f0(((struct class_1462f3000 *)(v1))); return;
}

void sub_145843650(struct s_145843650_0 *a1, struct s_141b162e0_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[196];

    local_ec = 0xadf3c88;
    sub_141b162e0(((struct s_1403873b0_32 *)(local_e8)), a2, &local_ec);
    if ((void *)local_e8 == &a1->f0x150_64) {
        return;
    }
    v1 = *(uint32_u *)&local_d8[192];
    v2 = ((char *)((void *)a1)) + 352;
    a1->f0x220_32 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        memcpy(v2, local_d8, (int64_t)v1 << 2);
        v3 = (int32_t)a1->f0x220_32;
    }
    a1->f0x150_64 = (uint64_t)v2;
    a1->f0x158_64 = v3;
    return;
}

void sub_1458436d0(struct s_1458436d0_0 *a1)
{
    struct s_1458436d0_32 *v1;

    a1->f0x68_64 = 0;
    sub_1458e53c0(((struct s_1407e8440_32 *)(((char *)((void *)a1)) + 72)));
    sub_1458ed030(((char *)((void *)a1)) + 88);
    if (__builtin_expect(!!(a1->f0x10_64 != 0), 0)) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_1458436d0_32 *)sub_144fc6940();
    a1->f0x10_64 = 0;
    sub_145843760(a1, ((char *)((void *)a1)) + 16);
    a1->f0x8_64 = (uint64_t)a1;
    sub_141b16a70(((struct class_14658fcc0 *)(v1->f0x90_64)), 0x91ae06bb, ((struct s_1417fe1c0_33 *)(((char *)((void *)a1)) + 8))); return;
}

void *sub_145843760(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1423c2b00;
    return a1;
}

void sub_145843770(struct s_145843770_0 *a1)
{
    struct s_145843770_32 *v1;
    void *v2;
    struct s_145843770_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843770_32 *)a1->f0x20_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_14686a580, 0);
        v3 = (struct s_145843770_33 *)a1->f0x28_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x20_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843810(struct s_145843810_0 *a1)
{
    struct s_145843810_32 *v1;
    void *v2;
    struct s_145843810_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843810_32 *)a1->f0x28_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_146879c48, 0);
        v3 = (struct s_145843810_33 *)a1->f0x30_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x28_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_1458438b0(struct s_1458438b0_0 *a1)
{
    struct s_1458438b0_32 *v1;
    void *v2;
    struct s_1458438b0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_1458438b0_32 *)a1->f0x18_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_1468780a0, 0);
        v3 = (struct s_1458438b0_33 *)a1->f0x20_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x18_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843950(struct s_145843950_0 *a1)
{
    struct s_145843950_32 *v1;
    void *v2;
    struct s_145843950_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843950_32 *)a1->f0x50_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_14691bc88, 0);
        v3 = (struct s_145843950_33 *)a1->f0x58_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x50_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_1458439f0(struct s_1458439f0_0 *a1)
{
    struct s_1458439f0_32 *v1;
    void *v2;
    struct s_1458439f0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_1458439f0_32 *)a1->f0x68_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_146969f10, 0);
        v3 = (struct s_1458439f0_33 *)a1->f0x70_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x68_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

struct class_146194c40 *class_146194c40::ctor()
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->vt = ((struct class_146194c40_vtbl *)((void *)&g_14671a150));
    this->f0x8_64 = 0;
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    this->vt = ((struct class_146194c40_vtbl *)((void *)&g_146194c40));
    this->f0x30_8 = 1;
    sub_141b16440(this);
    sub_140d2fdb0(((struct class_146393b60 *)(sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0xc0000002))), this);
    sub_140d2fdb0(((struct class_146393b60 *)(sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0xc0000003))), this);
    return this;
}

void sub_145843b30(struct s_145843b30_0 *a1)
{
    struct s_145843b30_32 *v1;
    void *v2;
    struct s_145843b30_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843b30_32 *)a1->f0x260_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_146879620, 0);
        v3 = (struct s_145843b30_33 *)a1->f0x268_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x260_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843bd0(struct s_145843bd0_0 *a1)
{
    struct s_145843bd0_32 *v1;
    void *v2;
    struct s_145843bd0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843bd0_32 *)a1->f0x170_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_14684d7a8, 0);
        v3 = (struct s_145843bd0_33 *)a1->f0x178_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x170_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843c70(struct s_145843c70_0 *a1)
{
    struct s_145843c70_32 *v1;
    void *v2;
    struct s_145843c70_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843c70_32 *)a1->f0x1e8_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_14687bd60, 0);
        v3 = (struct s_145843c70_33 *)a1->f0x1f0_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x1e8_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843d10(struct s_145843d10_0 *a1)
{
    struct s_145843d10_32 *v1;
    void *v2;
    struct s_145843d10_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843d10_32 *)a1->f0x400_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_146977e48, 0);
        v3 = (struct s_145843d10_33 *)a1->f0x408_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x400_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843db0(struct s_145843db0_0 *a1)
{
    struct s_145843db0_32 *v1;
    void *v2;
    struct s_145843db0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843db0_32 *)a1->f0xb38_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_146853760, 0);
        v3 = (struct s_145843db0_33 *)a1->f0xb40_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0xb38_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843e50(struct s_145843e50_0 *a1)
{
    struct s_145843e50_32 *v1;
    void *v2;
    struct s_145843e50_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843e50_32 *)a1->f0x398_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_1468764a8, 0);
        v3 = (struct s_145843e50_33 *)a1->f0x3a0_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x398_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843ef0(struct s_145843ef0_0 *a1)
{
    struct s_145843ef0_32 *v1;
    void *v2;
    struct s_145843ef0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843ef0_32 *)a1->f0x540_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_146877fc8, 0);
        v3 = (struct s_145843ef0_33 *)a1->f0x548_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x540_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145843f90(struct s_145843f90_0 *a1)
{
    struct s_145843f90_32 *v1;
    void *v2;
    struct s_145843f90_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145843f90_32 *)a1->f0x140_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_146879940, 0);
        v3 = (struct s_145843f90_33 *)a1->f0x148_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x140_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145844030(struct s_145844030_0 *a1)
{
    struct s_145844030_32 *v1;
    void *v2;
    struct s_145844030_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145844030_32 *)a1->f0x178_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_1468607c8, 0);
        v3 = (struct s_145844030_33 *)a1->f0x180_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x178_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_1458440d0(struct s_1458440d0_0 *a1)
{
    struct s_1458440d0_32 *v1;
    void *v2;
    struct s_1458440d0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_1458440d0_32 *)a1->f0x80_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)a1)) + 8, *(uint64_u *)&g_14691b610, 0);
        v3 = (struct s_1458440d0_33 *)a1->f0x88_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x80_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return;
}

void sub_145844170(struct s_145844170_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 656 + (uint64_t)v2;
    v4 = ((char *)(v2)) + 40;
    for (;;) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 4) = 0;
                sub_145507240(((void *)(*(uint64_u *)v6)));
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) - 8) = 0;
                sub_144fc9930(&local_48, 0);
                sub_144fd9d80(local_48);
                *(uint64_u *)v6 = 0;
            }
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 40;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 656;
        v4 = ((char *)(v4)) + 656;
        if ((uint64_t)v2 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_145844220(struct s_145844220_0 *a1)
{
    struct s_1455aabc0_0 *v1;
    struct s_145844220_32 *v2;
    struct s_145844220_33 *v3;

    v1 = ((struct s_1455aabc0_0 *)(*(ptr_u *)&g_14999abf0));
    v2 = (struct s_145844220_32 *)sub_141a326f0(v1, 0x6a0f239a);
    *(uint128_u *)(((char *)((void *)a1)) + 320) = *(uint128_u *)v2;
    a1->f0x150_64 = v2->f0x10_64;
    v3 = (struct s_145844220_33 *)sub_141a326f0(v1, 0xf0a794d);
    *(uint128_u *)(((char *)((void *)a1)) + 344) = *(uint128_u *)v3;
    a1->f0x168_64 = v3->f0x10_64;
    sub_141b164a0(((struct s_141b164a0_0 *)(a1)));
    a1->f0x1a1_8 = 0;
    if (__builtin_expect(!!(a1->f0x180_64 != 0), 0)) {
        return;
    }
    a1->f0x180_64 = 0;
    sub_1458442e0(a1, ((char *)((void *)a1)) + 384);
    a1->f0x178_64 = (uint64_t)a1;
    sub_144ec8b40();
    sub_1458442f0(((struct s_1458442f0_0 *)(sub_14047e780())), ((struct s_1458442f0_1 *)(((char *)((void *)a1)) + 376))); return;
}

void *sub_1458442e0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ea7d80;
    return a1;
}

void sub_1458442f0(struct s_1458442f0_0 *a1, struct s_1458442f0_1 *a2)
{
    uint64_t v1;
    struct s_1458442f0_1 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x58_64);
    if (-v1 != 0) {
        return;
    }
    v2 = (struct s_1458442f0_1 *)a1->f0x60_64;
    if (v2 == NULL) {
        a1->f0x60_64 = (uint64_t)a2;
    } else {
        v2->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x60_64;
        a1->f0x60_64 = (uint64_t)a2;
        if (a1->f0x58_64 != 0) {
            a1->f0x68_64 = a1->f0x68_64 + 1;
            return;
        }
    }
    a1->f0x58_64 = (uint64_t)a2;
    a1->f0x68_64 = a1->f0x68_64 + 1;
    return;
}

void sub_145844340(struct s_145844450_0 *a1)
{
    struct s_140788ba0_0 *v1;
    uint32_t local_114;
    uint8_t local_110;

    local_110 = 0;
    sub_141d08000(&local_110, ((void *)("%s.%s")), "platform:/data/ui/loose/uiConditionStore", "zmt");
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_114 = 8;
    v1 = (struct s_140788ba0_0 *)sub_1459fea40(&local_110, 1, &local_114, 0);
    if (v1 != NULL) {
        sub_145844410(v1, ((char *)((void *)a1)) + 40);
        sub_140788ba0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    sub_145844450(a1);
    return;
}

uint64_t sub_145844410(void *a1, void *a2)
{
    struct s_1400f2190_1 *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685c368));
    local_18 = 0;
    sub_141b164c0(a1, v1, &local_18);
    v2 = local_18;
    *(uint64_u *)a2 = v2;
    return v2;
}

void sub_145844450(struct s_145844450_0 *a1)
{
    struct s_145844450_32 *v1;
    void *v2, *v5;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    int32_t v9;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = (struct s_145844450_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_16 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 48;
    v3 = 0;
    do {
        v4 = (uint64_t)v3 << 4;
        v5 = *(ptr_u *)(v1->f0x8_64 + v4 + 8);
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5)   != 0) {
                v6 = *(uint32_u *)(v1->f0x8_64 + v4);
                local_4c = v6;
                sub_141b1b360(((struct s_140003fc0_0 *)(v2)), ((uint64_t)(local_48)), ((uint64_t)(&local_4c)));
                if (*(uint8_t *)&local_48[16] == 1) {
                    v7 = *(uint32_u *)&local_48[12];
                    v8 = (uint64_t)(v7 >> 4) * 208 + *(uint64_u *)local_48 + (uint64_t)(v7 & 0xf) * 12;
                    *(uint32_u *)(v8 + 16) = v6;
                    *(uint32_u *)(v8 + 20) = v3;
                    *(uint16_u *)(v8 + 24) = 0;
                }
            }
        }
        v9 = v3 + 1;
        if (v9 < v1->f0x10_16) {
            v3 = v9;
        } else {
            v3 = 0;
            v1 = NULL;
        }
    } while (v3 != 0 || v1 != NULL);
    return;
}

struct s_144fd9d80_16 *sub_145844530(struct s_145844530_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144fd9d80_16 *v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 1424;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 112)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 200)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 288)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 376)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 464)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 552)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 640)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 728)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 816)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 904)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 992)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 1080)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 1168)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 1256)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v5)) + 1344)));
            }
            v4 = v4 + 1424;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    v21 = (struct s_144fd9d80_16 *)sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return v21;
}

void sub_145844740(struct s_145845ff0_0 *a1)
{
    uint8_t local_290[16];
    uint8_t local_280[196];
    uint8_t local_1b8[16];
    uint8_t local_1a8[196];
    uint8_t local_e0[16];
    uint8_t local_d0[196];

    *(v256_u *)&local_1a8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_1a8 = 0x626543252ddc269b;
    *(v256_u *)&local_d0[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[192] = 2;
    *(ptr_u *)local_1b8 = local_1a8;
    *(v256_u *)&local_280[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_d0 = 0x47d39f522ddc269b;
    *(uint32_u *)&local_d0[192] = 2;
    *(ptr_u *)local_e0 = local_d0;
    *(uint64_u *)&local_e0[8] = 2;
    *(uint64_u *)&local_1b8[8] = 2;
    *(v256_u *)&local_280[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_280[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_280[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_280[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_280[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_280 = 0x5c16e8c62ddc269b;
    *(uint32_u *)&local_280[192] = 2;
    *(ptr_u *)local_290 = local_280;
    *(uint64_u *)&local_290[8] = 2;
    sub_145845ff0(a1, ((struct s_14006a130_0 *)(local_e0)));
    sub_145845ff0(((struct s_145845ff0_0 *)(((char *)((void *)a1)) + 160)), ((struct s_14006a130_0 *)(local_1b8)));
    sub_145845ff0(((struct s_145845ff0_0 *)(((char *)((void *)a1)) + 320)), ((struct s_14006a130_0 *)(local_290)));
    return;
}

void sub_145844880(struct s_145844880_0 *a1)
{
    struct class_146194cc0 *v1;
    struct s_145844880_32 *v2;

    if (a1->f0x80_64 == 0) {
        a1->f0x50_32 = 0;
        a1->f0x80_64 = 0;
        sub_1458449d0(a1, ((char *)((void *)a1)) + 128);
        a1->f0x78_64 = (uint64_t)a1;
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v1->vt->vf27(v1, ((char *)((void *)a1)) + 120);
    }
    sub_141b19640(((struct s_140014c20_0 *)(a1)));
    sub_141b37510(584, &g_1474f8a68, 1);
    sub_144ec8b40();
    v2 = (struct s_145844880_32 *)sub_144fc6940();
    a1->f0xa8_64 = 0;
    sub_1458449e0(a1, ((char *)((void *)a1)) + 168);
    a1->f0xa0_64 = (uint64_t)a1;
    a1->f0xd0_64 = 0;
    sub_1458449f0(a1, ((char *)((void *)a1)) + 208);
    a1->f0xc8_64 = (uint64_t)a1;
    a1->f0xf8_64 = 0;
    sub_145844a00(a1, ((char *)((void *)a1)) + 248);
    a1->f0xf0_64 = (uint64_t)a1;
    sub_141b16a70(((struct class_14658fcc0 *)(v2->f0x90_64)), a1->f0x118_32, ((struct s_1417fe1c0_33 *)(((char *)((void *)a1)) + 160)));
    sub_141b16a70(((struct class_14658fcc0 *)(v2->f0x90_64)), a1->f0x11c_32, ((struct s_1417fe1c0_33 *)(((char *)((void *)a1)) + 200)));
    sub_141b16a70(((struct class_14658fcc0 *)(v2->f0x90_64)), a1->f0x120_32, ((struct s_1417fe1c0_33 *)(((char *)((void *)a1)) + 240))); return;
}

void *sub_1458449d0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ea88e0;
    return a1;
}

void *sub_1458449e0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1417fe370;
    return a1;
}

void *sub_1458449f0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1422b55e0;
    return a1;
}

void *sub_145844a00(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1422b5680;
    return a1;
}

void *class_1461a9390__vf28(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0;
    return a2;
}

void *sub_145844a20(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9d86e860;
    return a2;
}

uint64_t sub_145844a30(struct s_1405f0ff0_0 *a1, void *a2)
{
    uint8_t local_20[16];

    sub_145844a90(((struct s_145844a90_0 *)(local_20)), a2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, ((void *)(*(uint64_u *)&local_20[8])), ((void *)(*(uint64_u *)local_20)))));
}

struct class_14659e650 *class_1461b31e0__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146862448));
}

struct class_14659e650 *class_1461b2790__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146860c70));
}

struct class_14659e650 *class_1461b2670__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146860b60));
}

void sub_145844a90(struct s_145844a90_0 *a1, void *a2)
{
    struct class_1461b0230 *v1;
    void *v2;
    uint32_t local_24;

    v1 = (struct class_1461b0230 *)sub_144d9c140(8, 1248);
    v2 = ((char *)((void *)v1)) + 16;
    local_24 = *(uint32_u *)a2;
    ((struct class_1461ab350 *)((struct class_1461ab350 *)v2))->ctor(&local_24);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1461b0230_vtbl *)((void *)&g_1461b0230));
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}

int8_t class_1461b2670::vf18()
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf18();
    return 1;
}

int8_t class_1461b31e0::vf18()
{
    uint8_t local_e8[212];

    *(v256_u *)&local_e8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    sub_145844b80(this, ((struct s_141b1a620_37 *)(local_e8)));
    sub_145844bd0(((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128)), ((struct s_14006a130_0 *)(local_e8)));
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf18();
    return 1;
}

void sub_145844b80(struct class_1461b31e0 *a1, struct s_145844b80_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    a2->f0xd0_32 = 0;
    a2->f0x0_64 = (uint64_t)&a2->f0x10_32;
    a2->f0x8_64 = 0;
    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        a2->f0x10_32 = v1;
        v2 = 1;
    }
    v3 = v2 + 1;
    a2->f0xd0_32 = v3;
    *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v2 << 2) + 16) = 0xae0ab7f6;
    a2->f0x0_64 = (uint64_t)&a2->f0x10_32;
    a2->f0x8_64 = v3;
    return;
}

uint64_t sub_145844bd0(struct s_145844bd0_0 *a1, struct s_145844bd0_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v6, v7;
    void *v5;

    if ((void *)&a1->f0xe00_64 == a2) {
        v1 = a1->f0xed0_32;
    } else {
        v2 = a2->f0xd0_32;
        a1->f0xed0_32 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v1 = 0;
        } else {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a1)) + v4 + 3600) = *(uint32_u *)(((char *)((void *)a2)) + v4 + 16);
                v4 = v4 + 4;
            } while (v3 != v4);
            v1 = a1->f0xed0_32;
        }
    }
    v5 = ((char *)((void *)a1)) + 3600;
    a1->f0xed0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2) + 3600) = 0x4decd373;
    v6 = (int32_t)a1->f0xed0_32;
    a1->f0xe00_64 = (uint64_t)v5;
    a1->f0xe08_64 = v6;
    v7 = sub_145844cb0(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 4104)), ((struct s_14006a130_0 *)(((char *)((void *)a1)) + 3584)));
    if (a1->f0xe08_64 != 0) {
        v7 = (int64_t)(int32_t)a1->f0xed0_32 - 1;
        a1->f0xed0_32 = v7;
        a1->f0xe00_64 = (uint64_t)v5;
        a1->f0xe08_64 = v7;
    }
    a1->f0x1b7f_16 = 257;
    a1->f0x1b81_8 = 0;
    a1->f0x1b78_32 = 0;
    return v7;
}

uint64_t sub_145844cb0(struct s_145844cb0_0 *a1, struct s_145844cb0_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v5;

    if ((void *)&a1->f0x140_64 == a2) {
        v1 = ((char *)((void *)a1)) + 320;
        if (a1->f0x218_32 > 5) {
            return (uint64_t)v1;
        }
        return ((uint64_t)(sub_145844d30(((struct s_142351660_0 *)(((char *)((void *)a1)) + 536)), 6)));
    }
    v2 = a2->f0xd0_32;
    v1 = ((char *)((void *)a1)) + 336;
    a1->f0x210_32 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v2 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(((char *)(v1)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)a1->f0x210_32;
    }
    a1->f0x140_64 = (uint64_t)v1;
    a1->f0x148_64 = v3;
    if (a1->f0x218_32 > 5) {
        return (uint64_t)v1;
    }
    return ((uint64_t)(sub_145844d30(((struct s_142351660_0 *)(((char *)((void *)a1)) + 536)), 6)));
}

struct s_144fd9d80_16 *sub_145844d30(struct s_145844d30_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8;
    struct s_14148feb0_0 *v2, *v4, *v6, *v7;
    uint32_t v3;
    struct s_144fd9d80_16 *v9;
    uint64_t local_48;

    v1 = (uint64_t)a2 << 5;
    sub_144fc9930(&local_48, 0);
    v2 = (struct s_14148feb0_0 *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_48);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_14148feb0_0 *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 5;
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_14239fc90(v6, v7);
            }
            v6 = ((struct s_14148feb0_0 *)(((char *)((void *)v6)) + 32));
            v7 = ((struct s_14148feb0_0 *)(((char *)((void *)v7)) + 32));
            v8 = v8 - 32;
        } while (v8 != 0);
        do {
            sub_14148feb0(v4);
            v4 = ((struct s_14148feb0_0 *)(((char *)((void *)v4)) + 32));
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    v9 = (struct s_144fd9d80_16 *)sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return v9;
}

uint64_t class_1461c25e0::vf2()
{
    struct class_1461c25e0 *self = this;
    uint64_t v1, v3;
    struct s_145844df0_32 *v2;
    uint8_t local_70[15];
    uint8_t local_61[89];

    sub_145844f60(((struct class_1461c2910 *)(((char *)((void *)self)) + 288)));
    sub_145844f60(((struct class_1461c2910 *)(((char *)((void *)self)) + 504)));
    sub_145845000(((struct class_1461c23f8 *)(((char *)((void *)self)) + 608)));
    sub_145845080(((struct class_1461c1e68 *)(((char *)((void *)self)) + 640)));
    sub_145845040(((struct s_140389320_0 *)(((char *)((void *)self)) + 384)));
    self->f0x338_64 = 0;
    sub_145844f50(self, ((char *)((void *)self)) + 824);
    self->f0x330_64 = (uint64_t)self;
    v1 = atomic_cas64((uint64_t)&self->f0x350_64, 0, (uint64_t)&g_149e24ba0);
    if (-v1 == 0) {
        v2 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_149e24ba8));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            *(ptr_u *)&g_149e24ba8 = ((char *)((void *)self)) + 816;
        } else {
            v2->f0x10_64 = (uint64_t)&self->f0x330_64;
            self->f0x348_64 = (uint64_t)v2;
            *(ptr_u *)&g_149e24ba8 = ((char *)((void *)self)) + 816;
            if (*(uint64_u *)&g_149e24ba0 != 0) goto L_145844ea3;
        }
        *(ptr_u *)&g_149e24ba0 = ((char *)((void *)self)) + 816;
    L_145844ea3:
        *(uint64_u *)&g_149e24bb0 = *(uint64_u *)&g_149e24bb0 + 1;
    }
    sub_144ec8b40();
    self->f0x378_32 = f32_to_i32_trunc(*(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(sub_141cc8300())), 0x3e46b68b) * 1000.0f);
    self->f0x38a_8 = (uint8_t)sub_145844fd0() ^ 1;
    v3 = (uint64_t)local_61 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = self;
    }
    *(ptr_u *)&local_61[65] = (void *)sub_14238c320;
    *(ptr_u *)&local_61[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_61[81] = (void *)sub_145955790;
    return sub_141b17440(0xa65233568ba101bb, ((struct s_14006be10_32 *)(local_70)));
}

struct class_1461c25e0 *sub_145844f50(struct class_1461c25e0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1458fb1d0;
    return a1;
}

void sub_145844f60(struct s_145844f60_0 *a1)
{
    struct s_1455aabc0_0 *v1;
    float v2;
    bool v3;

    sub_144ec8b40();
    v1 = (struct s_1455aabc0_0 *)sub_141cc8300();
    if (a1->f0x54_8 == 0) {
        a1->f0x24_32 = f32_to_i32_trunc(*(float_u *)sub_141a326f0(v1, a1->f0x1c_32) * 1000.0f);
        a1->f0x54_8 = 1;
    }
    v2 = a1->f0x30_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3) {
        a1->f0x30_32 = *(uint32_u *)sub_141a326f0(v1, a1->f0x18_32);
    }
    return;
}

int8_t sub_145844fd0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1413afc00() == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1413afc10() == 0), 1)) {
            v1 = sub_1413afc20();
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

void sub_145845000(struct s_145845000_0 *a1)
{
    sub_144ec8b40();
    a1->f0xc_32 = f32_to_i32_trunc(*(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(sub_141cc8300())), 0x3e46b68b) * 1000.0f);
    return;
}

void sub_145845040(struct s_145845040_0 *a1)
{
    sub_144ec8b40();
    a1->f0x58_32 = f32_to_i32_trunc(*(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(sub_141cc8300())), 0x660e906b) * 1000.0f);
    return;
}

void sub_145845080(struct s_145845080_0 *a1)
{
    struct class_146194cc0 *v1;

    sub_1458450f0(a1);
    sub_140388f90(a1, 100.0f);
    a1->f0x10_64 = 0;
    sub_145845100(a1, ((char *)((void *)a1)) + 16);
    a1->f0x8_64 = (uint64_t)a1;
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf27(v1, ((char *)((void *)a1)) + 8);
    sub_145845110(((struct s_145845110_0 *)(a1)));
    sub_145845170(a1); return;
}

void sub_1458450f0(void *a1)
{
    sub_14038aa10(a1, 0, 255, 0); return;
}

void *sub_145845100(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ca73d0;
    return a1;
}

void sub_145845110(struct s_145845110_0 *a1)
{
    a1->f0x88_64 = 0;
    sub_145845160(a1, ((char *)((void *)a1)) + 136);
    a1->f0x80_64 = (uint64_t)a1;
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 25, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 128))); return;
}

void *sub_145845160(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14238c390;
    return a1;
}

void sub_145845170(void *a1)
{
    struct s_1455aabc0_0 *v1;
    uint128_t v2, v3, v4, v5;

    sub_144ec8b40();
    v1 = (struct s_1455aabc0_0 *)sub_141cc8300();
    v2 = *(uint128_u *)sub_141a326f0(v1, 0xa6ca25dc);
    v3 = v_fmul32x4(v_shuffle32x4(v2, (uint128_t)*(uint32_u *)sub_141a326f0(v1, 0x554207a2), 0, 4, 2, 3), u128(0x447a0000447a0000, 0x447a0000447a0000));
    v4 = v_ftosi_rtz32x4(v3);
    v5 = (uint64_t)v4 | ((uint64_t)v_ftosi_rtz32x4(v_fsub32x4(v3, u128(0x4f0000004f000000, 0x4f0000004f000000))) & (uint64_t)v_ashr32x4(v4, 31));
    *(uint128_u *)(((char *)(a1)) + 112) = v_shuffle64x2(v5, v5, 0, 0);
    return;
}

void sub_145845200(struct s_145845200_0 *a1)
{
    if ((uint8_t)sub_140bbb130(((struct class_14630f5b0 *)(a1))) == 0) {
        ((struct class_14630f5b0 *)((struct class_14630f5b0 *)a1))->vf1();
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 5184)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x2790)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x3ae0)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x4e30)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x6180)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x74d0)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x8820)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x9b70)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xaec0)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xc210)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xd560)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xe8b0)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xfc00)));
        sub_141b17990(((struct class_14630f5b0 *)(a1)), ((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x10f50)));
        a1->f0x2764_32 = 1;
        a1->f0x10f24_32 = 3;
        a1->f0x3ab4_32 = 2;
        a1->f0x4e04_32 = 2;
        a1->f0x74a4_32 = 2;
        a1->f0x87f4_32 = 2;
        a1->f0x9b44_32 = 2;
        a1->f0xe884_32 = 2;
        a1->f0xfbd4_32 = 2;
        a1->f0x12274_32 = 2;
        if (a1->f0x122a8_64 == 0) {
            a1->f0x122a8_64 = 0;
            sub_145845390(a1, ((char *)((void *)a1)) + 0x122a8);
            a1->f0x122a0_64 = (uint64_t)a1;
            sub_144ec8b40();
            sub_1458442f0(((struct s_1458442f0_0 *)(sub_14047e780())), ((struct s_1458442f0_1 *)(((char *)((void *)a1)) + 0x122a0))); return;
        }
    }
    return;
}

void *sub_145845390(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1456fbaf0;
    return a1;
}

uint64_t class_14630f5b0::vf1()
{
    uint64_t v1;

    v1 = this->vt->vf2(this);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    return sub_141b17990(this, ((struct class_14630f5d0 *)(((char *)((void *)this)) + 168)));
}

void *sub_1458453d0(struct s_1458453d0_0 *a1)
{
    struct s_1458453d0_32 *v1, *v3, *v4;
    void *v2;

    v1 = (struct s_1458453d0_32 *)a1->f0x200_64;
    if (__builtin_expect(!!((void *)&a1->f0x200_64 == v1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 8);
        v2 = NULL;
    } else {
        v3 = (struct s_1458453d0_32 *)v1->f0x0_64;
        v4 = (struct s_1458453d0_32 *)v1->f0x8_64;
        v3->f0x8_64 = (uint64_t)v4;
        v4->f0x0_64 = (uint64_t)v3;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)a1 + 528;
        v1->f0x8_64 = a1->f0x218_64;
        a1->f0x218_64 = (uint64_t)v1;
        *(ptr_u *)v1->f0x8_64 = v1;
        a1->f0x220_64 = a1->f0x220_64 + 1;
        v2 = ((char *)((void *)v1)) + 16;
    }
    return v2;
}

void *sub_145845460(struct s_145845460_0 *a1, void *a2)
{
    void *v1, *v4, *v5, *v6;
    uint32_t v2, v3;
    uint64_t v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 == a1->f0x0_32), 0)) {
        sub_1458455d0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
        v4 = (void *)a1->f0x8_64;
    } else {
        v3 = v2;
        v4 = v1;
    }
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    v6 = ((char *)(v4)) + (((uint64_t)a2 - (uint64_t)v1) & 0x7fffffff8);
    v7 = (uint64_t)v5 - (uint64_t)v6 - 8;
    *(uint64_u *)v5 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v3 - 1) << 3));
    memmove(((char *)(v5)) - v7, v6, v7);
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v6;
}

void *sub_1458454f0(struct s_1458454f0_0 *a1)
{
    struct s_1458454f0_32 *v1, *v3, *v4;
    void *v2;

    v1 = (struct s_1458454f0_32 *)a1->f0x900_64;
    if (__builtin_expect(!!((void *)&a1->f0x900_64 == v1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 32);
        v2 = NULL;
    } else {
        v3 = (struct s_1458454f0_32 *)v1->f0x0_64;
        v4 = (struct s_1458454f0_32 *)v1->f0x8_64;
        v3->f0x8_64 = (uint64_t)v4;
        v4->f0x0_64 = (uint64_t)v3;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)a1 + 2320;
        v1->f0x8_64 = a1->f0x918_64;
        a1->f0x918_64 = (uint64_t)v1;
        *(ptr_u *)v1->f0x8_64 = v1;
        a1->f0x920_64 = a1->f0x920_64 + 1;
        v2 = ((char *)((void *)v1)) + 16;
    }
    return v2;
}

struct class_146195e20 *class_146195e20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_146195e20::dtor()
{
    this->vt = ((struct class_146195e20_vtbl *)((void *)&g_146195e20));
    this->f0x18_64 = (uint64_t)&g_146198058;
    sub_141b18e50(((struct s_14046d820_33 *)(((char *)((void *)this)) + 32))); return;
}

void sub_1458455d0(struct s_1458455d0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_145845630(((char *)((void *)a1)) + 8, a2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v3), 0)) {
        sub_145507240(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void *sub_145845630(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    if (__builtin_expect(!!(a2 < 17), 0)) {
        v1 = ((char *)(a1)) + 8;
    } else {
        v2 = a2 << 3;
        sub_144fc9930(&local_18, 0);
        v1 = (void *)sub_144d9c140(8, v2);
        sub_144fd9d80(local_18);
    }
    return v1;
}

void sub_145845680(struct s_145845680_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17, *v21;
    uint32_t v2, v3, v14, v15, v19, v20;
    uint64_t v4, v5, v6, v7, v10, v16;
    uint128_t v18;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_145507240(v1);
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + (v10 << 4);
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = (v14 >> 7) & v15;
            for (;;) {
                v17 = ((char *)(v12)) + v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(((char *)(v17)) + v20) = (uint8_t)v14 & 0x7f;
            v21 = ((char *)(v17)) + (v20 << 4);
            *(uint32_u *)(((char *)(v21)) + 16) = *(uint32_u *)v13;
            *(uint64_u *)(((char *)(v21)) + 24) = *(uint64_u *)(((char *)(v13)) + 8);
            *(uint8_t *)v11 = 128;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
        if ((uint64_t)v8 == v7) break;
    }
    sub_145507240(v1);
    return;
}

void sub_1458457d0(struct s_1458457d0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v10;
    struct s_1458457d0_32 *v4;
    v256_t v5, v8, v9, v13, v14, v15, v17, v18;
    uint128_t v11, v12, v16;

    v1 = a1->f0x0_32;
    v2 = a1->f0x10_64;
    if (v1 <= 15) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(64);
        a1->f0x10_64 = v2;
        v4 = (struct s_1458457d0_32 *)sub_144f97130(256);
        if (v4 != NULL) {
            v4->f0x8_32 = 0;
            v4->f0x18_32 = 0;
            v4->f0x28_32 = 0;
            v4->f0x38_32 = 0;
            v4->f0x48_32 = 0;
            v4->f0x58_32 = 0;
            v4->f0x68_32 = 0;
            v4->f0x78_32 = 0;
            v4->f0x88_32 = 0;
            v4->f0x98_32 = 0;
            v4->f0xa8_32 = 0;
            v4->f0xb8_32 = 0;
            v4->f0xc8_32 = 0;
            v4->f0xd8_32 = 0;
            v4->f0xe8_32 = 0;
            v4->f0xf8_32 = 0;
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x0_32 = 16;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v5 = concat256_128(ymm5h, xmm5);
    v6 = v1 > 16 ? v1 : 16;
    v7 = (v6 + 7) & 0xfffffffffffffff8;
    v8 = zext256_64(v6 - 1);
    v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = u128(0x300000002, 0x100000000);
    v12 = u128(0x700000006, 0x500000004);
    do {
        v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v5, v5));
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v2,   v11,   trunc128_256(v17),   v12,   extract128_256(v17, 128));
        v10 = v10 + 8;
        v18 = v_add32x8(concat256_128(v12, v11), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v11 = trunc128_256(v18);
        v12 = extract128_256(v18, 128);
    } while (v7 != v10);
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}

struct class_14630df00 *sub_145845980(struct s_145845980_0 *a1)
{
    struct class_146315800 *v1;
    struct class_146315800 *v2;
    struct class_146315800 *v3;
    struct class_146315800 *v4;
    struct class_146315800 *v5;
    struct class_146315800 *v6;
    struct class_14630df00 *v7;

    v1 = (struct class_146315800 *)sub_144f97130(448);
    memset(v1, 0, 432);
    ((struct class_14630df00 *)((struct class_14630df00 *)v1))->ctor();
    v1->f0x1b0_64 = 0xffffffffffffffff;
    v1->f0x1b8_32 = 0;
    v1->vt = ((struct class_146315800_vtbl *)((void *)&g_146315800));
    v1->f0x1a0_64 = (uint64_t)&g_146315830;
    a1->f0x28_64 = (uint64_t)v1;
    v1->f0x1a8_32 = 0;
    v2 = (struct class_146315800 *)sub_144f97130(448);
    memset(v2, 0, 432);
    ((struct class_14630df00 *)((struct class_14630df00 *)v2))->ctor();
    v2->f0x1b0_64 = 0xffffffffffffffff;
    v2->f0x1b8_32 = 0;
    v2->vt = ((struct class_146315800_vtbl *)((void *)&g_146315800));
    v2->f0x1a0_64 = (uint64_t)&g_146315830;
    a1->f0x30_64 = (uint64_t)v2;
    v2->f0x1a8_32 = 0;
    v3 = (struct class_146315800 *)sub_144f97130(448);
    memset(v3, 0, 432);
    ((struct class_14630df00 *)((struct class_14630df00 *)v3))->ctor();
    v3->f0x1b0_64 = 0xffffffffffffffff;
    v3->f0x1b8_32 = 0;
    v3->vt = ((struct class_146315800_vtbl *)((void *)&g_146315800));
    v3->f0x1a0_64 = (uint64_t)&g_146315830;
    a1->f0x38_64 = (uint64_t)v3;
    v3->f0x1a8_32 = 0;
    v4 = (struct class_146315800 *)sub_144f97130(448);
    memset(v4, 0, 432);
    ((struct class_14630df00 *)((struct class_14630df00 *)v4))->ctor();
    v4->f0x1b0_64 = 0xffffffffffffffff;
    v4->f0x1b8_32 = 0;
    v4->vt = ((struct class_146315800_vtbl *)((void *)&g_146315800));
    v4->f0x1a0_64 = (uint64_t)&g_146315830;
    a1->f0x40_64 = (uint64_t)v4;
    v4->f0x1a8_32 = 0;
    v5 = (struct class_146315800 *)sub_144f97130(448);
    memset(v5, 0, 432);
    ((struct class_14630df00 *)((struct class_14630df00 *)v5))->ctor();
    v5->f0x1b0_64 = 0xffffffffffffffff;
    v5->f0x1b8_32 = 0;
    v5->vt = ((struct class_146315800_vtbl *)((void *)&g_146315800));
    v5->f0x1a0_64 = (uint64_t)&g_146315830;
    a1->f0x48_64 = (uint64_t)v5;
    v5->f0x1a8_32 = 0;
    v6 = (struct class_146315800 *)sub_144f97130(448);
    memset(v6, 0, 432);
    v7 = (struct class_14630df00 *)((struct class_14630df00 *)((struct class_14630df00 *)v6))->ctor();
    v6->f0x1b0_64 = 0xffffffffffffffff;
    v6->f0x1b8_32 = 0;
    v6->vt = ((struct class_146315800_vtbl *)((void *)&g_146315800));
    v6->f0x1a0_64 = (uint64_t)&g_146315830;
    a1->f0x50_64 = (uint64_t)v6;
    v6->f0x1a8_32 = 0;
    return v7;
}

struct class_14630df00 *class_14630df00::ctor()
{
    struct class_14630df00 *self = this;
    self->vt = ((struct class_14630df00_vtbl *)((void *)&g_14630df00));
    self->f0x10_32 = 0;
    *(uint128_u *)&self->f0x18_32 = 0;
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)self + 40)))->ctor();
    self->f0x158_64 = sub_144fb5bf0(((void *)(&g_14678d1bb)), 0xffffffff);
    self->f0x170_64 = 0;
    self->f0x176_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 396) = 0;
    if (self->f0x18_32 <= 5) {
        sub_145845bf0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 24)), 6);
    }
    return self;
}

struct s_144fd9d80_16 *sub_145845bf0(struct s_145845bf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v10;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v11;
    struct s_144fd9d80_16 *v12;
    uint64_t local_40;

    v1 = (uint64_t)a2 << 7;
    sub_144fc9930(&local_40, 0);
    v2 = sub_144d9c140(8, v1);
    sub_144fd9d80(local_40);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 7;
        v6 = ((char *)(v4)) + 120;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = ((char *)(v6)) + v7;
                *(uint64_u *)v8 = *(uint64_u *)(((char *)(v9)) - 120);
                *(uint64_u *)(((char *)(v8)) + 8) = sub_144fb5bf0(((void *)(*(uint64_u *)(((char *)(v9)) - 112))), 0xffffffff);
                *(uint64_u *)(((char *)(v8)) + 16) = sub_144fb5bf0(((void *)(*(uint64_u *)(((char *)(v9)) - 104))), 0xffffffff);
                *(uint128_u *)(((char *)(v8)) + 24) = *(uint128_u *)(((char *)(v9)) - 96);
                *(uint32_u *)(((char *)(v8)) + 40) = *(uint32_u *)(((char *)(v9)) - 80);
                *(uint32_u *)(((char *)(v8)) + 44) = *(uint32_u *)(((char *)(v9)) - 76);
                *(uint32_u *)(((char *)(v8)) + 48) = *(uint32_u *)(((char *)(v9)) - 72);
                *(uint32_u *)(((char *)(v8)) + 52) = *(uint32_u *)(((char *)(v9)) - 68);
                *(uint32_u *)(((char *)(v8)) + 56) = *(uint32_u *)(((char *)(v9)) - 64);
                *(uint32_u *)(((char *)(v8)) + 60) = *(uint32_u *)(((char *)(v9)) - 60);
                *(uint32_u *)(((char *)(v8)) + 64) = *(uint32_u *)(((char *)(v9)) - 56);
                *(uint32_u *)(((char *)(v8)) + 68) = *(uint32_u *)(((char *)(v9)) - 52);
                *(uint32_u *)(((char *)(v8)) + 72) = *(uint32_u *)(((char *)(v9)) - 48);
                *(uint32_u *)(((char *)(v8)) + 76) = *(uint32_u *)(((char *)(v9)) - 44);
                *(uint32_u *)(((char *)(v8)) + 80) = *(uint32_u *)(((char *)(v9)) - 40);
                *(uint8_t *)(((char *)(v8)) + 92) = *(uint8_t *)(((char *)(v9)) - 28);
                *(uint32_u *)(((char *)(v8)) + 88) = *(uint32_u *)(((char *)(v9)) - 32);
                *(uint32_u *)(((char *)(v8)) + 96) = *(uint32_u *)(((char *)(v9)) - 24);
                *(uint32_u *)(((char *)(v8)) + 100) = *(uint32_u *)(((char *)(v9)) - 20);
                *(uint64_u *)(((char *)(v8)) + 104) = *(uint64_u *)(((char *)(v9)) - 16);
                *(uint64_u *)(((char *)(v8)) + 112) = sub_144fb5bf0(((void *)(*(uint64_u *)(((char *)(v9)) - 8))), 0xffffffff);
                *(uint32_u *)(((char *)(v8)) + 120) = *(uint32_u *)v9;
            }
            v7 = v7 + 128;
        } while (v5 != v7);
        v10 = 0;
        do {
            v11 = ((char *)(v4)) + v10;
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v11)) + 112))));
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v11)) + 16))));
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v11)) + 8))));
            v10 = v10 + 128;
        } while (v5 != v10);
    }
    v12 = (struct s_144fd9d80_16 *)sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return v12;
}

void sub_145845db0(struct s_145845db0_0 *a1)
{
    void *v1;
    struct class_1466e0090 *v2;
    struct class_1466e0090 *v3;
    struct class_1466e0090 *v4;
    struct s_140c1ba00_0 *v5;
    struct class_1466e0090 *v6;
    struct s_140c1ba00_0 *v7;
    struct class_1466e0090 *v8;
    struct s_140c1ba00_0 *v9;
    struct class_1466e0090 *v10;
    struct s_140c1ba00_0 *v11;
    struct class_1466e0090 *v12;
    struct class_1466e0090 *v13;
    struct class_1466e0090 *v14;
    struct class_1466e0090 *v15;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_14999abd0;
    v2 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v2 != NULL) {
        v2->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v2->f0x8_16 = 360;
        *(uint64_u *)(((char *)((void *)v2)) + 16) = 0x4743500000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 24) = 0;
    }
    local_38 = (uint64_t)v2;
    a1->f0x400_64 = ((uint64_t)(sub_140c1c150(v1, 0xa41c8e01, &local_38)));
    v3 = (struct class_1466e0090 *)local_38;
    if (v3 != NULL) {
        v3->vt->vf4(v3, 1);
    }
    v4 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v4 != NULL) {
        v4->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v4->f0x8_16 = 360;
        *(uint64_u *)(((char *)((void *)v4)) + 16) = 0x4743500000000000;
        *(uint64_u *)(((char *)((void *)v4)) + 24) = 0;
    }
    local_38 = (uint64_t)v4;
    v5 = (struct s_140c1ba00_0 *)sub_140c1c150(v1, 0xd9819535, &local_38);
    if (v5 != NULL) {
        sub_140c1ba00(v5, 0xe6bbf69d, 0);
    }
    v6 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v6 != NULL) {
        v6->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v6->f0x8_16 = 360;
        *(uint64_u *)(((char *)((void *)v6)) + 16) = 0xc743500000000000;
        *(uint64_u *)(((char *)((void *)v6)) + 24) = 0;
    }
    local_20 = (uint64_t)v6;
    v7 = (struct s_140c1ba00_0 *)sub_140c1c150(v1, 0xd9819535, &local_20);
    if (v7 != NULL) {
        sub_140c1ba00(v7, 0xd2a0a319, 0);
    }
    v8 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v8 != NULL) {
        v8->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v8->f0x8_16 = 360;
        *(uint64_u *)(((char *)((void *)v8)) + 16) = 0x47435000;
        *(uint64_u *)(((char *)((void *)v8)) + 24) = 0x4743500000000000;
    }
    local_28 = (uint64_t)v8;
    v9 = (struct s_140c1ba00_0 *)sub_140c1c150(v1, 0xd9819535, &local_28);
    if (v9 != NULL) {
        sub_140c1ba00(v9, 0xb1974eae, 0);
    }
    v10 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v10 != NULL) {
        v10->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v10->f0x8_16 = 360;
        *(uint64_u *)(((char *)((void *)v10)) + 16) = 0xc7435000;
        *(uint64_u *)(((char *)((void *)v10)) + 24) = 0xc743500000000000;
    }
    local_30 = (uint64_t)v10;
    v11 = (struct s_140c1ba00_0 *)sub_140c1c150(v1, 0xd9819535, &local_30);
    if (v11 != NULL) {
        sub_140c1ba00(v11, 0x490f931e, 0);
    }
    v12 = (struct class_1466e0090 *)local_30;
    if (v12 != NULL) {
        v12->vt->vf4(v12, 1);
    }
    v13 = (struct class_1466e0090 *)local_28;
    if (v13 != NULL) {
        v13->vt->vf4(v13, 1);
    }
    v14 = (struct class_1466e0090 *)local_20;
    if (v14 != NULL) {
        v14->vt->vf4(v14, 1);
    }
    v15 = (struct class_1466e0090 *)local_38;
    if (v15 != NULL) {
        v15->vt->vf4(v15, 1); return;
    }
    return;
}

void sub_145845ff0(struct s_145845ff0_0 *a1, struct s_145845ff0_1 *a2)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28,
        v30;
    int32_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29;
    uint8_t local_958[32];
    uint64_t local_938;
    uint64_t local_930;
    uint64_t local_928;
    uint64_t local_920;
    uint64_t local_918;
    uint64_t local_910;
    uint64_t local_908;
    uint64_t local_900;
    uint64_t local_8f8;
    uint64_t local_8f0;
    uint8_t local_8e8[212];
    uint8_t local_808[212];
    uint8_t local_728[212];
    uint8_t local_648[212];
    uint8_t local_568[212];
    uint8_t local_488[212];
    uint8_t local_3a8[212];
    uint8_t local_2c8[212];
    uint8_t local_1e8[212];
    uint8_t local_108[212];

    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if ((void *)local_108 == a2) {
        v1 = 0;
    } else {
        v2 = a2->f0xd0_32;
        *(uint32_u *)&local_108[208] = v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            memcpy(&local_108[16], ((char *)((void *)a2)) + 16, (int64_t)v2 << 2);
            v1 = *(uint32_u *)&local_108[208];
        }
    }
    *(uint32_u *)&local_108[208] = v1 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v1 << 2) + 2144) = 0xd93b22ce;
    v3 = *(int32_u *)&local_108[208];
    *(ptr_u *)local_108 = &local_108[16];
    *(uint64_u *)&local_108[8] = v3;
    sub_1403877d0(((struct s_140005030_32 *)(&local_8f0)), &local_108[16], v3);
    a1->f0x28_64 = local_8f0;
    *(v256_u *)&local_1e8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    if ((void *)local_1e8 == a2) {
        v4 = 0;
    } else {
        v5 = a2->f0xd0_32;
        *(uint32_u *)&local_1e8[208] = v5;
        if (v5 == 0) {
            v4 = 0;
        } else {
            memcpy(&local_1e8[16], ((char *)((void *)a2)) + 16, (int64_t)v5 << 2);
            v4 = *(uint32_u *)&local_1e8[208];
        }
    }
    *(uint32_u *)&local_1e8[208] = v4 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v4 << 2) + 1920) = 0xa45c664d;
    v6 = *(int32_u *)&local_1e8[208];
    *(ptr_u *)local_1e8 = &local_1e8[16];
    *(uint64_u *)&local_1e8[8] = v6;
    sub_1403877d0(((struct s_140005030_32 *)(&local_8f8)), &local_1e8[16], v6);
    a1->f0x30_64 = local_8f8;
    *(v256_u *)&local_2c8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
    if ((void *)local_2c8 == a2) {
        v7 = 0;
    } else {
        v8 = a2->f0xd0_32;
        *(uint32_u *)&local_2c8[208] = v8;
        if (v8 == 0) {
            v7 = 0;
        } else {
            memcpy(&local_2c8[16], ((char *)((void *)a2)) + 16, (int64_t)v8 << 2);
            v7 = *(uint32_u *)&local_2c8[208];
        }
    }
    *(uint32_u *)&local_2c8[208] = v7 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v7 << 2) + 1696) = 0x20f53bf2;
    v9 = *(int32_u *)&local_2c8[208];
    *(ptr_u *)local_2c8 = &local_2c8[16];
    *(uint64_u *)&local_2c8[8] = v9;
    sub_1403877d0(((struct s_140005030_32 *)(&local_900)), &local_2c8[16], v9);
    a1->f0x38_64 = local_900;
    *(v256_u *)&local_3a8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
    if ((void *)local_3a8 == a2) {
        v10 = 0;
    } else {
        v11 = a2->f0xd0_32;
        *(uint32_u *)&local_3a8[208] = v11;
        if (v11 == 0) {
            v10 = 0;
        } else {
            memcpy(&local_3a8[16], ((char *)((void *)a2)) + 16, (int64_t)v11 << 2);
            v10 = *(uint32_u *)&local_3a8[208];
        }
    }
    *(uint32_u *)&local_3a8[208] = v10 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v10 << 2) + 1472) = 0x342e4248;
    v12 = *(int32_u *)&local_3a8[208];
    *(ptr_u *)local_3a8 = &local_3a8[16];
    *(uint64_u *)&local_3a8[8] = v12;
    sub_1403877d0(((struct s_140005030_32 *)(&local_908)), &local_3a8[16], v12);
    a1->f0x40_64 = local_908;
    *(v256_u *)&local_488[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_488 = v256(0, 0, 0, 0);
    if ((void *)local_488 == a2) {
        v13 = 0;
    } else {
        v14 = a2->f0xd0_32;
        *(uint32_u *)&local_488[208] = v14;
        if (v14 == 0) {
            v13 = 0;
        } else {
            memcpy(&local_488[16], ((char *)((void *)a2)) + 16, (int64_t)v14 << 2);
            v13 = *(uint32_u *)&local_488[208];
        }
    }
    *(uint32_u *)&local_488[208] = v13 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v13 << 2) + 1248) = 0x748cbd07;
    v15 = *(int32_u *)&local_488[208];
    *(ptr_u *)local_488 = &local_488[16];
    *(uint64_u *)&local_488[8] = v15;
    sub_1403877d0(((struct s_140005030_32 *)(&local_910)), &local_488[16], v15);
    a1->f0x48_64 = local_910;
    *(v256_u *)&local_568[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_568 = v256(0, 0, 0, 0);
    if ((void *)local_568 == a2) {
        v16 = 0;
    } else {
        v17 = a2->f0xd0_32;
        *(uint32_u *)&local_568[208] = v17;
        if (v17 == 0) {
            v16 = 0;
        } else {
            memcpy(&local_568[16], ((char *)((void *)a2)) + 16, (int64_t)v17 << 2);
            v16 = *(uint32_u *)&local_568[208];
        }
    }
    *(uint32_u *)&local_568[208] = v16 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v16 << 2) + 1024) = 0x2bc7b3b3;
    v18 = *(int32_u *)&local_568[208];
    *(ptr_u *)local_568 = &local_568[16];
    *(uint64_u *)&local_568[8] = v18;
    sub_1403877d0(((struct s_140005030_32 *)(&local_918)), &local_568[16], v18);
    a1->f0x50_64 = local_918;
    *(v256_u *)&local_648[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_648 = v256(0, 0, 0, 0);
    if ((void *)local_648 == a2) {
        v19 = 0;
    } else {
        v20 = a2->f0xd0_32;
        *(uint32_u *)&local_648[208] = v20;
        if (v20 == 0) {
            v19 = 0;
        } else {
            memcpy(&local_648[16], ((char *)((void *)a2)) + 16, (int64_t)v20 << 2);
            v19 = *(uint32_u *)&local_648[208];
        }
    }
    *(uint32_u *)&local_648[208] = v19 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v19 << 2) + 800) = 0xd79ce017;
    v21 = *(int32_u *)&local_648[208];
    *(ptr_u *)local_648 = &local_648[16];
    *(uint64_u *)&local_648[8] = v21;
    sub_1403877d0(((struct s_140005030_32 *)(&local_920)), &local_648[16], v21);
    a1->f0x58_64 = local_920;
    *(v256_u *)&local_728[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_728[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_728[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_728[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_728[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_728[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_728 = v256(0, 0, 0, 0);
    if ((void *)local_728 == a2) {
        v22 = 0;
    } else {
        v23 = a2->f0xd0_32;
        *(uint32_u *)&local_728[208] = v23;
        if (v23 == 0) {
            v22 = 0;
        } else {
            memcpy(&local_728[16], ((char *)((void *)a2)) + 16, (int64_t)v23 << 2);
            v22 = *(uint32_u *)&local_728[208];
        }
    }
    *(uint32_u *)&local_728[208] = v22 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v22 << 2) + 576) = 0xc16f4e2f;
    v24 = *(int32_u *)&local_728[208];
    *(ptr_u *)local_728 = &local_728[16];
    *(uint64_u *)&local_728[8] = v24;
    sub_1403877d0(((struct s_140005030_32 *)(&local_928)), &local_728[16], v24);
    a1->f0x60_64 = local_928;
    *(v256_u *)&local_808[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_808[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_808[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_808[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_808[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_808[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_808 = v256(0, 0, 0, 0);
    if ((void *)local_808 == a2) {
        v25 = 0;
    } else {
        v26 = a2->f0xd0_32;
        *(uint32_u *)&local_808[208] = v26;
        if (v26 == 0) {
            v25 = 0;
        } else {
            memcpy(&local_808[16], ((char *)((void *)a2)) + 16, (int64_t)v26 << 2);
            v25 = *(uint32_u *)&local_808[208];
        }
    }
    *(uint32_u *)&local_808[208] = v25 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v25 << 2) + 352) = 0x68e6893f;
    v27 = *(int32_u *)&local_808[208];
    *(ptr_u *)local_808 = &local_808[16];
    *(uint64_u *)&local_808[8] = v27;
    sub_1403877d0(((struct s_140005030_32 *)(&local_930)), &local_808[16], v27);
    a1->f0x68_64 = local_930;
    *(v256_u *)&local_8e8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
    if ((void *)local_8e8 == a2) {
        v28 = 0;
    } else {
        v29 = a2->f0xd0_32;
        *(uint32_u *)&local_8e8[208] = v29;
        if (v29 == 0) {
            v28 = 0;
        } else {
            memcpy(&local_8e8[16], ((char *)((void *)a2)) + 16, (int64_t)v29 << 2);
            v28 = *(uint32_u *)&local_8e8[208];
        }
    }
    *(uint32_u *)&local_8e8[208] = v28 + 1;
    *(uint32_u *)(local_958 + ((int64_t)(int32_t)v28 << 2) + 128) = 0xa8e0aa53;
    v30 = *(int32_u *)&local_8e8[208];
    *(ptr_u *)local_8e8 = &local_8e8[16];
    *(uint64_u *)&local_8e8[8] = v30;
    sub_1403877d0(((struct s_140005030_32 *)(&local_938)), &local_8e8[16], v30);
    a1->f0x70_64 = local_938;
    return;
}

void sub_145846790(struct s_145846790_0 *a1, struct s_145846790_1 *a2)
{
    int32_t v1, v6, v11, v13, v14;
    void *v2, *v7, *v16;
    uint64_t v3, v4, v5, v8, v12, v17, v18;
    uint32_t v9, v10;
    struct s_145846790_32 *v15;
    uint8_t local_14c[12];
    uint8_t local_140[12];
    uint8_t local_130[212];

    *(ptr_u *)&local_14c[4] = ((char *)((void *)a1)) + 2008;
    if ((void *)&a1->f0x7d8_64 != a2) {
        v1 = a2->f0xd0_32;
        v2 = ((char *)((void *)a1)) + 2024;
        a1->f0x8a8_32 = v1;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
        } else {
            v4 = (int64_t)v1 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
                v5 = v5 + 4;
            } while (v4 != v5);
            v3 = (int32_t)a1->f0x8a8_32;
        }
        a1->f0x7d8_64 = (uint64_t)v2;
        a1->f0x7e0_64 = v3;
    }
    if (a1->f0x18_32 <= 11) {
        sub_145846dc0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), 12);
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x40_64, 15))(((char *)((void *)a1)) + 64)   == 0), 1)) {
        v6 = a1->f0x8a8_32;
        v7 = ((char *)((void *)a1)) + 2024;
        a1->f0x8a8_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v6 << 2) + 2024) = 0xba9e3380;
        v8 = (int32_t)a1->f0x8a8_32;
        a1->f0x7d8_64 = (uint64_t)v7;
        a1->f0x7e0_64 = v8;
        v9 = 0;
        do {
            sub_141b19d80(local_14c, v9);
            v10 = *(uint32_u *)local_14c;
            if (v10 != 0) {
                v11 = a1->f0x8a8_32;
                a1->f0x8a8_32 = v11 + 1;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v11 << 2) + 2024) = v10;
                v12 = (int32_t)a1->f0x8a8_32;
                a1->f0x7d8_64 = (uint64_t)v7;
                a1->f0x7e0_64 = v12;
            }
            *(uint32_u *)&local_140[8] = 1;
            *(ptr_u *)local_140 = (void *)&g_146318d70;
            *(v256_u *)&local_130[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_130 = v256(0, 0, 0, 0);
            if (__builtin_expect(!!((uint64_t)local_130 != *(uint64_u *)&local_14c[4]), 1)) {
                v13 = a1->f0x8a8_32;
                *(uint32_u *)&local_130[208] = v13;
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    v14 = 0;
                } else {
                    memcpy(&local_130[16], v7, (int64_t)v13 << 2);
                    v14 = *(uint32_u *)&local_130[208];
                }
                *(ptr_u *)local_130 = &local_130[16];
                *(uint64_u *)&local_130[8] = v14;
            }
            v15 = (struct s_145846790_32 *)sub_144f97130(48);
            if (v15 != NULL) {
                *(uint128_u *)v15 = 0;
                v15->f0x10_64 = 0;
                ((struct class_146209118 *)((struct class_146209118 *)v15))->ctor_14();
                v15->f0x0_64 = (uint64_t)&g_1466259a0;
                v16 = *(ptr_u *)local_140;
                v15->f0x10_64 = (uint64_t)&g_1466259f8;
                v15->f0x18_64 = 0;
                v15->f0x20_32 = 0;
                v15->f0x18_64 = VTCALL(v16, 1)(local_140);
                v15->f0x0_64 = (uint64_t)&g_146625940;
                v15->f0x10_64 = (uint64_t)&g_1461af828;
                v15->f0x28_8 = 0;
            }
            sub_141b19dd0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 64)), v15);
            if (a1->f0x7e0_64 == 0) {
                v17 = 0;
            } else {
                v17 = (int64_t)(int32_t)a1->f0x8a8_32 - 1;
                a1->f0x8a8_32 = v17;
                a1->f0x7d8_64 = (uint64_t)v7;
                a1->f0x7e0_64 = v17;
            }
            v9 = v9 + 1;
        } while (v9 != 12);
        if (v17 != 0) {
            v18 = (int64_t)(int32_t)a1->f0x8a8_32 - 1;
            a1->f0x8a8_32 = v18;
            a1->f0x7d8_64 = (uint64_t)v7;
            a1->f0x7e0_64 = v18;
        }
    }
    a1->f0x4c4_32 = 100;
    a1->f0x4cc_64 = 200;
    a1->f0x4b8_16 = 0x6464;
    return;
}

struct class_146318d70 *class_146318d70::vf1()
{
    struct class_146318d70 *v1;

    v1 = (struct class_146318d70 *)sub_144f97130(232);
    if (v1 != NULL) {
        ((struct class_146318d70 *)(v1))->ctor(this);
    }
    return v1;
}

void sub_145846ac0(struct s_145846ac0_0 *a1, void *a2)
{
    uint64_t v1;

    sub_140c75480(((struct s_140c75480_0 *)(a1)));
    if (a1->f0xe88_8 == 1) {
        v1 = ((uint64_t)(sub_145846cf0(((struct s_145846cf0_0 *)(a1)), VCALL(a2, 3)(a2))));
        if (v1 != 0) {
            VCALL(a2, 8)(a2, *(uint64_u *)v1);
        }
    }
    sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
}

int32_t class_1466246c0__vf3(void)
{
    return 56;
}

void class_1466246c0::vf8(struct s_145846b20_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146624710;
        a2->f0x8_64 = this->f0x8_64;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x0_64 = (uint64_t)&g_1466246c0;
        v1 = this->f0x18_32;
        this->f0x18_32 = 0;
        a2->f0x18_32 = v1;
        a2->f0x20_64 = this->f0x20_64;
        a2->f0x28_32 = this->f0x28_32;
        a2->f0x2c_32 = this->f0x2c_32;
        a2->f0x30_32 = this->f0x30_32;
    }
    return;
}

struct class_146318d70 *class_146318d70::ctor(struct class_146318d70 *a2)
{
    struct class_146318d70 *self = this;
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_f0[16];
    uint8_t local_e0[196];

    self->f0x8_32 = a2->f0x8_32;
    self->vt = ((struct class_146318d70_vtbl *)((void *)&g_146318d70));
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    a2->vt->vf3(a2, local_f0, &g_146318d70);
    if ((void *)local_f0 == &self->f0x10_64) {
        return self;
    }
    v1 = *(uint32_u *)&local_e0[192];
    v2 = ((char *)((void *)self)) + 32;
    self->f0xe0_32 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        memcpy(v2, local_e0, (int64_t)v1 << 2);
        v3 = (int32_t)self->f0xe0_32;
    }
    self->f0x10_64 = (uint64_t)v2;
    self->f0x18_64 = v3;
    return self;
}

void sub_145846c30(struct s_145846c30_0 *a1, struct s_145846c30_1 *a2)
{
    struct s_145846c30_33 *v1;
    struct s_145846c30_32 *v2;
    void *v3;
    uint64_t v4, v5, v6, v7;

    if (__builtin_expect(!!(a1->f0x30_64 == 0), 1)) {
        return;
    }
    sub_140c75480(((struct s_140c75480_0 *)(a1)));
    if (a1->f0x20_64 == 0) {
        sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
    }
    v1 = NULL;
    v2 = ((struct s_145846c30_32 *)(((char *)((void *)a1)) + 32));
    do {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v3 = ((char *)((void *)v1)) + 16;
        } else {
            v3 = ((char *)((void *)v2)) + 8;
        }
        v5 = *(uint64_u *)*(uint64_u *)v3;
        v4 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v4 == 0) {
            v7 = ((fn_t)v6)(v5);
        } else {
            v7 = ((fn_t)v6)(v4, v5);
        }
        if ((uint32_t)v7 == 1) break;
        if (v1 == NULL) {
            if (v2 == NULL) {
                v1 = NULL;
                v2 = NULL;
                continue;
            }
            if ((((uint64_t)v2 > 1) & (uint8_t)(uint64_t)v2) == 0) {
                v1 = (struct s_145846c30_33 *)v2->f0x8_64;
                continue;
            }
        } else {
            v1 = (struct s_145846c30_33 *)v1->f0x10_64;
            if (v1 != NULL) continue;
            v2 = (struct s_145846c30_32 *)((uint64_t)v2 | 1);
        }
        v1 = NULL;
    } while (a1->f0x20_64 != (uint64_t)v1);
    sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
}

void *sub_145846cf0(struct s_145846cf0_0 *a1, uint64_t a2)
{
    struct s_145846cf0_32 *v1, *v4;
    struct s_142301fa0_0 *v2;
    struct s_145846cf0_33 *v3;

    if (__builtin_expect(!!(a2 > 16 || a1->f0x758_64 >= 32), 1)) {
        if (__builtin_expect(!!(a2 >= 17 || a1->f0xe80_64 > 31), 1)) {
            v1 = (struct s_145846cf0_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x18_64)), a2 + 24, 16);
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                return NULL;
            }
            *(uint128_u *)&v1->f0x8_64 = 0;
            v1->f0x0_64 = (uint64_t)v1 + 24;
            goto L_b5;
        }
        v2 = ((struct s_142301fa0_0 *)(((char *)((void *)a1)) + 1888));
    } else {
        v2 = ((struct s_142301fa0_0 *)(((char *)((void *)a1)) + 56));
    }
    v3 = (struct s_145846cf0_33 *)sub_142301fa0(v2);
    if (v3 != NULL) {
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        v3->f0x20_64 = 0;
    }
    v3->f0x10_64 = (uint64_t)v3;
    v1 = ((struct s_145846cf0_32 *)(((char *)((void *)v3)) + 16));
L_b5:
    v4 = (struct s_145846cf0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->f0x8_64 = (uint64_t)v1;
        v1->f0x10_64 = a1->f0x28_64;
        a1->f0x28_64 = (uint64_t)v1;
        if (a1->f0x20_64 != 0) {
            a1->f0x30_64 = a1->f0x30_64 + 1;
            return (void *)v1;
        }
    } else {
        a1->f0x28_64 = (uint64_t)v1;
    }
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x30_64 = a1->f0x30_64 + 1;
    return (void *)v1;
}

void sub_145846dc0(struct s_145846dc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v8, v11, v12;
    void *v2, *v4, *v5, *v6, *v9, *v13, *v14;
    uint32_t v3;
    int32_t v10;
    uint128_t v15;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 * 760;
    sub_144fc9930(&local_60, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_60);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((char *)(v2)) + 704;
        local_68 = (uint64_t)v3 * 760 + (uint64_t)v4;
        v6 = v2;
        v7 = 0;
        do {
            if (v6 == NULL) goto continue_b8;
            v8 = v7 * 760;
            memcpy(v6, v4, 704);
            v9 = ((char *)(v5)) + v8;
            *(uint128_u *)v9 = 0;
            *(uint64_u *)(((char *)(v9)) + 16) = 0;
            v10 = *(uint32_u *)(((char *)(v4)) + 728);
            *(uint32_u *)(((char *)(v6)) + 728) = v10;
            if (v10 != 0) {
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                do {
                    v13 = ((char *)(v4)) + v12;
                    v14 = ((char *)(v6)) + v12;
                    *(uint8_t *)(((char *)(v14)) + 706) = *(uint8_t *)(((char *)(v13)) + 706);
                    *(uint16_u *)(((char *)(v14)) + 704) = *(uint16_u *)(((char *)(v13)) + 704);
                    *(uint8_t *)(((char *)(v14)) + 707) = 0;
                    v12 = v12 + 4;
                } while (v11 != v12);
            }
            v15 = *(uint128_u *)(((char *)(v4)) + 732);
            *(uint128_u *)(((char *)(v6)) + 742) = *(uint128_u *)(((char *)(v4)) + 742);
            *(uint128_u *)(((char *)(v6)) + 732) = v15;
        continue_b8:
            v4 = ((char *)(v4)) + 760;
            v6 = ((char *)(v6)) + 760;
            v7 = v7 + 1;
        } while ((uint64_t)v4 != local_68);
    }
    sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
