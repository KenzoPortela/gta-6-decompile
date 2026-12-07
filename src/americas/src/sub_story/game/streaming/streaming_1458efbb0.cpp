#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efbb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4580.h"
#include "americas/src/sub_story/game/task/ai_1431c6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efc80.h"
#include "americas/src/sub_story/game/network/network_145ed5f20.h"

uint64_t sub_1458efbb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac56d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac56d8)), ((uint64_t)(sub_145ed5f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431c4450)));
        *(uint64_u *)&g_146ac565b = sub_1458efc10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458efc10(void)
{
    return sub_1458efc20();
}

uint64_t sub_1458efc20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac55e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac55e8)), ((uint64_t)(sub_1431c6e70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1431c4580)));
        *(uint64_u *)&g_146ac5569 = sub_1458efc80();
    }
    return (uint64_t)v1;
}
