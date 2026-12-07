#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/scene/scene_140a7b300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/network/network_141874650.h"
#include "americas/src/sub_story/game/audio/audio_1418c9110.h"
#include "americas/src/sub_story/game/scene/scene_141fe8a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/audio/audio_142e80750.h"
#include "americas/src/sub_story/game/audio/audio_142e80780.h"
#include "americas/src/sub_story/game/audio/audio_142e80790.h"
#include "americas/src/sub_story/game/scene/scene_142e80a30.h"
#include "americas/src/sub_story/game/scene/scene_142e80a40.h"
#include "americas/src/sub_story/game/scene/scene_142e80a70.h"
#include "americas/src/sub_story/game/scene/scene_142e80a80.h"
#include "americas/src/sub_story/game/scene/scene_142e80ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8670.h"
#include "americas/src/sub_story/game/audio/audio_1443ba140.h"
#include "americas/src/sub_story/game/audio/audio_1443ba150.h"
#include "americas/src/sub_story/game/audio/audio_1443ba180.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/renderer/renderer_1457effb0.h"
#include "americas/src/sub_story/game/scene/scene_145ece400.h"

uint64_t sub_145a67820(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4f6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4f6d8)), ((uint64_t)(sub_145ece400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80750)), ((uint64_t)(sub_142e80780)), ((uint64_t)(sub_142e80790)));
        *(uint64_u *)&g_146a4f501 = sub_145a678e0();
        *(uint64_u *)&g_146a4f5c9 = sub_141874650();
        *(uint64_u *)&g_146a4f6a0 = sub_145a678f0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a678e0(void)
{
    return sub_145a67950();
}

uint64_t sub_145a678f0(void)
{
    return sub_145a67900();
}

uint64_t sub_145a67900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4f480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4f480)), ((uint64_t)(sub_142e809c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e809d0)), ((uint64_t)(sub_142e80a00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a67950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4f398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4f398)), ((uint64_t)(sub_142e80a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8a80)), ((uint64_t)(sub_140a7b300)), ((uint64_t)(sub_142e80a20)));
        *(uint64_u *)&g_146a4f1ef = sub_145a679d0();
        *(uint64_u *)&g_146a4f28b = sub_140435740();
        *(uint64_u *)&g_146a4f2e7 = sub_145a679e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a679d0(void)
{
    return sub_145a67a50();
}

uint64_t sub_145a679e0(void)
{
    return sub_145a679f0();
}

uint64_t sub_145a679f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4f178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4f178)), ((uint64_t)(sub_142e80a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80a40)), ((uint64_t)(sub_1457effb0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a4f0dd = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a67a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4f060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4f060)), ((uint64_t)(sub_142e80a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80a80)), ((uint64_t)(sub_1418c9110)), ((uint64_t)(sub_142e80ab0)));
        *(uint64_u *)&g_146a4ef6b = sub_140435740();
        *(uint64_u *)&g_146a4efc7 = sub_145a67ad0();
        *(uint64_u *)&g_146a4f023 = sub_141874650();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a67ad0(void)
{
    return sub_145a67ae0();
}

uint64_t sub_145a67ae0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cee208));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cee208)), ((uint64_t)(sub_1443ba140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443ba150)), ((uint64_t)(sub_1443ba180)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(128), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_145a67b70(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a67b70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1430c8670;
    return;
}
