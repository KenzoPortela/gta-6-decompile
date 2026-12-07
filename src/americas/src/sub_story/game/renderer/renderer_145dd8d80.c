#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8d80(void)
{
    *(ptr_u *)&g_149966000 = (void *)&g_149966008;
    *(uint64_u *)&g_149965ff8 = 8;
    *(ptr_u *)&g_149966090 = (void *)&g_149966098;
    *(uint64_u *)&g_149966088 = 8;
    *(ptr_u *)&g_149966120 = (void *)&g_149966128;
    *(uint64_u *)&g_149966118 = 32;
    *(uint128_u *)&g_149966328 = 0;
    *(ptr_u *)&g_149965ff0 = (void *)&g_146565d00;
    return atexit(sub_143f06d60);
}
