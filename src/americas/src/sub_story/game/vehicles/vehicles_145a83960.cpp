#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a83960.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/scene/scene_143e52e50.h"
#include "americas/src/sub_story/game/camera/camera_143e52f40.h"
#include "americas/src/sub_story/game/camera/camera_143e52f50.h"
#include "americas/src/sub_story/game/camera/camera_143e52f80.h"
#include "americas/src/sub_story/game/camera/camera_143e52f90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145944820.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47060.h"

uint64_t sub_145a83960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72e28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52e50)), ((uint64_t)(sub_143e52e90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c5c97a = sub_145a839d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a839d0(void)
{
    return sub_145a839e0();
}

uint64_t sub_145a839e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72de0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52f50)), ((uint64_t)(sub_145a47060)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5c8d9 = sub_145a83a50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a83a50(void)
{
    return sub_145a83a60();
}

uint64_t sub_145a83a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5c6e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5c6e8)), ((uint64_t)(sub_143e52f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52f90)), ((uint64_t)(sub_143e52fc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
