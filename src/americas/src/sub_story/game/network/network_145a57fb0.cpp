#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57fb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/physics/physics_1447b5d90.h"
#include "americas/src/sub_story/game/animation/animation_1447b5da0.h"
#include "americas/src/sub_story/game/animation/animation_1447b5dd0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5e40.h"
#include "americas/src/sub_story/game/physics/physics_1447b5e50.h"
#include "americas/src/sub_story/game/physics/physics_1447b5e80.h"
#include "americas/src/sub_story/game/physics/physics_1447b5e90.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ea0.h"

uint64_t sub_145a57fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c340)), ((uint64_t)(sub_1447b5d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5da0)), ((uint64_t)(sub_1447b5dd0)), ((uint64_t)(sub_14256cb60)));
        *(uint64_u *)&g_146d7c269 = sub_145a58020();
        *(uint64_u *)&g_146d7c2c5 = sub_145a58030();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a58020(void)
{
    return sub_145a58040();
}

uint64_t sub_145a58030(void)
{
    return sub_145a58090();
}

uint64_t sub_145a58040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c118)), ((uint64_t)(sub_1447b5e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5ea0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a58090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c1c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c1c0)), ((uint64_t)(sub_1447b5e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5e50)), ((uint64_t)(sub_1447b5e80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
