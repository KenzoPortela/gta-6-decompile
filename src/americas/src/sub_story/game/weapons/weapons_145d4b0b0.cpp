#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb6c0.h"
#include "americas/src/sub_story/game/animation/animation_1432c6f50.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918070.h"
#include "americas/src/sub_story/game/animation/animation_145a85810.h"

uint64_t sub_145d4b0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b00e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b00e70)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c6f50)), ((uint64_t)(sub_145a85810)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b00cc5 = sub_145918070();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}
