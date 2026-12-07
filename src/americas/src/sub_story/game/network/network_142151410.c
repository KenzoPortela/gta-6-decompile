#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142151410.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1406b12d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_142151410(uint16_t a1, struct s_144f64b10_0 *a2, struct s_144f64b10_0 *a3, float a4)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a4);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_1406b12d0(a1, a2, a3, &local_18);
    return;
}
