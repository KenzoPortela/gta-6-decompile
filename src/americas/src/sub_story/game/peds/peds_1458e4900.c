#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458e4900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcf560.h"

uint64_t sub_1458e4900(void)
{
    return sub_1458e4910();
}

uint64_t sub_1458e4910(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a82978;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a82978, sub_1407e13d0);
        *(uint64_u *)&g_146a82909 = sub_140435740();
    }
    return (uint64_t)v1;
}
