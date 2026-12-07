#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5de60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440523f0.h"
#include "americas/src/sub_story/game/text/text_145de14f0.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/network/network_145f023a0.h"
#include "americas/src/sub_story/game/network/network_145f023b0.h"

uint64_t sub_145a5de60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c879e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c879e0)), ((uint64_t)(sub_145f023a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1440523e0)));
        *(uint64_u *)&g_146c87963 = sub_145a5dec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5dec0(void)
{
    return sub_145a5ded0();
}

uint64_t sub_145a5ded0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c87868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c87868)), ((uint64_t)(sub_145f023b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de14f0)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c87795 = sub_145a5df30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5df30(void)
{
    return sub_145a5df40();
}

uint64_t sub_145a5df40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c878f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c878f0)), ((uint64_t)(sub_1440523f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
