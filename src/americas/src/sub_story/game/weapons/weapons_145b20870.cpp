#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20870.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb6c0.h"
#include "americas/src/sub_story/game/animation/animation_142e58d90.h"
#include "americas/src/sub_story/game/peds/peds_1432c6860.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c68c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c68d0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/task/ai_145a6af20.h"

uint64_t sub_145b20870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b019e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b019e0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c6860)), ((uint64_t)(sub_145a6af20)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b01968 = sub_145b20910();
        sub_141293be0(&g_146b01850, 0x125b4637);
        sub_141293be0(&g_146b018a0, (uint32_t)sub_140115aa0(((void *)("Wpn_LOC_Projectile")), 0));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b20910(void)
{
    return sub_145b20920();
}

uint64_t sub_145b20920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b017c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b017c8)), ((uint64_t)(sub_1432c68c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c68d0)), ((uint64_t)(sub_142e58d90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
