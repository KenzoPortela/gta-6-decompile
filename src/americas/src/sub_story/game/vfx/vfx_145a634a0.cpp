#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a634a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c60.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/scene/scene_142386c00.h"
#include "americas/src/sub_story/game/scene/scene_142386c10.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"
#include "americas/src/sub_story/game/streaming/streaming_142388ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_142388f00.h"
#include "americas/src/sub_story/game/audio/audio_1458a7f00.h"

uint64_t sub_145a634a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b5e0)), ((uint64_t)(class_1461cc640__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142386c10)), ((uint64_t)(sub_142386c60)), ((uint64_t)(sub_142386c90)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a63500());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a63500(void)
{
    return sub_145a63510();
}

uint64_t sub_145a63510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b558)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_14687b4ed = sub_1417b1c60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a63560());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a63560(void)
{
    return sub_145a63570();
}

uint64_t sub_145a63570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687ad08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687ad08)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142388ea0)), ((uint64_t)(sub_142388ee0)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7f00());
    }
    return (uint64_t)v1;
}
