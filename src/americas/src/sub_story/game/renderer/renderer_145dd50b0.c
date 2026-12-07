#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd50b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f199e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04510.h"

int32_t sub_145dd50b0(void)
{
    *(ptr_u *)&g_1499497e8 = (void *)&g_1499497f0;
    *(uint64_u *)&g_1499497e0 = 8;
    *(ptr_u *)&g_149949878 = (void *)&g_149949880;
    *(uint64_u *)&g_149949870 = 8;
    *(ptr_u *)&g_149949908 = (void *)&g_149949910;
    *(uint64_u *)&g_149949900 = 32;
    *(uint128_u *)&g_149949b10 = 0;
    *(ptr_u *)&g_1499497d8 = (void *)&g_146563210;
    return atexit(sub_143f199e0);
}
