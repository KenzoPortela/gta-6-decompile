#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5740.h"
#include "americas/src/sub_story/game/frontend/frontend_143f17610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b350.h"

int32_t sub_145dd5740(void)
{
    *(ptr_u *)&g_14994c920 = (void *)&g_14994c928;
    *(uint64_u *)&g_14994c918 = 8;
    *(ptr_u *)&g_14994c9b0 = (void *)&g_14994c9b8;
    *(uint64_u *)&g_14994c9a8 = 8;
    *(ptr_u *)&g_14994ca40 = (void *)&g_14994ca48;
    *(uint64_u *)&g_14994ca38 = 32;
    *(uint128_u *)&g_14994cc48 = 0;
    *(ptr_u *)&g_14994c910 = (void *)&g_1465636e0;
    return atexit(sub_143f17610);
}
