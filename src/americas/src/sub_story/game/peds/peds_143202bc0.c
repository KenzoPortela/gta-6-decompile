#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202bc0.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"

float sub_143202bc0(struct s_143202bc0_0 *a1)
{
    uint128_t v1;

    v1 = sub_141b65290(a1);
    return as_f32((uint32_t)v1) * a1->f0x1e0_f32;
}
