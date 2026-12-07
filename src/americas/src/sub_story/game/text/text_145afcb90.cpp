#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145afcb90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6f00.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_142c27960.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc30.h"
#include "americas/src/sub_story/game/text/text_1458cb920.h"
#include "americas/src/sub_story/game/animation/animation_145a05370.h"

uint64_t sub_145afcb90(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469dbfa0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469dbfa0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a05370)), ((uint64_t)(sub_142c25cd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469dbef5 = sub_145afcc00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cb920());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afcc00(void)
{
    return sub_145afcc10();
}

uint64_t sub_145afcc10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dbea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dbea8)), ((uint64_t)(sub_142c27960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6f00)), ((uint64_t)(sub_14578fc30)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_1469dbe69 = sub_140435740();
    }
    return (uint64_t)v1;
}
