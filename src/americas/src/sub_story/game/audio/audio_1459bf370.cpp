#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459bf370.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/peds/peds_1448bc0f0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc1b0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc2b0.h"
#include "americas/src/sub_story/game/peds/peds_1448bc2c0.h"
#include "americas/src/sub_story/game/peds/peds_1448bc2f0.h"

uint64_t sub_1459bf370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8c90)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bc0f0)), ((uint64_t)(sub_1448bc140)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d998d3 = sub_1459bf3e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bf3e0(void)
{
    return sub_1459bf3f0();
}

uint64_t sub_1459bf3f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d99858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d99858)), ((uint64_t)(sub_1448bc2b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bc2c0)), ((uint64_t)(sub_1448bc2f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
