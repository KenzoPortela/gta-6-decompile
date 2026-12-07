#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a60490.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_140e9def0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/script/script_142085b90.h"
#include "americas/src/sub_story/game/frontend/frontend_142085ba0.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145797e90.h"
#include "americas/src/sub_story/game/network/network_145efc240.h"

uint64_t sub_145a60490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c262d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c262d8)), ((uint64_t)(sub_145efc240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4e4d0)), ((uint64_t)(sub_143c4e510)), ((uint64_t)(sub_143c4e540)));
        *(uint64_u *)&g_146c2625f = sub_145a604f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a604f0(void)
{
    return sub_145a60500();
}

uint64_t sub_145a60500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c26400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c26400)), ((uint64_t)(sub_143c4ca50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4ca60)), ((uint64_t)(sub_140e9def0)), ((uint64_t)(sub_143c4ca90)));
        *(uint64_u *)&g_146c26382 = sub_145a60560();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a60560(void)
{
    return sub_145a60570();
}

uint64_t sub_145a60570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c26590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c26590)), ((uint64_t)(sub_143c4ca00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4ca10)), ((uint64_t)(sub_142085ba0)), ((uint64_t)(sub_143c4ca40)));
        *(uint64_u *)&g_146c264c5 = sub_145a605e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a605e0(void)
{
    return sub_145a605f0();
}

uint64_t sub_145a605f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c26628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c26628)), ((uint64_t)(sub_143c4c9b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4c9c0)), ((uint64_t)(sub_142085b90)), ((uint64_t)(sub_143c4c9f0)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(144), (uint64_t)(sub_143c4c9f0));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
