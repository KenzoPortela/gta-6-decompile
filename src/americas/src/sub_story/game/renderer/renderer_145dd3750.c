#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f21ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b049f0.h"

int32_t sub_145dd3750(void)
{
    *(ptr_u *)&g_14993d998 = (void *)&g_14993d9a0;
    *(uint64_u *)&g_14993d990 = 8;
    *(ptr_u *)&g_14993da28 = (void *)&g_14993da30;
    *(uint64_u *)&g_14993da20 = 8;
    *(ptr_u *)&g_14993dab8 = (void *)&g_14993dac0;
    *(uint64_u *)&g_14993dab0 = 32;
    *(uint128_u *)&g_14993dcc0 = 0;
    *(ptr_u *)&g_14993d988 = (void *)&g_146561ee0;
    return atexit(sub_143f21ab0);
}
