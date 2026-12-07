#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f22240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b11230.h"

int32_t sub_145dd3600(void)
{
    *(ptr_u *)&g_14993cfc0 = (void *)&g_14993cfc8;
    *(uint64_u *)&g_14993cfb8 = 8;
    *(ptr_u *)&g_14993d050 = (void *)&g_14993d058;
    *(uint64_u *)&g_14993d048 = 8;
    *(ptr_u *)&g_14993d0e0 = (void *)&g_14993d0e8;
    *(uint64_u *)&g_14993d0d8 = 32;
    *(uint128_u *)&g_14993d2e8 = 0;
    *(ptr_u *)&g_14993cfb0 = (void *)&g_146561df0;
    return atexit(sub_143f22240);
}
