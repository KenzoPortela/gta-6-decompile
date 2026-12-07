#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5970.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16d00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b6d0.h"

int32_t sub_145dd5970(void)
{
    *(ptr_u *)&g_14994d988 = (void *)&g_14994d990;
    *(uint64_u *)&g_14994d980 = 8;
    *(ptr_u *)&g_14994da18 = (void *)&g_14994da20;
    *(uint64_u *)&g_14994da10 = 8;
    *(ptr_u *)&g_14994daa8 = (void *)&g_14994dab0;
    *(uint64_u *)&g_14994daa0 = 32;
    *(uint128_u *)&g_14994dcb0 = 0;
    *(ptr_u *)&g_14994d978 = (void *)&g_146563890;
    return atexit(sub_143f16d00);
}
