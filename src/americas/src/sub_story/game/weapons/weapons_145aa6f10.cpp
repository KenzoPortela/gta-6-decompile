#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6f10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432da040.h"
#include "americas/src/sub_story/game/weapons/weapons_1432da120.h"
#include "americas/src/sub_story/game/weapons/weapons_1432da160.h"
#include "americas/src/sub_story/game/weapons/weapons_1432da190.h"

uint64_t sub_145aa6f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aef520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aef520)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432da040)), ((uint64_t)(sub_1432da070)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aef4a4 = sub_145aa6f70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa6f70(void)
{
    return sub_145aa6f80();
}

uint64_t sub_145aa6f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b55c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b55c78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432da120)), ((uint64_t)(sub_1432da160)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
