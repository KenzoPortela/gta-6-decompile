#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5f90.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0be30.h"

int32_t sub_145dd5f90(void)
{
    *(ptr_u *)&g_149950778 = (void *)&g_149950780;
    *(uint64_u *)&g_149950770 = 8;
    *(ptr_u *)&g_149950808 = (void *)&g_149950810;
    *(uint64_u *)&g_149950800 = 8;
    *(ptr_u *)&g_149950898 = (void *)&g_1499508a0;
    *(uint64_u *)&g_149950890 = 32;
    *(uint128_u *)&g_149950aa0 = 0;
    *(ptr_u *)&g_149950768 = (void *)&g_146563d40;
    return atexit(sub_143f14ed0);
}
