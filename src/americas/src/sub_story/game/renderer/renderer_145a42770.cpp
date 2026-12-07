#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42770.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ef0.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/script/script_142ac55a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d07e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d08e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0960.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0970.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0980.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0990.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d09c0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8a70.h"

uint64_t sub_145a42770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af7238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af7238)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d07e0)), ((uint64_t)(sub_145ed8a70)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146af701b = sub_145a42800();
        *(uint64_u *)&g_146af70b7 = sub_145a42810();
        *(uint64_u *)&g_146af71bf = sub_145a42820();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a42800(void)
{
    return sub_145a42830();
}

uint64_t sub_145a42810(void)
{
    return sub_145a42880();
}

uint64_t sub_145a42820(void)
{
    return sub_145a428d0();
}

uint64_t sub_145a42830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af6da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af6da0)), ((uint64_t)(sub_1432d0980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d0990)), ((uint64_t)(sub_1432d09c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a42880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af6ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af6ea0)), ((uint64_t)(sub_1432d0970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a428d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af6f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af6f98)), ((uint64_t)(sub_1432d0960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac55a0)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
