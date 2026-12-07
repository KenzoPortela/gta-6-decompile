#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acae20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/audio/audio_1404ddd50.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142d2d690.h"
#include "americas/src/sub_story/game/scene/scene_1442b2cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458d1380.h"
#include "americas/src/sub_story/game/scene/scene_145afb820.h"
#include "americas/src/sub_story/game/weapons/weapons_145eca220.h"

uint64_t sub_145acae20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd6048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd6048)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442b2cf0)), ((uint64_t)(sub_145afb820)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cd5d1d = sub_145acae90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d1380());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acae90(void)
{
    return sub_145acaea0();
}

uint64_t sub_145acaea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd94f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd94f8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d2d690)), ((uint64_t)(sub_145eca220)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
