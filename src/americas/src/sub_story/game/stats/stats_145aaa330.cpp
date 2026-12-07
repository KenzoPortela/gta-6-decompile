#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aaa330.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_144d93d60.h"
#include "americas/src/sub_story/game/camera/camera_144d93e30.h"
#include "americas/src/sub_story/game/camera/camera_144d93e40.h"
#include "americas/src/sub_story/game/camera/camera_144d93eb0.h"

uint64_t sub_145aaa330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfe258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfe258)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d93d60)), ((uint64_t)(sub_144d93d90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dfe1db = sub_145aaa390();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aaa390(void)
{
    return sub_145aaa3a0();
}

uint64_t sub_145aaa3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfe170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfe170)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d93e40)), ((uint64_t)(sub_144d93e70)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
