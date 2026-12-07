#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0d790.h"

int32_t sub_145dd4010(void)
{
    *(ptr_u *)&g_149941b38 = (void *)&g_149941b40;
    *(uint64_u *)&g_149941b30 = 8;
    *(ptr_u *)&g_149941bc8 = (void *)&g_149941bd0;
    *(uint64_u *)&g_149941bc0 = 8;
    *(ptr_u *)&g_149941c58 = (void *)&g_149941c60;
    *(uint64_u *)&g_149941c50 = 32;
    *(uint128_u *)&g_149941e60 = 0;
    *(ptr_u *)&g_149941b28 = (void *)&g_146562540;
    return atexit(sub_143f1f010);
}
