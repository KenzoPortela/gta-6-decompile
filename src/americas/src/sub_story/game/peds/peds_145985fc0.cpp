#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145985fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df690.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e1c20.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e1c30.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e1c80.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e1cc0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e1cd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e1d00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145a9cf80.h"

uint64_t sub_145985fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cca300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cca300)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442df690)), ((uint64_t)(sub_145a9cf80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cca29a = sub_145986040();
        sub_141293be0(&g_146cca2da, 0x460a966e);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145986040(void)
{
    return sub_145986050();
}

uint64_t sub_145986050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cca210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cca210)), ((uint64_t)(sub_1442e1c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442e1c30)), ((uint64_t)(sub_1442e1c80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146cca11b = sub_1459860d0();
        *(uint64_u *)&g_146cca177 = sub_1459860d0();
        *(uint64_u *)&g_146cca1d3 = sub_1459860d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459860d0(void)
{
    return sub_1459860e0();
}

uint64_t sub_1459860e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cca0c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cca0c8)), ((uint64_t)(sub_1442e1cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442e1cd0)), ((uint64_t)(sub_1442e1d00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
