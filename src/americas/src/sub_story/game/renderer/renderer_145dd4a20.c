#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4a20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd9a0.h"

int32_t sub_145dd4a20(void)
{
    *(ptr_u *)&g_1499466b0 = (void *)&g_1499466b8;
    *(uint64_u *)&g_1499466a8 = 8;
    *(ptr_u *)&g_149946740 = (void *)&g_149946748;
    *(uint64_u *)&g_149946738 = 8;
    *(ptr_u *)&g_1499467d0 = (void *)&g_1499467d8;
    *(uint64_u *)&g_1499467c8 = 32;
    *(uint128_u *)&g_1499469d8 = 0;
    *(ptr_u *)&g_1499466a0 = (void *)&g_146562ce0;
    return atexit(sub_143f1b920);
}
