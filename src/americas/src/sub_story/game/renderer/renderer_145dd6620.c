#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6620.h"
#include "americas/src/sub_story/game/frontend/frontend_143f12780.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abdef0.h"

int32_t sub_145dd6620(void)
{
    *(ptr_u *)&g_1499538b0 = (void *)&g_1499538b8;
    *(uint64_u *)&g_1499538a8 = 8;
    *(ptr_u *)&g_149953940 = (void *)&g_149953948;
    *(uint64_u *)&g_149953938 = 8;
    *(ptr_u *)&g_1499539d0 = (void *)&g_1499539d8;
    *(uint64_u *)&g_1499539c8 = 32;
    *(uint128_u *)&g_149953bd8 = 0;
    *(ptr_u *)&g_1499538a0 = (void *)&g_1465641f0;
    return atexit(sub_143f12780);
}
