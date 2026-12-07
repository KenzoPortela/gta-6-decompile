#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459bef60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a643c0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_144088e40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440899d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b5dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebd70.h"
#include "americas/src/sub_story/game/audio/audio_145de45c0.h"

uint64_t sub_1459bef60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cac810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cac810)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144089460)), ((uint64_t)(sub_1440895c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cac797 = sub_1459befc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459befc0(void)
{
    return sub_1459befd0();
}

uint64_t sub_1459befd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cac750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cac750)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440899d0)), ((uint64_t)(sub_144089a00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ebe50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bf030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cac988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cac988)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144088e40)), ((uint64_t)(sub_144088fa0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cac8dd = sub_1459bf090();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bf090(void)
{
    return sub_1459bf0a0();
}

uint64_t sub_1459bf0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cac890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cac890)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458b5dd0)), ((uint64_t)(sub_145de45c0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459befc0());
    }
    return (uint64_t)v1;
}
