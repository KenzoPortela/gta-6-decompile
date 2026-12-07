#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0d6b0.h"

int32_t sub_145dd3fa0(void)
{
    *(ptr_u *)&g_1499417f0 = (void *)&g_1499417f8;
    *(uint64_u *)&g_1499417e8 = 8;
    *(ptr_u *)&g_149941880 = (void *)&g_149941888;
    *(uint64_u *)&g_149941878 = 8;
    *(ptr_u *)&g_149941910 = (void *)&g_149941918;
    *(uint64_u *)&g_149941908 = 32;
    *(uint128_u *)&g_149941b18 = 0;
    *(ptr_u *)&g_1499417e0 = (void *)&g_1465624f0;
    return atexit(sub_143f1f500);
}
