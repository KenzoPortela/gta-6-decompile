#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f22070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04990.h"

int32_t sub_145dd3670(void)
{
    *(ptr_u *)&g_14993d308 = (void *)&g_14993d310;
    *(uint64_u *)&g_14993d300 = 8;
    *(ptr_u *)&g_14993d398 = (void *)&g_14993d3a0;
    *(uint64_u *)&g_14993d390 = 8;
    *(ptr_u *)&g_14993d428 = (void *)&g_14993d430;
    *(uint64_u *)&g_14993d420 = 32;
    *(uint128_u *)&g_14993d630 = 0;
    *(ptr_u *)&g_14993d2f8 = (void *)&g_146561e40;
    return atexit(sub_143f22070);
}
