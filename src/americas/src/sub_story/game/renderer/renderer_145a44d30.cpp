#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/animation/animation_1426438b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426438c0.h"
#include "americas/src/sub_story/game/task/ai_1426438d0.h"
#include "americas/src/sub_story/game/task/ai_142643900.h"
#include "americas/src/sub_story/game/task/ai_142643920.h"
#include "americas/src/sub_story/game/task/ai_142643930.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/animation/animation_145817d50.h"
#include "americas/src/sub_story/game/animation/animation_145bac900.h"

uint64_t sub_145a44d30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d77668;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d77668, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145bac900, sub_1426438b0, sub_140c10490);
        *(uint64_u *)&g_1468f56fb = sub_145a44da0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44da0(void)
{
    return sub_145a44db0();
}

uint64_t sub_145a44db0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468f56b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468f56b0, sub_1426438c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1426438d0, sub_142643900, sub_140004380);
        *(uint64_u *)&g_1468f5595 = sub_145a44e20();
        *(uint64_u *)&g_1468f5631 = sub_145a44e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44e20(void)
{
    return sub_145a44e40();
}

uint64_t sub_145a44e30(void)
{
    return sub_145a44e90();
}

uint64_t sub_145a44e40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468f5448;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468f5448, sub_142643930);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a4ac0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44e90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468f5540;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468f5540, sub_142643920);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235e990, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
