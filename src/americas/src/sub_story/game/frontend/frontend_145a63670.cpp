#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a63670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f7a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/animation/animation_141fbd8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45450.h"
#include "americas/src/sub_story/game/scene/scene_142a45490.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bc30.h"

uint64_t sub_145a63670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972ef8)), ((uint64_t)(class_14631a840__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a45690)), ((uint64_t)(sub_142a456f0)), ((uint64_t)(sub_142a45730)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a636d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a636d0(void)
{
    return sub_145a636e0();
}

uint64_t sub_145a636e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972ff8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fbd8b0)), ((uint64_t)(sub_142a45450)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a63740());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a63740(void)
{
    return sub_145a63750();
}

uint64_t sub_145a63750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972f78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972f78)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146972f3f = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(((uint64_t)(sub_14580bc30())));
    }
    return (uint64_t)v1;
}
