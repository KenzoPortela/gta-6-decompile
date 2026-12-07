#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14588fcc0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140f80.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_14588fcc0(struct s_14588fcd0_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_14588fcd0(a1, a2); return;
}

void sub_14588fcd0(struct s_14588fcd0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1;
    uint32_t local_1c;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, &local_1c, 4);
    a1->f0xc_32 = local_1c;
    v1 = (void *)a1 + 16;
    sub_1451d2260(a2, v1, 4);
    sub_141140f80(v1, a2);
    return;
}
