#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2a400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10eb0.h"

int32_t sub_145dd2170(void)
{
    *(ptr_u *)&g_149933588 = (void *)&g_149933590;
    *(uint64_u *)&g_149933580 = 8;
    *(ptr_u *)&g_149933618 = (void *)&g_149933620;
    *(uint64_u *)&g_149933610 = 8;
    *(ptr_u *)&g_1499336a8 = (void *)&g_1499336b0;
    *(uint64_u *)&g_1499336a0 = 32;
    *(uint128_u *)&g_1499338b0 = 0;
    *(ptr_u *)&g_149933578 = (void *)&g_146560dd0;
    return atexit(sub_143f2a400);
}
