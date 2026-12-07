#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6770.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0ca70.h"

int32_t sub_145dd6770(void)
{
    *(ptr_u *)&g_149954288 = (void *)&g_149954290;
    *(uint64_u *)&g_149954280 = 8;
    *(ptr_u *)&g_149954318 = (void *)&g_149954320;
    *(uint64_u *)&g_149954310 = 8;
    *(ptr_u *)&g_1499543a8 = (void *)&g_1499543b0;
    *(uint64_u *)&g_1499543a0 = 32;
    *(uint128_u *)&g_1499545b0 = 0;
    *(ptr_u *)&g_149954278 = (void *)&g_1465642f0;
    return atexit(sub_143f11ee0);
}
