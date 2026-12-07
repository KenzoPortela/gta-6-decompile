#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e8e30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f1b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b50a0.h"
#include "americas/src/sub_story/game/physics/physics_1447b50b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b50e0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5100.h"
#include "americas/src/sub_story/game/physics/physics_1447b5110.h"
#include "americas/src/sub_story/game/physics/physics_1447b5140.h"
#include "americas/src/sub_story/game/physics/physics_1447b5150.h"
#include "americas/src/sub_story/game/physics/physics_1447b5160.h"
#include "americas/src/sub_story/game/physics/physics_1447b5410.h"
#include "americas/src/sub_story/game/physics/physics_1447b5420.h"
#include "americas/src/sub_story/game/physics/physics_1447b55e0.h"
#include "americas/src/sub_story/game/physics/physics_1447b55f0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5620.h"
#include "americas/src/sub_story/game/physics/physics_1447b5640.h"
#include "americas/src/sub_story/game/physics/physics_1447b5650.h"
#include "americas/src/sub_story/game/physics/physics_1447b5690.h"
#include "americas/src/sub_story/game/physics/physics_1447b56b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b56c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b56d0.h"
#include "americas/src/sub_story/game/physics/physics_1447b56e0.h"
#include "americas/src/sub_story/game/physics/physics_1447b56f0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5740.h"
#include "americas/src/sub_story/game/physics/physics_1447b5770.h"
#include "americas/src/sub_story/game/physics/physics_1447b5780.h"
#include "americas/src/sub_story/game/physics/physics_1447b58b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b58c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5900.h"
#include "americas/src/sub_story/game/physics/physics_1447b5920.h"
#include "americas/src/sub_story/game/physics/physics_1447b5930.h"
#include "americas/src/sub_story/game/physics/physics_1447b5960.h"
#include "americas/src/sub_story/game/physics/physics_1447b62d0.h"
#include "americas/src/sub_story/game/physics/physics_1447b62e0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6330.h"
#include "americas/src/sub_story/game/physics/physics_1447b6370.h"
#include "americas/src/sub_story/game/physics/physics_1447b6570.h"
#include "americas/src/sub_story/game/physics/physics_1447b6580.h"
#include "americas/src/sub_story/game/physics/physics_1447b65f0.h"

uint64_t sub_1459e8e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146901370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146901370)), ((uint64_t)(sub_14267f550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267f560)), ((uint64_t)(sub_14267f5b0)), ((uint64_t)(sub_14267f5e0)));
        *(uint64_u *)&g_146901161 = sub_1459e8eb0();
        *(uint64_u *)&g_1469011bd = sub_1459e8ec0();
        *(uint64_u *)&g_146901259 = sub_1459e8ed0();
        *(uint64_u *)&g_1469012f5 = sub_1459e8ee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8eb0(void)
{
    return sub_1459e90e0();
}

uint64_t sub_1459e8ec0(void)
{
    return sub_1459e8ef0();
}

uint64_t sub_1459e8ed0(void)
{
    return sub_1459e8f60();
}

uint64_t sub_1459e8ee0(void)
{
    return sub_1459e9020();
}

uint64_t sub_1459e8ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146900fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146900fb0)), ((uint64_t)(sub_14267f8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267f8c0)), ((uint64_t)(sub_14267f8f0)), ((uint64_t)(sub_14267f900)));
        *(uint64_u *)&g_146900f75 = sub_1459e8f50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8f50(void)
{
    return sub_1459e91a0();
}

uint64_t sub_1459e8f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146901060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146901060)), ((uint64_t)(sub_14267f860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267f870)), ((uint64_t)(sub_14267f8a0)), ((uint64_t)(sub_14238b530)));
        *(uint64_u *)&g_146901025 = sub_1459e8fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8fc0(void)
{
    return sub_1459e8fd0();
}

uint64_t sub_1459e8fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7e430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7e430)), ((uint64_t)(sub_1447b5100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5110)), ((uint64_t)(sub_1447b5140)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146901110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146901110)), ((uint64_t)(sub_14267f7f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267f800)), ((uint64_t)(sub_14267f840)), ((uint64_t)(sub_14238b530)));
        *(uint64_u *)&g_1469010d5 = sub_1459e9080();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9080(void)
{
    return sub_1459e9090();
}

uint64_t sub_1459e9090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7e550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7e550)), ((uint64_t)(sub_1447b50a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b50b0)), ((uint64_t)(sub_1447b50e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e90e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7d308));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7d308)), ((uint64_t)(sub_1447b58b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b58c0)), ((uint64_t)(sub_1447b5900)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d7d2cb = sub_1459e9140();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9140(void)
{
    return sub_1459e9150();
}

uint64_t sub_1459e9150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7d228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7d228)), ((uint64_t)(sub_1447b5920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5930)), ((uint64_t)(sub_1447b5960)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e91a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7e380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7e380)), ((uint64_t)(sub_1447b5150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5160)), ((uint64_t)(sub_1447b5190)), ((uint64_t)(sub_1447b51a0)));
        *(uint64_u *)&g_146d7e233 = sub_1459e9220();
        *(uint64_u *)&g_146d7e28f = sub_1459e9230();
        *(uint64_u *)&g_146d7e2eb = sub_1459e9240();
        *(uint64_u *)&g_146d7e347 = sub_1459e9250();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9220(void)
{
    return sub_1459e9300();
}

uint64_t sub_1459e9230(void)
{
    return sub_1459e9260();
}

uint64_t sub_1459e9240(void)
{
    return sub_1459e92b0();
}

uint64_t sub_1459e9250(void)
{
    return sub_1459e9430();
}

uint64_t sub_1459e9260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7d970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7d970)), ((uint64_t)(sub_1447b56e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b56f0)), ((uint64_t)(sub_1447b5740)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e92b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7dd30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7dd30)), ((uint64_t)(sub_1447b55e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b55f0)), ((uint64_t)(sub_1447b5620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7dc98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7dc98)), ((uint64_t)(sub_1447b5640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5650)), ((uint64_t)(sub_1447b5690)), ((uint64_t)(sub_14235e6e0)));
        *(uint64_u *)&g_146d7db81 = sub_1459e9370();
        *(uint64_u *)&g_146d7dc1d = sub_1459e9380();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9370(void)
{
    return sub_1459e9390();
}

uint64_t sub_1459e9380(void)
{
    return sub_1459e93e0();
}

uint64_t sub_1459e9390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7d9d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7d9d8)), ((uint64_t)(sub_1447b56d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14297f330)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e93e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7dad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7dad8)), ((uint64_t)(sub_1447b56b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b56c0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7e028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7e028)), ((uint64_t)(sub_1447b5410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5420)), ((uint64_t)(sub_1447b5450)), ((uint64_t)(sub_1447b5460)));
        *(uint64_u *)&g_146d7de0b = sub_1459e94a0();
        *(uint64_u *)&g_146d7de67 = sub_1459e94b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e94a0(void)
{
    return sub_1459e9510();
}

uint64_t sub_1459e94b0(void)
{
    return sub_1459e94c0();
}

uint64_t sub_1459e94c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7d7a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7d7a0)), ((uint64_t)(sub_1447b5770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5780)), ((uint64_t)(sub_1447b57b0)), ((uint64_t)(sub_1447b57c0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7b250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7b250)), ((uint64_t)(sub_1447b62d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b62e0)), ((uint64_t)(sub_1447b6330)), ((uint64_t)(sub_1447b6370)));
        *(uint64_u *)&g_146d7b1bb = sub_1459e9580();
        *(uint64_u *)&g_146d7b217 = sub_1459e9590();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9580(void)
{
    return sub_1459e96d0();
}

uint64_t sub_1459e9590(void)
{
    return sub_1459e95a0();
}

uint64_t sub_1459e95a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7b140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7b140)), ((uint64_t)(sub_1447b63e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b63f0)), ((uint64_t)(sub_1447b6430)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d7b0a5 = sub_1459e9610();
        *(uint64_u *)&g_146d7b101 = sub_1459e9620();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9610(void)
{
    return sub_1459e9630();
}

uint64_t sub_1459e9620(void)
{
    return sub_1459e9680();
}

uint64_t sub_1459e9630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7afd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7afd8)), ((uint64_t)(sub_1447b64b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b64c0)), ((uint64_t)(sub_1447b64f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7b058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7b058)), ((uint64_t)(sub_1447b6450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b6460)), ((uint64_t)(sub_1447b6490)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e96d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7af80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7af80)), ((uint64_t)(sub_1447b6500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b6510)), ((uint64_t)(sub_1447b6540)), ((uint64_t)(sub_1447b6560)));
        *(uint64_u *)&g_146d7af01 = sub_1459e9740();
        sub_141293be0(&g_146d7aebd, 0x8cd31456);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9740(void)
{
    return sub_1459e9750();
}

uint64_t sub_1459e9750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7ae80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7ae80)), ((uint64_t)(sub_1447b6570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b6580)), ((uint64_t)(sub_1447b65f0)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}
