#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d23340.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d96a0.h"
#include "americas/src/sub_story/game/network/network_145861ab0.h"
#include "americas/src/sub_story/game/task/ai_145d25fd0.h"

uint64_t sub_145d23340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a81ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a81ef0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d25fd0)), ((uint64_t)(sub_142fcfd00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145861ab0());
    }
    return (uint64_t)v1;
}
