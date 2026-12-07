#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a72620.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141347ed0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e43e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a20.h"

uint64_t sub_145a72620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae1b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae1b88)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e43e0)), ((uint64_t)(sub_1432e4420)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_146ae1b0f = sub_145a72690();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72690(void)
{
    return sub_145a726a0();
}

uint64_t sub_145a726a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae1a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae1a70)), ((uint64_t)(sub_1432e4980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1432e4990)));
        *(uint64_u *)&g_146ae19f5 = sub_145a72700();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72700(void)
{
    return sub_145a72710();
}

uint64_t sub_145a72710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae1980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae1980)), ((uint64_t)(sub_1432e4a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e4a20)), ((uint64_t)(sub_141347ed0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
