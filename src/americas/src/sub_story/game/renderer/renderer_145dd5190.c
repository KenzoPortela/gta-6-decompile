#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5190.h"
#include "americas/src/sub_story/game/task/ai_143f190e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0ab10.h"

int32_t sub_145dd5190(void)
{
    *(ptr_u *)&g_149949e78 = (void *)&g_149949e80;
    *(uint64_u *)&g_149949e70 = 8;
    *(ptr_u *)&g_149949f08 = (void *)&g_149949f10;
    *(uint64_u *)&g_149949f00 = 8;
    *(ptr_u *)&g_149949f98 = (void *)&g_149949fa0;
    *(uint64_u *)&g_149949f90 = 32;
    *(uint128_u *)&g_14994a1a0 = 0;
    *(ptr_u *)&g_149949e68 = (void *)&g_1465632b0;
    return atexit(sub_143f190e0);
}
