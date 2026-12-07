#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bbe30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/scene/scene_145b62e00.h"
#include "americas/src/sub_story/game/scene/scene_145cb3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_1459bbe30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bd528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bd528)), ((uint64_t)(sub_145eb6cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c5600)), ((uint64_t)(sub_1425c5630)), ((uint64_t)(sub_1425c5640)));
        *(uint64_u *)&g_1468bd2fd = sub_1459bbeb0();
        *(uint64_u *)&g_1468bd359 = sub_1459bbec0();
        *(uint64_u *)&g_1468bd3dd = sub_1459bbeb0();
        *(uint64_u *)&g_1468bd4a5 = sub_1459bbec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bbeb0(void)
{
    return sub_1459bbed0();
}

uint64_t sub_1459bbec0(void)
{
    return sub_1459bbf80();
}

uint64_t sub_1459bbed0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bd228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bd228)), ((uint64_t)(sub_1425c5740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c5750)), ((uint64_t)(sub_1425c5790)), ((uint64_t)(sub_1425c5730)));
        *(uint64_u *)&g_1468bd1c0 = sub_141b108f0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459bbf70(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459bbf70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145cb3f10;
    return;
}

uint64_t sub_1459bbf80(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bd2b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bd2b0)), ((uint64_t)(sub_1425c56e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c56f0)), ((uint64_t)(sub_1425c5720)), ((uint64_t)(sub_1425c5730)));
        *(uint64_u *)&g_1468bd273 = sub_141b108f0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459bc020(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459bc020(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145b62e00;
    return;
}
