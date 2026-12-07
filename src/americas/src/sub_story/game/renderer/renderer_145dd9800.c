#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9800.h"
#include "americas/src/sub_story/game/network/network_143f03be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9800(void)
{
    *(ptr_u *)&g_14996aec0 = (void *)&g_14996aec8;
    *(uint64_u *)&g_14996aeb8 = 8;
    *(ptr_u *)&g_14996af50 = (void *)&g_14996af58;
    *(uint64_u *)&g_14996af48 = 8;
    *(ptr_u *)&g_14996afe0 = (void *)&g_14996afe8;
    *(uint64_u *)&g_14996afd8 = 32;
    *(uint128_u *)&g_14996b1e8 = 0;
    *(ptr_u *)&g_14996aeb0 = (void *)&g_146566300;
    return atexit(sub_143f03be0);
}
