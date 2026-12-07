#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_142307400.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"

uint64_t sub_1457d2d60(void)
{
    return sub_1457d2d70();
}

struct class_14659e650 *sub_1457d2d70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146858f50;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146858f50, sub_1457d31c0);
    }
    return v1;
}
