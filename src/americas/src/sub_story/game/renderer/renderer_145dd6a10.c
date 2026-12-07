#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6a10.h"
#include "americas/src/sub_story/game/frontend/frontend_143f113c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b07af0.h"

int32_t sub_145dd6a10(void)
{
    *(ptr_u *)&g_149955638 = (void *)&g_149955640;
    *(uint64_u *)&g_149955630 = 8;
    *(ptr_u *)&g_1499556c8 = (void *)&g_1499556d0;
    *(uint64_u *)&g_1499556c0 = 8;
    *(ptr_u *)&g_149955758 = (void *)&g_149955760;
    *(uint64_u *)&g_149955750 = 32;
    *(uint128_u *)&g_149955960 = 0;
    *(ptr_u *)&g_149955628 = (void *)&g_1465644d0;
    return atexit(sub_143f113c0);
}
