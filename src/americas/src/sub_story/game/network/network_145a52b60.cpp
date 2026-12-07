#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52b60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_14193e3e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/task/ai_142d194b0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/network/network_14586a440.h"
#include "americas/src/sub_story/game/peds/peds_1458c82a0.h"
#include "americas/src/sub_story/game/task/ai_145edd3e0.h"

uint64_t sub_145a52b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3dea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3dea8)), ((uint64_t)(sub_145edd3e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_143503d90)));
        *(uint64_u *)&g_146b3dd5d = sub_145a52bd0();
        *(uint64_u *)&g_146b3de25 = sub_145a52be0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a52bd0(void)
{
    return sub_145a52bf0();
}

uint64_t sub_145a52be0(void)
{
    return sub_145a52cb0();
}

uint64_t sub_145a52bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3dce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3dce8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143503ec0)), ((uint64_t)(sub_14193e3e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a52c50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a52c50(void)
{
    return sub_145a52c60();
}

uint64_t sub_145a52c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3dc58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3dc58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143503f40)), ((uint64_t)(sub_143503f70)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a52cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3db98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3db98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143503f80)), ((uint64_t)(sub_143503fd0)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3db19 = sub_1458c8350();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c83e0());
    }
    return (uint64_t)v1;
}
