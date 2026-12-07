#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fa30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b083b0.h"

int32_t sub_145dd6fc0(void)
{
    *(ptr_u *)&g_1499580e0 = (void *)&g_1499580e8;
    *(uint64_u *)&g_1499580d8 = 8;
    *(ptr_u *)&g_149958170 = (void *)&g_149958178;
    *(uint64_u *)&g_149958168 = 8;
    *(ptr_u *)&g_149958200 = (void *)&g_149958208;
    *(uint64_u *)&g_1499581f8 = 32;
    *(uint128_u *)&g_149958408 = 0;
    *(ptr_u *)&g_1499580d0 = (void *)&g_146564930;
    return atexit(sub_143f0fa30);
}
