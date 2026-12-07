#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0dbf0.h"

int32_t sub_145dd4240(void)
{
    *(ptr_u *)&g_149942ba0 = (void *)&g_149942ba8;
    *(uint64_u *)&g_149942b98 = 8;
    *(ptr_u *)&g_149942c30 = (void *)&g_149942c38;
    *(uint64_u *)&g_149942c28 = 8;
    *(ptr_u *)&g_149942cc0 = (void *)&g_149942cc8;
    *(uint64_u *)&g_149942cb8 = 32;
    *(uint128_u *)&g_149942ec8 = 0;
    *(ptr_u *)&g_149942b90 = (void *)&g_1465626d0;
    return atexit(sub_143f1e410);
}
