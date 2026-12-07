#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0cfb0.h"

int32_t sub_145dd3bb0(void)
{
    *(ptr_u *)&g_14993fa68 = (void *)&g_14993fa70;
    *(uint64_u *)&g_14993fa60 = 8;
    *(ptr_u *)&g_14993faf8 = (void *)&g_14993fb00;
    *(uint64_u *)&g_14993faf0 = 8;
    *(ptr_u *)&g_14993fb88 = (void *)&g_14993fb90;
    *(uint64_u *)&g_14993fb80 = 32;
    *(uint128_u *)&g_14993fd90 = 0;
    *(ptr_u *)&g_14993fa58 = (void *)&g_146562200;
    return atexit(sub_143f20620);
}
