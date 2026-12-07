#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6d590.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca380.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca440.h"
#include "americas/src/sub_story/game/stats/stats_1442ca590.h"
#include "americas/src/sub_story/game/weapons/weapons_1442cabe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442cabf0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442cac60.h"
#include "americas/src/sub_story/game/camera/camera_1442cac70.h"
#include "americas/src/sub_story/game/camera/camera_1442cacb0.h"
#include "americas/src/sub_story/game/camera/camera_1442cace0.h"
#include "americas/src/sub_story/game/camera/camera_1442cacf0.h"
#include "americas/src/sub_story/game/script/script_1458e2170.h"

uint64_t sub_145a6d590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc560)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442ca440)), ((uint64_t)(sub_1442ca490)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccc4c5 = sub_145a6d610();
        *(uint64_u *)&g_146ccc521 = sub_1458e2170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6d610(void)
{
    return sub_145a6d620();
}

uint64_t sub_145a6d620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc3f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc3f0)), ((uint64_t)(sub_1442cabe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1442cabf0)));
        *(uint64_u *)&g_146ccc373 = sub_145a6d680();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6d680(void)
{
    return sub_145a6d690();
}

uint64_t sub_145a6d690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc328)), ((uint64_t)(sub_1442cac60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442cac70)), ((uint64_t)(sub_1442cacb0)), ((uint64_t)(sub_1429ca380)));
        *(uint64_u *)&g_146ccc24d = sub_1458e2170();
        *(uint64_u *)&g_146ccc2a9 = sub_145a6d700();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6d700(void)
{
    return sub_145a6d710();
}

uint64_t sub_145a6d710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc200)), ((uint64_t)(sub_1442cace0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442cacf0)), ((uint64_t)(sub_1442cad20)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ccc1e0, 0xe4df46d5, 32, sub_140004380);
    }
    return (uint64_t)v1;
}
