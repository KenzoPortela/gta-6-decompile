#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_1442883e0.h"
#include "americas/src/sub_story/game/text/text_1442883f0.h"
#include "americas/src/sub_story/game/text/text_144288430.h"
#include "americas/src/sub_story/game/system/system_1442885b0.h"
#include "americas/src/sub_story/game/system/system_144288610.h"
#include "americas/src/sub_story/game/scene/scene_145885ea0.h"

uint64_t sub_1459ce580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb8de8)), ((uint64_t)(class_1465c36f0__vf1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442883f0)), ((uint64_t)(sub_144288430)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ce5e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ce5e0(void)
{
    return sub_1459ce5f0();
}

uint64_t sub_1459ce5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb8ca0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442885b0)), ((uint64_t)(sub_1442885f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885ea0());
    }
    return (uint64_t)v1;
}
