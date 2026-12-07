#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2d60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140346a90.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/physics/physics_1429cb4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443518b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b200.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e50.h"
#include "americas/src/sub_story/game/script/script_1459b70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8460.h"

uint64_t sub_1459e2d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf300)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459b70b0)), ((uint64_t)(sub_1443518b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce0d7f = sub_1459e2dd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2e50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2dd0(void)
{
    return sub_1459e2de0();
}

uint64_t sub_1459e2de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d79750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d79750)), ((uint64_t)(sub_14478b1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb4e0)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146d795dd = sub_1459e2e50();
        *(uint64_u *)&g_146d79679 = sub_1459e2e50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2e50(void)
{
    return sub_1459e2e60();
}

uint64_t sub_1459e2e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d79588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d79588)), ((uint64_t)(sub_14478b200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_145cd8460)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
