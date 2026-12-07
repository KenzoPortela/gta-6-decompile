#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a729e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d03b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0610.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0710.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0720.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0760.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0770.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8a50.h"

uint64_t sub_145a729e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af77e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af77e0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d03b0)), ((uint64_t)(sub_145ed8a50)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146af7765 = sub_145a72a50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72a50(void)
{
    return sub_145a72a60();
}

uint64_t sub_145a72a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af76f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af76f0)), ((uint64_t)(sub_1432d0710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e17d0)), ((uint64_t)(sub_1422e1800)), ((uint64_t)(sub_1432d0720)));
        *(uint64_u *)&g_146af7675 = sub_145a72ac0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72ac0(void)
{
    return sub_145a72ad0();
}

uint64_t sub_145a72ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af7580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af7580)), ((uint64_t)(sub_1432d0760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d0770)), ((uint64_t)(sub_1432d07a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
