#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddd1a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"

uint64_t sub_143ddd1a0(uint32_t a1, uint32_t a2, struct s_140741f90_2 *a3)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint8_t local_40[8];
    uint128_t local_38;
    uint128_t local_28;

    *(uint32_u *)local_40 = a1;
    *(uint32_u *)&local_40[4] = a2;
    sub_1432137a0(local_40, a3);
    v1 = *(uint64_u *)local_40;
    local_28 = v1;
    v2 = sub_1432137b0(&local_28);
    if ((uint8_t)v2 == 0) {
        local_38 = v1;
        v3 = sub_1432137e0(&local_38, __noarg);
    } else {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v3;
}
