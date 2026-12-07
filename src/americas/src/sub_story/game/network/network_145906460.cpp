#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145906460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c43a0.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/task/ai_142cbc830.h"
#include "americas/src/sub_story/game/task/ai_142cbc840.h"
#include "americas/src/sub_story/game/task/ai_142cbc850.h"
#include "americas/src/sub_story/game/task/ai_142cbcd50.h"
#include "americas/src/sub_story/game/task/ai_142cbcd60.h"
#include "americas/src/sub_story/game/task/ai_142cbce60.h"
#include "americas/src/sub_story/game/task/ai_142cbce70.h"
#include "americas/src/sub_story/game/vfx/vfx_14360f6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14360f740.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145906740.h"
#include "americas/src/sub_story/game/vfx/vfx_145c38d70.h"

uint64_t sub_145906460(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5d018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5d018)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14360f6e0)), ((uint64_t)(sub_145c38d70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b5cea0 = sub_145906550();
        *(uint64_u *)&g_146b5cefc = sub_145906540();
        *(uint64_u *)&g_146b5cf58 = sub_145906540();
        *(uint64_u *)&g_146b5cfb4 = sub_145906560();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1415c2fd0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145906570(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145906540(void)
{
    return sub_145906580();
}

uint64_t sub_145906550(void)
{
    return sub_1459065d0();
}

uint64_t sub_145906560(void)
{
    return sub_145906620();
}

void sub_145906570(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1417c43a0;
    return;
}

uint64_t sub_145906580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a04cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a04cf0)), ((uint64_t)(sub_142cbcd50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbcd60)), ((uint64_t)(sub_142cbcd90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459065d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a04c58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a04c58)), ((uint64_t)(sub_142cbce60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbce70)), ((uint64_t)(sub_142cbcea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145906620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a05650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a05650)), ((uint64_t)(sub_142cbc830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142cbc840)));
        *(uint64_u *)&g_146a055d3 = sub_145906680();
    }
    return (uint64_t)v1;
}

uint64_t sub_145906680(void)
{
    return sub_145906690();
}

uint64_t sub_145906690(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a05588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a05588)), ((uint64_t)(sub_142cbc850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146a0554d = sub_145906740();
        sub_141293be0(&g_146a05509, 0xaee5750d);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
