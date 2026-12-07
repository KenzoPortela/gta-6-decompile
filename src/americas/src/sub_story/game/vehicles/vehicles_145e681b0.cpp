#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e681b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/network/network_1445fe7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1445fe810.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_1458ce750.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06560.h"

uint64_t sub_145e681b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6fed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6fed0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fe7e0)), ((uint64_t)(sub_145b06560)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6faa9 = sub_141585360();
        *(uint64_u *)&g_146d6fb31 = sub_1458ce800();
        *(uint64_u *)&g_146d6fb8d = sub_1458ce800();
        *(uint64_u *)&g_146d6fbe9 = sub_1458ce800();
        *(uint64_u *)&g_146d6fda5 = sub_141139e30();
        *(uint64_u *)&g_146d6fe69 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
