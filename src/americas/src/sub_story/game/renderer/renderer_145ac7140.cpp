#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7140.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14179cc80.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/script/script_142ac3410.h"
#include "americas/src/sub_story/game/script/script_142ac3480.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceaec0.h"

uint64_t sub_145ac7140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aefc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aefc0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceaec0)), ((uint64_t)(sub_142ac3410)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469aef47 = sub_145ac71b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179cc80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac71b0(void)
{
    return sub_145ac71c0();
}

uint64_t sub_145ac71c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aeef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aeef8)), ((uint64_t)(sub_142ac3480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
