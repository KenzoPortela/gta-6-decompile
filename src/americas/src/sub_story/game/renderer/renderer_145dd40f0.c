#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd40f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0d950.h"

int32_t sub_145dd40f0(void)
{
    *(ptr_u *)&g_1499421c8 = (void *)&g_1499421d0;
    *(uint64_u *)&g_1499421c0 = 8;
    *(ptr_u *)&g_149942258 = (void *)&g_149942260;
    *(uint64_u *)&g_149942250 = 8;
    *(ptr_u *)&g_1499422e8 = (void *)&g_1499422f0;
    *(uint64_u *)&g_1499422e0 = 32;
    *(uint128_u *)&g_1499424f0 = 0;
    *(ptr_u *)&g_1499421b8 = (void *)&g_1465625e0;
    return atexit(sub_143f1e980);
}
