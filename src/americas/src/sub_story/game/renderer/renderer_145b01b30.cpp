#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01b30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_1431c6780.h"
#include "americas/src/sub_story/game/task/ai_1431c6850.h"
#include "americas/src/sub_story/game/peds/peds_1431c7960.h"
#include "americas/src/sub_story/game/peds/peds_1431c7990.h"
#include "americas/src/sub_story/game/peds/peds_1431c79a0.h"
#include "americas/src/sub_story/game/network/network_1459cc5f0.h"

uint64_t sub_145b01b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac60b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac60b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6780)), ((uint64_t)(sub_1431c67d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ac6077 = sub_145b01ba0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cc660());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b01ba0(void)
{
    return sub_145b01bb0();
}

uint64_t sub_145b01bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac34f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac34f8)), ((uint64_t)(sub_1431c79a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c7960)), ((uint64_t)(sub_1431c7990)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ac34a1, 0x36c1f20f, 144, sub_140004380);
    }
    return (uint64_t)v1;
}
