#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145878a30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f5a0.h"
#include "americas/src/sub_story/game/animation/animation_14067f640.h"
#include "americas/src/sub_story/game/animation/animation_14067f8b0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141776230.h"
#include "americas/src/sub_story/game/scene/scene_141fe87c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe87f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07a50.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07c00.h"
#include "americas/src/sub_story/game/control/control_145868e40.h"

uint64_t sub_145878a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a68420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a68420)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141776230)), ((uint64_t)(sub_142f07a50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a6820d = sub_145878ad0();
        *(uint64_u *)&g_146a68269 = sub_145878ad0();
        *(uint64_u *)&g_146a682c5 = sub_145878ad0();
        *(uint64_u *)&g_146a68321 = sub_145878ad0();
        *(uint64_u *)&g_146a6837d = sub_145878ad0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145878ae0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145878ad0(void)
{
    return sub_145878af0();
}

uint64_t sub_145878ae0(void)
{
    return sub_145878b50();
}

uint64_t sub_145878af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a68178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a68178)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe87c0)), ((uint64_t)(sub_141293c90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145878b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a67d80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a67d80)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe87f0)), ((uint64_t)(sub_142f07c00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868e40());
    }
    return (uint64_t)v1;
}
