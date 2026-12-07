#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1458dd080.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141dad750.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_144350fd0.h"
#include "americas/src/sub_story/game/peds/peds_144351a10.h"
#include "americas/src/sub_story/game/physics/physics_144351a20.h"
#include "americas/src/sub_story/game/physics/physics_144351a50.h"
#include "americas/src/sub_story/game/physics/physics_144351a60.h"
#include "americas/src/sub_story/game/physics/physics_144351aa0.h"
#include "americas/src/sub_story/game/physics/physics_144351ad0.h"
#include "americas/src/sub_story/game/physics/physics_144351b10.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e50.h"
#include "americas/src/sub_story/game/network/network_145903870.h"

uint64_t sub_1458dd080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf280)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145903870)), ((uint64_t)(sub_144351530)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce1278 = sub_1457d2e50();
        *(uint64_u *)&g_146ce1340 = sub_1458dd110();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dd100());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dd100(void)
{
    return sub_1458dd120();
}

uint64_t sub_1458dd110(void)
{
    return sub_1458dd080();
}

uint64_t sub_1458dd120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce11f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce11f8)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146ce11bc = sub_1458dd160();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dd160(void)
{
    return sub_1458dd170();
}

uint64_t sub_1458dd170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce0a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce0a70)), ((uint64_t)(sub_144351a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_144351a20)));
        *(uint64_u *)&g_146ce09ef = sub_1458dd1d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dd1d0(void)
{
    return sub_1458dd1e0();
}

uint64_t sub_1458dd1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce0980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce0980)), ((uint64_t)(sub_144351a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144351a60)), ((uint64_t)(sub_144351aa0)), ((uint64_t)(sub_144351ad0)));
        *(uint64_u *)&g_146ce0907 = sub_1458dd240();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dd240(void)
{
    return sub_1458dd250();
}

uint64_t sub_1458dd250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce08b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce08b8)), ((uint64_t)(sub_144351b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
