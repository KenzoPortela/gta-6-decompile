#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5d60.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abdc90.h"

int32_t sub_145dd5d60(void)
{
    *(ptr_u *)&g_14994f710 = (void *)&g_14994f718;
    *(uint64_u *)&g_14994f708 = 8;
    *(ptr_u *)&g_14994f7a0 = (void *)&g_14994f7a8;
    *(uint64_u *)&g_14994f798 = 8;
    *(ptr_u *)&g_14994f830 = (void *)&g_14994f838;
    *(uint64_u *)&g_14994f828 = 32;
    *(uint128_u *)&g_14994fa38 = 0;
    *(ptr_u *)&g_14994f700 = (void *)&g_146563b60;
    return atexit(sub_143f15b50);
}
