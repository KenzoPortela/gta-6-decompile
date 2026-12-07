#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ee20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603fb0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"

uint64_t sub_14588ee20(void)
{
    return sub_14588ee30();
}

uint64_t sub_14588ee30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d58320;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d58320, sub_1457d7100);
        *(uint64_u *)&g_146d58153 = sub_140435740();
    }
    return (uint64_t)v1;
}
