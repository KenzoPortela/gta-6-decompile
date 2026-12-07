#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a87060.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_144348d60.h"
#include "americas/src/sub_story/game/audio/audio_144348db0.h"
#include "americas/src/sub_story/game/audio/audio_144348e60.h"
#include "americas/src/sub_story/game/audio/audio_144348ee0.h"
#include "americas/src/sub_story/game/scene/scene_144349800.h"
#include "americas/src/sub_story/game/scene/scene_144349830.h"
#include "americas/src/sub_story/game/scene/scene_144349850.h"
#include "americas/src/sub_story/game/scene/scene_144349880.h"
#include "americas/src/sub_story/game/scene/scene_1443498b0.h"
#include "americas/src/sub_story/game/task/ai_14595d180.h"

uint64_t sub_145a87060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce5698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce5698)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144348d60)), ((uint64_t)(sub_144348db0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce565b = sub_145a870d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595d180());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a870d0(void)
{
    return sub_145a870e0();
}

uint64_t sub_145a870e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5b90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5b90)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144349800)), ((uint64_t)(sub_144349830)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce4f6b = sub_145a87140();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a87140(void)
{
    return sub_145a87150();
}

uint64_t sub_145a87150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce4f20)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144349850)), ((uint64_t)(sub_144349880)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce4ec5, 0x8451f94f, 128, sub_140c10490);
    }
    return (uint64_t)v1;
}
