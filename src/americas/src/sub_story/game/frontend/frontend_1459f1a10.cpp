#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/frontend/frontend_142643770.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/task/ai_143a939e0.h"
#include "americas/src/sub_story/game/task/ai_143a939f0.h"
#include "americas/src/sub_story/game/task/ai_143a93a40.h"
#include "americas/src/sub_story/game/task/ai_143a93a80.h"
#include "americas/src/sub_story/game/task/ai_143a93bc0.h"
#include "americas/src/sub_story/game/task/ai_143a93bd0.h"
#include "americas/src/sub_story/game/task/ai_143a93e10.h"
#include "americas/src/sub_story/game/task/ai_143a93e20.h"
#include "americas/src/sub_story/game/task/ai_143a93e30.h"
#include "americas/src/sub_story/game/task/ai_143a93f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc710.h"

uint64_t sub_1459f1a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bff458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bff458)), ((uint64_t)(sub_143a939e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a939f0)), ((uint64_t)(sub_143a93a40)), ((uint64_t)(sub_143a93a80)));
        *(uint64_u *)&g_146bff20d = sub_1459f1a90();
        *(uint64_u *)&g_146bff33d = sub_1459f1aa0();
        *(uint64_u *)&g_146bff3dd = sub_1459f1b80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f1a90(void)
{
    return sub_1459f1b00();
}

uint64_t sub_1459f1aa0(void)
{
    return sub_1459f1ab0();
}

uint64_t sub_1459f1ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bff188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bff188)), ((uint64_t)(sub_143a93bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643770)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f1b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfefa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfefa8)), ((uint64_t)(sub_143a93e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a93e30)), ((uint64_t)(sub_143a93e60)), ((uint64_t)(sub_143a93e70)));
        *(uint64_u *)&g_146bfecf5 = sub_1458fc710();
        *(uint64_u *)&g_146bfed91 = sub_1459f1b90();
        *(uint64_u *)&g_146bfee2d = sub_145894c20();
        *(uint64_u *)&g_146bfeec9 = sub_1459f1b80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f1b80(void)
{
    return sub_1459f1ba0();
}

uint64_t sub_1459f1b90(void)
{
    return sub_1459f1c00();
}

uint64_t sub_1459f1ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bff078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bff078)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a93bd0)), ((uint64_t)(sub_143a93c70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bff005 = sub_141408580();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f1c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfeca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfeca0)), ((uint64_t)(sub_143a93f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142809280)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
