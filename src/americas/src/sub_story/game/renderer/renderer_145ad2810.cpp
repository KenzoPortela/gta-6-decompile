#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2810.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142301860.h"
#include "americas/src/sub_story/game/streaming/streaming_142301870.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018e0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d60.h"
#include "americas/src/sub_story/game/stats/stats_1457d31d0.h"
#include "americas/src/sub_story/game/audio/audio_145835930.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a73c0.h"

uint64_t sub_145ad2810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859050)), ((uint64_t)(sub_142301860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459a73c0)), ((uint64_t)(sub_142301870)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad2870());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad2870(void)
{
    return sub_145ad2880();
}

uint64_t sub_145ad2880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146858fc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146858fc8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145835930)), ((uint64_t)(sub_1423018e0)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d60());
    }
    return (uint64_t)v1;
}
