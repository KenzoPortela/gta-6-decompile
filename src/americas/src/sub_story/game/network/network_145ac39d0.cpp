#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac39d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426452d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5ab0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5ac0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5af0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145818230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b07030.h"

uint64_t sub_145ac39d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd0f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd0f70)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b07030)), ((uint64_t)(sub_1426452d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e88f8 = sub_145ac3a40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac3a40(void)
{
    return sub_145ac3a50();
}

uint64_t sub_145ac3a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a77b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a77b38)), ((uint64_t)(sub_142fd5ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5ac0)), ((uint64_t)(sub_142fd5af0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
