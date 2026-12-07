#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44b80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142645220.h"
#include "americas/src/sub_story/game/peds/peds_142fd4d30.h"
#include "americas/src/sub_story/game/peds/peds_142fd4d40.h"
#include "americas/src/sub_story/game/peds/peds_142fd4d80.h"
#include "americas/src/sub_story/game/peds/peds_142fd4db0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4dc0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4df0.h"
#include "americas/src/sub_story/game/peds/peds_142fd4e00.h"
#include "americas/src/sub_story/game/peds/peds_142fd4e10.h"
#include "americas/src/sub_story/game/peds/peds_142fd4e40.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818180.h"
#include "americas/src/sub_story/game/network/network_14599db30.h"

uint64_t sub_145a44b80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b393d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b393d8, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14599db30, sub_142645220, sub_140c10490);
        *(uint64_u *)&g_1468e941c = sub_145a44bf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44bf0(void)
{
    return sub_145a44c00();
}

uint64_t sub_145a44c00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a7d428;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a7d428, sub_142fd4d30);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fd4d40, sub_142fd4d80, sub_140004380);
        *(uint64_u *)&g_146a7d38d = sub_145a44c70();
        *(uint64_u *)&g_146a7d3e9 = sub_145a44c80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44c70(void)
{
    return sub_145a44c90();
}

uint64_t sub_145a44c80(void)
{
    return sub_145a44ce0();
}

uint64_t sub_145a44c90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a7d290;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a7d290, sub_142fd4e00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fd4e10, sub_142fd4e40, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44ce0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a7d340;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a7d340, sub_142fd4db0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fd4dc0, sub_142fd4df0, sub_140004380);
    }
    return (uint64_t)v1;
}
