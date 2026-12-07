#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b065d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6340.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d63d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d63e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d63f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff30.h"

uint64_t sub_145b065d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd5de8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dd5de8, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448d6340, sub_1448d6380, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b06630());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b06630(void)
{
    return sub_145b06640();
}

uint64_t sub_145b06640(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd5da0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dd5da0, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448d63f0, sub_1448d6420, sub_140c10490);
        sub_141293be0(&g_146d83341, 0x44e21c90, 32, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cff30());
    }
    return (uint64_t)v1;
}
