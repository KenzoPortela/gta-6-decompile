#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5a3a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/task/ai_14235e800.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"

uint64_t sub_145a5a3a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468b6310;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468b6310, sub_14256c9b0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd2030, sub_1421bdc70, sub_14235e800);
        *(uint64_u *)&g_1468b6293 = sub_145a5a400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a400(void)
{
    return sub_145a5a410();
}

uint64_t sub_145a5a410(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468b6248;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468b6248, sub_14256c9c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab450, sub_1422a4110, sub_1422a4070);
        *(uint64_u *)&g_1468b61cd = sub_145a5a470();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a470(void)
{
    return sub_145a5a480();
}

uint64_t sub_145a5a480(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468b6128;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468b6128, sub_14256c9d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14256c9e0, sub_14256ca10, sub_140004380);
    }
    return (uint64_t)v1;
}
