#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145916b90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/task/ai_142645300.h"
#include "americas/src/sub_story/game/task/ai_144b80a80.h"
#include "americas/src/sub_story/game/task/ai_144b80a90.h"
#include "americas/src/sub_story/game/task/ai_144b80ac0.h"
#include "americas/src/sub_story/game/task/ai_144b80ad0.h"
#include "americas/src/sub_story/game/task/ai_144b80ae0.h"
#include "americas/src/sub_story/game/task/ai_144b80af0.h"
#include "americas/src/sub_story/game/task/ai_144b80b20.h"
#include "americas/src/sub_story/game/task/ai_144b80b30.h"
#include "americas/src/sub_story/game/task/ai_144b80b40.h"
#include "americas/src/sub_story/game/task/ai_144b80b70.h"
#include "americas/src/sub_story/game/physics/physics_144b84410.h"
#include "americas/src/sub_story/game/physics/physics_144b84440.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818260.h"
#include "americas/src/sub_story/game/peds/peds_145916df0.h"
#include "americas/src/sub_story/game/network/network_145a563a0.h"

uint64_t sub_145916b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd3998)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a563a0)), ((uint64_t)(sub_142645300)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e87d5 = sub_145916c00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145916c00(void)
{
    return sub_145916c10();
}

uint64_t sub_145916c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd3850)), ((uint64_t)(sub_144b80a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b80a90)), ((uint64_t)(sub_144b80ac0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dd31d3 = sub_145916c90();
        *(uint64_u *)&g_146dd322f = sub_145916ca0();
        *(uint64_u *)&g_146dd328b = sub_145916cb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145916c90(void)
{
    return sub_145916d80();
}

uint64_t sub_145916ca0(void)
{
    return sub_145916d10();
}

uint64_t sub_145916cb0(void)
{
    return sub_145916cc0();
}

uint64_t sub_145916cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd3138)), ((uint64_t)(sub_144b80ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b80af0)), ((uint64_t)(sub_144b80b20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145916d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd2fe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd2fe8)), ((uint64_t)(sub_144b80b30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b80b40)), ((uint64_t)(sub_144b80b70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dd2c93 = sub_1417ac600();
        *(uint64_u *)&g_146dd2cef = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_145916d80(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dd1d48));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dd1d48)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b84410)), ((uint64_t)(sub_144b84440)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dd1c03 = sub_1417ac600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145916df0());
    }
    return (uint64_t)v1;
}
