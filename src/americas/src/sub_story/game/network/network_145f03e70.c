#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f03e70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac51b0.h"
#include "americas/src/sub_story/game/task/ai_145916e90.h"
#include "americas/src/sub_story/game/animation/animation_14592c990.h"
#include "americas/src/sub_story/game/stats/stats_145aa9190.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63b10.h"
#include "americas/src/sub_story/game/network/network_145dedc30.h"

uint64_t sub_145f03e70(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1499fd2c8 = (void *)sub_145b63b10;
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499fd2d0 = v1;
    *(uint64_u *)&g_1499fd2d8 = 0;
    *(uint64_u *)&g_1499fd2e8 = 0;
    *(ptr_u *)&g_1499fd2f0 = (void *)sub_140004380;
    *(uint64_u *)&g_1499fd308 = 0;
    *(uint64_u *)&g_1499fd318 = 0;
    *(uint64_u *)&g_1499fd328 = 0;
    *(ptr_u *)&g_1499fd2e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fd310 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fd320 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fd330 = (void *)sub_140004380;
    *(uint64_u *)&g_1499fd2f8 = 0;
    *(ptr_u *)&g_1499fd338 = (void *)sub_145aa9200;
    *(ptr_u *)&g_1499fd300 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fd340 = (void *)&g_1499fd2c8;
    *(ptr_u *)&g_1499fd348 = (void *)sub_145aa9190;
    *(ptr_u *)&g_1499fd350 = (void *)&g_1499fd338;
    *(ptr_u *)&g_1499fd378 = (void *)sub_145916ea0;
    *(ptr_u *)&g_1499fd368 = (void *)sub_141ac51b0;
    *(ptr_u *)&g_1499fd370 = (void *)&g_1499fd348;
    *(ptr_u *)&g_1499fd380 = (void *)&g_1499fd368;
    *(ptr_u *)&g_1499fd388 = (void *)sub_145dedc30;
    *(ptr_u *)&g_1499fd398 = (void *)sub_14592ca70;
    *(ptr_u *)&g_1499fd390 = (void *)&g_1499fd378;
    *(ptr_u *)&g_1499fd3a0 = (void *)&g_1499fd388;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499fd398;
    return (uint64_t)&g_1499fd378;
}
