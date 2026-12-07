#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9550.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/animation/animation_144284530.h"
#include "americas/src/sub_story/game/animation/animation_145f06240.h"

uint64_t sub_145aa9550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cba790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cba790)), ((uint64_t)(sub_145f06240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f590)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_144285fc0)));
        *(uint64_u *)&g_146cba70f = sub_145aa95b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa95b0(void)
{
    return sub_145aa95c0();
}

uint64_t sub_145aa95c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cba680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cba680)), ((uint64_t)(sub_144286160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144286170)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
