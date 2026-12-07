#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da2240.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_141da6340.h"
#include "americas/src/sub_story/game/physics/physics_142c88570.h"
#include "americas/src/sub_story/game/physics/physics_142c885e0.h"
#include "americas/src/sub_story/game/physics/physics_142c88650.h"
#include "americas/src/sub_story/game/peds/peds_142da2210.h"

void sub_142da2240(struct s_142da2240_0 *a1, struct s_142c88570_1 *a2, uint64_t a3)
{
    sub_142da2210(a1);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = sub_142c88570(*(uint64_u *)&g_149aa4188, a2, a3);
    a1->f0x10_64 = sub_142c885e0(*(uint64_u *)&g_149aa4188, a2, a3);
    a1->f0x18_64 = sub_142c88650(*(uint64_u *)&g_149aa4188, a2, a3);
    return;
}
