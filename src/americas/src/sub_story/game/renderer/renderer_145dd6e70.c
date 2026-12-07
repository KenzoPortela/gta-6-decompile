#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ffa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b081f0.h"

int32_t sub_145dd6e70(void)
{
    *(ptr_u *)&g_149957708 = (void *)&g_149957710;
    *(uint64_u *)&g_149957700 = 8;
    *(ptr_u *)&g_149957798 = (void *)&g_1499577a0;
    *(uint64_u *)&g_149957790 = 8;
    *(ptr_u *)&g_149957828 = (void *)&g_149957830;
    *(uint64_u *)&g_149957820 = 32;
    *(uint128_u *)&g_149957a30 = 0;
    *(ptr_u *)&g_1499576f8 = (void *)&g_146564840;
    return atexit(sub_143f0ffa0);
}
