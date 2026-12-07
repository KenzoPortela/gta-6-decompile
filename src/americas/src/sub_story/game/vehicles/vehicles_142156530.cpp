#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142156530.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"

void sub_142156530(struct s_142156530_0 *a1, uint64_t a2, uint64_t a3)
{
    ((struct class_14663e700 *)((struct class_14663e700 *)a1))->vf0(a2, a3);
    if (a1->f0x50_64 == 0) {
        return;
    }
    ((fn_t)a3)(a2, ((char *)((void *)a1)) + 80); return;
}
