#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9d40.h"
#include "americas/src/sub_story/game/network/network_143f02320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9d40(void)
{
    *(ptr_u *)&g_14996d620 = (void *)&g_14996d628;
    *(uint64_u *)&g_14996d618 = 8;
    *(ptr_u *)&g_14996d6b0 = (void *)&g_14996d6b8;
    *(uint64_u *)&g_14996d6a8 = 8;
    *(ptr_u *)&g_14996d740 = (void *)&g_14996d748;
    *(uint64_u *)&g_14996d738 = 32;
    *(uint128_u *)&g_14996d948 = 0;
    *(ptr_u *)&g_14996d610 = (void *)&g_146566600;
    return atexit(sub_143f02320);
}
