#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417b1cc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1417b1cc0(void)
{
    return sub_1417b1cd0();
}

struct class_14659e650 *sub_1417b1cd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d806d0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d806d0, sub_1407e13d0);
    }
    return v1;
}
