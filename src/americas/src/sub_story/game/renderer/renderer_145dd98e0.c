#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd98e0.h"
#include "americas/src/sub_story/game/network/network_143f037c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd98e0(void)
{
    *(ptr_u *)&g_14996b550 = (void *)&g_14996b558;
    *(uint64_u *)&g_14996b548 = 8;
    *(ptr_u *)&g_14996b5e0 = (void *)&g_14996b5e8;
    *(uint64_u *)&g_14996b5d8 = 8;
    *(ptr_u *)&g_14996b670 = (void *)&g_14996b678;
    *(uint64_u *)&g_14996b668 = 32;
    *(uint128_u *)&g_14996b878 = 0;
    *(ptr_u *)&g_14996b540 = (void *)&g_146566380;
    return atexit(sub_143f037c0);
}
