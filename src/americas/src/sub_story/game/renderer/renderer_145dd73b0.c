#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd73b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b089d0.h"

int32_t sub_145dd73b0(void)
{
    *(ptr_u *)&g_149959e68 = (void *)&g_149959e70;
    *(uint64_u *)&g_149959e60 = 8;
    *(ptr_u *)&g_149959ef8 = (void *)&g_149959f00;
    *(uint64_u *)&g_149959ef0 = 8;
    *(ptr_u *)&g_149959f88 = (void *)&g_149959f90;
    *(uint64_u *)&g_149959f80 = 32;
    *(uint128_u *)&g_14995a190 = 0;
    *(ptr_u *)&g_149959e58 = (void *)&g_146564c00;
    return atexit(sub_143f0e9e0);
}
