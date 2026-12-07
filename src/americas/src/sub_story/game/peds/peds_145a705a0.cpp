#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a705a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_141800760.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"

uint64_t sub_145a705a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146900d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146900d88)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146900d0f = sub_145a705e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a705e0(void)
{
    return sub_145a705f0();
}

uint64_t sub_145a705f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146900bc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146900bc8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267fd70)), ((uint64_t)(sub_141800760)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
