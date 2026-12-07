#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5890.h"
#include "americas/src/sub_story/game/frontend/frontend_143f170a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b510.h"

int32_t sub_145dd5890(void)
{
    *(ptr_u *)&g_14994d2f8 = (void *)&g_14994d300;
    *(uint64_u *)&g_14994d2f0 = 8;
    *(ptr_u *)&g_14994d388 = (void *)&g_14994d390;
    *(uint64_u *)&g_14994d380 = 8;
    *(ptr_u *)&g_14994d418 = (void *)&g_14994d420;
    *(uint64_u *)&g_14994d410 = 32;
    *(uint128_u *)&g_14994d620 = 0;
    *(ptr_u *)&g_14994d2e8 = (void *)&g_1465637d0;
    return atexit(sub_143f170a0);
}
