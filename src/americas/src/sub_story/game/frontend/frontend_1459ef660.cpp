#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef660.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1e80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a1f20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a1f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a1f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb370.h"
#include "americas/src/sub_story/game/network/network_145903770.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a64d0.h"

uint64_t sub_1459ef660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbbb78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbbb78)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145903770)), ((uint64_t)(sub_1437a1e80)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_146bbbb3b = sub_1459ef6d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb370());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef6d0(void)
{
    return sub_1459ef6e0();
}

uint64_t sub_1459ef6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbbaf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbbaf0)), ((uint64_t)(sub_1437a1f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a1f30)), ((uint64_t)(sub_1437a1f70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bbbab7 = sub_1459a6860();
    }
    return (uint64_t)v1;
}
