#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9950.h"
#include "americas/src/sub_story/game/network/network_143f035b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9950(void)
{
    *(ptr_u *)&g_14996b898 = (void *)&g_14996b8a0;
    *(uint64_u *)&g_14996b890 = 8;
    *(ptr_u *)&g_14996b928 = (void *)&g_14996b930;
    *(uint64_u *)&g_14996b920 = 8;
    *(ptr_u *)&g_14996b9b8 = (void *)&g_14996b9c0;
    *(uint64_u *)&g_14996b9b0 = 32;
    *(uint128_u *)&g_14996bbc0 = 0;
    *(ptr_u *)&g_14996b888 = (void *)&g_1465663c0;
    return atexit(sub_143f035b0);
}
