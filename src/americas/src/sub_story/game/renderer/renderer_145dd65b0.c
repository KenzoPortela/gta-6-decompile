#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd65b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f12950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c8b0.h"

int32_t sub_145dd65b0(void)
{
    *(ptr_u *)&g_149953568 = (void *)&g_149953570;
    *(uint64_u *)&g_149953560 = 8;
    *(ptr_u *)&g_1499535f8 = (void *)&g_149953600;
    *(uint64_u *)&g_1499535f0 = 8;
    *(ptr_u *)&g_149953688 = (void *)&g_149953690;
    *(uint64_u *)&g_149953680 = 32;
    *(uint128_u *)&g_149953890 = 0;
    *(ptr_u *)&g_149953558 = (void *)&g_1465641a0;
    return atexit(sub_143f12950);
}
