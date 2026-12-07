#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459feed0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1414d20f0.h"
#include "americas/src/sub_story/game/network/network_1417ca500.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1860.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1e00.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1e10.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd1e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9280.h"
#include "americas/src/sub_story/game/task/ai_145765770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfc20.h"

uint64_t sub_1459feed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a29320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a29320)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457dfc20)), ((uint64_t)(sub_142dd1860)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a29037 = sub_1459fefd0();
        *(uint64_u *)&g_146a290fb = sub_1459fef60();
        *(uint64_u *)&g_146a292a1 = sub_145765770();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d20f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fef60(void)
{
    return sub_1459fef70();
}

uint64_t sub_1459fef70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a28fe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a28fe8)), ((uint64_t)(sub_142dd1e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146a28f69 = sub_1459fefd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fefd0(void)
{
    return sub_1459fefe0();
}

uint64_t sub_1459fefe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a28ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a28ef0)), ((uint64_t)(sub_142dd1e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd1e20)), ((uint64_t)(sub_1417ca500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
