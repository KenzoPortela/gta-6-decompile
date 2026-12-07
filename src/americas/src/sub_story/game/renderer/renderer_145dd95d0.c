#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd95d0.h"
#include "americas/src/sub_story/game/network/network_143f04630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd95d0(void)
{
    *(ptr_u *)&g_149969e58 = (void *)&g_149969e60;
    *(uint64_u *)&g_149969e50 = 8;
    *(ptr_u *)&g_149969ee8 = (void *)&g_149969ef0;
    *(uint64_u *)&g_149969ee0 = 8;
    *(ptr_u *)&g_149969f78 = (void *)&g_149969f80;
    *(uint64_u *)&g_149969f70 = 32;
    *(uint128_u *)&g_14996a180 = 0;
    *(ptr_u *)&g_149969e48 = (void *)&g_1465661c0;
    return atexit(sub_143f04630);
}
