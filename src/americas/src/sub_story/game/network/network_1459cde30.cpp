#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cde30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142cee900.h"
#include "americas/src/sub_story/game/task/ai_142cee9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a290.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9c50.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9c70.h"

uint64_t sub_1459cde30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469edd70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469edd70)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d0a290)), ((uint64_t)(sub_145ec9c50)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cde90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cde90(void)
{
    return sub_1459cdea0();
}

uint64_t sub_1459cdea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469edcc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469edcc0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cee9a0)), ((uint64_t)(sub_145ec9c70)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
