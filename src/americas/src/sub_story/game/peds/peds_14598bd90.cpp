#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598bd90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_142646d20.h"
#include "americas/src/sub_story/game/camera/camera_142fcdcc0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdcf0.h"
#include "americas/src/sub_story/game/animation/animation_143095af0.h"
#include "americas/src/sub_story/game/animation/animation_143095b00.h"
#include "americas/src/sub_story/game/animation/animation_143095b30.h"
#include "americas/src/sub_story/game/animation/animation_143095b40.h"
#include "americas/src/sub_story/game/animation/animation_143095b50.h"
#include "americas/src/sub_story/game/task/ai_143095b60.h"
#include "americas/src/sub_story/game/task/ai_143095b90.h"
#include "americas/src/sub_story/game/animation/animation_143095ba0.h"
#include "americas/src/sub_story/game/task/ai_143095bb0.h"
#include "americas/src/sub_story/game/task/ai_143095be0.h"
#include "americas/src/sub_story/game/animation/animation_143095bf0.h"
#include "americas/src/sub_story/game/task/ai_143095c00.h"
#include "americas/src/sub_story/game/task/ai_143095c30.h"
#include "americas/src/sub_story/game/animation/animation_143095c40.h"
#include "americas/src/sub_story/game/task/ai_143095c50.h"
#include "americas/src/sub_story/game/task/ai_143095c80.h"
#include "americas/src/sub_story/game/animation/animation_143095c90.h"
#include "americas/src/sub_story/game/task/ai_143095ca0.h"
#include "americas/src/sub_story/game/task/ai_143095cd0.h"
#include "americas/src/sub_story/game/animation/animation_143095ce0.h"
#include "americas/src/sub_story/game/task/ai_143095cf0.h"
#include "americas/src/sub_story/game/task/ai_143095d20.h"
#include "americas/src/sub_story/game/animation/animation_143095d30.h"
#include "americas/src/sub_story/game/task/ai_143095d40.h"
#include "americas/src/sub_story/game/task/ai_143095d70.h"
#include "americas/src/sub_story/game/animation/animation_143095d80.h"
#include "americas/src/sub_story/game/task/ai_143095d90.h"
#include "americas/src/sub_story/game/task/ai_143095dc0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/peds/peds_1458185f0.h"
#include "americas/src/sub_story/game/task/ai_1459232e0.h"

uint64_t sub_14598bd90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ab0278;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ab0278, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1459232e0, sub_142646d20, sub_140c10490);
        *(uint64_u *)&g_1468d8dc1 = sub_14598be00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598be00(void)
{
    return sub_14598be10();
}

uint64_t sub_14598be10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aaae80;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aaae80, sub_143095af0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095b00, sub_143095b30, sub_140004380);
        *(uint64_u *)&g_146aaac1b = sub_14598bec0();
        *(uint64_u *)&g_146aaac77 = sub_14598bed0();
        *(uint64_u *)&g_146aaacd3 = sub_14598bee0();
        *(uint64_u *)&g_146aaad2f = sub_14598bef0();
        *(uint64_u *)&g_146aaad8b = sub_14598bf00();
        *(uint64_u *)&g_146aaade7 = sub_14598bf10();
        *(uint64_u *)&g_146aaae43 = sub_14598bf20();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598bec0(void)
{
    return sub_14598bf30();
}

uint64_t sub_14598bed0(void)
{
    return sub_14598bf80();
}

uint64_t sub_14598bee0(void)
{
    return sub_14598c020();
}

uint64_t sub_14598bef0(void)
{
    return sub_14598c110();
}

uint64_t sub_14598bf00(void)
{
    return sub_14598c070();
}

uint64_t sub_14598bf10(void)
{
    return sub_14598c0c0();
}

uint64_t sub_14598bf20(void)
{
    return sub_14598bfd0();
}

uint64_t sub_14598bf30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aa9ce0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aa9ce0, sub_143095d80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095d90, sub_143095dc0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598bf80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aa9fc8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aa9fc8, sub_143095d30);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095d40, sub_143095d70, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598bfd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aaa150;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aaa150, sub_143095ce0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095cf0, sub_143095d20, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c020(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aaa288;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aaa288, sub_143095c90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095ca0, sub_143095cd0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c070(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aaab40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aaab40, sub_143095b50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095b60, sub_143095b90, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c0c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aaabc8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aaabc8, sub_143095b40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcdcc0, sub_142fcdcf0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c110(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aaa830;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aaa830, sub_143095ba0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095bb0, sub_143095be0, sub_140004380);
        *(uint64_u *)&g_146aaa5c7 = sub_14598c170();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c170(void)
{
    return sub_14598c180();
}

uint64_t sub_14598c180(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aaa558;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aaa558, sub_143095bf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095c00, sub_143095c30, sub_140004380);
        *(uint64_u *)&g_146aaa407 = sub_14598c200();
        *(uint64_u *)&g_146aaa463 = sub_14598c200();
        *(uint64_u *)&g_146aaa4bf = sub_14598c200();
        *(uint64_u *)&g_146aaa51b = sub_14598c200();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c200(void)
{
    return sub_14598c210();
}

uint64_t sub_14598c210(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aaa380;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aaa380, sub_143095c40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143095c50, sub_143095c80, sub_140004380);
    }
    return (uint64_t)v1;
}
