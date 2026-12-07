#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f277b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0ef30.h"

int32_t sub_145dd2720(void)
{
    *(ptr_u *)&g_149936030 = (void *)&g_149936038;
    *(uint64_u *)&g_149936028 = 8;
    *(ptr_u *)&g_1499360c0 = (void *)&g_1499360c8;
    *(uint64_u *)&g_1499360b8 = 8;
    *(ptr_u *)&g_149936150 = (void *)&g_149936158;
    *(uint64_u *)&g_149936148 = 32;
    *(uint128_u *)&g_149936358 = 0;
    *(ptr_u *)&g_149936020 = (void *)&g_146561240;
    return atexit(sub_143f277b0);
}
