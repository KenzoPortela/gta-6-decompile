#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145daa0b0.h"
#include "americas/src/sub_story/game/system/system_141e19cc0.h"
#include "americas/src/sub_story/game/peds/peds_143c03bf0.h"
#include "americas/src/sub_story/game/peds/peds_143c03c00.h"
#include "americas/src/sub_story/game/peds/peds_143c03c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145daa0b0(void)
{
    atexit(sub_143c03bf0);
    *(uint64_u *)&g_1492ac958 = 0;
    *(uint8_t *)&g_1492ac960 = 0;
    *(uint128_u *)&g_1492ac968 = 0;
    atexit(sub_143c03c00);
    *(uint128_u *)&g_1492ac980 = 0;
    return atexit(sub_143c03c10);
}
