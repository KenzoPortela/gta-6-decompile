#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7460.h"

uint64_t sub_145a25050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469486a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469486a0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c53f0)), ((uint64_t)(sub_1425c5450)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468bdfc3 = sub_145a250d0();
        *(uint64_u *)&g_1468be01f = sub_145a250e0();
        *(uint64_u *)&g_1468be0bb = sub_145a250f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a250d0(void)
{
    return sub_145a251a0();
}

uint64_t sub_145a250e0(void)
{
    return sub_145a25100();
}

uint64_t sub_145a250f0(void)
{
    return sub_145a25150();
}

uint64_t sub_145a25100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bda08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bda08)), ((uint64_t)(sub_1425c55e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bdb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bdb18)), ((uint64_t)(sub_1425c55c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a251a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bdf68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bdf68)), ((uint64_t)(sub_1425c5510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c5520)), ((uint64_t)(sub_1425c5550)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468bdeeb = sub_145a25200();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25200(void)
{
    return sub_145a25210();
}

uint64_t sub_145a25210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bdde0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bdde0)), ((uint64_t)(sub_1425c5560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
