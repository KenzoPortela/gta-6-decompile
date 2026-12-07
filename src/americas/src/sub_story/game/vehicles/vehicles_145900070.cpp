#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145900070.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141f8a920.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/network_14256d390.h"
#include "americas/src/sub_story/game/network/network_14256d3a0.h"
#include "americas/src/sub_story/game/network/network_14256d6d0.h"
#include "americas/src/sub_story/game/network/network_14256d6e0.h"
#include "americas/src/sub_story/game/network/network_14256d730.h"
#include "americas/src/sub_story/game/network/network_14256d770.h"
#include "americas/src/sub_story/game/network/network_14256d840.h"
#include "americas/src/sub_story/game/network/network_14256d850.h"
#include "americas/src/sub_story/game/network/network_14256d890.h"
#include "americas/src/sub_story/game/network/network_14256d8b0.h"

uint64_t sub_145900070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b28d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b28d0)), ((uint64_t)(sub_14256d390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142210420)), ((uint64_t)(sub_142210460)), ((uint64_t)(sub_14256d3a0)));
        *(uint64_u *)&g_1468b2533 = sub_145900110();
        *(uint64_u *)&g_1468b25fb = sub_145900100();
        *(uint64_u *)&g_1468b26c3 = sub_145900100();
        *(uint64_u *)&g_1468b278b = sub_145900100();
        *(uint64_u *)&g_1468b2853 = sub_145900100();
    }
    return (uint64_t)v1;
}

uint64_t sub_145900100(void)
{
    return sub_145900120();
}

uint64_t sub_145900110(void)
{
    return sub_145900170();
}

uint64_t sub_145900120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b2328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b2328)), ((uint64_t)(sub_14256d6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d6e0)), ((uint64_t)(sub_14256d730)), ((uint64_t)(sub_14256d770)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b2020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b2020)), ((uint64_t)(sub_14256d840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d850)), ((uint64_t)(sub_14256d890)), ((uint64_t)(sub_14256d8b0)));
    }
    return (uint64_t)v1;
}
