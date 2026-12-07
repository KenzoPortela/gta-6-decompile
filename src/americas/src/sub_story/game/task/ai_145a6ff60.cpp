#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6ff60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142647c50.h"
#include "americas/src/sub_story/game/peds/peds_1446aa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa0c0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa0f0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa100.h"
#include "americas/src/sub_story/game/peds/peds_1446aa110.h"
#include "americas/src/sub_story/game/peds/peds_1446aa140.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/scene/scene_145818b20.h"
#include "americas/src/sub_story/game/animation/animation_145a06b20.h"

uint64_t sub_145a6ff60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77a00)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a06b20)), ((uint64_t)(sub_142647c50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468cb38b = sub_145a6ffd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6ffd0(void)
{
    return sub_145a6ffe0();
}

uint64_t sub_145a6ffe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d76fe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d76fe8)), ((uint64_t)(sub_1446aa0b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446aa0c0)), ((uint64_t)(sub_1446aa0f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d76f25 = sub_145a70040();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70040(void)
{
    return sub_145a70050();
}

uint64_t sub_145a70050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d76eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d76eb8)), ((uint64_t)(sub_1446aa100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446aa110)), ((uint64_t)(sub_1446aa140)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
