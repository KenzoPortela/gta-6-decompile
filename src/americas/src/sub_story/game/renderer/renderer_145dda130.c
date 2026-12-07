#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda130.h"
#include "americas/src/sub_story/game/network/network_143f01090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda130(void)
{
    *(ptr_u *)&g_14996f3a8 = (void *)&g_14996f3b0;
    *(uint64_u *)&g_14996f3a0 = 8;
    *(ptr_u *)&g_14996f438 = (void *)&g_14996f440;
    *(uint64_u *)&g_14996f430 = 8;
    *(ptr_u *)&g_14996f4c8 = (void *)&g_14996f4d0;
    *(uint64_u *)&g_14996f4c0 = 32;
    *(uint128_u *)&g_14996f6d0 = 0;
    *(ptr_u *)&g_14996f398 = (void *)&g_146566840;
    return atexit(sub_143f01090);
}
