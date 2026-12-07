#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd38a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f212d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0ebb0.h"

int32_t sub_145dd38a0(void)
{
    *(ptr_u *)&g_14993e370 = (void *)&g_14993e378;
    *(uint64_u *)&g_14993e368 = 8;
    *(ptr_u *)&g_14993e400 = (void *)&g_14993e408;
    *(uint64_u *)&g_14993e3f8 = 8;
    *(ptr_u *)&g_14993e490 = (void *)&g_14993e498;
    *(uint64_u *)&g_14993e488 = 32;
    *(uint128_u *)&g_14993e698 = 0;
    *(ptr_u *)&g_14993e360 = (void *)&g_146561fd0;
    return atexit(sub_143f212d0);
}
