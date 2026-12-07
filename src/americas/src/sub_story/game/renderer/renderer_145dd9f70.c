#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9f70.h"
#include "americas/src/sub_story/game/network/network_143f018d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9f70(void)
{
    *(ptr_u *)&g_14996e688 = (void *)&g_14996e690;
    *(uint64_u *)&g_14996e680 = 8;
    *(ptr_u *)&g_14996e718 = (void *)&g_14996e720;
    *(uint64_u *)&g_14996e710 = 8;
    *(ptr_u *)&g_14996e7a8 = (void *)&g_14996e7b0;
    *(uint64_u *)&g_14996e7a0 = 32;
    *(uint128_u *)&g_14996e9b0 = 0;
    *(ptr_u *)&g_14996e678 = (void *)&g_146566740;
    return atexit(sub_143f018d0);
}
