#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a950.h"

int32_t sub_145dd4fd0(void)
{
    *(ptr_u *)&g_149949158 = (void *)&g_149949160;
    *(uint64_u *)&g_149949150 = 8;
    *(ptr_u *)&g_1499491e8 = (void *)&g_1499491f0;
    *(uint64_u *)&g_1499491e0 = 8;
    *(ptr_u *)&g_149949278 = (void *)&g_149949280;
    *(uint64_u *)&g_149949270 = 32;
    *(uint128_u *)&g_149949480 = 0;
    *(ptr_u *)&g_149949148 = (void *)&g_146563160;
    return atexit(sub_143f19d80);
}
