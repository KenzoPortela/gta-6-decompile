#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd29c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f267f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f2b0.h"

int32_t sub_145dd29c0(void)
{
    *(ptr_u *)&g_1499373e0 = (void *)&g_1499373e8;
    *(uint64_u *)&g_1499373d8 = 8;
    *(ptr_u *)&g_149937470 = (void *)&g_149937478;
    *(uint64_u *)&g_149937468 = 8;
    *(ptr_u *)&g_149937500 = (void *)&g_149937508;
    *(uint64_u *)&g_1499374f8 = 32;
    *(uint128_u *)&g_149937708 = 0;
    *(ptr_u *)&g_1499373d0 = (void *)&g_146561440;
    return atexit(sub_143f267f0);
}
