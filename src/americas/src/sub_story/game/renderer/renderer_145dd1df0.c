#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2b4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10270.h"

int32_t sub_145dd1df0(void)
{
    *(ptr_u *)&g_149931b48 = (void *)&g_149931b50;
    *(uint64_u *)&g_149931b40 = 8;
    *(ptr_u *)&g_149931bd8 = (void *)&g_149931be0;
    *(uint64_u *)&g_149931bd0 = 8;
    *(ptr_u *)&g_149931c68 = (void *)&g_149931c70;
    *(uint64_u *)&g_149931c60 = 32;
    *(uint128_u *)&g_149931e70 = 0;
    *(ptr_u *)&g_149931b38 = (void *)&g_146560b30;
    return atexit(sub_143f2b4e0);
}
