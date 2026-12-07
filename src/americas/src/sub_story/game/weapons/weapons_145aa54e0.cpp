#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa54e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992940.h"
#include "americas/src/sub_story/game/streaming/streaming_142992970.h"
#include "americas/src/sub_story/game/streaming/streaming_142992980.h"
#include "americas/src/sub_story/game/streaming/streaming_142992bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992c20.h"

uint64_t sub_145aa54e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969530)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142992940)), ((uint64_t)(sub_142992970)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469694b1 = sub_145aa5540();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa5540(void)
{
    return sub_145aa5550();
}

uint64_t sub_145aa5550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469693a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469693a8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142992bc0)), ((uint64_t)(sub_142992bf0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
