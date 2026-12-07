#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8610.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8610(void)
{
    *(ptr_u *)&g_149962838 = (void *)&g_149962840;
    *(uint64_u *)&g_149962830 = 8;
    *(ptr_u *)&g_1499628c8 = (void *)&g_1499628d0;
    *(uint64_u *)&g_1499628c0 = 8;
    *(ptr_u *)&g_149962958 = (void *)&g_149962960;
    *(uint64_u *)&g_149962950 = 32;
    *(uint128_u *)&g_149962b60 = 0;
    *(ptr_u *)&g_149962828 = (void *)&g_1465658c0;
    return atexit(sub_143f09070);
}
