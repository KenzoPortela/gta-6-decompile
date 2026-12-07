#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bbde0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b170.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/script/script_142aea4c0.h"
#include "americas/src/sub_story/game/script/script_142aea4f0.h"
#include "americas/src/sub_story/game/animation/animation_143095900.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_1458192f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5acd0.h"

uint64_t sub_1458bbde0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b41f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b41f20)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d5acd0)), ((uint64_t)(sub_143503990)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b41bbd = sub_1458bbed0();
        *(uint64_u *)&g_146b41c5d = sub_1458bbec0();
        *(uint64_u *)&g_146b41cb9 = sub_1458bbec0();
        *(uint64_u *)&g_146b41d15 = sub_1458bbeb0();
        *(uint64_u *)&g_146b41d71 = sub_1458bbeb0();
        *(uint64_u *)&g_146b41dcd = sub_1458bbeb0();
        *(uint64_u *)&g_146b41e29 = sub_1458bbeb0();
        *(uint64_u *)&g_146b41e85 = sub_1458bbeb0();
        *(uint64_u *)&g_146b41ee1 = sub_1458bbeb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bbeb0(void)
{
    return sub_1458bbee0();
}

uint64_t sub_1458bbec0(void)
{
    return sub_1458bc0d0();
}

uint64_t sub_1458bbed0(void)
{
    return sub_1458bc060();
}

uint64_t sub_1458bbee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b402b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b402b0)), ((uint64_t)(sub_143503a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143503a10)), ((uint64_t)(sub_143503a40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b3f364 = sub_1458bbfa0();
        *(uint64_u *)&g_146b3f3c0 = sub_1458bbfb0();
        *(uint64_u *)&g_146b3f41c = sub_1458bbfa0();
        *(uint64_u *)&g_146b3f478 = sub_1458bbfb0();
        *(uint64_u *)&g_146b3f4d4 = sub_1458bbfa0();
        *(uint64_u *)&g_146b3f530 = sub_1458bbfb0();
        *(uint64_u *)&g_146b3f58c = sub_1458bbfa0();
        *(uint64_u *)&g_146b3f5e8 = sub_1458bbfb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bbfa0(void)
{
    return sub_1458bbfc0();
}

uint64_t sub_1458bbfb0(void)
{
    return sub_1458bc010();
}

uint64_t sub_1458bbfc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3e4b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3e4b8)), ((uint64_t)(sub_143503a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bc010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3e948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3e948)), ((uint64_t)(sub_143503a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143503a80)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bc060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3eb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3eb68)), ((uint64_t)(sub_143503a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143503a60)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b3e9f3 = sub_1458bbfa0();
        *(uint64_u *)&g_146b3ea4f = sub_1458bbfb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bc0d0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b40c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b40c90)), ((uint64_t)(sub_1435039a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435039b0)), ((uint64_t)(sub_1435039e0)), ((uint64_t)(sub_1435039f0)));
        *(uint64_u *)&g_146b40989 = sub_1458bc1b0();
        *(uint64_u *)&g_146b40a25 = sub_1458bc1b0();
        *(uint64_u *)&g_146b40ac1 = sub_1458bc1b0();
        *(uint64_u *)&g_146b40b5d = sub_1458bc1b0();
        *(uint64_u *)&g_146b40bf9 = sub_1458bc1b0();
        *(uint64_u *)&g_146b40c55 = sub_1458bc1b0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bc1b0(void)
{
    return sub_1458bc1c0();
}

uint64_t sub_1458bc1c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3e120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3e120)), ((uint64_t)(sub_143503aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea4c0)), ((uint64_t)(sub_142aea4f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b3e07b = sub_1458bc260();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(3);
        local_20 = 0;
        sub_1458bc270(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bc260(void)
{
    return sub_1458bc280();
}

void sub_1458bc270(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14175b170;
    return;
}

uint64_t sub_1458bc280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3e000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3e000)), ((uint64_t)(sub_143503ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
