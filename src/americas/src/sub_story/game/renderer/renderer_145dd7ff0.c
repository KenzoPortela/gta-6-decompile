#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0ad50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd7ff0(void)
{
    *(ptr_u *)&g_14995fa48 = (void *)&g_14995fa50;
    *(uint64_u *)&g_14995fa40 = 8;
    *(ptr_u *)&g_14995fad8 = (void *)&g_14995fae0;
    *(uint64_u *)&g_14995fad0 = 8;
    *(ptr_u *)&g_14995fb68 = (void *)&g_14995fb70;
    *(uint64_u *)&g_14995fb60 = 32;
    *(uint128_u *)&g_14995fd70 = 0;
    *(ptr_u *)&g_14995fa38 = (void *)&g_146565540;
    return atexit(sub_143f0ad50);
}
