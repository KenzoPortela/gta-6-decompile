#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f209c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03520.h"

int32_t sub_145dd3ad0(void)
{
    *(ptr_u *)&g_14993f3d8 = (void *)&g_14993f3e0;
    *(uint64_u *)&g_14993f3d0 = 8;
    *(ptr_u *)&g_14993f468 = (void *)&g_14993f470;
    *(uint64_u *)&g_14993f460 = 8;
    *(ptr_u *)&g_14993f4f8 = (void *)&g_14993f500;
    *(uint64_u *)&g_14993f4f0 = 32;
    *(uint128_u *)&g_14993f700 = 0;
    *(ptr_u *)&g_14993f3c8 = (void *)&g_146562160;
    return atexit(sub_143f209c0);
}
