#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac3aa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_1426452b0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5970.h"
#include "americas/src/sub_story/game/peds/peds_142fd5980.h"
#include "americas/src/sub_story/game/peds/peds_142fd59b0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818210.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1ea00.h"

uint64_t sub_145ac3aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b392a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b392a0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a1ea00)), ((uint64_t)(sub_1426452b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e8b32 = sub_145ac3b10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac3b10(void)
{
    return sub_145ac3b20();
}

uint64_t sub_145ac3b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a796c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a796c8)), ((uint64_t)(sub_142fd5970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5980)), ((uint64_t)(sub_142fd59b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
