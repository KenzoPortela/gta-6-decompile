#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8f40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/script/script_141f93a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d70.h"
#include "americas/src/sub_story/game/scene/scene_1432d8590.h"
#include "americas/src/sub_story/game/scene/scene_1432d87c0.h"
#include "americas/src/sub_story/game/scene/scene_1432d8840.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8c10.h"

uint64_t sub_145ac8f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af0ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af0ea0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d8590)), ((uint64_t)(sub_145ed8c10)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146af0e25 = sub_145ac8fb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac8fb0(void)
{
    return sub_145ac8fc0();
}

uint64_t sub_145ac8fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af0db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af0db0)), ((uint64_t)(sub_1432d8840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f93a50)), ((uint64_t)(sub_1425c5d70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
