#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6d3b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140f2e380.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/camera/camera_143b65cb0.h"
#include "americas/src/sub_story/game/camera/camera_143b65cd0.h"
#include "americas/src/sub_story/game/camera/camera_143b65d60.h"
#include "americas/src/sub_story/game/system/system_143b65d70.h"
#include "americas/src/sub_story/game/camera/camera_143b65da0.h"
#include "americas/src/sub_story/game/camera/camera_143b65db0.h"
#include "americas/src/sub_story/game/camera/camera_143b65de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef91c0.h"

uint64_t sub_145a6d3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0bf98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0bf98)), ((uint64_t)(sub_145ef91c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143b65cb0)));
        *(uint64_u *)&g_146c0bf1b = sub_145a6d410();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6d410(void)
{
    return sub_145a6d420();
}

uint64_t sub_145a6d420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0bed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0bed0)), ((uint64_t)(sub_143b65d30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_143b65d40)));
        *(uint64_u *)&g_146c0be55 = sub_145a6d490();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6d490(void)
{
    return sub_145a6d4a0();
}

uint64_t sub_145a6d4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0bdc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0bdc0)), ((uint64_t)(sub_143b65d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b65d70)), ((uint64_t)(sub_140f2e380)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146c0bc91 = sub_145a6d510();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6d510(void)
{
    return sub_145a6d520();
}

uint64_t sub_145a6d520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0bb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0bb68)), ((uint64_t)(sub_143b65da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b65db0)), ((uint64_t)(sub_143b65de0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(224), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
