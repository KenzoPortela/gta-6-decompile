#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b33b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/scene/scene_142e5d290.h"
#include "americas/src/sub_story/game/scene/scene_142e5d4e0.h"
#include "americas/src/sub_story/game/scene/scene_142e5d630.h"
#include "americas/src/sub_story/game/scene/scene_142e5d640.h"
#include "americas/src/sub_story/game/network/network_142e5d6b0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/audio/audio_1459d34f0.h"

uint64_t sub_1458b33b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3b328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3b328)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5d290)), ((uint64_t)(sub_1459d34f0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3b225 = sub_1458b3430();
        *(uint64_u *)&g_146a3b2a9 = sub_1458b3430();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b3430(void)
{
    return sub_1458b3440();
}

uint64_t sub_1458b3440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3b190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3b190)), ((uint64_t)(sub_142e5d630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5d640)), ((uint64_t)(sub_142e5d670)), ((uint64_t)(sub_142e5d680)));
        *(uint64_u *)&g_146a3acf1 = sub_1458b34f0();
        *(uint64_u *)&g_146a3ad4d = sub_1458b34f0();
        *(uint64_u *)&g_146a3ada9 = sub_1458b34f0();
        *(uint64_u *)&g_146a3ae05 = sub_1458b34f0();
        *(uint64_u *)&g_146a3ae61 = sub_1458b34f0();
        *(uint64_u *)&g_146a3aebd = sub_1458b34f0();
        *(uint64_u *)&g_146a3af19 = sub_1458b34f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b34f0(void)
{
    return sub_1458b3500();
}

uint64_t sub_1458b3500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3ac80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3ac80)), ((uint64_t)(sub_142e5d6b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
