#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a54070.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141948730.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/network/network_142f1cb10.h"
#include "americas/src/sub_story/game/network/network_142f1d300.h"
#include "americas/src/sub_story/game/network/network_142f1d330.h"
#include "americas/src/sub_story/game/network/network_142f1d350.h"
#include "americas/src/sub_story/game/network/network_142f1d380.h"
#include "americas/src/sub_story/game/network/network_142f1d390.h"
#include "americas/src/sub_story/game/weapons/weapons_142f1d3a0.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/audio/audio_1458f6f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/scene/scene_145ed0080.h"

uint64_t sub_145a54070(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5e3c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5e3c0)), ((uint64_t)(sub_145ed0080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1d260)), ((uint64_t)(sub_142f1d2b0)), ((uint64_t)(sub_142f1d2f0)));
        *(uint64_u *)&g_146a5e098 = sub_145a54130();
        *(uint64_u *)&g_146a5e16f = sub_145a54140();
        *(uint64_u *)&g_146a5e382 = sub_145a54150();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a54130(void)
{
    return sub_145a54160();
}

uint64_t sub_145a54140(void)
{
    return sub_145a541b0();
}

uint64_t sub_145a54150(void)
{
    return sub_145a54200();
}

uint64_t sub_145a54160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5dcb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5dcb0)), ((uint64_t)(sub_142f1d390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1d3a0)), ((uint64_t)(sub_141948730)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a541b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5dd80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5dd80)), ((uint64_t)(sub_142f1d380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a54200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5e010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5e010)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1d300)), ((uint64_t)(sub_142f1d330)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a5df92 = sub_145a54260();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a54260(void)
{
    return sub_145a54270();
}

uint64_t sub_145a54270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5df08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5df08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1d350)), ((uint64_t)(sub_1458f6f10)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
