#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_142d1d070.h"
#include "americas/src/sub_story/game/peds/peds_142d60f30.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1459e0770(uint32_t a1)
{
    struct s_1459e0770_32 *v1;

    if (a1 != 32) {
        return;
    }
    v1 = (struct s_1459e0770_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x17_8 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    *(ptr_u *)&g_147c325f0 = v1;
    sub_1459e07c0(); return;
}

int32_t sub_1459e07c0(void)
{
    return sub_1459e07e0(*(uint64_u *)&g_14abcd240, *(uint64_u *)&g_147c325f0);
}

int32_t sub_1459e07e0(struct s_144079490_0 *a1, uint64_t a2)
{
    return sub_141795170(a1, "common:/data/tacticalpointdistribution", "meta", sub_1459e0820(), a2);
}

struct class_14659e650 *sub_1459e0820(void)
{
    return *(ptr_u *)&g_146a1d570;
}
