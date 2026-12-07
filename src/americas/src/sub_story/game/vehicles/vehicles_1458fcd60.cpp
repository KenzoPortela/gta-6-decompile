#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcd60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14104bb30.h"
#include "americas/src/sub_story/game/peds/peds_141fc1c90.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/script/script_142ac39d0.h"
#include "americas/src/sub_story/game/script/script_142ac3a10.h"
#include "americas/src/sub_story/game/script/script_142ac3a30.h"
#include "americas/src/sub_story/game/script/script_142ac3a40.h"
#include "americas/src/sub_story/game/script/script_142ac4270.h"
#include "americas/src/sub_story/game/script/script_142ac4280.h"
#include "americas/src/sub_story/game/script/script_142ac4600.h"
#include "americas/src/sub_story/game/script/script_142ac4610.h"
#include "americas/src/sub_story/game/script/script_142ac4640.h"
#include "americas/src/sub_story/game/script/script_142ac4650.h"
#include "americas/src/sub_story/game/script/script_142ac4680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14584bd70.h"
#include "americas/src/sub_story/game/frontend/frontend_145ec1190.h"

uint64_t sub_1458fcd60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ae120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ae120)), ((uint64_t)(sub_145ec1190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac39d0)), ((uint64_t)(sub_142ac3a10)), ((uint64_t)(sub_142ac3a30)));
        *(uint64_u *)&g_1469adddf = sub_1458fcde0();
        *(uint64_u *)&g_1469adeab = sub_1458fcdf0();
        *(uint64_u *)&g_1469adf73 = sub_1458fce00();
        *(uint64_u *)&g_1469ae03b = sub_1458fce10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fcde0(void)
{
    return sub_1458fce70();
}

uint64_t sub_1458fcdf0(void)
{
    return sub_1458fce20();
}

uint64_t sub_1458fce00(void)
{
    return sub_1458fcf30();
}

uint64_t sub_1458fce10(void)
{
    return sub_1458fcf90();
}

uint64_t sub_1458fce20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ad3f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ad3f8)), ((uint64_t)(sub_142ac4600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac4610)), ((uint64_t)(sub_141fc1c90)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fce70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ad258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ad258)), ((uint64_t)(sub_142ac4640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac4650)), ((uint64_t)(sub_14104bb30)), ((uint64_t)(sub_1424a2300)));
        *(uint64_u *)&g_1469ad19d = sub_1458fced0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fced0(void)
{
    return sub_1458fcee0();
}

uint64_t sub_1458fcee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ad148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ad148)), ((uint64_t)(sub_142ac4680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1424a2300)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fcf30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469adc30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469adc30)), ((uint64_t)(sub_142ac4270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1d20)), ((uint64_t)(sub_1424a1d60)), ((uint64_t)(sub_142ac4280)));
        *(uint64_u *)&g_1469adb8f = sub_1458fced0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fcf90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469add60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469add60)), ((uint64_t)(sub_142ac4250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142ac4260)));
        *(uint64_u *)&g_1469adc89 = sub_1458fced0();
        *(uint64_u *)&g_1469adce5 = sub_14584bd70();
    }
    return (uint64_t)v1;
}
