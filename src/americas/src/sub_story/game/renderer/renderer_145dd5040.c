#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5040.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19bb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145ab6140.h"

int32_t sub_145dd5040(void)
{
    *(ptr_u *)&g_1499494a0 = (void *)&g_1499494a8;
    *(uint64_u *)&g_149949498 = 8;
    *(ptr_u *)&g_149949530 = (void *)&g_149949538;
    *(uint64_u *)&g_149949528 = 8;
    *(ptr_u *)&g_1499495c0 = (void *)&g_1499495c8;
    *(uint64_u *)&g_1499495b8 = 32;
    *(uint128_u *)&g_1499497c8 = 0;
    *(ptr_u *)&g_149949490 = (void *)&g_1465631c0;
    return atexit(sub_143f19bb0);
}
