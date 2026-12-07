#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0d170.h"

int32_t sub_145dd3c90(void)
{
    *(ptr_u *)&g_1499400f8 = (void *)&g_149940100;
    *(uint64_u *)&g_1499400f0 = 8;
    *(ptr_u *)&g_149940188 = (void *)&g_149940190;
    *(uint64_u *)&g_149940180 = 8;
    *(ptr_u *)&g_149940218 = (void *)&g_149940220;
    *(uint64_u *)&g_149940210 = 32;
    *(uint128_u *)&g_149940420 = 0;
    *(ptr_u *)&g_1499400e8 = (void *)&g_1465622a0;
    return atexit(sub_143f20280);
}
