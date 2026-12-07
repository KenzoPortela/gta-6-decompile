#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62d80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142338360.h"
#include "americas/src/sub_story/game/control/control_142338580.h"
#include "americas/src/sub_story/game/animation/animation_142a4fcd0.h"
#include "americas/src/sub_story/game/animation/animation_142a4fce0.h"
#include "americas/src/sub_story/game/network/network_14585e430.h"
#include "americas/src/sub_story/game/frontend/frontend_145890da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde8a0.h"

uint64_t sub_145a62d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866f10)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142338360)), ((uint64_t)(sub_142338390)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a62de0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62de0(void)
{
    return sub_145a62df0();
}

uint64_t sub_145a62df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866ef0)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146866eb7 = sub_145a62e40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890da0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62e40(void)
{
    return sub_145a62e50();
}

uint64_t sub_145a62e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969a60)), ((uint64_t)(sub_142a4fcd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cde8a0)), ((uint64_t)(sub_142a4fce0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14585e430());
    }
    return (uint64_t)v1;
}
