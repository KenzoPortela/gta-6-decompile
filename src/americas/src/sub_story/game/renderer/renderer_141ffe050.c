#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe050.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_1406554b0.h"
#include "americas/src/sub_story/game/network/network_140686300.h"

void sub_141ffe050(struct s_141ffe050_0 *a1)
{
    struct s_140686300_0 *v1;
    uint64_t local_10;

    a1->f0x495_8 = a1->f0x495_8 | 0x80;
    sub_1406554b0(a1, &local_10);
    v1 = (struct s_140686300_0 *)local_10;
    if (v1 == NULL) {
        return;
    }
    sub_140686300(v1); return;
}
