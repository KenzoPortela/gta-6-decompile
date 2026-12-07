#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cfd90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/audio/audio_142c293e0.h"
#include "americas/src/sub_story/game/audio/audio_142c29ca0.h"
#include "americas/src/sub_story/game/audio/audio_142c29d20.h"
#include "americas/src/sub_story/game/audio/audio_142c29da0.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cff20.h"
#include "americas/src/sub_story/game/task/ai_145ec56c0.h"
#include "americas/src/sub_story/game/task/ai_145ec56d0.h"
#include "americas/src/sub_story/game/task/ai_145ec56e0.h"

uint64_t sub_1459cfd90(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d0890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d0890)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29da0)), ((uint64_t)(sub_145ec56e0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_1469d0813 = sub_1459cfe40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cfe40(void)
{
    return sub_1459cfe50();
}

uint64_t sub_1459cfe50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d0988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d0988)), ((uint64_t)(sub_145ec56d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_142c29d20)));
        *(uint64_u *)&g_1469d0909 = sub_1459cfeb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cfeb0(void)
{
    return sub_1459cfec0();
}

uint64_t sub_1459cfec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d0b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d0b30)), ((uint64_t)(sub_145ec56c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29ca0)), ((uint64_t)(sub_142c29cd0)), ((uint64_t)(sub_142c293e0)));
        *(uint64_u *)&g_1469d0af4 = sub_1459cff20();
    }
    return (uint64_t)v1;
}
