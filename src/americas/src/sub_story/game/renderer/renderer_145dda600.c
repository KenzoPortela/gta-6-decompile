#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda600.h"
#include "americas/src/sub_story/game/network/network_143eff9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda600(void)
{
    *(ptr_u *)&g_1499717c0 = (void *)&g_1499717c8;
    *(uint64_u *)&g_1499717b8 = 8;
    *(ptr_u *)&g_149971850 = (void *)&g_149971858;
    *(uint64_u *)&g_149971848 = 8;
    *(ptr_u *)&g_1499718e0 = (void *)&g_1499718e8;
    *(uint64_u *)&g_1499718d8 = 32;
    *(uint128_u *)&g_149971ae8 = 0;
    *(ptr_u *)&g_1499717b0 = (void *)&g_146566b00;
    return atexit(sub_143eff9e0);
}
