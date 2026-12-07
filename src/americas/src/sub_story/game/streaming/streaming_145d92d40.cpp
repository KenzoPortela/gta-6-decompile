#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_143789740.h"
#include "americas/src/sub_story/game/system/system_143789780.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7580.h"

uint64_t sub_145d92d40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bc5278;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bc5278, sub_1457d7100);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143789740, sub_143789780, sub_140c10490);
    }
    return (uint64_t)v1;
}
