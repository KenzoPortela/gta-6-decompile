#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a63370.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c60.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/scene/scene_142387440.h"
#include "americas/src/sub_story/game/text/text_142387450.h"
#include "americas/src/sub_story/game/text/text_1423874c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142388f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142388f70.h"
#include "americas/src/sub_story/game/audio/audio_1458a7f00.h"

uint64_t sub_145a63370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b5c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b5c0)), ((uint64_t)(class_1461cc5e0__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142387450)), ((uint64_t)(sub_142387490)), ((uint64_t)(sub_1423874c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a633d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a633d0(void)
{
    return sub_145a633e0();
}

uint64_t sub_145a633e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b468)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_14687b3fd = sub_1417b1c60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a63430());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a63430(void)
{
    return sub_145a63440();
}

uint64_t sub_145a63440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687ac10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687ac10)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142388f10)), ((uint64_t)(sub_142388f50)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7f00());
    }
    return (uint64_t)v1;
}
