#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6070.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14b30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0bff0.h"

int32_t sub_145dd6070(void)
{
    *(ptr_u *)&g_149950e08 = (void *)&g_149950e10;
    *(uint64_u *)&g_149950e00 = 8;
    *(ptr_u *)&g_149950e98 = (void *)&g_149950ea0;
    *(uint64_u *)&g_149950e90 = 8;
    *(ptr_u *)&g_149950f28 = (void *)&g_149950f30;
    *(uint64_u *)&g_149950f20 = 32;
    *(uint128_u *)&g_149951130 = 0;
    *(ptr_u *)&g_149950df8 = (void *)&g_146563de0;
    return atexit(sub_143f14b30);
}
