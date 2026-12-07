#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a872f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141333450.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/physics/physics_14488b9c0.h"
#include "americas/src/sub_story/game/physics/physics_14488be20.h"
#include "americas/src/sub_story/game/peds/peds_144cb1aa0.h"
#include "americas/src/sub_story/game/script/script_1459afaa0.h"

uint64_t sub_145a872f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dee730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dee730)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb1e00)), ((uint64_t)(sub_144cb1e50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dee6f7 = sub_145a87360();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a87370());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a87360(void)
{
    return sub_145a87380();
}

uint64_t sub_145a87370(void)
{
    return sub_145a873e0();
}

uint64_t sub_145a87380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dee248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dee248)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb2780)), ((uint64_t)(sub_144cb27b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459afb80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a873e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dee6b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dee6b0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb20d0)), ((uint64_t)(sub_144cb2110)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}
