#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ebb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ab19e0.h"

int32_t sub_145dd7340(void)
{
    *(ptr_u *)&g_149959b20 = (void *)&g_149959b28;
    *(uint64_u *)&g_149959b18 = 8;
    *(ptr_u *)&g_149959bb0 = (void *)&g_149959bb8;
    *(uint64_u *)&g_149959ba8 = 8;
    *(ptr_u *)&g_149959c40 = (void *)&g_149959c48;
    *(uint64_u *)&g_149959c38 = 32;
    *(uint128_u *)&g_149959e48 = 0;
    *(ptr_u *)&g_149959b10 = (void *)&g_146564bb0;
    return atexit(sub_143f0ebb0);
}
