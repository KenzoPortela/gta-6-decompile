#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b82c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142ac5660.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac5ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac6000.h"
#include "americas/src/sub_story/game/network/network_14587cbe0.h"

uint64_t sub_141b82c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a82e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a82e0)), ((uint64_t)(sub_142ac5ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac6000)), ((uint64_t)(sub_142ac5660)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a7f63 = sub_14587cbe0();
        *(uint64_u *)&g_1469a807b = sub_14587cbf0();
        *(uint64_u *)&g_1469a8117 = sub_14587cc00();
        *(uint64_u *)&g_1469a81b3 = sub_14587cd10();
    }
    return (uint64_t)v1;
}
