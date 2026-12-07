#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599abb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/physics/physics_1424ddf10.h"
#include "americas/src/sub_story/game/peds/peds_143808210.h"
#include "americas/src/sub_story/game/peds/peds_143808220.h"

uint64_t sub_14599abb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bca080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bca080)), ((uint64_t)(sub_143808210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1424ddf10)));
        *(uint64_u *)&g_146bca003 = sub_14599ac10();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599ac10(void)
{
    return sub_14599ac20();
}

uint64_t sub_14599ac20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc9fb8)), ((uint64_t)(sub_143808220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
