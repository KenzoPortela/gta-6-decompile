#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/physics/physics_144352a10.h"
#include "americas/src/sub_story/game/frontend/frontend_144352a60.h"
#include "americas/src/sub_story/game/frontend/frontend_144352aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144352ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144352af0.h"
#include "americas/src/sub_story/game/frontend/frontend_144352b20.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d75c0.h"

uint64_t sub_145a57d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdf448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdf448)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352a10)), ((uint64_t)(sub_144352a60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cdf3b1 = sub_145a57dc0();
        *(uint64_u *)&g_146cdf40d = sub_145a57dd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57dc0(void)
{
    return sub_145a57de0();
}

uint64_t sub_145a57dd0(void)
{
    return sub_145a57e30();
}

uint64_t sub_145a57de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdf2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdf2d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352af0)), ((uint64_t)(sub_144352b20)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdf368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdf368)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352aa0)), ((uint64_t)(sub_144352ad0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
