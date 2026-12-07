#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbb1b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141d2ece0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d2fdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d2fe60.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1810.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc18a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1930.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc19c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1a50.h"
#include "americas/src/sub_story/game/task/ai_14413b140.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145aa90d0.h"
#include "americas/src/sub_story/game/animation/animation_145b408a0.h"
#include "americas/src/sub_story/game/network/network_145dedac0.h"
#include "americas/src/sub_story/game/network/network_145dedad0.h"

int32_t sub_145bbb1b0(void)
{
    uint64_t v1, v2;
    struct s_145bbb1b0_32 *v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499fc920 = 0;
    *(ptr_u *)&g_1499fc928 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fc940 = (void *)sub_145aa90d0;
    *(uint64_u *)&g_1499fc958 = 0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499fc940;
    *(uint32_u *)&g_1499fc960 = 0;
    *(ptr_u *)&g_1499fc930 = (void *)sub_145aa9140;
    *(ptr_u *)&g_1499fc948 = (void *)&g_1499fc930;
    *(uint64_u *)&g_1499fc938 = v1;
    *(ptr_u *)&g_1499fc950 = (void *)&g_1465ad900;
    atexit(sub_14413b140);
    ((struct class_1465abdd0 *)((struct class_1465abdd0 *)&g_1499fc968))->ctor();
    atexit(sub_14413b160);
    *(uint64_u *)&g_1499fc988 = 127;
    *(uint64_u *)&g_1499fc980 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fc990 = 0;
    *(uint32_u *)&g_1499fc99c = 1000;
    ((struct class_1465abf60 *)((struct class_1465abf60 *)&g_1499fc9a0))->ctor();
    atexit(sub_14413b170);
    ((struct class_1465ac6e0 *)((struct class_1465ac6e0 *)&g_1499fca88))->ctor();
    atexit(sub_14413b180);
    ((struct class_1465ad000 *)((struct class_1465ad000 *)&g_1499fcac8))->ctor();
    atexit(sub_14413b190);
    ((struct class_1465ad1d0 *)((struct class_1465ad1d0 *)&g_1499fcb28))->ctor();
    atexit(sub_14413b1a0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499fcf58 = 0;
    *(uint32_u *)&g_1499fcf60 = 0;
    *(ptr_u *)&g_1499fcb40 = (void *)sub_145dedac0;
    *(ptr_u *)&g_1499fcb50 = (void *)sub_145dedad0;
    *(ptr_u *)&g_1499fcb60 = (void *)sub_145dedae0;
    *(uint128_u *)&g_1499fcf68 = 0;
    *(ptr_u *)&g_1499fcb58 = (void *)&g_1499fcb40;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499fcb70));
    *(ptr_u *)&g_14abce390 = (void *)&g_1499fcb60;
    *(uint64_u *)&g_1499fcb48 = v2;
    *(ptr_u *)&g_1499fcb68 = (void *)&g_1499fcb50;
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_145520620)(&g_1499fcf68, v3->f0xc_32, sub_145dedae0);
    }
    atexit(sub_14413b1b0);
    ((struct class_1465ad860 *)((struct class_1465ad860 *)&g_1499fcf80))->ctor();
    atexit(sub_14413b1f0);
    ((struct class_1465ad880 *)((struct class_1465ad880 *)&g_1499fd048))->ctor();
    atexit(sub_14413b200);
    ((struct class_1465ad8a0 *)((struct class_1465ad8a0 *)&g_1499fd0d8))->ctor();
    return atexit(sub_14413b210);
}
