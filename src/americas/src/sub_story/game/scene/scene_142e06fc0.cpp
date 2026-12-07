#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e06fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1402ed0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/task/ai_140e4feb0.h"
#include "americas/src/sub_story/game/stats/stats_140f996b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/scene/scene_1419a5680.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/camera/camera_141b37090.h"
#include "americas/src/sub_story/game/text/text_141be4d30.h"
#include "americas/src/sub_story/game/text/text_141be6de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15290.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91d10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da2d70.h"
#include "americas/src/sub_story/game/network/network_141df0d70.h"
#include "americas/src/sub_story/game/system/system_141e67b30.h"
#include "americas/src/sub_story/game/scene/scene_141fde650.h"
#include "americas/src/sub_story/game/scene/scene_141fe0400.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457f60e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807550.h"
#include "americas/src/sub_story/game/scene/scene_1458530e0.h"
#include "americas/src/sub_story/game/control/control_145868d50.h"
#include "americas/src/sub_story/game/control/control_145868db0.h"
#include "americas/src/sub_story/game/network/network_14587d690.h"
#include "americas/src/sub_story/game/text/text_1458d7eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d90a0.h"
#include "americas/src/sub_story/game/network/network_1458eae30.h"
#include "americas/src/sub_story/game/renderer/renderer_1458eae90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eee40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef750.h"
#include "americas/src/sub_story/game/network/network_145905f80.h"
#include "americas/src/sub_story/game/task/ai_14594e100.h"
#include "americas/src/sub_story/game/text/text_145997470.h"
#include "americas/src/sub_story/game/peds/peds_1459d6950.h"
#include "americas/src/sub_story/game/animation/animation_145a05450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48410.h"
#include "americas/src/sub_story/game/network/network_145a537a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3440.h"
#include "americas/src/sub_story/game/scene/scene_145bda270.h"
#include "americas/src/sub_story/game/system/system_145d11280.h"
#include "americas/src/sub_story/game/system/system_145d11290.h"
#include "americas/src/sub_story/game/system/system_145d112a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d112b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d112c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d112e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11340.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11390.h"
#include "americas/src/sub_story/game/renderer/renderer_145d113f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11400.h"
#include "americas/src/sub_story/game/renderer/renderer_145d115a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d115d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d115e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11640.h"
#include "americas/src/sub_story/game/renderer/renderer_145d116a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11700.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11760.h"
#include "americas/src/sub_story/game/renderer/renderer_145d117c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11830.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_145d118b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d11910.h"
#include "americas/src/sub_story/game/peds/peds_145d11970.h"
#include "americas/src/sub_story/game/peds/peds_145d119d0.h"
#include "americas/src/sub_story/game/peds/peds_145d11a30.h"
#include "americas/src/sub_story/game/scene/scene_145ecc120.h"
#include "americas/src/sub_story/game/scene/scene_145ecc140.h"
#include "americas/src/sub_story/game/scene/scene_145ecc3f0.h"
#include "americas/src/sub_story/game/scene/scene_145ecc530.h"

uint64_t sub_142e06fc0(void)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v14, v15, v18, v27, v30, v31;
    uint32_t v5, v6, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29;
    void *v13;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c362c8 = (void *)sub_145807550;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c362c8;
    *(uint64_u *)&g_147c362d0 = v1;
    ((struct class_146383ca0 *)((struct class_146383ca0 *)&g_14a1e8390))->ctor();
    atexit(sub_142e08680);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c36338 = (void *)sub_145d11280;
    *(ptr_u *)&g_147c36348 = (void *)sub_145d11290;
    *(ptr_u *)&g_147c36368 = (void *)sub_1458d9220;
    *(uint64_u *)&g_147c362d8 = 0;
    *(uint64_u *)&g_147c362e8 = 0;
    *(uint64_u *)&g_147c362f8 = 0;
    *(uint64_u *)&g_147c36308 = 0;
    *(uint64_u *)&g_147c36318 = 0;
    *(uint64_u *)&g_147c36328 = 0;
    *(v256_u *)&g_147c363b8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c362e0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c362f0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c36300 = (void *)sub_144084070;
    *(ptr_u *)&g_147c36310 = (void *)sub_144084030;
    *(ptr_u *)&g_147c36320 = (void *)sub_144084070;
    *(ptr_u *)&g_147c36330 = (void *)sub_144084030;
    *(v256_u *)&g_147c363c8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c36350 = (void *)&g_147c36338;
    *(ptr_u *)&g_147c36358 = (void *)sub_1458d91d0;
    *(ptr_u *)&g_147c36378 = (void *)sub_1458d9330;
    *(ptr_u *)&g_147c36370 = (void *)&g_147c36358;
    *(ptr_u *)&g_147c36388 = (void *)sub_1458d9130;
    *(ptr_u *)&g_147c363a8 = (void *)sub_1458d90a0;
    *(uint64_u *)&g_147c36340 = v2;
    *(ptr_u *)&g_147c36390 = (void *)&g_147c36378;
    *(ptr_u *)&g_147c36398 = (void *)sub_1458d9270;
    *(ptr_u *)&g_147c36360 = (void *)&g_147c36348;
    *(ptr_u *)&g_147c363b0 = (void *)&g_147c36398;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c363a8;
    *(ptr_u *)&g_147c36380 = (void *)&g_147c36368;
    *(ptr_u *)&g_147c363a0 = (void *)&g_147c36388;
    atexit(sub_142e08690);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c363e8 = (void *)sub_145d112a0;
    *(ptr_u *)&g_147c363f8 = (void *)sub_145d112b0;
    *(ptr_u *)&g_147c36418 = (void *)sub_1458530e0;
    *(ptr_u *)&g_147c36400 = (void *)&g_147c363e8;
    *(ptr_u *)&g_147c36408 = (void *)sub_141b370a0;
    *(ptr_u *)&g_147c36420 = (void *)&g_147c36408;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c36418;
    *(uint64_u *)&g_147c363f0 = v3;
    *(ptr_u *)&g_147c36410 = (void *)&g_147c363f8;
    ((struct class_146384120 *)((struct class_146384120 *)&g_147c36428))->ctor();
    atexit(sub_142e08720);
    *(uint64_u *)&g_147c36550 = 127;
    *(uint64_u *)&g_147c36548 = 0xffffffff00000000;
    *(uint64_u *)&g_147c36568 = 0;
    *(uint32_u *)&g_147c36558 = 0;
    *(uint64_u *)&g_147c36578 = 0;
    *(uint64_u *)&g_147c36588 = 0;
    *(uint64_u *)&g_147c36598 = 0;
    *(uint64_u *)&g_147c365a8 = 0;
    *(ptr_u *)&g_147c36580 = (void *)sub_144084070;
    *(ptr_u *)&g_147c36590 = (void *)sub_144084030;
    *(ptr_u *)&g_147c365a0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c365b0 = (void *)sub_144084030;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c36570 = (void *)sub_140004380;
    *(ptr_u *)&g_147c365c8 = (void *)sub_145a48500;
    *(uint32_u *)&g_147c36564 = 1000;
    *(ptr_u *)&g_147c365e8 = (void *)sub_145a48410;
    *(uint128_u *)&g_147c365f8 = 0;
    *(ptr_u *)&g_147c365b8 = (void *)sub_145a48570;
    *(ptr_u *)&g_147c365d8 = (void *)sub_145a48490;
    *(ptr_u *)&g_147c365d0 = (void *)&g_147c365b8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c365e8;
    *(ptr_u *)&g_147c365f0 = (void *)&g_147c365d8;
    *(uint64_u *)&g_147c365c0 = v4;
    *(ptr_u *)&g_147c365e0 = (void *)&g_147c365c8;
    atexit(sub_142e08730);
    sub_145ecc120();
    atexit(sub_142e08770);
    *(uint32_u *)&g_1492dc114 = 0x678ad2e1;
    *(uint64_u *)&g_147c366a0 = 0;
    *(v256_u *)&g_147c36680 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147c366a0 = 8;
    atexit(sub_142e08780);
    *(uint32_u *)&g_147c73a38 = 0;
    *(uint64_u *)&g_147c73a40 = 127;
    *(uint64_u *)&g_147c73a48 = 127;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c73a50))->ctor(0xbc257b84);
    *(ptr_u *)&g_147c73a50 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_147c73a80 = 1000;
    *(uint8_t *)&g_147c73a84 = 0;
    v5 = *(uint32_u *)&g_147c73a5c;
    if ((*(uint64_u *)&g_147c73a70 | *(uint64_u *)&g_147c73a60) == 0) {
        v6 = *(uint32_u *)&g_147c73a58;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c73a78))(&g_147c73a60);
    }
    *(uint32_u *)&g_147c73a80 = (uint32_t)sub_141849450(v6 + v5, 1000);
    atexit(sub_142e08c90);
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c73a88 = (void *)sub_1458d8230;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c73a88;
    *(uint64_u *)&g_147c73a90 = v7;
    ((struct class_146384a80 *)((struct class_146384a80 *)&g_147c73aa8))->ctor();
    atexit(sub_142e08ca0);
    sub_145ecc140();
    atexit(sub_142e08cb0);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c73af0 = 0;
    *(uint64_u *)&g_147c73b10 = 0;
    *(ptr_u *)&g_147c73af8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c73b18 = (void *)sub_140004380;
    *(uint64_u *)&g_147c73b20 = 0;
    *(uint64_u *)&g_147c73b30 = 0;
    *(uint64_u *)&g_147c73b60 = 0;
    *(uint64_u *)&g_147c73b00 = 0;
    *(ptr_u *)&g_147c73b08 = (void *)sub_140004380;
    *(ptr_u *)&g_147c73b80 = (void *)sub_145d112d0;
    *(uint64_u *)&g_147c73b40 = 0;
    *(uint64_u *)&g_147c73b50 = 0;
    *(ptr_u *)&g_147c73b48 = (void *)sub_144084070;
    *(ptr_u *)&g_147c73b58 = (void *)sub_144084030;
    *(uint64_u *)&g_147c73cf0 = 0;
    *(v256_u *)&g_147c73cd0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c73b28 = (void *)sub_140004380;
    *(ptr_u *)&g_147c73b90 = (void *)sub_1458eefd0;
    *(ptr_u *)&g_147c73b98 = (void *)&g_147c73b80;
    *(ptr_u *)&g_147c73b38 = (void *)sub_140004380;
    *(ptr_u *)&g_147c73bc0 = (void *)sub_1458ef050;
    *(ptr_u *)&g_147c73b68 = (void *)sub_140004380;
    *(ptr_u *)&g_147c73bd0 = (void *)sub_145d112e0;
    *(ptr_u *)&g_147c73b70 = (void *)sub_145d112c0;
    *(uint64_u *)&g_147c73b78 = v8;
    *(ptr_u *)&g_147c73c00 = (void *)sub_1459d6af0;
    *(ptr_u *)&g_147c73b88 = (void *)&g_147c73b70;
    *(ptr_u *)&g_147c73ba0 = (void *)sub_1458eef60;
    *(ptr_u *)&g_147c73c10 = (void *)sub_1459d6a80;
    *(ptr_u *)&g_147c73ba8 = (void *)&g_147c73b90;
    *(ptr_u *)&g_147c73bb0 = (void *)sub_1458eeff0;
    *(ptr_u *)&g_147c73bb8 = (void *)&g_147c73ba0;
    *(ptr_u *)&g_147c73c40 = (void *)sub_1459d6c80;
    *(ptr_u *)&g_147c73bc8 = (void *)&g_147c73bb0;
    *(ptr_u *)&g_147c73be0 = (void *)sub_145a53910;
    *(ptr_u *)&g_147c73bd8 = (void *)&g_147c73bc0;
    *(ptr_u *)&g_147c73c50 = (void *)sub_1459d6c00;
    *(ptr_u *)&g_147c73be8 = (void *)&g_147c73bd0;
    *(ptr_u *)&g_147c73bf0 = (void *)sub_145a53890;
    *(ptr_u *)&g_147c73bf8 = (void *)&g_147c73be0;
    *(ptr_u *)&g_147c73c80 = (void *)sub_145a53820;
    *(ptr_u *)&g_147c73c08 = (void *)&g_147c73bf0;
    *(ptr_u *)&g_147c73c20 = (void *)sub_1459d6bb0;
    *(ptr_u *)&g_147c73c18 = (void *)&g_147c73c00;
    *(ptr_u *)&g_147c73c90 = (void *)sub_1459974f0;
    *(ptr_u *)&g_147c73c28 = (void *)&g_147c73c10;
    *(ptr_u *)&g_147c73c30 = (void *)sub_1459d6b40;
    *(ptr_u *)&g_147c73c38 = (void *)&g_147c73c20;
    *(ptr_u *)&g_147c73cc0 = (void *)sub_145ac5960;
    *(ptr_u *)&g_147c73c48 = (void *)&g_147c73c30;
    *(ptr_u *)&g_147c73c60 = (void *)sub_145d11340;
    *(ptr_u *)&g_147c73c58 = (void *)&g_147c73c40;
    *(ptr_u *)&g_147c73c68 = (void *)&g_147c73c50;
    *(ptr_u *)&g_147c73c70 = (void *)sub_1459d69d0;
    *(ptr_u *)&g_147c73c78 = (void *)&g_147c73c60;
    *(ptr_u *)&g_147c73c88 = (void *)&g_147c73c70;
    *(ptr_u *)&g_147c73ca0 = (void *)sub_145d11390;
    *(ptr_u *)&g_147c73c98 = (void *)&g_147c73c80;
    *(ptr_u *)&g_147c73ca8 = (void *)&g_147c73c90;
    *(ptr_u *)&g_147c73cb0 = (void *)sub_145d113f0;
    *(ptr_u *)&g_147c73cb8 = (void *)&g_147c73ca0;
    *(ptr_u *)&g_147c73cc8 = (void *)&g_147c73cb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c73cc0;
    *(ptr_u *)&g_147c73cd8 = (void *)sub_1457f60e0;
    atexit(sub_142e08d00);
    *(uint64_u *)&g_147c73d18 = 0;
    *(v256_u *)&g_147c73cf8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c73d00 = (void *)sub_142e08d20;
    atexit(sub_142e08df0);
    *(uint64_u *)&g_147c73d40 = 0;
    *(v256_u *)&g_147c73d20 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c73d28 = (void *)sub_141c15290;
    atexit(sub_142e08e10);
    *(uint64_u *)&g_147c73d68 = 0;
    *(v256_u *)&g_147c73d48 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c73d50 = (void *)sub_145bda270;
    atexit(sub_142e08e30);
    *(uint64_u *)&g_147c73d90 = 0;
    *(v256_u *)&g_147c73d70 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c73d78 = (void *)sub_142e08d20;
    atexit(sub_142e08e50);
    *(uint64_u *)&g_147c73db8 = 0;
    *(v256_u *)&g_147c73d98 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c73da0 = (void *)sub_142e08d20;
    atexit(sub_142e08e70);
    *(uint64_u *)&g_147c73de0 = 0;
    *(v256_u *)&g_147c73dc0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c73dc8 = (void *)sub_14587d690;
    atexit(sub_142e08e90);
    *(uint64_u *)&g_147c73e08 = 0;
    *(v256_u *)&g_147c73de8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c73df0 = (void *)sub_142e08d20;
    atexit(sub_142e08eb0);
    sub_145d11400();
    atexit(sub_142e08ed0);
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c73e20 = (void *)sub_145a05450;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c73e20;
    *(uint64_u *)&g_147c73e28 = v9;
    ((struct class_146384df0 *)((struct class_146384df0 *)&g_1492dcdb0))->ctor();
    atexit(sub_142e08ee0);
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c740f0 = (void *)sub_145d115a0;
    *(ptr_u *)&g_147c74100 = (void *)sub_145d115b0;
    *(ptr_u *)&g_147c74110 = (void *)sub_145d115c0;
    *(ptr_u *)&g_147c74108 = (void *)&g_147c740f0;
    *(ptr_u *)&g_147c74120 = (void *)sub_145a05520;
    *(ptr_u *)&g_147c74130 = (void *)sub_145a05570;
    *(ptr_u *)&g_147c74128 = (void *)&g_147c74110;
    *(ptr_u *)&g_147c74140 = (void *)sub_145a05630;
    *(ptr_u *)&g_147c74150 = (void *)sub_145a055c0;
    *(uint64_u *)&g_147c740f8 = v10;
    *(ptr_u *)&g_147c74148 = (void *)&g_147c74130;
    *(ptr_u *)&g_147c74160 = (void *)sub_145a05740;
    *(ptr_u *)&g_147c74170 = (void *)sub_145a05790;
    *(ptr_u *)&g_147c74118 = (void *)&g_147c74100;
    *(ptr_u *)&g_147c74168 = (void *)&g_147c74150;
    *(ptr_u *)&g_147c74180 = (void *)sub_145a057e0;
    *(ptr_u *)&g_147c74190 = (void *)sub_145a05830;
    *(ptr_u *)&g_147c74138 = (void *)&g_147c74120;
    *(ptr_u *)&g_147c74188 = (void *)&g_147c74170;
    *(ptr_u *)&g_147c741a0 = (void *)sub_145a05680;
    *(ptr_u *)&g_147c741b0 = (void *)sub_14594e100;
    *(ptr_u *)&g_147c74158 = (void *)&g_147c74140;
    *(ptr_u *)&g_147c741a8 = (void *)&g_147c74190;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c741b0;
    *(ptr_u *)&g_147c74178 = (void *)&g_147c74160;
    *(ptr_u *)&g_147c74198 = (void *)&g_147c74180;
    *(ptr_u *)&g_147c741b8 = (void *)&g_147c741a0;
    ((struct class_146385020 *)((struct class_146385020 *)&g_147c73e30))->ctor();
    atexit(sub_142e08ef0);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c742b4 = 64;
    *(ptr_u *)&g_147c741c0 = (void *)sub_14594e3a0;
    *(ptr_u *)&g_147c741d0 = (void *)sub_14594e330;
    *(ptr_u *)&g_147c741f0 = (void *)sub_14594e450;
    *(ptr_u *)&g_147c741d8 = (void *)&g_147c741c0;
    *(ptr_u *)&g_147c741e0 = (void *)sub_14594e3f0;
    *(ptr_u *)&g_147c74200 = (void *)sub_14594e4b0;
    *(ptr_u *)&g_147c741f8 = (void *)&g_147c741e0;
    *(ptr_u *)&g_147c74210 = (void *)sub_14594e510;
    *(ptr_u *)&g_147c74230 = (void *)sub_14594e750;
    *(uint64_u *)&g_147c741c8 = v11;
    *(ptr_u *)&g_147c74218 = (void *)&g_147c74200;
    *(ptr_u *)&g_147c74220 = (void *)sub_14594e700;
    *(ptr_u *)&g_147c74240 = (void *)sub_14594e7a0;
    *(ptr_u *)&g_147c741e8 = (void *)&g_147c741d0;
    *(ptr_u *)&g_147c74238 = (void *)&g_147c74220;
    *(ptr_u *)&g_147c74250 = (void *)sub_14594e7f0;
    *(ptr_u *)&g_147c74270 = (void *)sub_14594e570;
    *(ptr_u *)&g_147c74208 = (void *)&g_147c741f0;
    *(ptr_u *)&g_147c74258 = (void *)&g_147c74240;
    *(ptr_u *)&g_147c74260 = (void *)sub_14594e630;
    *(ptr_u *)&g_147c74280 = (void *)sub_14594e5d0;
    *(ptr_u *)&g_147c74228 = (void *)&g_147c74210;
    *(ptr_u *)&g_147c74278 = (void *)&g_147c74260;
    *(ptr_u *)&g_147c74290 = (void *)sub_14594e1f0;
    *(ptr_u *)&g_147c74248 = (void *)&g_147c74230;
    *(ptr_u *)&g_147c74298 = (void *)&g_147c74280;
    *(ptr_u *)&g_147c742a0 = (void *)sub_14594e1a0;
    *(ptr_u *)&g_147c74268 = (void *)&g_147c74250;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c742a0;
    *(ptr_u *)&g_147c74288 = (void *)&g_147c74270;
    *(ptr_u *)&g_147c742a8 = (void *)&g_147c74290;
    atexit(sub_142e08f10);
    *(uint64_u *)&g_147c743bc = 128;
    atexit(sub_142e08f30);
    sub_145ecc3f0();
    atexit(sub_142e08f50);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    } else {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint64_u *)v13 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v14 = *(uint64_u *)v12;
    if (v14 == 0) {
        *(uint8_t *)&g_1492e3328 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(uint64_u *)v12;
    }
    if (v14 == 0) {
        *(uint8_t *)&g_1492e3329 = 0;
    }
    *(uint64_u *)&g_147c747f0 = 127;
    *(uint64_u *)&g_147c747e8 = 0xffffffff00000000;
    *(uint32_u *)&g_147c747f8 = 0;
    *(uint32_u *)&g_147c74804 = 1000;
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c74808 = (void *)sub_145d115d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c74808;
    *(uint64_u *)&g_147c74810 = v15;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c74818))->ctor(0xfb30f9fa);
    *(ptr_u *)&g_147c74818 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c74848 = 1;
    v16 = *(uint32_u *)&g_147c74824;
    if ((*(uint64_u *)&g_147c74838 | *(uint64_u *)&g_147c74828) == 0) {
        v17 = *(uint32_u *)&g_147c74820;
    } else {
        v17 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c74840))(&g_147c74828);
    }
    v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_147c74848 = (uint8_t)sub_1409d3e70(v17 + v16, v18);
    atexit(sub_142e09060);
    *(uint64_u *)&g_147c74900 = 0x3f99999a3f99999a;
    *(uint64_u *)(((char *)((void *)&g_147c74900)) + 8) = 0x3f99999a3f99999a;
    *(uint64_u *)&g_147c74910 = 0x4100000041000000;
    *(uint64_u *)(((char *)((void *)&g_147c74910)) + 8) = 0x4100000041000000;
    *(uint64_u *)&g_147c74920 = 0x3f2666663f266666;
    *(uint64_u *)(((char *)((void *)&g_147c74920)) + 8) = 0x3f2666663f266666;
    *(uint64_u *)&g_147c74930 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)(((char *)((void *)&g_147c74930)) + 8) = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)&g_147c74940 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)(((char *)((void *)&g_147c74940)) + 8) = 0x3e4ccccd3e4ccccd;
    *(uint32_u *)&g_147c74950 = 25;
    *(uint64_u *)&g_147c74960 = 0x3f99999a3f99999a;
    *(uint64_u *)(((char *)((void *)&g_147c74960)) + 8) = 0x3f99999a3f99999a;
    *(uint64_u *)&g_147c74970 = 0x4100000041000000;
    *(uint64_u *)(((char *)((void *)&g_147c74970)) + 8) = 0x4100000041000000;
    *(uint64_u *)&g_147c74980 = 0x3f2666663f266666;
    *(uint64_u *)(((char *)((void *)&g_147c74980)) + 8) = 0x3f2666663f266666;
    *(uint64_u *)&g_147c74990 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)(((char *)((void *)&g_147c74990)) + 8) = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)&g_147c749a0 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)(((char *)((void *)&g_147c749a0)) + 8) = 0x3e4ccccd3e4ccccd;
    *(uint32_u *)&g_147c749b0 = 25;
    *(uint8_t *)&g_147c74954 = 0;
    *(uint8_t *)&g_147c749b4 = 0;
    *(uint64_u *)&g_147c749c8 = 127;
    *(uint64_u *)&g_147c749c0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c749d0 = 0;
    *(uint32_u *)&g_147c749dc = 1000;
    *(uint64_u *)&g_147c749e0 = 16;
    atexit(sub_142e09070);
    *(uint64_u *)&g_147c7def0 = 4;
    atexit(sub_142e09120);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c80440))->ctor(0x310a7d84);
    *(ptr_u *)&g_147c80440 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c80470 = 1;
    v19 = *(uint32_u *)&g_147c8044c;
    if ((*(uint64_u *)&g_147c80460 | *(uint64_u *)&g_147c80450) == 0) {
        v20 = *(uint32_u *)&g_147c80448;
    } else {
        v20 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c80468))(&g_147c80450);
    }
    *(uint8_t *)&g_147c80470 = (uint8_t)sub_1409d3e70(v20 + v19, v18);
    atexit(sub_142e091d0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c80478))->ctor(0x7009969d);
    *(ptr_u *)&g_147c80478 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c804a8 = 1;
    v21 = *(uint32_u *)&g_147c80484;
    if ((*(uint64_u *)&g_147c80498 | *(uint64_u *)&g_147c80488) == 0) {
        v22 = *(uint32_u *)&g_147c80480;
    } else {
        v22 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c804a0))(&g_147c80488);
    }
    *(uint8_t *)&g_147c804a8 = (uint8_t)sub_1409d3e70(v22 + v21, v18);
    atexit(sub_142e091e0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c804b0))->ctor(0xeb387eec);
    *(ptr_u *)&g_147c804b0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c804e0 = 1;
    v23 = *(uint32_u *)&g_147c804bc;
    if ((*(uint64_u *)&g_147c804d0 | *(uint64_u *)&g_147c804c0) == 0) {
        v24 = *(uint32_u *)&g_147c804b8;
    } else {
        v24 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c804d8))(&g_147c804c0);
    }
    *(uint8_t *)&g_147c804e0 = (uint8_t)sub_1409d3e70(v24 + v23, v18);
    atexit(sub_142e091f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c804e8))->ctor(0x3aef6f8f);
    *(ptr_u *)&g_147c804e8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c80518 = 0;
    v25 = *(uint32_u *)&g_147c804f4;
    if ((*(uint64_u *)&g_147c80508 | *(uint64_u *)&g_147c804f8) == 0) {
        v26 = *(uint32_u *)&g_147c804f0;
    } else {
        v26 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c80510))(&g_147c804f8);
    }
    *(uint8_t *)&g_147c80518 = (uint8_t)sub_1409d3e70(v26 + v25, 0);
    atexit(sub_142e09200);
    *(uint64_u *)&g_147c805e0 = 0;
    *(uint64_u *)&g_147c805d0 = 0;
    *(uint64_u *)&g_147c805c0 = 0;
    *(uint64_u *)&g_147c805f0 = 0;
    *(ptr_u *)&g_147c805e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c805d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c805c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80610 = (void *)sub_145905f80;
    *(ptr_u *)&g_147c80600 = (void *)sub_145906130;
    v27 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c805f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80618 = (void *)&g_147c80600;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c80610;
    *(uint64_u *)&g_147c80608 = v27;
    sub_145ecc530();
    atexit(sub_142e09210);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c80620))->ctor(0xc718ad2b);
    *(ptr_u *)&g_147c80620 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c80650 = 1;
    v28 = *(uint32_u *)&g_147c8062c;
    if ((*(uint64_u *)&g_147c80640 | *(uint64_u *)&g_147c80630) == 0) {
        v29 = *(uint32_u *)&g_147c80628;
    } else {
        v29 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c80648))(&g_147c80630);
    }
    *(uint8_t *)&g_147c80650 = (uint8_t)sub_1409d3e70(v29 + v28, v18);
    atexit(sub_142e09220);
    v30 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c80668 = 0;
    *(uint64_u *)&g_147c80678 = 0;
    *(ptr_u *)&g_147c80670 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80680 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80698 = (void *)sub_1458eaea0;
    *(ptr_u *)&g_147c806a8 = (void *)sub_1458eae30;
    *(ptr_u *)&g_147c80688 = (void *)sub_145906200;
    *(ptr_u *)&g_147c806b8 = (void *)sub_145ad34b0;
    *(ptr_u *)&g_147c806c8 = (void *)sub_145ad3440;
    *(ptr_u *)&g_147c806a0 = (void *)&g_147c80688;
    *(ptr_u *)&g_147c806d8 = (void *)sub_145d115e0;
    *(ptr_u *)&g_147c806e8 = (void *)sub_145d11640;
    *(uint64_u *)&g_147c80690 = v30;
    *(ptr_u *)&g_147c806c0 = (void *)&g_147c806a8;
    *(ptr_u *)&g_147c806f8 = (void *)sub_145d116a0;
    *(ptr_u *)&g_147c80708 = (void *)sub_145d11700;
    *(ptr_u *)&g_147c806b0 = (void *)&g_147c80698;
    *(ptr_u *)&g_147c806e0 = (void *)&g_147c806c8;
    *(ptr_u *)&g_147c80718 = (void *)sub_1459060e0;
    *(ptr_u *)&g_147c80728 = (void *)sub_145906060;
    *(ptr_u *)&g_147c806d0 = (void *)&g_147c806b8;
    *(ptr_u *)&g_147c80700 = (void *)&g_147c806e8;
    *(ptr_u *)&g_147c80738 = (void *)sub_145906230;
    *(ptr_u *)&g_147c80748 = (void *)sub_145d11760;
    *(ptr_u *)&g_147c806f0 = (void *)&g_147c806d8;
    *(ptr_u *)&g_147c80720 = (void *)&g_147c80708;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c80748;
    *(ptr_u *)&g_147c80710 = (void *)&g_147c806f8;
    *(ptr_u *)&g_147c80740 = (void *)&g_147c80728;
    *(ptr_u *)&g_147c80730 = (void *)&g_147c80718;
    *(ptr_u *)&g_147c80750 = (void *)&g_147c80738;
    ((struct class_146385320 *)((struct class_146385320 *)&g_147c80758))->ctor();
    atexit(sub_142e09230);
    ((struct class_146385360 *)((struct class_146385360 *)&g_147c807a8))->ctor();
    atexit(sub_142e09240);
    *(uint64_u *)&g_14a1e8300 = 32;
    atexit(sub_142e09250);
    ((struct class_146385380 *)((struct class_146385380 *)&g_147c807e8))->ctor();
    atexit(sub_142e09260);
    sub_145d117c0();
    atexit(sub_142e09270);
    *(uint64_u *)&g_147c80820 = 0;
    *(v256_u *)&g_147c80800 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c80808 = (void *)sub_1419a5680;
    atexit(sub_142e09280);
    *(uint64_u *)&g_147c80848 = 0;
    *(v256_u *)&g_147c80828 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c80830 = (void *)sub_142e092a0;
    atexit(sub_142e09400);
    *(uint64_u *)&g_147c80870 = 0;
    *(v256_u *)&g_147c80850 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c80858 = (void *)sub_142e09420;
    atexit(sub_142e09450);
    *(uint64_u *)&g_147c80898 = 0;
    *(v256_u *)&g_147c80878 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c80880 = (void *)sub_140f996b0;
    atexit(sub_142e09470);
    *(uint64_u *)&g_147c808c0 = 0;
    *(v256_u *)&g_147c808a0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c808a8 = (void *)sub_1413a1d90;
    atexit(sub_142e09490);
    *(uint64_u *)&g_147c808e8 = 0;
    *(v256_u *)&g_147c808c8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c808d0 = (void *)sub_142e094b0;
    atexit(sub_142e09550);
    v31 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c808f8 = 0;
    *(uint64_u *)&g_147c80908 = 0;
    *(uint64_u *)&g_147c80918 = 0;
    *(ptr_u *)&g_147c80910 = (void *)sub_144084070;
    *(ptr_u *)&g_147c80920 = (void *)sub_144084030;
    *(ptr_u *)&g_147c80900 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80940 = (void *)sub_145d11840;
    *(ptr_u *)&g_147c80960 = (void *)sub_145868d50;
    *(ptr_u *)&g_147c80930 = (void *)sub_145d11830;
    *(ptr_u *)&g_147c80950 = (void *)sub_145868dc0;
    *(ptr_u *)&g_147c80970 = (void *)sub_145d11850;
    *(ptr_u *)&g_147c80948 = (void *)&g_147c80930;
    *(ptr_u *)&g_147c80980 = (void *)sub_145d118b0;
    *(ptr_u *)&g_147c809a0 = (void *)sub_1458ef7d0;
    *(uint64_u *)&g_147c80938 = v31;
    *(ptr_u *)&g_147c80968 = (void *)&g_147c80950;
    *(ptr_u *)&g_147c80990 = (void *)sub_145d11910;
    *(ptr_u *)&g_147c809b0 = (void *)sub_1458ef760;
    *(ptr_u *)&g_147c80958 = (void *)&g_147c80940;
    *(ptr_u *)&g_147c80988 = (void *)&g_147c80970;
    *(ptr_u *)&g_147c809c0 = (void *)sub_145d11970;
    *(ptr_u *)&g_147c809e0 = (void *)sub_145d11a30;
    *(ptr_u *)&g_147c80978 = (void *)&g_147c80960;
    *(ptr_u *)&g_147c809a8 = (void *)&g_147c80990;
    *(ptr_u *)&g_147c809d0 = (void *)sub_145d119d0;
    *(ptr_u *)&g_147c80998 = (void *)&g_147c80980;
    *(ptr_u *)&g_147c809c8 = (void *)&g_147c809b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c809e0;
    *(ptr_u *)&g_147c809b8 = (void *)&g_147c809a0;
    *(ptr_u *)&g_147c809e8 = (void *)&g_147c809d0;
    *(ptr_u *)&g_147c809d8 = (void *)&g_147c809c0;
    return (uint64_t)&g_147c809d0;
}
