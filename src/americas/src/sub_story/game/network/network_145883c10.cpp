#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145883c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_1418be6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac5d80.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2120.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd21d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd21e0.h"
#include "americas/src/sub_story/game/script/script_1457f9860.h"
#include "americas/src/sub_story/game/scene/scene_145ecb850.h"

uint64_t sub_145883c10(void)
{
    return sub_145883c40();
}

uint64_t sub_145883c20(void)
{
    return sub_145883c90();
}

uint64_t sub_145883c30(void)
{
    return sub_145883ce0();
}

uint64_t sub_145883c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a281a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a281a8)), ((uint64_t)(sub_145ecb850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457f9860)), ((uint64_t)(sub_142ac5d80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145883c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a28268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a28268)), ((uint64_t)(sub_142dd21d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418be6f0)), ((uint64_t)(sub_142dd21e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145883ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a28898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a28898)), ((uint64_t)(sub_142dd2120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
