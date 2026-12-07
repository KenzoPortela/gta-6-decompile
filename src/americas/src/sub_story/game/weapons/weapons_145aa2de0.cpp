#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2de0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"

uint64_t sub_145aa2de0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146843258;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146843258, sub_142206f00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142206f10, sub_142206f40, sub_142206f50);
        *(uint64_u *)&g_1468431d7 = sub_145aa2e40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa2e40(void)
{
    return sub_145aa2e50();
}

uint64_t sub_145aa2e50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146843160;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146843160, sub_142207190);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fab750, sub_1422071a0, sub_1421bdc40);
    }
    return (uint64_t)v1;
}
