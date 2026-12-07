#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda2f0.h"
#include "americas/src/sub_story/game/network/network_143f00850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda2f0(void)
{
    *(ptr_u *)&g_1499700c8 = (void *)&g_1499700d0;
    *(uint64_u *)&g_1499700c0 = 8;
    *(ptr_u *)&g_149970158 = (void *)&g_149970160;
    *(uint64_u *)&g_149970150 = 8;
    *(ptr_u *)&g_1499701e8 = (void *)&g_1499701f0;
    *(uint64_u *)&g_1499701e0 = 32;
    *(uint128_u *)&g_1499703f0 = 0;
    *(ptr_u *)&g_1499700b8 = (void *)&g_146566940;
    return atexit(sub_143f00850);
}
