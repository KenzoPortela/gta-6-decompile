#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3830.h"
#include "americas/src/sub_story/game/system/system_140ac1630.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6e850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f214a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e670.h"

int32_t sub_145dd3830(void)
{
    *(ptr_u *)&g_14993e028 = (void *)&g_14993e030;
    *(uint64_u *)&g_14993e020 = 8;
    *(ptr_u *)&g_14993e0b8 = (void *)&g_14993e0c0;
    *(uint64_u *)&g_14993e0b0 = 8;
    *(ptr_u *)&g_14993e148 = (void *)&g_14993e150;
    *(uint64_u *)&g_14993e140 = 32;
    *(uint128_u *)&g_14993e350 = 0;
    *(ptr_u *)&g_14993e018 = (void *)&g_146561f80;
    return atexit(sub_143f214a0);
}
