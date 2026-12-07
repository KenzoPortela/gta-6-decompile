#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda3d0.h"
#include "americas/src/sub_story/game/network/network_143f00430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda3d0(void)
{
    *(ptr_u *)&g_149970758 = (void *)&g_149970760;
    *(uint64_u *)&g_149970750 = 8;
    *(ptr_u *)&g_1499707e8 = (void *)&g_1499707f0;
    *(uint64_u *)&g_1499707e0 = 8;
    *(ptr_u *)&g_149970878 = (void *)&g_149970880;
    *(uint64_u *)&g_149970870 = 32;
    *(uint128_u *)&g_149970a80 = 0;
    *(ptr_u *)&g_149970748 = (void *)&g_1465669c0;
    return atexit(sub_143f00430);
}
