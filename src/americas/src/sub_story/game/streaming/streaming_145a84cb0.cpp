#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84cb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_143613ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_143613f80.h"
#include "americas/src/sub_story/game/frontend/frontend_143613f90.h"
#include "americas/src/sub_story/game/frontend/frontend_143613fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_143613fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143613fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/camera/camera_145886350.h"
#include "americas/src/sub_story/game/network/network_14599caa0.h"

uint64_t sub_145a84cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b59d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b59d28)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143613ef0)), ((uint64_t)(sub_14599caa0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b59cc3 = sub_145a84d20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84d20(void)
{
    return sub_145a84d30();
}

uint64_t sub_145a84d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b59c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b59c48)), ((uint64_t)(sub_143613f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143613f90)), ((uint64_t)(sub_143613fc0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146b59bc9 = sub_145a84d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84d90(void)
{
    return sub_145a84da0();
}

uint64_t sub_145a84da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b59b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b59b48)), ((uint64_t)(sub_143613fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143613fe0)), ((uint64_t)(sub_143614010)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b59ab4 = sub_145886490();
    }
    return (uint64_t)v1;
}
