#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f10170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08110.h"

int32_t sub_145dd6e00(void)
{
    *(ptr_u *)&g_1499573c0 = (void *)&g_1499573c8;
    *(uint64_u *)&g_1499573b8 = 8;
    *(ptr_u *)&g_149957450 = (void *)&g_149957458;
    *(uint64_u *)&g_149957448 = 8;
    *(ptr_u *)&g_1499574e0 = (void *)&g_1499574e8;
    *(uint64_u *)&g_1499574d8 = 32;
    *(uint128_u *)&g_1499576e8 = 0;
    *(ptr_u *)&g_1499573b0 = (void *)&g_1465647c0;
    return atexit(sub_143f10170);
}
