#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a1dd80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_1414a47e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c820.h"
#include "americas/src/sub_story/game/control/control_142385530.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0d00.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad220.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145a1dd80(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a3338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a3338)), ((uint64_t)(sub_145eb3190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a11f0)), ((uint64_t)(sub_1424a1220)), ((uint64_t)(sub_1424a1230)));
        *(uint64_u *)&g_1468a2eb9 = sub_145a1de60();
        *(uint64_u *)&g_1468a2f81 = sub_145a1de70();
        *(uint64_u *)&g_1468a3049 = sub_145a1de80();
        *(uint64_u *)&g_1468a3233 = sub_145a1de50();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1de50(void)
{
    return sub_145a1de90();
}

uint64_t sub_145a1de60(void)
{
    return sub_145a1df90();
}

uint64_t sub_145a1de70(void)
{
    return sub_145a1def0();
}

uint64_t sub_145a1de80(void)
{
    return sub_145a1df40();
}

uint64_t sub_145a1de90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a3558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a3558)), ((uint64_t)(sub_1424a0c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0ca0)), ((uint64_t)(sub_1457cfff0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_1468a34ed = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1def0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a3930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a3930)), ((uint64_t)(sub_1424a0b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0b50)), ((uint64_t)(sub_145cad220)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1df40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a3a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a3a68)), ((uint64_t)(sub_1424a0a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0a50)), ((uint64_t)(sub_1424a0ad0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1df90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a3840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a3840)), ((uint64_t)(sub_1424a0b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0b90)), ((uint64_t)(sub_14179c820)), ((uint64_t)(sub_1424a0bc0)));
        *(uint64_u *)&g_1468a35b3 = sub_145a1e000();
        *(uint64_u *)&g_1468a36e5 = sub_145a1de50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e000(void)
{
    return sub_145a1e010();
}

uint64_t sub_145a1e010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a3498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a3498)), ((uint64_t)(sub_1424a0ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385630)), ((uint64_t)(sub_1414a47e0)), ((uint64_t)(sub_1424a0cf0)));
        *(uint64_u *)&g_1468a33d8 = sub_140435740();
        *(uint64_u *)&g_1468a3434 = sub_140435740();
    }
    return (uint64_t)v1;
}
