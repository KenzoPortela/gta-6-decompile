#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9250.h"
#include "americas/src/sub_story/game/renderer/renderer_143f056b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9250(void)
{
    *(ptr_u *)&g_149968418 = (void *)&g_149968420;
    *(uint64_u *)&g_149968410 = 8;
    *(ptr_u *)&g_1499684a8 = (void *)&g_1499684b0;
    *(uint64_u *)&g_1499684a0 = 8;
    *(ptr_u *)&g_149968538 = (void *)&g_149968540;
    *(uint64_u *)&g_149968530 = 32;
    *(uint128_u *)&g_149968740 = 0;
    *(ptr_u *)&g_149968408 = (void *)&g_146565fc0;
    return atexit(sub_143f056b0);
}
