#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e71480.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/physics/physics_1447b6650.h"
#include "americas/src/sub_story/game/physics/physics_1447b6660.h"
#include "americas/src/sub_story/game/physics/physics_1447b66a0.h"

uint64_t sub_145e71480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7ad60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7ad60)), ((uint64_t)(sub_1447b6650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b6660)), ((uint64_t)(sub_1447b66a0)), ((uint64_t)(sub_14256cb60)));
    }
    return (uint64_t)v1;
}
