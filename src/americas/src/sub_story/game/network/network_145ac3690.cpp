#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac3690.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/scene/scene_1426457e0.h"
#include "americas/src/sub_story/game/scene/scene_1426457f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_1458184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a140.h"

uint64_t sub_145ac3690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77988)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b8a140)), ((uint64_t)(sub_1426457e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e0acb = sub_145ac3700();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac3700(void)
{
    return sub_145ac3710();
}

uint64_t sub_145ac3710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e0a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e0a60)), ((uint64_t)(sub_1426457f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
