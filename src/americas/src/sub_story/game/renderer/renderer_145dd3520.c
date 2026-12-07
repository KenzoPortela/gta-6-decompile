#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f22910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b11070.h"

int32_t sub_145dd3520(void)
{
    *(ptr_u *)&g_14993c930 = (void *)&g_14993c938;
    *(uint64_u *)&g_14993c928 = 8;
    *(ptr_u *)&g_14993c9c0 = (void *)&g_14993c9c8;
    *(uint64_u *)&g_14993c9b8 = 8;
    *(ptr_u *)&g_14993ca50 = (void *)&g_14993ca58;
    *(uint64_u *)&g_14993ca48 = 32;
    *(uint128_u *)&g_14993cc58 = 0;
    *(ptr_u *)&g_14993c920 = (void *)&g_146561d30;
    return atexit(sub_143f22910);
}
