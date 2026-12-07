#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e130.h"

int32_t sub_145dd4550(void)
{
    *(ptr_u *)&g_149944298 = (void *)&g_1499442a0;
    *(uint64_u *)&g_149944290 = 8;
    *(ptr_u *)&g_149944328 = (void *)&g_149944330;
    *(uint64_u *)&g_149944320 = 8;
    *(ptr_u *)&g_1499443b8 = (void *)&g_1499443c0;
    *(uint64_u *)&g_1499443b0 = 32;
    *(uint128_u *)&g_1499445c0 = 0;
    *(ptr_u *)&g_149944288 = (void *)&g_146562920;
    return atexit(sub_143f1d070);
}
