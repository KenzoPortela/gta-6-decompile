#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a340d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/peds/peds_1427d12d0.h"
#include "americas/src/sub_story/game/peds/peds_1427d12e0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1310.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"

uint64_t sub_145a340d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691b610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691b610)), ((uint64_t)(sub_1427d13c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d13d0)), ((uint64_t)(sub_1427d1400)), ((uint64_t)(sub_1427d1410)));
        *(uint64_u *)&g_14691b479 = sub_145a34150();
        *(uint64_u *)&g_14691b515 = sub_145a34160();
        *(uint64_u *)&g_14691b571 = sub_145a34170();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34150(void)
{
    return sub_145a34180();
}

uint64_t sub_145a34160(void)
{
    return sub_145a341d0();
}

uint64_t sub_145a34170(void)
{
    return sub_145a34220();
}

uint64_t sub_145a34180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691b6e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691b6e0)), ((uint64_t)(sub_1427d1390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237fc80)), ((uint64_t)(sub_14237fcb0)), ((uint64_t)(sub_14238b530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a341d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691b7e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691b7e0)), ((uint64_t)(sub_1427d1340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d1350)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691b880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691b880)), ((uint64_t)(sub_1427d12d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d12e0)), ((uint64_t)(sub_1427d1310)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
