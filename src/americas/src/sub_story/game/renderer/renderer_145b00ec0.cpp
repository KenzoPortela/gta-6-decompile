#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00ec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_144ca7e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca8340.h"
#include "americas/src/sub_story/game/network/network_144ca83b0.h"
#include "americas/src/sub_story/game/scene/scene_14576efd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef080.h"

uint64_t sub_145b00ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6e28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7e40)), ((uint64_t)(sub_144ca7e70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de6daf = sub_145b00f30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef080());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00f30(void)
{
    return sub_145b00f40();
}

uint64_t sub_145b00f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6838)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8340)), ((uint64_t)(sub_144ca8370)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}
