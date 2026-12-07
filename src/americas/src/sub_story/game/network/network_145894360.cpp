#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145894360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_14124c6f0.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/peds/peds_142c24fe0.h"
#include "americas/src/sub_story/game/physics/physics_143b9fac0.h"
#include "americas/src/sub_story/game/physics/physics_143b9fad0.h"
#include "americas/src/sub_story/game/physics/physics_143b9fae0.h"
#include "americas/src/sub_story/game/physics/physics_143b9fb10.h"
#include "americas/src/sub_story/game/physics/physics_143b9fb20.h"
#include "americas/src/sub_story/game/physics/physics_143b9fb30.h"
#include "americas/src/sub_story/game/stats/stats_145896fb0.h"
#include "americas/src/sub_story/game/stats/stats_145efa110.h"

uint64_t sub_145894360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1b7a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1b7a0)), ((uint64_t)(sub_145efa110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_143b9fac0)));
        *(uint64_u *)&g_146c1b723 = sub_1458943c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458943c0(void)
{
    return sub_1458943d0();
}

uint64_t sub_1458943d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1b6a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1b6a8)), ((uint64_t)(sub_143b9fad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b9fae0)), ((uint64_t)(sub_145896fb0)), ((uint64_t)(sub_143b9fb10)));
        *(uint64_u *)&g_146c1aed9 = sub_1458944d0();
        *(uint64_u *)&g_146c1af75 = sub_1458944d0();
        *(uint64_u *)&g_146c1b011 = sub_1458944d0();
        *(uint64_u *)&g_146c1b0ad = sub_1458944d0();
        *(uint64_u *)&g_146c1b149 = sub_1458944d0();
        *(uint64_u *)&g_146c1b1e5 = sub_1458944c0();
        *(uint64_u *)&g_146c1b281 = sub_1458944c0();
        *(uint64_u *)&g_146c1b31d = sub_1458944c0();
        *(uint64_u *)&g_146c1b3b9 = sub_1458944c0();
        *(uint64_u *)&g_146c1b455 = sub_1458944c0();
        *(uint64_u *)&g_146c1b4f1 = sub_1458944c0();
        *(uint64_u *)&g_146c1b58d = sub_1458944c0();
        *(uint64_u *)&g_146c1b629 = sub_1458944c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458944c0(void)
{
    return sub_1458944e0();
}

uint64_t sub_1458944d0(void)
{
    return sub_145894530();
}

uint64_t sub_1458944e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ae48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ae48)), ((uint64_t)(sub_143b9fb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145894530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ada0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ada0)), ((uint64_t)(sub_143b9fb30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24fe0)), ((uint64_t)(sub_14124c6f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
