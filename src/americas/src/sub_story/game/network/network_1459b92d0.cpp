#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b92d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14235f2f0.h"
#include "americas/src/sub_story/game/task/ai_14235f320.h"
#include "americas/src/sub_story/game/peds/peds_142645280.h"
#include "americas/src/sub_story/game/peds/peds_142fd4ea0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4eb0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4ee0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4ef0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4f70.h"
#include "americas/src/sub_story/game/peds/peds_142fd4f80.h"
#include "americas/src/sub_story/game/peds/peds_142fd4fb0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4fc0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4fd0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5000.h"
#include "americas/src/sub_story/game/peds/peds_142fd5010.h"
#include "americas/src/sub_story/game/peds/peds_142fd5020.h"
#include "americas/src/sub_story/game/peds/peds_142fd5050.h"
#include "americas/src/sub_story/game/peds/peds_142fd5060.h"
#include "americas/src/sub_story/game/peds/peds_142fd5070.h"
#include "americas/src/sub_story/game/peds/peds_142fd50a0.h"
#include "americas/src/sub_story/game/peds/peds_142fd50b0.h"
#include "americas/src/sub_story/game/peds/peds_142fd50c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5100.h"
#include "americas/src/sub_story/game/peds/peds_142fd5130.h"
#include "americas/src/sub_story/game/peds/peds_142fd5140.h"
#include "americas/src/sub_story/game/peds/peds_142fd5170.h"
#include "americas/src/sub_story/game/peds/peds_142fd5180.h"
#include "americas/src/sub_story/game/peds/peds_142fd5190.h"
#include "americas/src/sub_story/game/peds/peds_142fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd51d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd51e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5210.h"
#include "americas/src/sub_story/game/peds/peds_142fd5220.h"
#include "americas/src/sub_story/game/peds/peds_142fd5230.h"
#include "americas/src/sub_story/game/peds/peds_142fd5260.h"
#include "americas/src/sub_story/game/peds/peds_142fd5270.h"
#include "americas/src/sub_story/game/peds/peds_142fd5280.h"
#include "americas/src/sub_story/game/peds/peds_142fd52b0.h"
#include "americas/src/sub_story/game/peds/peds_142fd52c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd52d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5300.h"
#include "americas/src/sub_story/game/peds/peds_142fd5310.h"
#include "americas/src/sub_story/game/peds/peds_142fd5320.h"
#include "americas/src/sub_story/game/peds/peds_142fd5330.h"
#include "americas/src/sub_story/game/peds/peds_142fd5340.h"
#include "americas/src/sub_story/game/peds/peds_142fd5370.h"
#include "americas/src/sub_story/game/peds/peds_142fd5380.h"
#include "americas/src/sub_story/game/peds/peds_142fd5390.h"
#include "americas/src/sub_story/game/peds/peds_142fd53c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd53d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd53e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5410.h"
#include "americas/src/sub_story/game/peds/peds_142fd5420.h"
#include "americas/src/sub_story/game/peds/peds_142fd5430.h"
#include "americas/src/sub_story/game/peds/peds_142fd5460.h"
#include "americas/src/sub_story/game/peds/peds_142fd5470.h"
#include "americas/src/sub_story/game/peds/peds_142fd5480.h"
#include "americas/src/sub_story/game/peds/peds_142fd54b0.h"
#include "americas/src/sub_story/game/peds/peds_142fd54c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd54d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5500.h"
#include "americas/src/sub_story/game/peds/peds_142fd5510.h"
#include "americas/src/sub_story/game/peds/peds_142fd5520.h"
#include "americas/src/sub_story/game/peds/peds_142fd5570.h"
#include "americas/src/sub_story/game/peds/peds_142fd55b0.h"
#include "americas/src/sub_story/game/peds/peds_142fd55c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd55d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5610.h"
#include "americas/src/sub_story/game/peds/peds_142fd5640.h"
#include "americas/src/sub_story/game/peds/peds_142fd5650.h"
#include "americas/src/sub_story/game/peds/peds_142fd5680.h"
#include "americas/src/sub_story/game/peds/peds_142fd5690.h"
#include "americas/src/sub_story/game/peds/peds_142fd56a0.h"
#include "americas/src/sub_story/game/peds/peds_142fd56b0.h"
#include "americas/src/sub_story/game/peds/peds_142fd56e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd56f0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5700.h"
#include "americas/src/sub_story/game/peds/peds_142fd5710.h"
#include "americas/src/sub_story/game/peds/peds_142fd5740.h"
#include "americas/src/sub_story/game/peds/peds_142fd5750.h"
#include "americas/src/sub_story/game/peds/peds_142fd5760.h"
#include "americas/src/sub_story/game/peds/peds_142fd5790.h"
#include "americas/src/sub_story/game/peds/peds_142fd57a0.h"
#include "americas/src/sub_story/game/peds/peds_142fd57d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9410.h"
#include "americas/src/sub_story/game/frontend/frontend_145804d70.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/peds/peds_1458181e0.h"
#include "americas/src/sub_story/game/peds/peds_145b6e690.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_1459b92d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a92d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a92d60)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b6e690)), ((uint64_t)(sub_142645280)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e8c55 = sub_1459b9340();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9340(void)
{
    return sub_1459b9350();
}

uint64_t sub_1459b9350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ccb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ccb0)), ((uint64_t)(sub_142fd4ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd4eb0)), ((uint64_t)(sub_142fd4ee0)), ((uint64_t)(sub_142fd4ef0)));
        *(uint64_u *)&g_146a7c4b7 = sub_1459b9570();
        *(uint64_u *)&g_146a7c513 = sub_1459b9580();
        *(uint64_u *)&g_146a7c56f = sub_1459b9590();
        *(uint64_u *)&g_146a7c5cb = sub_1459b95a0();
        *(uint64_u *)&g_146a7c627 = sub_1459b95b0();
        *(uint64_u *)&g_146a7c683 = sub_1459b95c0();
        *(uint64_u *)&g_146a7c6df = sub_1459b95d0();
        *(uint64_u *)&g_146a7c73b = sub_1459b95e0();
        *(uint64_u *)&g_146a7c797 = sub_1459b95f0();
        *(uint64_u *)&g_146a7c7f3 = sub_1459b9600();
        *(uint64_u *)&g_146a7c84f = sub_1459b9610();
        *(uint64_u *)&g_146a7c8ab = sub_1459b9620();
        *(uint64_u *)&g_146a7cb6b = sub_1459b9630();
        *(uint64_u *)&g_146a7cc33 = sub_1459b9640();
        sub_141293be0(&g_146a7c21b, 0xeb9c71d);
        sub_141293be0(&g_146a7c243, 0xc502d63e);
        sub_141293be0(&g_146a7c26b, 0x8570c4dc);
        sub_141293be0(&g_146a7c293, 0x3f4bb8cc);
        sub_141293be0(&g_146a7c2bb, 0xcb2448c6);
        sub_141293be0(&g_146a7c2e3, 0xfdffbe30);
        sub_141293be0(&g_146a7c30b, 0x7e573347);
        sub_141293be0(&g_146a7c333, 0x70a1f9ca);
        sub_141293be0(&g_146a7c35b, 0x56d1c62a);
        sub_141293be0(&g_146a7c383, 0xb19f3a7c);
        sub_141293be0(&g_146a7c3ab, 0x34469fb6);
        sub_141293be0(&g_146a7c3d3, 0xe128d68d);
        sub_141293be0(&g_146a7c3fb, 0x32152b51);
        sub_141293be0(&g_146a7c423, 0x4dd27063);
        sub_141293be0(&g_146a7c44b, 0x93181616);
        sub_141293be0(&g_146a7c473, 0x2874ce7);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9570(void)
{
    return sub_1459b9650();
}

uint64_t sub_1459b9580(void)
{
    return sub_1459b9940();
}

uint64_t sub_1459b9590(void)
{
    return sub_1459b9fd0();
}

uint64_t sub_1459b95a0(void)
{
    return sub_1459b99b0();
}

uint64_t sub_1459b95b0(void)
{
    return sub_1459b96a0();
}

uint64_t sub_1459b95c0(void)
{
    return sub_1459b96f0();
}

uint64_t sub_1459b95d0(void)
{
    return sub_1459b9740();
}

uint64_t sub_1459b95e0(void)
{
    return sub_1459b9790();
}

uint64_t sub_1459b95f0(void)
{
    return sub_1459b9ae0();
}

uint64_t sub_1459b9600(void)
{
    return sub_1459b97e0();
}

uint64_t sub_1459b9610(void)
{
    return sub_1459b9830();
}

uint64_t sub_1459b9620(void)
{
    return sub_1459b9880();
}

uint64_t sub_1459b9630(void)
{
    return sub_1459b98d0();
}

uint64_t sub_1459b9640(void)
{
    return sub_1459b9f50();
}

uint64_t sub_1459b9650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a2f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a2f8)), ((uint64_t)(sub_142fd5790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd57a0)), ((uint64_t)(sub_142fd57d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b96a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7b6d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7b6d0)), ((uint64_t)(sub_142fd5270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5280)), ((uint64_t)(sub_142fd52b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b96f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7b760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7b760)), ((uint64_t)(sub_142fd5220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5230)), ((uint64_t)(sub_142fd5260)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7b9b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7b9b0)), ((uint64_t)(sub_142fd51d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd51e0)), ((uint64_t)(sub_142fd5210)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ba60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ba60)), ((uint64_t)(sub_142fd5180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5190)), ((uint64_t)(sub_142fd51c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b97e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7bfb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7bfb0)), ((uint64_t)(sub_142fd5010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5020)), ((uint64_t)(sub_142fd5050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7c048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7c048)), ((uint64_t)(sub_142fd4fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd4fd0)), ((uint64_t)(sub_142fd5000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7c188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7c188)), ((uint64_t)(sub_142fd4f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd4f80)), ((uint64_t)(sub_142fd4fb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b98d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a550)), ((uint64_t)(sub_142fd5740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146a7a4d2 = sub_1459b9930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9930(void)
{
    return sub_1459b9ee0();
}

uint64_t sub_1459b9940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ac18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ac18)), ((uint64_t)(sub_142fd5510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5520)), ((uint64_t)(sub_142fd5570)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7abdb = sub_1459b99a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b99a0(void)
{
    return sub_1459b9b50();
}

uint64_t sub_1459b99b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7b5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7b5c8)), ((uint64_t)(sub_142fd52c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd52d0)), ((uint64_t)(sub_142fd5300)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7b58b = sub_1459b9a10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9a10(void)
{
    return sub_1459b9a20();
}

uint64_t sub_1459b9a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7b538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7b538)), ((uint64_t)(sub_142fd5310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd52d0)), ((uint64_t)(sub_142fd5300)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7b479 = sub_1459b9a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9a80(void)
{
    return sub_1459b9a90();
}

uint64_t sub_1459b9a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7b420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7b420)), ((uint64_t)(sub_142fd5320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f2f0)), ((uint64_t)(sub_14235f320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7be20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7be20)), ((uint64_t)(sub_142fd5060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5070)), ((uint64_t)(sub_142fd50a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7bc2f = sub_1459b9b40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9b40(void)
{
    return sub_1459b9e10();
}

uint64_t sub_1459b9b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ab90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ab90)), ((uint64_t)(sub_142fd55b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5520)), ((uint64_t)(sub_142fd5570)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7aaf5 = sub_1459b9bc0();
        *(uint64_u *)&g_146a7ab51 = sub_1459b9bd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9bc0(void)
{
    return sub_1459b9da0();
}

uint64_t sub_1459b9bd0(void)
{
    return sub_1459b9be0();
}

uint64_t sub_1459b9be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a9c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a9c8)), ((uint64_t)(sub_142fd5640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5650)), ((uint64_t)(sub_142fd5680)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7a98b = sub_1459b9c40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9c40(void)
{
    return sub_1459b9c50();
}

uint64_t sub_1459b9c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a940)), ((uint64_t)(sub_142fd5690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5650)), ((uint64_t)(sub_142fd5680)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7a8d9 = sub_1459b9cb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9cb0(void)
{
    return sub_1459b9cc0();
}

uint64_t sub_1459b9cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a878)), ((uint64_t)(sub_142fd56a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd56b0)), ((uint64_t)(sub_142fd56e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7a72b = sub_1459b9d40();
        *(uint64_u *)&g_146a7a787 = sub_1459b9d40();
        *(uint64_u *)&g_146a7a7e3 = sub_1459b9d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9d40(void)
{
    return sub_1459b9d50();
}

uint64_t sub_1459b9d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a678)), ((uint64_t)(sub_142fd56f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7aaa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7aaa8)), ((uint64_t)(sub_142fd55c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd55d0)), ((uint64_t)(sub_142fd5610)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7aa11 = sub_1459b9c40();
        *(uint64_u *)&g_146a7aa6d = sub_1459b9cb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7bbd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7bbd0)), ((uint64_t)(sub_142fd50b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd50c0)), ((uint64_t)(sub_142fd5100)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7bb35 = sub_1459b9e80();
        *(uint64_u *)&g_146a7bb91 = sub_1459b9e80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9e80(void)
{
    return sub_1459b9e90();
}

uint64_t sub_1459b9e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7bae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7bae8)), ((uint64_t)(sub_142fd5130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5140)), ((uint64_t)(sub_142fd5170)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a448)), ((uint64_t)(sub_142fd5750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5760)), ((uint64_t)(sub_145804d70)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a7a393, 0x8451f94f, 112, sub_140004380);
        sub_141293be0(&g_146a7a3bb, 0x8451f94f);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a5c8)), ((uint64_t)(sub_142fd5700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5710)), ((uint64_t)(sub_1457d9410)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a7a57d, 0xfcd26d04, 16, sub_140004380);
        sub_141293be0(&g_146a7a5a5, 0xa2b4bc53);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7b328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7b328)), ((uint64_t)(sub_142fd5330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5340)), ((uint64_t)(sub_142fd5370)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a7b0c3 = sub_1459ba0a0();
        *(uint64_u *)&g_146a7b11f = sub_1459ba0b0();
        *(uint64_u *)&g_146a7b17b = sub_1459ba080();
        *(uint64_u *)&g_146a7b1d7 = sub_1459ba080();
        *(uint64_u *)&g_146a7b233 = sub_1459ba090();
        *(uint64_u *)&g_146a7b28f = sub_1459ba090();
        *(uint64_u *)&g_146a7b2eb = sub_1459ba0c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba080(void)
{
    return sub_1459ba0d0();
}

uint64_t sub_1459ba090(void)
{
    return sub_1459ba120();
}

uint64_t sub_1459ba0a0(void)
{
    return sub_1459ba170();
}

uint64_t sub_1459ba0b0(void)
{
    return sub_1459ba1c0();
}

uint64_t sub_1459ba0c0(void)
{
    return sub_1459ba210();
}

uint64_t sub_1459ba0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ae98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ae98)), ((uint64_t)(sub_142fd5420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5430)), ((uint64_t)(sub_142fd5460)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7af50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7af50)), ((uint64_t)(sub_142fd53d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd53e0)), ((uint64_t)(sub_142fd5410)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ac98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ac98)), ((uint64_t)(sub_142fd54c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd54d0)), ((uint64_t)(sub_142fd5500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7ada8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7ada8)), ((uint64_t)(sub_142fd5470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5480)), ((uint64_t)(sub_142fd54b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7b060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7b060)), ((uint64_t)(sub_142fd5380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5390)), ((uint64_t)(sub_142fd53c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
