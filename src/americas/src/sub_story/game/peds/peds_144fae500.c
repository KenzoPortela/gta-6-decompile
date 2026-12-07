#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fae540.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"

void sub_144fae500(struct s_144fae500_0 *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_144fe4920(a1, &local_28);
    sub_144fae540(a1->f0x8_64, &local_38);
    *(uint128_t *)a2 = v_fsub32x4(local_28, local_38);
    return;
}
