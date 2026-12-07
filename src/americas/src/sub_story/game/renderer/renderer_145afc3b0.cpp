#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc3b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141345460.h"
#include "americas/src/sub_story/game/frontend/frontend_1413c2f30.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_1428c4e60.h"
#include "americas/src/sub_story/game/system/system_1428c53d0.h"
#include "americas/src/sub_story/game/system/system_1428c54b0.h"
#include "americas/src/sub_story/game/system/system_1428c54c0.h"

uint64_t sub_145afc3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693bd28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693bd28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c53d0)), ((uint64_t)(sub_1428c5400)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693bcab = sub_145afc420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413c2f30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afc420(void)
{
    return sub_145afc430();
}

uint64_t sub_145afc430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693bc60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693bc60)), ((uint64_t)(sub_1428c54c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1428c4e60)));
        *(uint64_u *)&g_14693bbe1 = sub_141345460();
    }
    return (uint64_t)v1;
}
