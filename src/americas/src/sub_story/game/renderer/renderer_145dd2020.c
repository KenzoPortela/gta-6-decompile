#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2abd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f7f0.h"

int32_t sub_145dd2020(void)
{
    *(ptr_u *)&g_149932bb0 = (void *)&g_149932bb8;
    *(uint64_u *)&g_149932ba8 = 8;
    *(ptr_u *)&g_149932c40 = (void *)&g_149932c48;
    *(uint64_u *)&g_149932c38 = 8;
    *(ptr_u *)&g_149932cd0 = (void *)&g_149932cd8;
    *(uint64_u *)&g_149932cc8 = 32;
    *(uint128_u *)&g_149932ed8 = 0;
    *(ptr_u *)&g_149932ba0 = (void *)&g_146560ce0;
    return atexit(sub_143f2abd0);
}
