#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e71d20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/physics/physics_1407e1560.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1cc0.h"
#include "americas/src/sub_story/game/physics/physics_14211cb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_145e72170.h"

uint64_t sub_145e71d20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d80778;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d80778, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14211cb60, sub_145e72170, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1cc0());
    }
    return (uint64_t)v1;
}
