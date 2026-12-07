#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a3bb90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_144350fc0.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e50.h"
#include "americas/src/sub_story/game/stats/stats_1458dd080.h"
#include "americas/src/sub_story/game/network/network_145abe820.h"

uint64_t sub_145a3bb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce18f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce18f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145abe820)), ((uint64_t)(sub_144350fc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce17b4 = sub_1457d2e50();
        *(uint64_u *)&g_146ce187c = sub_145a3bc10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dd100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3bc10(void)
{
    return sub_145a3bb90();
}
