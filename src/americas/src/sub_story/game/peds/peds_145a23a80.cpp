#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a23a80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bba50.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_143558070.h"
#include "americas/src/sub_story/game/frontend/frontend_143558080.h"
#include "americas/src/sub_story/game/frontend/frontend_1435580b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1435580c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435580d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435580e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143558110.h"
#include "americas/src/sub_story/game/frontend/frontend_143558150.h"
#include "americas/src/sub_story/game/frontend/frontend_143558160.h"
#include "americas/src/sub_story/game/frontend/frontend_143558190.h"
#include "americas/src/sub_story/game/frontend/frontend_1435581a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435581f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143558200.h"
#include "americas/src/sub_story/game/frontend/frontend_143558230.h"
#include "americas/src/sub_story/game/frontend/frontend_143558240.h"
#include "americas/src/sub_story/game/frontend/frontend_143558270.h"
#include "americas/src/sub_story/game/frontend/frontend_143558280.h"
#include "americas/src/sub_story/game/streaming/streaming_143558290.h"
#include "americas/src/sub_story/game/streaming/streaming_1435582c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435582d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1435582e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143558310.h"
#include "americas/src/sub_story/game/frontend/frontend_143558320.h"
#include "americas/src/sub_story/game/frontend/frontend_143558330.h"
#include "americas/src/sub_story/game/frontend/frontend_143558360.h"
#include "americas/src/sub_story/game/frontend/frontend_143558370.h"
#include "americas/src/sub_story/game/frontend/frontend_1435583b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435583c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435583f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143558400.h"
#include "americas/src/sub_story/game/frontend/frontend_143558410.h"
#include "americas/src/sub_story/game/frontend/frontend_143558420.h"
#include "americas/src/sub_story/game/frontend/frontend_143558450.h"
#include "americas/src/sub_story/game/frontend/frontend_143558460.h"
#include "americas/src/sub_story/game/renderer/renderer_143558490.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ede970.h"

uint64_t sub_145a23a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b51750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b51750)), ((uint64_t)(sub_143558070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143558080)), ((uint64_t)(sub_1435580b0)), ((uint64_t)(sub_1435580c0)));
        *(uint64_u *)&g_146b512e7 = sub_145a23b20();
        *(uint64_u *)&g_146b513af = sub_145a23b30();
        *(uint64_u *)&g_146b51477 = sub_145a23b40();
        *(uint64_u *)&g_146b5153f = sub_145a23b50();
        *(uint64_u *)&g_146b51607 = sub_145a23b60();
        *(uint64_u *)&g_146b516cf = sub_145a23b70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23b20(void)
{
    return sub_145a23c90();
}

uint64_t sub_145a23b30(void)
{
    return sub_145a23ec0();
}

uint64_t sub_145a23b40(void)
{
    return sub_145a23da0();
}

uint64_t sub_145a23b50(void)
{
    return sub_145a23b80();
}

uint64_t sub_145a23b60(void)
{
    return sub_145a23bd0();
}

uint64_t sub_145a23b70(void)
{
    return sub_145a23ff0();
}

uint64_t sub_145a23b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b50e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b50e50)), ((uint64_t)(sub_143558230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143558240)), ((uint64_t)(sub_143558270)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b510e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b510e0)), ((uint64_t)(sub_143558150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143558160)), ((uint64_t)(sub_143558190)), ((uint64_t)(sub_1435581a0)));
        *(uint64_u *)&g_146b50fe3 = sub_145a23c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23c30(void)
{
    return sub_145a23c40();
}

uint64_t sub_145a23c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b50f60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b50f60)), ((uint64_t)(sub_1435581f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143558200)), ((uint64_t)(sub_1412bba50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23c90(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4e480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4e480)), ((uint64_t)(sub_1435583b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435583c0)), ((uint64_t)(sub_1435583f0)), ((uint64_t)(sub_143558400)));
        *(uint64_u *)&g_146b4e405 = sub_145a23d30();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a23d40(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23d30(void)
{
    return sub_145a23d50();
}

void sub_145a23d40(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ede970;
    return;
}

uint64_t sub_145a23d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4e390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4e390)), ((uint64_t)(sub_143558410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143558420)), ((uint64_t)(sub_1457dfcb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23da0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b50bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b50bb0)), ((uint64_t)(sub_143558280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143558290)), ((uint64_t)(sub_1435582c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b50b4d = sub_145a23e50();
        sub_141293be0(&g_146b50b8d, 0x22667784);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a23e60(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23e50(void)
{
    return sub_145a23e70();
}

void sub_145a23e60(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145c3b160;
    return;
}

uint64_t sub_145a23e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b506c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b506c0)), ((uint64_t)(sub_1435582d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435582e0)), ((uint64_t)(sub_143558310)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23ec0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4e978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4e978)), ((uint64_t)(sub_143558320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143558330)), ((uint64_t)(sub_143558360)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b4e867 = sub_145a23f80();
        *(uint64_u *)&g_146b4e8c3 = sub_145a23f80();
        sub_141293be0(&g_146b4e92b, 0x22667784);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a23f90(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23f80(void)
{
    return sub_145a23fa0();
}

void sub_145a23f90(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143558370;
    return;
}

uint64_t sub_145a23fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4e2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4e2f0)), ((uint64_t)(sub_143558450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143558460)), ((uint64_t)(sub_143558490)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23ff0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b511c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b511c0)), ((uint64_t)(sub_1435580d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435580e0)), ((uint64_t)(sub_143558110)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b51149, 0x22667784, 16, sub_140004380);
        sub_141293be0(&g_146b51171, 0x22667784);
        sub_141293be0(&g_146b51199, 0x22667784);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
