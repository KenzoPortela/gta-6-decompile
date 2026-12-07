#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f24ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ab1b00.h"

int32_t sub_145dd2fe0(void)
{
    *(ptr_u *)&g_14993a1d0 = (void *)&g_14993a1d8;
    *(uint64_u *)&g_14993a1c8 = 8;
    *(ptr_u *)&g_14993a260 = (void *)&g_14993a268;
    *(uint64_u *)&g_14993a258 = 8;
    *(ptr_u *)&g_14993a2f0 = (void *)&g_14993a2f8;
    *(uint64_u *)&g_14993a2e8 = 32;
    *(uint128_u *)&g_14993a4f8 = 0;
    *(ptr_u *)&g_14993a1c0 = (void *)&g_1465618a0;
    return atexit(sub_143f24ae0);
}
