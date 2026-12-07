#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e7620.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/weapons/weapons_142e5f340.h"
#include "americas/src/sub_story/game/scene/scene_142e5f600.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eaa0.h"

uint64_t sub_1459e7620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a397a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a397a8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5f340)), ((uint64_t)(sub_145a9eaa0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a392f7 = sub_1459e76a0();
        *(uint64_u *)&g_146a39393 = sub_1459e76a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e76a0(void)
{
    return sub_1459e76b0();
}

uint64_t sub_1459e76b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a39280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a39280)), ((uint64_t)(sub_142e5f600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
