#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0e4b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6c90.h"
#include "americas/src/sub_story/game/audio/audio_1425c6ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6d10.h"
#include "americas/src/sub_story/game/network/network_1425c6d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425c6de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6e30.h"
#include "americas/src/sub_story/game/system/system_1425c6e70.h"
#include "americas/src/sub_story/game/system/system_1425c6e90.h"
#include "americas/src/sub_story/game/system/system_1425c6ea0.h"
#include "americas/src/sub_story/game/system/system_1425c6ed0.h"
#include "americas/src/sub_story/game/network/network_145811110.h"
#include "americas/src/sub_story/game/audio/audio_145821130.h"
#include "americas/src/sub_story/game/network/network_14583bfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145849aa0.h"
#include "americas/src/sub_story/game/audio/audio_145868880.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_145a0e4b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bba10;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bba10, sub_1425c6570);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142210420, sub_142210460, sub_1425c6580);
        *(uint64_u *)&g_1468bb673 = sub_145a0e540();
        *(uint64_u *)&g_1468bb73b = sub_145a0e550();
        *(uint64_u *)&g_1468bb803 = sub_145a0e560();
        *(uint64_u *)&g_1468bb8cb = sub_145a0e570();
        *(uint64_u *)&g_1468bb993 = sub_145a0e580();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e540(void)
{
    return sub_145a0e680();
}

uint64_t sub_145a0e550(void)
{
    return sub_145a0e6d0();
}

uint64_t sub_145a0e560(void)
{
    return sub_145a0e590();
}

uint64_t sub_145a0e570(void)
{
    return sub_145a0e5e0();
}

uint64_t sub_145a0e580(void)
{
    return sub_145a0e630();
}

uint64_t sub_145a0e590(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bb3e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bb3e0, sub_1425c6d10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c6d20, sub_145811110, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e5e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bb498;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bb498, sub_1425c6cd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c6ce0, sub_14583bfd0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e630(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bb520;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bb520, sub_1425c6c90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c6ca0, sub_145821130, sub_14235dac0);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e680(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bb5f0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bb5f0, sub_1425c6c80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab6b0, sub_145eb3260, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e6d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bb2f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bb2f8, sub_1425c6d50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c6d60, sub_145eb6d50, sub_1425c6d90);
        *(uint64_u *)&g_1468bb27f = sub_145a0e730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e730(void)
{
    return sub_145a0e740();
}

uint64_t sub_145a0e740(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bb230;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bb230, sub_1425c6dd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c6de0, sub_145849aa0, sub_1425c6e10);
        *(uint64_u *)&g_1468bb1f3 = sub_145a0e7a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e7a0(void)
{
    return sub_145a0e7b0();
}

uint64_t sub_145a0e7b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bb150;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bb150, sub_1425c6e20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c6e30, sub_1425c6e70, sub_1425c6e90);
        *(uint64_u *)&g_1468bb111 = sub_145a0e810();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e810(void)
{
    return sub_145a0e820();
}

uint64_t sub_145a0e820(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468bb0a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468bb0a0, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c6ea0, sub_1425c6ed0, sub_140c10490);
        *(uint64_u *)&g_1468bb023 = sub_145868880();
    }
    return (uint64_t)v1;
}
