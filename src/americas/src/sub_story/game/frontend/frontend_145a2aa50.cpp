#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2aa50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3550.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a20.h"
#include "americas/src/sub_story/game/task/ai_142643e80.h"
#include "americas/src/sub_story/game/task/ai_1426472d0.h"
#include "americas/src/sub_story/game/task/ai_1426472e0.h"
#include "americas/src/sub_story/game/task/ai_1426472f0.h"
#include "americas/src/sub_story/game/task/ai_142647320.h"
#include "americas/src/sub_story/game/task/ai_142647330.h"
#include "americas/src/sub_story/game/task/ai_142647340.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/task/ai_142647360.h"
#include "americas/src/sub_story/game/task/ai_142647370.h"
#include "americas/src/sub_story/game/task/ai_142647380.h"
#include "americas/src/sub_story/game/task/ai_142647390.h"
#include "americas/src/sub_story/game/task/ai_1426473a0.h"
#include "americas/src/sub_story/game/task/ai_1426473b0.h"
#include "americas/src/sub_story/game/task/ai_1426473e0.h"
#include "americas/src/sub_story/game/task/ai_1426473f0.h"
#include "americas/src/sub_story/game/task/ai_142647400.h"
#include "americas/src/sub_story/game/task/ai_142647410.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_1458187d0.h"
#include "americas/src/sub_story/game/network/network_145b37d40.h"

uint64_t sub_145a2aa50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcec98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcec98)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b37d40)), ((uint64_t)(sub_1426472d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d4427 = sub_145a2ab50();
        *(uint64_u *)&g_1468d4483 = sub_145a2ab60();
        *(uint64_u *)&g_1468d44df = sub_145a2ab70();
        *(uint64_u *)&g_1468d453b = sub_145a2ab80();
        *(uint64_u *)&g_1468d4597 = sub_145a2ab90();
        *(uint64_u *)&g_1468d45f3 = sub_145a2aba0();
        *(uint64_u *)&g_1468d464f = sub_145a2abb0();
        *(uint64_u *)&g_1468d46ab = sub_145a2abc0();
        sub_141be6350(&g_1468d5222, ((void *)("initValue")), ((void *)("ENTER_TRANSPORT_PROMPT")));
        sub_141be6350(&g_1468d524a, ((void *)("initValue")), ((void *)("ENTER_MOUNT_PROMPT")));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ab50(void)
{
    return sub_145a2ad10();
}

uint64_t sub_145a2ab60(void)
{
    return sub_145a2add0();
}

uint64_t sub_145a2ab70(void)
{
    return sub_145a2af00();
}

uint64_t sub_145a2ab80(void)
{
    return sub_145a2abd0();
}

uint64_t sub_145a2ab90(void)
{
    return sub_145a2ac20();
}

uint64_t sub_145a2aba0(void)
{
    return sub_145a2ac70();
}

uint64_t sub_145a2abb0(void)
{
    return sub_145a2ae90();
}

uint64_t sub_145a2abc0(void)
{
    return sub_145a2acc0();
}

uint64_t sub_145a2abd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d3458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d3458)), ((uint64_t)(sub_142647410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ac20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d3518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d3518)), ((uint64_t)(sub_142647400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c3740)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ac70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d3738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d3738)), ((uint64_t)(sub_1426473f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2acc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d3a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d3a48)), ((uint64_t)(sub_142647390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ad10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d3d90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d3d90)), ((uint64_t)(sub_142647370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643e80)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468d3b9f = sub_145a2ad70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ad70(void)
{
    return sub_145a2ad80();
}

uint64_t sub_145a2ad80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d3b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d3b38)), ((uint64_t)(sub_142647380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2add0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d4098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d4098)), ((uint64_t)(sub_142647340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647350)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468d3efb = sub_145a2ae30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ae30(void)
{
    return sub_145a2ae40();
}

uint64_t sub_145a2ae40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d3e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d3e98)), ((uint64_t)(sub_142647360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ae90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d38f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d38f0)), ((uint64_t)(sub_1426473a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426473b0)), ((uint64_t)(sub_1426473e0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468d38a1, 0x44c9b02b, 224, sub_140004380);
        sub_141293be0(&g_1468d38c9, 0x8f16a76c);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2af00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d4330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d4330)), ((uint64_t)(sub_1426472e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472f0)), ((uint64_t)(sub_142647320)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468d41f7 = sub_145a2afa0();
        sub_141293be0(&g_1468d42bb, 0x3587e495);
        sub_141293be0(&g_1468d42e3, 0xb44359ae);
        sub_141293be0(&g_1468d430b, 0xa13571f8);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2afa0(void)
{
    return sub_145a2afb0();
}

uint64_t sub_145a2afb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d4198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d4198)), ((uint64_t)(sub_142647330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
