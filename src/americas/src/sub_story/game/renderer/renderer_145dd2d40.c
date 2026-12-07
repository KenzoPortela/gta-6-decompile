#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f258a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0fb70.h"

int32_t sub_145dd2d40(void)
{
    *(ptr_u *)&g_149938e20 = (void *)&g_149938e28;
    *(uint64_u *)&g_149938e18 = 8;
    *(ptr_u *)&g_149938eb0 = (void *)&g_149938eb8;
    *(uint64_u *)&g_149938ea8 = 8;
    *(ptr_u *)&g_149938f40 = (void *)&g_149938f48;
    *(uint64_u *)&g_149938f38 = 32;
    *(uint128_u *)&g_149939148 = 0;
    *(ptr_u *)&g_149938e10 = (void *)&g_1465616c0;
    return atexit(sub_143f258a0);
}
