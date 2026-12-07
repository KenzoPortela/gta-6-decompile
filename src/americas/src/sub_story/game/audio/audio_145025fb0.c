#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145025fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/peds/peds_140ca4970.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_145026160.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145577b90.h"

void sub_145025fb0(struct s_145025fb0_0 *a1, struct s_144ec0a70_0 *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_a8[60];

    if (a5 == 0) {
        if (a6 != 0) {
            if ((uint8_t)sub_145026160(a1, a3) != 0) {
                *(v256_u *)(a4 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)a4 = v256(0, 0, 0, 0);
                return;
            }
        }
        sub_145026220(a2, a3, a4); return;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_148efa114);
    if (v2 == 0) {
        a2 = (struct s_144ec0a70_0 *)VCALL(a1, 21)(a1);
        sub_145026220(a2, a3, a4); return;
    }
    sub_145577b90(a1, a2, a3, local_a8);
    v3 = *(uint128_t *)(v2 + 16);
    v4 = *(uint32_u *)local_a8;
    v5 = *(uint128_t *)(v2 + 32);
    v6 = *(uint32_u *)&local_a8[4];
    v7 = *(uint128_t *)(v2 + 48);
    v8 = *(uint32_u *)&local_a8[8];
    v9 = *(uint32_u *)&local_a8[24];
    v10 = *(uint32_u *)&local_a8[40];
    v11 = *(uint32_u *)&local_a8[56];
    v12 = *(uint32_u *)&local_a8[16];
    v13 = *(uint32_u *)&local_a8[20];
    v14 = *(uint32_u *)&local_a8[32];
    v15 = *(uint32_u *)&local_a8[36];
    v16 = *(uint32_u *)&local_a8[48];
    v17 = v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v2 + 64));
    v18 = *(uint32_u *)&local_a8[52];
    *(uint128_t *)a4 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    *(uint128_t *)(a4 + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)(a4 + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    *(uint128_t *)(a4 + 48) = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17));
    return;
}
