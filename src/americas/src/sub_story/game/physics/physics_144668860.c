#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144668860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t sub_144668860(struct s_144668860_0 *a1)
{
    struct s_144668860_32 *v1;
    struct s_1401e3b80_0 *v2;
    struct s_144668860_34 *v3;
    uint128_t v4, v5;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144668860_32 *)a1->f0x8_64;
    v2 = (struct s_1401e3b80_0 *)sub_1450bb780(v1->f0x9c_32);
    v3 = (struct s_144668860_34 *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
    if (((v3 == NULL) | (v2 == NULL)) == 0) {
        v4 = *(uint128_t *)((void *)v1 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        sub_1400e2180(v3->f0x8_64, local_28, &local_38);
        v3 = (struct s_144668860_34 *)sub_1401e3b80(v2, local_28);
    }
    return (uint64_t)v3;
}
