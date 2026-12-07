#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5820.h"
#include "americas/src/sub_story/game/frontend/frontend_143f17270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04690.h"

int32_t sub_145dd5820(void)
{
    *(ptr_u *)&g_14994cfb0 = (void *)&g_14994cfb8;
    *(uint64_u *)&g_14994cfa8 = 8;
    *(ptr_u *)&g_14994d040 = (void *)&g_14994d048;
    *(uint64_u *)&g_14994d038 = 8;
    *(ptr_u *)&g_14994d0d0 = (void *)&g_14994d0d8;
    *(uint64_u *)&g_14994d0c8 = 32;
    *(uint128_u *)&g_14994d2d8 = 0;
    *(ptr_u *)&g_14994cfa0 = (void *)&g_146563780;
    return atexit(sub_143f17270);
}
