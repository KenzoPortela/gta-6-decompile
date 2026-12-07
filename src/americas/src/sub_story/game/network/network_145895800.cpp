#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145895800.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067ef30.h"
#include "americas/src/sub_story/game/peds/peds_140bd3440.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/system/system_140c4ac50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141031d20.h"
#include "americas/src/sub_story/game/frontend/frontend_141051e60.h"
#include "americas/src/sub_story/game/peds/peds_1417b1cc0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b56c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5770.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/task/ai_142cbb5d0.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/animation/animation_144397980.h"
#include "americas/src/sub_story/game/animation/animation_144397990.h"
#include "americas/src/sub_story/game/animation/animation_144397a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d3d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d76f0.h"

uint64_t sub_145895800(void)
{
    return sub_145895850();
}

uint64_t sub_145895810(void)
{
    return sub_1458958b0();
}

uint64_t sub_145895820(void)
{
    return sub_145895a60();
}

uint64_t sub_145895830(void)
{
    return sub_145895ab0();
}

void sub_145895840(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141051e60;
    return;
}

uint64_t sub_145895850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a081d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a081d0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140bd3440)), ((uint64_t)(sub_142cbb5d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d3ed0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458958b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb03a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb03a0)), ((uint64_t)(sub_1441aa020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1441aa030)));
        *(uint64_u *)&g_146cb0328 = sub_145895910();
    }
    return (uint64_t)v1;
}

uint64_t sub_145895910(void)
{
    return sub_145895920();
}

uint64_t sub_145895920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb0290)), ((uint64_t)(sub_1441aa090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441aa0a0)), ((uint64_t)(sub_141031d20)), ((uint64_t)(sub_1441aa0d0)));
        *(uint64_u *)&g_146cb013f = sub_1417b1cc0();
        *(uint64_u *)&g_146cb01fa = sub_1458959a0();
        *(uint64_u *)&g_146cb0256 = sub_1458959b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458959a0(void)
{
    return sub_1458959c0();
}

uint64_t sub_1458959b0(void)
{
    return sub_145895a10();
}

uint64_t sub_1458959c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cafe98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cafe98)), ((uint64_t)(sub_1441aa180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420b5770)), ((uint64_t)(sub_1441aa190)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145895a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb0068)), ((uint64_t)(sub_1441aa0e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420b56c0)), ((uint64_t)(sub_1441aa0f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145895a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce9290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce9290)), ((uint64_t)(sub_144397a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145895ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce9468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce9468)), ((uint64_t)(sub_144397980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144397990)), ((uint64_t)(sub_140c4ac50)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146ce93cd = sub_140435740();
        *(uint64_u *)&g_146ce9429 = sub_1458d76f0();
    }
    return (uint64_t)v1;
}
