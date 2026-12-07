#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/physics/physics_14409ad10.h"
#include "americas/src/sub_story/game/physics/physics_14409ae70.h"
#include "americas/src/sub_story/game/physics/physics_14409af30.h"
#include "americas/src/sub_story/game/physics/physics_14409af40.h"
#include "americas/src/sub_story/game/physics/physics_14409b0a0.h"
#include "americas/src/sub_story/game/task/ai_145a6b490.h"

uint64_t sub_145ad0840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cab098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cab098)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409ad10)), ((uint64_t)(sub_14409ae70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146caafed = sub_145ad08a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad08a0(void)
{
    return sub_145ad08b0();
}

uint64_t sub_145ad08b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caafa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caafa0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409af40)), ((uint64_t)(sub_14409b0a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a6b4f0());
    }
    return (uint64_t)v1;
}
