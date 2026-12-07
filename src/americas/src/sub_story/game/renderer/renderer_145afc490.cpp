#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc490.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141345460.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_1428c4cf0.h"
#include "americas/src/sub_story/game/system/system_1428c4dd0.h"
#include "americas/src/sub_story/game/system/system_1428c4e50.h"
#include "americas/src/sub_story/game/system/system_1428c4e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746f0.h"

uint64_t sub_145afc490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693c6e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693c6e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c4cf0)), ((uint64_t)(sub_1428c4d20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693c66b = sub_145afc500();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afc500(void)
{
    return sub_145afc510();
}

uint64_t sub_145afc510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693c620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693c620)), ((uint64_t)(sub_1428c4e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1428c4e60)));
        *(uint64_u *)&g_14693c5a5 = sub_141345460();
    }
    return (uint64_t)v1;
}
