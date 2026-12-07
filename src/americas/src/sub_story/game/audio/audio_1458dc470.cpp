#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dc470.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/scene/scene_1423261f0.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"

uint64_t sub_1458dc470(void)
{
    return sub_1458dc480();
}

uint64_t sub_1458dc480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869748)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_1468696e1 = sub_14130d300();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dc4d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dc4d0(void)
{
    return sub_1458dc4e0();
}

uint64_t sub_1458dc4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468699a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468699a0)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146869935 = sub_14159d770();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
