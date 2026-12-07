#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144895850.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_14487acb0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_144895850(struct s_144895850_0 *a1, struct s_144895850_1 *a2)
{
    struct s_144895850_32 *v1;
    struct s_144895850_33 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_b8[48];

    v1 = (struct s_144895850_32 *)a1->f0x8_64;
    if (v1->f0x68_64 != 0) {
        v2 = (struct s_144895850_33 *)sub_144f93d60(v1->f0x74_32, v1->f0x78_64, 12);
        if (v2 != NULL) {
            v3 = *(ptr_u *)(a1->f0x8_64 + 104);
            VCALL(v3, 4)(v3, a2);
            if (v2->f0xc_8 != 0) {
                return;
            }
            v4 = a2->f0x0_32;
            v5 = a2->f0x4_32;
            v6 = a2->f0x8_32;
            sub_14487acb0(a1, local_b8, __noarg, __noarg);
            v7 = *(uint128_t *)local_b8;
            v8 = *(uint32_u *)&local_b8[12];
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = *(uint128_t *)&local_b8[16];
            v11 = *(uint128_t *)&local_b8[32];
            v12 = v_fadd32x4(v7, v7);
            v13 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v17 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v9));
            v18 = v_fmuladd32x4(v_fneg32x4(v9), v16, v_fmul32x4(v13, v12));
            v19 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v11), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v11), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3), v11), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v10))));
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
