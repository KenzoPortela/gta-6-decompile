#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145dad6f0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/system/system_141b4f1d0.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_145dad6f0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_145dad6f0_32 *v1;
    uint64_t v2;
    v256_t v3;
    uint128_t v4, v5;
    uint8_t local_58[64];

    *(uint128_t *)a1 = 0;
    v1 = (struct s_145dad6f0_32 *)sub_145855030(a2);
    if (v1 != NULL) {
        v2 = (v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32;
        v3 = *(v256_u *)v2;
        *(v256_u *)&local_58[16] = *(v256_u *)(v2 + 16);
        *(v256_u *)local_58 = v3;
        v4 = *(uint128_t *)(v2 + 48);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        sub_141b4f1d0(a1, local_58, a3);
    }
    return;
}
