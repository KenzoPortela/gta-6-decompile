#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145281db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int32_t sub_145281db0(struct s_144f64640_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_28[32];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 1) + 32);
    if ((v1 & 0x4000) == 0) {
        v2 = sub_144f64640(a1, (uint32_t)a2, local_28);
    } else {
        v2 = (v1 & 0x3fff) << 5;
        *(v256_u *)local_28 = *(v256_u *)((void *)a1 + v2 + 2352);
    }
    v3 = *(uint32_u *)&local_28[28];
    *(uint128_t *)(a3 + 16) = *(uint128_t *)&local_28[16];
    *(uint128_t *)a3 = *(uint128_t *)local_28;
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    return v2;
}
