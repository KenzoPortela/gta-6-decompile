#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/control/control_1409ed2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/audio/audio_141f8d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca560.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca570.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb130.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc280.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc290.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc360.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc370.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc430.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d9640.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1457dc460.h"
#include "americas/src/sub_story/game/text/text_1458d2200.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_145a41500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b7ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b7ea8)), ((uint64_t)(sub_1457dc460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425cb130)), ((uint64_t)(sub_145eb6f60)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1468b7cf3 = sub_145a41580();
        *(uint64_u *)&g_1468b7d8f = sub_145a41590();
        *(uint64_u *)&g_1468b7e2b = sub_145a415a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a41580(void)
{
    return sub_145a41660();
}

uint64_t sub_145a41590(void)
{
    return sub_145a41600();
}

uint64_t sub_145a415a0(void)
{
    return sub_145a415b0();
}

uint64_t sub_145a415b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b8290)), ((uint64_t)(sub_1425ca4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a41600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b8030)), ((uint64_t)(sub_1425ca560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425ca570)), ((uint64_t)(sub_1425ca5a0)), ((uint64_t)(sub_1421bdc40)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468b7fa7, 0x5b3c6560, 160, sub_1421bdc40);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a41660(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b7c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b7c48)), ((uint64_t)(sub_1425cc280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425cc290)), ((uint64_t)(sub_1425cc2c0)), ((uint64_t)(sub_1425cc2d0)));
        *(uint64_u *)&g_1468b7b2e = sub_145a41720();
        *(uint64_u *)&g_1468b7bca = sub_1458d2260();
        sub_141293be0(&g_1468b767e, 0xeed49aad);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a41730(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a41720(void)
{
    return sub_145a41740();
}

void sub_145a41730(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1409ed2a0;
    return;
}

uint64_t sub_145a41740(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b7458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b7458)), ((uint64_t)(sub_1425cc360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425cc370)), ((uint64_t)(sub_1425cc3a0)), ((uint64_t)(sub_1425cc3b0)));
        *(uint64_u *)&g_1468b71e1 = sub_145a417e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a417f0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a417e0(void)
{
    return sub_145a41800();
}

void sub_145a417f0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141f8d360;
    return;
}

uint64_t sub_145a41800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b6f98)), ((uint64_t)(sub_1425cc430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
