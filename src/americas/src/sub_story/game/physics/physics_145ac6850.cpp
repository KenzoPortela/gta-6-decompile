#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ac6850.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d60.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/animation/animation_142ac6390.h"
#include "americas/src/sub_story/game/animation/animation_142ac63a0.h"
#include "americas/src/sub_story/game/audio/audio_142ac63e0.h"
#include "americas/src/sub_story/game/script/script_145ceb2d0.h"

uint64_t sub_145ac6850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a69e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a69e8)), ((uint64_t)(sub_142ac6390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb2d0)), ((uint64_t)(sub_142ac63a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a696b = sub_145ac68c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac68c0(void)
{
    return sub_145ac68d0();
}

uint64_t sub_145ac68d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a6920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a6920)), ((uint64_t)(sub_142ac63e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d60)), ((uint64_t)(sub_1423cde50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
