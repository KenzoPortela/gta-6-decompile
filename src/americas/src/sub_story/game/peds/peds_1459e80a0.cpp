#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e80a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/streaming/streaming_144950260.h"
#include "americas/src/sub_story/game/streaming/streaming_144950300.h"
#include "americas/src/sub_story/game/streaming/streaming_144950310.h"
#include "americas/src/sub_story/game/streaming/streaming_144950370.h"
#include "americas/src/sub_story/game/streaming/streaming_145e86290.h"

uint64_t sub_1459e80a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146daa0c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146daa0c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e86290)), ((uint64_t)(sub_144950260)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146da9f6c = sub_1459e8120();
        *(uint64_u *)&g_146daa043 = sub_1459e8120();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8120(void)
{
    return sub_1459e8130();
}

uint64_t sub_1459e8130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da9ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da9ee8)), ((uint64_t)(sub_144950300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144950310)), ((uint64_t)(sub_144950370)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
