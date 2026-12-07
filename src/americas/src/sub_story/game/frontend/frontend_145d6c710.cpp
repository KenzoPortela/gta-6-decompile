#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c710.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_1436484b0.h"
#include "americas/src/sub_story/game/system/system_1456e1a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ec0.h"
#include "americas/src/sub_story/game/network/network_145865900.h"
#include "americas/src/sub_story/game/peds/peds_145d6f150.h"

uint64_t sub_145d6c710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6c080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6c080)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d6f150)), ((uint64_t)(sub_1436484b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b6c003 = sub_1457c9ec0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145865900());
    }
    return (uint64_t)v1;
}
