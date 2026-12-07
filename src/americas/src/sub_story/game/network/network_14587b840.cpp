#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/network/network_1445ff9a0.h"
#include "americas/src/sub_story/game/audio/audio_1445ff9e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144618610.h"
#include "americas/src/sub_story/game/vfx/vfx_144618640.h"
#include "americas/src/sub_story/game/vfx/vfx_144618650.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14587b960.h"
#include "americas/src/sub_story/game/stats/stats_145e68880.h"

uint64_t sub_14587b840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6bc88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6bc88)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff9a0)), ((uint64_t)(sub_145e68880)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6bc0b = sub_14587b8b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14587b8b0(void)
{
    return sub_14587b8c0();
}

uint64_t sub_14587b8c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43420)), ((uint64_t)(sub_144618650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618610)), ((uint64_t)(sub_144618640)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d433e2 = sub_14587b960();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
