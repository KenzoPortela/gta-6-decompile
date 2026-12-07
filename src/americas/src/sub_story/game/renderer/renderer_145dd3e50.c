#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fb40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abe020.h"

int32_t sub_145dd3e50(void)
{
    *(ptr_u *)&g_149940e18 = (void *)&g_149940e20;
    *(uint64_u *)&g_149940e10 = 8;
    *(ptr_u *)&g_149940ea8 = (void *)&g_149940eb0;
    *(uint64_u *)&g_149940ea0 = 8;
    *(ptr_u *)&g_149940f38 = (void *)&g_149940f40;
    *(uint64_u *)&g_149940f30 = 32;
    *(uint128_u *)&g_149941140 = 0;
    *(ptr_u *)&g_149940e08 = (void *)&g_1465623e0;
    return atexit(sub_143f1fb40);
}
