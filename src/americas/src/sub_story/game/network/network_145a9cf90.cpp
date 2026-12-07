#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9cf90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_1443491d0.h"
#include "americas/src/sub_story/game/scene/scene_1443492a0.h"
#include "americas/src/sub_story/game/scene/scene_1443492b0.h"
#include "americas/src/sub_story/game/scene/scene_1443492f0.h"
#include "americas/src/sub_story/game/scene/scene_1443498c0.h"
#include "americas/src/sub_story/game/scene/scene_1443498f0.h"
#include "americas/src/sub_story/game/scene/scene_144349900.h"
#include "americas/src/sub_story/game/scene/scene_144349930.h"
#include "americas/src/sub_story/game/task/ai_14595d180.h"

uint64_t sub_145a9cf90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce5610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce5610)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443491d0)), ((uint64_t)(sub_144349200)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce5579 = sub_145a9d010();
        *(uint64_u *)&g_146ce55d5 = sub_145a9d020();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595d180());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9d010(void)
{
    return sub_145a9d090();
}

uint64_t sub_145a9d020(void)
{
    return sub_145a9d030();
}

uint64_t sub_145a9d030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce4e90)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443498c0)), ((uint64_t)(sub_1443498f0)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce4e13, 0x8451f94f, 240, sub_140c10490);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9d090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce4de0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144349900)), ((uint64_t)(sub_144349930)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce4d95, 0x8451f94f, 48, sub_140c10490);
        sub_141293be0(&g_146ce4dbd, 0x8451f94f);
    }
    return (uint64_t)v1;
}
