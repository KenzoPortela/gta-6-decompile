#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6700.h"
#include "americas/src/sub_story/game/frontend/frontend_143f120b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04870.h"

int32_t sub_145dd6700(void)
{
    *(ptr_u *)&g_149953f40 = (void *)&g_149953f48;
    *(uint64_u *)&g_149953f38 = 8;
    *(ptr_u *)&g_149953fd0 = (void *)&g_149953fd8;
    *(uint64_u *)&g_149953fc8 = 8;
    *(ptr_u *)&g_149954060 = (void *)&g_149954068;
    *(uint64_u *)&g_149954058 = 32;
    *(uint128_u *)&g_149954268 = 0;
    *(ptr_u *)&g_149953f30 = (void *)&g_146564290;
    return atexit(sub_143f120b0);
}
