#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145b14770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_141826580.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc3230.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eefc0.h"
#include "americas/src/sub_story/game/task/ai_145924930.h"
#include "americas/src/sub_story/game/script/script_145ceba00.h"

uint64_t sub_145b14770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146995730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146995730)), ((uint64_t)(sub_1457c9ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc3230)), ((uint64_t)(sub_145ceba00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469956b3 = sub_145b147e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eefc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b147e0(void)
{
    return sub_145b147f0();
}

uint64_t sub_145b147f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146995668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146995668)), ((uint64_t)(sub_142ad6d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_1469955d1 = sub_145924930();
        *(uint64_u *)&g_14699562d = sub_140435740();
    }
    return (uint64_t)v1;
}
