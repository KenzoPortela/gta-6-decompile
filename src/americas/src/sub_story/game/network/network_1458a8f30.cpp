#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8f30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/camera/camera_1433f67b0.h"
#include "americas/src/sub_story/game/peds/peds_1433f67c0.h"
#include "americas/src/sub_story/game/camera/camera_1433f67f0.h"
#include "americas/src/sub_story/game/peds/peds_1459e4d70.h"
#include "americas/src/sub_story/game/task/ai_145edc4b0.h"

uint64_t sub_1458a8f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b24280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b24280)), ((uint64_t)(sub_145edc4b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b24203 = sub_1458a8f90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a8f90(void)
{
    return sub_1458a8fa0();
}

uint64_t sub_1458a8fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b24178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b24178)), ((uint64_t)(sub_1433f67b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f67c0)), ((uint64_t)(sub_1459e4d70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b23eb9 = sub_1458a9060();
        *(uint64_u *)&g_146b23f15 = sub_1458a9060();
        *(uint64_u *)&g_146b23f71 = sub_1458a9060();
        *(uint64_u *)&g_146b23fcd = sub_1458a9060();
        *(uint64_u *)&g_146b24029 = sub_1458a9060();
        *(uint64_u *)&g_146b24085 = sub_1458a9060();
        *(uint64_u *)&g_146b240e1 = sub_1458a9060();
        *(uint64_u *)&g_146b2413d = sub_1458a9060();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a9060(void)
{
    return sub_1458a9070();
}

uint64_t sub_1458a9070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b23e60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b23e60)), ((uint64_t)(sub_1433f67f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
