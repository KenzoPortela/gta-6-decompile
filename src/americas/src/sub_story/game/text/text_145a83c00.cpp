#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a83c00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142643c50.h"
#include "americas/src/sub_story/game/task/ai_142643c60.h"
#include "americas/src/sub_story/game/task/ai_142643c70.h"
#include "americas/src/sub_story/game/task/ai_142643c80.h"
#include "americas/src/sub_story/game/task/ai_142643c90.h"
#include "americas/src/sub_story/game/task/ai_142643cc0.h"
#include "americas/src/sub_story/game/task/ai_142643cd0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145817f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b076c0.h"

uint64_t sub_145a83c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77b00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77b00)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b076c0)), ((uint64_t)(sub_142643c50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f015f = sub_145a83c90();
        *(uint64_u *)&g_1468f01bb = sub_145a83ca0();
        sub_141293be0(&g_1468f0463, 0x731b7ab8);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a83c90(void)
{
    return sub_145a83cb0();
}

uint64_t sub_145a83ca0(void)
{
    return sub_145a83d00();
}

uint64_t sub_145a83cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468efc38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468efc38)), ((uint64_t)(sub_142643c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643c90)), ((uint64_t)(sub_142643cc0)), ((uint64_t)(sub_142643cd0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a83d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468f00a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468f00a0)), ((uint64_t)(sub_142643c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643c70)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
