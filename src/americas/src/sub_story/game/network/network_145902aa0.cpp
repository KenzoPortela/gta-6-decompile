#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145902aa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ca1f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ca9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ca9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432caa00.h"
#include "americas/src/sub_story/game/weapons/weapons_1432caa10.h"
#include "americas/src/sub_story/game/weapons/weapons_1432caa20.h"
#include "americas/src/sub_story/game/weapons/weapons_1432caa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1432caa90.h"
#include "americas/src/sub_story/game/renderer/renderer_1432caac0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432caad0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432caae0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e6f0.h"

uint64_t sub_145902aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afcb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afcb18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432ca1f0)), ((uint64_t)(sub_145a2e6f0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146afc9bf = sub_145902b30();
        *(uint64_u *)&g_146afca1b = sub_145902b40();
        *(uint64_u *)&g_146afcadf = sub_145902b50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145902b30(void)
{
    return sub_145902bb0();
}

uint64_t sub_145902b40(void)
{
    return sub_145902c70();
}

uint64_t sub_145902b50(void)
{
    return sub_145902b60();
}

uint64_t sub_145902b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afc940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afc940)), ((uint64_t)(sub_1432ca9c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432ca9d0)), ((uint64_t)(sub_1432caa00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145902bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afc718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afc718)), ((uint64_t)(sub_1432caa80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432caa90)), ((uint64_t)(sub_1432caac0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146afc69a = sub_145902c10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145902c10(void)
{
    return sub_145902c20();
}

uint64_t sub_145902c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afc5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afc5e8)), ((uint64_t)(sub_1432caad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432caae0)), ((uint64_t)(sub_1432cab10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145902c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afc878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afc878)), ((uint64_t)(sub_1432caa10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432caa20)), ((uint64_t)(sub_1432caa50)), ((uint64_t)(sub_14256cb60)));
        *(uint64_u *)&g_146afc7fc = sub_145902c10();
    }
    return (uint64_t)v1;
}
