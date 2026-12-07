#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6610.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca910.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f1e0.h"
#include "americas/src/sub_story/game/peds/peds_142f1f260.h"
#include "americas/src/sub_story/game/script/script_145ceb480.h"
#include "americas/src/sub_story/game/scene/scene_145ed0180.h"

uint64_t sub_145aa6610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a55810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a55810)), ((uint64_t)(sub_145ed0180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_142f1f1e0)));
        *(uint64_u *)&g_146a556b9 = sub_145aa6670();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa6670(void)
{
    return sub_145aa6680();
}

uint64_t sub_145aa6680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a55640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a55640)), ((uint64_t)(sub_142f1f260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aca910)), ((uint64_t)(sub_145ceb480)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
