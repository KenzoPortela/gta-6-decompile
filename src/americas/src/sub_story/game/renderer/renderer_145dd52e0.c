#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd52e0.h"
#include "americas/src/sub_story/game/task/ai_143f18b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b0acd0.h"

int32_t sub_145dd52e0(void)
{
    *(ptr_u *)&g_14994a850 = (void *)&g_14994a858;
    *(uint64_u *)&g_14994a848 = 8;
    *(ptr_u *)&g_14994a8e0 = (void *)&g_14994a8e8;
    *(uint64_u *)&g_14994a8d8 = 8;
    *(ptr_u *)&g_14994a970 = (void *)&g_14994a978;
    *(uint64_u *)&g_14994a968 = 32;
    *(uint128_u *)&g_14994ab78 = 0;
    *(ptr_u *)&g_14994a840 = (void *)&g_1465633a0;
    return atexit(sub_143f18b70);
}
