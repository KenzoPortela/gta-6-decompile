#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8290.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a0f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8290(void)
{
    *(ptr_u *)&g_149960df8 = (void *)&g_149960e00;
    *(uint64_u *)&g_149960df0 = 8;
    *(ptr_u *)&g_149960e88 = (void *)&g_149960e90;
    *(uint64_u *)&g_149960e80 = 8;
    *(ptr_u *)&g_149960f18 = (void *)&g_149960f20;
    *(uint64_u *)&g_149960f10 = 32;
    *(uint128_u *)&g_149961120 = 0;
    *(ptr_u *)&g_149960de8 = (void *)&g_1465656c0;
    return atexit(sub_143f0a0f0);
}
