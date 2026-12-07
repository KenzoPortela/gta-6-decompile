#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd93a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f05080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd93a0(void)
{
    *(ptr_u *)&g_149968df0 = (void *)&g_149968df8;
    *(uint64_u *)&g_149968de8 = 8;
    *(ptr_u *)&g_149968e80 = (void *)&g_149968e88;
    *(uint64_u *)&g_149968e78 = 8;
    *(ptr_u *)&g_149968f10 = (void *)&g_149968f18;
    *(uint64_u *)&g_149968f08 = 32;
    *(uint128_u *)&g_149969118 = 0;
    *(ptr_u *)&g_149968de0 = (void *)&g_146566080;
    return atexit(sub_143f05080);
}
