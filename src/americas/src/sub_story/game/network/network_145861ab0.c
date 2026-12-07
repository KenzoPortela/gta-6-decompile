#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861ab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfd30.h"

uint64_t sub_145861ab0(void)
{
    return sub_145861ac0();
}

uint64_t sub_145861ac0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a81d70;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a81d70, sub_1407e13d0);
        *(uint64_u *)&g_146a81bf7 = sub_140435740();
        *(uint64_u *)&g_146a81cff = sub_140435740();
    }
    return (uint64_t)v1;
}
