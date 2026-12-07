#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145917110.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/physics/physics_14316f420.h"
#include "americas/src/sub_story/game/physics/physics_14316f9c0.h"
#include "americas/src/sub_story/game/physics/physics_14316fa00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4ee0.h"

uint64_t sub_145917110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac0aa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac0aa8)), ((uint64_t)(sub_14316f890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_14316f8a0)));
        *(uint64_u *)&g_146ac0a25 = sub_145917170();
    }
    return (uint64_t)v1;
}

uint64_t sub_145917170(void)
{
    return sub_145917180();
}

uint64_t sub_145917180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac0980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac0980)), ((uint64_t)(sub_14316f8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_145ed4ec0)), ((uint64_t)(sub_14316f8e0)));
        *(uint64_u *)&g_146ac07e1 = sub_145917200();
        *(uint64_u *)&g_146ac083d = sub_145917200();
        *(uint64_u *)&g_146ac0905 = sub_145917210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145917200(void)
{
    return sub_145917220();
}

uint64_t sub_145917210(void)
{
    return sub_145917270();
}

uint64_t sub_145917220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac04c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac04c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14316f9c0)), ((uint64_t)(sub_14316f9f0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145917270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac0788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac0788)), ((uint64_t)(sub_14316f8f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14316f900)), ((uint64_t)(sub_145ed4ee0)), ((uint64_t)(sub_14316f940)));
    }
    return (uint64_t)v1;
}
