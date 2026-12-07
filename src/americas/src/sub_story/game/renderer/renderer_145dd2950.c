#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f269c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f1d0.h"

int32_t sub_145dd2950(void)
{
    *(ptr_u *)&g_149937098 = (void *)&g_1499370a0;
    *(uint64_u *)&g_149937090 = 8;
    *(ptr_u *)&g_149937128 = (void *)&g_149937130;
    *(uint64_u *)&g_149937120 = 8;
    *(ptr_u *)&g_1499371b8 = (void *)&g_1499371c0;
    *(uint64_u *)&g_1499371b0 = 32;
    *(uint128_u *)&g_1499373c0 = 0;
    *(ptr_u *)&g_149937088 = (void *)&g_1465613f0;
    return atexit(sub_143f269c0);
}
