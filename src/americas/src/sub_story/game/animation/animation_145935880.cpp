#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145935880.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/peds/peds_1424a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0bd0.h"
#include "americas/src/sub_story/game/network/network_143303480.h"
#include "americas/src/sub_story/game/streaming/streaming_143336850.h"
#include "americas/src/sub_story/game/streaming/streaming_143336860.h"
#include "americas/src/sub_story/game/streaming/streaming_143336890.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336a60.h"
#include "americas/src/sub_story/game/streaming/streaming_143336a70.h"
#include "americas/src/sub_story/game/streaming/streaming_143336ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433370e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143337160.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"
#include "americas/src/sub_story/game/streaming/streaming_143338420.h"
#include "americas/src/sub_story/game/streaming/streaming_143338430.h"
#include "americas/src/sub_story/game/streaming/streaming_143338480.h"
#include "americas/src/sub_story/game/streaming/streaming_143338490.h"
#include "americas/src/sub_story/game/streaming/streaming_143338880.h"
#include "americas/src/sub_story/game/streaming/streaming_143338890.h"
#include "americas/src/sub_story/game/streaming/streaming_143338900.h"
#include "americas/src/sub_story/game/streaming/streaming_143338910.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/streaming/streaming_1457d7530.h"
#include "americas/src/sub_story/game/text/text_1458d22e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14597d4b0.h"
#include "americas/src/sub_story/game/script/script_1459aedc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b85560.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda750.h"

uint64_t sub_145935880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b12600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b12600)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143336cf0)), ((uint64_t)(sub_145b85560)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b11e7b = sub_145935980();
        *(uint64_u *)&g_146b11f43 = sub_145935960();
        *(uint64_u *)&g_146b1200b = sub_145935960();
        *(uint64_u *)&g_146b120d3 = sub_145935960();
        *(uint64_u *)&g_146b1219b = sub_145935990();
        *(uint64_u *)&g_146b12263 = sub_145935970();
        *(uint64_u *)&g_146b1232b = sub_145935970();
        *(uint64_u *)&g_146b123f3 = sub_145935970();
        *(uint64_u *)&g_146b124bb = sub_14597d600();
        *(uint64_u *)&g_146b12583 = sub_1459aeec0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597d5f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145935960(void)
{
    return sub_1459359f0();
}

uint64_t sub_145935970(void)
{
    return sub_1459359a0();
}

uint64_t sub_145935980(void)
{
    return sub_145935c50();
}

uint64_t sub_145935990(void)
{
    return sub_145935a60();
}

uint64_t sub_1459359a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fa50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0fa50)), ((uint64_t)(sub_1433380a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459359f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b11dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b11dc8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143337160)), ((uint64_t)(sub_145eda750)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b11d4d = sub_145935a50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935a50(void)
{
    return sub_145935b20();
}

uint64_t sub_145935a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0f980)), ((uint64_t)(sub_1433380b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433380c0)), ((uint64_t)(sub_143338100)), ((uint64_t)(sub_1426a0c10)));
        *(uint64_u *)&g_146b0f8dd = sub_145935ac0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935ac0(void)
{
    return sub_145935ad0();
}

uint64_t sub_145935ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0f768)), ((uint64_t)(sub_143338130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145935b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0d4d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0d4d0)), ((uint64_t)(sub_143338880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143338890)), ((uint64_t)(sub_1433388c0)), ((uint64_t)(sub_1424a5220)));
        *(uint64_u *)&g_146b0d3bb = sub_145935b90();
        *(uint64_u *)&g_146b0d457 = sub_145935ba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935b90(void)
{
    return sub_145935bb0();
}

uint64_t sub_145935ba0(void)
{
    return sub_145935c00();
}

uint64_t sub_145935bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0d2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0d2a0)), ((uint64_t)(sub_143338910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145935c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0d2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0d2f0)), ((uint64_t)(sub_143338900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145935c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0e8a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0e8a8)), ((uint64_t)(sub_143338420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433036f0)), ((uint64_t)(sub_143303730)), ((uint64_t)(sub_143338430)));
        *(uint64_u *)&g_146b0e729 = sub_14597dd90();
        *(uint64_u *)&g_146b0e7c5 = sub_145935cc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935cc0(void)
{
    return sub_145935cd0();
}

uint64_t sub_145935cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0e6a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0e6a0)), ((uint64_t)(sub_143338480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143338490)), ((uint64_t)(sub_1433384c0)), ((uint64_t)(sub_1433384d0)));
        *(uint64_u *)&g_146b0e589 = sub_145935d50();
        *(uint64_u *)&g_146b0e625 = sub_145935d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935d40(void)
{
    return sub_145935d60();
}

uint64_t sub_145935d50(void)
{
    return sub_145935dd0();
}

uint64_t sub_145935d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b12dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b12dc8)), ((uint64_t)(sub_143336850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143336860)), ((uint64_t)(sub_143336890)), ((uint64_t)(sub_1433368a0)));
        *(uint64_u *)&g_146b12cb1 = sub_145935d50();
        *(uint64_u *)&g_146b12d4d = sub_145935d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b12bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b12bb0)), ((uint64_t)(sub_143336a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143336a70)), ((uint64_t)(sub_143336ab0)), ((uint64_t)(sub_143336ad0)));
        *(uint64_u *)&g_146b12b77 = sub_145935e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935e30(void)
{
    return sub_145935e40();
}

uint64_t sub_145935e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b12ad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b12ad0)), ((uint64_t)(sub_143336b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143336b70)), ((uint64_t)(sub_143336ba0)), ((uint64_t)(sub_143336bb0)));
        *(uint64_u *)&g_146b12a55 = sub_1458d2340();
    }
    return (uint64_t)v1;
}
