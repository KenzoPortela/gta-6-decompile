#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2a830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10890.h"

int32_t sub_145dd2100(void)
{
    *(ptr_u *)&g_149933240 = (void *)&g_149933248;
    *(uint64_u *)&g_149933238 = 8;
    *(ptr_u *)&g_1499332d0 = (void *)&g_1499332d8;
    *(uint64_u *)&g_1499332c8 = 8;
    *(ptr_u *)&g_149933360 = (void *)&g_149933368;
    *(uint64_u *)&g_149933358 = 32;
    *(uint128_u *)&g_149933568 = 0;
    *(ptr_u *)&g_149933230 = (void *)&g_146560d80;
    return atexit(sub_143f2a830);
}
