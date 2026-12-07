#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/frontend/frontend_144616830.h"
#include "americas/src/sub_story/game/frontend/frontend_144616a50.h"
#include "americas/src/sub_story/game/frontend/frontend_144616a60.h"
#include "americas/src/sub_story/game/frontend/frontend_144616ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_144616ad0.h"

uint64_t sub_145a47270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46ee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46ee0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616830)), ((uint64_t)(sub_144616860)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d46ddd = sub_145a472e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a472e0(void)
{
    return sub_145a472f0();
}

uint64_t sub_145a472f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46d78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46d78)), ((uint64_t)(sub_1446169c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446169d0)), ((uint64_t)(sub_144616a00)), ((uint64_t)(sub_144616a10)));
        *(uint64_u *)&g_146d46c9e = sub_145a47360();
        *(uint64_u *)&g_146d46cfa = sub_145a47370();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47360(void)
{
    return sub_145a47380();
}

uint64_t sub_145a47370(void)
{
    return sub_145a473d0();
}

uint64_t sub_145a47380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46ac8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46ac8)), ((uint64_t)(sub_144616ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616ad0)), ((uint64_t)(sub_144616b00)), ((uint64_t)(sub_144616b10)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a473d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46b60)), ((uint64_t)(sub_144616a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616a60)), ((uint64_t)(sub_144616a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
