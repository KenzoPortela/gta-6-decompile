#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a51dc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1414d20f0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142961290.h"
#include "americas/src/sub_story/game/peds/peds_142dce390.h"
#include "americas/src/sub_story/game/peds/peds_142dcea30.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcea40.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcea50.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcea60.h"
#include "americas/src/sub_story/game/task/ai_145765770.h"
#include "americas/src/sub_story/game/peds/peds_1459d7100.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fd10.h"
#include "americas/src/sub_story/game/scene/scene_145ecb680.h"

uint64_t sub_145a51dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2c6c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2c6c0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459d7100)), ((uint64_t)(sub_142dce390)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a2c4a4 = sub_145765770();
        *(uint64_u *)&g_146a2c544 = sub_145a51e50();
        *(uint64_u *)&g_146a2c617 = sub_145a51e60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d20f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51e50(void)
{
    return sub_145a51ec0();
}

uint64_t sub_145a51e60(void)
{
    return sub_145a51e70();
}

uint64_t sub_145a51e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2c3f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2c3f8)), ((uint64_t)(sub_142dcea30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142961290)), ((uint64_t)(sub_145d0fd00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2c1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2c1b0)), ((uint64_t)(sub_142dcea40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_145ecb680)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146a2c135 = sub_145a51f20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51f20(void)
{
    return sub_145a51f30();
}

uint64_t sub_145a51f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2c0a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2c0a0)), ((uint64_t)(sub_142dcea50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcea60)), ((uint64_t)(sub_145d0fd10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
