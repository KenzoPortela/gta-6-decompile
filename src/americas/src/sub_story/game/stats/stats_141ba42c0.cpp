#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba42c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/animation/animation_1443978d0.h"
#include "americas/src/sub_story/game/animation/animation_144397900.h"
#include "americas/src/sub_story/game/network/network_145895800.h"
#include "americas/src/sub_story/game/peds/peds_1459d86e0.h"

uint64_t sub_141ba42c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce9af8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce9af8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443978d0)), ((uint64_t)(sub_144397900)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce9683 = sub_145895800();
        *(uint64_u *)&g_146ce97c6 = sub_140435740();
        *(uint64_u *)&g_146ce9822 = sub_145895820();
        *(uint64_u *)&g_146ce987e = sub_145895830();
        *(uint64_u *)&g_146ce9a22 = sub_145895810();
        *(uint64_u *)&g_146ce9a7e = sub_1459d8750();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145895840(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
