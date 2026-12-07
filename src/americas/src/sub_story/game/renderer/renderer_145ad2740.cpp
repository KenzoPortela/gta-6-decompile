#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1422bb5d0.h"
#include "americas/src/sub_story/game/scene/scene_1422cc760.h"
#include "americas/src/sub_story/game/scene/scene_1422cc770.h"
#include "americas/src/sub_story/game/frontend/frontend_142350360.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145853de0.h"
#include "americas/src/sub_story/game/audio/audio_145c9bb30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cddf00.h"

uint64_t sub_145ad2740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146850e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146850e08)), ((uint64_t)(class_1461a72b0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c9bb30)), ((uint64_t)(sub_1422cc770)), ((uint64_t)(sub_1422bb5d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad27a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad27a0(void)
{
    return sub_145ad27b0();
}

uint64_t sub_145ad27b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146974938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146974938)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cddf00)), ((uint64_t)(sub_142a44d90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145853de0());
    }
    return (uint64_t)v1;
}
