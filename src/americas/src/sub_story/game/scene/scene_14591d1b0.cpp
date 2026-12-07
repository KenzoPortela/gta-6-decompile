#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591d1b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142d194c0.h"
#include "americas/src/sub_story/game/task/ai_142d19c60.h"
#include "americas/src/sub_story/game/task/ai_142d19d20.h"
#include "americas/src/sub_story/game/task/ai_1457696a0.h"
#include "americas/src/sub_story/game/audio/audio_1458f6d90.h"

uint64_t sub_14591d1b0(void)
{
    return sub_14591d1c0();
}

uint64_t sub_14591d1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1e2a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1e2a8)), ((uint64_t)(sub_142d194c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458f6d90)), ((uint64_t)(sub_142d19d20)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457696a0());
    }
    return (uint64_t)v1;
}
