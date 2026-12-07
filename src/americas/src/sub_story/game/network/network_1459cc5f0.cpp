#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cc5f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_1431c6860.h"
#include "americas/src/sub_story/game/task/ai_1431c6870.h"
#include "americas/src/sub_story/game/audio/audio_1431c6930.h"
#include "americas/src/sub_story/game/task/ai_1431c6940.h"
#include "americas/src/sub_story/game/task/ai_1431c6970.h"
#include "americas/src/sub_story/game/peds/peds_1431c79b0.h"
#include "americas/src/sub_story/game/peds/peds_1431c79c0.h"
#include "americas/src/sub_story/game/peds/peds_1431c79f0.h"

uint64_t sub_1459cc5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6030)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6870)), ((uint64_t)(sub_1431c68c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ac5ff3 = sub_1459cc670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cc660());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc660(void)
{
    return sub_1459cc680();
}

uint64_t sub_1459cc670(void)
{
    return sub_1459cc6d0();
}

uint64_t sub_1459cc680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac5fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac5fa8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6940)), ((uint64_t)(sub_1431c6970)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc6d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac33f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac33f8)), ((uint64_t)(sub_1431c79b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c79c0)), ((uint64_t)(sub_1431c79f0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ac336f, 0x36c1f20f, 240, sub_140004380);
    }
    return (uint64_t)v1;
}
