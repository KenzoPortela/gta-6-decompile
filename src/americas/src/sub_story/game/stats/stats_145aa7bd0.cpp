#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7bd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a17f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a1850.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817950.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/audio/audio_145d948b0.h"
#include "americas/src/sub_story/game/peds/peds_145ef3df0.h"
#include "americas/src/sub_story/game/peds/peds_145ef3e00.h"

uint64_t sub_145aa7bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbcb38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbcb38)), ((uint64_t)(sub_145ef3df0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a17f0)), ((uint64_t)(sub_145ef3e00)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bbcab7 = sub_145aa7c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7c30(void)
{
    return sub_145aa7c40();
}

uint64_t sub_145aa7c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbc480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbc480)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a1ab0)), ((uint64_t)(sub_145d948b0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
