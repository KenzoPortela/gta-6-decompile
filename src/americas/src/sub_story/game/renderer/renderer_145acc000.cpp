#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/task/ai_144ca2b70.h"
#include "americas/src/sub_story/game/task/ai_144ca2c20.h"
#include "americas/src/sub_story/game/task/ai_144ca2c30.h"
#include "americas/src/sub_story/game/task/ai_144ca2c60.h"

uint64_t sub_145acc000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dda3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dda3d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2b70)), ((uint64_t)(sub_144ca2bc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dda397 = sub_145acc070();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acc070(void)
{
    return sub_145acc080();
}

uint64_t sub_145acc080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dda328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dda328)), ((uint64_t)(sub_144ca2c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2c30)), ((uint64_t)(sub_144ca2c60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
