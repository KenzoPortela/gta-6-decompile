#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/stats/stats_141aac5e0.h"
#include "americas/src/sub_story/game/task/ai_142646d80.h"
#include "americas/src/sub_story/game/network/network_1449863a0.h"
#include "americas/src/sub_story/game/network/network_1449863b0.h"
#include "americas/src/sub_story/game/network/network_1449863e0.h"
#include "americas/src/sub_story/game/network/network_1449863f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818650.h"
#include "americas/src/sub_story/game/audio/audio_14597a1b0.h"
#include "americas/src/sub_story/game/scene/scene_145a35920.h"

uint64_t sub_145b29670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc4230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc4230)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a35920)), ((uint64_t)(sub_142646d80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d8a48 = sub_145b296e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b296e0(void)
{
    return sub_145b296f0();
}

uint64_t sub_145b296f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc0c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc0c70)), ((uint64_t)(sub_1449863a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449863b0)), ((uint64_t)(sub_1449863e0)), ((uint64_t)(sub_1449863f0)));
        *(uint64_u *)&g_146dc0a5d = sub_14597a1b0();
        *(uint64_u *)&g_146dc0ab9 = sub_141aac5e0();
        *(uint64_u *)&g_146dc0b55 = sub_141aac5e0();
        *(uint64_u *)&g_146dc0bf1 = sub_141aac5e0();
    }
    return (uint64_t)v1;
}
