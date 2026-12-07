#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596a720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_143ed0440.h"
#include "americas/src/sub_story/game/network/network_143ed1230.h"
#include "americas/src/sub_story/game/network/network_143ed1280.h"
#include "americas/src/sub_story/game/network/network_143ed1290.h"
#include "americas/src/sub_story/game/network/network_143ed1350.h"
#include "americas/src/sub_story/game/renderer/renderer_145774720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145942f30.h"

uint64_t sub_14596a720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d4c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6d4c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed07c0)), ((uint64_t)(sub_143ed0800)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6d44b = sub_14596a780();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a780(void)
{
    return sub_14596a790();
}

uint64_t sub_14596a790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d3c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6d3c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed08d0)), ((uint64_t)(sub_143ed0900)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6d0fd = sub_14596a810();
        *(uint64_u *)&g_146c6d1c1 = sub_145774720();
        *(uint64_u *)&g_146c6d261 = sub_14596a820();
        *(uint64_u *)&g_146c6d38d = sub_145942fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a810(void)
{
    return sub_14596a880();
}

uint64_t sub_14596a820(void)
{
    return sub_14596a830();
}

uint64_t sub_14596a830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6cc80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6cc80)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed1290)), ((uint64_t)(sub_143ed12d0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6cd00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6cd00)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed1230)), ((uint64_t)(sub_143ed1260)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
