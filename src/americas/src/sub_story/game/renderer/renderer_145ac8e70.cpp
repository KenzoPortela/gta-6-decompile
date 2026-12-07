#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8e70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432db320.h"
#include "americas/src/sub_story/game/weapons/weapons_1432db580.h"
#include "americas/src/sub_story/game/weapons/weapons_1432db600.h"
#include "americas/src/sub_story/game/peds/peds_1432db640.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8ce0.h"

uint64_t sub_145ac8e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aee9a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aee9a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432db320)), ((uint64_t)(sub_145ed8cc0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146aee925 = sub_145ac8ee0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac8ee0(void)
{
    return sub_145ac8ef0();
}

uint64_t sub_145ac8ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aee8b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aee8b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432db600)), ((uint64_t)(sub_145ed8ce0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
