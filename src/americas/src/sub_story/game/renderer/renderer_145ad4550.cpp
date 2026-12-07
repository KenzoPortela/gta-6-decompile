#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4550.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b74f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144617690.h"
#include "americas/src/sub_story/game/streaming/streaming_1446177b0.h"
#include "americas/src/sub_story/game/audio/audio_144618470.h"
#include "americas/src/sub_story/game/vfx/vfx_1446184a0.h"
#include "americas/src/sub_story/game/scene/scene_14576efb0.h"

uint64_t sub_145ad4550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d45748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d45748)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617690)), ((uint64_t)(sub_1446176c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad45b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad45b0(void)
{
    return sub_145ad45c0();
}

uint64_t sub_145ad45c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43ac8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43ac8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618470)), ((uint64_t)(sub_1446184a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efb0());
    }
    return (uint64_t)v1;
}
