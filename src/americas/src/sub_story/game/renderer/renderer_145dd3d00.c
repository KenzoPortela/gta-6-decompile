#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f200b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0d250.h"

int32_t sub_145dd3d00(void)
{
    *(ptr_u *)&g_149940440 = (void *)&g_149940448;
    *(uint64_u *)&g_149940438 = 8;
    *(ptr_u *)&g_1499404d0 = (void *)&g_1499404d8;
    *(uint64_u *)&g_1499404c8 = 8;
    *(ptr_u *)&g_149940560 = (void *)&g_149940568;
    *(uint64_u *)&g_149940558 = 32;
    *(uint128_u *)&g_149940768 = 0;
    *(ptr_u *)&g_149940430 = (void *)&g_1465622f0;
    return atexit(sub_143f200b0);
}
