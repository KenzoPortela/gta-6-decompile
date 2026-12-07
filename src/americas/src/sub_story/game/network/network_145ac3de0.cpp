#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac3de0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142643e10.h"
#include "americas/src/sub_story/game/task/ai_142643e20.h"
#include "americas/src/sub_story/game/task/ai_142643e30.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02900.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c70.h"

uint64_t sub_145ac3de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb1e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb1e28)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b02900)), ((uint64_t)(sub_142643e10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468eef9a = sub_145ac3e50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac3e50(void)
{
    return sub_145ac3e60();
}

uint64_t sub_145ac3e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468eee68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468eee68)), ((uint64_t)(sub_142643e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643e30)), ((uint64_t)(sub_145eb7c70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
