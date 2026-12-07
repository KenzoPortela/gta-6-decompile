#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8f40.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8f40(void)
{
    *(ptr_u *)&g_149966d20 = (void *)&g_149966d28;
    *(uint64_u *)&g_149966d18 = 8;
    *(ptr_u *)&g_149966db0 = (void *)&g_149966db8;
    *(uint64_u *)&g_149966da8 = 8;
    *(ptr_u *)&g_149966e40 = (void *)&g_149966e48;
    *(uint64_u *)&g_149966e38 = 32;
    *(uint128_u *)&g_149967048 = 0;
    *(ptr_u *)&g_149966d10 = (void *)&g_146565e00;
    return atexit(sub_143f06520);
}
