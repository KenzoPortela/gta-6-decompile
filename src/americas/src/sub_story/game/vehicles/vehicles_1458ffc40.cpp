#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffc40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ceb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffd20.h"

uint64_t sub_1458ffc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd69a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd69a8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cf1f0)), ((uint64_t)(sub_1448cf220)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d89c86 = sub_1458ffcb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ffcb0(void)
{
    return sub_1458ffcc0();
}

uint64_t sub_1458ffcc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de8220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de8220)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6e60)), ((uint64_t)(sub_144ca6e90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ffd20());
    }
    return (uint64_t)v1;
}
