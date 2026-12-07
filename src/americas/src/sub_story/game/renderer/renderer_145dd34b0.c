#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd34b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f22ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10dd0.h"

int32_t sub_145dd34b0(void)
{
    *(ptr_u *)&g_14993c5e8 = (void *)&g_14993c5f0;
    *(uint64_u *)&g_14993c5e0 = 8;
    *(ptr_u *)&g_14993c678 = (void *)&g_14993c680;
    *(uint64_u *)&g_14993c670 = 8;
    *(ptr_u *)&g_14993c708 = (void *)&g_14993c710;
    *(uint64_u *)&g_14993c700 = 32;
    *(uint128_u *)&g_14993c910 = 0;
    *(ptr_u *)&g_14993c5d8 = (void *)&g_146561cc0;
    return atexit(sub_143f22ef0);
}
