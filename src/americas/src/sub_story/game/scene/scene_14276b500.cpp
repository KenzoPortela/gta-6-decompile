#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_14032a610.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140731640.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_140866bd0.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/animation/animation_1408dfb60.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d470.h"
#include "americas/src/sub_story/game/scene/scene_140f6ac90.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/text/text_141993580.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/audio/audio_141b9ecd0.h"
#include "americas/src/sub_story/game/system/system_141c09110.h"
#include "americas/src/sub_story/game/peds/peds_141c33ad0.h"
#include "americas/src/sub_story/game/peds/peds_141c33f60.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81cb0.h"
#include "americas/src/sub_story/game/scene/scene_141dacd70.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/scene/scene_141fa8fe0.h"
#include "americas/src/sub_story/game/physics/physics_141fa9240.h"
#include "americas/src/sub_story/game/peds/peds_141fa9cc0.h"
#include "americas/src/sub_story/game/peds/peds_141fab480.h"
#include "americas/src/sub_story/game/peds/peds_141fab500.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a70.h"
#include "americas/src/sub_story/game/network/network_145813160.h"
#include "americas/src/sub_story/game/network/network_1458131e0.h"
#include "americas/src/sub_story/game/animation/animation_145871310.h"
#include "americas/src/sub_story/game/network/network_145871370.h"
#include "americas/src/sub_story/game/network/network_145890e00.h"
#include "americas/src/sub_story/game/network/network_145890e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efcb0.h"
#include "americas/src/sub_story/game/network/network_145903060.h"
#include "americas/src/sub_story/game/network/network_1459030d0.h"
#include "americas/src/sub_story/game/scene/scene_14597f230.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8550.h"
#include "americas/src/sub_story/game/peds/peds_1459e71d0.h"
#include "americas/src/sub_story/game/physics/physics_1459ffba0.h"
#include "americas/src/sub_story/game/audio/audio_145a0fc60.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25330.h"
#include "americas/src/sub_story/game/animation/animation_145a5a990.h"
#include "americas/src/sub_story/game/animation/animation_145a5aac0.h"
#include "americas/src/sub_story/game/animation/animation_145a5abf0.h"
#include "americas/src/sub_story/game/task/ai_145a6a8f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4760.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4820.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa48e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa49a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4a60.h"
#include "americas/src/sub_story/game/network/network_145ac47d0.h"
#include "americas/src/sub_story/game/scene/scene_145b971d0.h"
#include "americas/src/sub_story/game/animation/DrunkManager.h"
#include "americas/src/sub_story/game/peds/peds_145ccb1b0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb1c0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb1d0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb1f0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb200.h"
#include "americas/src/sub_story/game/peds/peds_145ccb220.h"
#include "americas/src/sub_story/game/peds/peds_145ccb250.h"
#include "americas/src/sub_story/game/peds/peds_145ccb290.h"
#include "americas/src/sub_story/game/peds/peds_145ccb2a0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb2b0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb2c0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb2d0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb2e0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb2f0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb300.h"
#include "americas/src/sub_story/game/peds/peds_145ccb310.h"
#include "americas/src/sub_story/game/peds/peds_145ccb320.h"
#include "americas/src/sub_story/game/peds/peds_145ccb330.h"
#include "americas/src/sub_story/game/peds/peds_145ccb340.h"
#include "americas/src/sub_story/game/peds/peds_145ccb350.h"
#include "americas/src/sub_story/game/peds/peds_145ccb380.h"
#include "americas/src/sub_story/game/peds/peds_145ccb390.h"
#include "americas/src/sub_story/game/peds/peds_145ccb3a0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb3b0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb3d0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb3e0.h"
#include "americas/src/sub_story/game/network/network_145ccb420.h"
#include "americas/src/sub_story/game/network/network_145ccb490.h"
#include "americas/src/sub_story/game/peds/peds_145ccb4f0.h"
#include "americas/src/sub_story/game/network/network_145ccb500.h"
#include "americas/src/sub_story/game/peds/peds_145ccb560.h"
#include "americas/src/sub_story/game/peds/peds_145ccb5c0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb620.h"
#include "americas/src/sub_story/game/network/network_145ccb680.h"
#include "americas/src/sub_story/game/peds/peds_145ccb700.h"
#include "americas/src/sub_story/game/peds/peds_145ccb760.h"
#include "americas/src/sub_story/game/peds/peds_145ccb7c0.h"
#include "americas/src/sub_story/game/network/network_145ccb820.h"
#include "americas/src/sub_story/game/peds/peds_145ccb880.h"
#include "americas/src/sub_story/game/peds/peds_145ccb8a0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb8b0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb8c0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb8d0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb8e0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb8f0.h"
#include "americas/src/sub_story/game/peds/peds_145ccb900.h"
#include "americas/src/sub_story/game/peds/peds_145ccb910.h"
#include "americas/src/sub_story/game/peds/peds_145ccb940.h"
#include "americas/src/sub_story/game/peds/peds_145ccb950.h"
#include "americas/src/sub_story/game/peds/peds_145ccb960.h"
#include "americas/src/sub_story/game/peds/peds_145ccb970.h"
#include "americas/src/sub_story/game/peds/peds_145ccba20.h"
#include "americas/src/sub_story/game/peds/peds_145ccba40.h"
#include "americas/src/sub_story/game/peds/peds_145ccba60.h"
#include "americas/src/sub_story/game/peds/peds_145ccba70.h"
#include "americas/src/sub_story/game/peds/peds_145ccbac0.h"
#include "americas/src/sub_story/game/scene/scene_145ebbc70.h"

uint64_t sub_14276b500(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v15, v19, v23, v27, v31, v33, v34, v36, v39,
        v42, v45, v47, v48, v49, v50, v51, v54, v55, v56, v57, v58;
    struct s_14276b500_32 *v9;
    uint32_t v13, v17, v21, v25, v29;
    void *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v35, *v37, *v38, *v40, *v41, *v43,
        *v44, *v46;
    uint128_t v52, v53;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    *(uint128_u *)&g_147894c18 = 0;
    atexit(sub_14276de20);
    *(uint128_u *)&g_147894c28 = 0;
    atexit(sub_14276df60);
    *(uint128_u *)&g_147894c38 = 0;
    atexit(sub_14276dfa0);
    *(uint128_u *)&g_147894c48 = 0;
    atexit(sub_14276e0e0);
    *(uint64_u *)&g_147894c70 = 127;
    *(uint64_u *)&g_147894c68 = 0xffffffff00000000;
    *(uint128_u *)&g_14a922ba8 = 0;
    *(uint32_u *)&g_147894c78 = 0;
    *(uint32_u *)&g_147894c84 = 1000;
    atexit(sub_14276e120);
    sub_14597f230();
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147894c90 = 0;
    *(uint64_u *)&g_147894ca0 = 0;
    *(uint64_u *)&g_147894cb0 = 0;
    *(uint32_u *)&g_147894dd0 = 0;
    *(uint64_u *)&g_147894dc8 = 0;
    *(uint32_u *)&g_147894e58 = 0;
    *(uint64_u *)&g_147894e68 = 0;
    *(uint32_u *)&g_147894e70 = 0;
    *(ptr_u *)&g_147894c98 = (void *)sub_140004380;
    *(ptr_u *)&g_147894cd0 = (void *)sub_145aa47d0;
    *(v256_u *)&g_147894d64 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147894ca8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147894cb8 = (void *)sub_144083f30;
    *(v256_u *)&g_147894d58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147894d38 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147894d18 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147894cf8 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_147894e60 = 1;
    *(ptr_u *)&g_147894cc0 = (void *)sub_145ccb1b0;
    *(ptr_u *)&g_147894ce0 = (void *)sub_145aa4760;
    *(ptr_u *)&g_147894cd8 = (void *)&g_147894cc0;
    *(uint64_u *)&g_147894cc8 = v1;
    *(ptr_u *)&g_14abce390 = (void *)&g_147894ce0;
    *(ptr_u *)&g_147894ce8 = (void *)&g_147894cd0;
    atexit(sub_14276e160);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147894e88 = 0;
    *(uint64_u *)&g_147894e98 = 0;
    *(uint64_u *)&g_147894ea8 = 0;
    *(uint64_u *)&g_147894eb8 = 0;
    *(uint64_u *)&g_147894ef8 = 0;
    *(uint32_u *)&g_147894f00 = 0;
    *(ptr_u *)&g_147894e90 = (void *)sub_140004380;
    *(ptr_u *)&g_147894ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_147894e78 = (void *)sub_145ccb1c0;
    *(ptr_u *)&g_147894eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147894ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_147894ec8 = (void *)sub_145a253a0;
    *(ptr_u *)&g_147894ed0 = (void *)&g_147894e78;
    *(ptr_u *)&g_147894ed8 = (void *)sub_145a25330;
    *(uint64_u *)&g_147894e80 = v2;
    *(ptr_u *)&g_14abce390 = (void *)&g_147894ed8;
    *(ptr_u *)&g_147894ef0 = (void *)&g_1462eb1c0;
    *(ptr_u *)&g_147894ee0 = (void *)&g_147894ec8;
    atexit(sub_14276e3b0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147894f08 = 0;
    *(uint64_u *)&g_147894f20 = 0;
    *(uint64_u *)&g_147894f38 = 0;
    *(uint64_u *)&g_147894f60 = 0;
    *(uint64_u *)&g_147894f48 = 0;
    *(uint64_u *)&g_147894f70 = 0;
    *(uint64_u *)&g_147895400 = 0;
    *(uint64_u *)&g_147895410 = 0;
    *(ptr_u *)&g_147895408 = (void *)sub_144083f70;
    *(ptr_u *)&g_147895418 = (void *)sub_144083f30;
    *(ptr_u *)&g_147894f10 = (void *)sub_140004380;
    *(ptr_u *)&g_147894f50 = (void *)sub_144084030;
    *(ptr_u *)&g_147894f78 = (void *)sub_144084030;
    *(ptr_u *)&g_147894f90 = (void *)sub_145ccb1e0;
    *(ptr_u *)&g_147894f28 = (void *)sub_140004380;
    *(ptr_u *)&g_147894fc0 = (void *)sub_145ccb210;
    *(ptr_u *)&g_147894f40 = (void *)sub_144084070;
    *(ptr_u *)&g_147894f68 = (void *)sub_144084070;
    *(ptr_u *)&g_147894fd0 = (void *)sub_145ccb220;
    *(ptr_u *)&g_147894f80 = (void *)sub_145ccb1d0;
    *(uint64_u *)&g_147894f88 = v3;
    *(ptr_u *)&g_147895000 = (void *)sub_145ccb250;
    *(ptr_u *)&g_147894fa0 = (void *)sub_145ccb1f0;
    *(ptr_u *)&g_147894fa8 = (void *)&g_147894f90;
    *(ptr_u *)&g_147894f98 = (void *)&g_147894f80;
    *(ptr_u *)&g_147895010 = (void *)sub_145ccb260;
    *(ptr_u *)&g_147894fb0 = (void *)sub_145ccb200;
    *(ptr_u *)&g_147894fc8 = (void *)&g_147894fb0;
    *(ptr_u *)&g_147894fb8 = (void *)&g_147894fa0;
    *(ptr_u *)&g_147895040 = (void *)sub_145ccb290;
    *(ptr_u *)&g_147894fe0 = (void *)sub_145ccb230;
    *(ptr_u *)&g_147894fe8 = (void *)&g_147894fd0;
    *(ptr_u *)&g_147894fd8 = (void *)&g_147894fc0;
    *(ptr_u *)&g_147895050 = (void *)sub_145ccb2a0;
    *(ptr_u *)&g_147894ff0 = (void *)sub_145ccb240;
    *(ptr_u *)&g_147895008 = (void *)&g_147894ff0;
    *(ptr_u *)&g_147894ff8 = (void *)&g_147894fe0;
    *(ptr_u *)&g_147895080 = (void *)sub_145ccb2d0;
    *(ptr_u *)&g_147895020 = (void *)sub_145ccb270;
    *(ptr_u *)&g_147895028 = (void *)&g_147895010;
    *(ptr_u *)&g_147895018 = (void *)&g_147895000;
    *(ptr_u *)&g_147895090 = (void *)sub_145ccb2e0;
    *(ptr_u *)&g_147895030 = (void *)sub_145ccb280;
    *(ptr_u *)&g_147895048 = (void *)&g_147895030;
    *(ptr_u *)&g_147895038 = (void *)&g_147895020;
    *(ptr_u *)&g_1478950c0 = (void *)sub_145ccb310;
    *(ptr_u *)&g_147895060 = (void *)sub_145ccb2b0;
    *(ptr_u *)&g_147895068 = (void *)&g_147895050;
    *(ptr_u *)&g_147895058 = (void *)&g_147895040;
    *(ptr_u *)&g_1478950d0 = (void *)sub_145ccb320;
    *(ptr_u *)&g_147895070 = (void *)sub_145ccb2c0;
    *(ptr_u *)&g_147895088 = (void *)&g_147895070;
    *(ptr_u *)&g_147895078 = (void *)&g_147895060;
    *(ptr_u *)&g_147895100 = (void *)sub_145ccb350;
    *(ptr_u *)&g_1478950a0 = (void *)sub_145ccb2f0;
    *(ptr_u *)&g_1478950a8 = (void *)&g_147895090;
    *(ptr_u *)&g_147895098 = (void *)&g_147895080;
    *(ptr_u *)&g_147895110 = (void *)sub_145ccb360;
    *(ptr_u *)&g_1478950b0 = (void *)sub_145ccb300;
    *(ptr_u *)&g_1478950c8 = (void *)&g_1478950b0;
    *(ptr_u *)&g_1478950b8 = (void *)&g_1478950a0;
    *(ptr_u *)&g_147895140 = (void *)sub_145ccb390;
    *(ptr_u *)&g_1478950e0 = (void *)sub_145ccb330;
    *(ptr_u *)&g_1478950e8 = (void *)&g_1478950d0;
    *(ptr_u *)&g_1478950d8 = (void *)&g_1478950c0;
    *(ptr_u *)&g_147895150 = (void *)sub_145ccb3a0;
    *(ptr_u *)&g_1478950f0 = (void *)sub_145ccb340;
    *(ptr_u *)&g_147895108 = (void *)&g_1478950f0;
    *(ptr_u *)&g_1478950f8 = (void *)&g_1478950e0;
    *(ptr_u *)&g_147895180 = (void *)sub_145aa4890;
    *(ptr_u *)&g_147895120 = (void *)sub_145ccb370;
    *(ptr_u *)&g_147895128 = (void *)&g_147895110;
    *(ptr_u *)&g_147895118 = (void *)&g_147895100;
    *(ptr_u *)&g_147895190 = (void *)sub_145aa4820;
    *(ptr_u *)&g_147895130 = (void *)sub_145ccb380;
    *(ptr_u *)&g_147895148 = (void *)&g_147895130;
    *(ptr_u *)&g_147895138 = (void *)&g_147895120;
    *(ptr_u *)&g_1478951c0 = (void *)sub_145ccb3f0;
    *(ptr_u *)&g_147895160 = (void *)sub_145ccb3b0;
    *(ptr_u *)&g_147895168 = (void *)&g_147895150;
    *(ptr_u *)&g_147895158 = (void *)&g_147895140;
    *(ptr_u *)&g_1478951d0 = (void *)sub_145ccb400;
    *(ptr_u *)&g_147895170 = (void *)sub_145ccb3c0;
    *(ptr_u *)&g_147895188 = (void *)&g_147895170;
    *(ptr_u *)&g_147895178 = (void *)&g_147895160;
    *(ptr_u *)&g_147895200 = (void *)sub_1459031c0;
    *(ptr_u *)&g_1478951a0 = (void *)sub_145ccb3d0;
    *(ptr_u *)&g_1478951a8 = (void *)&g_147895190;
    *(ptr_u *)&g_147895198 = (void *)&g_147895180;
    *(ptr_u *)&g_147895210 = (void *)sub_145813160;
    *(ptr_u *)&g_1478951b0 = (void *)sub_145ccb3e0;
    *(ptr_u *)&g_1478951c8 = (void *)&g_1478951b0;
    *(ptr_u *)&g_1478951b8 = (void *)&g_1478951a0;
    *(ptr_u *)&g_147895240 = (void *)sub_145ccb4f0;
    *(ptr_u *)&g_1478951e0 = (void *)sub_145ccb410;
    *(ptr_u *)&g_1478951e8 = (void *)&g_1478951d0;
    *(ptr_u *)&g_1478951d8 = (void *)&g_1478951c0;
    *(ptr_u *)&g_147895250 = (void *)sub_145ccb500;
    *(ptr_u *)&g_1478951f0 = (void *)sub_1458131f0;
    *(ptr_u *)&g_147895208 = (void *)&g_1478951f0;
    *(ptr_u *)&g_1478951f8 = (void *)&g_1478951e0;
    *(ptr_u *)&g_147895280 = (void *)sub_145ccb560;
    *(ptr_u *)&g_147895220 = (void *)sub_145ccb420;
    *(ptr_u *)&g_147895228 = (void *)&g_147895210;
    *(ptr_u *)&g_147895218 = (void *)&g_147895200;
    *(ptr_u *)&g_147895290 = (void *)sub_145ac47d0;
    *(ptr_u *)&g_147895230 = (void *)sub_145ccb490;
    *(ptr_u *)&g_147895248 = (void *)&g_147895230;
    *(ptr_u *)&g_147895238 = (void *)&g_147895220;
    *(ptr_u *)&g_1478952c0 = (void *)sub_145890e80;
    *(ptr_u *)&g_147895260 = (void *)sub_145871380;
    *(ptr_u *)&g_147895268 = (void *)&g_147895250;
    *(ptr_u *)&g_147895258 = (void *)&g_147895240;
    *(ptr_u *)&g_1478952d0 = (void *)sub_145890e00;
    *(ptr_u *)&g_147895270 = (void *)sub_145871310;
    *(ptr_u *)&g_147895288 = (void *)&g_147895270;
    *(ptr_u *)&g_147895278 = (void *)&g_147895260;
    *(ptr_u *)&g_147895300 = (void *)sub_145903060;
    *(ptr_u *)&g_1478952a0 = (void *)sub_145ccb5c0;
    *(ptr_u *)&g_1478952a8 = (void *)&g_147895290;
    *(ptr_u *)&g_147895298 = (void *)&g_147895280;
    *(ptr_u *)&g_147895310 = (void *)sub_145ccb760;
    *(ptr_u *)&g_1478952b0 = (void *)sub_145ccb620;
    *(ptr_u *)&g_1478952c8 = (void *)&g_1478952b0;
    *(ptr_u *)&g_1478952b8 = (void *)&g_1478952a0;
    *(ptr_u *)&g_147895340 = (void *)sub_145a25540;
    *(ptr_u *)&g_1478952e0 = (void *)sub_145ccb680;
    *(ptr_u *)&g_1478952e8 = (void *)&g_1478952d0;
    *(ptr_u *)&g_1478952d8 = (void *)&g_1478952c0;
    *(ptr_u *)&g_147895350 = (void *)sub_145a254f0;
    *(ptr_u *)&g_1478952f0 = (void *)sub_145ccb700;
    *(ptr_u *)&g_147895308 = (void *)&g_1478952f0;
    *(ptr_u *)&g_1478952f8 = (void *)&g_1478952e0;
    *(ptr_u *)&g_147895380 = (void *)sub_145ccb890;
    *(ptr_u *)&g_147895320 = (void *)sub_145ccb7c0;
    *(ptr_u *)&g_147895328 = (void *)&g_147895310;
    *(ptr_u *)&g_147895318 = (void *)&g_147895300;
    *(ptr_u *)&g_147895390 = (void *)sub_145ccb8a0;
    *(ptr_u *)&g_147895330 = (void *)sub_145ccb820;
    *(ptr_u *)&g_147895348 = (void *)&g_147895330;
    *(ptr_u *)&g_147895338 = (void *)&g_147895320;
    *(ptr_u *)&g_1478953c0 = (void *)sub_145ccb8d0;
    *(ptr_u *)&g_147895360 = (void *)sub_145a25590;
    *(ptr_u *)&g_147895368 = (void *)&g_147895350;
    *(ptr_u *)&g_147895358 = (void *)&g_147895340;
    *(ptr_u *)&g_1478953d0 = (void *)sub_145a00150;
    *(ptr_u *)&g_147895370 = (void *)sub_145ccb880;
    *(ptr_u *)&g_147895388 = (void *)&g_147895370;
    *(ptr_u *)&g_147895378 = (void *)&g_147895360;
    *(ptr_u *)&g_147895420 = (void *)sub_145ccb8f0;
    *(ptr_u *)&g_1478953a0 = (void *)sub_145ccb8b0;
    *(ptr_u *)&g_1478953a8 = (void *)&g_147895390;
    *(ptr_u *)&g_147895398 = (void *)&g_147895380;
    *(ptr_u *)&g_147895430 = (void *)sub_145aa4950;
    *(ptr_u *)&g_1478953b0 = (void *)sub_145ccb8c0;
    *(ptr_u *)&g_1478953c8 = (void *)&g_1478953b0;
    *(ptr_u *)&g_1478953b8 = (void *)&g_1478953a0;
    *(ptr_u *)&g_147895488 = (void *)sub_145ccb910;
    *(ptr_u *)&g_1478953e0 = (void *)sub_145a255e0;
    *(ptr_u *)&g_1478953e8 = (void *)&g_1478953d0;
    *(ptr_u *)&g_1478953d8 = (void *)&g_1478953c0;
    *(ptr_u *)&g_147895498 = (void *)sub_145ccb920;
    *(ptr_u *)&g_1478953f0 = (void *)sub_145ccb8e0;
    *(ptr_u *)&g_147895428 = (void *)&g_1478953f0;
    *(ptr_u *)&g_1478953f8 = (void *)&g_1478953e0;
    *(ptr_u *)&g_1478954c8 = (void *)sub_1459e71d0;
    *(ptr_u *)&g_147895440 = (void *)sub_145aa48e0;
    *(ptr_u *)&g_147895448 = (void *)&g_147895430;
    *(ptr_u *)&g_147895438 = (void *)&g_147895420;
    *(ptr_u *)&g_147895470 = (void *)sub_145ccb900;
    *(ptr_u *)&g_147895490 = (void *)&g_147895470;
    *(ptr_u *)&g_147895478 = (void *)&g_147895440;
    *(ptr_u *)&g_1478954a8 = (void *)sub_145ccb930;
    *(ptr_u *)&g_1478954b0 = (void *)&g_147895498;
    *(ptr_u *)&g_1478954a0 = (void *)&g_147895488;
    *(ptr_u *)&g_1478954b8 = (void *)sub_1459e7260;
    *(ptr_u *)&g_1478954d0 = (void *)&g_1478954b8;
    *(ptr_u *)&g_1478954c0 = (void *)&g_1478954a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478954c8;
    ((struct class_1462eac30 *)((struct class_1462eac30 *)&g_1478954d8))->ctor();
    atexit(sub_14276e3d0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147895550 = 0;
    *(uint64_u *)&g_1492de8f8 = 0;
    *(uint32_u *)&g_1492de900 = 0;
    *(ptr_u *)&g_147895558 = (void *)sub_140004380;
    *(ptr_u *)&g_147895570 = (void *)sub_145aa4a10;
    *(ptr_u *)&g_147895580 = (void *)sub_145aa49a0;
    *(ptr_u *)&g_147895560 = (void *)sub_145ccb940;
    *(ptr_u *)&g_14abce390 = (void *)&g_147895580;
    *(ptr_u *)&g_147895578 = (void *)&g_147895560;
    *(uint64_u *)&g_147895568 = v4;
    *(ptr_u *)&g_147895590 = (void *)&g_1462eb200;
    *(ptr_u *)&g_147895588 = (void *)&g_147895570;
    atexit(sub_14276e3e0);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147895598 = (void *)sub_145ccb950;
    *(ptr_u *)&g_1478955a8 = (void *)sub_145ccb960;
    *(ptr_u *)&g_1478955b8 = (void *)sub_145ccb970;
    *(ptr_u *)&g_1478955b0 = (void *)&g_147895598;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478955b8;
    *(uint64_u *)&g_1478955a0 = v5;
    *(ptr_u *)&g_1478955c0 = (void *)&g_1478955a8;
    ((struct class_1462ead60 *)((struct class_1462ead60 *)&g_1492de810))->ctor();
    atexit(sub_14276e400);
    *(uint64_u *)&g_147895610 = 0;
    *(uint64_u *)&g_147895630 = 0;
    *(uint64_u *)&g_1478955e0 = 0;
    *(uint64_u *)&g_1478955f0 = 0;
    *(uint64_u *)&g_147895600 = 0;
    *(uint64_u *)&g_147895620 = 0;
    *(uint64_u *)&g_1478955d0 = 0;
    *(uint64_u *)&g_147895640 = 0;
    *(uint32_u *)&g_1492de8e0 = 0;
    *(ptr_u *)&g_147895618 = (void *)sub_140004380;
    *(ptr_u *)&g_1478955e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478955f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147895608 = (void *)sub_140004380;
    *(ptr_u *)&g_1478955d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147895660 = (void *)sub_145a10000;
    *(ptr_u *)&g_147895638 = (void *)sub_140004380;
    *(ptr_u *)&g_147895628 = (void *)sub_140004380;
    *(ptr_u *)&g_147895668 = (void *)&g_147895650;
    *(ptr_u *)&g_147895650 = (void *)sub_145a100a0;
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147895648 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_147895660;
    *(uint64_u *)&g_147895658 = v6;
    sub_1451e87f0(((struct s_1401807d0_0 *)(&g_14aaeb6ec)));
    *(uint64_u *)&g_147895670 = 0;
    *(uint32_u *)&g_147895678 = 0;
    *(uint128_u *)&g_147895680 = 0;
    atexit(sub_14276e410);
    *(uint64_u *)&g_147895690 = 0;
    *(uint32_u *)&g_147895698 = 0;
    *(uint128_u *)&g_1478956a0 = 0;
    atexit(sub_14276e480);
    *(uint64_u *)&g_1478956b8 = 0xffffffff00000020;
    *(uint32_u *)&g_1478956c0 = 128;
    *(uint128_u *)&g_1478956c4 = 0;
    *(uint64_u *)&g_1478956d4 = 0xffffffff00000000;
    *(uint8_t *)&g_1478956dc = 0;
    *(ptr_u *)&g_1478956b0 = (void *)&g_1462eb240;
    *(uint128_u *)&g_1478956e0 = 0;
    *(uint64_u *)&g_1478956f8 = 127;
    *(uint64_u *)&g_1478956f0 = 0xffffffff00000000;
    *(uint32_u *)&g_147895700 = 0;
    *(uint32_u *)&g_14789570c = 1000;
    *(ptr_u *)&g_1478956b0 = (void *)&g_1462eb240;
    atexit(sub_14276e4b0);
    *(uint64_u *)&g_147895718 = 0xffffffff00000004;
    *(uint32_u *)&g_147895720 = 128;
    *(uint128_u *)&g_147895724 = 0;
    *(uint64_u *)&g_147895734 = 0xffffffff00000000;
    *(uint8_t *)&g_14789573c = 0;
    *(ptr_u *)&g_147895710 = (void *)&g_1462eb240;
    *(uint128_u *)&g_147895740 = 0;
    *(uint64_u *)&g_147895758 = 127;
    *(uint64_u *)&g_147895750 = 0xffffffff00000000;
    *(uint32_u *)&g_147895760 = 0;
    *(uint32_u *)&g_14789576c = 1000;
    *(ptr_u *)&g_147895710 = (void *)&g_1462eb240;
    atexit(sub_14276e500);
    *(uint64_u *)&g_147895778 = 0xffffffff00000004;
    *(uint32_u *)&g_147895780 = 64;
    *(uint128_u *)&g_147895784 = 0;
    *(uint64_u *)&g_147895794 = 0xffffffff00000000;
    *(uint8_t *)&g_14789579c = 0;
    *(ptr_u *)&g_147895770 = (void *)&g_1462eb240;
    *(uint128_u *)&g_1478957a0 = 0;
    *(uint64_u *)&g_1478957b8 = 127;
    *(uint64_u *)&g_1478957b0 = 0xffffffff00000000;
    *(uint32_u *)&g_1478957c0 = 0;
    *(uint32_u *)&g_1478957cc = 1000;
    *(ptr_u *)&g_147895770 = (void *)&g_1462eb240;
    atexit(sub_14276e550);
    *(uint64_u *)&g_1478957d8 = 0xffffffff00000020;
    *(uint32_u *)&g_1478957e0 = 64;
    *(uint128_u *)&g_1478957e4 = 0;
    *(uint64_u *)&g_1478957f4 = 0xffffffff00000000;
    *(uint8_t *)&g_1478957fc = 0;
    *(ptr_u *)&g_1478957d0 = (void *)&g_1462eb240;
    *(uint128_u *)&g_147895800 = 0;
    *(uint64_u *)&g_147895818 = 127;
    *(uint64_u *)&g_147895810 = 0xffffffff00000000;
    *(uint32_u *)&g_147895820 = 0;
    *(uint32_u *)&g_14789582c = 1000;
    *(ptr_u *)&g_1478957d0 = (void *)&g_1462eb240;
    atexit(sub_14276e5a0);
    *(uint64_u *)&g_147895838 = 0xffffffff00000008;
    *(uint32_u *)&g_147895840 = 64;
    *(uint128_u *)&g_147895844 = 0;
    *(uint64_u *)&g_147895854 = 0xffffffff00000000;
    *(uint8_t *)&g_14789585c = 0;
    *(ptr_u *)&g_147895830 = (void *)&g_1462eb240;
    *(uint128_u *)&g_147895860 = 0;
    *(uint64_u *)&g_147895878 = 127;
    *(uint64_u *)&g_147895870 = 0xffffffff00000000;
    *(uint32_u *)&g_147895880 = 0;
    *(uint32_u *)&g_14789588c = 1000;
    *(ptr_u *)&g_147895830 = (void *)&g_1462eb240;
    atexit(sub_14276e5f0);
    *(uint32_u *)&g_147895898 = 12;
    *(uint32_u *)&g_14789589c = 0xffffffff;
    *(uint32_u *)&g_1478958a0 = 64;
    *(uint128_u *)&g_1478958a4 = 0;
    *(uint32_u *)&g_1478958b4 = 0;
    *(uint32_u *)&g_1478958b8 = 0xffffffff;
    *(uint8_t *)&g_1478958bc = 0;
    *(ptr_u *)&g_147895890 = (void *)&g_1462eb240;
    *(uint128_u *)&g_1478958c0 = 0;
    *(uint64_u *)&g_1478958d8 = 127;
    *(uint64_u *)&g_1478958d0 = 0xffffffff00000000;
    *(uint32_u *)&g_1478958e0 = 0;
    *(uint32_u *)&g_1478958ec = 1000;
    *(ptr_u *)&g_147895890 = (void *)&g_1462eb240;
    atexit(sub_14276e640);
    *(uint32_u *)&g_1478958f8 = 8;
    *(uint32_u *)&g_1478958fc = 128;
    *(uint32_u *)&g_147895900 = 12;
    *(uint128_u *)&g_147895904 = 0;
    *(uint32_u *)&g_147895914 = 0;
    *(uint32_u *)&g_147895918 = 0xffffffff;
    *(uint8_t *)&g_14789591c = 0;
    *(ptr_u *)&g_1478958f0 = (void *)&g_1462eb260;
    *(uint128_u *)&g_147895920 = 0;
    *(uint64_u *)&g_147895938 = 127;
    *(uint64_u *)&g_147895930 = 0xffffffff00000000;
    *(uint32_u *)&g_147895940 = 0;
    *(uint32_u *)&g_14789594c = 1000;
    *(ptr_u *)&g_1478958f0 = (void *)&g_1462eb260;
    atexit(sub_14276e690);
    *(uint32_u *)&g_147895958 = 4;
    *(uint32_u *)&g_14789595c = 128;
    *(uint32_u *)&g_147895960 = 32;
    *(uint128_u *)&g_147895964 = 0;
    *(uint32_u *)&g_147895974 = 0;
    *(uint32_u *)&g_147895978 = 0xffffffff;
    *(uint8_t *)&g_14789597c = 0;
    *(ptr_u *)&g_147895950 = (void *)&g_1462eb260;
    *(uint128_u *)&g_147895980 = 0;
    *(uint64_u *)&g_147895998 = 127;
    *(uint64_u *)&g_147895990 = 0xffffffff00000000;
    *(uint32_u *)&g_1478959a0 = 0;
    *(uint32_u *)&g_1478959ac = 1000;
    *(ptr_u *)&g_147895950 = (void *)&g_1462eb260;
    atexit(sub_14276e6e0);
    *(uint32_u *)&g_1478959b8 = 0;
    *(uint32_u *)&g_1478959bc = 8;
    *(uint32_u *)&g_1478959c0 = 16;
    *(uint128_u *)&g_1478959c4 = 0;
    *(uint32_u *)&g_1478959d4 = 0;
    *(uint32_u *)&g_1478959d8 = 0xffffffff;
    *(uint8_t *)&g_1478959dc = 0;
    *(ptr_u *)&g_1478959b0 = (void *)&g_1462eb260;
    *(uint128_u *)&g_1478959e0 = 0;
    *(uint64_u *)&g_1478959f8 = 127;
    *(uint64_u *)&g_1478959f0 = 0xffffffff00000000;
    *(uint32_u *)&g_147895a00 = 0;
    *(uint32_u *)&g_147895a0c = 1000;
    *(ptr_u *)&g_1478959b0 = (void *)&g_1462eb280;
    atexit(sub_14276e730);
    *(uint128_u *)&g_147895a10 = 0;
    atexit(sub_14276e780);
    *(uint128_u *)&g_147895a20 = 0;
    atexit(sub_14276e7b0);
    *(uint32_u *)&g_147895a30 = 0;
    *(uint64_u *)&g_147895a38 = 127;
    *(uint64_u *)&g_147895a40 = 127;
    *(uint128_u *)&g_147895a48 = 0;
    atexit(sub_14276e7e0);
    *(uint32_u *)&g_147895a58 = 0;
    *(uint32_u *)&g_147895a5c = 0;
    *(uint32_u *)&g_147895a60 = 0;
    *(uint128_u *)&g_147895a68 = 0;
    atexit(sub_14276e8f0);
    *(uint64_u *)&g_147895a80 = 127;
    *(uint64_u *)&g_147895a78 = 0xffffffff00000000;
    *(uint32_u *)&g_147895a88 = 0;
    *(uint32_u *)&g_147895a94 = 1000;
    *(uint64_u *)&g_147895aa0 = 127;
    *(uint64_u *)&g_147895a98 = 0xffffffff00000000;
    *(uint32_u *)&g_147895aa8 = 0;
    *(uint32_u *)&g_147895ab4 = 1000;
    *(uint64_u *)&g_147895ac0 = 127;
    *(uint64_u *)&g_147895ab8 = 0xffffffff00000000;
    *(uint32_u *)&g_147895ac8 = 0;
    *(uint32_u *)&g_147895ad4 = 1000;
    sub_141fa8fe0();
    sub_14276e920();
    sub_14276e9f0();
    *(uint32_u *)&g_14789bb3c = 0;
    *(uint32_u *)&g_14789bb38 = 256;
    atexit(sub_14276eab0);
    *(uint32_u *)&g_1478a0b44 = 0;
    *(uint32_u *)&g_1478a0b40 = 256;
    atexit(sub_14276eac0);
    *(uint32_u *)&g_1478a2b4c = 0;
    *(uint32_u *)&g_1478a2b48 = 256;
    atexit(sub_14276ead0);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_1478a3350)));
    atexit(sub_14276eae0);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_1478a3410)));
    atexit(sub_14276eaf0);
    *(uint32_u *)&g_1478a34d4 = 0;
    *(uint32_u *)&g_1478a34d0 = 192;
    atexit(sub_14276eb00);
    *(uint128_u *)&g_1478a94d8 = 0;
    atexit(sub_14276ec50);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478a9508 = 0;
    *(uint64_u *)&g_1478a9528 = 0;
    *(uint64_u *)&g_1478a9578 = 0;
    *(uint64_u *)&g_1478a95a8 = 0;
    *(uint64_u *)&g_1478a95b8 = 0;
    *(uint64_u *)&g_1478a9588 = 0;
    *(uint64_u *)&g_1478a95c8 = 0;
    *(uint64_u *)&g_1478a94f8 = 0;
    *(uint64_u *)&g_1478a9518 = 0;
    *(uint64_u *)&g_1478a9568 = 0;
    *(uint64_u *)&g_1478a9598 = 0;
    *(uint128_u *)&g_1478a9648 = 0;
    *(uint32_u *)&g_1478a96c3 = 0;
    *(uint128_u *)&g_1478a96d0 = 0;
    *(uint32_u *)&g_1478a974b = 0;
    *(uint32_u *)&g_1498f7828 = 0xffff;
    *(uint16_u *)&g_1478a9638 = 0xffff;
    *(uint32_u *)&g_1478a96c0 = 0;
    *(uint32_u *)&g_1478a9748 = 0;
    *(ptr_u *)&g_1478a9538 = (void *)sub_145a5aa70;
    *(ptr_u *)&g_1478a9510 = (void *)sub_140004380;
    *(ptr_u *)&g_1478a9500 = (void *)sub_140004380;
    *(ptr_u *)&g_1478a9520 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1478a9570 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1478a95a0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1478a9530 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1478a9580 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1478a95b0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1478a95c0 = (void *)sub_140004380;
    *(uint64_u *)&g_1478a9540 = v7;
    *(ptr_u *)&g_1478a95d8 = (void *)sub_1459a8630;
    *(ptr_u *)&g_1478a9548 = (void *)sub_145a5aa00;
    *(ptr_u *)&g_1478a9550 = (void *)&g_1478a9538;
    *(ptr_u *)&g_1478a95e8 = (void *)sub_145a6a9e0;
    *(ptr_u *)&g_1478a95f0 = (void *)&g_1478a95d8;
    *(ptr_u *)&g_1478a9558 = (void *)sub_145a5a990;
    *(ptr_u *)&g_1478a9560 = (void *)&g_1478a9548;
    *(ptr_u *)&g_1478a9590 = (void *)sub_140004380;
    *(ptr_u *)&g_1478a95e0 = (void *)&g_1478a9558;
    *(ptr_u *)&g_1478a95d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478a9618 = (void *)sub_145a6a960;
    *(ptr_u *)&g_1478a95f8 = (void *)sub_1459a85e0;
    *(ptr_u *)&g_1478a9600 = (void *)&g_1478a95e8;
    *(ptr_u *)&g_1478a9628 = (void *)sub_145a6a8f0;
    *(ptr_u *)&g_1478a9620 = (void *)&g_1478a9608;
    *(ptr_u *)&g_1478a9608 = (void *)sub_1459a8550;
    *(ptr_u *)&g_1478a9610 = (void *)&g_1478a95f8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478a9628;
    *(ptr_u *)&g_1478a9630 = (void *)&g_1478a9618;
    *(ptr_u *)&g_1478a96c8 = (void *)&g_1462eb2e0;
    *(ptr_u *)&g_1478a9778 = (void *)&g_1462eb300;
    *(uint128_u *)&g_1478a9780 = 0;
    atexit(sub_14276ec90);
    *(uint128_u *)&g_149271d28 = 0;
    v8 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_149271d30 = v8;
    if (v8 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_149271d28 = 1;
    *(uint32_u *)v8 = 0x9925c067;
    *(uint32_u *)&g_149271d2c = 1;
    atexit(sub_14276ed10);
    *(uint128_u *)&g_149271d18 = 0;
    v9 = (struct s_14276b500_32 *)sub_144d9c140(4, 12);
    *(ptr_u *)&g_149271d20 = v9;
    if (v9 == NULL) {
        __trap("bp");
    }
    *(uint32_u *)&g_149271d18 = 3;
    v9->f0x0_64 = 0xaa76228205cb9f45;
    v9->f0x8_32 = 0xd49a5421;
    *(uint32_u *)&g_149271d1c = 3;
    atexit(sub_14276ed50);
    *(uint128_u *)&g_1478a9790 = 0;
    v10 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1478a9798 = v10;
    if (v10 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1478a9790 = 1;
    *(uint32_u *)v10 = 0xbcc9a791;
    *(uint32_u *)&g_1478a9794 = 1;
    atexit(sub_14276ed90);
    *(uint128_u *)&g_1478a97a0 = 0;
    v11 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1478a97a8 = v11;
    if (v11 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1478a97a0 = 1;
    *(uint32_u *)v11 = 0x1ed4d745;
    *(uint32_u *)&g_1478a97a4 = 1;
    atexit(sub_14276edd0);
    *(uint128_u *)&g_149271d38 = 0;
    v12 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_149271d40 = v12;
    if (v12 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_149271d38 = 2;
    *(uint64_u *)v12 = 0x777ec6efd7c6badd;
    *(uint32_u *)&g_149271d3c = 2;
    atexit(sub_14276ee10);
    v13 = *(uint32_u *)&g_149271d2c;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_149271d30;
        v15 = (uint64_t)v13 << 2;
        v16 = (void *)sub_144d9c140(4, v15);
        if (v16 == NULL) {
            __trap("bp");
        }
        memcpy(v16, v14, v15);
    } else {
        v16 = NULL;
    }
    v17 = *(uint32_u *)&g_149271d1c;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_149271d20;
        v19 = (uint64_t)v17 << 2;
        v20 = (void *)sub_144d9c140(4, v19);
        if (v20 == NULL) {
            __trap("bp");
        }
        local_78 = (uint64_t)v20;
        memcpy(v20, v18, v19);
    } else {
        local_78 = 0;
    }
    v21 = *(uint32_u *)&g_1478a9794;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1478a9798;
        v23 = (uint64_t)v21 << 2;
        v24 = (void *)sub_144d9c140(4, v23);
        if (v24 == NULL) {
            __trap("bp");
        }
        local_80 = (uint64_t)v24;
        memcpy(v24, v22, v23);
    } else {
        local_80 = 0;
    }
    v25 = *(uint32_u *)&g_1478a97a4;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1478a97a8;
        v27 = (uint64_t)v25 << 2;
        v28 = (void *)sub_144d9c140(4, v27);
        if (v28 == NULL) {
            __trap("bp");
        }
        local_88 = (uint64_t)v28;
        memcpy(v28, v26, v27);
    } else {
        local_88 = 0;
    }
    v29 = *(uint32_u *)&g_149271d3c;
    if (v29 != 0) {
        v30 = *(ptr_u *)&g_149271d40;
        local_70 = v25;
        v31 = (uint64_t)v29 << 2;
        v32 = (void *)sub_144d9c140(4, v31);
        if (v32 == NULL) {
            __trap("bp");
        }
        memcpy(v32, v30, v31);
        v33 = local_70;
    } else {
        v33 = v25;
        v32 = NULL;
    }
    *(uint64_u *)&g_1478a97b0 = 6;
    *(uint128_u *)&g_1478a97b8 = 0;
    if (v13 != 0) {
        v34 = (uint64_t)v13 << 2;
        v35 = (void *)sub_144d9c140(4, v34);
        *(ptr_u *)&g_1478a97c0 = v35;
        if (v35 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478a97b8 = v13;
        memcpy(v35, v16, v34);
        *(uint32_u *)&g_1478a97bc = v13;
    }
    *(uint128_u *)&g_1478a97c8 = 0;
    if (v17 != 0) {
        v36 = (uint64_t)v17 << 2;
        v37 = (void *)sub_144d9c140(4, v36);
        *(ptr_u *)&g_1478a97d0 = v37;
        if (v37 == NULL) {
            __trap("bp");
        }
        v38 = (void *)local_78;
        *(uint32_u *)&g_1478a97c8 = v17;
        memcpy(v37, v38, v36);
        *(uint32_u *)&g_1478a97cc = v17;
    }
    *(uint128_u *)&g_1478a97d8 = 0;
    if (v21 != 0) {
        v39 = (uint64_t)v21 << 2;
        v40 = (void *)sub_144d9c140(4, v39);
        *(ptr_u *)&g_1478a97e0 = v40;
        if (v40 == NULL) {
            __trap("bp");
        }
        v41 = (void *)local_80;
        *(uint32_u *)&g_1478a97d8 = v21;
        memcpy(v40, v41, v39);
        *(uint32_u *)&g_1478a97dc = v21;
    }
    *(uint128_u *)&g_1478a97e8 = 0;
    if ((uint32_t)v33 != 0) {
        v42 = v33 << 2;
        v43 = (void *)sub_144d9c140(4, v42);
        *(ptr_u *)&g_1478a97f0 = v43;
        if (v43 == NULL) {
            __trap("bp");
        }
        v44 = (void *)local_88;
        *(uint32_u *)&g_1478a97e8 = v33;
        memcpy(v43, v44, v42);
        *(uint32_u *)&g_1478a97ec = v33;
    }
    *(uint128_u *)&g_1478a97f8 = 0;
    if (v29 != 0) {
        v45 = (uint64_t)v29 << 2;
        v46 = (void *)sub_144d9c140(4, v45);
        *(ptr_u *)&g_1478a9800 = v46;
        if (v46 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478a97f8 = v29;
        memcpy(v46, v32, v45);
        *(uint32_u *)&g_1478a97fc = v29;
    }
    *(uint32_u *)&g_1478a97b4 = 5;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    v47 = local_88;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    v48 = local_80;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    v49 = local_78;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    atexit(sub_14276ee50);
    *(uint128_u *)&g_147f02630 = 0;
    v50 = sub_144d9c140(4, 16);
    *(uint64_u *)&g_147f02638 = v50;
    if (v50 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_147f02630 = 4;
    *(uint64_u *)v50 = 0xd2d192974a70540;
    *(uint64_u *)(((char *)((void *)v50)) + 8) = 0x1ed4d7452a9772e8;
    *(uint32_u *)&g_147f02634 = 4;
    atexit(sub_14276eec0);
    *(uint128_u *)&g_1478a9818 = 0;
    v51 = sub_144d9c140(4, 16);
    *(uint64_u *)&g_1478a9820 = v51;
    if (v51 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1478a9818 = 4;
    *(uint64_u *)v51 = 0xeda44695885d7d7;
    *(uint64_u *)(((char *)((void *)v51)) + 8) = 0xb3560d628d1fc0f6;
    *(uint32_u *)&g_1478a981c = 4;
    atexit(sub_14276ef00);
    *(uint64_u *)&g_1478a9840 = 0;
    *(uint64_u *)&g_1478a9850 = 127;
    *(uint64_u *)&g_1478a9848 = 0xffffffff00000000;
    *(uint32_u *)&g_1478a9858 = 0;
    *(uint64_u *)&g_1478a9864 = 0x6000003e8;
    *(uint32_u *)&g_1478a986c = 0x40c00000;
    *(uint64_u *)&g_1478a9878 = 127;
    *(uint64_u *)&g_1478a9870 = 0xffffffff00000000;
    *(uint32_u *)&g_1478a9880 = 0;
    *(v256_u *)&g_1478a9890 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1478a988c = 1000;
    *(v256_u *)&g_1478a98a0 = v256(0, 0, 0, 0);
    atexit(sub_14276ef40);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_1478a98c0)));
    atexit(sub_14276efd0);
    *(uint128_u *)&g_1478a9988 = 0;
    atexit(sub_14276efe0);
    *(uint32_u *)&g_1478a9998 = 0;
    *(uint64_u *)&g_1478a99a0 = 127;
    *(uint64_u *)&g_1478a99a8 = 127;
    *(uint64_u *)&g_1478a99c8 = 0;
    *(uint16_u *)&g_1478a99d0 = 0;
    *(uint16_u *)&g_1478a99d8 = 0;
    atexit(sub_14276f020);
    *(uint64_u *)&g_1478a99e8 = 127;
    *(uint64_u *)&g_1478a99e0 = 0xffffffff00000000;
    *(uint32_u *)&g_1478a99f0 = 0;
    *(uint32_u *)&g_1478a99fc = 1000;
    *(uint128_u *)&g_1478a9a10 = 0;
    sub_1407cc710(&g_1478a9a28);
    sub_1407cc710(&g_1478a9a30);
    sub_1407cc710(&g_1478a9a38);
    sub_1407cc710(&g_1478a9a40);
    sub_1407cc710(&g_1478a9a48);
    atexit(sub_14276f040);
    *(v256_u *)&g_148562650 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148562630 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148562660 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1478a9a50 = 0;
    *(uint64_u *)&g_1478a9a58 = 0;
    *(uint64_u *)&g_1478a9a60 = 0;
    *(uint64_u *)&g_1478a9a68 = 0;
    *(uint64_u *)&g_1478a9a70 = 0;
    *(uint64_u *)&g_1478a9a78 = 0;
    *(uint64_u *)&g_1478a9a80 = 0;
    *(uint64_u *)&g_1478a9a88 = 0;
    *(uint64_u *)&g_1478a9a90 = 0;
    *(uint64_u *)&g_1478a9a98 = 0;
    *(uint64_u *)&g_1478a9aa0 = 0;
    *(uint64_u *)&g_1478a9aa8 = 0;
    *(uint64_u *)&g_1478a9ab0 = 0;
    *(uint64_u *)&g_1478a9ab8 = 0;
    *(uint64_u *)&g_1478a9ac0 = 0;
    *(uint64_u *)&g_1478a9ac8 = 0;
    *(uint64_u *)&g_1478a9ad0 = 0;
    *(uint64_u *)&g_1478a9ad8 = 0;
    *(uint64_u *)&g_1478a9ae0 = 0;
    *(uint64_u *)&g_1478a9ae8 = 0;
    *(uint64_u *)&g_1478a9af0 = 0;
    *(uint64_u *)&g_1478a9af8 = 0;
    *(uint64_u *)&g_1478a9b00 = 0;
    *(uint64_u *)&g_1478a9b08 = 0;
    *(uint64_u *)&g_1478a9b10 = 0;
    *(uint64_u *)&g_1478a9b18 = 0;
    *(uint64_u *)&g_1478a9b20 = 0;
    *(uint64_u *)&g_1478a9b28 = 0;
    *(uint64_u *)&g_1478a9b30 = 0;
    *(uint64_u *)&g_1478a9b38 = 0;
    *(uint64_u *)&g_1478a9b40 = 0;
    *(uint64_u *)&g_1478a9b48 = 0;
    *(uint64_u *)&g_1478a9b50 = 0;
    *(uint64_u *)&g_1478a9b58 = 0;
    *(uint64_u *)&g_1478a9b60 = 0;
    *(uint64_u *)&g_1478a9b68 = 0;
    *(uint64_u *)&g_1478a9b70 = 0;
    *(uint64_u *)&g_1478a9b78 = 0;
    *(uint64_u *)&g_1478a9b80 = 0;
    local_68 = 0;
    *(uint64_u *)&g_1478a9b90 = 0x3f5eb8523f70a3d7;
    *(uint64_u *)&g_1478a9b9d = 0;
    *(uint64_u *)&g_1478a9b98 = 0;
    v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v53 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52), 0));
    v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
    *(uint128_t *)&g_1478a9bb0 = v_shuffle32x4(v_fmul32x4(v53, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v54 << 64) | v54, 0, 1, -1, 4);
    *(uint32_u *)&g_1478a9bc0 = 0;
    sub_145b971d0(((struct s_140095400_0 *)(&local_68)));
    atexit(sub_14276f0b0);
    sub_145ebbc70();
    atexit(sub_14276f1e0);
    *(uint64_u *)&g_1478aba60 = 0;
    *(uint32_u *)&g_1478aba68 = 0;
    *(uint8_t *)&g_1478aba58 = 1;
    atexit(sub_14276f1f0);
    *(uint64_u *)&g_1478aba80 = 0xba9dbd81a40c2ad1;
    *(uint64_u *)&g_1478aba70 = 0x400000004;
    *(uint64_u *)(((char *)((void *)&g_1478aba70)) + 8) = 0x6b1510e2186c51d3;
    atexit(sub_14276f210);
    v55 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478abb10 = 0;
    *(uint64_u *)&g_1478abb20 = 0;
    *(uint64_u *)&g_1478abbe8 = 0;
    *(uint64_u *)&g_1478abbd8 = 0;
    *(uint64_u *)&g_1478abbf8 = 0;
    *(uint64_u *)&g_1478abae0 = 0;
    *(uint64_u *)&g_1478abaf0 = 0;
    *(uint64_u *)&g_1478abb00 = 0;
    *(uint64_u *)&g_1478abbb8 = 0;
    *(uint64_u *)&g_1478abbc8 = 0;
    *(ptr_u *)&g_1478abb18 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abb50 = (void *)sub_1458effb0;
    *(ptr_u *)&g_1478abb40 = (void *)sub_1458f0120;
    *(ptr_u *)&g_1478abae8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abaf8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478abb08 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478abbc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abbd0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abb28 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abb60 = (void *)sub_1458efe70;
    *(ptr_u *)&g_1478abb70 = (void *)sub_1458efde0;
    *(ptr_u *)&g_1478abb30 = (void *)sub_1458f0050;
    *(ptr_u *)&g_1478abbf0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abbe0 = (void *)sub_140004380;
    *(uint64_u *)&g_1478abb38 = v55;
    *(ptr_u *)&g_1478abb48 = (void *)&g_1478abb30;
    *(ptr_u *)&g_1478abc08 = (void *)sub_145ccba20;
    *(ptr_u *)&g_1478abc00 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abb58 = (void *)&g_1478abb40;
    *(ptr_u *)&g_1478abb68 = (void *)&g_1478abb50;
    *(ptr_u *)&g_1478abc18 = (void *)sub_145ccba30;
    *(ptr_u *)&g_1478abc28 = (void *)sub_1458f0230;
    *(ptr_u *)&g_1478abb78 = (void *)&g_1478abb60;
    *(ptr_u *)&g_1478abc10 = (void *)&g_1478abb70;
    *(ptr_u *)&g_1478abc48 = (void *)sub_1458f0310;
    *(ptr_u *)&g_1478abc38 = (void *)sub_141c09110;
    *(ptr_u *)&g_1478abc20 = (void *)&g_1478abc08;
    *(ptr_u *)&g_1478abc30 = (void *)&g_1478abc18;
    *(ptr_u *)&g_1478abc58 = (void *)sub_1458f0280;
    *(ptr_u *)&g_1478abc68 = (void *)sub_1458efd90;
    *(ptr_u *)&g_1478abc40 = (void *)&g_1478abc28;
    *(ptr_u *)&g_1478abc50 = (void *)&g_1478abc38;
    *(ptr_u *)&g_1478abc88 = (void *)sub_1458f00d0;
    *(ptr_u *)&g_1478abc78 = (void *)sub_1458efcb0;
    *(ptr_u *)&g_1478abc60 = (void *)&g_1478abc48;
    *(ptr_u *)&g_1478abc70 = (void *)&g_1478abc58;
    *(ptr_u *)&g_1478abc98 = (void *)sub_145aa4ad0;
    *(ptr_u *)&g_1478abca8 = (void *)sub_145aa4a60;
    *(ptr_u *)&g_1478abc80 = (void *)&g_1478abc68;
    *(ptr_u *)&g_1478abc90 = (void *)&g_1478abc78;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478abca8;
    *(ptr_u *)&g_1478abca0 = (void *)&g_1478abc88;
    *(ptr_u *)&g_1478abcb0 = (void *)&g_1478abc98;
    sub_1456b0a70();
    atexit(sub_14276f220);
    *(uint64_u *)&g_1478abdc0 = 0;
    *(uint64_u *)&g_1478abde0 = 0;
    *(uint64_u *)&g_1478abd80 = 0;
    *(uint64_u *)&g_1478abdd0 = 0;
    *(uint64_u *)&g_1478abd70 = 0;
    *(uint64_u *)&g_1478abdf0 = 0;
    *(uint64_u *)&g_1478abd40 = 0;
    *(uint64_u *)&g_1478abd50 = 0;
    *(uint64_u *)&g_1478abd60 = 0;
    *(uint64_u *)&g_1478abd90 = 0;
    *(uint64_u *)&g_1478abda0 = 0;
    *(uint64_u *)&g_1478abdb0 = 0;
    *(uint64_u *)&g_1478abe00 = 0;
    *(uint64_u *)&g_1478abe10 = 0;
    *(uint64_u *)&g_1478abce8 = 0;
    *(ptr_u *)&g_1478abd48 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abd58 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478abd68 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478abd98 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abda8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478abdb8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478abe08 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478abe18 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478abdc8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abd88 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abd78 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abe30 = (void *)sub_145ccba50;
    *(ptr_u *)&g_1478abde8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abdd8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abe38 = (void *)&g_1478abe20;
    *(ptr_u *)&g_1478abe60 = (void *)sub_1458f0550;
    *(ptr_u *)&g_1478abe20 = (void *)sub_145ccba40;
    v56 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478abdf8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abe70 = (void *)sub_1458f05c0;
    *(ptr_u *)&g_1478abe40 = (void *)sub_1458f06e0;
    *(ptr_u *)&g_1478abea0 = (void *)sub_1458f0490;
    *(ptr_u *)&g_1478abe50 = (void *)sub_1458f0640;
    *(ptr_u *)&g_1478abe58 = (void *)&g_1478abe40;
    *(ptr_u *)&g_1478abeb0 = (void *)sub_1458f0360;
    *(ptr_u *)&g_1478abe78 = (void *)&g_1478abe60;
    *(ptr_u *)&g_1478abe80 = (void *)sub_1458f0420;
    *(uint64_u *)&g_1478abe28 = v56;
    *(ptr_u *)&g_1478abe90 = (void *)sub_1458f0500;
    *(ptr_u *)&g_1478abe98 = (void *)&g_1478abe80;
    *(ptr_u *)&g_1478abe48 = (void *)&g_1478abe30;
    *(ptr_u *)&g_1478abeb8 = (void *)&g_1478abea0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478abeb0;
    *(ptr_u *)&g_1478abe68 = (void *)&g_1478abe50;
    *(ptr_u *)&g_1478abe88 = (void *)&g_1478abe70;
    *(ptr_u *)&g_1478abea8 = (void *)&g_1478abe90;
    *(uint64_u *)&g_1478abec8 = 127;
    *(uint64_u *)&g_1478abec0 = 0xffffffff00000000;
    *(uint64_u *)&g_1478abf50 = 0;
    *(uint64_u *)&g_1478abf70 = 0;
    *(uint64_u *)&g_1478abf40 = 0;
    *(ptr_u *)&g_1478abf48 = (void *)sub_140004380;
    *(uint64_u *)&g_1478abf60 = 0;
    *(ptr_u *)&g_1478abfa0 = (void *)sub_1458f09f0;
    *(uint64_u *)&g_1478abf80 = 0;
    *(uint32_u *)&g_1478abed0 = 0;
    *(uint64_u *)&g_1478abee0 = 0;
    *(uint64_u *)&g_1478abef0 = 0;
    *(uint64_u *)&g_1478abf00 = 0;
    *(uint64_u *)&g_1478abf10 = 0;
    *(uint64_u *)&g_1478abf20 = 0;
    *(uint64_u *)&g_1478abf30 = 0;
    *(uint32_u *)&g_1478abedc = 1000;
    *(ptr_u *)&g_1478abee8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abef8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478abf08 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478abf18 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abf28 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478abf38 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478abf58 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abf68 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abfa8 = (void *)&g_1478abf90;
    *(ptr_u *)&g_1478abfb0 = (void *)sub_1458f0960;
    *(ptr_u *)&g_1478abf78 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abf88 = (void *)sub_140004380;
    *(ptr_u *)&g_1478abfe0 = (void *)sub_1458f0a60;
    *(ptr_u *)&g_1478abf90 = (void *)sub_1458f08d0;
    v57 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478abfc0 = (void *)sub_1458f0810;
    *(ptr_u *)&g_1478abfc8 = (void *)&g_1478abfb0;
    *(ptr_u *)&g_1478abff0 = (void *)sub_1458f0870;
    *(ptr_u *)&g_1478abfd0 = (void *)sub_1458f0af0;
    *(ptr_u *)&g_1478abfe8 = (void *)&g_1478abfd0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478ac000;
    *(ptr_u *)&g_1478ac000 = (void *)sub_1458f0730;
    *(ptr_u *)&g_1478ac008 = (void *)&g_1478abff0;
    *(uint64_u *)&g_1478abf98 = v57;
    *(ptr_u *)&g_1478abfb8 = (void *)&g_1478abfa0;
    *(ptr_u *)&g_1478abfd8 = (void *)&g_1478abfc0;
    *(ptr_u *)&g_1478abff8 = (void *)&g_1478abfe0;
    *(uint64_u *)&g_1478ac018 = 127;
    *(uint64_u *)&g_1478ac010 = 0xffffffff00000000;
    *(uint64_u *)&g_1478ac068 = 0;
    *(ptr_u *)&g_1478ac098 = (void *)sub_1458eff50;
    *(uint64_u *)&g_1478ac078 = 0;
    *(uint64_u *)&g_1478ac0b8 = 0;
    *(ptr_u *)&g_1478ac0c0 = (void *)sub_140004380;
    *(uint64_u *)&g_1478ac0c8 = 0;
    *(uint64_u *)&g_1478ac0d8 = 0;
    *(uint64_u *)&g_1478ac0e8 = 0;
    *(uint32_u *)&g_1478ac020 = 0;
    *(uint64_u *)&g_1478ac038 = 0;
    *(uint64_u *)&g_1478ac048 = 0;
    *(uint64_u *)&g_1478ac058 = 0;
    *(uint32_u *)&g_1478ac02c = 1000;
    *(ptr_u *)&g_1478ac040 = (void *)sub_140004380;
    *(ptr_u *)&g_1478ac050 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478ac060 = (void *)sub_144083f30;
    v58 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478ac070 = (void *)sub_140004380;
    *(ptr_u *)&g_1478ac0a8 = (void *)sub_1458efec0;
    *(ptr_u *)&g_1478ac0e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478ac080 = (void *)sub_140004380;
    *(ptr_u *)&g_1478ac0d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478ac0f8 = (void *)sub_145ccba60;
    *(ptr_u *)&g_1478ac088 = (void *)sub_1458f0190;
    *(ptr_u *)&g_1478ac0f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478ac108 = (void *)sub_145a5aba0;
    *(ptr_u *)&g_1478ac0a0 = (void *)&g_1478ac088;
    *(ptr_u *)&g_1478ac118 = (void *)sub_145a5ab30;
    *(ptr_u *)&g_1478ac138 = (void *)sub_145ccba70;
    *(uint64_u *)&g_1478ac090 = v58;
    *(ptr_u *)&g_1478ac100 = (void *)&g_1478ac0a8;
    *(ptr_u *)&g_1478ac128 = (void *)sub_145a5aac0;
    *(ptr_u *)&g_1478ac148 = (void *)sub_145ccbac0;
    *(ptr_u *)&g_1478ac0b0 = (void *)&g_1478ac098;
    *(ptr_u *)&g_1478ac120 = (void *)&g_1478ac108;
    *(ptr_u *)&g_1478ac158 = (void *)sub_145a5acd0;
    *(ptr_u *)&g_1478ac178 = (void *)sub_145a5abf0;
    *(ptr_u *)&g_1478ac110 = (void *)&g_1478ac0f8;
    *(ptr_u *)&g_1478ac140 = (void *)&g_1478ac128;
    *(ptr_u *)&g_1478ac168 = (void *)sub_145a5ac60;
    *(ptr_u *)&g_1478ac130 = (void *)&g_1478ac118;
    *(ptr_u *)&g_1478ac160 = (void *)&g_1478ac148;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478ac178;
    *(ptr_u *)&g_1478ac150 = (void *)&g_1478ac138;
    *(ptr_u *)&g_1478ac180 = (void *)&g_1478ac168;
    *(ptr_u *)&g_1478ac170 = (void *)&g_1478ac158;
    return (uint64_t)&g_1478ac168;
}
