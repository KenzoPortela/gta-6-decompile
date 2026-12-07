#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa45e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"

uint64_t sub_145aa45e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146901870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146901870)), ((uint64_t)(sub_14267f1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267f200)), ((uint64_t)(sub_14267f240)), ((uint64_t)(sub_14267f270)));
        *(uint64_u *)&g_1469017f5 = sub_145aa4640();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa4640(void)
{
    return sub_145aa4650();
}

uint64_t sub_145aa4650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146901760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146901760)), ((uint64_t)(sub_14267f380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267f390)), ((uint64_t)(sub_14267f3c0)), ((uint64_t)(sub_14267f3d0)));
    }
    return (uint64_t)v1;
}
