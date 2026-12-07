#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0d5d0.h"

int32_t sub_145dd3f30(void)
{
    *(ptr_u *)&g_1499414a8 = (void *)&g_1499414b0;
    *(uint64_u *)&g_1499414a0 = 8;
    *(ptr_u *)&g_149941538 = (void *)&g_149941540;
    *(uint64_u *)&g_149941530 = 8;
    *(ptr_u *)&g_1499415c8 = (void *)&g_1499415d0;
    *(uint64_u *)&g_1499415c0 = 32;
    *(uint128_u *)&g_1499417d0 = 0;
    *(ptr_u *)&g_149941498 = (void *)&g_146562480;
    return atexit(sub_143f1f6d0);
}
