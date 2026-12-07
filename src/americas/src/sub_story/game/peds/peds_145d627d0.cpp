#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d627d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_143610940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918e40.h"
#include "americas/src/sub_story/game/network/network_145b2d8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ee0170.h"

uint64_t sub_145d627d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5bf68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5bf68)), ((uint64_t)(sub_145ee0170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143610940)));
        *(uint64_u *)&g_146b5beeb = sub_145918ed0();
    }
    return (uint64_t)v1;
}
