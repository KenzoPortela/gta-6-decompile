#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8aed0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/scene/scene_142e57430.h"
#include "americas/src/sub_story/game/scene/scene_142e57690.h"
#include "americas/src/sub_story/game/scene/scene_142e58d50.h"
#include "americas/src/sub_story/game/animation/animation_142e58d60.h"
#include "americas/src/sub_story/game/animation/animation_142e58d90.h"
#include "americas/src/sub_story/game/animation/animation_142e58db0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a9d50.h"
#include "americas/src/sub_story/game/network/network_1459cc440.h"
#include "americas/src/sub_story/game/physics/physics_145b14ba0.h"

uint64_t sub_145a8aed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a40b20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a40b20)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e57430)), ((uint64_t)(sub_145b14ba0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a407b9 = sub_145a8af60();
        *(uint64_u *)&g_146a40855 = sub_1459cc520();
        *(uint64_u *)&g_146a40ae4 = sub_1458a9d50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8af60(void)
{
    return sub_145a8af70();
}

uint64_t sub_145a8af70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3ff90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3ff90)), ((uint64_t)(sub_142e58d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e58d60)), ((uint64_t)(sub_142e58d90)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146a3feed = sub_145a8afd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8afd0(void)
{
    return sub_145a8afe0();
}

uint64_t sub_145a8afe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3fe48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3fe48)), ((uint64_t)(sub_142e58db0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
