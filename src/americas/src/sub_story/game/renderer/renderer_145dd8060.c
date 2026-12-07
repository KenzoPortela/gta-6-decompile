#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8060.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0ab40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8060(void)
{
    *(ptr_u *)&g_14995fd90 = (void *)&g_14995fd98;
    *(uint64_u *)&g_14995fd88 = 8;
    *(ptr_u *)&g_14995fe20 = (void *)&g_14995fe28;
    *(uint64_u *)&g_14995fe18 = 8;
    *(ptr_u *)&g_14995feb0 = (void *)&g_14995feb8;
    *(uint64_u *)&g_14995fea8 = 32;
    *(uint128_u *)&g_1499600b8 = 0;
    *(ptr_u *)&g_14995fd80 = (void *)&g_146565580;
    return atexit(sub_143f0ab40);
}
