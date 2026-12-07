#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa43a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/camera/camera_142651fb0.h"
#include "americas/src/sub_story/game/camera/camera_142651fc0.h"
#include "americas/src/sub_story/game/camera/camera_142651ff0.h"
#include "americas/src/sub_story/game/camera/camera_142652010.h"
#include "americas/src/sub_story/game/camera/camera_142652040.h"

uint64_t sub_145aa43a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fc610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fc610)), ((uint64_t)(sub_142651fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142651fc0)), ((uint64_t)(sub_142651ff0)), ((uint64_t)(sub_142652010)));
        *(uint64_u *)&g_1468fc595 = sub_145aa4400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa4400(void)
{
    return sub_145aa4410();
}

uint64_t sub_145aa4410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fb8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fb8c0)), ((uint64_t)(sub_142652040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
