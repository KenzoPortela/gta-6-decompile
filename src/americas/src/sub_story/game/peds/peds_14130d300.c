#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_14130d300(void)
{
    return sub_14130d310();
}

struct class_14659e650 *sub_14130d310(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685bd80;
    if (v1 == NULL) {
        return sub_140c884b0(&g_14685bd80, sub_1407e13d0);
    }
    return v1;
}
