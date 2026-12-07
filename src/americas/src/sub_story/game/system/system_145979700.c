#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145979700.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/task/ai_142cb9500.h"
#include "americas/src/sub_story/game/task/ai_142d06440.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145979700(void)
{
    struct s_145979730_0 *v1;
    struct s_145979730_0 *v2;

    v1 = (struct s_145979730_0 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = (struct s_145979730_0 *)v1;
    } else {
        v2 = (struct s_145979730_0 *)sub_145979730(v1);
    }
    *(ptr_u *)&g_147ed14a8 = v1;
    return (uint64_t)v2;
}

struct s_145979730_0 *sub_145979730(struct s_145979730_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145979760(a1);
    return a1;
}

void sub_145979760(void *a1)
{
    sub_145979770(*(uint64_u *)&g_14abcd240, a1); return;
}

void sub_145979770(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, "common:/data/ai/animalcontextualanimations", "meta", sub_1459797b0(), a2);
    return;
}

struct class_14659e650 *sub_1459797b0(void)
{
    return *(ptr_u *)&g_146a0b830;
}
