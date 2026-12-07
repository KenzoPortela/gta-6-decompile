#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c9fcf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/renderer/renderer_1422efb40.h"
#include "americas/src/sub_story/game/network/network_145812ff0.h"

uint64_t sub_145c9fcf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d488)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422efb40)), ((uint64_t)(sub_1422efb90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685d40b = sub_1419fec00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145813050());
    }
    return (uint64_t)v1;
}
