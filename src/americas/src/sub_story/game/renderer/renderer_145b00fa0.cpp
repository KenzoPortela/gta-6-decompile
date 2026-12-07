#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00fa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_144ca7bb0.h"
#include "americas/src/sub_story/game/text/text_144ca7c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca8020.h"
#include "americas/src/sub_story/game/network/network_144ca8090.h"
#include "americas/src/sub_story/game/scene/scene_14576efd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef080.h"

uint64_t sub_145b00fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7158)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7bb0)), ((uint64_t)(sub_144ca7be0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de70df = sub_145b01010();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef080());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b01010(void)
{
    return sub_145b01020();
}

uint64_t sub_145b01020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6af8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6af8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8020)), ((uint64_t)(sub_144ca8050)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}
