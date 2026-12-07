#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d0f240.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1419258b0.h"
#include "americas/src/sub_story/game/network/network_141a35880.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14583b920.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

uint64_t sub_145d0f240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a26900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a26900)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14583b920)), ((uint64_t)(sub_145d0fff0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a2681b = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a35880());
    }
    return (uint64_t)v1;
}
