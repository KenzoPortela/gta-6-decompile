#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd72d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ed80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ab1980.h"

int32_t sub_145dd72d0(void)
{
    *(ptr_u *)&g_1499597d8 = (void *)&g_1499597e0;
    *(uint64_u *)&g_1499597d0 = 8;
    *(ptr_u *)&g_149959868 = (void *)&g_149959870;
    *(uint64_u *)&g_149959860 = 8;
    *(ptr_u *)&g_1499598f8 = (void *)&g_149959900;
    *(uint64_u *)&g_1499598f0 = 32;
    *(uint128_u *)&g_149959b00 = 0;
    *(ptr_u *)&g_1499597c8 = (void *)&g_146564b60;
    return atexit(sub_143f0ed80);
}
