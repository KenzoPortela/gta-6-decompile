#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47c70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_142c29b30.h"
#include "americas/src/sub_story/game/audio/audio_142c29b40.h"
#include "americas/src/sub_story/game/audio/audio_142c29b70.h"
#include "americas/src/sub_story/game/audio/audio_142c29b80.h"
#include "americas/src/sub_story/game/audio/audio_142c29b90.h"
#include "americas/src/sub_story/game/audio/audio_142c29ba0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a1b0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a340.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/task/ai_145ec5760.h"

uint64_t sub_145a47c70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d0600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d0600)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c2a1b0)), ((uint64_t)(sub_145ec5760)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_1469d0583 = sub_145a47d20();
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

uint64_t sub_145a47d20(void)
{
    return sub_145a47d30();
}

uint64_t sub_145a47d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d0cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d0cb0)), ((uint64_t)(sub_142c29b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29ba0)), ((uint64_t)(sub_142c29bd0)), ((uint64_t)(sub_142c29be0)));
        *(uint64_u *)&g_1469d0bd5 = sub_145a47da0();
        *(uint64_u *)&g_1469d0c31 = sub_145a47da0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47da0(void)
{
    return sub_145a47db0();
}

uint64_t sub_145a47db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d0dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d0dc8)), ((uint64_t)(sub_142c29b30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29b40)), ((uint64_t)(sub_142c29b70)), ((uint64_t)(sub_142c29b80)));
        *(uint64_u *)&g_1469d0d89 = sub_140435740();
    }
    return (uint64_t)v1;
}
