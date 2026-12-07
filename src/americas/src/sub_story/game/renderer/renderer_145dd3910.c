#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f21100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b115b0.h"

int32_t sub_145dd3910(void)
{
    *(ptr_u *)&g_14993e6b8 = (void *)&g_14993e6c0;
    *(uint64_u *)&g_14993e6b0 = 8;
    *(ptr_u *)&g_14993e748 = (void *)&g_14993e750;
    *(uint64_u *)&g_14993e740 = 8;
    *(ptr_u *)&g_14993e7d8 = (void *)&g_14993e7e0;
    *(uint64_u *)&g_14993e7d0 = 32;
    *(uint128_u *)&g_14993e9e0 = 0;
    *(ptr_u *)&g_14993e6a8 = (void *)&g_146562020;
    return atexit(sub_143f21100);
}
