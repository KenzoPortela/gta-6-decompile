#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a65c50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0980.h"
#include "americas/src/sub_story/game/peds/peds_14281ee40.h"
#include "americas/src/sub_story/game/camera/camera_143b62a50.h"
#include "americas/src/sub_story/game/camera/camera_143b62a60.h"
#include "americas/src/sub_story/game/camera/camera_143b62b40.h"
#include "americas/src/sub_story/game/camera/camera_143b62b50.h"
#include "americas/src/sub_story/game/camera/camera_143b62b80.h"
#include "americas/src/sub_story/game/camera/camera_143b62ba0.h"
#include "americas/src/sub_story/game/camera/camera_143b62bb0.h"
#include "americas/src/sub_story/game/camera/camera_143b62be0.h"
#include "americas/src/sub_story/game/camera/camera_143b62c00.h"
#include "americas/src/sub_story/game/camera/camera_143b62c10.h"
#include "americas/src/sub_story/game/camera/camera_143b62c20.h"

uint64_t sub_145a65c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0efd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0efd0)), ((uint64_t)(sub_143b62a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_143b62a60)));
        *(uint64_u *)&g_146c0eeb9 = sub_145a65cc0();
        *(uint64_u *)&g_146c0ef55 = sub_145a65cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65cc0(void)
{
    return sub_145a65ce0();
}

uint64_t sub_145a65cd0(void)
{
    return sub_145a65db0();
}

uint64_t sub_145a65ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0ed28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0ed28)), ((uint64_t)(sub_143b62ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b62bb0)), ((uint64_t)(sub_143b62be0)), ((uint64_t)(sub_143b62c00)));
        *(uint64_u *)&g_146c0ecab = sub_145a65d50();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65d50(void)
{
    return sub_145a65d60();
}

uint64_t sub_145a65d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0ec00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0ec00)), ((uint64_t)(sub_143b62c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b62c20)), ((uint64_t)(sub_14281ee40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0ee60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0ee60)), ((uint64_t)(sub_143b62b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b62b50)), ((uint64_t)(sub_143b62b80)), ((uint64_t)(sub_1424a0980)));
        *(uint64_u *)&g_146c0eda7 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
