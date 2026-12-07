#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459347a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420c7e80.h"
#include "americas/src/sub_story/game/stats/stats_14435b3d0.h"
#include "americas/src/sub_story/game/stats/stats_14435b610.h"
#include "americas/src/sub_story/game/stats/stats_14435b620.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7230.h"
#include "americas/src/sub_story/game/network/network_145879ef0.h"
#include "americas/src/sub_story/game/task/ai_1459292d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d860.h"

uint64_t sub_1459347a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdb018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdb018)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e0d860)), ((uint64_t)(sub_14435b3d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cdaf9b = sub_145934820();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145934810());
    }
    return (uint64_t)v1;
}

uint64_t sub_145934810(void)
{
    return sub_145934830();
}

uint64_t sub_145934820(void)
{
    return sub_145934880();
}

uint64_t sub_145934830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdae78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdae78)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879fd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145934880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdaf30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdaf30)), ((uint64_t)(sub_14435b610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14435b620)), ((uint64_t)(sub_1420c7e80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146cdaef4 = sub_145929350();
    }
    return (uint64_t)v1;
}
