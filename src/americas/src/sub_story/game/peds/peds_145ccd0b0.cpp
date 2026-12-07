#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ccd0b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/control/control_1422f0ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e5880.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e5890.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccf1f0.h"

uint64_t sub_145ccd0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917d60)), ((uint64_t)(sub_1427e5880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ccf1f0)), ((uint64_t)(sub_1427e5890)), ((uint64_t)(sub_1422f0ae0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
