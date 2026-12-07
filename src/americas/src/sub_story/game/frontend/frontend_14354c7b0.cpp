#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_140057530.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/control/control_14006fb00.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bade0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bafa0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140119ff0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/script/script_14068b1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c6580.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/text/text_1407bb7f0.h"
#include "americas/src/sub_story/game/text/text_1407bb8b0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/audio/audio_140a2d5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74480.h"
#include "americas/src/sub_story/game/scene/scene_140a83d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/control/control_140bb6ac0.h"
#include "americas/src/sub_story/game/network/network_140c8b510.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccc430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/audio/audio_140d86140.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6a5b0.h"
#include "americas/src/sub_story/game/system/system_140f9dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141024b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410755d0.h"
#include "americas/src/sub_story/game/system/system_14109cc80.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141117b00.h"
#include "americas/src/sub_story/game/network/network_14112e060.h"
#include "americas/src/sub_story/game/system/system_141149570.h"
#include "americas/src/sub_story/game/audio/audio_141167530.h"
#include "americas/src/sub_story/game/audio/audio_141167e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141281f70.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/peds/peds_1412d7890.h"
#include "americas/src/sub_story/game/task/ai_1412f47b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/renderer/renderer_141524390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416c8250.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c040.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/physics/physics_141c588e0.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc70.h"
#include "americas/src/sub_story/game/animation/animation_141db27b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc56b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc58a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/task/ai_141e32670.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"
#include "americas/src/sub_story/game/task/ai_141eea9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202cd40.h"
#include "americas/src/sub_story/game/physics/physics_142033540.h"
#include "americas/src/sub_story/game/renderer/renderer_142033570.h"
#include "americas/src/sub_story/game/renderer/renderer_142034440.h"
#include "americas/src/sub_story/game/renderer/renderer_142035410.h"
#include "americas/src/sub_story/game/renderer/renderer_1420356a0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/camera/camera_142626ea0.h"
#include "americas/src/sub_story/game/task/ai_142d16410.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/peds/peds_1435529c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143552a30.h"
#include "americas/src/sub_story/game/frontend/frontend_143552a40.h"
#include "americas/src/sub_story/game/frontend/frontend_143552a50.h"
#include "americas/src/sub_story/game/frontend/frontend_143552a60.h"
#include "americas/src/sub_story/game/frontend/frontend_143552a70.h"
#include "americas/src/sub_story/game/frontend/frontend_143552ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_143552b30.h"
#include "americas/src/sub_story/game/frontend/frontend_143552b90.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145214ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145883400.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e6ee0.h"
#include "americas/src/sub_story/game/network/network_145904860.h"
#include "americas/src/sub_story/game/script/script_1459b5f20.h"
#include "americas/src/sub_story/game/peds/peds_145a23a80.h"
#include "americas/src/sub_story/game/scene/scene_145a37cd0.h"
#include "americas/src/sub_story/game/animation/animation_145a5c740.h"
#include "americas/src/sub_story/game/animation/animation_145a5c870.h"
#include "americas/src/sub_story/game/animation/animation_145a5c9a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7450.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7510.h"
#include "americas/src/sub_story/game/stats/stats_145aa75d0.h"
#include "americas/src/sub_story/game/stats/stats_145aa7690.h"
#include "americas/src/sub_story/game/network/network_145ac16b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ac9b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ca50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cc70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ede050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ede0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ede130.h"

uint64_t sub_14354c7b0(void)
{
    v256_t v1, v11, v29, v30, v31, v48, v49;
    uint16_t v2, v3, v8, v9;
    uint8_t v4, v10;
    uint64_t v5, v6, v7, v12, v13, v14, v15, v27, v28, v32, v33, v35, v38, v39, v40, v41, v42, v43, v44,
        v45, v50, v51;
    struct class_146471390 *v16;
    struct class_1464713b0 *v17;
    struct class_1464713d0 *v18;
    struct class_1464713f0 *v19;
    struct class_146471410 *v20;
    struct class_146471430 *v21;
    struct class_146471450 *v22;
    struct class_146471470 *v23;
    struct class_146471470 *v24;
    struct class_146471490 *v25;
    struct class_1464714b0 *v26;
    void *v34, *v36, *v37;
    uint128_t v46, v47;
    uint8_t local_a8[32];

    sub_145d5ca50();
    atexit(sub_14354f7d0);
    v1 = *(v256_t *)&g_146171cc0;
    *(v256_u *)&g_1487674b0 = *(v256_t *)&g_146171ca0;
    *(v256_u *)&g_1487674d0 = v1;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148767770)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148767ea0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_1487685d0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148768d00)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148769430)));
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint16_u *)&g_149c3d7e6;
    v4 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_148769b60 = v2;
    *(uint16_u *)&g_148769b62 = v3;
    *(uint8_t *)&g_148769b64 = v4;
    *(uint8_t *)&g_148769b65 = 0;
    *(uint16_u *)&g_148769b66 = v2;
    *(uint16_u *)&g_148769b68 = v3;
    *(uint8_t *)&g_148769b6a = v4;
    *(uint8_t *)&g_148769b6b = 0;
    *(uint16_u *)&g_148769b6c = v2;
    *(uint16_u *)&g_148769b6e = v3;
    *(uint8_t *)&g_148769b70 = v4;
    *(uint8_t *)&g_148769b71 = 0;
    *(uint16_u *)&g_148769b72 = v2;
    *(uint16_u *)&g_148769b74 = v3;
    *(uint16_u *)&g_1491884c0 = v2;
    *(uint16_u *)&g_1491884c2 = v3;
    *(uint8_t *)&g_1491884c4 = v4;
    *(uint8_t *)&g_1491884c5 = 0;
    *(uint16_u *)&g_1491884c6 = v2;
    *(uint16_u *)&g_1491884c8 = v3;
    *(uint8_t *)&g_1491884ca = v4;
    *(uint8_t *)&g_1491884cb = 0;
    *(uint16_u *)&g_1491884cc = v2;
    *(uint16_u *)&g_1491884ce = v3;
    *(uint8_t *)&g_1491884d0 = v4;
    *(uint8_t *)&g_1491884d1 = 0;
    *(uint16_u *)&g_1491884d2 = v2;
    *(uint16_u *)&g_1491884d4 = v3;
    *(uint16_u *)&g_148769c8a = v2;
    *(uint16_u *)&g_148769c8c = v3;
    *(uint16_u *)&g_148769c90 = v2;
    *(uint16_u *)&g_148769c92 = v3;
    *(uint16_u *)&g_148769c58 = v2;
    *(uint16_u *)&g_148769c5a = v3;
    *(uint8_t *)&g_148769c5c = v4;
    *(uint8_t *)&g_148769c5d = 0;
    *(uint16_u *)&g_148769c5e = v2;
    *(uint16_u *)&g_148769c60 = v3;
    *(uint16_u *)&g_148769c64 = v2;
    *(uint16_u *)&g_148769c66 = v3;
    *(uint8_t *)&g_148769c68 = v4;
    *(uint8_t *)&g_148769c69 = 0;
    *(uint16_u *)&g_148769c6a = v2;
    *(uint16_u *)&g_148769c6c = v3;
    *(uint16_u *)&g_148769ca0 = v2;
    *(uint16_u *)&g_148769ca2 = v3;
    *(uint16_u *)&g_148769ca8 = v2;
    *(uint16_u *)&g_148769caa = v3;
    *(uint8_t *)&g_148769b76 = v4;
    *(uint8_t *)&g_1491884d6 = v4;
    *(uint8_t *)&g_148769c8e = v4;
    *(uint8_t *)&g_148769c94 = v4;
    *(uint8_t *)&g_148769c62 = v4;
    *(uint8_t *)&g_148769c6e = v4;
    *(uint8_t *)&g_148769ca4 = v4;
    *(uint8_t *)&g_148769cac = v4;
    *(uint8_t *)&g_148769b77 = 0;
    *(uint8_t *)&g_1491884d7 = 0;
    *(uint8_t *)&g_148769c8f = 0;
    *(uint8_t *)&g_148769c95 = 0;
    *(uint8_t *)&g_148769c63 = 0;
    *(uint8_t *)&g_148769c6f = 0;
    *(uint8_t *)&g_148769ca5 = 0;
    *(uint8_t *)&g_148769cad = 0;
    sub_1407cc710(&g_148769d30);
    sub_1407cc710(&g_148769d38);
    atexit(sub_14354f7e0);
    *(v256_u *)&g_148769da0 = v256(0, 0, 0, 0);
    atexit(sub_14354f800);
    *(v256_u *)&g_148769dd0 = v256(0, 0, 0, 0);
    atexit(sub_14354f860);
    *(v256_u *)&g_148769df0 = v256(0, 0, 0, 0);
    atexit(sub_14354f8d0);
    *(v256_u *)&g_148769e10 = v256(0, 0, 0, 0);
    atexit(sub_14354f940);
    *(v256_u *)&g_148769e30 = v256(0, 0, 0, 0);
    atexit(sub_14354f9b0);
    *(uint128_t *)&g_148769e50 = 0;
    *(uint128_t *)&g_148769eb0 = 0;
    *(uint64_u *)&g_14876a150 = 0x100000001;
    *(uint64_u *)&g_14876a158 = 0x100000001;
    *(uint64_u *)&g_14876a160 = 0x100000001;
    *(uint64_u *)&g_14876a168 = 0x100000001;
    *(uint64_u *)&g_14876a170 = 0x100000001;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_14876a750))->ctor_2();
    *(uint64_u *)&g_14876a788 = 0;
    *(ptr_u *)&g_14876a750 = (void *)&g_1461e0360;
    atexit(sub_14354fa20);
    *(uint64_u *)&g_14876aa00 = 0x1000000020;
    *(uint64_u *)&g_14876a900 = 0x2000000020;
    *(uint64_u *)&g_14876a9e0 = 0x2000000020;
    *(uint32_u *)&g_14876aa08 = 64;
    v5 = 8;
    do {
        *(uint64_u *)(g_14876aa78 + v5) = 0;
        *(uint32_u *)(g_14876aa80 + v5) = 0;
        v5 = v5 + 28;
    } while (v5 != 3592);
    *(uint32_u *)&g_14876b880 = 0;
    v6 = 0;
    do {
        *(uint64_u *)(g_14876b884 + v6) = 0;
        *(uint32_u *)(g_14876b88c + v6) = 0;
        v6 = v6 + 28;
    } while (v6 != 3584);
    *(uint32_u *)&g_14876c684 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_14876d038))->ctor_2();
    *(uint64_u *)&g_14876d070 = 0;
    *(ptr_u *)&g_14876d038 = (void *)&g_1461e0360;
    atexit(sub_14354fa30);
    *(v256_u *)&g_14876d2b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14876d290 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14876d2c0 = v256(0, 0, 0, 0);
    v7 = 0;
    do {
        *(uint64_u *)(g_14876d2e0 + v7) = 0;
        *(uint32_u *)(g_14876d2e8 + v7) = 0;
        v7 = v7 + 28;
    } while (v7 != 3584);
    *(uint32_u *)&g_14876e0e0 = 0;
    *(uint128_u *)&g_14876e9b8 = 0;
    atexit(sub_14354fa40);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_14876e9e8))->ctor_2();
    *(uint64_u *)&g_14876ea20 = 0;
    *(ptr_u *)&g_14876e9e8 = (void *)&g_1461e0360;
    atexit(sub_14354fa80);
    v8 = *(uint16_u *)&g_149c3d7e8;
    v9 = *(uint16_u *)&g_149c3d7e6;
    v10 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_14876ea90 = v8;
    *(uint16_u *)&g_14876ea92 = v9;
    *(uint16_u *)&g_14876ea96 = v8;
    *(uint16_u *)&g_14876ea98 = v9;
    *(uint8_t *)&g_14876ea94 = v10;
    *(uint8_t *)&g_14876ea9a = v10;
    *(uint8_t *)&g_14876ea95 = 0;
    *(uint8_t *)&g_14876ea9b = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_14876f2a0))->ctor_2((uint64_t)(v10));
    *(uint64_u *)&g_14876f2d8 = 0;
    *(ptr_u *)&g_14876f2a0 = (void *)&g_1461e0360;
    atexit(sub_14354fa90);
    *(uint32_u *)&g_14876faf0 = 0;
    *(uint128_u *)&g_14876faf8 = 0;
    sub_141dd1f20();
    atexit(sub_14354faa0);
    *(uint64_u *)&g_14876fb18 = 127;
    *(uint64_u *)&g_14876fb10 = 0xffffffff00000000;
    *(uint32_u *)&g_14876fb20 = 0;
    *(uint32_u *)&g_14876fb2c = 1000;
    *(v256_u *)&g_14876fb30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14876fb50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14876fb70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14876fb94 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14876fbb4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14876fbd4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14876fc00 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14876fc30 = 127;
    *(uint64_u *)&g_14876fc28 = 0xffffffff00000000;
    *(uint32_u *)&g_14876fc38 = 0;
    *(uint32_u *)&g_14876fc44 = 1000;
    *(uint128_u *)&g_14876fc48 = 0;
    atexit(sub_14354fb60);
    *(uint128_u *)&g_14876fc58 = 0;
    atexit(sub_14354fca0);
    *(uint128_u *)&g_14876fc68 = 0;
    atexit(sub_14354ff50);
    sub_145214ea0(((struct s_145214ea0_0 *)(&g_14876fc80)));
    atexit(sub_143550200);
    *(uint128_u *)&g_14876fe30 = 0;
    atexit(sub_143550210);
    *(uint64_u *)&g_14876fe48 = 127;
    *(uint64_u *)&g_14876fe40 = 0xffffffff00000000;
    *(uint32_u *)&g_14876fe50 = 0;
    *(uint32_u *)&g_14876fe5c = 1000;
    *(ptr_u *)&g_1487703e0 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_1487703f0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148770b20)));
    *(v256_u *)&g_148771250 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148771270 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148771280)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_1487719b0)));
    *(v256_u *)&g_1487720e0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148772100 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148772110)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148772840)));
    *(v256_u *)&g_148772f70 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148772f90 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148772fa0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_1487736d0)));
    *(v256_u *)&g_148773e00 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148773e20 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148773e30)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148774560)));
    *(v256_u *)&g_148774c90 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148774cb0 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148774cc0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_1487753f0)));
    *(v256_u *)&g_148775b20 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148775b40 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148775b50)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148776280)));
    *(v256_u *)&g_1487769b0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1487769d0 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_1487769e0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148777110)));
    *(v256_u *)&g_148777840 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148777860 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148777870)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148777fa0)));
    *(v256_u *)&g_1487786d0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1487786f0 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148778700)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148778e30)));
    *(v256_u *)&g_148779560 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148779580 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148779590)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_148779cc0)));
    *(v256_u *)&g_14877a3f0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14877a410 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14877a420)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14877ab50)));
    *(v256_u *)&g_14877b280 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14877b2a0 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14877b2b0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14877b9e0)));
    *(v256_u *)&g_14877c110 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14877c130 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14877c140)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14877c870)));
    *(v256_u *)&g_14877cfa0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14877cfc0 = (void *)&g_146471370;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14877cfd0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14877d700)));
    *(v256_u *)&g_14877de30 = v256(0, 0, 0, 0);
    atexit(sub_143550350);
    *(uint64_u *)&g_14877de50 = 0;
    *(uint16_u *)&g_14877de58 = 0;
    *(uint16_u *)&g_14877de60 = 0;
    atexit(sub_1435503d0);
    *(uint64_u *)&g_14877de68 = 0;
    *(uint16_u *)&g_14877de70 = 0;
    *(uint16_u *)&g_14877de78 = 0;
    atexit(sub_1435503f0);
    *(uint64_u *)&g_14877de80 = 0;
    *(uint16_u *)&g_14877de88 = 0;
    *(uint16_u *)&g_14877de90 = 0;
    atexit(sub_143550410);
    *(uint128_u *)&g_14877de98 = 0;
    atexit(sub_143550430);
    *(uint128_u *)&g_14877dea8 = 0;
    atexit(sub_143550450);
    *(uint128_u *)&g_14877deb8 = 0;
    atexit(sub_143550470);
    sub_143550490();
    atexit(sub_143550790);
    *(uint64_u *)&g_14877df50 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877df50)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14877df60 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877df60)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_14877df70 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877df70)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14877df80 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877df80)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_14877df90 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877df90)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14877dfb0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877dfb0)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14877dfc0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877dfc0)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_14877dfd0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877dfd0)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14877dfe0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877dfe0)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_14877dff0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877dff0)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14877dfa0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877dfa0)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_14877e000 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14877e000)) + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_14877e510 = 0;
    *(uint64_u *)&g_14877e518 = sub_1419ecd00();
    atexit(sub_143550a70);
    v11 = *(v256_t *)&g_146161fe0;
    v12 = 0;
    do {
        *(uint32_u *)(g_14877e568 + v12) = 0;
        *(uint16_u *)(g_14877e572 + v12) = 0;
        *(uint8_t *)(g_14877e574 + v12) = 0;
        *(uint64_u *)(g_14877e580 + v12) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_14877e580 + v12 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_14877e590 + v12) = 0xff7fffffff7fffff;
        *(uint64_u *)(g_14877e590 + v12 + 8) = 0xff7fffffff7fffff;
        *(uint128_t *)(g_14877e5a0 + v12) = 0;
        *(uint128_t *)(g_14877e5d0 + v12) = 0;
        v13 = v12 + (uint64_t)g_14877e5e0;
        *(uint32_u *)v13 = (*(uint32_u *)v13 & 0xff07e610) | 2;
        *(uint32_u *)(g_14877e5ee + v12) = 0;
        *(uint64_u *)(g_14877e600 + v12) = 0;
        *(uint64_u *)(g_14877e610 + v12) = 0x1ffff0001ffff;
        *(uint32_u *)(g_14877e618 + v12) = 0x1ffff;
        *(uint128_u *)(g_14877e624 + v12) = 0;
        *(uint32_u *)(g_14877e634 + v12) = 0;
        *(uint64_u *)(g_14877e638 + v12) = 0x3f8000003f800000;
        *(v256_u *)(g_14877e648 + v12) = v11;
        *(uint64_u *)(g_14877e668 + v12) = 0x3dcccccd3dcccccd;
        *(uint64_u *)(g_14877e670 + v12) = 0xffffffff;
        v12 = v12 + 352;
    } while (v12 != 0x18c00);
    *(uint32_u *)&g_148797120 = 0;
    v14 = 32;
    do {
        *(uint64_u *)(g_148797110 + v14) = 0;
        *(uint32_u *)(g_148797118 + v14) = 0;
        *(uint64_u *)(g_148797124 + v14) = 0;
        v15 = v14 + (uint64_t)g_148797130;
        *(uint32_u *)v15 = *(uint32_u *)v15 & 0xfffe0000;
        v14 = v14 + 36;
    } while (v14 != 0x9020);
    *(uint64_u *)&g_1487a0138 = 0;
    *(uint32_u *)&g_1487a0130 = 0;
    *(uint16_u *)&g_1487a0140 = 0;
    *(uint16_u *)&g_1487a0148 = 0;
    atexit(sub_143550a80);
    *(uint128_u *)&g_1487a01b8 = 0;
    atexit(sub_143550aa0);
    *(uint128_u *)&g_1487a01c8 = 0;
    atexit(sub_143550be0);
    *(uint128_u *)&g_1487a01d8 = 0;
    atexit(sub_143550d20);
    *(uint64_u *)&g_1487a01f0 = 127;
    *(uint64_u *)&g_1487a01e8 = 0xffffffff00000000;
    *(uint32_u *)&g_1487a01f8 = 0;
    *(uint32_u *)&g_1487a0204 = 1000;
    v16 = (struct class_146471390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v16 != NULL) {
        v16->vt = ((struct class_146471390_vtbl *)((void *)&g_146471390));
        v16->f0x8_32 = 0;
    }
    *(ptr_u *)&g_1487a0210 = v16;
    v17 = (struct class_1464713b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v17 != NULL) {
        v17->vt = ((struct class_1464713b0_vtbl *)((void *)&g_1464713b0));
        v17->f0x8_32 = 1;
    }
    *(ptr_u *)&g_1487a0218 = v17;
    v18 = (struct class_1464713d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v18 != NULL) {
        v18->vt = ((struct class_1464713d0_vtbl *)((void *)&g_1464713d0));
        v18->f0x8_32 = 2;
    }
    *(ptr_u *)&g_1487a0220 = v18;
    v19 = (struct class_1464713f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v19 != NULL) {
        v19->vt = ((struct class_1464713f0_vtbl *)((void *)&g_1464713f0));
        v19->f0x8_32 = 3;
    }
    *(ptr_u *)&g_1487a0228 = v19;
    v20 = (struct class_146471410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v20 != NULL) {
        v20->vt = ((struct class_146471410_vtbl *)((void *)&g_146471410));
        v20->f0x8_32 = 4;
    }
    *(ptr_u *)&g_1487a0230 = v20;
    v21 = (struct class_146471430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v21 != NULL) {
        v21->vt = ((struct class_146471430_vtbl *)((void *)&g_146471430));
        v21->f0x8_32 = 5;
    }
    *(ptr_u *)&g_1487a0238 = v21;
    v22 = (struct class_146471450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v22 != NULL) {
        v22->vt = ((struct class_146471450_vtbl *)((void *)&g_146471450));
        v22->f0x8_32 = 6;
    }
    *(ptr_u *)&g_1487a0240 = v22;
    v23 = (struct class_146471470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v23 != NULL) {
        v23->vt = ((struct class_146471470_vtbl *)((void *)&g_146471470));
        v23->f0x8_32 = 7;
    }
    *(ptr_u *)&g_1487a0248 = v23;
    v24 = (struct class_146471470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v24 != NULL) {
        v24->vt = ((struct class_146471470_vtbl *)((void *)&g_146471470));
        v24->f0x8_32 = 8;
    }
    *(ptr_u *)&g_1487a0250 = v24;
    v25 = (struct class_146471490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v25 != NULL) {
        v25->vt = ((struct class_146471490_vtbl *)((void *)&g_146471490));
        v25->f0x8_32 = 9;
    }
    *(ptr_u *)&g_1487a0258 = v25;
    v26 = (struct class_1464714b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v26 != NULL) {
        v26->vt = ((struct class_1464714b0_vtbl *)((void *)&g_1464714b0));
        v26->f0x8_32 = 10;
    }
    *(ptr_u *)&g_1487a0260 = v26;
    atexit(sub_143551100);
    sub_145d5cb60();
    atexit(sub_143551210);
    sub_145ede050();
    atexit(sub_143551230);
    *(uint32_u *)&g_1487ba3e0 = 0x1ffff;
    *(uint64_u *)&g_1487ba240 = 0;
    *(ptr_u *)&g_1487ba248 = (void *)sub_143551240;
    *(uint64_u *)&g_1487ba260 = 0;
    *(uint64_u *)&g_1487ba280 = 0;
    *(uint64_u *)&g_1487ba250 = 0;
    *(ptr_u *)&g_1487ba258 = (void *)sub_143551270;
    *(uint64_u *)&g_1487ba2a0 = 0;
    *(uint64_u *)&g_1487ba270 = 0;
    *(uint64_u *)&g_1487ba2c0 = 0;
    *(uint64_u *)&g_1487ba290 = 0;
    *(uint64_u *)&g_1487ba2e0 = 0;
    *(uint64_u *)&g_1487ba2b0 = 0;
    *(uint64_u *)&g_1487ba300 = 0;
    *(uint64_u *)&g_1487ba2d0 = 0;
    *(uint64_u *)&g_1487ba2f0 = 0;
    *(uint64_u *)&g_1487ba310 = 0;
    *(uint64_u *)&g_1487ba230 = 0;
    *(ptr_u *)&g_1487ba238 = (void *)sub_140004380;
    *(ptr_u *)&g_1487ba350 = (void *)sub_145a23ec0;
    *(uint64_u *)&g_1487ba428 = 0;
    *(uint64_u *)&g_1487ba438 = 0;
    *(uint64_u *)&g_1487ba3e8 = 0;
    *(uint64_u *)&g_1487ba3f8 = 0;
    *(uint64_u *)&g_1487ba408 = 0;
    *(uint64_u *)&g_1487ba418 = 0;
    *(uint64_u *)&g_1487ba448 = 0;
    *(uint64_u *)&g_1487ba458 = 0;
    *(uint64_u *)&g_1487ba468 = 0;
    *(uint64_u *)&g_1487ba478 = 0;
    *(ptr_u *)&g_1487ba3f0 = (void *)sub_144084070;
    *(ptr_u *)&g_1487ba400 = (void *)sub_144084030;
    *(ptr_u *)&g_1487ba410 = (void *)sub_144084070;
    *(ptr_u *)&g_1487ba420 = (void *)sub_144084030;
    *(ptr_u *)&g_1487ba450 = (void *)sub_144084070;
    *(ptr_u *)&g_1487ba460 = (void *)sub_144084030;
    *(ptr_u *)&g_1487ba470 = (void *)sub_144084070;
    *(ptr_u *)&g_1487ba480 = (void *)sub_144084030;
    *(uint128_u *)&g_1487ba4c8 = 0;
    *(ptr_u *)&g_1487ba268 = (void *)sub_1435512b0;
    *(ptr_u *)&g_1487ba278 = (void *)sub_1435512e0;
    *(ptr_u *)&g_1487ba360 = (void *)sub_145a23e70;
    *(ptr_u *)&g_1487ba288 = (void *)sub_143551320;
    *(ptr_u *)&g_1487ba298 = (void *)sub_143551350;
    *(ptr_u *)&g_1487ba390 = (void *)sub_145a23c40;
    *(ptr_u *)&g_1487ba2a8 = (void *)sub_143551390;
    *(ptr_u *)&g_1487ba2b8 = (void *)sub_1435513c0;
    *(ptr_u *)&g_1487ba3a0 = (void *)sub_145a23bd0;
    *(ptr_u *)&g_1487ba2c8 = (void *)sub_143551400;
    *(ptr_u *)&g_1487ba2d8 = (void *)sub_143551430;
    *(ptr_u *)&g_1487ba430 = (void *)sub_142d16410;
    *(ptr_u *)&g_1487ba2e8 = (void *)sub_143551470;
    *(ptr_u *)&g_1487ba2f8 = (void *)sub_1435514a0;
    *(ptr_u *)&g_1487ba488 = (void *)sub_145d5cc20;
    *(ptr_u *)&g_1487ba308 = (void *)sub_1435514e0;
    *(ptr_u *)&g_1487ba318 = (void *)sub_143551510;
    *(ptr_u *)&g_1487ba498 = (void *)sub_145d5cc70;
    *(ptr_u *)&g_1487ba320 = (void *)sub_145a23fa0;
    v27 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1487ba330 = (void *)sub_145a23d50;
    *(ptr_u *)&g_1487ba338 = (void *)&g_1487ba320;
    *(ptr_u *)&g_1487ba340 = (void *)sub_145a23c90;
    *(ptr_u *)&g_1487ba358 = (void *)&g_1487ba340;
    *(ptr_u *)&g_1487ba370 = (void *)sub_145a23da0;
    *(ptr_u *)&g_1487ba378 = (void *)&g_1487ba360;
    *(ptr_u *)&g_1487ba380 = (void *)sub_145a23b80;
    *(ptr_u *)&g_1487ba398 = (void *)&g_1487ba380;
    *(uint64_u *)&g_1487ba328 = v27;
    *(ptr_u *)&g_1487ba3b0 = (void *)sub_145a23ff0;
    *(ptr_u *)&g_1487ba3b8 = (void *)&g_1487ba3a0;
    *(ptr_u *)&g_1487ba348 = (void *)&g_1487ba330;
    *(ptr_u *)&g_1487ba3c0 = (void *)sub_145a23a80;
    *(ptr_u *)&g_1487ba490 = (void *)&g_1487ba3c0;
    *(ptr_u *)&g_1487ba368 = (void *)&g_1487ba350;
    *(ptr_u *)&g_1487ba440 = (void *)sub_143551550;
    *(ptr_u *)&g_1487ba388 = (void *)&g_1487ba370;
    *(ptr_u *)&g_1487ba4a8 = (void *)sub_145d5ccc0;
    *(ptr_u *)&g_1487ba4b0 = (void *)&g_1487ba498;
    *(ptr_u *)&g_1487ba3a8 = (void *)&g_1487ba390;
    *(ptr_u *)&g_1487ba4b8 = (void *)sub_145d5cd10;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487ba4b8;
    *(ptr_u *)&g_1487ba3c8 = (void *)&g_1487ba3b0;
    *(ptr_u *)&g_1487ba4a0 = (void *)&g_1487ba488;
    *(ptr_u *)&g_1487ba4c0 = (void *)&g_1487ba4a8;
    atexit(sub_143551590);
    *(uint128_u *)&g_1487ba4d8 = 0;
    atexit(sub_1435515d0);
    v28 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1487ba4f0 = 0;
    *(uint64_u *)&g_1487ba500 = 0;
    *(uint128_u *)&g_1487ba548 = 0;
    *(ptr_u *)&g_1487ba4f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1487ba520 = (void *)sub_145a5c7b0;
    *(ptr_u *)&g_1487ba508 = (void *)sub_140004380;
    *(ptr_u *)&g_1487ba530 = (void *)sub_145a5c740;
    *(ptr_u *)&g_1487ba510 = (void *)sub_145a5c820;
    *(uint64_u *)&g_1487ba518 = v28;
    *(ptr_u *)&g_1487ba528 = (void *)&g_1487ba510;
    *(ptr_u *)&g_1487ba538 = (void *)&g_1487ba520;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487ba530;
    atexit(sub_143551610);
    v29 = *(v256_t *)&g_146171ce0;
    v30 = *(v256_t *)&g_146171d00;
    *(uint128_u *)&g_1487ba5c8 = 0;
    *(v256_t *)&g_1487ba560 = v29;
    *(uint128_t *)&g_1487ba580 = 0;
    *(v256_u *)&g_1487ba590 = v30;
    *(uint32_u *)&g_1487ba5b0 = 0x3c03126f;
    atexit(sub_143551650);
    *(uint128_u *)&g_1487ba5d8 = 0;
    atexit(sub_1435516e0);
    v31 = *(v256_u *)&g_146471557;
    *(v256_u *)&g_1487ba612 = *(v256_u *)&g_146471546;
    *(v256_u *)&g_1487ba623 = v31;
    *(uint8_t *)&g_1487ba643 = 0;
    atexit(sub_143551770);
    *(uint32_u *)&g_1487ba688 = 0;
    *(uint64_u *)&g_1487ba690 = 127;
    *(uint64_u *)&g_1487ba698 = 127;
    *(uint64_u *)&g_1487ba6a0 = 20;
    atexit(sub_1435517a0);
    *(uint64_u *)&g_1487ba7e8 = 20;
    atexit(sub_1435517b0);
    *(uint128_u *)&g_1487ba840 = 0;
    atexit(sub_1435517c0);
    v32 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1487ba878 = 0;
    *(ptr_u *)&g_1487ba880 = (void *)sub_140004380;
    *(ptr_u *)&g_1487ba898 = (void *)sub_145aa7450;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487ba898;
    *(ptr_u *)&g_1487ba888 = (void *)sub_145aa74c0;
    *(ptr_u *)&g_1487ba8a0 = (void *)&g_1487ba888;
    *(uint64_u *)&g_1487ba890 = v32;
    *(uint64_u *)&g_1487ba8b0 = 127;
    *(uint64_u *)&g_1487ba8a8 = 0xffffffff00000000;
    *(uint32_u *)&g_1487ba8b8 = 0;
    *(uint32_u *)&g_1487ba8c4 = 1000;
    *(uint64_u *)&g_1487ba8d0 = 127;
    *(uint64_u *)&g_1487ba8c8 = 0xffffffff00000000;
    *(uint32_u *)&g_1487ba8d8 = 0;
    *(uint32_u *)&g_1487ba8e4 = 1000;
    *(uint64_u *)&g_1487ba8f0 = 127;
    *(uint64_u *)&g_1487ba8e8 = 0xffffffff00000000;
    *(uint32_u *)&g_1487ba8f8 = 0;
    *(uint32_u *)&g_1487ba904 = 1000;
    *(uint32_u *)&g_1487baa00 = 0;
    *(uint32_u *)&g_1487ba910 = 0;
    *(uint32_u *)&g_1487ba9e8 = 0;
    *(uint64_u *)&g_148769f38 = 0;
    *(uint64_u *)&g_148769f48 = 0;
    *(uint128_u *)&g_1487ba918 = 0;
    *(uint32_u *)&g_1487ba928 = 0;
    *(uint128_t *)&g_1487ba930 = 0;
    *(uint32_u *)&g_1487ba940 = 0;
    *(uint128_u *)&g_1487ba948 = 0;
    *(uint32_u *)&g_1487ba958 = 0;
    *(uint128_t *)&g_1487ba960 = 0;
    *(uint32_u *)&g_1487ba970 = 0;
    *(uint128_u *)&g_1487ba978 = 0;
    *(uint32_u *)&g_1487ba988 = 0;
    *(uint128_t *)&g_1487ba990 = 0;
    *(uint32_u *)&g_1487ba9a0 = 0;
    *(uint32_u *)&g_1487ba9b8 = 0;
    *(uint128_u *)&g_1487ba9a8 = 0;
    *(uint32_u *)&g_1487ba9d0 = 0;
    *(uint128_t *)&g_1487ba9c0 = 0;
    *(uint128_u *)&g_1487ba9d8 = 0;
    *(uint128_u *)&g_1487ba9f0 = 0;
    *(uint32_u *)&g_148769f40 = 0;
    *(uint32_u *)&g_148769f50 = 0;
    *(uint32_u *)&g_1487baa48 = 0;
    *(v256_u *)&g_1487baa28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487baa08 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1487baa90 = 0;
    *(v256_u *)&g_1487baa70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487baa50 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1487baad8 = 0;
    *(v256_u *)&g_1487baab8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487baa98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487baae0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487bab00 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1487bab20 = 0;
    *(uint32_u *)&g_1487bab68 = 0;
    *(v256_u *)&g_1487bab48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487bab28 = v256(0, 0, 0, 0);
    memset(&g_1487bac40, 0, 336);
    *(v256_u *)&g_1487bad90 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1487badb0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1487badd0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&g_1487badf0 = 0x1ffff00000000;
    *(uint32_u *)&g_1487bae28 = 0;
    *(uint32_u *)&g_1487bae30 = 0x80000000;
    *(uint128_u *)&g_1487bae3c = 0;
    *(uint32_u *)&g_1487bae78 = 0xffffffff;
    *(v256_u *)local_a8 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint32_u *)&g_1487baeb8 = 0xfffcffff;
    sub_144e3ad10(((struct s_14005feb0_1 *)(&g_1487bab70)));
    atexit(sub_1435517f0);
    v33 = 0;
    do {
        v34 = ((char *)((void *)&g_1487baf40)) + v33;
        memset(((char *)((void *)&g_1487bb010)) + v33, 0, 336);
        *(v256_u *)(g_1487bb160 + v33) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(g_1487bb180 + v33) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(g_1487bb1a0 + v33) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(uint64_u *)(g_1487bb1c0 + v33) = 0x1ffff00000000;
        *(uint32_u *)(g_1487bb1f8 + v33) = 0;
        *(uint32_u *)(g_1487bb200 + v33) = 0x80000000;
        *(uint128_u *)(g_1487bb20c + v33) = 0;
        *(uint32_u *)(g_1487bb248 + v33) = 0xffffffff;
        *(uint32_u *)(g_1487bb288 + v33) = 0xfffcffff;
        sub_144e3ad10(((struct s_14005feb0_1 *)(v34)));
        v33 = v33 + 976;
    } while (v33 != 0xb7000);
    atexit(sub_143551800);
    v35 = 0;
    do {
        v36 = ((char *)((void *)&g_148871f40)) + v35;
        memset(((char *)((void *)&g_148872010)) + v35, 0, 336);
        *(v256_u *)(g_148872160 + v35) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(g_148872180 + v35) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(g_1488721a0 + v35) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(uint64_u *)(g_1488721c0 + v35) = 0x1ffff00000000;
        *(uint32_u *)(g_1488721f8 + v35) = 0;
        *(uint32_u *)(g_148872200 + v35) = 0x80000000;
        *(uint128_u *)(g_14887220c + v35) = 0;
        *(uint32_u *)(g_148872248 + v35) = 0xffffffff;
        *(uint32_u *)(g_148872288 + v35) = 0xfffcffff;
        sub_144e3ad10(((struct s_14005feb0_1 *)(v36)));
        v35 = v35 + 976;
    } while (v35 != 0x5b800);
    atexit(sub_143551840);
    *(uint64_u *)&g_1488cd740 = 0xbf800000bf800000;
    *(uint8_t *)&g_1488cd748 = 0;
    *(uint64_u *)&g_1488cd74c = 0xbf800000bf800000;
    *(uint8_t *)&g_1488cd754 = 0;
    *(uint64_u *)&g_1488cd758 = 0xbf800000bf800000;
    *(uint8_t *)&g_1488cd760 = 0;
    *(uint64_u *)&g_1488cd764 = 0xbf800000bf800000;
    *(uint8_t *)&g_1488cd76c = 0;
    *(uint64_u *)&g_1488cd770 = 0xbf800000bf800000;
    *(uint8_t *)&g_1488cd778 = 0;
    *(uint64_u *)&g_1488cd77c = 0xbf800000bf800000;
    *(uint8_t *)&g_1488cd784 = 0;
    *(uint64_u *)&g_1488cd788 = 0xbf800000bf800000;
    *(uint8_t *)&g_1488cd790 = 0;
    *(uint64_u *)&g_1488cd794 = 0xbf800000bf800000;
    *(uint8_t *)&g_1488cd79c = 0;
    sub_1406c3bd0(((struct s_1406c3bd0_0 *)(&g_1488cd7a0)));
    sub_1406c3bd0(((struct s_1406c3bd0_0 *)(&g_1488cd7c0)));
    memset(((void *)(0x1498e6520)), 0, 336);
    *(v256_u *)&g_1498e6670 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1498e6690 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1498e66b0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&g_1498e66d0 = 0x1ffff00000000;
    *(uint32_u *)&g_1498e6708 = 0;
    *(uint32_u *)&g_1498e6710 = 0x80000000;
    *(uint128_u *)&g_1498e671c = 0;
    *(uint32_u *)&g_1498e6758 = 0xffffffff;
    *(uint32_u *)&g_1498e6798 = 0xfffcffff;
    sub_144e3ad10(((struct s_14005feb0_1 *)(&g_1498e6450)));
    atexit(sub_143551880);
    memset(((void *)(0x148fdbe60)), 0, 336);
    *(v256_u *)&g_148fdbfb0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_148fdbfd0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_148fdbff0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&g_148fdc010 = 0x1ffff00000000;
    *(uint32_u *)&g_148fdc048 = 0;
    *(uint32_u *)&g_148fdc050 = 0x80000000;
    *(uint128_u *)&g_148fdc05c = 0;
    *(uint32_u *)&g_148fdc098 = 0xffffffff;
    *(uint32_u *)&g_148fdc0d8 = 0xfffcffff;
    sub_144e3ad10(((struct s_14005feb0_1 *)(&g_148fdbd90)));
    atexit(sub_143551890);
    *(uint128_u *)&g_1488cd7e0 = 0;
    atexit(sub_1435518a0);
    *(v256_u *)&g_1488cd7f0 = v256(0, 0, 0, 0);
    atexit(sub_1435519e0);
    *(uint32_u *)&g_1488cd848 = 0xfffcffff;
    *(uint32_u *)&g_1488cd84c = 0xfffcffff;
    v37 = (void *)*(uint64_t __seg_gs *)0x58;
    v38 = *(uint64_u *)v37 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(uint64_u *)v38;
    if (v39 == 0) {
        *(v256_u *)&g_1488ce030 = v256(0, 0, 0, 0);
        *(v256_u *)&g_1488ce020 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(uint64_u *)v38;
    }
    if (v39 == 0) {
        *(v256_u *)&g_1488ce060 = v256(0, 0, 0, 0);
        *(v256_u *)&g_1488ce050 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(uint64_u *)v38;
    }
    if (v39 == 0) {
        *(v256_u *)&g_1488ce090 = v256(0, 0, 0, 0);
        *(v256_u *)&g_1488ce080 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(uint64_u *)v38;
    }
    if (v39 == 0) {
        *(v256_u *)&g_1488ce0c0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_1488ce0b0 = v256(0, 0, 0, 0);
    }
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1492549f8))->ctor(6, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1492549f8 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1492549f8)));
    *(ptr_u *)&g_1492549f8 = (void *)&g_146186898;
    atexit(sub_143551a40);
    *(uint64_u *)&g_1488ce0e0 = 0;
    *(uint32_u *)&g_1488ce0e8 = 0;
    atexit(sub_143551ad0);
    *(uint64_u *)&g_1488ce100 = 127;
    *(uint64_u *)&g_1488ce0f8 = 0xffffffff00000000;
    *(uint32_u *)&g_1488ce108 = 0;
    *(uint32_u *)&g_1488ce114 = 1000;
    *(uint64_u *)&g_1488ce120 = 248;
    atexit(sub_143551af0);
    *(uint64_u *)&g_1489092b0 = 248;
    atexit(sub_143551b40);
    *(uint64_u *)&g_1489096a0 = 248;
    *(uint64_u *)&g_1489286a8 = 248;
    atexit(sub_143551b50);
    *(uint64_u *)&g_1489476b0 = 248;
    *(uint64_u *)&g_14894f2b8 = 248;
    atexit(sub_143551b70);
    *(uint64_u *)&g_148956ec0 = 496;
    *(uint64_u *)&g_148957e48 = 496;
    atexit(sub_143551b90);
    *(uint32_u *)&g_14895bde8 = 0;
    *(uint32_u *)&g_1489599d4 = 0;
    *(uint32_u *)&g_14895e1f0 = 0;
    *(uint64_u *)&g_14895e200 = 127;
    *(uint64_u *)&g_14895e1f8 = 0xffffffff00000000;
    *(uint32_u *)&g_14895e208 = 0;
    *(uint32_u *)&g_14895e214 = 1000;
    *(v256_u *)&g_14895e248 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14895e268 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14895e288 = v256(0, 0, 0, 0);
    atexit(sub_143551bb0);
    *(v256_u *)&g_14895e2a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14895e2c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14895e2e8 = v256(0, 0, 0, 0);
    atexit(sub_143551bc0);
    *(uint32_u *)&g_14895e308 = 0;
    *(uint64_u *)&g_14895e310 = 127;
    *(uint64_u *)&g_14895e318 = 127;
    *(ptr_u *)&g_14895e328 = (void *)&g_14895e330;
    *(uint64_u *)&g_14895e320 = 3000;
    atexit(sub_143551bd0);
    *(ptr_u *)&g_1489640f8 = (void *)&g_148964100;
    *(uint64_u *)&g_1489640f0 = 1000;
    atexit(sub_143551c20);
    *(uint32_u *)&g_148966040 = 0;
    *(uint64_u *)&g_148966048 = 127;
    *(uint64_u *)&g_148966050 = 127;
    *(ptr_u *)&g_148966060 = (void *)&g_148966068;
    *(uint64_u *)&g_148966058 = 1000;
    atexit(sub_143551c70);
    *(uint32_u *)&g_148967fa8 = 0;
    *(uint64_u *)&g_148967fb0 = 127;
    *(uint64_u *)&g_148967fb8 = 127;
    *(uint128_u *)&g_148967fc0 = 0;
    atexit(sub_143551cc0);
    *(uint64_u *)&g_148967fd8 = 127;
    *(uint64_u *)&g_148967fd0 = 0xffffffff00000000;
    *(uint32_u *)&g_148967fe0 = 0;
    *(uint32_u *)&g_148967fec = 1000;
    *(uint128_u *)&g_148967ff0 = 0;
    atexit(sub_143551d00);
    *(uint128_u *)&g_148968000 = 0;
    atexit(sub_143551d40);
    *(uint128_u *)&g_148968010 = 0;
    atexit(sub_143551d80);
    v40 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148968028 = 0;
    *(uint64_u *)&g_148968038 = 0;
    *(uint32_u *)&g_14ab41f50 = 0;
    *(uint64_u *)&g_14ab41f60 = 0;
    *(uint32_u *)&g_14ab41f68 = 0;
    *(uint8_t *)&g_14ab41f58 = 1;
    *(ptr_u *)&g_148968048 = (void *)sub_145d5cd60;
    *(ptr_u *)&g_148968058 = (void *)sub_145aa7580;
    *(ptr_u *)&g_148968030 = (void *)sub_144083f70;
    *(ptr_u *)&g_148968040 = (void *)sub_144083f30;
    *(ptr_u *)&g_148968060 = (void *)&g_148968048;
    *(ptr_u *)&g_148968068 = (void *)sub_145aa7510;
    *(ptr_u *)&g_14abce390 = (void *)&g_148968068;
    *(uint64_u *)&g_148968050 = v40;
    *(ptr_u *)&g_148968070 = (void *)&g_148968058;
    atexit(sub_143551dc0);
    *(uint128_u *)&g_1499a9fa0 = 0;
    sub_1459b5f20();
    atexit(sub_143551dd0);
    *(v256_u *)&g_148968144 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148968124 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148968154 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148968180 = 127;
    *(uint64_u *)&g_148968178 = 0xffffffff00000000;
    *(uint32_u *)&g_148968188 = 0;
    *(uint32_u *)&g_148968194 = 1000;
    *(uint64_u *)&g_1489681a0 = 127;
    *(uint64_u *)&g_148968198 = 0xffffffff00000000;
    *(uint32_u *)&g_1489681a8 = 0;
    *(uint32_u *)&g_1489681b4 = 1000;
    *(uint128_u *)&g_1489681e0 = 0;
    atexit(sub_143551fa0);
    v41 = 0;
    do {
        *(uint64_u *)(g_148968230 + v41) = 0;
        *(uint32_u *)(g_148968238 + v41) = 0;
        *(uint64_u *)(g_148968240 + v41) = 0;
        *(uint32_u *)(g_148968248 + v41) = 0;
        *(uint64_u *)(g_148968250 + v41) = 0;
        *(uint32_u *)(g_148968258 + v41) = 0;
        *(uint128_t *)(g_148968280 + v41) = 0;
        v41 = v41 + 128;
    } while (v41 != 0x18000);
    v42 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148981fe4 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_148981fe4)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_148981ff4 = 0x3f8000003f800000;
    *(uint64_u *)&g_148981ea0 = 0;
    *(ptr_u *)&g_148981ea8 = (void *)sub_140004380;
    *(uint64_u *)&g_148981eb0 = 0;
    *(ptr_u *)&g_148981ed0 = (void *)sub_145aa75d0;
    *(ptr_u *)&g_148981ee0 = (void *)sub_145d5cd70;
    *(v256_u *)&g_148982140 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148982160 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148982180 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1489821a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1489821c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1489821e0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148981eb8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_148981ee0;
    *(ptr_u *)&g_148981ec0 = (void *)sub_145aa7640;
    *(uint64_u *)&g_148981ec8 = v42;
    *(ptr_u *)&g_148981ed8 = (void *)&g_148981ec0;
    *(ptr_u *)&g_148981ee8 = (void *)&g_148981ed0;
    *(uint64_u *)&g_148982208 = 127;
    *(uint64_u *)&g_148982200 = 0xffffffff00000000;
    *(uint32_u *)&g_148982210 = 0;
    *(uint32_u *)&g_14898221c = 1000;
    *(v256_u *)&g_148982240 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148982220 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148982250 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148982278 = 0x3200000001;
    *(uint64_u *)&g_148982288 = 0x9c40;
    *(uint64_u *)&g_148abaa90 = 0x2710;
    *(uint64_u *)&g_148b08c98 = 5000;
    *(uint64_u *)&g_148b2fda0 = 1000;
    *(uint64_u *)&g_148b37ab8 = 0;
    *(uint128_u *)&g_148b37aa8 = 0;
    *(uint32_u *)&g_148b37ab8 = 0x1fbd0;
    atexit(sub_143551fe0);
    *(v256_u *)&g_148d338b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d338d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d338f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d33910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d33930 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d33950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d33a20 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148d33980 = 0x4214000041f00000;
    *(uint64_u *)(((char *)((void *)&g_148d33980)) + 8) = 0x42c8000042140000;
    *(uint64_u *)&g_148d33990 = 0x4316000042c80000;
    atexit(sub_143552590);
    *(uint128_u *)&g_148d33a40 = 0;
    atexit(sub_1435525f0);
    *(uint64_u *)&g_148d33a50 = 1000;
    atexit(sub_143552630);
    *(uint64_u *)&g_148d3b760 = 127;
    *(uint64_u *)&g_148d3b758 = 0xffffffff00000000;
    *(uint32_u *)&g_148d3b768 = 0;
    *(uint32_u *)&g_148d3b774 = 1000;
    *(uint128_u *)&g_148d3b778 = 0;
    atexit(sub_143552650);
    *(v256_u *)&g_148d3b7b0 = v256(0, 0, 0, 0);
    atexit(sub_143552690);
    *(uint128_u *)&g_148d3b7d0 = 0;
    atexit(sub_143552700);
    *(uint128_u *)&g_148d3b7e0 = 0;
    atexit(sub_1435527c0);
    *(uint32_u *)&g_148d3b7f0 = 0;
    *(uint64_u *)&g_148d3b7f8 = 127;
    *(uint64_u *)&g_148d3b800 = 127;
    *(ptr_u *)&g_148d3b810 = (void *)&g_148d3b818;
    *(uint64_u *)&g_148d3b808 = 16;
    atexit(sub_143552840);
    *(uint64_u *)&g_148d3b858 = 2;
    atexit(sub_143552890);
    *(uint64_u *)&g_148d3b8d0 = 2;
    atexit(sub_143552920);
    sub_14002fc20(&g_148d3b938);
    atexit(sub_1435529c0);
    *(uint64_u *)&g_148d3b978 = 0;
    *(uint64_u *)&g_148d3b988 = 0;
    *(uint32_u *)&g_148d3b980 = 0;
    *(uint32_u *)&g_148d3b990 = 0;
    *(uint32_u *)&g_148d3b99c = 0x3f8ccccd;
    *(uint32_u *)&g_148d3b9a0 = 0x3fa00000;
    *(uint32_u *)&g_148d3b9a4 = 0x3fc00000;
    *(uint32_u *)&g_148d3b9a8 = 0;
    *(uint32_u *)&g_148d3b9ac = 0x42480000;
    *(uint32_u *)&g_148d3b9b8 = 0;
    *(uint32_u *)&g_148d3b9bc = 0x3e4ccccd;
    *(uint32_u *)&g_148d3b9c0 = 0x3f000000;
    *(uint32_u *)&g_148d3b9c8 = 0x42a00000;
    *(uint32_u *)&g_148d3b9cc = 0x42c80000;
    *(uint32_u *)&g_148d3b998 = 0x3f800000;
    *(uint32_u *)&g_148d3b9c4 = 0x3f800000;
    *(uint32_u *)&g_148d3b9b0 = 0x43480000;
    *(uint32_u *)&g_148d3b9d0 = 0x43480000;
    *(uint32_u *)&g_148d3b9b4 = 0x43fa0000;
    *(uint32_u *)&g_148d3b9d4 = 0x43fa0000;
    *(uint64_u *)&g_148d3b9d8 = 0x600000006;
    *(uint64_u *)&g_148d3b9f0 = 0x3f8000003f800000;
    *(uint64_u *)&g_148d3b9e0 = 0x3dcccccd3a83126f;
    *(uint64_u *)(((char *)((void *)&g_148d3b9e0)) + 8) = 0x3f0000003e4ccccd;
    atexit(sub_143552a30);
    *(uint64_u *)&g_148d3b9f8 = 6;
    atexit(sub_143552a40);
    *(uint32_u *)&g_148d3ba18 = 64;
    memcpy(&g_148d3ba20, ((void *)(&g_146470184)), 192);
    *(uint32_u *)&g_148d3ba1c = 64;
    atexit(sub_143552a50);
    *(uint32_u *)&g_148d3bae0 = 64;
    memcpy(&g_148d3bae8, ((void *)(&g_146470244)), 256);
    *(uint32_u *)&g_148d3bae4 = 64;
    atexit(sub_143552a60);
    v43 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148d3bc88 = 0;
    *(uint64_u *)&g_148d3bc98 = 0;
    *(uint64_u *)&g_148d3bca8 = 0;
    *(uint64_u *)&g_148d3bcb8 = 0;
    *(uint64_u *)&g_148d3bcc8 = 0;
    *(ptr_u *)&g_148d3bcc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148d3bcd0 = (void *)sub_144083f30;
    *(uint128_u *)&g_148d3bd18 = 0;
    *(ptr_u *)&g_148d3bc90 = (void *)sub_140004380;
    *(ptr_u *)&g_148d3bce8 = (void *)sub_145a5c8e0;
    *(ptr_u *)&g_148d3bd08 = (void *)sub_145ac9b70;
    *(ptr_u *)&g_148d3bca0 = (void *)sub_140004380;
    *(ptr_u *)&g_148d3bcf8 = (void *)sub_145a5c870;
    *(ptr_u *)&g_148d3bcb0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_148d3bd08;
    *(ptr_u *)&g_148d3bcd8 = (void *)sub_145a5c950;
    *(uint64_u *)&g_148d3bce0 = v43;
    *(ptr_u *)&g_148d3bcf0 = (void *)&g_148d3bcd8;
    *(ptr_u *)&g_148d3bd00 = (void *)&g_148d3bce8;
    *(ptr_u *)&g_148d3bd10 = (void *)&g_148d3bcf8;
    atexit(sub_143552a70);
    *(uint128_u *)&g_148d3bd28 = 0;
    atexit(sub_143552ab0);
    *(uint64_u *)&g_148d3bd38 = 0;
    *(uint32_u *)&g_148d3bd40 = 0;
    atexit(sub_143552b30);
    *(uint8_t *)&g_148d3bd5f = 0;
    *(uint128_u *)&g_148d3bd48 = 0;
    *(uint32_u *)&g_148d3bd58 = 0;
    atexit(sub_143552b90);
    *(uint64_u *)&g_14999e8d8 = 0;
    *(uint32_u *)&g_14999e8e0 = 0;
    *(uint8_t *)&g_14999e8d0 = 1;
    atexit(sub_143552c10);
    v44 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148d3bd60 = 0;
    *(ptr_u *)&g_148d3bd68 = (void *)sub_140004380;
    *(ptr_u *)&g_148d3bd80 = (void *)sub_145ac16b0;
    *(ptr_u *)&g_148d3bda0 = (void *)sub_145d5cdd0;
    *(ptr_u *)&g_148d3bd70 = (void *)sub_145ac1720;
    *(ptr_u *)&g_148d3bd90 = (void *)sub_145d5cdc0;
    *(ptr_u *)&g_148d3bd88 = (void *)&g_148d3bd70;
    *(ptr_u *)&g_14abce390 = (void *)&g_148d3bda0;
    *(uint64_u *)&g_148d3bd78 = v44;
    *(ptr_u *)&g_148d3bda8 = (void *)&g_148d3bd90;
    *(ptr_u *)&g_148d3bd98 = (void *)&g_148d3bd80;
    ((struct class_146470430 *)((struct class_146470430 *)&g_148d3bdb0))->ctor();
    atexit(sub_143552c20);
    *(uint64_u *)&g_148d3be68 = 500;
    atexit(sub_143552c30);
    *(uint64_u *)&g_148d41c30 = 3;
    atexit(sub_143552cd0);
    *(ptr_u *)&g_148d41c50 = (void *)&g_148d41c58;
    *(uint64_u *)&g_148d41c48 = 20;
    atexit(sub_143552ce0);
    *(uint128_t *)&g_148d41d50 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_148d42258))->ctor_2();
    *(uint64_u *)&g_148d42290 = 0;
    *(ptr_u *)&g_148d42258 = (void *)&g_1461e0360;
    atexit(sub_143552d30);
    v45 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148d42ae0 = 0;
    *(uint64_u *)&g_148d42af0 = 0;
    *(uint64_u *)&g_148d42b00 = 0;
    *(uint64_u *)&g_148d42ac0 = 0;
    *(uint32_u *)&g_148d42b40 = 0x80000000;
    *(ptr_u *)&g_148d42ae8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d42af8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d42b08 = (void *)sub_140004380;
    *(ptr_u *)&g_148d42b10 = (void *)sub_145a5ca80;
    *(uint64_u *)&g_148d42b18 = v45;
    *(ptr_u *)&g_148d42b20 = (void *)sub_145a5ca10;
    *(ptr_u *)&g_148d42b28 = (void *)&g_148d42b10;
    *(ptr_u *)&g_148d42b30 = (void *)sub_145a5c9a0;
    *(ptr_u *)&g_148d42b38 = (void *)&g_148d42b20;
    *(ptr_u *)&g_14abce390 = (void *)&g_148d42b30;
    *(uint64_u *)&g_148d422a8 = 0x42a00000428c0000;
    atexit(sub_143552d40);
    *(uint128_u *)&g_148d44b70 = 0;
    *(uint32_u *)&g_148d44b80 = 0;
    memset(&g_148d44b88, 0, 564);
    *(uint64_u *)&g_148d44dc0 = 0x1f47f;
    *(uint64_u *)&g_148d44dc8 = 0x1f47f;
    *(uint8_t *)&g_148d44dd0 = 0;
    *(uint128_u *)&g_148d44dd8 = 0;
    atexit(sub_143552d50);
    *(uint128_u *)&g_148d44df0 = 0;
    *(uint32_u *)&g_148d44e00 = 0;
    memset(&g_148d44e08, 0, 564);
    *(uint64_u *)&g_148d45040 = 0x1f47f;
    *(uint64_u *)&g_148d45048 = 0x1f47f;
    *(uint8_t *)&g_148d45050 = 0;
    *(uint128_u *)&g_148d45058 = 0;
    atexit(sub_143552f80);
    *(uint128_u *)&g_148d45070 = 0;
    *(uint32_u *)&g_148d45080 = 0;
    memset(&g_148d45088, 0, 564);
    *(uint64_u *)&g_148d452c0 = 0x1f47f;
    *(uint64_u *)&g_148d452c8 = 0x1f47f;
    *(uint8_t *)&g_148d452d0 = 0;
    *(uint128_u *)&g_148d452d8 = 0;
    atexit(sub_1435531b0);
    *(uint128_u *)&g_148d452f0 = 0;
    *(uint32_u *)&g_148d45300 = 0;
    memset(&g_148d45308, 0, 564);
    *(uint64_u *)&g_148d45540 = 0x1f47f;
    *(uint64_u *)&g_148d45548 = 0x1f47f;
    *(uint8_t *)&g_148d45550 = 0;
    *(uint128_u *)&g_148d45558 = 0;
    atexit(sub_1435533e0);
    *(uint8_t *)&g_148d45568 = 0;
    sub_145883400(((struct s_141b88750_0 *)(&g_148d455c8)));
    *(uint64_u *)&g_148d4640c = 0xffffffffffffffff;
    *(uint64_u *)&g_148d4641c = 0xffffffffffffffff;
    *(uint64_u *)&g_148d4642c = 0xffffffffffffffff;
    *(uint64_u *)&g_148d4643c = 0xffffffffffffffff;
    *(uint64_u *)&g_148d4644c = 0xffffffffffffffff;
    *(uint64_u *)&g_148d4645c = 0xffffffffffffffff;
    *(uint64_u *)&g_148d4646c = 0xffffffffffffffff;
    *(uint64_u *)&g_148d4647c = 0xffffffffffffffff;
    *(uint64_u *)&g_148d46488 = 0;
    *(uint32_u *)&g_148d46490 = 0;
    *(uint64_u *)&g_148d46498 = 0;
    *(uint32_u *)&g_148d464a0 = 0;
    *(uint64_u *)&g_148d464a8 = 0;
    *(uint32_u *)&g_148d464b0 = 0;
    ((struct s_145883400_0 * (*)(FD_ANYARGS))sub_145883400)(&g_148d464c8,   &v46,   &v47);
    v48 = concat256_128(v46, v47);
    v49 = v_eq32x8(v48, v48);
    *(v256_u *)&g_148d47498 = v49;
    *(uint64_u *)&g_148d474fc = 0;
    *(uint32_u *)&g_148d47504 = 0;
    *(uint128_u *)&g_148d474b8 = 0;
    *(v256_u *)&g_148d47308 = v49;
    *(v256_u *)&g_148d47328 = v49;
    *(v256_u *)&g_148d47348 = v49;
    *(v256_u *)&g_148d47368 = v49;
    *(uint64_u *)&g_148d47410 = 0xffffffffffffffff;
    *(uint64_u *)&g_148d47420 = 0xffffffffffffffff;
    *(uint64_u *)&g_148d47430 = 0xffffffffffffffff;
    *(uint64_u *)&g_148d47440 = 0xffffffffffffffff;
    *(uint64_u *)&g_148d47450 = 0xffffffffffffffff;
    *(uint64_u *)&g_148d47460 = 0xffffffffffffffff;
    *(uint64_u *)&g_148d47470 = 0xffffffffffffffff;
    *(uint64_u *)&g_148d47480 = 0xffffffffffffffff;
    *(uint128_u *)&g_148d474e8 = 0;
    sub_145ede0d0();
    sub_145ede130();
    *(uint32_u *)&g_148d47530 = 0;
    atexit(sub_143553600);
    atexit(sub_143553640);
    *(uint64_u *)&g_148d47590 = 0;
    *(uint64_u *)&g_148d475d0 = 0;
    *(uint64_u *)&g_148d47600 = 0;
    *(uint64_u *)&g_148d47550 = 0;
    *(uint64_u *)&g_148d47580 = 0;
    *(uint64_u *)&g_148d475c0 = 0;
    *(uint64_u *)&g_148d475f0 = 0;
    *(uint64_u *)&g_148d477b0 = 0;
    *(uint64_u *)&g_148d47570 = 0;
    *(uint64_u *)&g_148d475a0 = 0;
    *(uint64_u *)&g_148d475e0 = 0;
    *(uint64_u *)&g_148d47610 = 0;
    *(uint64_u *)&g_148d47800 = 0;
    *(uint64_u *)&g_148d47560 = 0;
    *(uint64_u *)&g_148d475b0 = 0;
    *(uint64_u *)&g_148d47620 = 0;
    *(uint64_u *)&g_148d47630 = 0;
    *(uint64_u *)&g_148d47640 = 0;
    *(uint64_u *)&g_148d47650 = 0;
    *(uint64_u *)&g_148d47660 = 0;
    *(uint64_u *)&g_148d47670 = 0;
    *(uint64_u *)&g_148d47680 = 0;
    *(uint64_u *)&g_148d47690 = 0;
    *(uint64_u *)&g_148d476a0 = 0;
    *(uint64_u *)&g_148d476b0 = 0;
    *(uint64_u *)&g_148d476c0 = 0;
    *(uint64_u *)&g_148d476d0 = 0;
    *(uint64_u *)&g_148d476e0 = 0;
    *(uint64_u *)&g_148d476f0 = 0;
    *(uint64_u *)&g_148d47700 = 0;
    *(uint64_u *)&g_148d47710 = 0;
    *(uint64_u *)&g_148d47720 = 0;
    *(uint64_u *)&g_148d47730 = 0;
    *(uint64_u *)&g_148d47740 = 0;
    *(uint64_u *)&g_148d47750 = 0;
    *(uint64_u *)&g_148d47760 = 0;
    *(uint64_u *)&g_148d47770 = 0;
    *(uint64_u *)&g_148d47780 = 0;
    *(uint64_u *)&g_148d47790 = 0;
    *(uint64_u *)&g_148d477a0 = 0;
    *(uint64_u *)&g_148d477c0 = 0;
    *(uint64_u *)&g_148d477d0 = 0;
    *(uint64_u *)&g_148d477e0 = 0;
    *(uint64_u *)&g_148d477f0 = 0;
    *(uint64_u *)&g_148d47810 = 0;
    *(uint64_u *)&g_148d47820 = 0;
    *(ptr_u *)&g_148d47638 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47648 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47658 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47668 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47678 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47688 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47698 = (void *)sub_144084070;
    *(ptr_u *)&g_148d476a8 = (void *)sub_144084030;
    *(ptr_u *)&g_148d476b8 = (void *)sub_144084070;
    *(ptr_u *)&g_148d476c8 = (void *)sub_144084030;
    *(ptr_u *)&g_148d476d8 = (void *)sub_144084070;
    *(ptr_u *)&g_148d476e8 = (void *)sub_144084030;
    *(ptr_u *)&g_148d476f8 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47708 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47718 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47728 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47738 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47748 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47758 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47768 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47778 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47788 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47798 = (void *)sub_144084070;
    *(ptr_u *)&g_148d477a8 = (void *)sub_144084030;
    *(ptr_u *)&g_148d477c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148d477d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148d477e8 = (void *)sub_144084070;
    *(ptr_u *)&g_148d477f8 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47818 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47828 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47548 = (void *)&g_1464716a0;
    *(ptr_u *)&g_148d47598 = (void *)sub_140004380;
    *(ptr_u *)&g_148d475d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47608 = (void *)sub_140004380;
    v50 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148d47578 = (void *)sub_140004380;
    *(ptr_u *)&g_148d475a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d475e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47618 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47568 = (void *)sub_140004380;
    *(ptr_u *)&g_148d475b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47628 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47558 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47588 = (void *)sub_140004380;
    *(ptr_u *)&g_148d475c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d475f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47840 = (void *)sub_145d5ce40;
    *(ptr_u *)&g_148d477b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47850 = (void *)sub_145d5ce50;
    *(ptr_u *)&g_148d47858 = (void *)&g_148d47840;
    *(ptr_u *)&g_148d47808 = (void *)sub_140004380;
    *(ptr_u *)&g_148d47880 = (void *)sub_145d5ce80;
    *(ptr_u *)&g_148d47830 = (void *)sub_145d5ce30;
    *(uint64_u *)&g_148d47838 = v50;
    *(ptr_u *)&g_148d47890 = (void *)sub_145d5ce90;
    *(ptr_u *)&g_148d47848 = (void *)&g_148d47830;
    *(ptr_u *)&g_148d47860 = (void *)sub_145d5ce60;
    *(ptr_u *)&g_148d478c0 = (void *)sub_1458e70a0;
    *(ptr_u *)&g_148d47870 = (void *)sub_145d5ce70;
    *(ptr_u *)&g_148d47868 = (void *)&g_148d47850;
    *(ptr_u *)&g_148d47878 = (void *)&g_148d47860;
    *(ptr_u *)&g_148d478d0 = (void *)sub_1458e70f0;
    *(ptr_u *)&g_148d47888 = (void *)&g_148d47870;
    *(ptr_u *)&g_148d47898 = (void *)&g_148d47880;
    *(ptr_u *)&g_148d478a0 = (void *)sub_1458e7050;
    *(ptr_u *)&g_148d47900 = (void *)sub_1458e71c0;
    *(ptr_u *)&g_148d478b0 = (void *)sub_1458e7250;
    *(ptr_u *)&g_148d478a8 = (void *)&g_148d47890;
    *(ptr_u *)&g_148d478b8 = (void *)&g_148d478a0;
    *(ptr_u *)&g_148d47910 = (void *)sub_1458e7140;
    *(ptr_u *)&g_148d478c8 = (void *)&g_148d478b0;
    *(ptr_u *)&g_148d478d8 = (void *)&g_148d478c0;
    *(ptr_u *)&g_148d478e0 = (void *)sub_145d5cea0;
    *(ptr_u *)&g_148d47940 = (void *)sub_145904900;
    *(ptr_u *)&g_148d478f0 = (void *)sub_1458e6fa0;
    *(ptr_u *)&g_148d478e8 = (void *)&g_148d478d0;
    *(ptr_u *)&g_148d478f8 = (void *)&g_148d478e0;
    *(ptr_u *)&g_148d47950 = (void *)sub_145904950;
    *(ptr_u *)&g_148d47908 = (void *)&g_148d478f0;
    *(ptr_u *)&g_148d47918 = (void *)&g_148d47900;
    *(ptr_u *)&g_148d47920 = (void *)sub_1458e72a0;
    *(ptr_u *)&g_148d47980 = (void *)sub_145d5cf00;
    *(ptr_u *)&g_148d47930 = (void *)sub_1458e6ee0;
    *(ptr_u *)&g_148d47928 = (void *)&g_148d47910;
    *(ptr_u *)&g_148d47938 = (void *)&g_148d47920;
    *(ptr_u *)&g_148d47990 = (void *)sub_145aa7700;
    *(ptr_u *)&g_148d47948 = (void *)&g_148d47930;
    *(ptr_u *)&g_148d47958 = (void *)&g_148d47940;
    *(ptr_u *)&g_148d47960 = (void *)sub_145904860;
    *(ptr_u *)&g_14abce390 = (void *)&g_148d479a0;
    *(ptr_u *)&g_148d47970 = (void *)sub_145d5ceb0;
    *(ptr_u *)&g_148d47968 = (void *)&g_148d47950;
    *(ptr_u *)&g_148d47978 = (void *)&g_148d47960;
    *(ptr_u *)&g_148d47988 = (void *)&g_148d47970;
    *(ptr_u *)&g_148d47998 = (void *)&g_148d47980;
    *(ptr_u *)&g_148d479a0 = (void *)sub_145aa7690;
    *(ptr_u *)&g_148d479a8 = (void *)&g_148d47990;
    atexit(sub_143553660);
    atexit(sub_1435536a0);
    atexit(sub_1435536b0);
    atexit(sub_1435536d0);
    v51 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148d47a08 = 0;
    *(uint64_u *)&g_148d47a18 = 0;
    *(uint64_u *)&g_148d47a28 = 0;
    *(uint64_u *)&g_148d47a38 = 0;
    *(uint8_t *)&g_148d47a00 = 1;
    *(ptr_u *)&g_148d47a10 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47a20 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47a30 = (void *)sub_144084070;
    *(ptr_u *)&g_148d47a40 = (void *)sub_144084030;
    *(ptr_u *)&g_148d47a48 = (void *)sub_145d5cf50;
    *(ptr_u *)&g_148d47a58 = (void *)sub_145d5cf60;
    *(ptr_u *)&g_148d47a68 = (void *)sub_145d5cf70;
    *(ptr_u *)&g_148d47a60 = (void *)&g_148d47a48;
    *(ptr_u *)&g_148d47a88 = (void *)sub_145a37e20;
    *(ptr_u *)&g_148d47a78 = (void *)sub_145a37d60;
    *(ptr_u *)&g_148d47a80 = (void *)&g_148d47a68;
    *(ptr_u *)&g_148d47a98 = (void *)sub_145a37db0;
    *(ptr_u *)&g_148d47aa8 = (void *)sub_145a37cd0;
    *(uint64_u *)&g_148d47a50 = v51;
    *(ptr_u *)&g_148d47aa0 = (void *)&g_148d47a88;
    *(ptr_u *)&g_14abce390 = (void *)&g_148d47aa8;
    *(ptr_u *)&g_148d47a70 = (void *)&g_148d47a58;
    *(ptr_u *)&g_148d47a90 = (void *)&g_148d47a78;
    *(ptr_u *)&g_148d47ab0 = (void *)&g_148d47a98;
    return (uint64_t)&g_148d47a88;
}
