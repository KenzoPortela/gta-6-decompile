#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e2a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ab1a40.h"

int32_t sub_145dd7570(void)
{
    *(ptr_u *)&g_14995ab88 = (void *)&g_14995ab90;
    *(uint64_u *)&g_14995ab80 = 8;
    *(ptr_u *)&g_14995ac18 = (void *)&g_14995ac20;
    *(uint64_u *)&g_14995ac10 = 8;
    *(ptr_u *)&g_14995aca8 = (void *)&g_14995acb0;
    *(uint64_u *)&g_14995aca0 = 32;
    *(uint128_u *)&g_14995aeb0 = 0;
    *(ptr_u *)&g_14995ab78 = (void *)&g_146564d40;
    return atexit(sub_143f0e2a0);
}
