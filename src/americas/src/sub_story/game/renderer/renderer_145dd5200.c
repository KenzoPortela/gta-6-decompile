#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5200.h"
#include "americas/src/sub_story/game/task/ai_143f18f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0abf0.h"

int32_t sub_145dd5200(void)
{
    *(ptr_u *)&g_14994a1c0 = (void *)&g_14994a1c8;
    *(uint64_u *)&g_14994a1b8 = 8;
    *(ptr_u *)&g_14994a250 = (void *)&g_14994a258;
    *(uint64_u *)&g_14994a248 = 8;
    *(ptr_u *)&g_14994a2e0 = (void *)&g_14994a2e8;
    *(uint64_u *)&g_14994a2d8 = 32;
    *(uint128_u *)&g_14994a4e8 = 0;
    *(ptr_u *)&g_14994a1b0 = (void *)&g_146563300;
    return atexit(sub_143f18f10);
}
