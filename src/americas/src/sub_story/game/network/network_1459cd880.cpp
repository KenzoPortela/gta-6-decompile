#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cd880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f840.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141ac4d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c5880.h"
#include "americas/src/sub_story/game/frontend/setBarColor.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145853de0.h"
#include "americas/src/sub_story/game/audio/audio_145c9bab0.h"

uint64_t sub_1459cd880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146850f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146850f18)), ((uint64_t)(sub_1422cc190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c9bab0)), ((uint64_t)(sub_1422cc1a0)), ((uint64_t)(sub_1422c4b10)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cd8e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cd8e0(void)
{
    return sub_1459cd8f0();
}

uint64_t sub_1459cd8f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146852f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146852f48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ac4d90)), ((uint64_t)(sub_1422c5880)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145853de0());
    }
    return (uint64_t)v1;
}
