#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd37c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f218e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04a50.h"

int32_t sub_145dd37c0(void)
{
    *(ptr_u *)&g_14993dce0 = (void *)&g_14993dce8;
    *(uint64_u *)&g_14993dcd8 = 8;
    *(ptr_u *)&g_14993dd70 = (void *)&g_14993dd78;
    *(uint64_u *)&g_14993dd68 = 8;
    *(ptr_u *)&g_14993de00 = (void *)&g_14993de08;
    *(uint64_u *)&g_14993ddf8 = 32;
    *(uint128_u *)&g_14993e008 = 0;
    *(ptr_u *)&g_14993dcd0 = (void *)&g_146561f30;
    return atexit(sub_143f218e0);
}
