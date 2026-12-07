#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff450.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/network/network_143ed03c0.h"
#include "americas/src/sub_story/game/network/network_143ed0440.h"
#include "americas/src/sub_story/game/network/network_143ed13a0.h"
#include "americas/src/sub_story/game/network/network_143ed13d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc8d0.h"
#include "americas/src/sub_story/game/animation/animation_14596a720.h"

uint64_t sub_1458ff450(void)
{
    return sub_1458ff460();
}

uint64_t sub_1458ff460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6d650)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed0780)), ((uint64_t)(sub_143ed07b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6d577 = sub_1458ff4d0();
        *(uint64_u *)&g_146c6d5d3 = sub_14596a810();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff4d0(void)
{
    return sub_1458ff4e0();
}

uint64_t sub_1458ff4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6cab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6cab0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed13a0)), ((uint64_t)(sub_143ed13d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6ca37 = sub_1458fc8d0();
    }
    return (uint64_t)v1;
}
