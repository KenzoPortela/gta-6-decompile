#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145acaef0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1443519a0.h"
#include "americas/src/sub_story/game/peds/peds_1443519b0.h"
#include "americas/src/sub_story/game/peds/peds_1443519c0.h"
#include "americas/src/sub_story/game/peds/peds_1443519d0.h"
#include "americas/src/sub_story/game/peds/peds_144351a00.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e50.h"
#include "americas/src/sub_story/game/network/network_14587ad40.h"

uint64_t sub_145acaef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf2a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf2a8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14587ad40)), ((uint64_t)(sub_1443519a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce0bed = sub_145acaf60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2e50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acaf60(void)
{
    return sub_145acaf70();
}

uint64_t sub_145acaf70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce0b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce0b98)), ((uint64_t)(sub_1443519c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443519d0)), ((uint64_t)(sub_144351a00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
