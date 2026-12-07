#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a21230.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_143bb72d0.h"
#include "americas/src/sub_story/game/task/ai_143bb72e0.h"
#include "americas/src/sub_story/game/task/ai_143bb7360.h"
#include "americas/src/sub_story/game/task/ai_143bb7370.h"
#include "americas/src/sub_story/game/task/ai_143bb73a0.h"
#include "americas/src/sub_story/game/task/ai_143bb73b0.h"
#include "americas/src/sub_story/game/task/ai_143bb73c0.h"
#include "americas/src/sub_story/game/task/ai_143bb73f0.h"
#include "americas/src/sub_story/game/task/ai_143bb7400.h"
#include "americas/src/sub_story/game/task/ai_143bb7410.h"
#include "americas/src/sub_story/game/task/ai_143bb7440.h"
#include "americas/src/sub_story/game/task/ai_143bb7450.h"
#include "americas/src/sub_story/game/task/ai_143bb7460.h"
#include "americas/src/sub_story/game/task/ai_143bb7490.h"

uint64_t sub_145a21230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24170)), ((uint64_t)(sub_143bb72d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143bb72e0)), ((uint64_t)(sub_143bb7310)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c24021 = sub_145a212b0();
        *(uint64_u *)&g_146c2407d = sub_145a212c0();
        *(uint64_u *)&g_146c240d9 = sub_145a212d0();
        *(uint64_u *)&g_146c24135 = sub_145a212e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a212b0(void)
{
    return sub_145a212f0();
}

uint64_t sub_145a212c0(void)
{
    return sub_145a21340();
}

uint64_t sub_145a212d0(void)
{
    return sub_145a21390();
}

uint64_t sub_145a212e0(void)
{
    return sub_145a213e0();
}

uint64_t sub_145a212f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c23e20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c23e20)), ((uint64_t)(sub_143bb7450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143bb7460)), ((uint64_t)(sub_143bb7490)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c23e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c23e98)), ((uint64_t)(sub_143bb7400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143bb7410)), ((uint64_t)(sub_143bb7440)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c23f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c23f48)), ((uint64_t)(sub_143bb73b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143bb73c0)), ((uint64_t)(sub_143bb73f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a213e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c23fd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c23fd0)), ((uint64_t)(sub_143bb7360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143bb7370)), ((uint64_t)(sub_143bb73a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
