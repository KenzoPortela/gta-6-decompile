#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9020.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9020(void)
{
    *(ptr_u *)&g_1499673b0 = (void *)&g_1499673b8;
    *(uint64_u *)&g_1499673a8 = 8;
    *(ptr_u *)&g_149967440 = (void *)&g_149967448;
    *(uint64_u *)&g_149967438 = 8;
    *(ptr_u *)&g_1499674d0 = (void *)&g_1499674d8;
    *(uint64_u *)&g_1499674c8 = 32;
    *(uint128_u *)&g_1499676d8 = 0;
    *(ptr_u *)&g_1499673a0 = (void *)&g_146565e80;
    return atexit(sub_143f06100);
}
