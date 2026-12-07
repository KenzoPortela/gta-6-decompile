#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918890.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/peds/peds_142273950.h"
#include "americas/src/sub_story/game/peds/peds_142273980.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de940.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de950.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de960.h"

uint64_t sub_145918890(void)
{
    return sub_1459188a0();
}

uint64_t sub_1459188a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693f930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693f930)), ((uint64_t)(sub_1428de940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142273950)), ((uint64_t)(sub_142273980)), ((uint64_t)(sub_14224a040)));
        *(uint64_u *)&g_14693f8b3 = sub_145918900();
    }
    return (uint64_t)v1;
}

uint64_t sub_145918900(void)
{
    return sub_145918910();
}

uint64_t sub_145918910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693f810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693f810)), ((uint64_t)(sub_1428de950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14693f775 = sub_145918980();
        *(uint64_u *)&g_14693f7d1 = sub_145918980();
    }
    return (uint64_t)v1;
}

uint64_t sub_145918980(void)
{
    return sub_145918990();
}

uint64_t sub_145918990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693f720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693f720)), ((uint64_t)(sub_1428de960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
