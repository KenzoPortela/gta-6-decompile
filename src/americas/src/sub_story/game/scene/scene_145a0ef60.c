#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0ef60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/animation/animation_1435fbe30.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145a0ef60(void)
{
    struct s_145a0ef60_32 *v1;

    if (*(uint64_u *)&g_148ef8c38 == 0) {
        v1 = (struct s_145a0ef60_32 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x8_64 = 0;
            v1->f0x10_32 = 0;
            v1->f0x0_8 = 1;
            *(ptr_u *)&g_148ef8c38 = v1;
            sub_145a0efc0(v1); return;
        }
        *(uint64_u *)&g_148ef8c38 = 0;
    }
    return;
}

void sub_145a0efc0(void *a1)
{
    sub_145a0efd0(*(uint64_u *)&g_14abcd240, a1); return;
}

void sub_145a0efd0(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, "common:/data/ai/buddymindsetprofiles", "meta", sub_145a0f010(), a2);
    return;
}

struct class_14659e650 *sub_145a0f010(void)
{
    return *(ptr_u *)&g_146b60a28;
}
