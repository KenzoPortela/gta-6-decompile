#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d25f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412fef70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/network/network_1420ab5f0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5200.h"
#include "americas/src/sub_story/game/audio/audio_144050040.h"
#include "americas/src/sub_story/game/audio/audio_144050050.h"
#include "americas/src/sub_story/game/audio/audio_1440500d0.h"
#include "americas/src/sub_story/game/audio/audio_1440500e0.h"
#include "americas/src/sub_story/game/audio/audio_144050110.h"
#include "americas/src/sub_story/game/audio/audio_144050130.h"
#include "americas/src/sub_story/game/audio/audio_144050150.h"
#include "americas/src/sub_story/game/peds/peds_144050160.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/network/network_145f02000.h"

uint64_t sub_1459d25f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c96340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c96340)), ((uint64_t)(sub_144050040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5f0)), ((uint64_t)(sub_1424a5200)), ((uint64_t)(sub_144050050)));
        *(uint64_u *)&g_146c96229 = sub_1459d2660();
        *(uint64_u *)&g_146c962c5 = sub_1459d2670();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2660(void)
{
    return sub_1459d2680();
}

uint64_t sub_1459d2670(void)
{
    return sub_1459d26d0();
}

uint64_t sub_1459d2680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c95710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c95710)), ((uint64_t)(sub_144050150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144050160)), ((uint64_t)(sub_1412fef70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d26d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c960f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c960f0)), ((uint64_t)(sub_1440500d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440500e0)), ((uint64_t)(sub_145f02000)), ((uint64_t)(sub_144050110)));
        *(uint64_u *)&g_146c96071 = sub_1459d2730();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2730(void)
{
    return sub_1459d2740();
}

uint64_t sub_1459d2740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c95d80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c95d80)), ((uint64_t)(sub_144050130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
