#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5bf50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316eaf0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316eb00.h"
#include "americas/src/sub_story/game/weapons/weapons_14316ebc0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316ebd0.h"

uint64_t sub_145a5bf50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac11e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac11e0)), ((uint64_t)(sub_14316eaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14316eb00)), ((uint64_t)(sub_14316eb30)), ((uint64_t)(sub_14316eb40)));
        *(uint64_u *)&g_146ac1163 = sub_145a5bfb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5bfb0(void)
{
    return sub_145a5bfc0();
}

uint64_t sub_145a5bfc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1068)), ((uint64_t)(sub_14316ebc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146ac0feb = sub_145a5c020();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c020(void)
{
    return sub_145a5c030();
}

uint64_t sub_145a5c030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac0f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac0f50)), ((uint64_t)(sub_14316ebd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
