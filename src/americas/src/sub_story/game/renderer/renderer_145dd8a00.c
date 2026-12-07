#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_143f07de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8a00(void)
{
    *(ptr_u *)&g_1499645c0 = (void *)&g_1499645c8;
    *(uint64_u *)&g_1499645b8 = 8;
    *(ptr_u *)&g_149964650 = (void *)&g_149964658;
    *(uint64_u *)&g_149964648 = 8;
    *(ptr_u *)&g_1499646e0 = (void *)&g_1499646e8;
    *(uint64_u *)&g_1499646d8 = 32;
    *(uint128_u *)&g_1499648e8 = 0;
    *(ptr_u *)&g_1499645b0 = (void *)&g_146565b00;
    return atexit(sub_143f07de0);
}
