#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145811050.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443faa20.h"
#include "americas/src/sub_story/game/network/network_1458110b0.h"
#include "americas/src/sub_story/game/network/network_145869170.h"

uint64_t sub_145811050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d18708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d18708)), ((uint64_t)(sub_1409aeac0)));
        *(uint64_u *)&g_146d1860d = sub_145869170();
        *(uint64_u *)&g_146d18669 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458110b0());
    }
    return (uint64_t)v1;
}
