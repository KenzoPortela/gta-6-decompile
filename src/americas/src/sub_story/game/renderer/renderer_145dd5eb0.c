#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f155e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0bd50.h"

int32_t sub_145dd5eb0(void)
{
    *(ptr_u *)&g_1499500e8 = (void *)&g_1499500f0;
    *(uint64_u *)&g_1499500e0 = 8;
    *(ptr_u *)&g_149950178 = (void *)&g_149950180;
    *(uint64_u *)&g_149950170 = 8;
    *(ptr_u *)&g_149950208 = (void *)&g_149950210;
    *(uint64_u *)&g_149950200 = 32;
    *(uint128_u *)&g_149950410 = 0;
    *(ptr_u *)&g_1499500d8 = (void *)&g_146563c50;
    return atexit(sub_143f155e0);
}
