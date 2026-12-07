#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3acd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fc80.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5390.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb53b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb53c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb53e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb53f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17a70.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/scene/scene_145eceb80.h"

uint64_t sub_145a3acd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a52380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a52380)), ((uint64_t)(sub_145eceb80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142eb5390)));
        *(uint64_u *)&g_146a52307 = sub_145a3ad30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3ad30(void)
{
    return sub_145a3ad40();
}

uint64_t sub_145a3ad40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a522b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a522b0)), ((uint64_t)(sub_142eb53b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e17d0)), ((uint64_t)(sub_145eb3310)), ((uint64_t)(sub_142eb53c0)));
        *(uint64_u *)&g_146a52237 = sub_145a3ada0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3ada0(void)
{
    return sub_145a3adb0();
}

uint64_t sub_145a3adb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a52140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a52140)), ((uint64_t)(sub_142eb53e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237fc80)), ((uint64_t)(sub_145d17a70)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146a520c3 = sub_145a3ae10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3ae10(void)
{
    return sub_145a3ae20();
}

uint64_t sub_145a3ae20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a52020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a52020)), ((uint64_t)(sub_142eb53f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
