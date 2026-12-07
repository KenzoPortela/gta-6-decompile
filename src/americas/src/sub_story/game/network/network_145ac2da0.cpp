#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac2da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14233da40.h"
#include "americas/src/sub_story/game/control/control_14233dc10.h"
#include "americas/src/sub_story/game/control/control_14233dc20.h"
#include "americas/src/sub_story/game/audio/audio_145982240.h"

uint64_t sub_145ac2da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146865a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146865a10)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14233da40)), ((uint64_t)(sub_14233da70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146865993 = sub_145ac2e10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459822a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac2e10(void)
{
    return sub_145ac2e20();
}

uint64_t sub_145ac2e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146865948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146865948)), ((uint64_t)(sub_14233dcf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14233dd00)));
    }
    return (uint64_t)v1;
}
