#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b9d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc530.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac6170.h"
#include "americas/src/sub_story/game/stats/stats_143b796e0.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7350.h"
#include "americas/src/sub_story/game/stats/stats_1457d7360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0af0.h"
#include "americas/src/sub_story/game/peds/peds_1458c07e0.h"
#include "americas/src/sub_story/game/animation/animation_1458da1c0.h"
#include "americas/src/sub_story/game/scene/scene_145ef9660.h"

uint64_t sub_1458b9d30(void)
{
    return sub_1458b9d40();
}

uint64_t sub_1458b9d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c14d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c14d48)), ((uint64_t)(sub_1408cefd0)));
        *(uint64_u *)&g_146c14af9 = sub_1458b9da0();
        *(uint64_u *)&g_146c14bc3 = sub_1458b9db0();
        *(uint64_u *)&g_146c14d0d = sub_1458b9dc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b9da0(void)
{
    return sub_1458b9dd0();
}

uint64_t sub_1458b9db0(void)
{
    return sub_1458b9e20();
}

uint64_t sub_1458b9dc0(void)
{
    return sub_1458b9e70();
}

uint64_t sub_1458b9dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c14898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c14898)), ((uint64_t)(sub_143b7b3d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418dc530)), ((uint64_t)(sub_143b7b3e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b9e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c14960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c14960)), ((uint64_t)(sub_145ef9660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457e0af0)), ((uint64_t)(sub_142ac6170)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b9e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c14aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c14aa0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458c07e0)), ((uint64_t)(sub_143b7b350)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c14a67 = sub_1458b9ed0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b9ed0(void)
{
    return sub_1458b9ee0();
}

uint64_t sub_1458b9ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c14a18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c14a18)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458da1c0)), ((uint64_t)(sub_143b7b3c0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
