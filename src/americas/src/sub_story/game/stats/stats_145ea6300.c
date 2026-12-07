#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea6300.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"

float sub_145ea6300(struct s_145ea6300_0 *a1)
{
    uint128_t v1;

    v1 = VCALL(a1, 4)(a1);
    return as_f32((uint32_t)v1) + a1->f0x2c_f32;
}
