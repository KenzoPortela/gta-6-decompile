#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac3b70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142645290.h"
#include "americas/src/sub_story/game/peds/peds_142fd5a60.h"
#include "americas/src/sub_story/game/peds/peds_142fd5a70.h"
#include "americas/src/sub_story/game/peds/peds_142fd5aa0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_1458181f0.h"
#include "americas/src/sub_story/game/audio/audio_145a3dac0.h"

uint64_t sub_145ac3b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd3978)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a3dac0)), ((uint64_t)(sub_142645290)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e8bf4 = sub_145ac3be0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac3be0(void)
{
    return sub_145ac3bf0();
}

uint64_t sub_145ac3bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a77e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a77e50)), ((uint64_t)(sub_142fd5a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd5a70)), ((uint64_t)(sub_142fd5aa0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
