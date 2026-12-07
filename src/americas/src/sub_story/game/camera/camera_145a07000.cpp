#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a07000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"

uint64_t sub_145a07000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a48ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a48ba0)), ((uint64_t)(sub_142e64110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_142e64120)));
        *(uint64_u *)&g_146a489ef = sub_145a07080();
        *(uint64_u *)&g_146a48a8b = sub_145a07090();
        *(uint64_u *)&g_146a48b27 = sub_145a070a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07080(void)
{
    return sub_145a070b0();
}

uint64_t sub_145a07090(void)
{
    return sub_145a07100();
}

uint64_t sub_145a070a0(void)
{
    return sub_145a07150();
}

uint64_t sub_145a070b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a48918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a48918)), ((uint64_t)(sub_142e641b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a489a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a489a0)), ((uint64_t)(sub_142e641a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a48848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a48848)), ((uint64_t)(sub_142e641c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e641d0)), ((uint64_t)(sub_142e64230)), ((uint64_t)(sub_142e64280)));
        *(uint64_u *)&g_146a48425 = sub_145a071d0();
        *(uint64_u *)&g_146a48545 = sub_145a071e0();
        *(uint64_u *)&g_146a485e1 = sub_145a071f0();
        *(uint64_u *)&g_146a487c9 = sub_145a07200();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a071d0(void)
{
    return sub_145a07260();
}

uint64_t sub_145a071e0(void)
{
    return sub_145a072b0();
}

uint64_t sub_145a071f0(void)
{
    return sub_145a07300();
}

uint64_t sub_145a07200(void)
{
    return sub_145a07210();
}

uint64_t sub_145a07210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a48228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a48228)), ((uint64_t)(sub_142e64330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a48278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a48278)), ((uint64_t)(sub_142e64320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a072b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a483b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a483b8)), ((uint64_t)(sub_142e64290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e642a0)), ((uint64_t)(sub_142e642f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a48e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a48e40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e640b0)), ((uint64_t)(sub_142e640e0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
