#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0d090.h"

int32_t sub_145dd3c20(void)
{
    *(ptr_u *)&g_14993fdb0 = (void *)&g_14993fdb8;
    *(uint64_u *)&g_14993fda8 = 8;
    *(ptr_u *)&g_14993fe40 = (void *)&g_14993fe48;
    *(uint64_u *)&g_14993fe38 = 8;
    *(ptr_u *)&g_14993fed0 = (void *)&g_14993fed8;
    *(uint64_u *)&g_14993fec8 = 32;
    *(uint128_u *)&g_1499400d8 = 0;
    *(ptr_u *)&g_14993fda0 = (void *)&g_146562250;
    return atexit(sub_143f20450);
}
