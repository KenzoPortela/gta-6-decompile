#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b3b70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1427d11b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d11e0.h"
#include "americas/src/sub_story/game/peds/peds_1427d11f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d12c0.h"
#include "americas/src/sub_story/game/physics/physics_145ebc050.h"

uint64_t sub_1459b3b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691bbe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691bbe0)), ((uint64_t)(sub_145ebc050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d11b0)), ((uint64_t)(sub_1427d11e0)), ((uint64_t)(sub_1427d11f0)));
        *(uint64_u *)&g_14691bad9 = sub_1459b3be0();
        *(uint64_u *)&g_14691bb5d = sub_1459b3be0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3be0(void)
{
    return sub_1459b3bf0();
}

uint64_t sub_1459b3bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691b9b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691b9b8)), ((uint64_t)(sub_1427d12c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
