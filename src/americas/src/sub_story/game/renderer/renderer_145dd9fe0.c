#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9fe0.h"
#include "americas/src/sub_story/game/network/network_143f016c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9fe0(void)
{
    *(ptr_u *)&g_14996e9d0 = (void *)&g_14996e9d8;
    *(uint64_u *)&g_14996e9c8 = 8;
    *(ptr_u *)&g_14996ea60 = (void *)&g_14996ea68;
    *(uint64_u *)&g_14996ea58 = 8;
    *(ptr_u *)&g_14996eaf0 = (void *)&g_14996eaf8;
    *(uint64_u *)&g_14996eae8 = 32;
    *(uint128_u *)&g_14996ecf8 = 0;
    *(ptr_u *)&g_14996e9c0 = (void *)&g_146566780;
    return atexit(sub_143f016c0);
}
