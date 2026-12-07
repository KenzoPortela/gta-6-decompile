#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75610.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143730fa0.h"
#include "americas/src/sub_story/game/scene/scene_1437310b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de770.h"

uint64_t sub_145d75610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b89e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b89e50)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143730fa0)), ((uint64_t)(sub_143730fe0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b89e17 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457de770());
    }
    return (uint64_t)v1;
}
