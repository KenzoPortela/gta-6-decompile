#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6c880.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5f00.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d6150.h"
#include "americas/src/sub_story/game/peds/peds_1432d69c0.h"
#include "americas/src/sub_story/game/peds/peds_1432d69d0.h"
#include "americas/src/sub_story/game/peds/peds_1432d6a10.h"
#include "americas/src/sub_story/game/peds/peds_1432d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1432d6a40.h"
#include "americas/src/sub_story/game/peds/peds_1432d6a80.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eb70.h"

uint64_t sub_145a6c880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af2820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af2820)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d5f00)), ((uint64_t)(sub_145a9eb70)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146af2643 = sub_145a6c900();
        *(uint64_u *)&g_146af26df = sub_145a6c910();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c900(void)
{
    return sub_145a6c920();
}

uint64_t sub_145a6c910(void)
{
    return sub_145a6c970();
}

uint64_t sub_145a6c920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af2008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af2008)), ((uint64_t)(sub_1432d6a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d6a40)), ((uint64_t)(sub_1432d6a80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af2148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af2148)), ((uint64_t)(sub_1432d69c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d69d0)), ((uint64_t)(sub_1432d6a10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
