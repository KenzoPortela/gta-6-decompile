#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c82a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_141374610.h"
#include "americas/src/sub_story/game/task/ai_142d19400.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"

uint64_t sub_1458c82a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3da98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3da98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143504010)), ((uint64_t)(sub_143504070)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3d7ef = sub_1458c8340();
        *(uint64_u *)&g_146b3d88b = sub_1458c8340();
        *(uint64_u *)&g_146b3d927 = sub_1458c8360();
        *(uint64_u *)&g_146b3d9c3 = sub_1458c8350();
        *(uint64_u *)&g_146b3da5f = sub_141374610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c83e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8340(void)
{
    return sub_1458c8370();
}

uint64_t sub_1458c8350(void)
{
    return sub_1458c82a0();
}

uint64_t sub_1458c8360(void)
{
    return sub_1458c8410();
}

uint64_t sub_1458c8370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3d578)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143504310)), ((uint64_t)(sub_143504340)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3d53c = sub_141374610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c83e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c83e0(void)
{
    return ((uint64_t)(sub_1458c83f0()));
}

struct class_14659e650 *sub_1458c83f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d460));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3d460)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_1458c8410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3d780)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143504260)), ((uint64_t)(sub_143504290)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3d746 = sub_141374610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c83e0());
    }
    return (uint64_t)v1;
}
