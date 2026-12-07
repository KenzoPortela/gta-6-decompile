#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459be5c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/camera/camera_142c23780.h"
#include "americas/src/sub_story/game/camera/camera_142c23790.h"
#include "americas/src/sub_story/game/camera/camera_142c237c0.h"
#include "americas/src/sub_story/game/task/ai_14576abc0.h"
#include "americas/src/sub_story/game/peds/peds_145cf7250.h"

uint64_t sub_1459be5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e24d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e24d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf7250)), ((uint64_t)(sub_142c20bb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469e2493 = sub_1459be630();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576abc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be630(void)
{
    return sub_1459be640();
}

uint64_t sub_1459be640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e1458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e1458)), ((uint64_t)(sub_142c23780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c23790)), ((uint64_t)(sub_142c237c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
