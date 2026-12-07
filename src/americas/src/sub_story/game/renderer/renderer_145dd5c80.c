#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5c80.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0bb90.h"

int32_t sub_145dd5c80(void)
{
    *(ptr_u *)&g_14994f080 = (void *)&g_14994f088;
    *(uint64_u *)&g_14994f078 = 8;
    *(ptr_u *)&g_14994f110 = (void *)&g_14994f118;
    *(uint64_u *)&g_14994f108 = 8;
    *(ptr_u *)&g_14994f1a0 = (void *)&g_14994f1a8;
    *(uint64_u *)&g_14994f198 = 32;
    *(uint128_u *)&g_14994f3a8 = 0;
    *(ptr_u *)&g_14994f070 = (void *)&g_146563ac0;
    return atexit(sub_143f15ef0);
}
