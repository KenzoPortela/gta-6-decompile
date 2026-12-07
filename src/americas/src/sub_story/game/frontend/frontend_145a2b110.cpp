#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2b110.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/network/network_1411c6260.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_14154f140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ee20.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f740.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f750.h"
#include "americas/src/sub_story/game/system/system_145eb3070.h"
#include "americas/src/sub_story/game/system/system_145eb3080.h"

uint64_t sub_145a2b110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a8330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a8330)), ((uint64_t)(sub_145eb3070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_14249ecc0)));
        *(uint64_u *)&g_1468a81e9 = sub_145a2b180();
        *(uint64_u *)&g_1468a82ad = sub_145a2b190();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b180(void)
{
    return sub_145a2b1f0();
}

uint64_t sub_145a2b190(void)
{
    return sub_145a2b1a0();
}

uint64_t sub_145a2b1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a81a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a81a0)), ((uint64_t)(sub_14249f1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249f200)), ((uint64_t)(sub_145eb3080)), ((uint64_t)(sub_14249f230)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b1f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a80c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a80c0)), ((uint64_t)(sub_14249f280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249f290)), ((uint64_t)(sub_14154f140)), ((uint64_t)(sub_14249f2c0)));
        *(uint64_u *)&g_1468a7d2b = sub_145a2b2c0();
        *(uint64_u *)&g_1468a7d87 = sub_145a2b2d0();
        *(uint64_u *)&g_1468a7de3 = sub_140435740();
        *(uint64_u *)&g_1468a7e3f = sub_145a2b2e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a2b2f0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b2c0(void)
{
    return sub_145a2b350();
}

uint64_t sub_145a2b2d0(void)
{
    return sub_145a2b300();
}

uint64_t sub_145a2b2e0(void)
{
    return sub_145a2b3a0();
}

void sub_145a2b2f0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14249f2d0;
    return;
}

uint64_t sub_145a2b300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a77a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a77a0)), ((uint64_t)(sub_14249f640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249f650)), ((uint64_t)(sub_14249f680)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a7a88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a7a88)), ((uint64_t)(sub_14249f5e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249f5f0)), ((uint64_t)(sub_14249f620)), ((uint64_t)(sub_14249f630)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a7678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a7678)), ((uint64_t)(sub_14249f6a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14122a880)), ((uint64_t)(sub_14249f6b0)), ((uint64_t)(sub_14249f6c0)));
        *(uint64_u *)&g_1468a71e6 = sub_145a2b430();
        *(uint64_u *)&g_1468a7242 = sub_140435740();
        *(uint64_u *)&g_1468a729e = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b430(void)
{
    return sub_145a2b440();
}

uint64_t sub_145a2b440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a7148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a7148)), ((uint64_t)(sub_14249f6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14249f6e0)));
        *(uint64_u *)&g_1468a70cb = sub_145a2b4a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b4a0(void)
{
    return sub_145a2b4b0();
}

uint64_t sub_145a2b4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a7080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a7080)), ((uint64_t)(sub_14249f740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249f750)), ((uint64_t)(sub_1411c6260)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}
