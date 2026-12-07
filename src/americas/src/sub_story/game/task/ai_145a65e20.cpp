#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a65e20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/animation/animation_143095900.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/network/network_145efc260.h"

uint64_t sub_145a65e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c25138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c25138)), ((uint64_t)(sub_145efc260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4e760)), ((uint64_t)(sub_143c4e790)), ((uint64_t)(sub_143c4e7a0)));
        *(uint64_u *)&g_146c250bb = sub_145a65e80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65e80(void)
{
    return sub_145a65e90();
}

uint64_t sub_145a65e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c25070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c25070)), ((uint64_t)(sub_143c4e7b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4e7c0)), ((uint64_t)(sub_143c4e7f0)), ((uint64_t)(sub_143c4e800)));
        *(uint64_u *)&g_146c24fd9 = sub_145a65f00();
        *(uint64_u *)&g_146c25035 = sub_145a65f10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65f00(void)
{
    return sub_145a65f20();
}

uint64_t sub_145a65f10(void)
{
    return sub_145a65f70();
}

uint64_t sub_145a65f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24d70)), ((uint64_t)(sub_143c4e940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24f80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24f80)), ((uint64_t)(sub_143c4e880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c4e890)), ((uint64_t)(sub_143c4e8c0)), ((uint64_t)(sub_143c4e8d0)));
        *(uint64_u *)&g_146c24e07 = sub_141b108f0();
        *(uint64_u *)&g_146c24e63 = sub_141b108f0();
        *(uint64_u *)&g_146c24ebf = sub_141b108f0();
        *(uint64_u *)&g_146c24f1b = sub_141b108f0();
    }
    return (uint64_t)v1;
}
