#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9790.h"
#include "americas/src/sub_story/game/network/network_143f03df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9790(void)
{
    *(ptr_u *)&g_14996ab78 = (void *)&g_14996ab80;
    *(uint64_u *)&g_14996ab70 = 8;
    *(ptr_u *)&g_14996ac08 = (void *)&g_14996ac10;
    *(uint64_u *)&g_14996ac00 = 8;
    *(ptr_u *)&g_14996ac98 = (void *)&g_14996aca0;
    *(uint64_u *)&g_14996ac90 = 32;
    *(uint128_u *)&g_14996aea0 = 0;
    *(ptr_u *)&g_14996ab68 = (void *)&g_1465662c0;
    return atexit(sub_143f03df0);
}
