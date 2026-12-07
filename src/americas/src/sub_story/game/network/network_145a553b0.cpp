#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a553b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/task/ai_142646970.h"
#include "americas/src/sub_story/game/task/ai_142646980.h"
#include "americas/src/sub_story/game/task/ai_142646990.h"
#include "americas/src/sub_story/game/task/ai_1426469a0.h"
#include "americas/src/sub_story/game/task/ai_1426469b0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6fd0.h"

uint64_t sub_145a553b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d715d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d715d0, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ad6fd0, sub_142646970, sub_140c10490);
        *(uint64_u *)&g_1468dacef = sub_145a55430();
        *(uint64_u *)&g_1468dad4b = sub_145a55440();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a55430(void)
{
    return sub_145a554a0();
}

uint64_t sub_145a55440(void)
{
    return sub_145a55450();
}

uint64_t sub_145a55450(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468dac80;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468dac80, sub_142646980);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235eaf0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a554a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468daa90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468daa90, sub_142646990);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1426469a0, sub_140004380, sub_140004380);
        *(uint64_u *)&g_1468daa13 = sub_145a55510();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a55510(void)
{
    return sub_145a55520();
}

uint64_t sub_145a55520(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468da9b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468da9b8, sub_1426469b0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142022260, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
