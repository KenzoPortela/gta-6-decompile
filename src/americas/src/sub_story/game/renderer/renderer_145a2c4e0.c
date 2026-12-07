#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2c4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/task/ai_142cb95b0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

uint64_t sub_145a2c4e0(void)
{
    struct s_145a2c510_0 *v1;

    v1 = (struct s_145a2c510_0 *)sub_144f97130(24);
    if (v1 != NULL) {
        sub_145a2c510(v1);
    }
    *(ptr_u *)&g_14a02df90 = v1;
    return sub_145a2c5a0();
}

struct s_145a2c510_0 *sub_145a2c510(struct s_145a2c510_0 *a1)
{
    sub_1457429e0(a1);
    a1->f0x10_64 = 0xbf800000bf800000;
    sub_145a2c540(a1);
    return a1;
}

void sub_145a2c540(void *a1)
{
    sub_145a2c550(*(uint64_u *)&g_14abcd240, a1); return;
}

void sub_145a2c550(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, "common:/data/ai/animalattackbehaviours", "meta", sub_145a2c590(), a2);
    return;
}

struct class_14659e650 *sub_145a2c590(void)
{
    return *(ptr_u *)&g_146a0b6b8;
}

struct s_144fd9d80_16 *sub_145a2c5a0(void)
{
    struct s_145a2c5a0_32 *v1;
    struct s_145a2c5a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145a2c5a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x114bcc52, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 384);
    }
    v4 = local_10;
    *(ptr_u *)&g_147c2ed68 = v1;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}
