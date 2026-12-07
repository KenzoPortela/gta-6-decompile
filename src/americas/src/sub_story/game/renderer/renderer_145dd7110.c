#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f4c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08650.h"

int32_t sub_145dd7110(void)
{
    *(ptr_u *)&g_149958ab8 = (void *)&g_149958ac0;
    *(uint64_u *)&g_149958ab0 = 8;
    *(ptr_u *)&g_149958b48 = (void *)&g_149958b50;
    *(uint64_u *)&g_149958b40 = 8;
    *(ptr_u *)&g_149958bd8 = (void *)&g_149958be0;
    *(uint64_u *)&g_149958bd0 = 32;
    *(uint128_u *)&g_149958de0 = 0;
    *(ptr_u *)&g_149958aa8 = (void *)&g_146564a20;
    return atexit(sub_143f0f4c0);
}
