#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5e40.h"
#include "americas/src/sub_story/game/frontend/frontend_143f157b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04750.h"

int32_t sub_145dd5e40(void)
{
    *(ptr_u *)&g_14994fda0 = (void *)&g_14994fda8;
    *(uint64_u *)&g_14994fd98 = 8;
    *(ptr_u *)&g_14994fe30 = (void *)&g_14994fe38;
    *(uint64_u *)&g_14994fe28 = 8;
    *(ptr_u *)&g_14994fec0 = (void *)&g_14994fec8;
    *(uint64_u *)&g_14994feb8 = 32;
    *(uint128_u *)&g_1499500c8 = 0;
    *(ptr_u *)&g_14994fd90 = (void *)&g_146563c00;
    return atexit(sub_143f157b0);
}
