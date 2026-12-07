#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8720.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dfed0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dff30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dff40.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dff50.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dff80.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/network/network_145a55b00.h"

uint64_t sub_145ac8720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae8d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae8d60)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432dfed0)), ((uint64_t)(sub_145a55b00)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146ae8c35 = sub_145ac8790();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac8790(void)
{
    return sub_145ac87a0();
}

uint64_t sub_145ac87a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae8b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae8b70)), ((uint64_t)(sub_1432dff40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432dff50)), ((uint64_t)(sub_1432dff80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
