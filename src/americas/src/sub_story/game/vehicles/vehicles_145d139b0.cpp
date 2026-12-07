#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d139b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/network/network_142e57200.h"
#include "americas/src/sub_story/game/scene/scene_14576ef90.h"
#include "americas/src/sub_story/game/network/network_1458656a0.h"

uint64_t sub_145d139b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bceae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bceae0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458656a0)), ((uint64_t)(sub_142e57200)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a4187c = sub_141139e30();
        *(uint64_u *)&g_146a418d8 = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef90());
    }
    return (uint64_t)v1;
}
