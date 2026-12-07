#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3da0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"

uint64_t sub_145aa3da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b6518)), ((uint64_t)(sub_14256c7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256c7b0)), ((uint64_t)(sub_14256c7e0)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_1468b6473 = sub_145aa3e00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa3e00(void)
{
    return sub_145aa3e10();
}

uint64_t sub_145aa3e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b63b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b63b8)), ((uint64_t)(sub_14256c810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256c820)), ((uint64_t)(sub_14256c850)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
