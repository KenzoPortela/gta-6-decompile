#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd68c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0cd10.h"

int32_t sub_145dd68c0(void)
{
    *(ptr_u *)&g_149954c60 = (void *)&g_149954c68;
    *(uint64_u *)&g_149954c58 = 8;
    *(ptr_u *)&g_149954cf0 = (void *)&g_149954cf8;
    *(uint64_u *)&g_149954ce8 = 8;
    *(ptr_u *)&g_149954d80 = (void *)&g_149954d88;
    *(uint64_u *)&g_149954d78 = 32;
    *(uint128_u *)&g_149954f88 = 0;
    *(ptr_u *)&g_149954c50 = (void *)&g_1465643e0;
    return atexit(sub_143f11970);
}
