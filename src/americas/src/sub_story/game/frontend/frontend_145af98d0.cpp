#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145af98d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/system/system_1432d2a20.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2b60.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2f40.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2f50.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2f80.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ca00.h"
#include "americas/src/sub_story/game/system/system_145b52b60.h"

uint64_t sub_145af98d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af5638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af5638)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d2a20)), ((uint64_t)(sub_145b52b60)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146af5425 = sub_14588cb10();
        *(uint64_u *)&g_146af55bf = sub_145af9950();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9950(void)
{
    return sub_145af9960();
}

uint64_t sub_145af9960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af5118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af5118)), ((uint64_t)(sub_1432d2f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d2f50)), ((uint64_t)(sub_1432d2f80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
