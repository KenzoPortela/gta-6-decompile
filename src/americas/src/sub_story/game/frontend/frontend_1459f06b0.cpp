#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f06b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14127e930.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/control/control_1422f25f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429c9d80.h"
#include "americas/src/sub_story/game/script/script_1429c9dc0.h"
#include "americas/src/sub_story/game/network/network_1429caa00.h"
#include "americas/src/sub_story/game/script/script_1429caa10.h"
#include "americas/src/sub_story/game/script/script_1429caa40.h"
#include "americas/src/sub_story/game/script/script_1429caa50.h"
#include "americas/src/sub_story/game/script/script_1429cbb80.h"
#include "americas/src/sub_story/game/script/script_1429cbb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbbd0.h"
#include "americas/src/sub_story/game/script/script_1429cbbe0.h"
#include "americas/src/sub_story/game/script/script_1429cbbf0.h"
#include "americas/src/sub_story/game/script/script_1429cbc00.h"
#include "americas/src/sub_story/game/script/script_1429cbc10.h"
#include "americas/src/sub_story/game/script/script_1429cbc20.h"
#include "americas/src/sub_story/game/script/script_1429cbc30.h"
#include "americas/src/sub_story/game/script/script_1429cbc60.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbca0.h"
#include "americas/src/sub_story/game/script/script_1429cbcb0.h"
#include "americas/src/sub_story/game/script/script_1429cbcc0.h"
#include "americas/src/sub_story/game/script/script_1429cbcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbd10.h"
#include "americas/src/sub_story/game/script/script_1429cbd20.h"
#include "americas/src/sub_story/game/script/script_1429cbd30.h"

uint64_t sub_1459f06b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960f18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9d80)), ((uint64_t)(sub_1429c9dc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146960edf = sub_1459f0720();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0720(void)
{
    return sub_1459f0730();
}

uint64_t sub_1459f0730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695d0d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695d0d0)), ((uint64_t)(sub_1429caa00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429caa10)), ((uint64_t)(sub_1429caa40)), ((uint64_t)(sub_1429caa50)));
        *(uint64_u *)&g_14695c907 = sub_1459f0820();
        *(uint64_u *)&g_14695c9a3 = sub_1459f0830();
        *(uint64_u *)&g_14695ca3f = sub_1459f0840();
        *(uint64_u *)&g_14695cadb = sub_1459f0850();
        *(uint64_u *)&g_14695cb77 = sub_1459f0860();
        *(uint64_u *)&g_14695cc13 = sub_1459f0870();
        *(uint64_u *)&g_14695ccaf = sub_1459f0880();
        *(uint64_u *)&g_14695cd4b = sub_1459f0890();
        *(uint64_u *)&g_14695cde7 = sub_1459f08a0();
        *(uint64_u *)&g_14695ce83 = sub_1459f08b0();
        *(uint64_u *)&g_14695cf1f = sub_1459f08c0();
        *(uint64_u *)&g_14695cfbb = sub_1459f08d0();
        *(uint64_u *)&g_14695d057 = sub_1459f08e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0820(void)
{
    return sub_1459f08f0();
}

uint64_t sub_1459f0830(void)
{
    return sub_1459f0940();
}

uint64_t sub_1459f0840(void)
{
    return sub_1459f0990();
}

uint64_t sub_1459f0850(void)
{
    return sub_1459f09e0();
}

uint64_t sub_1459f0860(void)
{
    return sub_1459f0a30();
}

uint64_t sub_1459f0870(void)
{
    return sub_1459f0a80();
}

uint64_t sub_1459f0880(void)
{
    return sub_1459f0ad0();
}

uint64_t sub_1459f0890(void)
{
    return sub_1459f0b20();
}

uint64_t sub_1459f08a0(void)
{
    return sub_1459f0b70();
}

uint64_t sub_1459f08b0(void)
{
    return sub_1459f0bc0();
}

uint64_t sub_1459f08c0(void)
{
    return sub_1459f0c10();
}

uint64_t sub_1459f08d0(void)
{
    return sub_1459f0c60();
}

uint64_t sub_1459f08e0(void)
{
    return sub_1459f0cb0();
}

uint64_t sub_1459f08f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954f38)), ((uint64_t)(sub_1429cbd30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f25f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954fe0)), ((uint64_t)(sub_1429cbd20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146955088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146955088)), ((uint64_t)(sub_1429cbcd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbce0)), ((uint64_t)(sub_1429cbd10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f09e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146955130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146955130)), ((uint64_t)(sub_1429cbcc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469551d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469551d8)), ((uint64_t)(sub_1429cbcb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222faf0)), ((uint64_t)(sub_14127e930)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146955288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146955288)), ((uint64_t)(sub_1429cbc60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbc70)), ((uint64_t)(sub_1429cbca0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146955328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146955328)), ((uint64_t)(sub_1429cbc20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbc30)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469553b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469553b0)), ((uint64_t)(sub_1429cbc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146955430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146955430)), ((uint64_t)(sub_1429cbc00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469554b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469554b0)), ((uint64_t)(sub_1429cbbf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146955530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146955530)), ((uint64_t)(sub_1429cbbe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469555b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469555b8)), ((uint64_t)(sub_1429cbb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbba0)), ((uint64_t)(sub_1429cbbd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146955630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146955630)), ((uint64_t)(sub_1429cbb80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f25f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
