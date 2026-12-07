#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af6850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7ade0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/task/ai_142cbcc60.h"
#include "americas/src/sub_story/game/task/ai_142cbcc90.h"
#include "americas/src/sub_story/game/stats/stats_143729770.h"
#include "americas/src/sub_story/game/stats/stats_143729780.h"
#include "americas/src/sub_story/game/network/network_143729790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb370.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4c9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eee410.h"

uint64_t sub_145af6850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b8d8b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b8d8b8)), ((uint64_t)(sub_145eee410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbcc60)), ((uint64_t)(sub_142cbcc90)), ((uint64_t)(sub_143729770)));
        *(uint64_u *)&g_146b8d7fb = sub_145af68b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145af68b0(void)
{
    return sub_145af68c0();
}

uint64_t sub_145af68c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b8d788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b8d788)), ((uint64_t)(sub_143729780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7ade0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_143729790)));
        *(uint64_u *)&g_146b8d6ad = sub_140435740();
        *(uint64_u *)&g_146b8d709 = sub_1457cb370();
    }
    return (uint64_t)v1;
}
