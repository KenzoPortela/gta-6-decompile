#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d32ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_143d32ec0(struct s_143d32ec0_0 *a1)
{
    struct s_141ca4000_1 *v1;
    uint8_t local_28[24];

    sub_140295de0(local_28);
    v1 = (struct s_141ca4000_1 *)sub_144eb3750(*(uint32_u *)(a1->f0x0_64 + 156));
    sub_1414fdaf0(a1->f0x8_64, v1, 50.0f, local_28, 0x41e5d6a1, 0);
    return;
}
