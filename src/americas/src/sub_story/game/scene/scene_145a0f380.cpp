#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0f380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141580df0.h"
#include "americas/src/sub_story/game/audio/audio_142041a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_14235e8b0.h"
#include "americas/src/sub_story/game/task/ai_14235e8c0.h"
#include "americas/src/sub_story/game/task/ai_14235e920.h"
#include "americas/src/sub_story/game/task/ai_14235e970.h"
#include "americas/src/sub_story/game/task/ai_14235e980.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_14235e9a0.h"
#include "americas/src/sub_story/game/task/ai_14235e9b0.h"
#include "americas/src/sub_story/game/task/ai_14235e9c0.h"
#include "americas/src/sub_story/game/task/ai_14235ea00.h"
#include "americas/src/sub_story/game/task/ai_14235ea10.h"
#include "americas/src/sub_story/game/task/ai_14235ea40.h"
#include "americas/src/sub_story/game/task/ai_14235ea50.h"
#include "americas/src/sub_story/game/task/ai_14235ea70.h"
#include "americas/src/sub_story/game/task/ai_14235ea80.h"
#include "americas/src/sub_story/game/task/ai_14235eac0.h"
#include "americas/src/sub_story/game/task/ai_145ca3630.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"

uint64_t sub_145a0f380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468701c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468701c8)), ((uint64_t)(sub_14235e8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e8c0)), ((uint64_t)(sub_14235e920)), ((uint64_t)(sub_14235e970)));
        *(uint64_u *)&g_14686fad7 = sub_145a0f420();
        *(uint64_u *)&g_14686fb73 = sub_145a0f430();
        *(uint64_u *)&g_14686fc0f = sub_145a0f440();
        *(uint64_u *)&g_14686fcab = sub_145a0f450();
        *(uint64_u *)&g_1468700ef = sub_145a0f460();
        *(uint64_u *)&g_14687018b = sub_145a0f470();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f420(void)
{
    return sub_145a0f480();
}

uint64_t sub_145a0f430(void)
{
    return sub_145a0f4d0();
}

uint64_t sub_145a0f440(void)
{
    return sub_145a0f520();
}

uint64_t sub_145a0f450(void)
{
    return sub_145a0f570();
}

uint64_t sub_145a0f460(void)
{
    return sub_145a0f5c0();
}

uint64_t sub_145a0f470(void)
{
    return sub_145a0f610();
}

uint64_t sub_145a0f480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686f338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686f338)), ((uint64_t)(sub_14235ea70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ea80)), ((uint64_t)(sub_14235eac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f4d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686f568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686f568)), ((uint64_t)(sub_14235ea40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142041a00)), ((uint64_t)(sub_14235ea50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686f7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686f7c0)), ((uint64_t)(sub_14235ea00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ea10)), ((uint64_t)(sub_141580df0)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686f870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686f870)), ((uint64_t)(sub_14235e9b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e9c0)), ((uint64_t)(sub_145ca3630)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686f8f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686f8f0)), ((uint64_t)(sub_14235e9a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686f9d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686f9d0)), ((uint64_t)(sub_14235e980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
