#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac3350.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142647000.h"
#include "americas/src/sub_story/game/peds/peds_143048b40.h"
#include "americas/src/sub_story/game/peds/peds_143048b50.h"
#include "americas/src/sub_story/game/peds/peds_143048b80.h"
#include "americas/src/sub_story/game/peds/peds_143048b90.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458186d0.h"
#include "americas/src/sub_story/game/system/system_145b1a9b0.h"

uint64_t sub_145ac3350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5448)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b1a9b0)), ((uint64_t)(sub_142647000)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d7bf0 = sub_145ac33c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac33c0(void)
{
    return sub_145ac33d0();
}

uint64_t sub_145ac33d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa52c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa52c0)), ((uint64_t)(sub_143048b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143048b50)), ((uint64_t)(sub_143048b80)), ((uint64_t)(sub_143048b90)));
    }
    return (uint64_t)v1;
}
