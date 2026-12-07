#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cada0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/network/network_14256cd20.h"
#include "americas/src/sub_story/game/network/network_14256ce60.h"
#include "americas/src/sub_story/game/network/network_14256ce70.h"
#include "americas/src/sub_story/game/network/network_14256cff0.h"
#include "americas/src/sub_story/game/network/network_14256d000.h"
#include "americas/src/sub_story/game/network/network_14256d030.h"
#include "americas/src/sub_story/game/network/network_14256d050.h"
#include "americas/src/sub_story/game/network/network_14256d0a0.h"
#include "americas/src/sub_story/game/network/network_14256d0b0.h"
#include "americas/src/sub_story/game/network/network_14256d250.h"
#include "americas/src/sub_story/game/network/network_14256d260.h"
#include "americas/src/sub_story/game/network/network_14256d2a0.h"
#include "americas/src/sub_story/game/network/network_14256d310.h"
#include "americas/src/sub_story/game/network/network_14256d320.h"
#include "americas/src/sub_story/game/network/network_14256d360.h"

uint64_t sub_1459cada0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b3278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b3278)), ((uint64_t)(sub_14256d0a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14256d0b0)));
        *(uint64_u *)&g_1468b31f7 = sub_1459cae00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cae00(void)
{
    return sub_1459cae10();
}

uint64_t sub_1459cae10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b33c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b33c8)), ((uint64_t)(sub_14256cff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d000)), ((uint64_t)(sub_14256d030)), ((uint64_t)(sub_14256d050)));
        *(uint64_u *)&g_1468b32c5 = sub_1459cae70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cae70(void)
{
    return sub_1459cae80();
}

uint64_t sub_1459cae80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b37f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b37f0)), ((uint64_t)(sub_14256ce60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ce70)), ((uint64_t)(sub_14256cea0)), ((uint64_t)(sub_14256ceb0)));
        *(uint64_u *)&g_1468b35ad = sub_1459caf10();
        *(uint64_u *)&g_1468b3609 = sub_1459caf20();
        *(uint64_u *)&g_1468b36a5 = sub_1459caf00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459caf00(void)
{
    return sub_1459caf30();
}

uint64_t sub_1459caf10(void)
{
    return sub_1459caf90();
}

uint64_t sub_1459caf20(void)
{
    return sub_1459cafe0();
}

uint64_t sub_1459caf30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4110)), ((uint64_t)(sub_14256cd20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468b40c3, 0x833288fb, 80, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459caf90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b2b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b2b30)), ((uint64_t)(sub_14256d310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d320)), ((uint64_t)(sub_14256d360)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cafe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b2df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b2df0)), ((uint64_t)(sub_14256d250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d260)), ((uint64_t)(sub_14256d2a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
