#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa8f50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/system/system_1423ce460.h"
#include "americas/src/sub_story/game/task/ai_1440537d0.h"
#include "americas/src/sub_story/game/task/ai_1440537f0.h"
#include "americas/src/sub_story/game/task/ai_144053800.h"
#include "americas/src/sub_story/game/network/network_145f025d0.h"

uint64_t sub_145aa8f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7eb88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7eb88)), ((uint64_t)(sub_145f025d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1440537d0)));
        *(uint64_u *)&g_146c7eb0f = sub_145aa8fb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa8fb0(void)
{
    return sub_145aa8fc0();
}

uint64_t sub_145aa8fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7ea90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7ea90)), ((uint64_t)(sub_1440537f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144053800)), ((uint64_t)(sub_1423ce460)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}
