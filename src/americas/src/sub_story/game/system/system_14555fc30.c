#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555fc30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_14555fc30(struct s_14555fc30_0 *a1, struct s_14555fc30_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;

    sub_14518e030(a1, a2, *(uint32_u *)(a1->f0x1180_64 + 96));
    v1 = (void *)a1->f0x1160_64;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = *(uint128_t *)(v1 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = a2->f0x0_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4))));
    return;
}
