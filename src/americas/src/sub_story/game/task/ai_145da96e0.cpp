#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da96e0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140394ee0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_14082a730.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_145da96e0(struct s_140871cb0_0 *a1, struct s_145072400_1 *a2, void *a3, void *a4)
{
    struct class_14620c9c0 *v1;

    v1 = (struct class_14620c9c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14620c9c0 *)(v1))->ctor(a2, *(uint32_u *)a3, *(uint32_u *)a4);
    }
    sub_1408717f0(a1, v1); return;
}
