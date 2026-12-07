#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_1426452c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd59c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd59d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5a00.h"
#include "americas/src/sub_story/game/peds/peds_142fd5a10.h"
#include "americas/src/sub_story/game/peds/peds_142fd5a20.h"
#include "americas/src/sub_story/game/peds/peds_142fd5a50.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818220.h"
#include "americas/src/sub_story/game/renderer/renderer_145a19540.h"

uint64_t sub_14591a910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b39270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b39270)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a19540)), ((uint64_t)(sub_1426452c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e8961 = sub_14591a9c0();
        *(uint64_u *)&g_1468e89bd = sub_14591a9b0();
        *(uint64_u *)&g_1468e8a19 = sub_14591a9b0();
        *(uint64_u *)&g_1468e8a75 = sub_14591a9b0();
        *(uint64_u *)&g_1468e8ad1 = sub_14591a9b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591a9b0(void)
{
    return sub_14591a9d0();
}

uint64_t sub_14591a9c0(void)
{
    return sub_14591aa20();
}

uint64_t sub_14591a9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a78490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a78490)), ((uint64_t)(sub_142fd5a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5a20)), ((uint64_t)(sub_142fd5a50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591aa20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a79470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a79470)), ((uint64_t)(sub_142fd59c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd59d0)), ((uint64_t)(sub_142fd5a00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
