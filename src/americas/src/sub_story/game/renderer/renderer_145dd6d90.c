#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f10410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08030.h"

int32_t sub_145dd6d90(void)
{
    *(ptr_u *)&g_149957078 = (void *)&g_149957080;
    *(uint64_u *)&g_149957070 = 8;
    *(ptr_u *)&g_149957108 = (void *)&g_149957110;
    *(uint64_u *)&g_149957100 = 8;
    *(ptr_u *)&g_149957198 = (void *)&g_1499571a0;
    *(uint64_u *)&g_149957190 = 32;
    *(uint128_u *)&g_1499573a0 = 0;
    *(ptr_u *)&g_149957068 = (void *)&g_146564770;
    return atexit(sub_143f10410);
}
