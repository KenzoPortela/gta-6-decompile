#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f28620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e9f0.h"

int32_t sub_145dd2560(void)
{
    *(ptr_u *)&g_149935310 = (void *)&g_149935318;
    *(uint64_u *)&g_149935308 = 8;
    *(ptr_u *)&g_1499353a0 = (void *)&g_1499353a8;
    *(uint64_u *)&g_149935398 = 8;
    *(ptr_u *)&g_149935430 = (void *)&g_149935438;
    *(uint64_u *)&g_149935428 = 32;
    *(uint128_u *)&g_149935638 = 0;
    *(ptr_u *)&g_149935300 = (void *)&g_146561100;
    return atexit(sub_143f28620);
}
