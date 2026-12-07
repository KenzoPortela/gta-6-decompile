#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458342b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c60.h"
#include "americas/src/sub_story/game/task/ai_141f6d9f0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/scene/scene_14238efe0.h"
#include "americas/src/sub_story/game/scene/scene_14238f030.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1458343b0.h"

uint64_t sub_1458342b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146874128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146874128)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238efe0)), ((uint64_t)(sub_14238f030)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146873ead = sub_1417b1c60();
        *(uint64_u *)&g_146874021 = sub_145834340();
        *(uint64_u *)&g_14687407d = sub_145834340();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145834340(void)
{
    return sub_145834350();
}

uint64_t sub_145834350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687a348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687a348)), ((uint64_t)(class_1461cc270__vf9)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6d9f0)), ((uint64_t)(sub_142389720)), ((uint64_t)(sub_142389750)));
        *(uint64_u *)&g_14687a2c9 = sub_1458343b0();
    }
    return (uint64_t)v1;
}
