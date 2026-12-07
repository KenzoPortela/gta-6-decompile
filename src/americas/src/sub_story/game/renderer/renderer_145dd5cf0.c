#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15d20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0bc70.h"

int32_t sub_145dd5cf0(void)
{
    *(ptr_u *)&g_14994f3c8 = (void *)&g_14994f3d0;
    *(uint64_u *)&g_14994f3c0 = 8;
    *(ptr_u *)&g_14994f458 = (void *)&g_14994f460;
    *(uint64_u *)&g_14994f450 = 8;
    *(ptr_u *)&g_14994f4e8 = (void *)&g_14994f4f0;
    *(uint64_u *)&g_14994f4e0 = 32;
    *(uint128_u *)&g_14994f6f0 = 0;
    *(ptr_u *)&g_14994f3b8 = (void *)&g_146563b10;
    return atexit(sub_143f15d20);
}
