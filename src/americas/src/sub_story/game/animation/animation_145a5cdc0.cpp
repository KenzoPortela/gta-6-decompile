#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5cdc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d360.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_145aab550.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/camera/camera_145eef880.h"
#include "americas/src/sub_story/game/camera/camera_145eef890.h"

uint64_t sub_145a5cdc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc24c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc24c0)), ((uint64_t)(sub_145eef880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378d2c0)), ((uint64_t)(sub_145eef890)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc2443 = sub_145a5ce20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ce20(void)
{
    return sub_145a5ce30();
}

uint64_t sub_145a5ce30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc23a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc23a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378d330)), ((uint64_t)(sub_145aab550)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bc2334 = sub_145a5ce90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ce90(void)
{
    return sub_145a5cea0();
}

uint64_t sub_145a5cea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc20c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc20c0)), ((uint64_t)(sub_14378d360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
