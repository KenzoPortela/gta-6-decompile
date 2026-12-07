#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e8a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1411e1020.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/peds/peds_144ad5100.h"
#include "americas/src/sub_story/game/peds/peds_144ad5130.h"
#include "americas/src/sub_story/game/stats/stats_144ad53b0.h"
#include "americas/src/sub_story/game/peds/peds_144ad53d0.h"
#include "americas/src/sub_story/game/peds/peds_144ad53e0.h"
#include "americas/src/sub_story/game/peds/peds_144ad5430.h"
#include "americas/src/sub_story/game/animation/animation_145f34bc0.h"

uint64_t sub_145a5e8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcb2a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcb2a8)), ((uint64_t)(sub_145f34bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_144ad53b0)));
        *(uint64_u *)&g_146dcb22b = sub_145a5e900();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5e900(void)
{
    return sub_145a5e910();
}

uint64_t sub_145a5e910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcb1d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcb1d8)), ((uint64_t)(sub_144ad53d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad53e0)), ((uint64_t)(sub_1411e1020)), ((uint64_t)(sub_144ad5430)));
        *(uint64_u *)&g_146dcb11f = sub_145a5e970();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5e970(void)
{
    return sub_145a5e980();
}

uint64_t sub_145a5e980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcbd70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcbd70)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad5100)), ((uint64_t)(sub_144ad5130)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
