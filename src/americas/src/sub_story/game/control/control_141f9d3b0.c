#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9d3b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"

int8_t sub_141f9d3b0(void *a1, uint64_t a2, struct s_141f9d3b0_2 *a3)
{
    uint128_t local_28;

    a3->f0x10_8 = (a3->f0x10_8 & 0xe7) | 0x10;
    sub_14068a740(a1, &local_28);
    *(uint128_t *)a3 = local_28;
    return 1;
}
