#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a3a20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_142fcc850.h"
#include "americas/src/sub_story/game/camera/camera_142fcc8f0.h"
#include "americas/src/sub_story/game/camera/camera_142fcc940.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3240.h"
#include "americas/src/sub_story/game/task/ai_145d25eb0.h"

uint64_t sub_1459a3a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a926e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a926e0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d25eb0)), ((uint64_t)(sub_142fcc850)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a3a80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3a80(void)
{
    return sub_1459a3a90();
}

uint64_t sub_1459a3a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a92640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a92640)), ((uint64_t)(sub_1457d31c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcc8f0)), ((uint64_t)(sub_142fcc920)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
