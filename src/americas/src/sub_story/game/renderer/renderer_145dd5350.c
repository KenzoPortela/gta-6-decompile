#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5350.h"
#include "americas/src/sub_story/game/task/ai_143f189a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b045d0.h"

int32_t sub_145dd5350(void)
{
    *(ptr_u *)&g_14994ab98 = (void *)&g_14994aba0;
    *(uint64_u *)&g_14994ab90 = 8;
    *(ptr_u *)&g_14994ac28 = (void *)&g_14994ac30;
    *(uint64_u *)&g_14994ac20 = 8;
    *(ptr_u *)&g_14994acb8 = (void *)&g_14994acc0;
    *(uint64_u *)&g_14994acb0 = 32;
    *(uint128_u *)&g_14994aec0 = 0;
    *(ptr_u *)&g_14994ab88 = (void *)&g_1465633f0;
    return atexit(sub_143f189a0);
}
