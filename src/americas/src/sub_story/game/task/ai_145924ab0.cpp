#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145924ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1426455f0.h"
#include "americas/src/sub_story/game/weapons/weapons_142645700.h"
#include "americas/src/sub_story/game/scene/scene_142645710.h"
#include "americas/src/sub_story/game/scene/scene_142645770.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c80.h"

uint64_t sub_145924ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b39228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b39228)), ((uint64_t)(sub_145eb7c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426455f0)), ((uint64_t)(sub_142645620)), ((uint64_t)(sub_142645630)));
        *(uint64_u *)&g_1468e0ef7 = sub_145924b30();
        *(uint64_u *)&g_1468e0f53 = sub_145924b30();
        *(uint64_u *)&g_1468e0fd7 = sub_145924b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145924b30(void)
{
    return sub_145924b40();
}

uint64_t sub_145924b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e0e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e0e88)), ((uint64_t)(sub_142645700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142645710)), ((uint64_t)(sub_142645770)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
