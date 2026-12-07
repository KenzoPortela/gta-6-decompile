#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f230c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10b30.h"

int32_t sub_145dd3440(void)
{
    *(ptr_u *)&g_14993c2a0 = (void *)&g_14993c2a8;
    *(uint64_u *)&g_14993c298 = 8;
    *(ptr_u *)&g_14993c330 = (void *)&g_14993c338;
    *(uint64_u *)&g_14993c328 = 8;
    *(ptr_u *)&g_14993c3c0 = (void *)&g_14993c3c8;
    *(uint64_u *)&g_14993c3b8 = 32;
    *(uint128_u *)&g_14993c5c8 = 0;
    *(ptr_u *)&g_14993c290 = (void *)&g_146561c70;
    return atexit(sub_143f230c0);
}
