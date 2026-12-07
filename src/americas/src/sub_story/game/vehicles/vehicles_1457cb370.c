#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb370.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1457cb370(void)
{
    return sub_1457cb380();
}

struct class_14659e650 *sub_1457cb380(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b8d668;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b8d668, sub_1407e13d0);
    }
    return v1;
}
