#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d6950.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae82f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8360.h"
#include "americas/src/sub_story/game/streaming/streaming_142e0d6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d770.h"
#include "americas/src/sub_story/game/streaming/streaming_142e0d780.h"
#include "americas/src/sub_story/game/streaming/streaming_142e0d7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0d7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0d7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7970.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7b20.h"
#include "americas/src/sub_story/game/audio/audio_1459d34b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb850.h"
#include "americas/src/sub_story/game/scene/scene_145a35a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145d11d10.h"

uint64_t sub_1459d6950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146984168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146984168)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae82f0)), ((uint64_t)(sub_1459a7970)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146984101 = sub_1459d69c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d69c0(void)
{
    return sub_1459d69d0();
}

uint64_t sub_1459d69d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34288)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0d6c0)), ((uint64_t)(sub_145d11d10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a340a5 = sub_1459d6a50();
        *(uint64_u *)&g_146a34141 = sub_1459d6a60();
        *(uint64_u *)&g_146a34205 = sub_1459d6a70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6a50(void)
{
    return sub_1459d6c00();
}

uint64_t sub_1459d6a60(void)
{
    return sub_1459d6b40();
}

uint64_t sub_1459d6a70(void)
{
    return sub_1459d6a80();
}

uint64_t sub_1459d6a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a33980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a33980)), ((uint64_t)(sub_142e0d840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0d850)), ((uint64_t)(sub_142e0d8a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a33905 = sub_1459d6ae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6ae0(void)
{
    return sub_1459d6af0();
}

uint64_t sub_1459d6af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a33890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a33890)), ((uint64_t)(sub_142e0d8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a33c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a33c70)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0d7c0)), ((uint64_t)(sub_1459eb850)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a33bf7 = sub_1459d6ba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6ba0(void)
{
    return sub_1459d6bb0();
}

uint64_t sub_1459d6bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a33ac8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a33ac8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0d800)), ((uint64_t)(sub_1459d34b0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a33f08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a33f08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0d740)), ((uint64_t)(sub_145a35a70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a33def = sub_1459d6c70();
        *(uint64_u *)&g_146a33e8b = sub_1459d6ba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d6c70(void)
{
    return sub_1459d6c80();
}

uint64_t sub_1459d6c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a33d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a33d08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0d780)), ((uint64_t)(sub_1459a7b20)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
