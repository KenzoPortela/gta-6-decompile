#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f207f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0ced0.h"

int32_t sub_145dd3b40(void)
{
    *(ptr_u *)&g_14993f720 = (void *)&g_14993f728;
    *(uint64_u *)&g_14993f718 = 8;
    *(ptr_u *)&g_14993f7b0 = (void *)&g_14993f7b8;
    *(uint64_u *)&g_14993f7a8 = 8;
    *(ptr_u *)&g_14993f840 = (void *)&g_14993f848;
    *(uint64_u *)&g_14993f838 = 32;
    *(uint128_u *)&g_14993fa48 = 0;
    *(ptr_u *)&g_14993f710 = (void *)&g_1465621b0;
    return atexit(sub_143f207f0);
}
