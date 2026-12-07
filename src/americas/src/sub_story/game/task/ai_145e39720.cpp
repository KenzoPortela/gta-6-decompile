#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e39720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14129bad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443faa60.h"
#include "americas/src/sub_story/game/task/ai_145767900.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49cc0.h"

uint64_t sub_145e39720(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d18cf0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d18cf0, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14129bad0, sub_145e49cc0, sub_1457980f0);
        sub_141293be0(&g_146d18ccb, 0xb470c8b0, 192, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145767900());
    }
    return (uint64_t)v1;
}
