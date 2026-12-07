#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_142aea7f0.h"
#include "americas/src/sub_story/game/script/script_142aea880.h"
#include "americas/src/sub_story/game/script/script_142aea890.h"
#include "americas/src/sub_story/game/script/script_145ec23e0.h"

uint64_t sub_145aa5720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697ea30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697ea30)), ((uint64_t)(sub_145ec23e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142aea7f0)));
        *(uint64_u *)&g_14697e949 = sub_145aa5780();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa5780(void)
{
    return sub_145aa5790();
}

uint64_t sub_145aa5790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697e8f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697e8f0)), ((uint64_t)(sub_142aea880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea890)), ((uint64_t)(sub_14222f900)), ((uint64_t)(sub_14256cb60)));
    }
    return (uint64_t)v1;
}
