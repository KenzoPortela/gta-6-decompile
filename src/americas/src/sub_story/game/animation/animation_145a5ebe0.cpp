#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5ebe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5020.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0490.h"
#include "americas/src/sub_story/game/control/control_145869480.h"
#include "americas/src/sub_story/game/network/network_145892540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c2a0.h"

uint64_t sub_145a5ebe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df0b00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df0b00)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb0490)), ((uint64_t)(sub_144cb04c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146df09a6 = sub_145a1c310();
        *(uint64_u *)&g_146df0ac6 = sub_145a5ec60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145892540());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ec60(void)
{
    return sub_145a5ec70();
}

uint64_t sub_145a5ec70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146debc20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146debc20)), ((uint64_t)(sub_144ca4f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca4f10)), ((uint64_t)(sub_144ca4f40)), ((uint64_t)(sub_144ca4f50)));
        *(uint64_u *)&g_146debaa5 = sub_145869480();
        *(uint64_u *)&g_146debb85 = sub_145a5ecf0();
        *(uint64_u *)&g_146debbe1 = sub_145a5ed00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ecf0(void)
{
    return sub_145a5ed10();
}

uint64_t sub_145a5ed00(void)
{
    return sub_145a5ed60();
}

uint64_t sub_145a5ed10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146deb738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146deb738)), ((uint64_t)(sub_144ca5010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca5020)), ((uint64_t)(sub_144ca5050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ed60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146deb820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146deb820)), ((uint64_t)(sub_144ca5000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
