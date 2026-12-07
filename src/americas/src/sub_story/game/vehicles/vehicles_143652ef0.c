#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143652ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/physics/physics_14519e9d0.h"

void sub_143652ef0(struct s_143652ef0_0 *a1)
{
    sub_14519ea40(*(uint64_u *)(a1->f0x48_64 + 248));
    sub_143652f20(a1->f0x48_64); return;
}

void sub_143652f20(struct s_143652f20_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0xf8_64;
        if (v1 != NULL) {
            VCALL(v1, 6)(v1); return;
        }
    }
    return;
}
