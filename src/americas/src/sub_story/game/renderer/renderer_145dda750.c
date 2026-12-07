#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda750.h"
#include "americas/src/sub_story/game/network/network_143eff3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda750(void)
{
    *(ptr_u *)&g_149972198 = (void *)&g_1499721a0;
    *(uint64_u *)&g_149972190 = 8;
    *(ptr_u *)&g_149972228 = (void *)&g_149972230;
    *(uint64_u *)&g_149972220 = 8;
    *(ptr_u *)&g_1499722b8 = (void *)&g_1499722c0;
    *(uint64_u *)&g_1499722b0 = 32;
    *(uint128_u *)&g_1499724c0 = 0;
    *(ptr_u *)&g_149972188 = (void *)&g_146566bc0;
    return atexit(sub_143eff3b0);
}
