#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff480.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/scene/scene_142e5d9e0.h"
#include "americas/src/sub_story/game/scene/scene_142e5dcb0.h"
#include "americas/src/sub_story/game/scene/scene_142e5dce0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/text/text_14599c650.h"
#include "americas/src/sub_story/game/scene/scene_145ecd200.h"

uint64_t sub_145aff480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3a7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3a7e8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5d9e0)), ((uint64_t)(sub_145ecd200)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3a76b = sub_145aff4f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aff4f0(void)
{
    return sub_145aff500();
}

uint64_t sub_145aff500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3a720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3a720)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5dcb0)), ((uint64_t)(sub_14599c650)), ((uint64_t)(sub_1457e6b20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}
