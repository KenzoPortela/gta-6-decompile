#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6380.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13aa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c450.h"

int32_t sub_145dd6380(void)
{
    *(ptr_u *)&g_149952500 = (void *)&g_149952508;
    *(uint64_u *)&g_1499524f8 = 8;
    *(ptr_u *)&g_149952590 = (void *)&g_149952598;
    *(uint64_u *)&g_149952588 = 8;
    *(ptr_u *)&g_149952620 = (void *)&g_149952628;
    *(uint64_u *)&g_149952618 = 32;
    *(uint128_u *)&g_149952828 = 0;
    *(ptr_u *)&g_1499524f0 = (void *)&g_146564010;
    return atexit(sub_143f13aa0);
}
