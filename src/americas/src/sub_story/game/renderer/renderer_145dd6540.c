#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6540.h"
#include "americas/src/sub_story/game/frontend/frontend_143f12b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c7d0.h"

int32_t sub_145dd6540(void)
{
    *(ptr_u *)&g_149953220 = (void *)&g_149953228;
    *(uint64_u *)&g_149953218 = 8;
    *(ptr_u *)&g_1499532b0 = (void *)&g_1499532b8;
    *(uint64_u *)&g_1499532a8 = 8;
    *(ptr_u *)&g_149953340 = (void *)&g_149953348;
    *(uint64_u *)&g_149953338 = 32;
    *(uint128_u *)&g_149953548 = 0;
    *(ptr_u *)&g_149953210 = (void *)&g_146564150;
    return atexit(sub_143f12b20);
}
