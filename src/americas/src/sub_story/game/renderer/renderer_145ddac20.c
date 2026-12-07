#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddac20.h"
#include "americas/src/sub_story/game/network/network_143efdcc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145ddac20(void)
{
    *(ptr_u *)&g_1499745b0 = (void *)&g_1499745b8;
    *(uint64_u *)&g_1499745a8 = 8;
    *(ptr_u *)&g_149974640 = (void *)&g_149974648;
    *(uint64_u *)&g_149974638 = 8;
    *(ptr_u *)&g_1499746d0 = (void *)&g_1499746d8;
    *(uint64_u *)&g_1499746c8 = 32;
    *(uint128_u *)&g_1499748d8 = 0;
    *(ptr_u *)&g_1499745a0 = (void *)&g_146566e80;
    return atexit(sub_143efdcc0);
}
