#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145960830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_141fb30e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/system/system_1428c6390.h"
#include "americas/src/sub_story/game/streaming/streaming_142b429b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b429c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b454d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b454e0.h"

uint64_t sub_145960830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b8818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b8818)), ((uint64_t)(sub_142b429b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b429c0)), ((uint64_t)(sub_142b429f0)), ((uint64_t)(sub_142b42a00)));
        *(uint64_u *)&g_1469b852f = sub_145960910();
        *(uint64_u *)&g_1469b85cb = sub_145960910();
        *(uint64_u *)&g_1469b8667 = sub_145960910();
        *(uint64_u *)&g_1469b8703 = sub_145960920();
        *(uint64_u *)&g_1469b879f = sub_145960920();
        sub_141293be0(&g_1469b8473, 0x306d6a58);
        sub_141293be0(&g_1469b849b, 0x3e87de7a);
        sub_141293be0(&g_1469b84c3, 0x12398ef2);
        sub_141293be0(&g_1469b84eb, 0x36224d20);
    }
    return (uint64_t)v1;
}

uint64_t sub_145960910(void)
{
    return sub_145960930();
}

uint64_t sub_145960920(void)
{
    return sub_145960980();
}

uint64_t sub_145960930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0248)), ((uint64_t)(sub_142b454d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145960980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b01c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b01c0)), ((uint64_t)(sub_142b454e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6390)), ((uint64_t)(sub_141fb30e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
