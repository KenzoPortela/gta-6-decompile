#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145977d40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/animation/animation_1423cde20.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01d0.h"
#include "americas/src/sub_story/game/physics/physics_1424de010.h"
#include "americas/src/sub_story/game/physics/physics_1424de020.h"
#include "americas/src/sub_story/game/physics/physics_1424de190.h"
#include "americas/src/sub_story/game/physics/physics_1424de1a0.h"
#include "americas/src/sub_story/game/physics/physics_1424de1b0.h"
#include "americas/src/sub_story/game/physics/physics_1424de1f0.h"
#include "americas/src/sub_story/game/physics/physics_1424de210.h"
#include "americas/src/sub_story/game/physics/physics_1424de220.h"
#include "americas/src/sub_story/game/physics/physics_1424de230.h"
#include "americas/src/sub_story/game/physics/physics_1424de240.h"
#include "americas/src/sub_story/game/physics/physics_1424de250.h"
#include "americas/src/sub_story/game/physics/physics_1424de280.h"
#include "americas/src/sub_story/game/physics/physics_1424de290.h"
#include "americas/src/sub_story/game/physics/physics_1424de2a0.h"
#include "americas/src/sub_story/game/physics/physics_1424de2d0.h"

uint64_t sub_145977d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a8d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a8d00)), ((uint64_t)(sub_1424de010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_1424de020)));
        *(uint64_u *)&g_1468a8aad = sub_145977dc0();
        *(uint64_u *)&g_1468a8b49 = sub_145977dd0();
        *(uint64_u *)&g_1468a8be5 = sub_145977de0();
        *(uint64_u *)&g_1468a8c81 = sub_145977df0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145977dc0(void)
{
    return sub_145977e50();
}

uint64_t sub_145977dd0(void)
{
    return sub_145977ec0();
}

uint64_t sub_145977de0(void)
{
    return sub_145977f80();
}

uint64_t sub_145977df0(void)
{
    return sub_145977e00();
}

uint64_t sub_145977e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a8a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a8a58)), ((uint64_t)(sub_1424de190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cde20)), ((uint64_t)(sub_1423cde50)), ((uint64_t)(sub_1423cdbe0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145977e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a86a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a86a8)), ((uint64_t)(sub_1424de230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_1468a862d = sub_145977eb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145977eb0(void)
{
    return sub_145977fe0();
}

uint64_t sub_145977ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a8880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a8880)), ((uint64_t)(sub_1424de210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_1468a8805 = sub_145977f20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145977f20(void)
{
    return sub_145977f30();
}

uint64_t sub_145977f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a8788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a8788)), ((uint64_t)(sub_1424de220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a01d0)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145977f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a8930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a8930)), ((uint64_t)(sub_1424de1a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424de1b0)), ((uint64_t)(sub_1424de1f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468a88f5 = sub_145977f20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145977fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a85a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a85a8)), ((uint64_t)(sub_1424de240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424de250)), ((uint64_t)(sub_1424de280)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468a8439 = sub_145978060();
        *(uint64_u *)&g_1468a8495 = sub_145978060();
        *(uint64_u *)&g_1468a84f1 = sub_145978060();
    }
    return (uint64_t)v1;
}

uint64_t sub_145978060(void)
{
    return sub_145978070();
}

uint64_t sub_145978070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a83e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a83e0)), ((uint64_t)(sub_1424de290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424de2a0)), ((uint64_t)(sub_1424de2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
