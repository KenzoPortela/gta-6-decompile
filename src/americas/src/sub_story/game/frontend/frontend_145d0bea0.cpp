#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0bea0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142d2ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458890f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01b20.h"

uint64_t sub_145d0bea0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146a14028)));
}

uint64_t sub_145d0beb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a14168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a14168)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d2ada0)), ((uint64_t)(sub_145b01b20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a1412c = sub_140435740();
        sub_141293be0(&g_146a1405d, 0x170a35b6);
        sub_141293be0(&g_146a14085, 0xac72d40e);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145889170());
    }
    return (uint64_t)v1;
}
