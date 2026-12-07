#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd44e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e050.h"

int32_t sub_145dd44e0(void)
{
    *(ptr_u *)&g_149943f50 = (void *)&g_149943f58;
    *(uint64_u *)&g_149943f48 = 8;
    *(ptr_u *)&g_149943fe0 = (void *)&g_149943fe8;
    *(uint64_u *)&g_149943fd8 = 8;
    *(ptr_u *)&g_149944070 = (void *)&g_149944078;
    *(uint64_u *)&g_149944068 = 32;
    *(uint128_u *)&g_149944278 = 0;
    *(ptr_u *)&g_149943f40 = (void *)&g_1465628b0;
    return atexit(sub_143f1d4e0);
}
