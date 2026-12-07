#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa96d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/animation/animation_144284530.h"
#include "americas/src/sub_story/game/animation/animation_145f06210.h"

uint64_t sub_145aa96d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbadf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbadf8)), ((uint64_t)(sub_145f06210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f590)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_144285f40)));
        *(uint64_u *)&g_146cbad77 = sub_145aa9730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9730(void)
{
    return sub_145aa9740();
}

uint64_t sub_145aa9740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbad00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbad00)), ((uint64_t)(sub_144285fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
