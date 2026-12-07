#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a80040.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/task/ai_143a93630.h"
#include "americas/src/sub_story/game/task/ai_143a93640.h"
#include "americas/src/sub_story/game/task/ai_143a93650.h"
#include "americas/src/sub_story/game/task/ai_143a93690.h"
#include "americas/src/sub_story/game/task/ai_143a936c0.h"
#include "americas/src/sub_story/game/task/ai_143a936d0.h"
#include "americas/src/sub_story/game/task/ai_143a93710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894c20.h"

uint64_t sub_145a80040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfff30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfff30)), ((uint64_t)(sub_143a93630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_146bffe15 = sub_145a800b0();
        *(uint64_u *)&g_146bffeb1 = sub_145a800c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a800b0(void)
{
    return sub_145a80130();
}

uint64_t sub_145a800c0(void)
{
    return sub_145a800d0();
}

uint64_t sub_145a800d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bffd10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bffd10)), ((uint64_t)(sub_143a936c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a936d0)), ((uint64_t)(sub_143a93710)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bffc77 = sub_145894c20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a80130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bffdc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bffdc8)), ((uint64_t)(sub_143a93640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a93650)), ((uint64_t)(sub_143a93690)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bffd61 = sub_145894c20();
    }
    return (uint64_t)v1;
}
