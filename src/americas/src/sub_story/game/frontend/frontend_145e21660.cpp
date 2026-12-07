#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_140f0ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de00.h"
#include "americas/src/sub_story/game/physics/physics_14442dfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145e50c70.h"

uint64_t sub_145e21660(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cee700;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cee700, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_140f0ba40, sub_145e50c70, sub_1457980f0);
        *(uint64_u *)&g_146cee63b = sub_14167de00();
        *(uint64_u *)&g_146cee697 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
