#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a63110.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c60.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/text/text_1423877c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142388ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142389060.h"
#include "americas/src/sub_story/game/audio/audio_1458a7f00.h"

uint64_t sub_145a63110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b580)), ((uint64_t)(class_1461cc520__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142387de0)), ((uint64_t)(sub_142387e20)), ((uint64_t)(sub_142387e50)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a63170());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a63170(void)
{
    return sub_145a63180();
}

uint64_t sub_145a63180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b378)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_14687b30d = sub_1417b1c60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a631d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a631d0(void)
{
    return sub_145a631e0();
}

uint64_t sub_145a631e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687aa88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687aa88)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142388ff0)), ((uint64_t)(sub_142389030)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7f00());
    }
    return (uint64_t)v1;
}
