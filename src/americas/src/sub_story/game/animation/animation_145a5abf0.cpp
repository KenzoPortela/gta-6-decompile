#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5abf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"

uint64_t sub_145a5abf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146916018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146916018)), ((uint64_t)(sub_14276f230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267f200)), ((uint64_t)(sub_14267f240)), ((uint64_t)(sub_14276f240)));
        *(uint64_u *)&g_146915f99 = sub_145a5ac50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ac50(void)
{
    return sub_145a5ac60();
}

uint64_t sub_145a5ac60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146915f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146915f18)), ((uint64_t)(sub_14276f2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f300)), ((uint64_t)(sub_14276f330)), ((uint64_t)(sub_14276f340)));
        *(uint64_u *)&g_146915e9b = sub_145a5acc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5acc0(void)
{
    return sub_145a5acd0();
}

uint64_t sub_145a5acd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146915d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146915d88)), ((uint64_t)(sub_14276f3f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f400)), ((uint64_t)(sub_14276f430)), ((uint64_t)(sub_14276f440)));
    }
    return (uint64_t)v1;
}
