#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5900.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b5f0.h"

int32_t sub_145dd5900(void)
{
    *(ptr_u *)&g_14994d640 = (void *)&g_14994d648;
    *(uint64_u *)&g_14994d638 = 8;
    *(ptr_u *)&g_14994d6d0 = (void *)&g_14994d6d8;
    *(uint64_u *)&g_14994d6c8 = 8;
    *(ptr_u *)&g_14994d760 = (void *)&g_14994d768;
    *(uint64_u *)&g_14994d758 = 32;
    *(uint128_u *)&g_14994d968 = 0;
    *(ptr_u *)&g_14994d630 = (void *)&g_146563840;
    return atexit(sub_143f16ed0);
}
