#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd39f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0cdf0.h"

int32_t sub_145dd39f0(void)
{
    *(ptr_u *)&g_14993ed48 = (void *)&g_14993ed50;
    *(uint64_u *)&g_14993ed40 = 8;
    *(ptr_u *)&g_14993edd8 = (void *)&g_14993ede0;
    *(uint64_u *)&g_14993edd0 = 8;
    *(ptr_u *)&g_14993ee68 = (void *)&g_14993ee70;
    *(uint64_u *)&g_14993ee60 = 32;
    *(uint128_u *)&g_14993f070 = 0;
    *(ptr_u *)&g_14993ed38 = (void *)&g_1465620c0;
    return atexit(sub_143f20d60);
}
