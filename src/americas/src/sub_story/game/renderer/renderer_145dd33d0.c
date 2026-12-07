#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10a50.h"

int32_t sub_145dd33d0(void)
{
    *(ptr_u *)&g_14993bf58 = (void *)&g_14993bf60;
    *(uint64_u *)&g_14993bf50 = 8;
    *(ptr_u *)&g_14993bfe8 = (void *)&g_14993bff0;
    *(uint64_u *)&g_14993bfe0 = 8;
    *(ptr_u *)&g_14993c078 = (void *)&g_14993c080;
    *(uint64_u *)&g_14993c070 = 32;
    *(uint128_u *)&g_14993c280 = 0;
    *(ptr_u *)&g_14993bf48 = (void *)&g_146561c20;
    return atexit(sub_143f23290);
}
