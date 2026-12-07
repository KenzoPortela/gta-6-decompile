#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d7eb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141bef1f0.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/task/ai_14235ecb0.h"
#include "americas/src/sub_story/game/task/ai_14235ece0.h"
#include "americas/src/sub_story/game/task/ai_14235ecf0.h"
#include "americas/src/sub_story/game/task/ai_14235ed50.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/task/ai_14235eda0.h"
#include "americas/src/sub_story/game/task/ai_14235edb0.h"
#include "americas/src/sub_story/game/task/ai_14235edc0.h"
#include "americas/src/sub_story/game/task/ai_14235edf0.h"
#include "americas/src/sub_story/game/task/ai_14235ee00.h"
#include "americas/src/sub_story/game/task/ai_14235ee20.h"
#include "americas/src/sub_story/game/task/ai_14235ee30.h"
#include "americas/src/sub_story/game/task/ai_14235ee60.h"
#include "americas/src/sub_story/game/task/ai_14235ee70.h"
#include "americas/src/sub_story/game/task/ai_14235eea0.h"
#include "americas/src/sub_story/game/task/ai_14235eeb0.h"
#include "americas/src/sub_story/game/task/ai_14235eec0.h"
#include "americas/src/sub_story/game/task/ai_14235ef40.h"
#include "americas/src/sub_story/game/task/ai_14235ef50.h"
#include "americas/src/sub_story/game/task/ai_14235ef80.h"
#include "americas/src/sub_story/game/task/ai_14235ef90.h"
#include "americas/src/sub_story/game/task/ai_14235efa0.h"
#include "americas/src/sub_story/game/task/ai_14235efd0.h"
#include "americas/src/sub_story/game/task/ai_14235f030.h"
#include "americas/src/sub_story/game/task/ai_14235f040.h"
#include "americas/src/sub_story/game/task/ai_14235f070.h"
#include "americas/src/sub_story/game/task/ai_14235f080.h"
#include "americas/src/sub_story/game/task/ai_14235f090.h"
#include "americas/src/sub_story/game/task/ai_14235f0a0.h"
#include "americas/src/sub_story/game/task/ai_14235f0b0.h"
#include "americas/src/sub_story/game/task/ai_14235f0c0.h"
#include "americas/src/sub_story/game/task/ai_14235f0f0.h"
#include "americas/src/sub_story/game/task/ai_14235f100.h"
#include "americas/src/sub_story/game/task/ai_14235f110.h"
#include "americas/src/sub_story/game/task/ai_14235f140.h"
#include "americas/src/sub_story/game/task/ai_14235f150.h"
#include "americas/src/sub_story/game/task/ai_14235f160.h"
#include "americas/src/sub_story/game/task/ai_14235f190.h"
#include "americas/src/sub_story/game/task/ai_14235f1a0.h"
#include "americas/src/sub_story/game/task/ai_14235f1b0.h"
#include "americas/src/sub_story/game/task/ai_14235f1e0.h"
#include "americas/src/sub_story/game/task/ai_14235f1f0.h"
#include "americas/src/sub_story/game/task/ai_14235f200.h"
#include "americas/src/sub_story/game/task/ai_14235f230.h"
#include "americas/src/sub_story/game/task/ai_14235f240.h"
#include "americas/src/sub_story/game/task/ai_14235f250.h"
#include "americas/src/sub_story/game/task/ai_14235f280.h"
#include "americas/src/sub_story/game/task/ai_14235f290.h"
#include "americas/src/sub_story/game/task/ai_14235f2a0.h"
#include "americas/src/sub_story/game/task/ai_14235f2d0.h"
#include "americas/src/sub_story/game/task/ai_14235f2e0.h"
#include "americas/src/sub_story/game/task/ai_14235f2f0.h"
#include "americas/src/sub_story/game/task/ai_14235f320.h"
#include "americas/src/sub_story/game/task/ai_14235f330.h"
#include "americas/src/sub_story/game/task/ai_14235f360.h"
#include "americas/src/sub_story/game/task/ai_14235f370.h"
#include "americas/src/sub_story/game/task/ai_14235f3a0.h"
#include "americas/src/sub_story/game/task/ai_14235f3b0.h"
#include "americas/src/sub_story/game/task/ai_14235f400.h"
#include "americas/src/sub_story/game/task/ai_14235f440.h"
#include "americas/src/sub_story/game/task/ai_14235f470.h"
#include "americas/src/sub_story/game/task/ai_14235f480.h"
#include "americas/src/sub_story/game/task/ai_14235f490.h"
#include "americas/src/sub_story/game/task/ai_14235f4c0.h"
#include "americas/src/sub_story/game/task/ai_14235f4d0.h"
#include "americas/src/sub_story/game/task/ai_14235f500.h"
#include "americas/src/sub_story/game/task/ai_14235f510.h"
#include "americas/src/sub_story/game/task/ai_14235f520.h"
#include "americas/src/sub_story/game/task/ai_14235f550.h"
#include "americas/src/sub_story/game/task/ai_14235f560.h"
#include "americas/src/sub_story/game/task/ai_14235f570.h"
#include "americas/src/sub_story/game/task/ai_14235f5a0.h"
#include "americas/src/sub_story/game/task/ai_14235f5b0.h"
#include "americas/src/sub_story/game/task/ai_14235f5c0.h"
#include "americas/src/sub_story/game/task/ai_14235f5f0.h"
#include "americas/src/sub_story/game/task/ai_14235f600.h"
#include "americas/src/sub_story/game/task/ai_14235f610.h"
#include "americas/src/sub_story/game/task/ai_14235f640.h"
#include "americas/src/sub_story/game/task/ai_14235f650.h"
#include "americas/src/sub_story/game/task/ai_14235f660.h"
#include "americas/src/sub_story/game/task/ai_14235f670.h"
#include "americas/src/sub_story/game/task/ai_14235f6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d03d0.h"
#include "americas/src/sub_story/game/script/script_1457e6650.h"
#include "americas/src/sub_story/game/system/system_145eaaf50.h"

uint64_t sub_1458d7eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686df40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686df40)), ((uint64_t)(sub_145eaaf50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ecb0)), ((uint64_t)(sub_14235ece0)), ((uint64_t)(sub_14235ecf0)));
        *(uint64_u *)&g_14686da1e = sub_1458d7f40();
        *(uint64_u *)&g_14686dae6 = sub_1458d7f40();
        *(uint64_u *)&g_14686db86 = sub_1458d7f50();
        *(uint64_u *)&g_14686dbe2 = sub_1458d7f60();
        *(uint64_u *)&g_14686dc3e = sub_1458d7f70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d7f40(void)
{
    return sub_1458d8090();
}

uint64_t sub_1458d7f50(void)
{
    return sub_1458d88a0();
}

uint64_t sub_1458d7f60(void)
{
    return sub_1458d7fd0();
}

uint64_t sub_1458d7f70(void)
{
    return sub_1458d7f80();
}

uint64_t sub_1458d7f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686ab28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686ab28)), ((uint64_t)(sub_14235f660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f670)), ((uint64_t)(sub_14235f6a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d7fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686d978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686d978)), ((uint64_t)(sub_14235ed50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686d93f = sub_1458d8030();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8030(void)
{
    return sub_1458d8040();
}

uint64_t sub_1458d8040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686d8f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686d8f0)), ((uint64_t)(sub_14235eda0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686c8f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686c8f8)), ((uint64_t)(sub_14235f030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f040)), ((uint64_t)(sub_1457e6650)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686c33a = sub_1458d81a0();
        *(uint64_u *)&g_14686c396 = sub_1458d81b0();
        *(uint64_u *)&g_14686c3f2 = sub_1458d81c0();
        *(uint64_u *)&g_14686c44e = sub_1458d8190();
        *(uint64_u *)&g_14686c4aa = sub_1458d8190();
        *(uint64_u *)&g_14686c506 = sub_1458d81d0();
        *(uint64_u *)&g_14686c562 = sub_1458d81e0();
        *(uint64_u *)&g_14686c5be = sub_1458d81f0();
        *(uint64_u *)&g_14686c61a = sub_1458d8180();
        *(uint64_u *)&g_14686c676 = sub_1458d8180();
        *(uint64_u *)&g_14686c6d2 = sub_1458d8200();
        *(uint64_u *)&g_14686c72e = sub_1458d8210();
        *(uint64_u *)&g_14686c78a = sub_1458d8220();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8180(void)
{
    return sub_1458d8230();
}

uint64_t sub_1458d8190(void)
{
    return sub_1458d8280();
}

uint64_t sub_1458d81a0(void)
{
    return sub_1458d8470();
}

uint64_t sub_1458d81b0(void)
{
    return sub_1458d8380();
}

uint64_t sub_1458d81c0(void)
{
    return sub_1458d8760();
}

uint64_t sub_1458d81d0(void)
{
    return sub_1458d85a0();
}

uint64_t sub_1458d81e0(void)
{
    return sub_1458d82e0();
}

uint64_t sub_1458d81f0(void)
{
    return sub_1458d8b70();
}

uint64_t sub_1458d8200(void)
{
    return sub_1458d8420();
}

uint64_t sub_1458d8210(void)
{
    return sub_1458d8330();
}

uint64_t sub_1458d8220(void)
{
    return sub_1458d83d0();
}

uint64_t sub_1458d8230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a332a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a332a0)), ((uint64_t)(sub_142e0e900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0e910)), ((uint64_t)(sub_142e0e940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b6f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b6f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f330)), ((uint64_t)(sub_14235f360)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d8610());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d82e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b7e8)), ((uint64_t)(sub_14235f2e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f2f0)), ((uint64_t)(sub_14235f320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686bed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686bed0)), ((uint64_t)(sub_14235f1a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f1b0)), ((uint64_t)(sub_14235f1e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686c130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686c130)), ((uint64_t)(sub_14235f150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f160)), ((uint64_t)(sub_14235f190)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d83d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686c208));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686c208)), ((uint64_t)(sub_14235f100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f110)), ((uint64_t)(sub_14235f140)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686c290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686c290)), ((uint64_t)(sub_14235f0b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f0c0)), ((uint64_t)(sub_14235f0f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b028)), ((uint64_t)(sub_14235f4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f4d0)), ((uint64_t)(sub_14235f500)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686af8d = sub_1458d84e0();
        *(uint64_u *)&g_14686afe9 = sub_1458d84f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d84e0(void)
{
    return sub_1458d8500();
}

uint64_t sub_1458d84f0(void)
{
    return sub_1458d8550();
}

uint64_t sub_1458d8500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686ac88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686ac88)), ((uint64_t)(sub_14235f600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f610)), ((uint64_t)(sub_14235f640)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686aee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686aee0)), ((uint64_t)(sub_14235f510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f520)), ((uint64_t)(sub_14235f550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d85a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b440)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f3b0)), ((uint64_t)(sub_14235f400)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14686b407 = sub_1458d86a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d8610());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8610(void)
{
    return sub_1458d8620();
}

uint64_t sub_1458d8620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b3b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b3b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f440)), ((uint64_t)(sub_14235f470)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14686b25b = sub_1458d86a0();
        *(uint64_u *)&g_14686b2b7 = sub_1458d86a0();
        *(uint64_u *)&g_14686b313 = sub_1458d86b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d86a0(void)
{
    return sub_1458d86c0();
}

uint64_t sub_1458d86b0(void)
{
    return sub_1458d8710();
}

uint64_t sub_1458d86c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686abd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686abd8)), ((uint64_t)(sub_14235f650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b1f0)), ((uint64_t)(sub_14235f480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f490)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b5d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b5d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f370)), ((uint64_t)(sub_14235f3a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14686b491 = sub_1458d87e0();
        *(uint64_u *)&g_14686b4ed = sub_1458d87f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d8610());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d87e0(void)
{
    return sub_1458d8800();
}

uint64_t sub_1458d87f0(void)
{
    return sub_1458d8850();
}

uint64_t sub_1458d8800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686ad10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686ad10)), ((uint64_t)(sub_14235f5b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f5c0)), ((uint64_t)(sub_14235f5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686ae20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686ae20)), ((uint64_t)(sub_14235f560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f570)), ((uint64_t)(sub_14235f5a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d88a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686d828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686d828)), ((uint64_t)(sub_14235edb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235edc0)), ((uint64_t)(sub_14235edf0)), ((uint64_t)(sub_14235ee00)));
        *(uint64_u *)&g_14686d5bb = sub_1458d8930();
        *(uint64_u *)&g_14686d617 = sub_1458d8940();
        *(uint64_u *)&g_14686d673 = sub_1458d8950();
        *(uint64_u *)&g_14686d6f7 = sub_1458d8960();
        *(uint64_u *)&g_14686d797 = sub_141bef1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8930(void)
{
    return sub_1458d8970();
}

uint64_t sub_1458d8940(void)
{
    return sub_1458d89d0();
}

uint64_t sub_1458d8950(void)
{
    return sub_1458d8cf0();
}

uint64_t sub_1458d8960(void)
{
    return sub_1458d8a50();
}

uint64_t sub_1458d8970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686ce78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686ce78)), ((uint64_t)(sub_14235ef40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ef50)), ((uint64_t)(sub_14235ef80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686ce11 = sub_141bef1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d89d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686d018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686d018)), ((uint64_t)(sub_14235eeb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eec0)), ((uint64_t)(sub_14235eef0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686cec9 = sub_141bef1f0();
        *(uint64_u *)&g_14686cf25 = sub_141bef1f0();
        *(uint64_u *)&g_14686cf81 = sub_141bef1f0();
        *(uint64_u *)&g_14686cfdd = sub_141bef1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686d558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686d558)), ((uint64_t)(sub_14235ee20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ee30)), ((uint64_t)(sub_1457d03d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686d3af = sub_1458d8ae0();
        *(uint64_u *)&g_14686d40b = sub_1458d8ae0();
        *(uint64_u *)&g_14686d467 = sub_1458d8ae0();
        *(uint64_u *)&g_14686d4c3 = sub_1458d8ae0();
        *(uint64_u *)&g_14686d51f = sub_1458d8ae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8ae0(void)
{
    return sub_1458d8af0();
}

uint64_t sub_1458d8af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686d330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686d330)), ((uint64_t)(sub_14235ee60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ee70)), ((uint64_t)(sub_14235eea0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686d083 = sub_141bef1f0();
        *(uint64_u *)&g_14686d0df = sub_141bef1f0();
        *(uint64_u *)&g_14686d13b = sub_141bef1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686bd68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686bd68)), ((uint64_t)(sub_14235f1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f200)), ((uint64_t)(sub_14235f230)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686baa5 = sub_1458d8c30();
        *(uint64_u *)&g_14686bb01 = sub_1458d8c30();
        *(uint64_u *)&g_14686bb5d = sub_1458d8c30();
        *(uint64_u *)&g_14686bbb9 = sub_1458d8c30();
        *(uint64_u *)&g_14686bc15 = sub_1458d8c30();
        *(uint64_u *)&g_14686bc71 = sub_1458d8c30();
        *(uint64_u *)&g_14686bccd = sub_1458d8c30();
        *(uint64_u *)&g_14686bd29 = sub_1458d8c40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8c30(void)
{
    return sub_1458d8c50();
}

uint64_t sub_1458d8c40(void)
{
    return sub_1458d8ca0();
}

uint64_t sub_1458d8c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b878)), ((uint64_t)(sub_14235f290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f2a0)), ((uint64_t)(sub_14235f2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686b988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686b988)), ((uint64_t)(sub_14235f240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f250)), ((uint64_t)(sub_14235f280)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686cda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686cda8)), ((uint64_t)(sub_14235ef90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235efa0)), ((uint64_t)(sub_14235efd0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686ca8b = sub_141bef1f0();
        *(uint64_u *)&g_14686cae7 = sub_141bef1f0();
        *(uint64_u *)&g_14686cb43 = sub_141bef1f0();
        *(uint64_u *)&g_14686cb9f = sub_141bef1f0();
        *(uint64_u *)&g_14686cbfb = sub_141bef1f0();
        *(uint64_u *)&g_14686cc57 = sub_141bef1f0();
        *(uint64_u *)&g_14686ccb3 = sub_141bef1f0();
        *(uint64_u *)&g_14686cd0f = sub_141bef1f0();
        *(uint64_u *)&g_14686cd6b = sub_141bef1f0();
    }
    return (uint64_t)v1;
}
