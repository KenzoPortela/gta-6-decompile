#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_1401964e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_1409a4960.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/stats/stats_140d8aae0.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/animation/animation_14110e820.h"
#include "americas/src/sub_story/game/audio/audio_1411d3e10.h"
#include "americas/src/sub_story/game/scene/scene_14123d650.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/audio/audio_141acff50.h"
#include "americas/src/sub_story/game/scene/scene_141b23560.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e73170.h"
#include "americas/src/sub_story/game/audio/audio_1443d56c0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5700.h"
#include "americas/src/sub_story/game/audio/audio_1443d5710.h"
#include "americas/src/sub_story/game/audio/audio_1443d5720.h"
#include "americas/src/sub_story/game/audio/audio_1443d5730.h"
#include "americas/src/sub_story/game/audio/audio_1443d5740.h"
#include "americas/src/sub_story/game/audio/audio_1443d57c0.h"
#include "americas/src/sub_story/game/audio/audio_1443d57d0.h"
#include "americas/src/sub_story/game/audio/audio_1443d57e0.h"
#include "americas/src/sub_story/game/audio/audio_1443d57f0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5800.h"
#include "americas/src/sub_story/game/audio/audio_1443d5810.h"
#include "americas/src/sub_story/game/audio/audio_1443d5820.h"
#include "americas/src/sub_story/game/audio/audio_1443d5830.h"
#include "americas/src/sub_story/game/audio/audio_1443d5840.h"
#include "americas/src/sub_story/game/audio/audio_1443d5850.h"
#include "americas/src/sub_story/game/audio/audio_1443d5860.h"
#include "americas/src/sub_story/game/audio/audio_1443d5870.h"
#include "americas/src/sub_story/game/audio/audio_1443d5880.h"
#include "americas/src/sub_story/game/audio/audio_1443d5890.h"
#include "americas/src/sub_story/game/audio/audio_1443d58a0.h"
#include "americas/src/sub_story/game/audio/audio_1443d58b0.h"
#include "americas/src/sub_story/game/audio/audio_1443d58c0.h"
#include "americas/src/sub_story/game/audio/audio_1443d58d0.h"
#include "americas/src/sub_story/game/audio/audio_1443d58e0.h"
#include "americas/src/sub_story/game/audio/audio_1443d58f0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5900.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"
#include "americas/src/sub_story/game/task/ai_145c51490.h"
#include "americas/src/sub_story/game/task/ai_145c51500.h"
#include "americas/src/sub_story/game/task/ai_145c516c0.h"
#include "americas/src/sub_story/game/task/ai_145c517e0.h"
#include "americas/src/sub_story/game/task/ai_145c51970.h"
#include "americas/src/sub_story/game/task/ai_145c51d40.h"

int32_t sub_141e72370(void)
{
    uint64_t v1;
    void *v2;

    atexit(sub_140004380);
    *(uint64_u *)&g_149ce1da8 = 0;
    *(uint64_u *)&g_149ce1db0 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce1db8 = 0;
    *(uint128_u *)&g_149ce1dc0 = 0;
    atexit(sub_1443d56c0);
    *(uint64_u *)&g_149ce1dd8 = 127;
    *(uint64_u *)&g_149ce1dd0 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce1de0 = 0;
    *(uint32_u *)&g_149ce1dec = 1000;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1df0)));
    atexit(sub_1443d5700);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1e00)));
    atexit(sub_1443d5710);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1e10)));
    atexit(sub_1443d5720);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_149ce1e20))->ctor();
    *(ptr_u *)&g_149ce1e20 = (void *)&g_1465fbaf0;
    atexit(sub_1443d5730);
    sub_145c51490();
    atexit(sub_1443d5740);
    *(uint64_u *)&g_149ce1f10 = 0;
    *(uint64_u *)&g_149ce1f18 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce1f20 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1f28)));
    atexit(sub_1443d57c0);
    *(uint32_u *)&g_149ce1f40 = 0;
    *(uint64_u *)&g_149ce1f48 = 127;
    *(uint64_u *)&g_149ce1f50 = 127;
    *(uint32_u *)&g_149ce1f68 = 0;
    *(uint64_u *)&g_149ce1f58 = 0xffffffffffffffff;
    *(uint8_t *)&g_149ce1f60 = 0;
    *(uint64_u *)&g_149ce1f70 = 127;
    *(uint64_u *)&g_149ce1f78 = 127;
    *(uint32_u *)&g_149ce1f80 = 0;
    *(uint64_u *)&g_149ce1f88 = 127;
    *(uint64_u *)&g_149ce1f90 = 127;
    *(uint64_u *)&g_149ce1f98 = 0xffffffffffffffff;
    *(uint8_t *)&g_149ce1fa0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1fa8)));
    atexit(sub_1443d57d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1fb8)));
    atexit(sub_1443d57e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fed0)));
    atexit(sub_1443d57f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1fc8)));
    atexit(sub_1443d5800);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1fd8)));
    atexit(sub_1443d5810);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1fe8)));
    atexit(sub_1443d5820);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1ff8)));
    atexit(sub_1443d5830);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2008)));
    atexit(sub_1443d5840);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2018)));
    atexit(sub_1443d5850);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2028)));
    atexit(sub_1443d5860);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149ce2038)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149ce2070)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149ce20a8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce20e0)));
    atexit(sub_1443d5870);
    sub_145c517e0();
    atexit(sub_1443d5880);
    sub_1407cc710(&g_149ce2268);
    sub_1407cc710(&g_149ce2270);
    sub_1407cc710(&g_149ce2278);
    sub_1407cc710(&g_149ce2280);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fe74)));
    atexit(sub_1443d5890);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ff00)));
    atexit(sub_1443d58a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2288)));
    atexit(sub_1443d58b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2298)));
    atexit(sub_1443d58c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fee0)));
    atexit(sub_1443d58d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fef0)));
    atexit(sub_1443d58e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce22a8)));
    atexit(sub_1443d58f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce22b8)));
    atexit(sub_1443d5900);
    sub_145c51d40();
    atexit(sub_1443d5910);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149ce22c8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2300)));
    atexit(sub_1443d5920);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2310)));
    atexit(sub_1443d5930);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2320)));
    atexit(sub_1443d5940);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2330)));
    atexit(sub_1443d5950);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2340)));
    atexit(sub_1443d5960);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149ce2370)));
    *(uint64_u *)&g_149ce23a8 = 0;
    *(uint64_u *)&g_149ce23b0 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce23b8 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce23c4)));
    atexit(sub_1443d5970);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149ce23d8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2410)));
    atexit(sub_1443d5980);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2420)));
    atexit(sub_1443d5990);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2430)));
    atexit(sub_1443d59a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2440)));
    atexit(sub_1443d59b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2450)));
    atexit(sub_1443d59c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2460)));
    atexit(sub_1443d59d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2470)));
    atexit(sub_1443d59e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2480)));
    atexit(sub_1443d59f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce2490)));
    atexit(sub_1443d5a00);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce24a0)));
    atexit(sub_1443d5a10);
    sub_141e73220();
    atexit(sub_1443d5a20);
    *(ptr_u *)&g_149ce24b8 = (void *)&g_1465fbc80;
    *(uint32_u *)&g_149ce26c0 = 0;
    *(uint64_u *)&g_149ce26d0 = 127;
    *(uint64_u *)&g_149ce26c8 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce26d8 = 0;
    *(uint32_u *)&g_149ce26e4 = 1000;
    *(uint8_t *)&g_149ce26e8 = 0;
    atexit(sub_1443d5a30);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce26f0)));
    atexit(sub_1443d5a50);
    *(uint64_u *)&g_149ce2700 = 0;
    *(uint64_u *)&g_149ce2708 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce2710 = 0;
    *(uint32_u *)&g_149ce2718 = 0;
    *(uint64_u *)&g_149ce2720 = 127;
    *(uint64_u *)&g_149ce2728 = 127;
    *(uint64_u *)&g_149ce2730 = 1024;
    *(uint64_u *)&g_149ce3738 = 1024;
    atexit(sub_1443d5a60);
    sub_145c51500();
    atexit(sub_1443d5a90);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14aa27b80))->ctor();
    *(ptr_u *)&g_14aa27b80 = (void *)&g_1465fbce0;
    *(uint64_u *)&g_14aa27c70 = 127;
    *(uint64_u *)&g_14aa27c68 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa27c78 = 0;
    *(uint32_u *)&g_14aa27c84 = 1000;
    *(uint8_t *)&g_14aa27c9f = 0;
    *(uint128_u *)&g_14aa27c88 = 0;
    *(uint32_u *)&g_14aa27c98 = 0;
    *(uint64_u *)&g_14aa27ca0 = 0;
    *(uint128_t *)&g_14aa27cb0 = 0;
    *(uint64_u *)&g_14aa27cc0 = 0;
    *(uint64_u *)&g_14aa27cc8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27cd0 = 0;
    *(uint128_t *)&g_14aa27ce0 = 0;
    *(uint64_u *)&g_14aa27cf0 = 0;
    *(uint64_u *)&g_14aa27cf8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27d00 = 0;
    *(uint128_t *)&g_14aa27d10 = 0;
    *(uint64_u *)&g_14aa27d20 = 0;
    *(uint64_u *)&g_14aa27d28 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27d30 = 0;
    *(uint128_t *)&g_14aa27d40 = 0;
    *(uint64_u *)&g_14aa27d50 = 0;
    *(uint64_u *)&g_14aa27d58 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27d60 = 0;
    *(uint128_t *)&g_14aa27d70 = 0;
    *(uint64_u *)&g_14aa27d80 = 0;
    *(uint64_u *)&g_14aa27d88 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27d90 = 0;
    *(uint128_t *)&g_14aa27da0 = 0;
    *(uint64_u *)&g_14aa27db0 = 0;
    *(uint64_u *)&g_14aa27db8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27dc0 = 0;
    *(uint128_t *)&g_14aa27dd0 = 0;
    *(uint64_u *)&g_14aa27de0 = 0;
    *(uint64_u *)&g_14aa27de8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27df0 = 0;
    *(uint128_t *)&g_14aa27e00 = 0;
    *(uint64_u *)&g_14aa27e10 = 0;
    *(uint64_u *)&g_14aa27e18 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27e20 = 0;
    *(uint64_u *)&g_14aa27e40 = 0;
    *(uint128_t *)&g_14aa27e30 = 0;
    *(uint64_u *)&g_14aa27e48 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27e50 = 0;
    *(uint64_u *)&g_14aa27e70 = 0;
    *(uint128_t *)&g_14aa27e60 = 0;
    *(uint64_u *)&g_14aa27e78 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27e80 = 0;
    *(uint64_u *)&g_14aa27ea0 = 0;
    *(uint128_t *)&g_14aa27e90 = 0;
    *(uint64_u *)&g_14aa27ea8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27eb0 = 0;
    *(uint64_u *)&g_14aa27ed0 = 0;
    *(uint128_t *)&g_14aa27ec0 = 0;
    *(uint64_u *)&g_14aa27ed8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27ee0 = 0;
    *(uint64_u *)&g_14aa27f00 = 0;
    *(uint128_t *)&g_14aa27ef0 = 0;
    *(uint64_u *)&g_14aa27f08 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27f10 = 0;
    *(uint64_u *)&g_14aa27f30 = 0;
    *(uint128_t *)&g_14aa27f20 = 0;
    *(uint64_u *)&g_14aa27f38 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27f40 = 0;
    *(uint64_u *)&g_14aa27f60 = 0;
    *(uint128_t *)&g_14aa27f50 = 0;
    *(uint64_u *)&g_14aa27f68 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27f70 = 0;
    *(uint64_u *)&g_14aa27f90 = 0;
    *(uint128_t *)&g_14aa27f80 = 0;
    *(uint64_u *)&g_14aa27f98 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27fa0 = 0;
    *(uint64_u *)&g_14aa27fc0 = 0;
    *(uint128_t *)&g_14aa27fb0 = 0;
    *(uint64_u *)&g_14aa27fc8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa27fd0 = 0;
    *(uint64_u *)&g_14aa27ff0 = 0;
    *(uint128_t *)&g_14aa27fe0 = 0;
    *(uint64_u *)&g_14aa27ff8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28000 = 0;
    *(uint64_u *)&g_14aa28020 = 0;
    *(uint128_t *)&g_14aa28010 = 0;
    *(uint64_u *)&g_14aa28028 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28030 = 0;
    *(uint64_u *)&g_14aa28050 = 0;
    *(uint128_t *)&g_14aa28040 = 0;
    *(uint64_u *)&g_14aa28058 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28060 = 0;
    *(uint64_u *)&g_14aa28080 = 0;
    *(uint128_t *)&g_14aa28070 = 0;
    *(uint64_u *)&g_14aa28088 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28090 = 0;
    *(uint64_u *)&g_14aa280b0 = 0;
    *(uint128_t *)&g_14aa280a0 = 0;
    *(uint64_u *)&g_14aa280b8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa280c0 = 0;
    *(uint64_u *)&g_14aa280e0 = 0;
    *(uint128_t *)&g_14aa280d0 = 0;
    *(uint64_u *)&g_14aa280e8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa280f0 = 0;
    *(uint64_u *)&g_14aa28110 = 0;
    *(uint128_t *)&g_14aa28100 = 0;
    *(uint64_u *)&g_14aa28118 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28120 = 0;
    *(uint64_u *)&g_14aa28140 = 0;
    *(uint128_t *)&g_14aa28130 = 0;
    *(uint64_u *)&g_14aa28148 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28150 = 0;
    *(uint64_u *)&g_14aa28170 = 0;
    *(uint128_t *)&g_14aa28160 = 0;
    *(uint64_u *)&g_14aa28178 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28180 = 0;
    *(uint64_u *)&g_14aa281a0 = 0;
    *(uint128_t *)&g_14aa28190 = 0;
    *(uint64_u *)&g_14aa281a8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa281b0 = 0;
    *(uint64_u *)&g_14aa281d0 = 0;
    *(uint128_t *)&g_14aa281c0 = 0;
    *(uint64_u *)&g_14aa281d8 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa281e0 = 0;
    *(uint64_u *)&g_14aa28200 = 0;
    *(uint128_t *)&g_14aa281f0 = 0;
    *(uint64_u *)&g_14aa28208 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28210 = 0;
    *(uint64_u *)&g_14aa28230 = 0;
    *(uint128_t *)&g_14aa28220 = 0;
    *(uint64_u *)&g_14aa28238 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28240 = 0;
    *(uint64_u *)&g_14aa28260 = 0;
    *(uint128_t *)&g_14aa28250 = 0;
    *(uint64_u *)&g_14aa28268 = 0xffffffff00000000;
    *(uint64_u *)&g_14aa28270 = 0;
    *(uint64_u *)&g_14aa28290 = 0;
    *(uint128_t *)&g_14aa28280 = 0;
    *(uint64_u *)&g_14aa28298 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa282a0 = 0;
    *(uint64_u *)&g_14aa282b0 = 0;
    *(uint64_u *)&g_14aa282b8 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa282c0 = 0;
    *(uint32_u *)&g_14aa282c8 = 0;
    *(uint16_u *)&g_14aa282cc = *(uint16_u *)&g_14aa282cc | 0x7ff;
    *(uint8_t *)&g_14aa282ce = (*(uint8_t *)&g_14aa282ce & 0xe0) | 0xf;
    *(uint32_u *)&g_14aa282d0 = 0;
    *(uint16_u *)&g_14aa282d4 = *(uint16_u *)&g_14aa282d4 | 0x7ff;
    *(uint8_t *)&g_14aa282d6 = (*(uint8_t *)&g_14aa282d6 & 0xe0) | 0xf;
    atexit(sub_1443d5aa0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce48cc)));
    atexit(sub_1443d5b50);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce48dc)));
    atexit(sub_1443d5b60);
    sub_141e73170();
    *(ptr_u *)&g_149ce48f0 = (void *)&g_1465fbe40;
    atexit(sub_1443d5b70);
    *(uint8_t *)&g_149ce7daf = 0;
    *(uint128_u *)&g_149ce7d78 = 0;
    *(uint128_u *)&g_149ce7d84 = 0;
    *(uint128_u *)&g_149ce7d97 = 0;
    *(uint64_u *)&g_149ce7da4 = 0;
    atexit(sub_1443d5bc0);
    v1 = 0;
    do {
        *(uint128_t *)(g_149ce7db0 + v1) = 0;
        *(uint64_u *)(g_149ce7dc0 + v1) = 0xfffcffff;
        *(uint8_t *)(g_149ce7dc8 + v1) = 112;
        sub_1452b3070(((struct s_1402232b0_2 *)(((char *)((void *)&g_149ce7dd0)) + v1)));
        *(uint64_u *)(g_149ce8170 + v1) = 0xffffffffffffffff;
        *(uint64_u *)(g_149ce8178 + v1) = 0;
        *(uint64_u *)(g_149ce8188 + v1) = 0;
        v2 = ((char *)((void *)g_149ce8190)) + v1;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf8;
        v1 = v1 + 1008;
    } while (v1 != 0x2f400);
    *(uint32_u *)&g_149d171b0 = 0;
    atexit(sub_1443d5d20);
    *(uint64_u *)&g_149d171c0 = 0;
    *(uint16_u *)&g_149d171c8 = 0;
    *(uint8_t *)&g_149d171d0 = 0;
    atexit(sub_1443d5db0);
    sub_145c51970();
    atexit(sub_1443d5dd0);
    sub_145c516c0();
    atexit(sub_1443d5de0);
    *(uint64_u *)&g_149d17308 = 0;
    *(uint64_u *)&g_149d17310 = 0xffffffff00000000;
    *(uint32_u *)&g_149d17318 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d17320)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d17330)));
    atexit(sub_1443d5ec0);
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149e581c0))->ctor_19();
    *(ptr_u *)&g_149e581c0 = (void *)&g_146683cb8;
    atexit(sub_1443d5ee0);
    *(uint128_u *)&g_149d17340 = 0;
    atexit(sub_1443d5f60);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d17350)));
    atexit(sub_1443d5fb0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d17360)));
    atexit(sub_1443d5fc0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d17370)));
    atexit(sub_1443d5fd0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d17380)));
    atexit(sub_1443d5fe0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d17390)));
    atexit(sub_1443d5ff0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d173a0)));
    atexit(sub_1443d6000);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d173b0)));
    atexit(sub_1443d6010);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149d173f8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149d17430)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149d17468)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d174a0)));
    atexit(sub_1443d6020);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d174b0)));
    atexit(sub_1443d6030);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d174c0)));
    atexit(sub_1443d6040);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d174d0)));
    atexit(sub_1443d6050);
    *(uint64_u *)&g_149e8d7c0 = 0;
    *(uint16_u *)&g_149e8d7c8 = 0;
    *(uint16_u *)&g_149e8d7d0 = 0;
    atexit(sub_1443d6060);
    *(uint64_u *)&g_149d17610 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149d17610)) + 8) = 0xcb819470;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_149d27458)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_149d27468)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_149d27478)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_149d27488)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149d27498)));
    return atexit(sub_1443d6080);
}
