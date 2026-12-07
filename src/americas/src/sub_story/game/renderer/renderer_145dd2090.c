#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2aa00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0ffd0.h"

int32_t sub_145dd2090(void)
{
    *(ptr_u *)&g_149932ef8 = (void *)&g_149932f00;
    *(uint64_u *)&g_149932ef0 = 8;
    *(ptr_u *)&g_149932f88 = (void *)&g_149932f90;
    *(uint64_u *)&g_149932f80 = 8;
    *(ptr_u *)&g_149933018 = (void *)&g_149933020;
    *(uint64_u *)&g_149933010 = 32;
    *(uint128_u *)&g_149933220 = 0;
    *(ptr_u *)&g_149932ee8 = (void *)&g_146560d30;
    return atexit(sub_143f2aa00);
}
