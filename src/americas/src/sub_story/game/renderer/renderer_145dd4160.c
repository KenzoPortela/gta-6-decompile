#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0da30.h"

int32_t sub_145dd4160(void)
{
    *(ptr_u *)&g_149942510 = (void *)&g_149942518;
    *(uint64_u *)&g_149942508 = 8;
    *(ptr_u *)&g_1499425a0 = (void *)&g_1499425a8;
    *(uint64_u *)&g_149942598 = 8;
    *(ptr_u *)&g_149942630 = (void *)&g_149942638;
    *(uint64_u *)&g_149942628 = 32;
    *(uint128_u *)&g_149942838 = 0;
    *(ptr_u *)&g_149942500 = (void *)&g_146562630;
    return atexit(sub_143f1e7b0);
}
