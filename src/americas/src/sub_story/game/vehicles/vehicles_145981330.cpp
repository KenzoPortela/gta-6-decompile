#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145981330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/audio/audio_1432c9330.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9570.h"
#include "americas/src/sub_story/game/audio/audio_1432c9580.h"
#include "americas/src/sub_story/game/audio/audio_1432c95b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c95c0.h"
#include "americas/src/sub_story/game/audio/audio_1432c95d0.h"
#include "americas/src/sub_story/game/audio/audio_1432c9600.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/audio/audio_1458faf80.h"

uint64_t sub_145981330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afd618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afd618)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c9330)), ((uint64_t)(sub_1458faf80)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146afd3ed = sub_1459813d0();
        *(uint64_u *)&g_146afd4f9 = sub_1459813c0();
        *(uint64_u *)&g_146afd555 = sub_1459813c0();
        *(uint64_u *)&g_146afd5b1 = sub_1459813c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459813c0(void)
{
    return sub_1459813e0();
}

uint64_t sub_1459813d0(void)
{
    return sub_145981440();
}

uint64_t sub_1459813e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afd368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afd368)), ((uint64_t)(sub_1432c9570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c9580)), ((uint64_t)(sub_1432c95b0)), ((uint64_t)(sub_142809240)));
        *(uint64_u *)&g_146afd2f9 = sub_141139e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145981440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afd2a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afd2a8)), ((uint64_t)(sub_1432c95c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c95d0)), ((uint64_t)(sub_1432c9600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
