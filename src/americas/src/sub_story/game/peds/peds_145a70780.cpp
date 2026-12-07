#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a70780.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428789f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a630.h"

uint64_t sub_145a70780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939ed8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428789f0)), ((uint64_t)(sub_142878a20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146939e5b = sub_145a707f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a707f0(void)
{
    return sub_145a70800();
}

uint64_t sub_145a70800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939de8)), ((uint64_t)(sub_14287a5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a01d0)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_14287a5e0)));
        *(uint64_u *)&g_146939d6d = sub_145a70860();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70860(void)
{
    return sub_145a70870();
}

uint64_t sub_145a70870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939cb8)), ((uint64_t)(sub_14287a5f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287a600)), ((uint64_t)(sub_14287a630)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
