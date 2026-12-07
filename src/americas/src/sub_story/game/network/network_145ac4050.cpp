#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac4050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142643b90.h"
#include "americas/src/sub_story/game/network/network_144986850.h"
#include "americas/src/sub_story/game/network/network_144986860.h"
#include "americas/src/sub_story/game/network/network_144986890.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48170.h"

uint64_t sub_145ac4050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd9760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd9760)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a48170)), ((uint64_t)(sub_142643b90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f270c = sub_145ac40c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac40c0(void)
{
    return sub_145ac40d0();
}

uint64_t sub_145ac40d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf720)), ((uint64_t)(sub_144986850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144986860)), ((uint64_t)(sub_144986890)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
