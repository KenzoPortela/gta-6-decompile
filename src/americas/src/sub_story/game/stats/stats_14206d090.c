#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14206d090.h"
#include "americas/src/sub_story/game/system/system_1403242e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"

int8_t sub_14206d090(void)
{
    if (*(uint32_u *)&g_14abb3364 != 0 || *(uint32_u *)&g_14ab90004 != 0 || *(uint32_u *)&g_14ab91274 != 0) {
        return 1;
    }
    return sub_140324300();
}
