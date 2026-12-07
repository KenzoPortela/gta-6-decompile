#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145891cd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_1426454a0.h"
#include "americas/src/sub_story/game/task/ai_1426454b0.h"
#include "americas/src/sub_story/game/task/ai_1426454c0.h"
#include "americas/src/sub_story/game/task/ai_1426454d0.h"
#include "americas/src/sub_story/game/task/ai_1426454e0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_1458183a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf1f0.h"

uint64_t sub_145891cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b394c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b394c8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145acf1f0)), ((uint64_t)(sub_1426454e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e34c3 = sub_145891de0();
        *(uint64_u *)&g_1468e351f = sub_145891de0();
        *(uint64_u *)&g_1468e357b = sub_145891de0();
        *(uint64_u *)&g_1468e35d7 = sub_145891de0();
        *(uint64_u *)&g_1468e3633 = sub_145891de0();
        *(uint64_u *)&g_1468e368f = sub_145891dd0();
        *(uint64_u *)&g_1468e36eb = sub_145891dd0();
        *(uint64_u *)&g_1468e3747 = sub_145891dd0();
        *(uint64_u *)&g_1468e37a3 = sub_145891dd0();
        *(uint64_u *)&g_1468e37ff = sub_145891dd0();
        *(uint64_u *)&g_1468e385b = sub_145891dd0();
        *(uint64_u *)&g_1468e38b7 = sub_145891dd0();
        *(uint64_u *)&g_1468e3913 = sub_145891dd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145891dd0(void)
{
    return sub_145891df0();
}

uint64_t sub_145891de0(void)
{
    return sub_145891e40();
}

uint64_t sub_145891df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e3ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e3ea8)), ((uint64_t)(sub_1426454a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145891e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e3ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e3ce0)), ((uint64_t)(sub_1426454c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426454d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468e3c4c = sub_145891eb0();
        *(uint64_u *)&g_1468e3ca8 = sub_145891eb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145891eb0(void)
{
    return sub_145891ec0();
}

uint64_t sub_145891ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e3dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e3dc0)), ((uint64_t)(sub_1426454b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
