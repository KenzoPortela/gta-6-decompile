#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5a600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/system/system_1423ce3c0.h"
#include "americas/src/sub_story/game/system/system_1423ce410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722300.h"
#include "americas/src/sub_story/game/system/system_142722310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427223d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427223e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427224e0.h"

uint64_t sub_145a5a600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690bbc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690bbc8)), ((uint64_t)(sub_142722300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142722310)));
        *(uint64_u *)&g_14690bb4b = sub_145a5a660();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a660(void)
{
    return sub_145a5a670();
}

uint64_t sub_145a5a670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690baf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690baf8)), ((uint64_t)(sub_1427223d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427223e0)), ((uint64_t)(sub_142722430)), ((uint64_t)(sub_142722470)));
        *(uint64_u *)&g_14690ba80 = sub_145a5a6d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a6d0(void)
{
    return sub_145a5a6e0();
}

uint64_t sub_145a5a6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690b9a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690b9a8)), ((uint64_t)(sub_1427224e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce3c0)), ((uint64_t)(sub_1423ce410)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}
