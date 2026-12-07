#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3c250.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/text/text_1458d2820.h"
#include "americas/src/sub_story/game/stats/stats_145a11160.h"
#include "americas/src/sub_story/game/stats/stats_145aaa330.h"
#include "americas/src/sub_story/game/stats/stats_145ea4c20.h"
#include "americas/src/sub_story/game/stats/stats_145ea4c80.h"

uint64_t sub_145f3c250(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14abcd248 = 0;
    *(ptr_u *)&g_14abcd250 = (void *)sub_140004380;
    *(uint64_u *)&g_14abcd268 = 0;
    *(uint64_u *)&g_14abcd258 = 0;
    *(uint64_u *)&g_14abcd278 = 0;
    *(uint64_u *)&g_14abcd2a8 = 0;
    *(uint64_u *)&g_14abcd2b8 = 0;
    *(uint64_u *)&g_14abcd2c8 = 0;
    *(uint64_u *)&g_14abcd2d8 = 0;
    *(uint64_u *)&g_14abcd2e8 = 0;
    *(uint64_u *)&g_14abcd2f8 = 0;
    *(uint64_u *)&g_14abcd308 = 0;
    *(uint64_u *)&g_14abcd318 = 0;
    *(uint64_u *)&g_14abcd328 = 0;
    *(ptr_u *)&g_14abcd270 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd298 = (void *)sub_145ea4c20;
    *(ptr_u *)&g_14abcd330 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd260 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd280 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd2f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd288 = (void *)sub_1458d2820;
    *(ptr_u *)&g_14abcd340 = (void *)&g_14abcd298;
    *(ptr_u *)&g_14abcd338 = (void *)sub_145a11240;
    *(ptr_u *)&g_14abcd310 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd358 = (void *)sub_145a112e0;
    *(ptr_u *)&g_14abcd2a0 = (void *)&g_14abcd288;
    *(ptr_u *)&g_14abcd350 = (void *)&g_14abcd338;
    *(ptr_u *)&g_14abcd348 = (void *)sub_145a11290;
    *(uint64_u *)&g_14abcd290 = v1;
    *(ptr_u *)&g_14abcd368 = (void *)sub_145a11330;
    *(ptr_u *)&g_14abcd360 = (void *)&g_14abcd348;
    *(ptr_u *)&g_14abcd378 = (void *)sub_145a113f0;
    *(ptr_u *)&g_14abcd370 = (void *)&g_14abcd358;
    *(ptr_u *)&g_14abcd2b0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd2c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd2d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd2e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd380 = (void *)&g_14abcd368;
    *(ptr_u *)&g_14abcd398 = (void *)sub_145a11160;
    *(ptr_u *)&g_14abcd388 = (void *)sub_145a11380;
    *(ptr_u *)&g_14abcd390 = (void *)&g_14abcd378;
    *(ptr_u *)&g_14abcd300 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd3a0 = (void *)&g_14abcd388;
    *(ptr_u *)&g_14abcd3a8 = (void *)sub_145aaa3a0;
    *(ptr_u *)&g_14abcd3b8 = (void *)sub_145aaa330;
    *(ptr_u *)&g_14abcd3b0 = (void *)&g_14abcd398;
    *(ptr_u *)&g_14abcd320 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd3c0 = (void *)&g_14abcd3a8;
    *(ptr_u *)&g_14abcd3d8 = (void *)sub_145ea4c90;
    *(ptr_u *)&g_14abcd3c8 = (void *)sub_145ea4c80;
    *(ptr_u *)&g_14abcd3d0 = (void *)&g_14abcd3b8;
    *(ptr_u *)&g_14abcd3e8 = (void *)sub_145ea4ca0;
    *(ptr_u *)&g_14abcd3e0 = (void *)&g_14abcd3c8;
    *(ptr_u *)&g_14abcd3f8 = (void *)sub_145ea4cb0;
    *(ptr_u *)&g_14abcd3f0 = (void *)&g_14abcd3d8;
    *(ptr_u *)&g_14abcd400 = (void *)&g_14abcd3e8;
    *(ptr_u *)&g_14abcd418 = (void *)sub_145ea4cd0;
    *(ptr_u *)&g_14abcd408 = (void *)sub_145ea4cc0;
    *(ptr_u *)&g_14abcd410 = (void *)&g_14abcd3f8;
    *(ptr_u *)&g_14abcd428 = (void *)sub_145ea4ce0;
    *(ptr_u *)&g_14abcd438 = (void *)sub_145ea4cf0;
    *(ptr_u *)&g_14abcd420 = (void *)&g_14abcd408;
    *(ptr_u *)&g_14abcd430 = (void *)&g_14abcd418;
    *(ptr_u *)&g_14abcd440 = (void *)&g_14abcd428;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abcd438;
    return (uint64_t)&g_14abcd418;
}
