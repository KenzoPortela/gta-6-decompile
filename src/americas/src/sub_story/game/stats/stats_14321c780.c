#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14321c780.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_141cb43c0.h"
#include "americas/src/sub_story/game/stats/stats_14321c6a0.h"

uint64_t class_1463d8e80__vf7(uint64_t a1, struct s_14321c780_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    void *v2;
    struct s_14321c780_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_58[32];

    if (a4 != 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a2->f0xc0_8 == 0) {
        v1 = 0;
    } else if ((a2->f0xc1_8 & 1) != 0) {
        v1 = 0;
    } else {
        v2 = (void *)a5;
        sub_141cb43c0(a2, local_58);
        v3 = (struct s_14321c780_32 *)VCALL(a2, 4)(a2, local_58);
        v4 = *(uint128_t *)v2;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1e-6f)) {
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        } else {
            v7 = v3->f0x54_32;
            v8 = (uint32_t)v_fcmp_ugt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80));
            v9 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_58, *(uint128_t *)&local_58[16]), v4), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v1 = (uint32_t)(v_fcmp_olt32x4(0, v11) & v_fcmp_ole32x4((uint128_t)a6, v11));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
