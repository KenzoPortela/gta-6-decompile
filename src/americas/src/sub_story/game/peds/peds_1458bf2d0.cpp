#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458bf2d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1414d2100.h"
#include "americas/src/sub_story/game/audio/audio_1442be770.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"

uint64_t sub_1458bf2d0(void)
{
    return sub_1458bf2e0();
}

uint64_t sub_1458bf2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cce928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cce928)), ((uint64_t)(sub_1457d7100)));
        *(uint64_u *)&g_146cce8c3 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}
