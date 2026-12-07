#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459971d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/task/ai_1426452a0.h"
#include "americas/src/sub_story/game/peds/peds_142fd57e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd57f0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5820.h"
#include "americas/src/sub_story/game/peds/peds_142fd5830.h"
#include "americas/src/sub_story/game/peds/peds_142fd5880.h"
#include "americas/src/sub_story/game/peds/peds_142fd5890.h"
#include "americas/src/sub_story/game/peds/peds_142fd58c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd58d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd58e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd58f0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5920.h"
#include "americas/src/sub_story/game/peds/peds_142fd5930.h"
#include "americas/src/sub_story/game/peds/peds_142fd5960.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818200.h"
#include "americas/src/sub_story/game/script/script_14594d530.h"
#include "americas/src/sub_story/game/task/ai_14594e9e0.h"

uint64_t sub_1459971d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b39418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b39418)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14594d530)), ((uint64_t)(sub_1426452a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e8b93 = sub_145997240();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145997240(void)
{
    return sub_145997250();
}

uint64_t sub_145997250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7a1f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7a1f8)), ((uint64_t)(sub_142fd57e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd57f0)), ((uint64_t)(sub_142fd5820)), ((uint64_t)(sub_142fd5830)));
        *(uint64_u *)&g_146a79db9 = sub_1459972f0();
        *(uint64_u *)&g_146a79e15 = sub_1459972f0();
        *(uint64_u *)&g_146a79e9d = sub_145997300();
        *(uint64_u *)&g_146a79ef9 = sub_145997300();
        *(uint64_u *)&g_146a7a005 = sub_145997310();
        *(uint64_u *)&g_146a7a0a1 = sub_145997320();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459972f0(void)
{
    return sub_145997330();
}

uint64_t sub_145997300(void)
{
    return sub_145997380();
}

uint64_t sub_145997310(void)
{
    return sub_1459973d0();
}

uint64_t sub_145997320(void)
{
    return sub_145997420();
}

uint64_t sub_145997330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a79810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a79810)), ((uint64_t)(sub_142fd5920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5930)), ((uint64_t)(sub_142fd5960)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a79c18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a79c18)), ((uint64_t)(sub_142fd5880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5890)), ((uint64_t)(sub_142fd58c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459973d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a79960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a79960)), ((uint64_t)(sub_142fd58e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd58f0)), ((uint64_t)(sub_14594e9e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145997420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a799f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a799f8)), ((uint64_t)(sub_142fd58d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
