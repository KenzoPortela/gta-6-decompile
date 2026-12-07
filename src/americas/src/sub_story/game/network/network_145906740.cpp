#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145906740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145906740(void)
{
    return sub_145906750();
}

uint64_t sub_145906750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a06138));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a06138)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459067a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459067a0(void)
{
    return ((uint64_t)(sub_1459067b0()));
}

struct class_14659e650 *sub_1459067b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a06118));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a06118)), ((uint64_t)(sub_140a64340)));
}
