#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f107b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02fe0.h"

int32_t sub_145dd6cb0(void)
{
    *(ptr_u *)&g_1499569e8 = (void *)&g_1499569f0;
    *(uint64_u *)&g_1499569e0 = 8;
    *(ptr_u *)&g_149956a78 = (void *)&g_149956a80;
    *(uint64_u *)&g_149956a70 = 8;
    *(ptr_u *)&g_149956b08 = (void *)&g_149956b10;
    *(uint64_u *)&g_149956b00 = 32;
    *(uint128_u *)&g_149956d10 = 0;
    *(ptr_u *)&g_1499569d8 = (void *)&g_1465646d0;
    return atexit(sub_143f107b0);
}
