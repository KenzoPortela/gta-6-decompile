#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458dd620.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/network/network_1412d3a70.h"
#include "americas/src/sub_story/game/network/network_143e536c0.h"
#include "americas/src/sub_story/game/camera/camera_143e536f0.h"
#include "americas/src/sub_story/game/camera/camera_143e53700.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145abd8a0.h"

uint64_t sub_1458dd620(void)
{
    return sub_1458dd630();
}

uint64_t sub_1458dd630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72ef8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e536c0)), ((uint64_t)(sub_145abd8a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5b6a3 = sub_1458dd6a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dd6a0(void)
{
    return sub_1458dd6b0();
}

uint64_t sub_1458dd6b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5b3c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5b3c0)), ((uint64_t)(sub_143e536f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e53700)), ((uint64_t)(sub_143e53730)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
