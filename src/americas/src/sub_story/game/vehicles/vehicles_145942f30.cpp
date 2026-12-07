#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145942f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_143ed0440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff450.h"
#include "americas/src/sub_story/game/animation/animation_14596a720.h"

uint64_t sub_145942f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d8d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6d8d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed0440)), ((uint64_t)(sub_143ed0470)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6d6f5 = sub_145942fc0();
        *(uint64_u *)&g_146c6d751 = sub_14596a820();
        *(uint64_u *)&g_146c6d855 = sub_145942fc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ff450());
    }
    return (uint64_t)v1;
}

uint64_t sub_145942fc0(void)
{
    return sub_145942fd0();
}

uint64_t sub_145942fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d0a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6d0a8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed0ae0)), ((uint64_t)(sub_143ed0b10)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
