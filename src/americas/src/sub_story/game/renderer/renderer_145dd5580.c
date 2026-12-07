#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5580.h"
#include "americas/src/sub_story/game/scene/scene_143f18090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b0b0.h"

int32_t sub_145dd5580(void)
{
    *(ptr_u *)&g_14994bc00 = (void *)&g_14994bc08;
    *(uint64_u *)&g_14994bbf8 = 8;
    *(ptr_u *)&g_14994bc90 = (void *)&g_14994bc98;
    *(uint64_u *)&g_14994bc88 = 8;
    *(ptr_u *)&g_14994bd20 = (void *)&g_14994bd28;
    *(uint64_u *)&g_14994bd18 = 32;
    *(uint128_u *)&g_14994bf28 = 0;
    *(ptr_u *)&g_14994bbf0 = (void *)&g_1465635a0;
    return atexit(sub_143f18090);
}
