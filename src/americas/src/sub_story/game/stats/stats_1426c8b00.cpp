#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c8b00.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"

uint128_t class_14628bfd0::vf154()
{
    if (*(uint8_t *)&g_146a9c634 == 0) {
        return ((uint128_t)(sub_14060d3b0(this)));
    }
    return 0x3fc00000;
}
