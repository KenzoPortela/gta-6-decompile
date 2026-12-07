#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9870.h"
#include "americas/src/sub_story/game/network/network_143f039d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9870(void)
{
    *(ptr_u *)&g_14996b208 = (void *)&g_14996b210;
    *(uint64_u *)&g_14996b200 = 8;
    *(ptr_u *)&g_14996b298 = (void *)&g_14996b2a0;
    *(uint64_u *)&g_14996b290 = 8;
    *(ptr_u *)&g_14996b328 = (void *)&g_14996b330;
    *(uint64_u *)&g_14996b320 = 32;
    *(uint128_u *)&g_14996b530 = 0;
    *(ptr_u *)&g_14996b1f8 = (void *)&g_146566340;
    return atexit(sub_143f039d0);
}
