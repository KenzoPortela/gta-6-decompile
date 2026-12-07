#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145885230.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_142be82f0.h"
#include "americas/src/sub_story/game/network/network_142be8750.h"
#include "americas/src/sub_story/game/network/network_142be8760.h"
#include "americas/src/sub_story/game/network/network_142be8790.h"
#include "americas/src/sub_story/game/network/network_145810600.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817940.h"

uint64_t sub_145885230(void)
{
    return sub_145885240();
}

uint64_t sub_145885240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ce9d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ce9d0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145810600)), ((uint64_t)(sub_142be82f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ce969 = sub_1458852a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458852a0(void)
{
    return sub_1458852b0();
}

uint64_t sub_1458852b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ce600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ce600)), ((uint64_t)(sub_142be8750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142be8760)), ((uint64_t)(sub_142be8790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
