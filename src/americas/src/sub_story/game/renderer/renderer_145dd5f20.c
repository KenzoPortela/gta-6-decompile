#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5f20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abddc0.h"

int32_t sub_145dd5f20(void)
{
    *(ptr_u *)&g_149950430 = (void *)&g_149950438;
    *(uint64_u *)&g_149950428 = 8;
    *(ptr_u *)&g_1499504c0 = (void *)&g_1499504c8;
    *(uint64_u *)&g_1499504b8 = 8;
    *(ptr_u *)&g_149950550 = (void *)&g_149950558;
    *(uint64_u *)&g_149950548 = 32;
    *(uint128_u *)&g_149950758 = 0;
    *(ptr_u *)&g_149950420 = (void *)&g_146563ca0;
    return atexit(sub_143f15340);
}
