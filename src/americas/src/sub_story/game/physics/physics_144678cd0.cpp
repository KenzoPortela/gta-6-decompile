#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144678cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_1426e7790.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_144678cd0(struct s_144678cd0_0 *a1, struct s_145072400_1 *a2, void *a3, void *a4)
{
    struct class_14620f9d0 *v1;
    uint64_t v2;

    v1 = (struct class_14620f9d0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14620f9d0 *)(v1))->ctor(a2, *(uint32_u *)a3, *(uint32_u *)a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
