#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1da30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0df70.h"

int32_t sub_145dd4400(void)
{
    *(ptr_u *)&g_1499438c0 = (void *)&g_1499438c8;
    *(uint64_u *)&g_1499438b8 = 8;
    *(ptr_u *)&g_149943950 = (void *)&g_149943958;
    *(uint64_u *)&g_149943948 = 8;
    *(ptr_u *)&g_1499439e0 = (void *)&g_1499439e8;
    *(uint64_u *)&g_1499439d8 = 32;
    *(uint128_u *)&g_149943be8 = 0;
    *(ptr_u *)&g_1499438b0 = (void *)&g_146562810;
    return atexit(sub_143f1da30);
}
