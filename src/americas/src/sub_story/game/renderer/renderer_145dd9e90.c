#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9e90.h"
#include "americas/src/sub_story/game/network/network_143f01cf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9e90(void)
{
    *(ptr_u *)&g_14996dff8 = (void *)&g_14996e000;
    *(uint64_u *)&g_14996dff0 = 8;
    *(ptr_u *)&g_14996e088 = (void *)&g_14996e090;
    *(uint64_u *)&g_14996e080 = 8;
    *(ptr_u *)&g_14996e118 = (void *)&g_14996e120;
    *(uint64_u *)&g_14996e110 = 32;
    *(uint128_u *)&g_14996e320 = 0;
    *(ptr_u *)&g_14996dfe8 = (void *)&g_1465666c0;
    return atexit(sub_143f01cf0);
}
