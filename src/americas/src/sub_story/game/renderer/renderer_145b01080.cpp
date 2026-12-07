#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01080.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_144ca7990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca8200.h"
#include "americas/src/sub_story/game/network/network_144ca8270.h"
#include "americas/src/sub_story/game/scene/scene_14576efd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef080.h"

uint64_t sub_145b01080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de75c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de75c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7990)), ((uint64_t)(sub_144ca79c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de7547 = sub_145b010f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef080());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b010f0(void)
{
    return sub_145b01100();
}

uint64_t sub_145b01100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6940)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8200)), ((uint64_t)(sub_144ca8230)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}
