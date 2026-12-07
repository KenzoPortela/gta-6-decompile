#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7b00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_142f1c760.h"
#include "americas/src/sub_story/game/peds/peds_142f1c770.h"
#include "americas/src/sub_story/game/peds/peds_142f1c7a0.h"
#include "americas/src/sub_story/game/scene/scene_142f1c820.h"
#include "americas/src/sub_story/game/scene/scene_142f1c850.h"

uint64_t sub_145ac7b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5f018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5f018)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c820)), ((uint64_t)(sub_142f1c850)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a5efdf = sub_145ac7b70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac7b70(void)
{
    return sub_145ac7b80();
}

uint64_t sub_145ac7b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5f250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5f250)), ((uint64_t)(sub_142f1c760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c770)), ((uint64_t)(sub_142f1c7a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
