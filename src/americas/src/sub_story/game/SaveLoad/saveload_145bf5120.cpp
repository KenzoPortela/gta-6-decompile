#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf5120.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/scene/scene_141a8daf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141df02d0.h"
#include "americas/src/sub_story/game/network/network_141df0370.h"
#include "americas/src/sub_story/game/network/network_141df0420.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/task/ai_143c59430.h"
#include "americas/src/sub_story/game/task/ai_143c59440.h"
#include "americas/src/sub_story/game/task/ai_143c59490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1459a15c0.h"
#include "americas/src/sub_story/game/scene/scene_145a37e70.h"
#include "americas/src/sub_story/game/audio/audio_145a3ae70.h"
#include "americas/src/sub_story/game/audio/audio_145a3cb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a894a0.h"
#include "americas/src/sub_story/game/stats/stats_145aa8950.h"
#include "americas/src/sub_story/game/scene/scene_145dabe00.h"
#include "americas/src/sub_story/game/network/network_145dabe10.h"
#include "americas/src/sub_story/game/network/network_145dabe20.h"
#include "americas/src/sub_story/game/network/network_145dabe30.h"
#include "americas/src/sub_story/game/network/network_145dabe60.h"
#include "americas/src/sub_story/game/network/network_145dabed0.h"

uint64_t sub_145bf5120(void)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492d8330 = 0;
    *(ptr_u *)&g_1492d8338 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d8350 = (void *)sub_145a37ee0;
    *(ptr_u *)&g_1492d8360 = (void *)sub_145a37e70;
    *(ptr_u *)&g_1492d8340 = (void *)sub_145a37fc0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d8360;
    *(ptr_u *)&g_1492d8358 = (void *)&g_1492d8340;
    *(uint64_u *)&g_1492d8348 = v1;
    *(ptr_u *)&g_1492d8368 = (void *)&g_1492d8350;
    sub_145a3cb50(((struct s_14045f0d0_0 *)(&g_1499ff428)));
    atexit(sub_143c59430);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492d8380 = 0;
    *(uint64_u *)&g_1492d8390 = 0;
    *(ptr_u *)&g_1492d8388 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d8370 = (void *)sub_145dabe00;
    *(ptr_u *)&g_1492d8398 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d83a0 = (void *)sub_1459a15c0;
    *(ptr_u *)&g_1492d83a8 = (void *)&g_1492d8370;
    *(ptr_u *)&g_1492d83c0 = (void *)sub_1459a1690;
    *(ptr_u *)&g_1492d83b0 = (void *)sub_1459a1730;
    *(ptr_u *)&g_1492d83c8 = (void *)&g_1492d83b0;
    *(ptr_u *)&g_1492d83d0 = (void *)sub_1459a17a0;
    *(uint64_u *)&g_1492d8378 = v2;
    *(ptr_u *)&g_1492d83e0 = (void *)sub_1459a16e0;
    *(ptr_u *)&g_1492d83e8 = (void *)&g_1492d83d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d83e0;
    *(ptr_u *)&g_1492d83b8 = (void *)&g_1492d83a0;
    *(ptr_u *)&g_1492d83d8 = (void *)&g_1492d83c0;
    ((struct class_146538610 *)((struct class_146538610 *)&g_1492d83f0))->ctor();
    atexit(sub_143c59440);
    *(uint64_u *)&g_1492d8548 = 0;
    *(uint64_u *)&g_1492d8538 = 0;
    *(uint64_u *)&g_1492d8558 = 0;
    *(uint64_u *)&g_1492d8528 = 0;
    *(uint64_u *)&g_1492d85e8 = 625;
    *(ptr_u *)&g_1492d8550 = (void *)sub_1435512b0;
    *(ptr_u *)&g_1492d8540 = (void *)sub_142513710;
    *(ptr_u *)&g_1492d8530 = (void *)sub_14222e160;
    *(ptr_u *)&g_1492d8598 = (void *)sub_145dabe40;
    *(ptr_u *)&g_1492d8568 = (void *)sub_145dabe10;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492d8560 = (void *)sub_143c59490;
    *(ptr_u *)&g_1492d85a8 = (void *)sub_145dabe50;
    *(ptr_u *)&g_1492d8578 = (void *)sub_145dabe20;
    *(ptr_u *)&g_1492d8580 = (void *)&g_1492d8568;
    *(ptr_u *)&g_1492d85d8 = (void *)sub_145dabe60;
    *(ptr_u *)&g_1492d8588 = (void *)sub_145dabe30;
    *(ptr_u *)&g_1492d85a0 = (void *)&g_1492d8588;
    *(ptr_u *)&g_1492d85b8 = (void *)sub_145aa89c0;
    *(ptr_u *)&g_1492d85c0 = (void *)&g_1492d85a8;
    *(uint64_u *)&g_1492d8570 = v3;
    *(ptr_u *)&g_1492d85c8 = (void *)sub_145aa8950;
    *(ptr_u *)&g_1492d85e0 = (void *)&g_1492d85c8;
    *(ptr_u *)&g_1492d8590 = (void *)&g_1492d8578;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d85d8;
    *(ptr_u *)&g_1492d85b0 = (void *)&g_1492d8598;
    *(ptr_u *)&g_1492d85d0 = (void *)&g_1492d85b8;
    atexit(sub_143c594d0);
    *(uint64_u *)&g_1492d9978 = 600;
    atexit(sub_143c594e0);
    *(uint64_u *)&g_1492dac40 = 600;
    atexit(sub_143c594f0);
    *(uint64_u *)&g_1492daea0 = 25;
    atexit(sub_143c59500);
    *(uint64_u *)&g_1492daff0 = 0;
    *(uint32_u *)&g_1492daff8 = 0;
    *(uint8_t *)&g_1492dafe8 = 1;
    atexit(sub_143c59510);
    ((struct class_146538820 *)((struct class_146538820 *)&g_1492db000))->ctor();
    atexit(sub_143c59530);
    *(uint128_u *)&g_1492db018 = 0;
    atexit(sub_143c59540);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1492db028))->ctor(12, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1492db028 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1492db028)));
    *(ptr_u *)&g_1492db028 = (void *)&g_146186898;
    atexit(sub_143c59580);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492db060 = 0;
    *(ptr_u *)&g_1492db068 = (void *)sub_140004380;
    *(ptr_u *)&g_1492db080 = (void *)sub_145a89520;
    *(ptr_u *)&g_1492db090 = (void *)sub_145a89590;
    *(ptr_u *)&g_1492db070 = (void *)sub_145dabed0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492db090;
    *(ptr_u *)&g_1492db088 = (void *)&g_1492db070;
    *(uint64_u *)&g_1492db078 = v4;
    *(ptr_u *)&g_1492db098 = (void *)&g_1492db080;
    ((struct class_146538850 *)((struct class_146538850 *)&g_14a02df20))->ctor();
    atexit(sub_143c59610);
    *(uint32_u *)&g_1492db140 = 0;
    *(uint32_u *)&g_1492db228 = 0;
    *(uint64_u *)&g_1492db220 = 0;
    *(v256_u *)&g_1492db1b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492db150 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492db170 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492db190 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492db1bc = v256(0, 0, 0, 0);
    atexit(sub_143c59620);
    *(uint64_u *)&g_1492db250 = 0;
    *(uint64_u *)&g_1492db240 = 0;
    *(uint64_u *)&g_1492db260 = 0;
    *(uint64_u *)&g_1492db230 = 0;
    *(ptr_u *)&g_1492db258 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492db248 = (void *)sub_140004380;
    *(ptr_u *)&g_1492db238 = (void *)sub_140004380;
    *(ptr_u *)&g_1492db2a0 = (void *)sub_145a3ae70;
    *(ptr_u *)&g_1492db270 = (void *)sub_145a3afc0;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492db268 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492db280 = (void *)sub_145a3af50;
    *(ptr_u *)&g_1492db288 = (void *)&g_1492db270;
    *(ptr_u *)&g_1492db290 = (void *)sub_145a3aee0;
    *(ptr_u *)&g_1492db2a8 = (void *)&g_1492db290;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492db2a0;
    *(uint64_u *)&g_1492db278 = v5;
    *(ptr_u *)&g_1492db298 = (void *)&g_1492db280;
    return (uint64_t)&g_1492db290;
}
