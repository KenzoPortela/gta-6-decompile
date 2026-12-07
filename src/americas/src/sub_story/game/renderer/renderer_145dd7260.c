#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ef50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b088f0.h"

int32_t sub_145dd7260(void)
{
    *(ptr_u *)&g_149959490 = (void *)&g_149959498;
    *(uint64_u *)&g_149959488 = 8;
    *(ptr_u *)&g_149959520 = (void *)&g_149959528;
    *(uint64_u *)&g_149959518 = 8;
    *(ptr_u *)&g_1499595b0 = (void *)&g_1499595b8;
    *(uint64_u *)&g_1499595a8 = 32;
    *(uint128_u *)&g_1499597b8 = 0;
    *(ptr_u *)&g_149959480 = (void *)&g_146564b10;
    return atexit(sub_143f0ef50);
}
