#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ccdfb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d5810.h"
#include "americas/src/sub_story/game/script/script_1427dda30.h"
#include "americas/src/sub_story/game/script/script_1427dda40.h"

uint64_t sub_145ccdfb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469193b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469193b0)), ((uint64_t)(class_1462f0c10__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427dda40)), ((uint64_t)(sub_1427dda70)), ((uint64_t)(sub_1427d5850)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
