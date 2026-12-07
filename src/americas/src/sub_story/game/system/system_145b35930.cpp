#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35930.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142643b70.h"
#include "americas/src/sub_story/game/peds/peds_1446aa320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446aa330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446aa360.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145817e50.h"
#include "americas/src/sub_story/game/physics/physics_145b13c10.h"

uint64_t sub_145b35930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d777e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d777e8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b13c10)), ((uint64_t)(sub_142643b70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f27ce = sub_145b359a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b359a0(void)
{
    return sub_145b359b0();
}

uint64_t sub_145b359b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d74d40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d74d40)), ((uint64_t)(sub_1446aa320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446aa330)), ((uint64_t)(sub_1446aa360)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d74927, 0x7aa0ba73, 96, sub_140004380);
        sub_141293be0(&g_146d7494f, 0xa589d06b);
        sub_141293be0(&g_146d74977, 0xb5d9b336);
    }
    return (uint64_t)v1;
}
