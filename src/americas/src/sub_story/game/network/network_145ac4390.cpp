#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac4390.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142643b40.h"
#include "americas/src/sub_story/game/peds/peds_1446aa260.h"
#include "americas/src/sub_story/game/peds/peds_1446aa270.h"
#include "americas/src/sub_story/game/peds/peds_1446aa2a0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817e20.h"
#include "americas/src/sub_story/game/task/ai_145a6d370.h"

uint64_t sub_145ac4390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77a40)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a6d370)), ((uint64_t)(sub_142643b40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f28f1 = sub_145ac4400();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac4400(void)
{
    return sub_145ac4410();
}

uint64_t sub_145ac4410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d76228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d76228)), ((uint64_t)(sub_1446aa260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446aa270)), ((uint64_t)(sub_1446aa2a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
