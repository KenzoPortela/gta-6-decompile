#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a963c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/task/ai_142644160.h"
#include "americas/src/sub_story/game/task/ai_1426441a0.h"
#include "americas/src/sub_story/game/peds/peds_144ad4de0.h"
#include "americas/src/sub_story/game/peds/peds_144ad4df0.h"
#include "americas/src/sub_story/game/peds/peds_144ad4fc0.h"
#include "americas/src/sub_story/game/peds/peds_144ad4fd0.h"
#include "americas/src/sub_story/game/peds/peds_144ad5040.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"

uint64_t sub_145a963c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcc360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcc360)), ((uint64_t)(sub_144ad4de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644160)), ((uint64_t)(sub_1426441a0)), ((uint64_t)(sub_144ad4df0)));
        *(uint64_u *)&g_146dcc249 = sub_145a96490();
        *(uint64_u *)&g_146dcc2e5 = sub_145a964a0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x8244d7ac, &local_38);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a96490(void)
{
    return sub_145a964b0();
}

uint64_t sub_145a964a0(void)
{
    return sub_145a96500();
}

uint64_t sub_145a964b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcbf70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcbf70)), ((uint64_t)(sub_144ad5040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256c6a0)), ((uint64_t)(sub_14256c6d0)), ((uint64_t)(sub_14238b530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a96500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcc1f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcc1f8)), ((uint64_t)(sub_144ad4f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad4f50)), ((uint64_t)(sub_144ad4f80)), ((uint64_t)(sub_144ad4f90)));
        *(uint64_u *)&g_146dcc123 = sub_145a96560();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a96560(void)
{
    return sub_145a96570();
}

uint64_t sub_145a96570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcc0c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcc0c8)), ((uint64_t)(sub_144ad4fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad4fd0)), ((uint64_t)(sub_144ad5000)), ((uint64_t)(sub_1425c5730)));
        *(uint64_u *)&g_146dcbfbf = sub_141b108f0();
    }
    return (uint64_t)v1;
}
