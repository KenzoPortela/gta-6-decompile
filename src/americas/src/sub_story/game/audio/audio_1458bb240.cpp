#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb240.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142cba7a0.h"
#include "americas/src/sub_story/game/task/ai_142cba8a0.h"
#include "americas/src/sub_story/game/network/network_1457dc460.h"
#include "americas/src/sub_story/game/network/network_1457dc470.h"
#include "americas/src/sub_story/game/network/network_145893bb0.h"

uint64_t sub_1458bb240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a09418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a09418)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145893bb0)), ((uint64_t)(sub_142cba7a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a09387 = sub_1458bb2b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bb2b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bb2b0(void)
{
    return sub_1458bb2c0();
}

uint64_t sub_1458bb2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a092e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a092e0)), ((uint64_t)(sub_1457dc460)));
        *(uint64_u *)&g_146a09205 = sub_140435740();
    }
    return (uint64_t)v1;
}
