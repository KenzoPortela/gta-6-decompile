#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a03a20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2ee0.h"
#include "americas/src/sub_story/game/animation/animation_1432c2ef0.h"
#include "americas/src/sub_story/game/animation/animation_1432c2f30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7640.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c76a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7ac0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/animation/animation_1458db0c0.h"
#include "americas/src/sub_story/game/task/ai_145a916d0.h"

uint64_t sub_145a03a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146affcc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146affcc8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c7640)), ((uint64_t)(sub_145a916d0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146affbad = sub_145a03ac0();
        *(uint64_u *)&g_146affc49 = sub_145a03ab0();
        sub_141293be0(&g_146affb69, 0xd9f0240d);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a03ab0(void)
{
    return sub_145a03ad0();
}

uint64_t sub_145a03ac0(void)
{
    return sub_145a03b30();
}

uint64_t sub_145a03ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b05db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b05db0)), ((uint64_t)(sub_1432c2ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c2ef0)), ((uint64_t)(sub_1432c2f30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b05d71 = sub_1458db210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a03b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aff910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aff910)), ((uint64_t)(sub_1432c7ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
