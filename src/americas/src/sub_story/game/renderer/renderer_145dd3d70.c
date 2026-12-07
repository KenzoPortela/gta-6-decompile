#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0d330.h"

int32_t sub_145dd3d70(void)
{
    *(ptr_u *)&g_149940788 = (void *)&g_149940790;
    *(uint64_u *)&g_149940780 = 8;
    *(ptr_u *)&g_149940818 = (void *)&g_149940820;
    *(uint64_u *)&g_149940810 = 8;
    *(ptr_u *)&g_1499408a8 = (void *)&g_1499408b0;
    *(uint64_u *)&g_1499408a0 = 32;
    *(uint128_u *)&g_149940ab0 = 0;
    *(ptr_u *)&g_149940778 = (void *)&g_146562340;
    return atexit(sub_143f1fee0);
}
