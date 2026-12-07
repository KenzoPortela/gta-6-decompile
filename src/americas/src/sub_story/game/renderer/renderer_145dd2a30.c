#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f26620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f390.h"

int32_t sub_145dd2a30(void)
{
    *(ptr_u *)&g_149937728 = (void *)&g_149937730;
    *(uint64_u *)&g_149937720 = 8;
    *(ptr_u *)&g_1499377b8 = (void *)&g_1499377c0;
    *(uint64_u *)&g_1499377b0 = 8;
    *(ptr_u *)&g_149937848 = (void *)&g_149937850;
    *(uint64_u *)&g_149937840 = 32;
    *(uint128_u *)&g_149937a50 = 0;
    *(ptr_u *)&g_149937718 = (void *)&g_146561490;
    return atexit(sub_143f26620);
}
