#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c4e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141713b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/camera/camera_1433d69f0.h"
#include "americas/src/sub_story/game/camera/camera_1433d6a20.h"
#include "americas/src/sub_story/game/camera/camera_1433d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1433d6a60.h"
#include "americas/src/sub_story/game/camera/camera_1433d6a90.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11fc0.h"
#include "americas/src/sub_story/game/task/ai_145edbee0.h"

uint64_t sub_145a5c4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b220c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b220c8)), ((uint64_t)(sub_145edbee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1433d69f0)));
        *(uint64_u *)&g_146b2204b = sub_145a5c540();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c540(void)
{
    return sub_145a5c550();
}

uint64_t sub_145a5c550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b21fc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b21fc0)), ((uint64_t)(sub_1433d6a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d6a30)), ((uint64_t)(sub_141713b70)), ((uint64_t)(sub_1433d6a60)));
        *(uint64_u *)&g_146b21f19 = sub_145a5c5b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c5b0(void)
{
    return sub_145a5c5c0();
}

uint64_t sub_145a5c5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b21d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b21d98)), ((uint64_t)(sub_1433d6a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
