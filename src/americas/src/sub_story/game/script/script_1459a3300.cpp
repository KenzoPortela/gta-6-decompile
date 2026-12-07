#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a3300.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd04d0.h"
#include "americas/src/sub_story/game/peds/peds_142273950.h"
#include "americas/src/sub_story/game/peds/peds_142273980.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfef0.h"
#include "americas/src/sub_story/game/audio/audio_142c29a00.h"
#include "americas/src/sub_story/game/audio/audio_142c2a500.h"
#include "americas/src/sub_story/game/audio/audio_142c2a6a0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a720.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/task/ai_145ec56a0.h"
#include "americas/src/sub_story/game/task/ai_145ec57c0.h"

uint64_t sub_1459a3300(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d00c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d00c0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c2a500)), ((uint64_t)(sub_145ec57c0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_1469cffa5 = sub_1459a33c0();
        *(uint64_u *)&g_1469d0041 = sub_1459a33d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a33c0(void)
{
    return sub_1459a35a0();
}

uint64_t sub_1459a33d0(void)
{
    return sub_1459a33e0();
}

uint64_t sub_1459a33e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cfd50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cfd50)), ((uint64_t)(sub_142c2a930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c2a940)), ((uint64_t)(sub_142c2a970)), ((uint64_t)(sub_142c2a980)));
        *(uint64_u *)&g_1469cfba6 = sub_140435740();
        *(uint64_u *)&g_1469cfc39 = sub_1459a3460();
        *(uint64_u *)&g_1469cfcd5 = sub_1459a3470();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3460(void)
{
    return sub_1459a3480();
}

uint64_t sub_1459a3470(void)
{
    return sub_1459a3540();
}

uint64_t sub_1459a3480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cf8a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cf8a8)), ((uint64_t)(sub_142c2aa80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142273950)), ((uint64_t)(sub_142273980)), ((uint64_t)(sub_142c2aa90)));
        *(uint64_u *)&g_1469cf82b = sub_1459a34e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a34e0(void)
{
    return sub_1459a34f0();
}

uint64_t sub_1459a34f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d12c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d12c0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29a00)), ((uint64_t)(sub_145ec56a0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cfa60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cfa60)), ((uint64_t)(sub_142c2aa10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c2aa20)), ((uint64_t)(sub_142c2aa50)), ((uint64_t)(sub_142acfef0)));
        *(uint64_u *)&g_1469cf9a1 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a35a0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cfe60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cfe60)), ((uint64_t)(sub_142c2a850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c2a860)), ((uint64_t)(sub_142c2a8d0)), ((uint64_t)(sub_1422a4070)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(208), (uint64_t)(sub_1422a4070));
        local_20 = 0;
        sub_1459a3630(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459a3630(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141fd04d0;
    return;
}
