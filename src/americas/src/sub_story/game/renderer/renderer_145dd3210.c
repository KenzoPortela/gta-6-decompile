#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23d00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b105f0.h"

int32_t sub_145dd3210(void)
{
    *(ptr_u *)&g_14993b238 = (void *)&g_14993b240;
    *(uint64_u *)&g_14993b230 = 8;
    *(ptr_u *)&g_14993b2c8 = (void *)&g_14993b2d0;
    *(uint64_u *)&g_14993b2c0 = 8;
    *(ptr_u *)&g_14993b358 = (void *)&g_14993b360;
    *(uint64_u *)&g_14993b350 = 32;
    *(uint128_u *)&g_14993b560 = 0;
    *(ptr_u *)&g_14993b228 = (void *)&g_146561a30;
    return atexit(sub_143f23d00);
}
