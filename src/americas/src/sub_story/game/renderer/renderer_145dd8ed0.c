#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8ed0(void)
{
    *(ptr_u *)&g_1499669d8 = (void *)&g_1499669e0;
    *(uint64_u *)&g_1499669d0 = 8;
    *(ptr_u *)&g_149966a68 = (void *)&g_149966a70;
    *(uint64_u *)&g_149966a60 = 8;
    *(ptr_u *)&g_149966af8 = (void *)&g_149966b00;
    *(uint64_u *)&g_149966af0 = 32;
    *(uint128_u *)&g_149966d00 = 0;
    *(ptr_u *)&g_1499669c8 = (void *)&g_146565dc0;
    return atexit(sub_143f06730);
}
