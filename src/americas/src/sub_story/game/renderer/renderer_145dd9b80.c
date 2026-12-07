#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9b80.h"
#include "americas/src/sub_story/game/network/network_143f02b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9b80(void)
{
    *(ptr_u *)&g_14996c900 = (void *)&g_14996c908;
    *(uint64_u *)&g_14996c8f8 = 8;
    *(ptr_u *)&g_14996c990 = (void *)&g_14996c998;
    *(uint64_u *)&g_14996c988 = 8;
    *(ptr_u *)&g_14996ca20 = (void *)&g_14996ca28;
    *(uint64_u *)&g_14996ca18 = 32;
    *(uint128_u *)&g_14996cc28 = 0;
    *(ptr_u *)&g_14996c8f0 = (void *)&g_146566500;
    return atexit(sub_143f02b60);
}
