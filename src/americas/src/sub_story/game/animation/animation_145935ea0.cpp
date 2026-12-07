#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145935ea0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_142067c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/scene/scene_143983f40.h"
#include "americas/src/sub_story/game/scene/scene_143983f50.h"
#include "americas/src/sub_story/game/scene/scene_143983f80.h"
#include "americas/src/sub_story/game/text/text_143983f90.h"
#include "americas/src/sub_story/game/scene/scene_143983fb0.h"
#include "americas/src/sub_story/game/scene/scene_143983fc0.h"
#include "americas/src/sub_story/game/scene/scene_143983ff0.h"
#include "americas/src/sub_story/game/scene/scene_143984030.h"
#include "americas/src/sub_story/game/scene/scene_143984040.h"
#include "americas/src/sub_story/game/scene/scene_143984070.h"
#include "americas/src/sub_story/game/scene/scene_143984080.h"
#include "americas/src/sub_story/game/scene/scene_143984100.h"
#include "americas/src/sub_story/game/network/network_143984110.h"
#include "americas/src/sub_story/game/text/text_143984150.h"
#include "americas/src/sub_story/game/text/text_143984180.h"
#include "americas/src/sub_story/game/text/text_143984190.h"
#include "americas/src/sub_story/game/text/text_1439841c0.h"
#include "americas/src/sub_story/game/text/text_1439841d0.h"
#include "americas/src/sub_story/game/text/text_1439841e0.h"
#include "americas/src/sub_story/game/text/text_143984210.h"
#include "americas/src/sub_story/game/text/text_143984220.h"
#include "americas/src/sub_story/game/text/text_143984230.h"
#include "americas/src/sub_story/game/text/text_143984260.h"
#include "americas/src/sub_story/game/text/text_143984270.h"
#include "americas/src/sub_story/game/text/text_1439842a0.h"
#include "americas/src/sub_story/game/text/text_1439842b0.h"
#include "americas/src/sub_story/game/text/text_1439842f0.h"
#include "americas/src/sub_story/game/text/text_143984320.h"
#include "americas/src/sub_story/game/text/text_143984330.h"
#include "americas/src/sub_story/game/text/text_143984360.h"
#include "americas/src/sub_story/game/text/text_143984370.h"
#include "americas/src/sub_story/game/text/text_143984380.h"
#include "americas/src/sub_story/game/text/text_1439843b0.h"
#include "americas/src/sub_story/game/text/text_1439843c0.h"
#include "americas/src/sub_story/game/text/text_143984420.h"
#include "americas/src/sub_story/game/text/text_143984430.h"
#include "americas/src/sub_story/game/text/text_143984460.h"
#include "americas/src/sub_story/game/text/text_143984480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcd20.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/text/text_1458193b0.h"
#include "americas/src/sub_story/game/peds/peds_14583c990.h"
#include "americas/src/sub_story/game/stats/stats_14589b700.h"
#include "americas/src/sub_story/game/text/text_1458d17f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a210.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a220.h"

uint64_t sub_145935ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdb468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdb468)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458d17f0)), ((uint64_t)(sub_143984480)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bdb261 = sub_145935f60();
        *(uint64_u *)&g_146bdb2bd = sub_145935f50();
        *(uint64_u *)&g_146bdb319 = sub_145935f50();
        *(uint64_u *)&g_146bdb375 = sub_145935f50();
        *(uint64_u *)&g_146bdb3d1 = sub_145935f50();
        *(uint64_u *)&g_146bdb42d = sub_145935f50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145935f50(void)
{
    return sub_145935f70();
}

uint64_t sub_145935f60(void)
{
    return sub_145936460();
}

uint64_t sub_145935f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdf988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdf988)), ((uint64_t)(sub_143983f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143983f50)), ((uint64_t)(sub_143983f80)), ((uint64_t)(sub_143983f90)));
        *(uint64_u *)&g_146bdec23 = sub_145935fe0();
        *(uint64_u *)&g_146bdf7bf = sub_145935ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935fe0(void)
{
    return sub_1459360d0();
}

uint64_t sub_145935ff0(void)
{
    return sub_145936000();
}

uint64_t sub_145936000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdc778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdc778)), ((uint64_t)(sub_1439842a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439842b0)), ((uint64_t)(sub_1439842f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bdc6dd = sub_145936070();
        *(uint64_u *)&g_146bdc739 = sub_145936070();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936070(void)
{
    return sub_145936080();
}

uint64_t sub_145936080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdc688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdc688)), ((uint64_t)(sub_143984320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984330)), ((uint64_t)(sub_143984360)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459360d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bde990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bde990)), ((uint64_t)(sub_143983fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143983fc0)), ((uint64_t)(sub_1457dcd20)), ((uint64_t)(sub_143983ff0)));
        *(uint64_u *)&g_146bdd533 = sub_145936180();
        *(uint64_u *)&g_146bdd6ff = sub_145936160();
        *(uint64_u *)&g_146bdd75b = sub_145936160();
        *(uint64_u *)&g_146bde85f = sub_145936170();
        *(uint64_u *)&g_146bde8bb = sub_145936170();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936160(void)
{
    return sub_1459361e0();
}

uint64_t sub_145936170(void)
{
    return sub_145936190();
}

uint64_t sub_145936180(void)
{
    return sub_1459363a0();
}

uint64_t sub_145936190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdd3c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdd3c0)), ((uint64_t)(sub_143984030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984040)), ((uint64_t)(sub_145d9a210)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459361e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdcfb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdcfb8)), ((uint64_t)(sub_143984070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984080)), ((uint64_t)(sub_1439840b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bdcf1d = sub_145936250();
        *(uint64_u *)&g_146bdcf79 = sub_145936250();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936250(void)
{
    return sub_145936260();
}

uint64_t sub_145936260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdced0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdced0)), ((uint64_t)(sub_143984100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984110)), ((uint64_t)(sub_143984150)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bdce39 = sub_1459362d0();
        *(uint64_u *)&g_146bdce95 = sub_1459362d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459362d0(void)
{
    return sub_1459362e0();
}

uint64_t sub_1459362e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdcde0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdcde0)), ((uint64_t)(sub_143984180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984190)), ((uint64_t)(sub_1439841c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bdcda3 = sub_145936340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936340(void)
{
    return sub_145936350();
}

uint64_t sub_145936350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdcc98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdcc98)), ((uint64_t)(sub_1439841d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439841e0)), ((uint64_t)(sub_143984210)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459363a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdcb98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdcb98)), ((uint64_t)(sub_143984220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984230)), ((uint64_t)(sub_145d9a220)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146bdc9e7 = sub_145936400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936400(void)
{
    return sub_145936410();
}

uint64_t sub_145936410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdc908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdc908)), ((uint64_t)(sub_143984260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984270)), ((uint64_t)(sub_142067c20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145936460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdc4b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdc4b8)), ((uint64_t)(sub_143984370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984380)), ((uint64_t)(sub_1439843b0)), ((uint64_t)(sub_1439843c0)));
        *(uint64_u *)&g_146bdbebf = sub_14583cbf0();
        *(uint64_u *)&g_146bdbfaa = sub_14589b710();
        *(uint64_u *)&g_146bdc05e = sub_145936520();
        *(uint64_u *)&g_146bdc0ba = sub_145936520();
        sub_141293be0(&g_146bdbcef, 0x79d83e1f);
        sub_141293be0(&g_146bdc0fa, 0xe8b9f303);
        sub_141293be0(&g_146bdc122, 0xe8f6518);
    }
    return (uint64_t)v1;
}

uint64_t sub_145936520(void)
{
    return sub_145936530();
}

uint64_t sub_145936530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdb8a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdb8a0)), ((uint64_t)(sub_143984420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984430)), ((uint64_t)(sub_143984460)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146bdb5c1, 0xe273e725, 96, sub_140004380);
        sub_141293be0(&g_146bdb5e9, 0xa1861b82);
    }
    return (uint64_t)v1;
}
