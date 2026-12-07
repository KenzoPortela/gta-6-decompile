#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589eab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_1436821d0.h"
#include "americas/src/sub_story/game/stats/stats_143682220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb90.h"

uint64_t sub_14589eab0(void)
{
    return sub_14589eac0();
}

uint64_t sub_14589eac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72f08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72f08)), ((uint64_t)(sub_1457dcb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436821d0)), ((uint64_t)(sub_143682200)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
