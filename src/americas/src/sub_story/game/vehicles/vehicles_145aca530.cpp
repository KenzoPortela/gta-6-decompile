#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aca530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/task/ai_142025680.h"
#include "americas/src/sub_story/game/audio/audio_142ae5e60.h"
#include "americas/src/sub_story/game/scene/scene_143e527d0.h"
#include "americas/src/sub_story/game/camera/camera_143e528c0.h"
#include "americas/src/sub_story/game/camera/camera_143e528d0.h"

uint64_t sub_145aca530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c60180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c60180)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e527d0)), ((uint64_t)(sub_143e52830)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c60105 = sub_145aca5a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aca5a0(void)
{
    return sub_145aca5b0();
}

uint64_t sub_145aca5b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c60090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c60090)), ((uint64_t)(sub_143e528d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5e60)), ((uint64_t)(sub_142025680)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
