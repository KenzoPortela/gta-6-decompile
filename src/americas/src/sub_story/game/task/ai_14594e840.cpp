#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594e840.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/peds/peds_1424a3ba0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbda0.h"
#include "americas/src/sub_story/game/scene/scene_142e5afc0.h"
#include "americas/src/sub_story/game/scene/scene_142e5b220.h"
#include "americas/src/sub_story/game/scene/scene_142e5b2d0.h"
#include "americas/src/sub_story/game/scene/scene_142e5b2e0.h"
#include "americas/src/sub_story/game/scene/scene_142e5b340.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/scene/scene_145ecd110.h"

uint64_t sub_14594e840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3df60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3df60)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5afc0)), ((uint64_t)(sub_145ecd110)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3dee3 = sub_14594e8b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594e8b0(void)
{
    return sub_14594e8c0();
}

uint64_t sub_14594e8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3de98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3de98)), ((uint64_t)(sub_142e5b2d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5b2e0)), ((uint64_t)(sub_142e5b310)), ((uint64_t)(sub_1424a3e90)));
        *(uint64_u *)&g_146a3de01 = sub_14594e930();
        *(uint64_u *)&g_146a3de5d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594e930(void)
{
    return sub_14594e940();
}

uint64_t sub_14594e940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3dda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3dda8)), ((uint64_t)(sub_142e5b340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbda0)), ((uint64_t)(sub_14256c6d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
