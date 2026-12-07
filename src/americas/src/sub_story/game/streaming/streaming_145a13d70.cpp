#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a13d70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/animation/animation_143180f20.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a580.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a840.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a850.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a860.h"

uint64_t sub_145a13d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77bb0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a580)), ((uint64_t)(sub_14367a5b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b77a71 = sub_145a13e80();
        *(uint64_u *)&g_146b77b0d = sub_145a13e00();
        sub_141293be0(&g_146b77b8d, 0x91ff06e8);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13e00(void)
{
    return sub_145a13e10();
}

uint64_t sub_145a13e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b779f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b779f8)), ((uint64_t)(sub_14367a840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_143180f20)));
        *(uint64_u *)&g_146b77921 = sub_140435740();
        *(uint64_u *)&g_146b7797d = sub_145a13e80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13e80(void)
{
    return sub_145a13e90();
}

uint64_t sub_145a13e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b778c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b778c8)), ((uint64_t)(sub_14367a850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a860)), ((uint64_t)(sub_14367a890)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
