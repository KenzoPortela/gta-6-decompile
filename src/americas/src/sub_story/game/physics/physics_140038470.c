#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140038470.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

void sub_140038470(void)
{
    if (*(uint64_u *)&g_14a92d468 != 0) {
        sub_144e8abd0(&g_14a92d468);
        *(uint128_u *)&g_14a92d474 = 0;
        *(uint128_u *)&g_14a92d468 = 0;
        *(uint128_u *)&g_14a92d488 = 0;
        *(uint128_u *)&g_14a92d494 = 0;
        *(uint8_t *)&g_14a92d4a4 = 1;
    }
    return;
}
