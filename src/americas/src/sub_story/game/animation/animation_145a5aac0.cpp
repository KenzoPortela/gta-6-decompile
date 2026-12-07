#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5aac0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"

uint64_t sub_145a5aac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146915b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146915b48)), ((uint64_t)(sub_14276f4d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14276f4e0)));
        *(uint64_u *)&g_146915acf = sub_145a5ab20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ab20(void)
{
    return sub_145a5ab30();
}

uint64_t sub_145a5ab30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146915a78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146915a78)), ((uint64_t)(sub_14276f590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f5a0)), ((uint64_t)(sub_14276f5d0)), ((uint64_t)(sub_14276f5e0)));
        *(uint64_u *)&g_1469159aa = sub_145a5ab90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ab90(void)
{
    return sub_145a5aba0();
}

uint64_t sub_145a5aba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469158f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469158f0)), ((uint64_t)(sub_14276f680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f690)), ((uint64_t)(sub_14276f6c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
