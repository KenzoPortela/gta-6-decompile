#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda7c0.h"
#include "americas/src/sub_story/game/network/network_143eff1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda7c0(void)
{
    *(ptr_u *)&g_1499724e0 = (void *)&g_1499724e8;
    *(uint64_u *)&g_1499724d8 = 8;
    *(ptr_u *)&g_149972570 = (void *)&g_149972578;
    *(uint64_u *)&g_149972568 = 8;
    *(ptr_u *)&g_149972600 = (void *)&g_149972608;
    *(uint64_u *)&g_1499725f8 = 32;
    *(uint128_u *)&g_149972808 = 0;
    *(ptr_u *)&g_1499724d0 = (void *)&g_146566c00;
    return atexit(sub_143eff1a0);
}
