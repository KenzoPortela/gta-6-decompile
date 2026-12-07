#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f241f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10430.h"

int32_t sub_145dd3130(void)
{
    *(ptr_u *)&g_14993aba8 = (void *)&g_14993abb0;
    *(uint64_u *)&g_14993aba0 = 8;
    *(ptr_u *)&g_14993ac38 = (void *)&g_14993ac40;
    *(uint64_u *)&g_14993ac30 = 8;
    *(ptr_u *)&g_14993acc8 = (void *)&g_14993acd0;
    *(uint64_u *)&g_14993acc0 = 32;
    *(uint128_u *)&g_14993aed0 = 0;
    *(ptr_u *)&g_14993ab98 = (void *)&g_146561990;
    return atexit(sub_143f241f0);
}
