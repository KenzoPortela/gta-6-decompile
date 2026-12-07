#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec3a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddde0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dddf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde30.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"
#include "americas/src/sub_story/game/streaming/streaming_1428de2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de300.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de310.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de350.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de370.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de380.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de410.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de420.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de450.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de460.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de470.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de480.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de520.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de540.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de550.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de580.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de630.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de640.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de670.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de680.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de690.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de710.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de720.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de730.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de760.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de770.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de780.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de7b0.h"

uint64_t sub_1459ec3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146941b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146941b80)), ((uint64_t)(sub_1428ddde0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dddf0)), ((uint64_t)(sub_1428dde20)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146941b07 = sub_1459ec400();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec400(void)
{
    return sub_1459ec410();
}

uint64_t sub_1459ec410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146941ab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146941ab0)), ((uint64_t)(sub_1428dde30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dde40)), ((uint64_t)(sub_1428dde70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469419a0 = sub_1459ec470();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec470(void)
{
    return sub_1459ec480();
}

uint64_t sub_1459ec480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469418b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469418b0)), ((uint64_t)(sub_1428de2b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de2c0)), ((uint64_t)(sub_1428de2f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146941597 = sub_1459ec540();
        *(uint64_u *)&g_1469415f3 = sub_1459ec550();
        *(uint64_u *)&g_14694164f = sub_1459ec560();
        *(uint64_u *)&g_1469416ab = sub_1459ec570();
        *(uint64_u *)&g_146941707 = sub_1459ec580();
        *(uint64_u *)&g_146941763 = sub_1459ec590();
        *(uint64_u *)&g_1469417bf = sub_1459ec5a0();
        *(uint64_u *)&g_14694181b = sub_1459ec5b0();
        *(uint64_u *)&g_146941877 = sub_1459ec5c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec540(void)
{
    return sub_1459ec5d0();
}

uint64_t sub_1459ec550(void)
{
    return sub_1459ec620();
}

uint64_t sub_1459ec560(void)
{
    return sub_1459ec670();
}

uint64_t sub_1459ec570(void)
{
    return sub_1459ec800();
}

uint64_t sub_1459ec580(void)
{
    return sub_1459ec6c0();
}

uint64_t sub_1459ec590(void)
{
    return sub_1459ec710();
}

uint64_t sub_1459ec5a0(void)
{
    return sub_1459ec760();
}

uint64_t sub_1459ec5b0(void)
{
    return sub_1459ec930();
}

uint64_t sub_1459ec5c0(void)
{
    return sub_1459ec7b0();
}

uint64_t sub_1459ec5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146940120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146940120)), ((uint64_t)(sub_1428de770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de780)), ((uint64_t)(sub_1428de7b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469402b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469402b8)), ((uint64_t)(sub_1428de720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de730)), ((uint64_t)(sub_1428de760)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146940438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146940438)), ((uint64_t)(sub_1428de6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de6e0)), ((uint64_t)(sub_1428de710)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146940b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146940b18)), ((uint64_t)(sub_1428de540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de550)), ((uint64_t)(sub_1428de580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146940cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146940cf8)), ((uint64_t)(sub_1428de4d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de4e0)), ((uint64_t)(sub_1428de520)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469410c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469410c8)), ((uint64_t)(sub_1428de470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de480)), ((uint64_t)(sub_1428de4b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146941538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146941538)), ((uint64_t)(sub_1428de300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de310)), ((uint64_t)(sub_1428de350)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146940a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146940a58)), ((uint64_t)(sub_1428de5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de5b0)), ((uint64_t)(sub_1428de5e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146940837 = sub_1459ec870();
        *(uint64_u *)&g_1469409c7 = sub_1459ec880();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec870(void)
{
    return sub_1459ec890();
}

uint64_t sub_1459ec880(void)
{
    return sub_1459ec8e0();
}

uint64_t sub_1459ec890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146940518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146940518)), ((uint64_t)(sub_1428de680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de690)), ((uint64_t)(sub_1428de6c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146940670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146940670)), ((uint64_t)(sub_1428de630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de640)), ((uint64_t)(sub_1428de670)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146941480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146941480)), ((uint64_t)(sub_1428de370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de380)), ((uint64_t)(sub_1428de3d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469413b9 = sub_1459ec9a0();
        *(uint64_u *)&g_146941415 = sub_1459ec9b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ec9a0(void)
{
    return sub_1459ec9c0();
}

uint64_t sub_1459ec9b0(void)
{
    return sub_1459eca10();
}

uint64_t sub_1459ec9c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146941218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146941218)), ((uint64_t)(sub_1428de460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de420)), ((uint64_t)(sub_1428de450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eca10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146941330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146941330)), ((uint64_t)(sub_1428de410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de420)), ((uint64_t)(sub_1428de450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
