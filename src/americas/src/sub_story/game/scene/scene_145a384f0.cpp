#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a384f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/camera/camera_144d948e0.h"
#include "americas/src/sub_story/game/camera/camera_144d948f0.h"
#include "americas/src/sub_story/game/camera/camera_144d94970.h"
#include "americas/src/sub_story/game/camera/camera_144d94980.h"
#include "americas/src/sub_story/game/camera/camera_144d949c0.h"
#include "americas/src/sub_story/game/camera/camera_144d949d0.h"
#include "americas/src/sub_story/game/camera/camera_144d94a00.h"
#include "americas/src/sub_story/game/camera/camera_144d94a10.h"

uint64_t sub_145a384f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfed28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfed28)), ((uint64_t)(sub_144d948e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_144d948f0)));
        *(uint64_u *)&g_146dfecab = sub_145a38550();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38550(void)
{
    return sub_145a38560();
}

uint64_t sub_145a38560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfec60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfec60)), ((uint64_t)(sub_144d94970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_144d94980)));
        *(uint64_u *)&g_146dfeb45 = sub_145a385d0();
        *(uint64_u *)&g_146dfebe1 = sub_145a385e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a385d0(void)
{
    return sub_145a385f0();
}

uint64_t sub_145a385e0(void)
{
    return sub_145a38640();
}

uint64_t sub_145a385f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfe9f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfe9f8)), ((uint64_t)(sub_144d94a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfeaf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfeaf0)), ((uint64_t)(sub_144d949c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d949d0)), ((uint64_t)(sub_144d94a00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
