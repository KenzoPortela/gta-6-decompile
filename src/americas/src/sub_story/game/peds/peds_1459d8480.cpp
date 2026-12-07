#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d8480.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_144289e50.h"
#include "americas/src/sub_story/game/camera/camera_144d946f0.h"
#include "americas/src/sub_story/game/camera/camera_144d94700.h"
#include "americas/src/sub_story/game/camera/camera_144d94730.h"
#include "americas/src/sub_story/game/camera/camera_144d94740.h"
#include "americas/src/sub_story/game/camera/camera_144d947f0.h"
#include "americas/src/sub_story/game/camera/camera_144d94800.h"
#include "americas/src/sub_story/game/camera/camera_144d94880.h"
#include "americas/src/sub_story/game/camera/camera_144d94890.h"
#include "americas/src/sub_story/game/camera/camera_144d948c0.h"
#include "americas/src/sub_story/game/camera/camera_144d948d0.h"
#include "americas/src/sub_story/game/peds/peds_1459be1b0.h"

uint64_t sub_1459d8480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfe930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfe930)), ((uint64_t)(sub_144d946f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d94700)), ((uint64_t)(sub_144d94730)), ((uint64_t)(sub_144d94740)));
        *(uint64_u *)&g_146dfe7bd = sub_1459d8500();
        *(uint64_u *)&g_146dfe819 = sub_1459d8500();
        *(uint64_u *)&g_146dfe8b5 = sub_1459d8510();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8500(void)
{
    return sub_1459d8520();
}

uint64_t sub_1459d8510(void)
{
    return sub_1459d85e0();
}

uint64_t sub_1459d8520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfe558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfe558)), ((uint64_t)(sub_144d94880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d94890)), ((uint64_t)(sub_144d948c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dfe4d9 = sub_1459d8580();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8580(void)
{
    return sub_1459d8590();
}

uint64_t sub_1459d8590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfe3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfe3d0)), ((uint64_t)(sub_144d948d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d85e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfe650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfe650)), ((uint64_t)(sub_144d947f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d94800)), ((uint64_t)(sub_144d94830)), ((uint64_t)(sub_144289e50)));
        *(uint64_u *)&g_146dfe611 = sub_1459be220();
    }
    return (uint64_t)v1;
}
