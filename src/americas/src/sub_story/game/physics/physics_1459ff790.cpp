#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff790.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1426455a0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4ca0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4cb0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4ce0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4cf0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4d20.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145818450.h"
#include "americas/src/sub_story/game/network/network_14587e2d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9cd20.h"

uint64_t sub_1459ff790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b39608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b39608)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a9cd20)), ((uint64_t)(sub_1426455a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e13cc = sub_1459ff820();
        *(uint64_u *)&g_1468e1428 = sub_1459ff820();
        *(uint64_u *)&g_1468e14ac = sub_1459ff830();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff820(void)
{
    return sub_1459ff840();
}

uint64_t sub_1459ff830(void)
{
    return sub_1459ff890();
}

uint64_t sub_1459ff840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7e390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7e390)), ((uint64_t)(sub_142fd4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd4cf0)), ((uint64_t)(sub_142fd4d20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7eb10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7eb10)), ((uint64_t)(sub_142fd4ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd4cb0)), ((uint64_t)(sub_14587e2d0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a7e5a6, 0xdcb6389a, 208, sub_140004380);
    }
    return (uint64_t)v1;
}
