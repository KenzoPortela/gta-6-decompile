#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9b10.h"
#include "americas/src/sub_story/game/network/network_143f02d70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9b10(void)
{
    *(ptr_u *)&g_14996c5b8 = (void *)&g_14996c5c0;
    *(uint64_u *)&g_14996c5b0 = 8;
    *(ptr_u *)&g_14996c648 = (void *)&g_14996c650;
    *(uint64_u *)&g_14996c640 = 8;
    *(ptr_u *)&g_14996c6d8 = (void *)&g_14996c6e0;
    *(uint64_u *)&g_14996c6d0 = 32;
    *(uint128_u *)&g_14996c8e0 = 0;
    *(ptr_u *)&g_14996c5a8 = (void *)&g_1465664c0;
    return atexit(sub_143f02d70);
}
