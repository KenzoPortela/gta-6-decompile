#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5270.h"
#include "americas/src/sub_story/game/task/ai_143f18d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04570.h"

int32_t sub_145dd5270(void)
{
    *(ptr_u *)&g_14994a508 = (void *)&g_14994a510;
    *(uint64_u *)&g_14994a500 = 8;
    *(ptr_u *)&g_14994a598 = (void *)&g_14994a5a0;
    *(uint64_u *)&g_14994a590 = 8;
    *(ptr_u *)&g_14994a628 = (void *)&g_14994a630;
    *(uint64_u *)&g_14994a620 = 32;
    *(uint128_u *)&g_14994a830 = 0;
    *(ptr_u *)&g_14994a4f8 = (void *)&g_146563350;
    return atexit(sub_143f18d40);
}
