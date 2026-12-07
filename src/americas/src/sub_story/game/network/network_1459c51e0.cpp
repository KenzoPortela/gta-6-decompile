#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c51e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/task/ai_143a93230.h"
#include "americas/src/sub_story/game/task/ai_143a93240.h"
#include "americas/src/sub_story/game/task/ai_143a93280.h"
#include "americas/src/sub_story/game/task/ai_143a932b0.h"
#include "americas/src/sub_story/game/task/ai_143a93330.h"
#include "americas/src/sub_story/game/task/ai_143a93340.h"
#include "americas/src/sub_story/game/task/ai_143a93350.h"
#include "americas/src/sub_story/game/task/ai_143a935c0.h"
#include "americas/src/sub_story/game/task/ai_143a935d0.h"

uint64_t sub_1459c51e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c00438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c00438)), ((uint64_t)(sub_143a93230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a93240)), ((uint64_t)(sub_143a93280)), ((uint64_t)(sub_143a932b0)));
        *(uint64_u *)&g_146c002c7 = sub_1459c5330();
        *(uint64_u *)&g_146c0038f = sub_1459c5250();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5250(void)
{
    return sub_1459c5260();
}

uint64_t sub_1459c5260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c00250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c00250)), ((uint64_t)(sub_143a93330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c001d7 = sub_1459c52c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c52c0(void)
{
    return sub_1459c52d0();
}

uint64_t sub_1459c52d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c00188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c00188)), ((uint64_t)(sub_143a93340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a93350)), ((uint64_t)(sub_143a93380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c0010f = sub_1459c5330();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5330(void)
{
    return sub_1459c5340();
}

uint64_t sub_1459c5340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c00018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c00018)), ((uint64_t)(sub_143a935c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a935d0)), ((uint64_t)(sub_142e80fb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
