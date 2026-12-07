#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab5a0.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/scene/scene_142e65bc0.h"
#include "americas/src/sub_story/game/scene/scene_142e65bd0.h"
#include "americas/src/sub_story/game/scene/scene_142e65c10.h"
#include "americas/src/sub_story/game/scene/scene_142e65c30.h"
#include "americas/src/sub_story/game/scene/scene_142e65cb0.h"
#include "americas/src/sub_story/game/scene/scene_142e65cc0.h"
#include "americas/src/sub_story/game/scene/scene_142e65cd0.h"
#include "americas/src/sub_story/game/scene/scene_142e65ce0.h"
#include "americas/src/sub_story/game/scene/scene_142e65d10.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/scene/scene_145ecd790.h"

uint64_t sub_145a25b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a45d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a45d08)), ((uint64_t)(sub_142e65bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e65bd0)), ((uint64_t)(sub_142e65c10)), ((uint64_t)(sub_142e65c30)));
        *(uint64_u *)&g_146a45a7b = sub_145a25b90();
        *(uint64_u *)&g_146a45b6f = sub_145a25ba0();
        *(uint64_u *)&g_146a45c0b = sub_145a25bb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25b90(void)
{
    return sub_145a25c60();
}

uint64_t sub_145a25ba0(void)
{
    return sub_145a25bc0();
}

uint64_t sub_145a25bb0(void)
{
    return sub_145a25c10();
}

uint64_t sub_145a25bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a45800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a45800)), ((uint64_t)(sub_142e65cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a459d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a459d0)), ((uint64_t)(sub_142e65cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5a0)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a456d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a456d8)), ((uint64_t)(sub_142e65cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e65ce0)), ((uint64_t)(sub_145ecd790)), ((uint64_t)(sub_142644740)));
        *(uint64_u *)&g_146a45659 = sub_145a25cc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25cc0(void)
{
    return sub_145a25cd0();
}

uint64_t sub_145a25cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a454c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a454c8)), ((uint64_t)(sub_142e65d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
