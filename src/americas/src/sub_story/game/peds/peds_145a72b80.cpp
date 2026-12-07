#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a72b80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/stats/stats_141fb30e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/system/system_1428c6390.h"
#include "americas/src/sub_story/game/camera/camera_1433d85f0.h"
#include "americas/src/sub_story/game/camera/camera_1433d8780.h"
#include "americas/src/sub_story/game/network/network_1443955a0.h"
#include "americas/src/sub_story/game/network/network_1443955b0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/task/ai_14594ea70.h"

uint64_t sub_145a72b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b21150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b21150)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d85f0)), ((uint64_t)(sub_14594ea70)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b210d7 = sub_145a72bf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141523b60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72bf0(void)
{
    return sub_145a72c00();
}

uint64_t sub_145a72c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cecbe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cecbe0)), ((uint64_t)(sub_1443955a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146cecb64 = sub_145a72c60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72c60(void)
{
    return sub_145a72c70();
}

uint64_t sub_145a72c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cecae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cecae0)), ((uint64_t)(sub_1443955b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6390)), ((uint64_t)(sub_141fb30e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
