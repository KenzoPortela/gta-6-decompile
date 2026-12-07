#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20d80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/camera/camera_14264eed0.h"
#include "americas/src/sub_story/game/camera/camera_14264eee0.h"
#include "americas/src/sub_story/game/camera/camera_14264ef80.h"
#include "americas/src/sub_story/game/camera/camera_14264ef90.h"
#include "americas/src/sub_story/game/camera/camera_14264efa0.h"
#include "americas/src/sub_story/game/camera/camera_14264efb0.h"
#include "americas/src/sub_story/game/camera/camera_14264efe0.h"
#include "americas/src/sub_story/game/camera/camera_14264eff0.h"

uint64_t sub_145a20d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fd760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fd760)), ((uint64_t)(sub_14264eed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14264eee0)), ((uint64_t)(sub_14264ef10)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468fd611 = sub_145a20e00();
        *(uint64_u *)&g_1468fd66d = sub_145a20e10();
        *(uint64_u *)&g_1468fd6c9 = sub_145a20e20();
        *(uint64_u *)&g_1468fd725 = sub_145a20e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20e00(void)
{
    return sub_145a20e40();
}

uint64_t sub_145a20e10(void)
{
    return sub_145a20e90();
}

uint64_t sub_145a20e20(void)
{
    return sub_145a20ee0();
}

uint64_t sub_145a20e30(void)
{
    return sub_145a20f30();
}

uint64_t sub_145a20e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fd200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fd200)), ((uint64_t)(sub_14264eff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fd370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fd370)), ((uint64_t)(sub_14264efa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14264efb0)), ((uint64_t)(sub_14264efe0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fd468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fd468)), ((uint64_t)(sub_14264ef90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fd5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fd5b0)), ((uint64_t)(sub_14264ef80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
