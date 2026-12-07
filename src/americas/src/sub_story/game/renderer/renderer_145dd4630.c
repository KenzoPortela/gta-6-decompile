#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1cc00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e210.h"

int32_t sub_145dd4630(void)
{
    *(ptr_u *)&g_149944928 = (void *)&g_149944930;
    *(uint64_u *)&g_149944920 = 8;
    *(ptr_u *)&g_1499449b8 = (void *)&g_1499449c0;
    *(uint64_u *)&g_1499449b0 = 8;
    *(ptr_u *)&g_149944a48 = (void *)&g_149944a50;
    *(uint64_u *)&g_149944a40 = 32;
    *(uint128_u *)&g_149944c50 = 0;
    *(ptr_u *)&g_149944918 = (void *)&g_1465629f0;
    return atexit(sub_143f1cc00);
}
