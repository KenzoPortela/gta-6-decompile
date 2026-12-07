#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/stats/stats_1404879b0.h"
#include "americas/src/sub_story/game/network/network_14522dd90.h"

uint64_t sub_14522dd70(void)
{
    if (*(uint8_t *)(g_1477d8d10 + *(int32_u *)&g_14a210d14) == 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14522dd90)(16);
    }
    return 0;
}
