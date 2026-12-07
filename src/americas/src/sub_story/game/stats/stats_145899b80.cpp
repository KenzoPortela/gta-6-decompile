#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145899b80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_141f93a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d70.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/streaming/streaming_142f12190.h"
#include "americas/src/sub_story/game/streaming/streaming_142f121d0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_1458179f0.h"
#include "americas/src/sub_story/game/text/text_145829900.h"
#include "americas/src/sub_story/game/network/network_1458923c0.h"
#include "americas/src/sub_story/game/audio/audio_145d212d0.h"

uint64_t sub_145899b80(void)
{
    return sub_145899b90();
}

uint64_t sub_145899b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a63418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a63418)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d212d0)), ((uint64_t)(sub_142f12190)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a6339d = sub_145899c10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145899c00());
    }
    return (uint64_t)v1;
}

uint64_t sub_145899c00(void)
{
    return sub_145899c20();
}

uint64_t sub_145899c10(void)
{
    return sub_145899c60();
}

uint64_t sub_145899c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a63220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a63220)), ((uint64_t)(sub_1458178e0)));
        *(uint64_u *)&g_146a63165 = sub_1458923c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145899c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a632e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a632e8)), ((uint64_t)(sub_142f121d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f93a50)), ((uint64_t)(sub_1425c5d70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a632a9 = sub_145829900();
    }
    return (uint64_t)v1;
}
