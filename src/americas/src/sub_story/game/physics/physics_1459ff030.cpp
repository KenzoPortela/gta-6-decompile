#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/script/script_1436050c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436050d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143605380.h"
#include "americas/src/sub_story/game/renderer/renderer_1436053b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436053c0.h"
#include "americas/src/sub_story/game/script/script_1436053d0.h"
#include "americas/src/sub_story/game/script/script_143605400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca8e0.h"
#include "americas/src/sub_story/game/physics/physics_14582de10.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65400.h"

uint64_t sub_1459ff030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5ee68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5ee68)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d65400)), ((uint64_t)(sub_1436050d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b5edeb = sub_1459ff0a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff0a0(void)
{
    return sub_1459ff0b0();
}

uint64_t sub_1459ff0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5ec20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5ec20)), ((uint64_t)(sub_1436053c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143605380)), ((uint64_t)(sub_1457ca8e0)), ((uint64_t)(sub_1436053b0)));
        *(uint64_u *)&g_146b5eb29 = sub_1459ff130();
        *(uint64_u *)&g_146b5eb85 = sub_14582de10();
        *(uint64_u *)&g_146b5ebe1 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff130(void)
{
    return sub_1459ff140();
}

uint64_t sub_1459ff140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5eaa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5eaa8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436053d0)), ((uint64_t)(sub_143605400)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
