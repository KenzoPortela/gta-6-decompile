#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff450.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/network/network_14172b050.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/weapons/weapons_1422f2d40.h"
#include "americas/src/sub_story/game/network/network_1427ef750.h"
#include "americas/src/sub_story/game/network/network_1427ef760.h"
#include "americas/src/sub_story/game/network/network_1427efb70.h"
#include "americas/src/sub_story/game/physics/physics_145ebc460.h"

uint64_t sub_1459ff450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146916bd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146916bd0)), ((uint64_t)(sub_145ebc460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14172b050)), ((uint64_t)(sub_1427ef750)), ((uint64_t)(sub_1427ef760)));
        *(uint64_u *)&g_146916ab7 = sub_1459ff4c0();
        *(uint64_u *)&g_146916b53 = sub_1459ff4d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff4c0(void)
{
    return sub_1459ff4e0();
}

uint64_t sub_1459ff4d0(void)
{
    return sub_1459ff450();
}

uint64_t sub_1459ff4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469169f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469169f8)), ((uint64_t)(sub_1427efb70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422f2ef0)));
        *(uint64_u *)&g_1469169ba = sub_14130d300();
    }
    return (uint64_t)v1;
}
