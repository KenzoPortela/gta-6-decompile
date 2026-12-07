#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd31a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f24020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10510.h"

int32_t sub_145dd31a0(void)
{
    *(ptr_u *)&g_14993aef0 = (void *)&g_14993aef8;
    *(uint64_u *)&g_14993aee8 = 8;
    *(ptr_u *)&g_14993af80 = (void *)&g_14993af88;
    *(uint64_u *)&g_14993af78 = 8;
    *(ptr_u *)&g_14993b010 = (void *)&g_14993b018;
    *(uint64_u *)&g_14993b008 = 32;
    *(uint128_u *)&g_14993b218 = 0;
    *(ptr_u *)&g_14993aee0 = (void *)&g_1465619e0;
    return atexit(sub_143f24020);
}
