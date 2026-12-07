#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145960690.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/system/system_1425c87e0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145960690(void *a1, void *a2)
{
    sub_1459606a0(*(uint64_u *)&g_14abcd240, a2, a1); return;
}

void sub_1459606a0(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, 0, sub_1459606e0(), a3);
    return;
}

struct class_14659e650 *sub_1459606e0(void)
{
    return *(ptr_u *)&g_1468ba0a8;
}
