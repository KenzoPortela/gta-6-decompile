#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ccb40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd2d0.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/animation/animation_1418e0540.h"
#include "americas/src/sub_story/game/scene/scene_1418f6b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_14256ccf0.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/scene/scene_142e81a50.h"
#include "americas/src/sub_story/game/scene/scene_142e81ac0.h"
#include "americas/src/sub_story/game/scene/scene_142e81ad0.h"
#include "americas/src/sub_story/game/scene/scene_142e81b10.h"
#include "americas/src/sub_story/game/audio/audio_1458220e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918e40.h"
#include "americas/src/sub_story/game/scene/scene_145ece420.h"

uint64_t sub_1459ccb40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4ebb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4ebb0)), ((uint64_t)(sub_145ece420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80c90)), ((uint64_t)(sub_142e80cc0)), ((uint64_t)(sub_142e80cd0)));
        *(uint64_u *)&g_146a4e95d = sub_1459ccc10();
        *(uint64_u *)&g_146a4e9f9 = sub_1458220e0();
        *(uint64_u *)&g_146a4ea95 = sub_1459ccc20();
        *(uint64_u *)&g_146a4eb31 = sub_1459ccc30();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459ccc40(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ccc10(void)
{
    return sub_1459ccc50();
}

uint64_t sub_1459ccc20(void)
{
    return sub_1459cced0();
}

uint64_t sub_1459ccc30(void)
{
    return sub_1459cccc0();
}

void sub_1459ccc40(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1418e0540;
    return;
}

uint64_t sub_1459ccc50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c4b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4c4b8)), ((uint64_t)(sub_142e81990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e819a0)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142e819d0)));
        *(uint64_u *)&g_146a4c413 = sub_1459cccb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cccb0(void)
{
    return sub_1459ccf80();
}

uint64_t sub_1459cccc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4ded8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4ded8)), ((uint64_t)(sub_142e80d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80d90)), ((uint64_t)(sub_1418f6b90)), ((uint64_t)(sub_142e80dc0)));
        *(uint64_u *)&g_146a4d847 = sub_1459ccd40();
        *(uint64_u *)&g_146a4d8a3 = sub_1459ccd50();
        *(uint64_u *)&g_146a4d8ff = sub_1459ccd60();
        *(uint64_u *)&g_146a4d95b = sub_145918ec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ccd40(void)
{
    return sub_1459cce10();
}

uint64_t sub_1459ccd50(void)
{
    return sub_1459ccd70();
}

uint64_t sub_1459ccd60(void)
{
    return sub_1459ccdc0();
}

uint64_t sub_1459ccd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4d1b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4d1b8)), ((uint64_t)(sub_142e80f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80f50)), ((uint64_t)(sub_142e80fb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ccdc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4d240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4d240)), ((uint64_t)(sub_142e80ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80ef0)), ((uint64_t)(sub_142e80f20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cce10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4d530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4d530)), ((uint64_t)(sub_142e80dd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ccf0)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146a4d4b3 = sub_1459cce70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cce70(void)
{
    return sub_1459cce80();
}

uint64_t sub_1459cce80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4d360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4d360)), ((uint64_t)(sub_142e80e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80e10)), ((uint64_t)(sub_142e80e80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cced0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4e878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4e878)), ((uint64_t)(sub_142e80ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80cf0)), ((uint64_t)(sub_1415dd2d0)), ((uint64_t)(sub_142e80d20)));
        *(uint64_u *)&g_146a4e216 = sub_1459ccd40();
        *(uint64_u *)&g_146a4e272 = sub_1459ccd50();
        *(uint64_u *)&g_146a4e2ce = sub_1459ccd60();
        *(uint64_u *)&g_146a4e32a = sub_145918ec0();
        sub_141293be0(&g_146a4dff3, 0x11e5d404);
        sub_141293be0(&g_146a4e0bb, 0x3a423fe8);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ccf80(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4c390)), ((uint64_t)(sub_142e819e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e819f0)), ((uint64_t)(sub_142e81a20)), ((uint64_t)(sub_142e81a40)));
        *(uint64_u *)&g_146a4c207 = sub_140435740();
        *(uint64_u *)&g_146a4c263 = sub_140435740();
        *(uint64_u *)&g_146a4c2bf = sub_1459cd040();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459cd050(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cd040(void)
{
    return sub_1459cd060();
}

void sub_1459cd050(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142e81a50;
    return;
}

uint64_t sub_1459cd060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c1a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4c1a0)), ((uint64_t)(sub_142e81ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e81ad0)), ((uint64_t)(sub_142e81b10)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a4c109 = sub_1417ac600();
    }
    return (uint64_t)v1;
}
