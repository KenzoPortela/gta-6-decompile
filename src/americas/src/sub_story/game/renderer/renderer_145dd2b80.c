#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f260b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f630.h"

int32_t sub_145dd2b80(void)
{
    *(ptr_u *)&g_149938100 = (void *)&g_149938108;
    *(uint64_u *)&g_1499380f8 = 8;
    *(ptr_u *)&g_149938190 = (void *)&g_149938198;
    *(uint64_u *)&g_149938188 = 8;
    *(ptr_u *)&g_149938220 = (void *)&g_149938228;
    *(uint64_u *)&g_149938218 = 32;
    *(uint128_u *)&g_149938428 = 0;
    *(ptr_u *)&g_1499380f0 = (void *)&g_146561580;
    return atexit(sub_143f260b0);
}
