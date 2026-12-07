#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd30c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f24740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04930.h"

int32_t sub_145dd30c0(void)
{
    *(ptr_u *)&g_14993a860 = (void *)&g_14993a868;
    *(uint64_u *)&g_14993a858 = 8;
    *(ptr_u *)&g_14993a8f0 = (void *)&g_14993a8f8;
    *(uint64_u *)&g_14993a8e8 = 8;
    *(ptr_u *)&g_14993a980 = (void *)&g_14993a988;
    *(uint64_u *)&g_14993a978 = 32;
    *(uint128_u *)&g_14993ab88 = 0;
    *(ptr_u *)&g_14993a850 = (void *)&g_146561940;
    return atexit(sub_143f24740);
}
