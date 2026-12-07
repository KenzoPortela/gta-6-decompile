#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145cf5b10.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64690.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c130.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/text/text_1458cb980.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

uint64_t sub_145cf5b10(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1469dc048));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1469dc048)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14142c130)), ((uint64_t)(sub_142c25860)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cb980());
    }
    return (uint64_t)v1;
}
