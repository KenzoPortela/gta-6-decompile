#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5f6d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/camera/camera_144d93c30.h"
#include "americas/src/sub_story/game/camera/camera_144d93c40.h"
#include "americas/src/sub_story/game/camera/camera_144d93ca0.h"
#include "americas/src/sub_story/game/camera/camera_144d93cf0.h"
#include "americas/src/sub_story/game/camera/camera_144d93d00.h"
#include "americas/src/sub_story/game/camera/camera_144d93d50.h"

uint64_t sub_145a5f6d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfca18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfca18)), ((uint64_t)(sub_144d93c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_144d93c40)));
        *(uint64_u *)&g_146dfc99f = sub_145a5f730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5f730(void)
{
    return sub_145a5f740();
}

uint64_t sub_145a5f740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfc898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfc898)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d93ca0)), ((uint64_t)(sub_144d93cd0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a5f7a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5f7a0(void)
{
    return sub_145a5f7b0();
}

uint64_t sub_145a5f7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfc870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfc870)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d93d00)), ((uint64_t)(sub_144d93d30)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
