#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9a30.h"
#include "americas/src/sub_story/game/network/network_143f03190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9a30(void)
{
    *(ptr_u *)&g_14996bf28 = (void *)&g_14996bf30;
    *(uint64_u *)&g_14996bf20 = 8;
    *(ptr_u *)&g_14996bfb8 = (void *)&g_14996bfc0;
    *(uint64_u *)&g_14996bfb0 = 8;
    *(ptr_u *)&g_14996c048 = (void *)&g_14996c050;
    *(uint64_u *)&g_14996c040 = 32;
    *(uint128_u *)&g_14996c250 = 0;
    *(ptr_u *)&g_14996bf18 = (void *)&g_146566440;
    return atexit(sub_143f03190);
}
