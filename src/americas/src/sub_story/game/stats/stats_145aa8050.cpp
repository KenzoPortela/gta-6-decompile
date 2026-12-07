#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa8050.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f690.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780c90.h"
#include "americas/src/sub_story/game/renderer/renderer_143780d20.h"
#include "americas/src/sub_story/game/renderer/renderer_143780d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/camera/camera_145eef3d0.h"
#include "americas/src/sub_story/game/camera/camera_145eef3e0.h"

uint64_t sub_145aa8050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc71f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc71f0)), ((uint64_t)(sub_145eef3d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143780c90)), ((uint64_t)(sub_145eef3e0)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc716f = sub_145aa80b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa80b0(void)
{
    return sub_145aa80c0();
}

uint64_t sub_145aa80c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc70f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc70f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143780d30)), ((uint64_t)(sub_145ad62a0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
