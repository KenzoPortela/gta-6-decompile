#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed9e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ceb0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/frontend/frontend_144603ab0.h"
#include "americas/src/sub_story/game/system/system_144603ae0.h"
#include "americas/src/sub_story/game/system/system_144603af0.h"
#include "americas/src/sub_story/game/system/system_144603b00.h"
#include "americas/src/sub_story/game/system/system_144603b10.h"
#include "americas/src/sub_story/game/system/system_144603b20.h"
#include "americas/src/sub_story/game/weapons/weapons_144603b30.h"
#include "americas/src/sub_story/game/system/system_144603b40.h"
#include "americas/src/sub_story/game/system/system_144603b50.h"
#include "americas/src/sub_story/game/system/system_144603b60.h"
#include "americas/src/sub_story/game/system/system_144603b70.h"
#include "americas/src/sub_story/game/system/system_144603ba0.h"
#include "americas/src/sub_story/game/system/system_144603bd0.h"
#include "americas/src/sub_story/game/system/system_144603be0.h"
#include "americas/src/sub_story/game/system/system_144603c10.h"
#include "americas/src/sub_story/game/system/system_144603c40.h"
#include "americas/src/sub_story/game/system/system_144603c70.h"
#include "americas/src/sub_story/game/system/system_144603c80.h"
#include "americas/src/sub_story/game/system/system_144603ce0.h"
#include "americas/src/sub_story/game/system/system_144603d10.h"
#include "americas/src/sub_story/game/system/system_144603d40.h"
#include "americas/src/sub_story/game/system/system_144603d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145819550.h"
#include "americas/src/sub_story/game/frontend/frontend_1458791c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a125b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68b00.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68b10.h"
#include "americas/src/sub_story/game/weapons/weapons_145e68b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68b50.h"

uint64_t sub_1458ed9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5ae78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5ae78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603ab0)), ((uint64_t)(sub_1458791c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5a843 = sub_1458edb10();
        *(uint64_u *)&g_146d5a89f = sub_1458edb20();
        *(uint64_u *)&g_146d5a8fb = sub_1458edb30();
        *(uint64_u *)&g_146d5a957 = sub_1458edb40();
        *(uint64_u *)&g_146d5a9b3 = sub_1458edb50();
        *(uint64_u *)&g_146d5aa0f = sub_1458edb60();
        *(uint64_u *)&g_146d5aa6b = sub_1458edb70();
        *(uint64_u *)&g_146d5aac7 = sub_1458edb00();
        *(uint64_u *)&g_146d5ab23 = sub_1458edb00();
        *(uint64_u *)&g_146d5ab7f = sub_1458edb00();
        *(uint64_u *)&g_146d5abdb = sub_1458edb00();
        *(uint64_u *)&g_146d5ac37 = sub_1458edb00();
        *(uint64_u *)&g_146d5ac93 = sub_1458edb00();
        *(uint64_u *)&g_146d5acef = sub_1458edb00();
        *(uint64_u *)&g_146d5ad4b = sub_1458edb80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edb00(void)
{
    return sub_1458edb90();
}

uint64_t sub_1458edb10(void)
{
    return sub_1458edc60();
}

uint64_t sub_1458edb20(void)
{
    return sub_1458edd70();
}

uint64_t sub_1458edb30(void)
{
    return sub_1458ede30();
}

uint64_t sub_1458edb40(void)
{
    return sub_1458edd10();
}

uint64_t sub_1458edb50(void)
{
    return sub_1458edef0();
}

uint64_t sub_1458edb60(void)
{
    return sub_1458edfc0();
}

uint64_t sub_1458edb70(void)
{
    return sub_1458ede90();
}

uint64_t sub_1458edb80(void)
{
    return sub_1458eddd0();
}

uint64_t sub_1458edb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a700)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603ba0)), ((uint64_t)(sub_145e68ad0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5a527 = sub_1458edc00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edc00(void)
{
    return sub_1458edc10();
}

uint64_t sub_1458edc10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a4c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a4c8)), ((uint64_t)(sub_144603bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a010)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603d80)), ((uint64_t)(sub_145e68b50)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edcc0(void)
{
    return sub_1458edcd0();
}

uint64_t sub_1458edcd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d59f88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d59f88)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146d59f1d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a038)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603d40)), ((uint64_t)(sub_145e68b20)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a088)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603d10)), ((uint64_t)(sub_145e68b10)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458eddd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a108)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603ce0)), ((uint64_t)(sub_145a125b0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ede30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a390)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603c10)), ((uint64_t)(sub_145e68af0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ede90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a7d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a7d0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603b70)), ((uint64_t)(sub_145e68ac0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a2e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a2e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603c40)), ((uint64_t)(sub_145e68b00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5a265 = sub_1458edf60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edf60(void)
{
    return sub_1458edf70();
}

uint64_t sub_1458edf70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a1e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a1e8)), ((uint64_t)(sub_144603c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603c80)), ((uint64_t)(sub_144603cb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458edfc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5a418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5a418)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603be0)), ((uint64_t)(sub_145e68ae0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5a3df = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458edcc0());
    }
    return (uint64_t)v1;
}
