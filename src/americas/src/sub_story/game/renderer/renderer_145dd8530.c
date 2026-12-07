#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8530.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8530(void)
{
    *(ptr_u *)&g_1499621a8 = (void *)&g_1499621b0;
    *(uint64_u *)&g_1499621a0 = 8;
    *(ptr_u *)&g_149962238 = (void *)&g_149962240;
    *(uint64_u *)&g_149962230 = 8;
    *(ptr_u *)&g_1499622c8 = (void *)&g_1499622d0;
    *(uint64_u *)&g_1499622c0 = 32;
    *(uint128_u *)&g_1499624d0 = 0;
    *(ptr_u *)&g_149962198 = (void *)&g_146565840;
    return atexit(sub_143f09490);
}
