#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ac69f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/animation/animation_1418d88c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4730.h"
#include "americas/src/sub_story/game/animation/animation_142ac6260.h"
#include "americas/src/sub_story/game/animation/animation_142ac6270.h"
#include "americas/src/sub_story/game/animation/animation_142ac6280.h"

uint64_t sub_145ac69f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a71b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a71b8)), ((uint64_t)(sub_142ac6260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418d88c0)), ((uint64_t)(sub_142ac6270)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a6fdf = sub_145ac6a60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac6a60(void)
{
    return sub_145ac6a70();
}

uint64_t sub_145ac6a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a6f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a6f70)), ((uint64_t)(sub_142ac6280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a46f0)), ((uint64_t)(sub_1422a4730)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
