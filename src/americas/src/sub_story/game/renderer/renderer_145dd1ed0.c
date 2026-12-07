#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2b140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10f90.h"

int32_t sub_145dd1ed0(void)
{
    *(ptr_u *)&g_1499321d8 = (void *)&g_1499321e0;
    *(uint64_u *)&g_1499321d0 = 8;
    *(ptr_u *)&g_149932268 = (void *)&g_149932270;
    *(uint64_u *)&g_149932260 = 8;
    *(ptr_u *)&g_1499322f8 = (void *)&g_149932300;
    *(uint64_u *)&g_1499322f0 = 32;
    *(uint128_u *)&g_149932500 = 0;
    *(ptr_u *)&g_1499321c8 = (void *)&g_146560bf0;
    return atexit(sub_143f2b140);
}
