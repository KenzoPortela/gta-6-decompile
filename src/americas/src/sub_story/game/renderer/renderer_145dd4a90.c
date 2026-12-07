#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4a90.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04450.h"

int32_t sub_145dd4a90(void)
{
    *(ptr_u *)&g_1499469f8 = (void *)&g_149946a00;
    *(uint64_u *)&g_1499469f0 = 8;
    *(ptr_u *)&g_149946a88 = (void *)&g_149946a90;
    *(uint64_u *)&g_149946a80 = 8;
    *(ptr_u *)&g_149946b18 = (void *)&g_149946b20;
    *(uint64_u *)&g_149946b10 = 32;
    *(uint128_u *)&g_149946d20 = 0;
    *(ptr_u *)&g_1499469e8 = (void *)&g_146562d30;
    return atexit(sub_143f1b750);
}
