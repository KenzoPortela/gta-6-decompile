#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd1d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb170.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb3c0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8720.h"

uint64_t sub_145afd1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afc398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afc398)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cb170)), ((uint64_t)(sub_145ed8720)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146afc31d = sub_145afd240();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afd240(void)
{
    return sub_145afd250();
}

uint64_t sub_145afd250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afc2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afc2a0)), ((uint64_t)(sub_1432cb3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256c6a0)), ((uint64_t)(sub_14256c6d0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146afc1e5 = sub_140435740();
    }
    return (uint64_t)v1;
}
