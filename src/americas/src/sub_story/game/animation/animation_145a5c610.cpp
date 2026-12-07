#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c610.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/task/ai_143506e40.h"
#include "americas/src/sub_story/game/task/ai_143506e50.h"
#include "americas/src/sub_story/game/task/ai_143506e80.h"
#include "americas/src/sub_story/game/task/ai_143506ea0.h"
#include "americas/src/sub_story/game/task/ai_143506f10.h"
#include "americas/src/sub_story/game/task/ai_143506f20.h"
#include "americas/src/sub_story/game/task/ai_143506f30.h"

uint64_t sub_145a5c610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3a488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3a488)), ((uint64_t)(sub_143506e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143506e50)), ((uint64_t)(sub_143506e80)), ((uint64_t)(sub_143506ea0)));
        *(uint64_u *)&g_146b3a407 = sub_145a5c670();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c670(void)
{
    return sub_145a5c680();
}

uint64_t sub_145a5c680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3a2b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3a2b0)), ((uint64_t)(sub_143506f10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143506f20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b3a277 = sub_145a5c6e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c6e0(void)
{
    return sub_145a5c6f0();
}

uint64_t sub_145a5c6f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b397b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b397b0)), ((uint64_t)(sub_143506f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
