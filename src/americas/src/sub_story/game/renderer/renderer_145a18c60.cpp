#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a18c60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/animation/animation_143984850.h"
#include "americas/src/sub_story/game/peds/peds_143984860.h"
#include "americas/src/sub_story/game/peds/peds_143984870.h"
#include "americas/src/sub_story/game/peds/peds_1439848c0.h"
#include "americas/src/sub_story/game/peds/peds_1439848d0.h"
#include "americas/src/sub_story/game/peds/peds_1439848e0.h"
#include "americas/src/sub_story/game/peds/peds_1439848f0.h"
#include "americas/src/sub_story/game/peds/peds_143984900.h"
#include "americas/src/sub_story/game/peds/peds_143984910.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/animation/animation_145819460.h"
#include "americas/src/sub_story/game/peds/peds_145bb0ac0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5090.h"

uint64_t sub_145a18c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd5b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd5b28)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bb0ac0)), ((uint64_t)(sub_143984850)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bd5785 = sub_145a18cf0();
        *(uint64_u *)&g_146bd57e1 = sub_145a18d00();
        *(uint64_u *)&g_146bd583d = sub_145a18d10();
        *(uint64_u *)&g_146bd5aa9 = sub_145a18d20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18cf0(void)
{
    return sub_145a18dd0();
}

uint64_t sub_145a18d00(void)
{
    return sub_145a18e90();
}

uint64_t sub_145a18d10(void)
{
    return sub_145a18d30();
}

uint64_t sub_145a18d20(void)
{
    return sub_145a18d80();
}

uint64_t sub_145a18d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd56a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd56a0)), ((uint64_t)(sub_1439848c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd5720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd5720)), ((uint64_t)(sub_143984860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984870)), ((uint64_t)(sub_145ef5090)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd5190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd5190)), ((uint64_t)(sub_1439848f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd4d8b = sub_145a18e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18e30(void)
{
    return sub_145a18e40();
}

uint64_t sub_145a18e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd4d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd4d08)), ((uint64_t)(sub_143984910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd54c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd54c8)), ((uint64_t)(sub_1439848d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647350)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd5387 = sub_145a18ef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18ef0(void)
{
    return sub_145a18f00();
}

uint64_t sub_145a18f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd5320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd5320)), ((uint64_t)(sub_1439848e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
