#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594b750.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7250.h"
#include "americas/src/sub_story/game/text/text_1458ccdb0.h"
#include "americas/src/sub_story/game/animation/animation_145a06f40.h"

uint64_t sub_14594b750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6d28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cd9d0)), ((uint64_t)(sub_1448cda20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8b084 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594b7c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594b7c0(void)
{
    return sub_14594b7d0();
}

uint64_t sub_14594b7d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6d48)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cdbb0)), ((uint64_t)(sub_145a06f40)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594b830());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594b830(void)
{
    return sub_14594b840();
}

uint64_t sub_14594b840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d8aea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d8aea8)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146d8adc7 = sub_14594b890();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ccdb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594b890(void)
{
    return sub_14594b8a0();
}

uint64_t sub_14594b8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d8b150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d8b150)), ((uint64_t)(sub_1448cd8a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
