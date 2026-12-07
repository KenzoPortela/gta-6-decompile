#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f24910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10190.h"

int32_t sub_145dd3050(void)
{
    *(ptr_u *)&g_14993a518 = (void *)&g_14993a520;
    *(uint64_u *)&g_14993a510 = 8;
    *(ptr_u *)&g_14993a5a8 = (void *)&g_14993a5b0;
    *(uint64_u *)&g_14993a5a0 = 8;
    *(ptr_u *)&g_14993a638 = (void *)&g_14993a640;
    *(uint64_u *)&g_14993a630 = 32;
    *(uint128_u *)&g_14993a840 = 0;
    *(ptr_u *)&g_14993a508 = (void *)&g_1465618f0;
    return atexit(sub_143f24910);
}
